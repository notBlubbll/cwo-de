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

# scan for READS of the action fields: movzx reg, byte [reg+disp32] (0F B6) or cmp byte [reg+disp32] (80 /7 or 38)
# also mov reg, dword [reg+disp32] (8B)
for label, disp in (("param1 0x101CB65C", 0x101CB65C),
                    ("param2 0x101CB660", 0x101CB660),
                    ("param3 0x101CB664", 0x101CB664)):
    pat = struct.pack("<I", disp)
    ss = t0
    readers = {}
    writers = {}
    while True:
        i = d.find(pat, ss, t0+trs)
        if i < 0: break
        ss = i + 1
        rva = off2rva(i)
        if rva is None: continue
        # classify: check the preceding opcode
        # 8B xx disp32 = mov r32, r/m32 (READ)
        # 89 xx disp32 = mov r/m32, r32 (WRITE)
        # C7 xx disp32 imm32 = mov r/m32, imm32 (WRITE)
        # 0F B6 xx disp32 = movzx (READ)
        # 83 /7, 3B, 39 = cmp (READ)
        kind = "other"
        if i >= 2:
            op1 = d[i-2]; op2 = d[i-1]
            if op1 == 0x8B: kind = "READ(mov)"
            elif op1 == 0x89: kind = "WRITE(mov)"
            elif op1 == 0xC7: kind = "WRITE(imm)"
            elif op1 == 0x0F and op2 == 0xB6: kind = "READ(movzx)"
            elif op1 in (0x41,0x42,0x43,0x44,0x45,0x46,0x47,0x48,0x49,0x4A,0x4B,0x4C,0x4D,0x4E,0x4F):
                # REX-prefixed: check one byte earlier
                if i >= 3:
                    op0 = d[i-3]
                    if op0 == 0x8B: kind = "READ(mov-rex)"
                    elif op0 == 0x89: kind = "WRITE(mov-rex)"
                    elif op0 == 0x0F and d[i-2] == 0xB6: kind = "READ(movzx-rex)"
        ii = bisect.bisect_right(starts, rva) - 1
        f = funcs[ii] if ii >= 0 else None
        if f and f[0] <= rva < f[1]:
            tgt = readers if kind.startswith("READ") else (writers if kind.startswith("WRITE") else {})
            tgt.setdefault(f[0], []).append((image_base+rva, kind))
    print("== %s ==" % label)
    print("   READ refs in %d functions:" % len(readers))
    for fb, sites in sorted(readers.items()):
        fe = [e for b, e in funcs if b == fb][0]
        print("      FUN 0x%08X (%d B): %s" % (image_base+fb, fe-fb, ", ".join("%s@0x%X" % (k, s) for s, k in sites[:4])))
    print("   (writers: %d functions)" % len(writers))
    print()
