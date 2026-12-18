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

# find all "mov byte ptr [reg + 0x101cb658], imm8" — the action-kind POSTS
# encoding: C6 8x 58 B6 1C 01 <imm8>  (with SIB byte in ModRM) or C6 85 (direct disp32)
# We scan for the disp32 58 B6 1C 01 and read the following byte as the kind
pat = struct.pack("<I", 0x101CB658)
ss = t0
kinds = {}
while True:
    i = d.find(pat, ss, t0+trs)
    if i < 0: break
    ss = i + 1
    # check if this is a MOV-imm8 write: C6 at i-2 (ModRM at i-1, imm8 at i+4)
    if i >= 2 and d[i-2] == 0xC6:
        modrm = d[i-1]
        imm = d[i+4]
        if 0x80 <= modrm <= 0x87:
            back = 3 if (i >= 3 and (d[i-3] & 0xF0) == 0x40) else 2
            rva = off2rva(i-back)
            ii = bisect.bisect_right(starts, rva) - 1
            f = funcs[ii] if ii >= 0 else None
            fs = "FUN 0x%08X (%d B)" % (image_base+f[0], f[1]-f[0]) if f and f[0] <= rva < f[1] else "?"
            kinds.setdefault(imm, []).append((image_base + rva, fs))

print("=== action-kind POST sites (mov byte [game+0x101CB658], kind) ===")
for kind in sorted(kinds):
    print("  kind 0x%02X (%d):" % (kind, kind))
    for va, fs in kinds[kind][:6]:
        print("     @0x%08X in %s" % (va, fs))
print()
print("total kinds: %d" % len(kinds))
