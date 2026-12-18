"""The Omega UI's vtables + the sprite-name strings:
1. Scan the dll for the GUI sprite names (voxel-hpbar, voxel-gui, map, pin...) - the
   loaders' xrefs are the widget init sites.
2. Dump the widget vtable region (the XREF inventory showed ~20 vtable slots around
   0x1804f95c0..0x180505590 referencing the shared draw FUN_1803084a0) - map each
   vtable's method set."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
IMAGE_BASE = 0x180000000

# ---- the PE section map (RVA -> file offset)
e_lfanew = struct.unpack_from("<I", data, 0x3C)[0]
opt = e_lfanew + 24
magic = struct.unpack_from("<H", data, opt)[0]
opt_size = struct.unpack_from("<H", data, e_lfanew + 20)[0]
num_sections = struct.unpack_from("<H", data, e_lfanew + 6)[0]
sec_off = opt + (240 if magic == 0x20B else 224) - 16 - 84  # PE32+ section table offset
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


print("sections:", [(s[0], hex(s[1])) for s in sections])

# ---- 1. the GUI sprite-name strings
print("\n=== the GUI sprite-name strings ===")
for needle in (b"voxel-hpbar", b"voxel-gui", b"voxel-mpbar", b"menu-buttons", b"selector",
               b"-pin", b"-map.cub", b"map.cub", b"stamp", b"red-pin", b"star-map"):
    hits = []
    i = 0
    while True:
        i = data.find(needle, i)
        if i < 0:
            break
        rva = file_to_rva(i)
        if rva is not None and b"voxel" in needle or True:
            # the C-string boundaries
            s = i
            while s > 0 and data[s - 1] != 0:
                s -= 1
            e = i
            while e < len(data) and data[e] != 0:
                e += 1
            text = data[s:e]
            if all(32 <= c < 127 for c in text) and len(text) < 64:
                hits.append((rva, text.decode()))
        i += 1
    for rva, text in hits[:6]:
        print("  0x%08x  %r" % (rva, text))

# ---- 2. the vtable region dump: find the qwords pointing at the shared draw 0x3084a0
print("\n=== the vtable slots referencing FUN_1803084a0 (0x3084a0) ===")
shared = struct.pack("<Q", 0x1803084a0)
i = 0
slots = []
while True:
    i = data.find(shared, i)
    if i < 0:
        break
    rva = file_to_rva(i)
    if rva is not None:
        slots.append(rva)
    i += 8
for rva in slots:
    print("  vtable slot at RVA 0x%08x (VA 0x%x)" % (rva, IMAGE_BASE + rva))

# ---- 3. dump the surrounding vtables: walk back/forward reading qwords that look like
# function pointers (0x180000000..0x180700000) around the first cluster
if slots:
    lo = min(slots) - 0x200
    hi = max(slots) + 0x200
    off = rva_to_file(lo)
    print("\n=== the vtable region 0x%x..0x%x (VA) ===" % (IMAGE_BASE + lo, IMAGE_BASE + hi))
    for a in range(off, off + (hi - lo), 8):
        q = struct.unpack_from("<Q", data, a)[0]
        rva = file_to_rva(a)
        if 0x180001000 <= q < 0x180700000:
            mark = " <<< the shared draw" if q == 0x1803084a0 else ""
            print("  [0x%08x] -> 0x%08x%s" % (IMAGE_BASE + rva, q, mark))
