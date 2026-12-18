"""Dump the widget vtables precisely: the qwords around each shared-draw slot, marking
which entries are functions in .text - each vtable = one widget class."""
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


def rva_to_file(rva):
    for name, va, vsize, rawsize, rawoff in sections:
        if va <= rva < va + max(vsize, rawsize):
            return rawoff + (rva - va)
    return None


def file_to_rva(off):
    for name, va, vsize, rawsize, rawoff in sections:
        if rawoff <= off < rawoff + rawsize:
            return va + (off - rawoff)
    return None


# the first vtable cluster: dump 0x1804f9540..0x1804f9f00, every qword
LO = 0x4f9540
HI = 0x4f9f00
off = rva_to_file(LO)
print("=== the widget vtable cluster 0x%x..0x%x ===" % (IMAGE_BASE + LO, IMAGE_BASE + HI))
prev_func = None
for a in range(off, off + (HI - LO), 8):
    q = struct.unpack_from("<Q", data, a)[0]
    rva = file_to_rva(a)
    if 0x180001000 <= q < 0x1804d0000:  # .text functions
        mark = "  <<< SHARED DRAW" if q == 0x1803084a0 else ""
        print("[0x%08x] fn 0x%08x%s" % (IMAGE_BASE + rva, q, mark))
    elif 0x1804da000 <= q < 0x180570000:  # .rdata (RTTI / other tables)
        print("[0x%08x] rdata 0x%08x" % (IMAGE_BASE + rva, q))
    else:
        print("[0x%08x] 0x%x" % (IMAGE_BASE + rva, q))
