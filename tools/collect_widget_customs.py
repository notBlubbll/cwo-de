"""Collect every widget class's CUSTOM method from the vtable clusters: the record shape is
[rdata, fn 0x180307cf0, fn 0x1803084a0 (the shared draw), fn 0x180308e00, fn <CUSTOM>...].
The custom slots are the per-widget logic - the real bars, the real minimap."""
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


# the known shared-draw slots
shared = struct.pack("<Q", 0x1803084a0)
i = 0
slots = []
while True:
    i = data.find(shared, i)
    if i < 0:
        break
    # in .rdata?
    for name, va, vsize, rawsize, rawoff in sections:
        if name == ".rdata" and rawoff <= i < rawoff + rawsize:
            slots.append(va + (i - rawoff))
    i += 8

print("shared-draw slots: %d" % len(slots))
records = []
for slot in slots:
    # the record: walk back to the rdata pointer (slot - 8 = the trio start - 1)
    # shape: [slot-0x10]=rdata, [slot-8]=307cf0, [slot]=3084a0, [slot+8]=308e00, then customs
    off = rva_to_file(slot - 8)
    pre = struct.unpack_from("<Q", data, off)[0]
    if pre != 0x180307cf0:
        print("slot 0x%x: unexpected pre %x" % (IMAGE_BASE + slot, pre))
        continue
    customs = []
    a = rva_to_file(slot + 16)
    while True:
        q = struct.unpack_from("<Q", data, a)[0]
        if 0x180001000 <= q < 0x1804da000:
            customs.append(q)
            a += 8
        else:
            break
    rtti = struct.unpack_from("<Q", data, rva_to_file(slot - 16))[0]
    records.append((slot, rtti, customs))
    print("class @0x%08x  rtti=0x%08x  customs: %s" %
          (IMAGE_BASE + slot, rtti, " ".join(hex(c) for c in customs)))

# the deduplicated custom decompile targets
targets = sorted(set(c for _, _, cs in records for c in cs))
print("\n=== the decompile targets (the per-widget customs) ===")
print(" ".join("%x" % t for t in targets))
print("count: %d" % len(targets))
