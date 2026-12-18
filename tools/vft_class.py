import struct
import sys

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
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


def off2rva(off):
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


def class_of_vft(va):
    """vftable[-1] -> COL (24B) -> TD name."""
    rva = va - image_base
    o = rva2off(rva)
    if o is None:
        return None
    col_ptr = struct.unpack_from("<Q", d, o - 8)[0]
    col_rva = col_ptr - image_base
    co = rva2off(col_rva)
    if co is None:
        return None
    sig, off0, td_rva, cd_rva, self_rva = struct.unpack_from("<IIIII", d, co)
    if sig != 1:
        return "no-COL (sig=%d)" % sig
    to = rva2off(td_rva)
    if to is None:
        return None
    s = d[to + 16:d.find(b"\x00", to + 16)]
    return s.decode("ascii", errors="replace")


for name, va in (("FUN_18021F340 ctor vft", 0x1804FB758),):
    print("vft 0x%X -> %s" % (va, class_of_vft(va)))

# nearby vftables in the same region (renderer classes often cluster)
print()
print("== class names of vftables near 0x1804FB758 ==")
for rva in range(0x4FB600, 0x4FC200, 8):
    va = image_base + rva
    o = rva2off(rva)
    if o is None:
        continue
    col_ptr = struct.unpack_from("<Q", d, o - 8)[0]
    if image_base <= col_ptr < image_base + 0x800000:
        col_rva = col_ptr - image_base
        co = rva2off(col_rva)
        if co is None:
            continue
        sig = struct.unpack_from("<I", d, co)[0]
        if sig == 1:
            td_rva = struct.unpack_from("<I", d, co + 12)[0]
            to = rva2off(td_rva)
            if to:
                s = d[to + 16:d.find(b"\x00", to + 16)].decode("ascii", errors="replace")
                if s.startswith(".?AV"):
                    print("   vft 0x%X -> %s" % (va, s[:80]))
