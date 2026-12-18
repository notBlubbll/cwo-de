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


# find referenced TDs
names = []
start = 0
while True:
    j = d.find(b".?AV", start)
    if j < 0:
        break
    e = d.find(b"\x00", j)
    if 0 < e - j < 200:
        names.append((j, d[j:e].decode("ascii", errors="replace")))
    start = j + 1

found = 0
for off, name in names:
    rva = off2rva(off)
    if rva is None:
        continue
    h = d.find(struct.pack("<I", rva))
    if h >= 0:
        found += 1
        print("REFERENCED TD: file 0x%x rva 0x%x  %s" % (off, rva, name[:64]))
        print("  ref at file 0x%x (rva 0x%x): context %s" % (h, off2rva(h), d[h - 16:h + 20].hex(" ")))
        if found >= 3:
            break
print("scanned", len(names), "TDs; referenced-found:", found)
