"""Hunt the October noise-coordinate constants in the CURRENT dll as raw
IEEE-754 doubles (8B) and floats (4B): 8411122, 884646, 10432, 7892, 8009,
4394, 12333, 0.05, 0.01, 0.025, 0.07, 70.0, 0.3660254037844386,
0.21132486540518713. Reports file offset + VA for each hit."""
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


TARGETS = {
    "8411122": 8411122.0, "884646": 884646.0, "10432": 10432.0, "7892": 7892.0,
    "8009": 8009.0, "4394": 4394.0, "12333": 12333.0,
    "0.05": 0.05, "0.01": 0.01, "0.025": 0.025, "0.07": 0.07, "70.0": 70.0,
    "0.3660254037844386": 0.3660254037844386, "0.21132486540518713": 0.21132486540518713,
    "0.7": 0.7, "0.41": 0.41, "0.32": 0.32, "6.25": 6.25, "0.00390625": 0.00390625,
}
for label, v in TARGETS.items():
    hits = []
    for kind, fmt, sz in (("f64", "<d", 8), ("f32", "<f", 4)):
        needle = struct.pack(fmt, v)
        i = data.find(needle)
        while i >= 0 and len(hits) < 6:
            va = file_to_va(i)
            if va is not None and va >= 0x180000000:
                hits.append("%s @ va %x (file %x)" % (kind, va, i))
            i = data.find(needle, i + 1)
    if hits:
        print("%-20r %s" % (label, " | ".join(hits)))
    else:
        print("%-20r NOT FOUND" % label)
