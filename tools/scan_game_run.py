import bisect, struct, sys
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
pdata = [s for s in secs if s[0]==".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3]+pdata[4]-11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0: break
    funcs.append((b, e))
funcs.sort()

# scan game::run (0x18018C320..0x180198694, 50,036 B) for action-related patterns
lo, hi = 0x18C320, 0x198694
region = None
for n, vaddr, vsize, raddr, rsize in secs:
    if n == ".text" and vaddr <= lo < vaddr + vsize:
        region = (raddr - vaddr, raddr - vaddr + (hi - lo))
        base_rva = vaddr
        break

# patterns to find in the region
patterns = [
    ("0x101CB658 (item-use post flag)", b"\x58\xb6\x1c\x01"),
    ("0x101CB65C (item-use slot)", b"\x5c\xb6\x1c\x01"),
    ("0x101CB660 (item-use flag2)", b"\x60\xb6\x1c\x01"),
    ("0x101CB710 (item-use counter)", b"\x10\xb7\x1c\x01"),
    ("0x101CB228 (creature-record dirty)", b"\x28\xb2\x1c\x01"),
    ("0x10088248 (action mutex)", b"\x48\x82\x08\x01"),
    ("0x100272ac (seeds flag)", b"\xac\x72\x02\x01"),
    ("0x0d as imm (cmp edx,0xd)", b"\x81\xfa\x0d\x00\x00\x00"),
    ("0x0d as imm (cmp eax,0xd)", b"\x83\xf8\x0d"),
    ("0x0d as imm (cmp edx,0xd short)", b"\x83\xfa\x0d"),
]
for label, pat in patterns:
    ss = region[0]
    hits = []
    while True:
        i = d.find(pat, ss, region[1])
        if i < 0: break
        ss = i + 1
        rva = off2rva(i)
        if rva is not None:
            hits.append(rva)
    if hits:
        print("%s: %d hits in game::run" % (label, len(hits)))
        for r in hits[:8]:
            # containing function
            ii = bisect.bisect_right([f[0] for f in funcs], r) - 1
            f = funcs[ii] if ii >= 0 else None
            fs = "FUN 0x%08X" % (image_base + f[0]) if f and f[0] <= r < f[1] else "gap"
            print("   @0x%08X (%s)" % (image_base + r, fs))
    else:
        print("%s: 0 hits" % label)

# scan for calls to FUN_1803908D0 (availability query) from game::run
target_rva = 0x1803908D0 - image_base
print()
print("calls to FUN_1803908D0 from game::run region:")
ss = region[0]
while True:
    i = d.find(b"\xE8", ss, region[1])
    if i < 0: break
    ss = i + 1
    rel = struct.unpack_from("<i", d, i+1)[0]
    src_rva = off2rva(i+5)
    if src_rva and src_rva + rel == target_rva:
        print("   call@0x%08X" % (image_base + src_rva))
