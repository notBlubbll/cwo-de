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

def refs_to(va, kinds=(0xE8, 0xE9)):
    target_rva = va - image_base
    out = []
    for pos in range(t0, t0+trs-5):
        if d[pos] in kinds:
            rel = struct.unpack_from("<i", d, pos+1)[0]
            if off2rva(pos+5) + rel == target_rva:
                f = func_of(off2rva(pos))
                if f:
                    out.append((image_base+off2rva(pos), image_base+f[0], f[1]-f[0]))
    return out

print("== callers of FUN_1801CD090 (the INTERACT poster, kind 0x0D) ==")
for site, fa, sz in refs_to(0x1801CD090):
    print("   call@0x%08X  in FUN 0x%08X (%d B)" % (site, fa, sz))
print()

# also find lea refs (function-pointer registration)
print("== lea refs to FUN_1801CD090 ==")
target_rva = 0x1801CD090 - image_base
for pos in range(t0, t0+trs-6):
    if d[pos] in (0x48, 0x4C) and d[pos+1] == 0x8D:
        modrm = d[pos+2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", d, pos+3)[0]
            if off2rva(pos+7) + disp == target_rva:
                f = func_of(off2rva(pos))
                if f:
                    print("   lea@0x%08X in FUN 0x%08X (%d B)" % (image_base+off2rva(pos), image_base+f[0], f[1]-f[0]))

# and find the CONSUMER: switch on kind 0x0D — search for "cmp byte/alu, 0xd" near the action fields
# the consumer reads game+0x101CB658 and compares to kinds
print()
print("== readers of game+0x101CB658 (the kind field): non-immediate-write refs ==")
pat = struct.pack("<I", 0x101CB658)
ss = t0
readers = {}
while True:
    i = d.find(pat, ss, t0+trs)
    if i < 0: break
    ss = i + 1
    # skip the mov-imm8 writers (C6 at i-2)
    if i >= 2 and d[i-2] == 0xC6:
        continue
    rva = off2rva(i)
    if rva is None: continue
    f = func_of(rva)
    if f:
        readers.setdefault(f[0], 0)
        readers[f[0]] += 1
print("functions READING the kind field (non-post refs): %d" % len(readers))
for fb, n in sorted(readers.items(), key=lambda t: -t[1])[:12]:
    fe = [e for b, e in funcs if b == fb][0]
    print("   FUN 0x%08X (%d B) x%d" % (image_base + fb, fe - fb, n))
