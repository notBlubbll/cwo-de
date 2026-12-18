import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
try:
    import capstone
except ImportError:
    print("capstone NOT installed")
    sys.exit(1)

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

def va2off(va):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= va - BASE < vaddr + vsize:
            off = raddr + (va - BASE - vaddr)
            if off < raddr + rsize:
                return off
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = False

targets = [
    (0x1801293a0, 34, "lava-predicate (34B)"),
    (0x1802ed980, 214, "cave+lava-b (214B)"),
    (0x180205480, 409, "lava-check (409B)"),
    (0x1802ecb70, 531, "cave+lava-a (531B)"),
]
for va, size, label in targets:
    off = va2off(va)
    code = d[off:off + size]
    print("== 0x%x  %s ==" % (va, label))
    for ins in md.disasm(code, va):
        print("  0x%x: %-10s %s" % (ins.address, ins.mnemonic, ins.op_str))
    print()
