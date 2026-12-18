import struct, sys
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
    name = d[o:o+8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o+8)
    secs.append((name, vaddr, vsize, raddr, rsize))
def off2rva(off):
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None

# 1. Search for "interact" strings in the binary
text = d.decode("ascii", errors="ignore")
print("=== 'interact' string occurrences ===")
ss = 0
hits = []
while True:
    i = text.find("interact", ss)
    if i < 0: break
    ss = i + 1
    # find the start of this string (back to null)
    start = text.rfind("\x00", 0, i) + 1
    end = text.find("\x00", i)
    s = text[start:end]
    if len(s) < 80 and len(s) > 3:
        rva = off2rva(start)
        hits.append((start, rva, s))
# dedup
seen = set()
for off, rva, s in hits:
    if s in seen: continue
    seen.add(s)
    print("  rva 0x%08X: %r" % (image_base + rva if rva else 0, s))
print("  total unique: %d" % len(seen))
print()

# 2. Find where binder function addresses are stored as 8-byte VAs
print("=== searching for binder function addresses in .rdata/.data ===")
binders = [0x18028DB70, 0x1802A4C30]
for va in binders:
    pat = struct.pack("<Q", va)
    ss = 0
    found = []
    while True:
        j = d.find(pat, ss)
        if j < 0: break
        ss = j + 1
        rva = off2rva(j)
        if rva is not None:
            sec = [s[0] for s in secs if s[3] <= j < s[3] + s[4]]
            found.append((j, rva, sec[0] if sec else "?"))
    print("  0x%08X (%s): %d refs" % (va, "action_use_item binder", len(found)))
    for off, rva, sec in found[:8]:
        print("     file 0x%X rva 0x%X section %s" % (off, rva, sec))
