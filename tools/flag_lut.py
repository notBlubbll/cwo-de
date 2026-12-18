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

# the LUT at 0x1803480b8: lea rbx, [rip + 0x1c5dd5] -> next instr 0x1803480bf + 0x1c5dd5
lut_va = 0x1803480bf + 0x1c5dd5
print("flag LUT @ VA 0x%x" % lut_va)
off = va2off(lut_va)
if off:
    # types 13..16 (rax*4 index where rax=type, and only types 13-16 reach this)
    for i in range(4):
        v = struct.unpack_from("<I", d, off + i * 4)[0]
        print("  type %d (0x%x): flags 0x%08x  bits %s" % (13 + i, 13 + i, v,
              [b for b in range(32) if v & (1 << b)]))
else:
    print("  offset not found")

# the bt mask function: 0x100401 bits
m = 0x100401
print()
print("bt mask 0x100401 bits: %s  -> types {Air(0), Snow(10), LightSource(20)}" %
      [b for b in range(32) if m & (1 << b)])

# the cleared-bits mask
c = ~0xffbff27f & 0xFFFFFFFF
print("cleared mask 0x%08x bits: %s" % (c, [b for b in range(32) if c & (1 << b)]))

# the zone/field block record: getBlock out-record type at +3; also check
# 0x1801ba8d0 (the getBlock) size
pdata = [s for s in secs if s[0] == ".pdata"][0]
for i in range(pdata[4] // 12):
    s_rva, e_rva, u = struct.unpack_from("<III", d, pdata[3] + i * 12)
    if s_rva == 0x1ba8d0:
        print()
        print("getBlock 0x1801ba8d0: %d B" % (e_rva - s_rva))
