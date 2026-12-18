import ctypes, subprocess, time, os
from ctypes import wintypes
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

def game_pids():
    out = subprocess.run(['tasklist', '/FI', 'IMAGENAME eq cubeworld.exe',
                          '/FO', 'CSV', '/NH'], capture_output=True, text=True).stdout
    pids = []
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == 'cubeworld.exe':
            pids.append(int(parts[1]))
    return pids

os.makedirs('run-mitm', exist_ok=True)
print('trap armed: waiting for fresh cubeworld', flush=True)
seen_pid = set(game_pids())
while True:
    for pid in game_pids():
        if pid in seen_pid:
            continue
        seen_pid.add(pid)
        print(f'NEW GAME pid={pid}, watching type=9 for 4 min', flush=True)
        try:
            h = k32.OpenProcess(0x0400 | 0x0010, False, pid)
        except Exception:
            continue
        out = open(f'run-mitm/trap9-{pid}.log', 'a', buffering=1)
        t0 = time.time()
        logged = set()
        while time.time() - t0 < 240:
            mbi = MBI(); addr = 0
            try:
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
                                    if typ == 9 and ln <= 0x2000:
                                        key = (a, ln)
                                        if key not in logged:
                                            logged.add(key)
                                            seg = data[i:i+16+ln]
                                            out.write('[%s] type=9 a=%d len=%d va=0x%x\n%s\n' % (
                                                time.strftime('%H:%M:%S'), a, ln, base + i, seg.hex()))
                                            out.flush()
                                            print(f'  CAUGHT type=9 a={a} len={ln}', flush=True)
                                start = i + 1
                    nxt = base + size
                    if nxt <= addr:
                        break
                    addr = nxt
            except Exception as e:
                out.write(f'ERR {e}\n')
                break
            time.sleep(10)
        try:
            k32.CloseHandle(h)
        except Exception:
            pass
        print(f'done pid={pid}, distinct type9: {len(logged)}', flush=True)
    time.sleep(5)
