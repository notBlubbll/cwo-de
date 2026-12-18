"""The ESC menu's label table: the string-pointer array at 0x180504e30 (the
layout builder iterates it). Resolve every pointer to its string."""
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


def read_cstring(va, limit=64):
    off = va_to_file(va)
    if off is None:
        return None
    end = data.find(b"\0", off, off + limit)
    if end < 0:
        return None
    try:
        return data[off:end].decode("utf-8")
    except UnicodeDecodeError:
        return None


start = 0x180504E30
print("=== the label table at 0x%x ===" % start)
for i in range(40):
    off = va_to_file(start + i * 8)
    q = struct.unpack_from("<Q", data, off)[0]
    if not (0x1804da000 <= q < 0x180570000):
        print("[%2d] 0x%x -> %x (non-string, stop)" % (i, start + i * 8, q))
        break
    s = read_cstring(q)
    print("[%2d] 0x%x -> %r" % (i, start + i * 8, s))
