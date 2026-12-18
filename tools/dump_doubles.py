"""Dump a VA range from the dll as doubles (and the floats in the low 4 bytes),
annotated. Usage: dump_doubles.py <vahex> <endhex>"""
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


lo = int(sys.argv[1], 16)
hi = int(sys.argv[2], 16)
off = va_to_file(lo)
end = va_to_file(hi)
i = 0
while lo + i * 8 <= hi - 8:
    v = struct.unpack_from("<Q", data, off + i * 8)[0]
    d = struct.unpack_from("<d", data, off + i * 8)[0]
    f = struct.unpack_from("<f", data, off + i * 8)[0]
    desc = ""
    if d == d and abs(d) < 1e12 and (abs(d) > 1e-8 or d == 0):
        desc = repr(d)
    elif abs(f) < 1e12 and (abs(f) > 1e-8 or f == 0):
        desc = "(f32 pair: %r, %r)" % (f, struct.unpack_from("<f", data, off + i * 8 + 4)[0])
    else:
        desc = "int %d / %x" % (struct.unpack_from("<i", data, off + i * 8)[0], v & 0xFFFFFFFF)
    print("0x%x  %016x  %s" % (lo + i * 8, v, desc))
    i += 1
