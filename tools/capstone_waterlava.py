import struct, sys, bisect
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import capstone

root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
text = [s for s in secs if s[0] == ".text"][0]
tname, tvaddr, tvsize, traddr, trsize = text

def va2off(va):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va - BASE < vaddr + vsize:
            off = raddr + (va - BASE - vaddr)
            if off < raddr + rsize:
                return off
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

def dis(va, size, label):
    off = va2off(va)
    print("== 0x%x  %s ==" % (va, label))
    for ins in md.disasm(d[off:off + size], va):
        print("  0x%x: %-9s %s" % (ins.address, ins.mnemonic, ins.op_str))
    print()

# the water-vs-lava damage region (2019: swim vs burn)
dis(0x1803480e0, 0x100, "water/lava damage context (snow,water,lava fn 0x180347d70)")

# the poison+water fn (2019: poison damage / muck)
dis(0x1803768f0, 0x180, "poison+water damage fn 0x180376490 (the cmp r9b,2 x4 + cmp cl,0x13 region)")
