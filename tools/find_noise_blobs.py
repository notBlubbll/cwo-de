"""Locate the official noise gradient tables + the noise state pointers in the
current dll: the 12x3 double cuboctahedron gradient blob, the .data state-pointer
slots, and rip-xrefs / pointer-xrefs to them."""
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


def file_to_va(off):
    for name, sva, vsize, rawsize, rawoff in sections:
        if rawoff <= off < rawoff + rawsize:
            return BASE + sva + (off - rawoff)
    return None


def va_to_file(va):
    rva = va - BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


# the gradient blob: (1,1,0) (-1,1,0) as doubles
grad = struct.pack("<6d", 1, 1, 0, -1, 1, 0)
i = 0
print("=== gradient table blobs ===")
while True:
    i = data.find(grad, i)
    if i < 0:
        break
    va = file_to_va(i)
    if va:
        print("  blob at va %x (file %x)" % (va, i))
    i += 1

# pointer slots in .data that point INTO the noise-constants region
print("\n=== .data pointers into 0x1804e4000-0x1804e8000 / 0x180516000-0x180518000 ===")
lo, hi = 0x1804e4000, 0x180518000
for name, sva, vsize, rawsize, rawoff in sections:
    if name != ".data":
        continue
    for off in range(rawoff, rawoff + rawsize - 8, 8):
        q = struct.unpack_from("<Q", data, off)[0]
        if lo <= q < hi:
            print("  ptr at va %x -> %x" % (BASE + sva + (off - rawoff), q))
