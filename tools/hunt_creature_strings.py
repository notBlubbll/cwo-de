"""The official creature race -> sprite mapping: hunt the dll for creature family
name strings ("skeleton-knight", "-body" suffixes, the race names). Prints every
hit with its file offset."""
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


probes = [b"skeleton-knight", b"monstrosity", b"bunny", b"alpaca", b"djinn",
          b"anubis", b"-body", b"-head", b"-hand", b"-foot", b"npc", b"nomad"]
for p in probes:
    i = data.find(p)
    hits = []
    while i >= 0 and len(hits) < 40:
        va = file_to_va(i)
        if va is not None:
            # context: the enclosing C string
            lo = i
            while lo > 0 and 32 <= data[lo - 1] < 127:
                lo -= 1
            hi = data.find(b"\0", i)
            if hi < 0:
                hi = i + 64
            hits.append((va, data[lo:hi].decode("ascii", "replace")))
        i = data.find(p, i + 1)
    print("%-18r hits: %d" % (p, len(hits)))
    for va, s in hits[:25]:
        print("    0x%x  %r" % (va, s))
