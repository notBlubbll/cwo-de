import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
d = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
magic = struct.unpack_from("<H", d, pe + 24)[0]
# data directory: at pe+24+112 for x64 (size 120 of optional header pre-data)
ddoff = pe + 24 + 112
imp_rva, imp_size = struct.unpack_from("<II", d, ddoff + 8)  # directory 1 = imports
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((vaddr, vsize, raddr, rsize))

def rva2off(rva):
    for vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + vsize:
            return raddr + (rva - vaddr)
    return None

print("import directory: rva 0x%x size 0x%x" % (imp_rva, imp_size))
off = rva2off(imp_rva)
# walk descriptors
iat_map = {}  # IAT VA -> name
idx = 0
while True:
    oft, tds, fwd, name_rva, ft = struct.unpack_from("<IIIII", d, off + idx * 20)
    if oft == 0 and ft == 0 and name_rva == 0:
        break
    dll = d[rva2off(name_rva):].split(b"\x00")[0].decode("ascii", "replace")
    # walk the thunk arrays
    toff = rva2off(oft if oft else ft)
    i = 0
    while True:
        val = struct.unpack_from("<Q", d, toff + i * 8)[0]
        if val == 0: break
        iat_va = BASE + ft + i * 8
        if val & (1 << 63):
            nm = "ordinal %d" % (val & 0xFFFF)
        else:
            noff = rva2off(val & 0x7FFFFFFF)
            hint = struct.unpack_from("<H", d, noff)[0]
            nm = d[noff+2:].split(b"\x00")[0].decode("ascii", "replace")
        iat_map[iat_va] = "%s!%s" % (dll, nm)
        i += 1
    idx += 1
print("imports: %d IAT entries" % len(iat_map))

for want in (0x180531700,):
    if want in iat_map:
        print("IAT 0x%x = %s" % (want, iat_map[want]))
    else:
        print("IAT 0x%x not found" % want)

# also dump ALL math-ish imports for the record
print()
print("=== math-ish imports ===")
for va, nm in sorted(iat_map.items()):
    low = nm.lower()
    if any(k in low for k in ("pow", "exp", "log", "sqrt", "sin", "cos", "atan", "floor", "ceil", "fabs", "fmod", "tan")):
        print("  0x%x: %s" % (va, nm))
