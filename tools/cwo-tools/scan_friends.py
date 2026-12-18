import ctypes
import subprocess
import sys
from ctypes import wintypes

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
PROCESS_QUERY_INFORMATION = 0x0400
PROCESS_VM_READ = 0x0010
READABLE = (0x02, 0x04, 0x08, 0x20, 0x40, 0x80)


class MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", wintypes.DWORD), ("__alignment1", wintypes.DWORD),
                ("RegionSize", ctypes.c_size_t), ("State", wintypes.DWORD),
                ("Protect", wintypes.DWORD), ("Type", wintypes.DWORD),
                ("__alignment2", wintypes.DWORD)]


k32.OpenProcess.restype = wintypes.HANDLE
k32.VirtualQueryEx.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.POINTER(MBI), ctypes.c_size_t]
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


def pid_of(name):
    out = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {name}.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == f"{name}.exe".lower():
            return int(parts[1])
    return None


def ascii_of(b):
    return "".join(chr(c) if 32 <= c < 127 else "." for c in b)


NEEDLES = [b"HFrMtZkPEVTH", b"xlMEdQvuODe9", b"ToufouMaster", b'"friends"', b'"entries"',
           b'"presence"', b'"party"', b'"block"', b'"status"']
name = sys.argv[1] if len(sys.argv) > 1 else "cubeworld"
pid = pid_of(name)
if pid is None:
    print(f"{name} not running")
    raise SystemExit
h = k32.OpenProcess(PROCESS_QUERY_INFORMATION | PROCESS_VM_READ, False, pid)
mbi = MBI()
addr = 0
scanned = 0
hits = []
while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
    base = mbi.BaseAddress or 0
    size = mbi.RegionSize
    prot = mbi.Protect
    if (mbi.State == 0x1000 and not (prot & 0x100) and not (prot & 0x01)
            and (prot & 0xFF) in READABLE and 0 < size <= 64 * 1024 * 1024
            and mbi.Type == 0x20000 and scanned < 4096 * 1024 * 1024):
        import ctypes as c
        buf = c.create_string_buffer(size)
        got = c.c_size_t(0)
        if k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(got)) and got.value:
            data = buf.raw[:got.value]
            scanned += len(data)
            for needle in NEEDLES:
                start = 0
                while True:
                    i = data.find(needle, start)
                    if i < 0:
                        break
                    lo = max(0, i - 160)
                    hi = min(len(data), i + len(needle) + 160)
                    hits.append((needle.decode(), base + i, data[lo:hi]))
                    start = i + len(needle)
    nxt = base + size
    if nxt <= addr:
        break
    addr = nxt
print(f"scanned {scanned/1048576:.0f} MB, hits: {len(hits)}")
seen = set()
n = 0
for needle, va, blob in hits:
    txt = ascii_of(blob)
    key = txt[100:280]
    if key in seen:
        continue
    seen.add(key)
    n += 1
    if n > 24:
        print("  ...(more suppressed)")
        break
    print(f"=== '{needle}' @ 0x{va:x}")
    print("  " + txt)
