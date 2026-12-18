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


pdata = [s for s in secs if s[0] == ".pdata"][0]
pr0, prs = pdata[3], pdata[4]
funcs = {}
for o in range(pr0, pr0 + prs - 11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0:
        break
    funcs[b] = e - b

needle = b"collect@controller_ui@plasma@@AEAAXXZ"
impls = {}
start = 0
while True:
    i = d.find(needle, start)
    if i < 0:
        break
    s = d.rfind(b".?AV", 0, i)
    if s >= 0 and i - s < 160:
        nm = d[s:d.find(b"\x00", s)].decode("ascii", errors="replace")
        if "$" in nm:
            impls.setdefault(nm, s)
    start = i + 1

rows = []
for nm, noff in impls.items():
    struct_rva = off2rva(noff - 16)
    pat = struct.pack("<I", struct_rva)
    ss = 0
    while True:
        j = d.find(pat, ss)
        if j < 0:
            break
        ss = j + 1
        cd = struct.unpack_from("<I", d, j + 4)[0]
        slf = struct.unpack_from("<I", d, j + 8)[0]
        if cd != 1 and slf == off2rva(j - 12):
            col_rva = off2rva(j - 12)
            k = d.find(struct.pack("<Q", image_base + col_rva))
            if k < 0:
                break
            vft_off = k + 8
            tag = nm.replace(".?AV?$_Func_impl_no_alloc@V", "").replace("@?0??collect@controller_ui@plasma@@AEAAXXZ@$$V@std@@", "")
            entries = []
            for m in range(6):
                v = struct.unpack_from("<Q", d, vft_off + 8 * m)[0]
                r = v - image_base
                sz = funcs.get(r, 0)
                entries.append((r, sz))
            big = max(entries, key=lambda t: t[1])
            rows.append((tag, big[0], big[1], entries))
            break

rows.sort(key=lambda t: t[1])
print("lambda bodies (the big vftable entry), sorted by size:")
for tag, rva, sz, entries in rows:
    print("  %-10s body=0x%08X size=%5d  all: %s" % (
        tag[:10], image_base + rva, sz,
        " ".join("%06X:%d" % (r, s) for r, s in entries)))

with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\lambda-map.txt", "w") as out:
    for tag, rva, sz, entries in rows:
        out.write("0x%X %s size=%d\n" % (image_base + rva, tag, sz))
print("\nwrote lambda-map.txt with %d bodies" % len(rows))
