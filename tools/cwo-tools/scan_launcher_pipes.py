#!/usr/bin/env python3
"""scan_launcher_pipes.py - fast WSP1 frame scan over the OFFICIAL LAUNCHER's memory.
The launcher serializes pipe replies (type=9 friends etc.) into transient Vec buffers;
freed heap keeps the bytes. Poll every 0.4s, log every unique (type,len,head32) frame
with full hex. Usage: python scan_launcher_pipes.py [out.log]"""
import ctypes, subprocess, time, os, sys, json
from ctypes import wintypes
from datetime import datetime

OUT = sys.argv[1] if len(sys.argv) > 1 else os.path.join('run-mitm', 'launcher-frames.log')
os.makedirs('run-mitm', exist_ok=True)
log = open(OUT, 'a', buffering=1)
log.write(f'# launcher frame scan {datetime.now().strftime("%Y%m%d-%H%M%S")}\n')

k32 = ctypes.WinDLL('kernel32', use_last_error=True)

class MBI(ctypes.Structure):
    _fields_ = [('BaseAddress', ctypes.c_void_p), ('AllocationBase', ctypes.c_void_p),
                ('AllocationProtect', wintypes.DWORD), ('a1', wintypes.DWORD),
                ('RegionSize', ctypes.c_size_t), ('State', wintypes.DWORD),
                ('Protect', wintypes.DWORD), ('Type', wintypes.DWORD),
                ('a2', wintypes.DWORD)]

k32.OpenProcess.restype = wintypes.HANDLE
k32.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.POINTER(MBI), ctypes.c_size_t]
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]
import ctypes as c

def pid_of():
    out = subprocess.run(['tasklist', '/FI', 'IMAGENAME eq wollay-launcher.exe',
                          '/FO', 'CSV', '/NH'], capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == 'wollay-launcher.exe':
            return int(parts[1])
    return None

seen = set()
count = 0
print('scanning wollay-launcher.exe memory ->', OUT, flush=True)
lastpid = None
while True:
    pid = pid_of()
    if pid is None:
        time.sleep(1)
        continue
    if pid != lastpid:
        log.write(f'[{datetime.now():%H:%M:%S}] ATTACH pid={pid}\n')
        lastpid = pid
    try:
        h = k32.OpenProcess(0x0400 | 0x0010, False, pid)
    except Exception:
        time.sleep(1)
        continue
    mbi = MBI(); addr = 0
    batch = []
    while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
        base = mbi.BaseAddress or 0
        size = mbi.RegionSize
        ok = (mbi.State == 0x1000 and mbi.Type == 0x20000 and 0 < size <= 64 * 1024 * 1024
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
                        typ = int.from_bytes(data[i + 4:i + 8], 'little')
                        rid = int.from_bytes(data[i + 8:i + 12], 'little')
                        ln = int.from_bytes(data[i + 12:i + 16], 'little')
                        if typ in (1, 2, 3, 5, 7, 9, 10, 12) and 0 < ln <= 0x2000:
                            payload = data[i + 16:i + 16 + ln]
                            head = payload[:48].hex()
                            # NO dedup for type=12: the social stream chunks repeat/evolve
                            # and every consecutive chunk is needed to reconstruct the stream.
                            if typ == 12 or (typ, ln, head[:32]) not in seen:
                                seen.add((typ, ln, head[:32]))
                                batch.append({'t': datetime.now().strftime('%H:%M:%S.%f')[:-3],
                                              'type': typ, 'id': rid, 'len': ln,
                                              'payload_hex': payload.hex()})
                            count += 1
                    start = i + 1
        nxt = base + size
        if nxt <= addr:
            break
        addr = nxt
    try:
        k32.CloseHandle(h)
    except Exception:
        pass
    for e in batch:
        log.write(json.dumps(e) + '\n')
        print(json.dumps(e)[:180], flush=True)
    time.sleep(0.4)
