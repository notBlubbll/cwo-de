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
starts = [f[0] for f in funcs]

text = [s for s in secs if s[0]==".text"][0]
t0, trs = text[3], text[4]

# scan ALL of .text for the action post field references
for label, disp in (("item-use flag 0x101CB658", 0x101CB658),
                    ("item-use slot 0x101CB65C", 0x101CB65C),
                    ("item-use counter 0x101CB710", 0x101CB710),
                    ("creature-dirty 0x101CB228", 0x101CB228),
                    ("action mutex 0x10088248", 0x10088248)):
    pat = struct.pack("<I", disp)
    ss = t0
    hits = []
    while True:
        i = d.find(pat, ss, t0+trs)
        if i < 0: break
        ss = i + 1
        rva = off2rva(i)
        if rva is None: continue
        ii = bisect.bisect_right(starts, rva) - 1
        f = funcs[ii] if ii >= 0 else None
        if f and f[0] <= rva < f[1]:
            hits.append((image_base + rva, image_base + f[0], f[1]-f[0]))
    print("%s: %d refs in .text" % (label, len(hits)))
    seen = set()
    for site, fa, sz in hits:
        if fa not in seen:
            seen.add(fa)
            print("   @0x%08X in FUN 0x%08X (%d B)" % (site, fa, sz))
    print()
