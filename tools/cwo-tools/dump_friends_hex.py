import ctypes
import subprocess
import sys
from ctypes import wintypes

k32 = ctypes.WinDLL("kernel32", use_last_error=True)
k32.OpenProcess.restype = wintypes.HANDLE
k32.ReadProcessMemory.argtypes = [wintypes.HANDLE, ctypes.c_void_p, ctypes.c_void_p,
                                  ctypes.c_size_t, ctypes.POINTER(ctypes.c_size_t)]


class MBI(ctypes.Structure):
    _fields_ = [("BaseAddress", ctypes.c_void_p), ("AllocationBase", ctypes.c_void_p),
                ("AllocationProtect", wintypes.DWORD), ("__alignment1", wintypes.DWORD),
                ("RegionSize", ctypes.c_size_t), ("State", wintypes.DWORD),
                ("Protect", wintypes.DWORD), ("Type", wintypes.DWORD),
                ("__alignment2", wintypes.DWORD)]


def pid_of(name):
    out = subprocess.run(["tasklist", "/FI", f"IMAGENAME eq {name}.exe", "/FO", "CSV", "/NH"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        parts = [p.strip('"') for p in line.split('","')]
        if len(parts) >= 2 and parts[0].lower() == f"{name}.exe".lower():
            return int(parts[1])
    return None


name = sys.argv[1] if len(sys.argv) > 1 else "wollay-launcher"
needle = b"HFrMtZkPEVTH"
pid = pid_of(name)
h = k32.OpenProcess(0x0400 | 0x0010, False, pid)
mbi = MBI()
addr = 0
dumps = 0
while k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)):
    base = mbi.BaseAddress or 0
    size = mbi.RegionSize
    prot = mbi.Protect
    if (mbi.State == 0x1000 and not (prot & 0x100) and not (prot & 0x01)
            and (prot & 0xFF) in (0x02, 0x04, 0x08, 0x20, 0x40, 0x80)
            and 0 < size <= 64 * 1024 * 1024 and mbi.Type == 0x20000):
        buf = ctypes.create_string_buffer(size)
        got = ctypes.c_size_t(0)
        if k32.ReadProcessMemory(h, ctypes.c_void_p(base), buf, size, ctypes.byref(got)) and got.value:
            data = buf.raw[:got.value]
            start = 0
            while True:
                i = data.find(needle, start)
                if i < 0:
                    break
                lo = max(0, i - 96)
                hi = min(len(data), i + 224)
                blob = data[lo:hi]
                va = base + lo
                print(f"=== hit @ 0x{base + i:x} (dump from 0x{va:x})")
                for off in range(0, len(blob), 16):
                    row = blob[off:off + 16]
                    print("   " + " ".join(f"{b:02x}" for b in row) + "  " +
                          "".join(chr(b) if 32 <= b < 127 else "." for b in row))
                dumps += 1
                start = i + len(needle)
                if dumps >= 4:
                    raise SystemExit
    nxt = base + size
    if nxt <= addr:
        break
    addr = nxt
print(f"done, {dumps} dump(s)")
