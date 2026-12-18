"""The mission/interaction string cluster: find the FULL strings containing the
known prefixes and resolve their VAs."""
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


def full_string_at(off):
    lo = off
    while lo > 0 and 32 <= data[lo - 1] < 127:
        lo -= 1
    hi = data.find(b"\x00", off)
    if hi < 0:
        hi = off + 60
    return lo, data[lo:hi].decode("ascii", "replace")


TARGETS = ["THE CHEST IS", "AN ARTIFACT IS", "THE DOOR IS", "ONE PIECE OF A RELIC IS",
           "Requires character LV", "YOU REACHED LV", "Next milestone: LV",
           "creature diagnostics"]
for t in TARGETS:
    i = data.find(t.encode())
    hits = []
    while i >= 0 and len(hits) < 4:
        lo, s = full_string_at(i)
        va = file_to_va(lo)
        if va:
            hits.append("0x%x %r" % (va, s))
        i = data.find(t.encode(), i + 1)
    print("%-28r:" % t)
    for h in hits:
        print("    " + h)
