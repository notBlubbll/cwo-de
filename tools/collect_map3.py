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
    # vftable[-1] = 8-byte VA of the COL
    k = d.find(struct.pack("<Q", image_base + col_rva))
    if k < 0:
        continue
    vft_off = k + 8
    entries = []
    for m in range(6):
        v = struct.unpack_from("<Q", d, vft_off + 8 * m)[0]
        if image_base <= v < image_base + 0x4D9DF6:
            entries.append(v)
        else:
            break
    table.append((tag, col_rva, vft_off, entries))

print("impl vftables resolved:", len(table))
allfns = []
for tag, col, vft, entries in table:
    print("  %-10s vft=0x%06x entries: %s" % (tag[:10], vft, " ".join("%08X" % (f & 0xFFFFFFFF) for f in entries)))
    allfns.extend(entries)

# construction sites: rip-relative refs to the vftables from .text
vft_rvas = {}
for tag, col, vft, entries in table:
    r = off2rva(vft)
    if r is not None:
        vft_rvas[r] = tag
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
print("\n== construction sites (candidates for controller_ui::collect) ==")
best = None
for fb, ts in sorted(byfn.items(), key=lambda kv: -len(kv[1]))[:8]:
    fe = [e for b, e in funcs if b == fb][0]
    print("  func 0x%08X (%5d B) refs %d impl vftables" % (image_base + fb, fe - fb, len(ts)))
    if best is None:
        best = fb
if best is not None:
    fe = [e for b, e in funcs if b == best][0]
    with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\lambda-map.txt", "w") as out:
        out.write("0x%X collect_candidate\n" % (image_base + best))
        for f in sorted(set(allfns)):
            out.write("0x%X lambdafn\n" % f)
    print("\nwrote re\\cur\\lambda-map.txt (collect candidate + %d unique fn addrs)" % len(set(allfns)))
