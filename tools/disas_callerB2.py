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


md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
target = 0x18019FE1E
lo = target - 0x100
off_lo = rva2off(lo - image_base)
# find aligned start: an int3/nop/ret boundary shortly before, or probe each start
best = None
for back in range(0x60, 4, -1):
    va = target - back
    o = rva2off(va - image_base)
    ok = True
    last = None
    for ins in md.disasm(d[o:o + back + 0x40], va):
        if ins.address == target:
            best = va
            break
        last = ins.address
        if ins.mnemonic in ("int3", "ret", "nop"):
            pass
    if best:
        break

print("aligned start: 0x%X" % best)
o = rva2off(best - image_base)
for ins in md.disasm(d[o:o + (target - best) + 0x50], best):
    extra = ""
    if ins.mnemonic in ("call", "jmp") and ins.op_str.startswith("0x"):
        extra = "   ; FUN_%X" % int(ins.op_str, 16)
    print("  %08X  %-8s %-42s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
