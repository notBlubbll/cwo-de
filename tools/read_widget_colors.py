"""Read the widget colour constants the factory passes: DAT_1804e7cc0, DAT_1804f7520/30,
the bar's ramp at 0x1804fba0c..a44, and the registry constants (0x5000000023 etc.)."""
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


def dump(va, n, label):
    off = va_to_file(va)
    qs = struct.unpack_from("<%dQ" % n, data, off)
    print("== %s @ 0x%x ==" % (label, va))
    for i, q in enumerate(qs):
        floats = struct.unpack("<2f", struct.pack("<Q", q))
        print("  +0x%02x: 0x%016x  floats %r" % (i * 8, q, [round(f, 3) for f in floats]))


dump(0x1804e7cc0, 4, "the bar's colour (DAT_1804e7cc0)")
dump(0x1804f7520, 4, "the char slot colour A (DAT_1804f7520)")
dump(0x1804f7530, 4, "the char slot colour B (DAT_1804f7530)")
dump(0x1804fba0c, 8, "the bar's colour ramp (0x1804fba0c..)")
dump(0x1804f7540, 2, "DAT_1804f7540")
