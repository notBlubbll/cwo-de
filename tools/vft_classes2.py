import struct, sys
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
    name = d[o:o+8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o+8)
    secs.append((name, vaddr, vsize, raddr, rsize))
def rva2off(rva):
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None
def class_of_vft(va):
    rva = va - image_base
    o = rva2off(rva)
    if o is None: return None
    col_ptr = struct.unpack_from("<Q", d, o-8)[0]
    col_rva = col_ptr - image_base
    co = rva2off(col_rva)
    if co is None: return None
    sig = struct.unpack_from("<I", d, co)[0]
    if sig != 1: return "no-COL (sig=%d)" % sig
    td_rva = struct.unpack_from("<I", d, co+12)[0]
    to = rva2off(td_rva)
    if not to: return None
    s = d[to+16:d.find(b"\x00", to+16)]
    return s.decode("ascii", errors="replace")
for va in (0x18050C1A8, 0x180512B08):
    print("vft 0x%X -> %s" % (va, class_of_vft(va)))
# also vft at 0x1804FB758 (graphics) already known; check 0x1804FB? for sprite classes
print()
print("== vftables near 0x1804FB000 (sprite/render class cluster) ==")
seen = set()
for rva in range(0x4FAF00, 0x4FC000, 8):
    va = image_base + rva
    o = rva2off(rva)
    if o is None: continue
    col_ptr = struct.unpack_from("<Q", d, o-8)[0]
    if not (image_base <= col_ptr < image_base + 0x800000): continue
    co = rva2off(col_ptr - image_base)
    if co is None: continue
    if struct.unpack_from("<I", d, co)[0] != 1: continue
    td_rva = struct.unpack_from("<I", d, co+12)[0]
    to = rva2off(td_rva)
    if not to: continue
    s = d[to+16:d.find(b"\x00", to+16)].decode("ascii", errors="replace")
    if s.startswith(".?AV") and s not in seen:
        seen.add(s)
        print("   vft 0x%X -> %s" % (va, s[:90]))
