#!/usr/bin/env python3
"""record_official.py - record the OFFICIAL launcher<->game WSP1 pipe + social state.
Polls official game memory every 2s: all WSP1 frames (type/id/len + full payload hex)
plus friend-name regions. Appends to run-mitm/official-pipe-<stamp>.log.
HTTPS side is captured by the forge automatically (run-forge/requests.log).
Usage: python record_official.py   (stop with Ctrl+C or by deleting run-mitm/record.ctl)
"""
import ctypes, subprocess, time, os, sys
from ctypes import wintypes
from datetime import datetime

STAMP = datetime.now().strftime('%Y%m%d-%H%M%S')
OUT = os.path.join('run-mitm', f'official-pipe-{STAMP}.log')
os.makedirs('run-mitm', exist_ok=True)
STOP = os.path.join('run-mitm', 'stop-official-record.txt')
if os.path.exists(STOP):
    os.remove(STOP)
log = open(OUT, 'a', buffering=1)
log.write(f'# official pipe record {STAMP}\n')

k32 = ctypes.WinDLL('kernel32', use_last_error=True)

class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p), ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', wintypes.DWORD), ('a1', wintypes.DWORD),
                ('RegionSize', ctypes.c_size_t), ('State', wintypes.DWORD),
                ('Protect', wintypes.DWORD), ('Type', wintypes.DWORD),
                ('a2', wintypes.DWORD)]

k32.OpenProcess.restype = wintypes.HANDLE
k32.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p,
                               ctypes.POINTER(MBI), ctypes.c_size_t]
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
import ctypes as c

def pids_of():
    out = subprocess.run(['tasklist', '/FI', 'IMAGENAME eq cubeworld.exe',
                          '/FO', 'CSV', '/NH'], capture_output=True, text=True).stdout
    pids = []
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == 'cubeworld.exe':
            pids.append(int(parts[1]))
    return pids

def snapshot(h):
    mbi = MBI(); addr = 0
    frames = []
    names = []
    while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
        base = mbi.BaseAddress or 0
        size = mbi.RegionSize
        ok = (mbi.State == 0x1000 and mbi.Type == 0x20000 and 0 < size <= 64*1024*1024
              and (mbi.Protect & 0xFF) in (2, 4, 8, 0x20, 0x40, 0x80))
        if ok:
            buf = c.create_string_buffer(size); got = c.c_size_t(0)
            if k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(got)) and got.value:
                data = buf.raw[:got.value]; start = 0
                while True:
                    i = data.find(b'WSP1', start)
                    if i < 0:
                        break
                    if i + 16 <= len(data):
                        typ = int.from_bytes(data[i+4:i+8], 'little')
                        a = int.from_bytes(data[i+8:i+12], 'little')
                        ln = int.from_bytes(data[i+12:i+16], 'little')
                        if typ in (1, 2, 3, 5, 7, 9, 10, 12) and ln <= 0x2000:
                            frames.append((typ, a, ln, base + i,
                                           data[i:i+16+ln].hex()))
                    start = i + 1
                for nd in (b'Saasti', b'ToufouMaster', b'Maxtwo', b'Parturn4x'):
                    j = data.find(nd)
                    if j >= 0:
                        lo = max(0, j - 32)
                        names.append((nd.decode(), base + j,
                                      data[lo:j+96].hex()))
        nxt = base + size
        if nxt <= addr:
            break
        addr = nxt
    return frames, names

print('recording to', OUT, flush=True)
print('waiting for cubeworld.exe ...', flush=True)
attached = set()
while not os.path.exists(STOP):
    pids = pids_of()
    if not pids:
        time.sleep(2)
        continue
    for pid in pids:
        if pid in attached:
            continue
        print(f'attached pid={pid}', flush=True)
        log.write(f'[{time.strftime("%H:%M:%S")}] ATTACH pid={pid}\n')
        attached.add(pid)
    try:
        allframes = []
        allnames = []
        for pid in pids:
            try:
                h = k32.OpenProcess(0x0400 | 0x0010, False, pid)
            except Exception:
                continue
            t = time.strftime('%H:%M:%S')
            try:
                frames, names = snapshot(h)
                for typ, a, ln, va, hx in frames:
                    key = (pid, typ, a, ln)
                    allframes.append((key, f'[{t}] pid={pid} WSP1 type={typ} a={a} len={ln} va=0x{va:x} {hx}'))
                for nm, va, hx in names[:8]:
                    allnames.append(f'[{t}] pid={pid} NAME {nm} va=0x{va:x} {hx}')
            except Exception as e:
                log.write(f'[{t}] pid={pid} ERR {e}\n')
            try:
                k32.CloseHandle(h)
            except Exception:
                pass
        seenkeys = set()
        for key, line in allframes:
            if key not in seenkeys:
                seenkeys.add(key)
                log.write(line + '\n')
        for l in allnames:
            log.write(l + '\n')
    except Exception as e:
        log.write(f'[{t}] ERR {e}\n')
    time.sleep(5)
print('stopped', flush=True)
