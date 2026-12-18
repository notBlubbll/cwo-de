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


# .pdata -> function ranges
pdata = [s for s in secs if s[0] == ".pdata"][0]
pr0, prs = pdata[3], pdata[4]
funcs = []  # (begin_rva, end_rva)
for o in range(pr0, pr0 + prs - 11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0:
        break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]
print("functions in .pdata:", len(funcs))


def func_of(rva):
    i = bisect.bisect_right(starts, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        return funcs[i]
    return None


# collect-lambda TDs
needle = b"collect@controller_ui@plasma@@AEAAXXZ"
tds = {}
start = 0
while True:
    i = d.find(needle, start)
    if i < 0:
        break
    s = d.rfind(b".?AV", 0, i)
    if s >= 0 and i - s < 120:
        name = d[s:d.find(b"\x00", s)].decode("ascii", errors="replace")
        tds.setdefault(name, s)
    start = i + 1

td_rvas = {}
for name, off in tds.items():
    rva = off2rva(off)
    if rva is not None:
        td_rvas[rva] = name
print("collect-lambda TDs:", len(td_rvas))

# scan .text for rip-relative refs: disp field at pos P, instr ends at P+4
text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
refs = []  # (site_rva, td_rva)
for pos in range(t0, t0 + trs - 4):
    v = struct.unpack_from("<I", d, pos)[0]
    if v in td_rvas:
        target_rva = off2rva(pos + 4) + v
        if target_rva in td_rvas:
            refs.append((off2rva(pos), target_rva))
print("rip-relative refs to collect TDs:", len(refs))

from collections import Counter, defaultdict
byfunc = defaultdict(set)
for site, td in refs:
    f = func_of(site)
    if f:
        byfunc[f[0]].add(td)

print("\n== functions referencing collect-lambda TDs ==")
for fb, tds_set in sorted(byfunc.items(), key=lambda kv: -len(kv[1])):
    fe = dict(funcs)[fb] if False else [e for b, e in funcs if b == fb][0]
    print("  func 0x%08X-0x%08X (%5d B) refs %d distinct TDs" % (image_base + fb, image_base + fe, fe - fb, len(tds_set)))
    # list which lambdas
    names = sorted(td_rvas[t].replace(".?AV<", "L").replace("@?0??collect@controller_ui@plasma@@AEAAXXZ@", "")
                   .replace(".?AV?$_Func_impl_no_alloc@", "impl").replace(".?AV", "") for t in tds_set)
    print("     %s" % ", ".join(names[:20]))
