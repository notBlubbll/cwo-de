import bisect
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


def off2rva(off):
    for name, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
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


def resolve_vfts(needle_str):
    """All lambda impl TDs whose mangled name contains needle_str -> vftable RVAs."""
    needle = needle_str.encode()
    vfts = set()
    td_names = set()
    start = 0
    while True:
        i = d.find(needle, start)
        if i < 0:
            break
        start = i + 1
        s = d.rfind(b".?AV", 0, i)
        if s < 0 or i - s > 400:
            continue
        nm = d[s:d.find(b"\x00", s)].decode("ascii", errors="replace")
        if needle_str not in nm or "$" not in nm:
            continue
        td_names.add(nm)
        struct_rva = off2rva(s - 16)
        if struct_rva is None:
            continue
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
                    vfts.add((off2rva(k + 8), nm))
                break
    return vfts, td_names


text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]


def lea_sites_to(vft_rvas):
    out = []
    for pos in range(t0, t0 + trs - 6):
        if d[pos] in (0x48, 0x4C) and d[pos + 1] == 0x8D:
            modrm = d[pos + 2]
            if (modrm & 0xC7) == 0x05:
                disp = struct.unpack_from("<i", d, pos + 3)[0]
                tgt = off2rva(pos + 7) + disp
                if tgt in vft_rvas:
                    out.append(off2rva(pos))
    return out


for fn in ("action_use_item", "action_place_item"):
    vfts, names = resolve_vfts(fn)
    vft_set = {v for v, nm in vfts}
    print("== %s: %d lambda TDs, %d vftables ==" % (fn, len(names), len(vft_set)))
    sites = lea_sites_to(vft_set)
    by_func = {}
    for s in sites:
        f = func_of(s)
        key = f if f else None
        by_func.setdefault(key, 0)
        by_func[key] += 1
    for f, n in sorted(by_func.items(), key=lambda t: -t[1]):
        if f:
            print("   FUNC 0x%08X (%d B)  x%d  <-- enclosing %s" % (
                image_base + f[0], f[1] - f[0], n, fn))
        else:
            i = bisect.bisect_right(starts, s) - 1 if False else 0
            print("   (sites outside .pdata funcs)")
    print()
