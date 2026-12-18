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
    name = d[o:o + 8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))


def off2rva(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


def rva2off(rva):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


needle = b"collect@controller_ui@plasma@@AEAAXXZ"
names = {}
start = 0
while True:
    i = d.find(needle, start)
    if i < 0:
        break
    s = d.rfind(b".?AV", 0, i)
    if s >= 0 and i - s < 120:
        nm = d[s:d.find(b"\x00", s)].decode("ascii", errors="replace")
        names.setdefault(nm, s)
    start = i + 1
print("collect TDs:", len(names))

resolved = 0
for nm, noff in sorted(names.items(), key=lambda kv: kv[1]):
    struct_rva = off2rva(noff - 16)
    pat = struct.pack("<I", struct_rva)
    hits = []
    ss = 0
    while True:
        j = d.find(pat, ss)
        if j < 0:
            break
        ss = j + 1
        hits.append(j)
    # also 8-byte VA refs
    k = d.find(struct.pack("<Q", image_base + struct_rva))
    tag = nm.replace(".?AV<", "L").replace("@?0??collect@controller_ui@plasma@@AEAAXXZ@", "")
    tag = tag.replace(".?AV?$_Func_impl_no_alloc@", "IMPL:").replace(".?AV", "")
    if hits or k >= 0:
        resolved += 1
        for h in hits[:2]:
            print("  %-14s 4B-ref @0x%06x (rva 0x%x): ctx %s" % (tag[:14], h, off2rva(h), d[h - 8:h + 12].hex(" ")))
        if k >= 0:
            print("  %-14s 8B-VA-ref @0x%06x" % (tag[:14], k))
print("TDs with refs:", resolved, "/", len(names))
