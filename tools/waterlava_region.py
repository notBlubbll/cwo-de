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

pdata = [s for s in secs if s[0] == ".pdata"][0]
entries = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, u = struct.unpack_from("<III", d, pdata[3] + i * 12)
    entries.append((s_rva, e_rva))

print("=== pdata entries covering RVA 0x347d70..0x348250 ===")
for s, e in entries:
    if 0x347000 <= s <= 0x349000:
        print("  RVA 0x%x..0x%x  (%d B)  VA 0x%x..0x%x" % (s, e, e - s, BASE + s, BASE + e))

def va2off(va):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va - BASE < vaddr + vsize:
            off = raddr + (va - BASE - vaddr)
            if off < raddr + rsize:
                return off
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
# disassemble the function containing 0x18034812a (water) / 0x180348139 (lava)
target = 0x18034812a - BASE
best = None
for s, e in entries:
    if s <= target < e:
        best = (s, e)
print()
if best:
    va = BASE + best[0]
    size = best[1] - best[0]
    print("=== function containing the water/lava pair: VA 0x%x (%d B) ===" % (va, size))
    off = va2off(va)
    for ins in md.disasm(d[off:off + size], va):
        mark = ""
        if ins.address in (0x18034812a, 0x180348139):
            mark = "   <<<< WATER/LAVA"
        print("  0x%x: %-9s %s%s" % (ins.address, ins.mnemonic, ins.op_str, mark))
