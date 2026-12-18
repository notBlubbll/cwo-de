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

# hypothesis: the consumer accesses via (game + 0x10000000) cached base
# so the offsets become: 0x1CB658 (kind), 0x1CB65C (p1), 0x1CB660 (p2), 0x1CB710 (seq)
for label, disp in (("kind via +0x10000000: 0x1CB658", 0x1CB658),
                    ("p1 via: 0x1CB65C", 0x1CB65C),
                    ("seq via: 0x1CB710", 0x1CB710)):
    pat = struct.pack("<I", disp)
    ss = t0
    refs = {}
    while True:
        i = d.find(pat, ss, t0+trs)
        if i < 0: break
        ss = i + 1
        rva = off2rva(i)
        if rva is None: continue
        kind = "?"
        if i >= 2:
            op1 = d[i-2]; op2 = d[i-1]
            if op1 == 0x8B: kind = "READ(mov)"
            elif op1 == 0x89: kind = "WRITE(mov)"
            elif op1 == 0xC7: kind = "WRITE(imm)"
            elif op1 == 0x0F and op2 == 0xB6: kind = "READ(movzx)"
            elif op1 in range(0x41, 0x50):
                if i >= 3:
                    op0 = d[i-3]
                    if op0 == 0x8B: kind = "READ(mov-rex)"
                    elif op0 == 0x89: kind = "WRITE(mov-rex)"
                    elif op0 == 0x0F and d[i-2] == 0xB6: kind = "READ(movzx-rex)"
                    elif op0 == 0x0F and d[i-2] == 0xB7: kind = "READ(movzx16-rex)"
            # also 0F B7 = movzx r32, r/m16
            if kind == "?" and i >= 3:
                if d[i-3] == 0x0F and d[i-2] == 0xB7: kind = "READ(movzx16)"
                if d[i-3] == 0x0F and d[i-2] == 0xB6: kind = "READ(movzx)"
        ii = bisect.bisect_right(starts, rva) - 1
        f = funcs[ii] if ii >= 0 else None
        if f and f[0] <= rva < f[1]:
            refs.setdefault(f[0], []).append((image_base+rva, kind))
    print("== %s: %d functions ==" % (label, len(refs)))
    for fb, sites in sorted(refs.items(), key=lambda t: -len(t[1]))[:10]:
        fe = [e for b, e in funcs if b == fb][0]
        kinds = ", ".join("%s@0x%X" % (k, s) for s, k in sites[:4])
        print("   FUN 0x%08X (%d B): %s" % (image_base+fb, fe-fb, kinds))
    print()
