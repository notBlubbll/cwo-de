"""The COMPLETE RTTI class-name scan: every .?AV<name>@@ type descriptor in the dll -
the full class inventory of the engine (the widget classes, the map, the minimap)."""
import re
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
IMAGE_BASE = 0x180000000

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


def file_to_rva(off):
    for name, va, vsize, rawsize, rawoff in sections:
        if rawoff <= off < rawoff + rawsize:
            return va + (off - rawoff)
    return None


names = {}
for m in re.finditer(rb"\.\?AV([A-Za-z0-9_@$?]+)@([A-Za-z0-9_]+)@@", data):
    cls = m.group(1).decode()
    ns = m.group(2).decode()
    rva = file_to_rva(m.start())
    if rva:
        names.setdefault(ns, []).append((IMAGE_BASE + rva, cls))

for ns in sorted(names):
    lst = names[ns]
    print("== namespace %s: %d classes ==" % (ns, len(lst)))
    if ns in ("plasma", "cube"):
        for va, cls in sorted(lst):
            print("   0x%08x  %s" % (va, cls))
