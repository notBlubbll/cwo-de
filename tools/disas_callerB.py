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

# aligned start verified at 0x18019E1F1 (test dh,dh / je / mov rcx,[rbp+0x1718] / vzeroupper / call)
starts = [(0x18019E1F1, 0x60, "call-1 window"),
          (0x18019FE18, 0x50, "call-2 window")]
for va, ln, label in starts:
    rva = va - image_base
    off = rva2off(rva)
    print("=== %s @ 0x%X ===" % (label, va))
    for ins in md.disasm(d[off:off + ln], va):
        extra = ""
        if ins.mnemonic in ("call", "jmp") and ins.op_str.startswith("0x"):
            t = int(ins.op_str, 16)
            extra = "   ; FUN_%X" % t
        print("  %08X  %-8s %-40s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
    print()
