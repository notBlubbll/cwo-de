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


# rebuild the impl vftable set (same as collect_map3)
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
vft_rvas = {}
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
            if k >= 0:
                vft_rvas[off2rva(k + 8)] = nm
            break

print("impl vftables:", len(vft_rvas))
# scan .text for 8-byte immediates == vftable VAs
from collections import defaultdict
byfn = defaultdict(set)
text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
hits = 0
for pos in range(t0, t0 + trs - 8):
    v = struct.unpack_from("<Q", d, pos)[0]
    r = v - image_base
    if r in vft_rvas:
        hits += 1
        f = func_of(off2rva(pos))
        if f:
            byfn[f[0]].add(r)
print("imm64 refs to impl vftables:", hits)
print("== functions referencing impl vftables (imm64) ==")
for fb, ts in sorted(byfn.items(), key=lambda kv: -len(kv[1]))[:10]:
    fe = [e for b, e in funcs if b == fb][0]
    print("  func 0x%08X (%5d B) refs %d vftables" % (image_base + fb, fe - fb, len(ts)))
