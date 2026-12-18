import bisect
import re as _re
import struct
import sys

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
    name = d[o:o + 8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))


def rva2off(rva):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


pdata = [s for s in secs if s[0] == ".pdata"][0]
pr0, prs = pdata[3], pdata[4]
funcs = {}
for o in range(pr0, pr0 + prs - 11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0:
        break
    funcs[b] = e

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)


def ctx(va, before=14, after=10):
    rva = va - image_base
    lo = rva - before
    off = rva2off(lo)
    code = d[off:off + (before + after)]
    print("  --- context of call @ 0x%X ---" % va)
    for ins in md.disasm(code, image_base + lo):
        extra = ""
        if ins.mnemonic in ("call", "jmp") and ins.op_str.startswith("0x"):
            t = int(ins.op_str, 16)
            e2 = funcs.get(t - image_base, 0)
            extra = "   ; FUN_%X (%d B)" % (t, e2 - (t - image_base)) if e2 else "   ; FUN_%X" % t
        if ins.mnemonic == "lea" and "rip" in ins.op_str:
            m = _re.search(r"\[rip ([+-]) (0x[0-9a-f]+)\]", ins.op_str)
            if m:
                delta = int(m.group(2), 16) * (1 if m.group(1) == "+" else -1)
                extra = "   ; -> 0x%X" % (ins.address + ins.size + delta)
        mark = " <<<" if ins.address == va else ""
        print("  %08X  %-8s %-38s%s%s" % (ins.address, ins.mnemonic, ins.op_str, extra, mark))


ctx(0x18014DC0F)
ctx(0x18019E1FF)
ctx(0x18019FE1E)
ctx(0x1802C445D)
ctx(0x18047F55A)
ctx(0x18047FBDA)
