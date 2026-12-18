import struct, bisect, sys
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
funcs = []
for o in range(pr0, pr0 + prs - 11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0:
        break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]


def func_of(rva):
    i = bisect.bisect_right(starts, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i]
    return None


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

table = []
for nm, noff in sorted(impls.items(), key=lambda kv: kv[1]):
    struct_rva = off2rva(noff - 16)
    pat = struct.pack("<I", struct_rva)
    ss = 0
    col_rva = None
    while True:
        j = d.find(pat, ss)
        if j < 0:
            break
        ss = j + 1
        cd = struct.unpack_from("<I", d, j + 4)[0]
        slf = struct.unpack_from("<I", d, j + 8)[0]
        if cd != 1 and slf == off2rva(j - 12):
            col_rva = off2rva(j - 12)
            break
    if col_rva is None:
        continue
    tag = nm.replace(".?AV?$_Func_impl_no_alloc@V", "").replace("@?0??collect@controller_ui@plasma@@AEAAXXZ@$$V@std@@", "")
    # find the vftable: 4-byte col_rva at vft[-1]
    vfts = []
    p2 = struct.pack("<I", col_rva)
    ss = 0
    while True:
        k = d.find(p2, ss)
        if k < 0:
            break
        ss = k + 1
        fn0 = struct.unpack_from("<Q", d, k + 4)[0]
        if image_base <= fn0 < image_base + 0x4D9DF6:  # points into .text
            vfts.append((k + 4, fn0))
    table.append((tag, col_rva, vfts))

nfn = sum(len(v) for _, _, v in table)
print("impl COLs resolved: %d, vftables: %d" % (len(table), nfn))
for tag, col, vfts in table[:12]:
    print("  %-10s col=0x%06x vfts: %s" % (tag[:10], col, " ".join("0x%06x->fn %08X" % (o, f & 0xFFFFFFFF) for o, f in vfts)))

# construction sites: rip-relative refs to impl vftables
vft_rvas = {off2rva(o): tag for tag, c, vfs in table for o, f in vfs}
from collections import defaultdict
byfn = defaultdict(set)
text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
for pos in range(t0, t0 + trs - 4):
    v = struct.unpack_from("<I", d, pos)[0]
    if v in vft_rvas:
        target = off2rva(pos + 4) + v
        if target in vft_rvas:
            f = func_of(off2rva(pos))
            if f:
                byfn[f[0]].add(target)
print("\n== construction sites ==")
for fb, ts in sorted(byfn.items(), key=lambda kv: -len(kv[1]))[:8]:
    fe = [e for b, e in funcs if b == fb][0]
    print("  func 0x%08X (%5d B) refs %d vftables" % (image_base + fb, fe - fb, len(ts)))

# save the lambda -> fn map for the decompile pass
with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\lambda-map.txt", "w") as out:
    for tag, col, vfts in table:
        for o, f in vfts:
            out.write("0x%X %s\n" % (f, tag))
print("\nwrote re\\cur\\lambda-map.txt")
