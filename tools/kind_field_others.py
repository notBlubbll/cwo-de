import bisect, struct, sys
import capstone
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
fmap = {b: e - b for b, e in funcs}
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

# find ALL refs to 0x101CB658 and dump the containing instruction bytes
pat = struct.pack("<I", 0x101CB658)
text = [s for s in secs if s[0]==".text"][0]
t0, trs = text[3], text[4]
ss = t0
sites = []
while True:
    i = d.find(pat, ss, t0+trs)
    if i < 0: break
    ss = i + 1
    rva = off2rva(i)
    if rva is None: continue
    # skip the known writers (C6 at i-2)
    if i >= 2 and d[i-2] == 0xC6: continue
    if i >= 2 and d[i-2] == 0x88: continue  # mov r/m8, r8 — the r8-writers
    sites.append((i, rva))

print("non-writer refs to 0x101CB658: %d" % len(sites))
for off, rva in sites:
    fa = None
    for b, e in funcs:
        if b <= rva < e:
            fa = (b, e)
            break
    fname = "FUN 0x%08X (%d B)" % (image_base+fa[0], fa[1]-fa[0]) if fa else "?"
    # dump 16 bytes around the ref
    lo = off - 8
    code = d[lo:off+16]
    print("  @file 0x%X (rva 0x%X) in %s" % (off, rva, fname))
    for ins in md.disasm(code, image_base + (off2rva(lo) or 0)):
        mark = " <<<" if 0x101CB658 in [x for x in [ins.op_str.find("0x101cb658")]] or "101cb658" in ins.op_str else ""
        print("    %08X  %-8s %-40s%s" % (ins.address, ins.mnemonic, ins.op_str, mark))
    print()
