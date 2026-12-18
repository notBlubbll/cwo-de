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
def rva2off(rva):
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None
pdata = [s for s in secs if s[0]==".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3]+pdata[4]-11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0: break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

# FUN_1801800B0: dump the region around the action-field reads
# 0x18018033C = mutex ref, 0x180180366 = flag, 0x18018036F = counter, 0x1801808FD = slot
va_start = 0x180180300
va_end = 0x180180420
rva = va_start - image_base
off = rva2off(rva)
print("===== FUN_1801800B0 region 0x%08X..0x%08X (action read sites) =====" % (va_start, va_end))
for ins in md.disasm(d[off:off+(va_end-va_start)], va_start):
    extra = ""
    if ins.mnemonic in ("call","jmp") and ins.op_str.startswith("0x"):
        t = int(ins.op_str, 16)
        e2 = [e for b, e in funcs if b == t-image_base]
        extra = "   ; FUN_%X (%d B)" % (t, (e2[0]-(t-image_base)) if e2 else 0)
    if "rip" in ins.op_str and ins.mnemonic == "lea":
        import re
        m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+)\]", ins.op_str)
        if m:
            delta = int(m.group(2), 16) * (1 if m.group(1)=="+" else -1)
            extra = "   ; -> 0x%X" % (ins.address + ins.size + delta)
    print("  %08X  %-8s %-42s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
print()
# second read site (slot @ 0x1801808FD)
va_start = 0x1801808C0
va_end = 0x180180940
rva = va_start - image_base
off = rva2off(rva)
print("===== FUN_1801800B0 region 0x%08X..0x%08X (slot read site) =====" % (va_start, va_end))
for ins in md.disasm(d[off:off+(va_end-va_start)], va_start):
    extra = ""
    if ins.mnemonic in ("call","jmp") and ins.op_str.startswith("0x"):
        t = int(ins.op_str, 16)
        e2 = [e for b, e in funcs if b == t-image_base]
        extra = "   ; FUN_%X (%d B)" % (t, (e2[0]-(t-image_base)) if e2 else 0)
    print("  %08X  %-8s %-42s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
