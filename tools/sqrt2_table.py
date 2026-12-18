import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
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

# dump floats at 0x1804E1B68 (sqrt2) and around
va = 0x1804E1B68
off = va2off(va)
print("=== float table @ VA 0x%x (sqrt(2) first) ===" % va)
for i in range(40):
    f = struct.unpack_from("<f", d, off + i * 4)[0]
    mark = " <<< sqrt(2)" if i == 0 else ""
    # also show as int
    iv = struct.unpack_from("<I", d, off + i * 4)[0]
    print("  +0x%02x: %-14.6f  (0x%08x)%s" % (i * 4, f, iv, mark))
print()
# check: does the sequence match 10 * 2^(i*0.5) or 2^(i*0.5)?
import math
print("expected XP curve if table: 2^(i/2):", ["%.4f" % (2 ** (i * 0.5)) for i in range(8)])
print("expected 10*2^(i/2):       ", ["%.4f" % (10 * 2 ** (i * 0.5)) for i in range(8)])
