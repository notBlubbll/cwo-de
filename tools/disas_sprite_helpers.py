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
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for va, label in ((0x180393D10, "FUN_180393D10 (228 B)"), (0x180327250, "FUN_180327250 (327 B)"), (0x1803AC670, "FUN_1803AC670 (264 B)")):
    rva = va - image_base
    off = rva2off(rva)
    end = [e for b,e in funcs if b==rva][0]
    code = d[off:off+(end-rva)]
    print("===== %s =====" % label)
    for ins in md.disasm(code, va):
        extra = ""
        if ins.mnemonic in ("call","jmp") and ins.op_str.startswith("0x"):
            t = int(ins.op_str, 16)
            e2 = [e for b,e in funcs if b==t-image_base]
            extra = "   ; FUN_%X (%d B)" % (t, (e2[0]-(t-image_base)) if e2 else 0)
        if "rip" in ins.op_str and ins.mnemonic == "lea":
            import re
            m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+)\]", ins.op_str)
            if m:
                delta = int(m.group(2),16) * (1 if m.group(1)=="+" else -1)
                extra = "   ; -> 0x%X" % (ins.address + ins.size + delta)
        print("  %08X  %-8s %-40s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
    print()
