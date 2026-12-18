import ctypes, subprocess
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
mbi = MBI(); addr = 0
best = None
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
                i = data.find(b'omega-us-bluewater', start)
                if i < 0:
                    break
                lo = max(0, i - 160)
                seg = data[lo:i+64]
                if b'WSP1' in seg or (i > 34 and data[i-34:i-30] == bytes([0x1c, 0x00])):
                    best = (base + i, seg)
                start = i + 1
    nxt = base + size
    if nxt <= addr:
        break
    addr = nxt
if best:
    print('realm at 0x%x' % best[0])
    print(best[1].hex())
else:
    print('no realm-adjacent presence found')
