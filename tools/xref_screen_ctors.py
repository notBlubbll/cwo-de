"""xref calls: find E8 rel32 call sites targeting the screen-widget ctors."""
import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\v021\cubeworld-avx2.dll"

# image base + section table parse
data = open(DLL, "rb").read()
pe_off = struct.unpack_from("<I", data, 0x3C)[0]
image_base = struct.unpack_from("<Q", data, pe_off + 24 + 24)[0]  # PE32+ OptionalHeader ImageBase
num_sec = struct.unpack_from("<H", data, pe_off + 6)[0]
opt_size = struct.unpack_from("<H", data, pe_off + 20)[0]
sec_off = pe_off + 24 + opt_size
text = None
for i in range(num_sec):
    s = sec_off + i * 40
    name = data[s:s + 8].rstrip(b"\0").decode()
    vsize = struct.unpack_from("<I", data, s + 8)[0]
    vaddr = struct.unpack_from("<I", data, s + 12)[0]
    rsize = struct.unpack_from("<I", data, s + 16)[0]
    raddr = struct.unpack_from("<I", data, s + 20)[0]
    if name == ".text":
        text = (vaddr, vsize, raddr, rsize)
        break
print("image base 0x%x, .text va 0x%x size 0x%x" % (image_base, text[0], text[1]))
vaddr, vsize, raddr, rsize = text
sec = data[raddr:raddr + rsize]

TARGETS = {
    0x1802d2ee0: "start_screen ctor",
    0x180259cd0: "character_creation ctor",
    0x18025c940: "character_slot ctor",
    0x180252b20: "bar ctor",
    0x18025bb40: "character_creation logic (0x18025bb40)",
    0x1802d36d0: "start_screen action",
}

hits = {name: [] for name in TARGETS.values()}
for i in range(len(sec) - 5):
    if sec[i] == 0xE8:
        rel = struct.unpack_from("<i", sec, i + 1)[0]
        src_va = image_base + vaddr + i
        dst_va = src_va + 5 + rel
        if dst_va in TARGETS:
            hits[TARGETS[dst_va]].append(src_va)

for name, sites in hits.items():
    print("%s: %d call sites" % (name, len(sites)))
    for s in sites[:12]:
        print("   call at 0x%x" % s)
