import bisect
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
md.detail = True


def disas(va, max_len=None, limit=200):
    rva = va - image_base
    off = rva2off(rva)
    end = funcs.get(rva, rva + (max_len or 0x400))
    code = d[off:off + (end - rva)]
    out = []
    for ins in md.disasm(code, va):
        extra = ""
        if ins.mnemonic in ("call", "jmp") and ins.op_str.startswith("0x"):
            t = int(ins.op_str, 16)
            sz = funcs.get(t - image_base, 0)
            extra = "   ; FUN_%X (%d B)" % (t, sz) if sz else ""
        out.append("  %08X  %-8s %-42s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
        if len(out) >= limit:
            break
    return "\n".join(out)


targets = [0x1801264D0, 0x180126710, 0x1801267B0]
for t in targets:
    print("===== FUN_%X (%d B) =====" % (t, funcs.get(t - image_base, 0) - (t - image_base)))
    print(disas(t))
    print()
