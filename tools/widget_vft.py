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


# interaction_button_widget TD
i = d.find(b".?AVinteraction_button_widget@plasma@@")
struct_rva = off2rva(i - 16)
print("widget TD struct rva: 0x%x" % struct_rva)
pat = struct.pack("<I", struct_rva)
ss = 0
cols = []
while True:
    j = d.find(pat, ss)
    if j < 0:
        break
    ss = j + 1
    cd = struct.unpack_from("<I", d, j + 4)[0]
    slf = struct.unpack_from("<I", d, j + 8)[0]
    if cd != 1 and slf == off2rva(j - 12):
        cols.append(off2rva(j - 12))
print("COLs:", [hex(c) for c in cols])
for col in cols:
    k = d.find(struct.pack("<Q", image_base + col))
    if k < 0:
        continue
    vft_off = k + 8
    print("vftable at file 0x%x (rva 0x%x):" % (vft_off, off2rva(vft_off)))
    for m in range(12):
        v = struct.unpack_from("<Q", d, vft_off + 8 * m)[0]
        r = v - image_base
        if not (0x1000 <= r < 0x4D9DF6):
            break
        print("   [%d] 0x%08X" % (m, v))
