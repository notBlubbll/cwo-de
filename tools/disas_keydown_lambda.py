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
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for va, label, size in ((0x18018C030, "lambda_0 _Do_call (controls_key_down)", 0x90),
                        (0x18018C0C0, "lambda_1 _Do_call (controls_key_down)", 0x200)):
    rva = va - image_base
    off = rva2off(rva)
    print("===== %s @ 0x%08X (%d bytes) =====" % (label, va, size))
    for ins in md.disasm(d[off:off+size], va):
        extra = ""
        if ins.mnemonic in ("call","jmp") and ins.op_str.startswith("0x"):
            t = int(ins.op_str, 16)
            extra = "   ; 0x%X" % t
        if "rip" in ins.op_str and ins.mnemonic == "lea":
            import re
            m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+)\]", ins.op_str)
            if m:
                delta = int(m.group(2), 16) * (1 if m.group(1)=="+" else -1)
                extra = "   ; -> 0x%X" % (ins.address + ins.size + delta)
        print("  %08X  %-8s %-40s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
    print()
