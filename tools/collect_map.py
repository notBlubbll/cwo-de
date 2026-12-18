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


# .pdata function ranges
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
        if "$" in nm:  # the _Func_impl_no_alloc ones
            impls.setdefault(nm, s)
    start = i + 1
print("impl TDs:", len(impls))

table = []  # (lambda_tag, vft_rva, [fn vas])
for nm, noff in sorted(impls.items(), key=lambda kv: kv[1]):
    struct_rva = off2rva(noff - 16)
    pat = struct.pack("<I", struct_rva)
    # find the COL ref: the one whose next dwords look like {classDesc, self} RVAs
    ss = 0
    vft = None
    while True:
        j = d.find(pat, ss)
        if j < 0:
            break
        ss = j + 1
        cd = struct.unpack_from("<I", d, j + 4)[0]
        slf = struct.unpack_from("<I", d, j + 8)[0]
        if cd != 1 and rva2off(cd) is not None and rva2off(slf) is not None and slf == off2rva(j - 12):
            vft = j + 12  # COL end = vftable start
            break
    if vft is None:
        continue
    tag = nm.replace(".?AV?$_Func_impl_no_alloc@V", "").replace("@?0??collect@controller_ui@plasma@@AEAAXXZ@$$V@std@@", "")
    fns = []
    for k in range(4):
        v = struct.unpack_from("<Q", d, vft + 8 * k)[0]
        fns.append(v)
    table.append((tag, vft, fns))

print("impl vftables resolved:", len(table))
for tag, vft, fns in table[:45]:
    print("  %-10s vft=0x%06x  fns: %s" % (tag[:10], vft, " ".join("%08X" % (f & 0xFFFFFFFF) for f in fns)))

# construction sites: rip-relative refs to the impl vftables from .text
vft_rvas = {off2rva(v): tag for tag, v, f in table}
text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
from collections import defaultdict
byfn = defaultdict(set)
for pos in range(t0, t0 + trs - 4):
    v = struct.unpack_from("<I", d, pos)[0]
    if v in vft_rvas:
        target = off2rva(pos + 4) + v
        if target in vft_rvas:
            f = func_of(off2rva(pos))
            if f:
                byfn[f[0]].add(target)
print("\n== construction sites by function ==")
for fb, ts in sorted(byfn.items(), key=lambda kv: -len(kv[1]))[:8]:
    fe = [e for b, e in funcs if b == fb][0]
    print("  func 0x%08X (%5d B) refs %d impl vftables: %s" % (
        image_base + fb, fe - fb, len(ts), ",".join(sorted(vft_rvas[t] for t in ts)[:12])))
