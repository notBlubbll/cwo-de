"""Read the RTTI type names of every widget class - the labels tell which class is the
minimap, the bars, the panels, before any decompiling."""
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


def va_to_file(va):
    rva = va - IMAGE_BASE
    for name, sva, vsize, rawsize, rawoff in sections:
        if sva <= rva < sva + max(vsize, rawsize):
            return rawoff + (rva - sva)
    return None


def read_cstring(va, limit=160):
    off = va_to_file(va)
    if off is None:
        return None
    end = data.find(b"\0", off, off + limit)
    if end < 0:
        return None
    try:
        return data[off:end].decode("ascii")
    except UnicodeDecodeError:
        return None


records = [
    (0x1804f95c0, [0x1802961b0]),
    (0x1804f9690, [0x18030a150]),
    (0x1804f9760, [0x18029c740, 0x18029dab0]),
    (0x1804f97f0, [0x1801d59f0]),
    (0x1804f9880, [0x1801b2b60]),
    (0x1804f9910, [0x18030a150]),
    (0x1804f99a0, [0x18029e800, 0x18029e8e0]),
    (0x1804f9a30, [0x1802a36f0, 0x1802a37e0]),
    (0x1804f9b50, [0x1802d36d0]),
    (0x1804f9be0, [0x1802b0420]),
    (0x1804f9c70, [0x1802a9ee0]),
    (0x1804f9d90, [0x1802e8700]),
    (0x1804fba60, [0x180253640]),
    (0x1804fbdf0, [0x18030a150]),
    (0x1804fc240, [0x180259be0, 0x180259c10, 0x180259c70]),
    (0x1804fc480, [0x18025bb10, 0x18025bb40, 0x18025be80]),
    (0x1804fc730, [0x18025e890, 0x18025f6f0, 0x18025f7f0]),
    (0x1804fc810, [0x180260920]),
    (0x180501700, [0x18030a150]),
    (0x180504f00, [0x1802d2b20, 0x1802d2be0, 0x1802d2d60]),
    (0x1805053d0, [0x1802d8030]),
    (0x180505590, [0x1802dcbd0]),
]

print("=== the widget classes by their RTTI names ===")
for slot, customs in records:
    rtti_va = slot + 0x20  # the record's rtti pointer (slot-0x10 + 0x30); the ptr is at slot-0x10
    rtti_ptr_off = va_to_file(slot - 0x10)
    rtti = struct.unpack_from("<Q", data, rtti_ptr_off)[0]
    name = read_cstring(rtti + 16)
    print("class @0x%08x  rtti 0x%08x  %-28r customs: %s" %
          (slot, rtti, name, " ".join("%x" % c for c in customs)))
