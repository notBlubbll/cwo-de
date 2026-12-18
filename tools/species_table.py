import struct
import sys

sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll"
d = open(p, "rb").read()
e_lfanew = struct.unpack_from("<I", d, 0x3C)[0]
nsec = struct.unpack_from("<H", d, e_lfanew + 6)[0]
opt_off = e_lfanew + 24
image_base = struct.unpack_from("<Q", d, opt_off + 24)[0]
sec_off = opt_off + struct.unpack_from("<H", d, e_lfanew + 20)[0]
secs = []
for i in range(nsec):
    o = sec_off + 40 * i
    name = d[o:o + 8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))


def rva2off(rva):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


def dump_table(base_rva, n, label):
    off = rva2off(base_rva)
    print("%s @ rva 0x%X (file 0x%X):" % (label, base_rva, off))
    seen = {}
    for i in range(n):
        rel = struct.unpack_from("<i", d, off + 4 * i)[0]
        tgt = image_base + base_rva + rel
        seen.setdefault(tgt, 0)
        seen[tgt] += 1
    print("  entries: %d, unique targets: %d" % (n, len(seen)))
    items = sorted(seen.items(), key=lambda t: t[0])
    for tgt, cnt in items[:30]:
        print("    -> 0x%X (x%d)" % (tgt, cnt))
    if len(items) > 30:
        print("    ... %d more" % (len(items) - 30))


# species table: 197 entries (species id 4..200 => (id-4) in 0..0xC4)
dump_table(0x4ECB14, 0xC5, "species table")
print()
# sub-type table at 0x4ED138: byte variant 0..9 => 10 entries
dump_table(0x4ED138, 10, "sub-type table (variant byte)")
