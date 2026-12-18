"""The mission objective type table: the string pointers at .data 0x1804f3d80-
0x1804f3e40 (the chest/artifact/door/relic strings' DATA refs) - the official's
complete mission/objective type list."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
BASE = 0x180000000

e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
num_sections = struct.unpack_from("<H", data, e_lfanew + 6)[0]
sec_off = e_lfanew + 24 + opt_size
sections = []
for i in range(num_sections):
    o = sec_off + i * 40
    name = data[o:o + 8].rstrip(b"\0").decode()
    vsize, va, rawsize, rawoff = struct.unpack_from("<IIII", data, o + 8)
    sections.append((name, va, vsize, rawsize, rawoff))


def va_to_file(va):
    rva = va - BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


def read_cstring(va, limit=80):
    off = va_to_file(va)
    if off is None:
        return None
    end = data.find(b"\x00", off, off + limit)
    if end < 0:
        return None
    return data[off:end].decode("ascii", "replace")


lo, hi = 0x1804F3D00, 0x1804F3F00
print("=== the string-pointer table @ 0x%x-0x%x ===" % (lo, hi))
off = va_to_file(lo)
i = 0
while lo + i * 8 <= hi:
    q = struct.unpack_from("<Q", data, off + i * 8)[0]
    if 0x1804da000 <= q < 0x180570000:
        s = read_cstring(q)
        print("  [0x%x] 0x%x -> %r" % (lo + i * 8, q, s))
    i += 1
