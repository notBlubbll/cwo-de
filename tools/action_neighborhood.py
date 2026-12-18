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

# scan the RECORD NEIGHBORHOOD 0x101CB600..0x101CB760 for ANY disp32 refs,
# and classify reads (mov-reg reads, movzx, cmp) vs writes vs lea
lo, hi = 0x101CB600, 0x101CB760
hits = {}
for disp in range(lo, hi, 4):
    pat = struct.pack("<I", disp)
    ss = t0
    while True:
        i = d.find(pat, ss, t0+trs)
        if i < 0: break
        ss = i + 1
        rva = off2rva(i)
        if rva is None: continue
        kind = "other"
        for bl in range(2, 5):
            if i < bl: break
            op = d[i-bl]
            if op == 0xC6 and bl == 2: kind = "W-imm8"; break
            if op == 0x88 and bl == 2: kind = "W-r8"; break
            if op == 0x8B and bl == 2: kind = "R-mov"; break
            if op == 0x89 and bl == 2: kind = "W-mov"; break
            if op == 0x8D and bl == 2: kind = "LEA"; break
            if op == 0x0F and bl == 3 and d[i-2] == 0xB6: kind = "R-movzx"; break
            if op == 0x0F and bl == 3 and d[i-2] == 0xB7: kind = "R-movzx16"; break
            if 0x41 <= op <= 0x4F and bl == 3:
                op2 = d[i-bl+1]
                if op2 == 0xC6: kind = "W-imm8-rex"; break
                if op2 == 0x8B: kind = "R-mov-rex"; break
                if op2 == 0x89: kind = "W-mov-rex"; break
                if op2 == 0x8D: kind = "LEA-rex"; break
            if 0x41 <= op <= 0x4F and bl == 4:
                op2 = d[i-bl+1]
                if op2 == 0x0F and d[i-bl+2] == 0xB6: kind = "R-movzx-rex"; break
            # 3B = cmp r32, r/m32 (READ); 39 = cmp r/m32, r32 (READ)
            if op == 0x3B and bl == 2: kind = "R-cmp"; break
            if op == 0x39 and bl == 2: kind = "R-cmp"; break
            # 80 /7 = cmp r/m8, imm8 (READ); 80 /0 = add (WRITE)
            if op == 0x80 and bl == 2: kind = "R/W-80"; break
            if op == 0xFF and bl == 2: kind = "W-inc/dec"; break  # inc/dec r/m32
            if op == 0x83 and bl == 2: kind = "W-83"; break
        ii = bisect.bisect_right(starts, rva) - 1
        f = funcs[ii] if ii >= 0 else None
        if f and f[0] <= rva < f[1]:
            hits.setdefault(disp, {}).setdefault(kind, set()).add(f[0])

print("== refs to the action-record neighborhood 0x%X..0x%X ==" % (lo, hi))
for disp in sorted(hits):
    per_kind = hits[disp]
    summary = []
    for kind, fset in sorted(per_kind.items()):
        summary.append("%s x%d fns" % (kind, len(fset)))
        if kind.startswith("R") and len(kind) > 2 or kind == "R-cmp" or kind == "R-mov" or kind.startswith("LEA"):
            for fb in sorted(fset):
                fe = [e for b, e in funcs if b == fb][0]
                summary.append("     -> FUN 0x%08X (%d B)" % (image_base+fb, fe-fb))
    print("  +0x%X: %s" % (disp, "; ".join(summary[:8])))
