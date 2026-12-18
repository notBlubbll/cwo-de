import ctypes, subprocess
from ctypes import wintypes
k32 = ctypes.WinDLL('kernel32', use_last_error=True)
out = subprocess.run(['tasklist', '/FI', 'IMAGENAME eq wollay-launcher.exe',
                      '/FO', 'CSV', '/NH'], capture_output=True, text=True).stdout
pid = int(out.split('"')[3])
print('launcher pid', pid, flush=True)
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
# find WSP1 headers in launcher memory (its reply buffers)
mbi = MBI(); addr = 0; n = 0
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
                        seg = data[i:i+16+ln]
                        print('LAUNCHER type=%d a=%d len=%d va=0x%x' % (typ, a, ln, base + i), flush=True)
                        print(seg.hex()[:400], flush=True)
                        n += 1
                        if n >= 10:
                            break
                if n >= 10:
                    break
                start = i + 1
    if n >= 10:
        break
    nxt = base + size
    if nxt <= addr:
        break
    addr = nxt
print('done', n, flush=True)
