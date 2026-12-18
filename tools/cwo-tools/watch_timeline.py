import ctypes, subprocess, time
from ctypes import wintypes
k32 = ctypes.WinDLL('kernel32', use_last_error=True)
out = subprocess.run(['tasklist', '/FI', 'IMAGENAME eq cubeworld.exe',
                      '/FO', 'CSV', '/NH'], capture_output=True, text=True).stdout
pids = []
for line in out.splitlines():
    parts = [p.strip('"') for p in line.split('","')]
    if len(parts) >= 2 and parts[0].lower() == 'cubeworld.exe':
        pids.append(int(parts[1]))
print('pids', pids, flush=True)
pid = pids[0]
h = k32.OpenProcess(0x0400 | 0x0010, False, pid)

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

def sweep():
    found = {}
    mbi = MBI(); addr = 0
    while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
        base = mbi.BaseAddress or 0
        size = mbi.RegionSize
        ok = (mbi.State == 0x1000 and mbi.Type == 0x20000 and 0 < size <= 64*1024*1024
              and (mbi.Protect & 0xFF) in (2, 4, 8, 0x20, 0x40, 0x80))
        if ok:
            buf = c.create_string_buffer(size); got = c.c_size_t(0)
            try:
                ok2 = k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(got))
            except Exception:
                ok2 = False
            if ok2 and got.value:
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
                            body = data[i+16:i+16+ln]
                            found[(typ, base + i)] = (a, ln, body[:24].hex())
                    start = i + 1
        nxt = base + size
        if nxt <= addr:
            break
        addr = nxt
    return found

prev = {}
t0 = time.time()
while time.time() - t0 < 180:
    cur = sweep()
    ts = time.strftime('%H:%M:%S')
    for (typ, va), (a, ln, head) in sorted(cur.items()):
        old = prev.get((typ, va))
        if old != (a, ln, head):
            print('[%s] type=%d va=0x%x a=%d len=%d %s' % (ts, typ, va, a, ln, head), flush=True)
    prev = cur
    time.sleep(3)
print('done', flush=True)
