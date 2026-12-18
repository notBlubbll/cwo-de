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
def func_of(rva):
    i = bisect.bisect_right(starts, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i]
    return None
text = [s for s in secs if s[0]==".text"][0]
t0, trs = text[3], text[4]

# approach 5: scan for ADD/SUB reg, imm32 where imm32 is in the action region
# encodings: 48/49 81 C0-C7 <imm32> (add r64, imm32) and 48/49 05/0D/15/1D/25/2D/35/3D (add rax, imm32)
hits = []
pos = t0
while pos < t0 + trs - 8:
    # REX.W + 81 /r add r/m64, imm32
    if d[pos] in (0x48, 0x49) and d[pos+1] == 0x81:
        modrm = d[pos+2]
        if 0xC0 <= modrm <= 0xC7:  # mod=11 (register)
            imm = struct.unpack_from("<I", d, pos+3)[0]
            if 0x101CB600 <= imm <= 0x101CB760:
                rva = off2rva(pos)
                f = func_of(rva)
                hits.append(("add r,imm", image_base+rva, imm, f))
            pos += 7
            continue
    # REX.W + 05 (add rax, imm32)
    if d[pos] in (0x48, 0x49) and d[pos+1] == 0x05:
        imm = struct.unpack_from("<I", d, pos+2)[0]
        if 0x101CB600 <= imm <= 0x101CB760:
            rva = off2rva(pos)
            f = func_of(rva)
            hits.append(("add rax,imm", image_base+rva, imm, f))
        pos += 6
        continue
    pos += 1

print("== ADD reg, imm32 refs into the action region ==")
print("   total: %d" % len(hits))
for kind, site, imm, f in hits[:20]:
    fs = "FUN 0x%08X (%d B)" % (image_base+f[0], f[1]-f[0]) if f else "?"
    print("   %s@0x%08X +0x%X in %s" % (kind, site, imm, fs))
