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

# classify ALL refs to 0x101CB658 (kind field) by opcode
pat = struct.pack("<I", 0x101CB658)
ss = t0
refs = {}
while True:
    i = d.find(pat, ss, t0+trs)
    if i < 0: break
    ss = i + 1
    rva = off2rva(i)
    if rva is None: continue
    kind = "other"
    # scan back up to 4 bytes for the opcode
    back = 0
    for bl in range(2, 6):
        if i < bl: break
        op = d[i-bl]
        if op == 0xC6 and bl == 2: kind = "WRITE(mov-imm8)"; back = bl; break
        if op == 0x88 and bl == 2: kind = "WRITE(mov-r8)"; back = bl; break
        if op == 0x8B and bl == 2: kind = "READ(mov)"; back = bl; break
        if op == 0x89 and bl == 2: kind = "WRITE(mov)"; back = bl; break
        if op == 0x8D and bl == 2: kind = "LEA"; back = bl; break
        if op == 0x0F and bl == 3 and d[i-2] == 0xB6: kind = "READ(movzx)"; back = bl; break
        if op == 0x0F and bl == 3 and d[i-2] == 0xB7: kind = "READ(movzx16)"; back = bl; break
        if 0x41 <= op <= 0x4F and bl == 3:
            op2 = d[i-bl+1]
            if op2 == 0xC6: kind = "WRITE(mov-imm8-rex)"; back = bl; break
            if op2 == 0x88: kind = "WRITE(mov-r8-rex)"; back = bl; break
            if op2 == 0x8B: kind = "READ(mov-rex)"; back = bl; break
            if op2 == 0x89: kind = "WRITE(mov-rex)"; back = bl; break
            if op2 == 0x8D: kind = "LEA-rex"; back = bl; break
        if 0x41 <= op <= 0x4F and bl == 4:
            op2 = d[i-bl+1]
            if op2 == 0x0F and d[i-bl+2] == 0xB6: kind = "READ(movzx-rex)"; back = bl; break
    ii = bisect.bisect_right(starts, rva) - 1
    f = funcs[ii] if ii >= 0 else None
    if f and f[0] <= rva < f[1]:
        refs.setdefault(kind, {}).setdefault(f[0], 0)
        refs[kind][f[0]] += 1

print("== ALL refs to 0x101CB658 (action kind field) classified ==")
for kind in sorted(refs):
    fns = refs[kind]
    print("  %s: %d functions" % (kind, len(fns)))
    for fb, n in sorted(fns.items(), key=lambda t: -t[1])[:8]:
        fe = [e for b, e in funcs if b == fb][0]
        print("      FUN 0x%08X (%d B) x%d" % (image_base+fb, fe-fb, n))
