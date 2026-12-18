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

# approach 4: scan for LEA refs to ANY disp32 in the action-region 0x101CB600..0x101CB760
# (the consumer might compute a base pointer into the region once)
hits = []
for pos in range(t0, t0+trs-6):
    if d[pos] in (0x48, 0x4C) and d[pos+1] == 0x8D:
        modrm = d[pos+2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", d, pos+3)[0]
            if 0x101CB600 <= disp <= 0x101CB760:
                rva = off2rva(pos)
                f = func_of(rva)
                if f:
                    hits.append((image_base+rva, disp, image_base+f[0], f[1]-f[0]))
print("== LEA refs into the action record region (0x101CB600..0x101CB760) ==")
print("   total: %d" % len(hits))
seen = {}
for site, disp, fa, sz in hits:
    key = (fa, disp)
    if key in seen: continue
    seen[key] = site
    print("   lea@0x%08X -> +0x%X in FUN 0x%08X (%d B)" % (site, disp, fa, sz))
