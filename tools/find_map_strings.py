"""The world-map voxel generator: find the 'world_map_voxels_generating' strings and their
neighbours (the timing labels of the map's generation passes), then locate the code."""
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
IMAGE_BASE = 0x180000000

e_lfanew = struct_unpack = None
import struct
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


# find the map-generation strings
for needle in (b"world_map", b"gen_zone", b"updating1", b"minimap", b"compass", b"region"):
    i = 0
    print("== %r ==" % needle)
    while True:
        i = data.find(needle, i)
        if i < 0:
            break
        s = i
        while s > 0 and data[s - 1] != 0:
            s -= 1
        e = i
        while e < len(data) and data[e] != 0:
            e += 1
        text = data[s:e]
        if all(32 <= c < 127 for c in text) and len(text) < 80:
            rva = file_to_rva(s)
            print("  0x%08x (VA 0x%x)  %r" % (rva if rva else 0, IMAGE_BASE + (rva or 0), text.decode()))
        i += 1
