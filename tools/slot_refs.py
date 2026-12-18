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


for label, disp in (("trigger_slot", 0x21C74), ("hovered_slot", 0x21CA0)):
    pat = struct.pack("<I", disp)
    print("== disp 0x%x (%s) refs in .text ==" % (disp, label))
    ss = 0
    seen = {}
    while True:
        j = d.find(pat, ss)
        if j < 0:
            break
        ss = j + 1
        rva = off2rva(j)
        if rva is None:
            continue
        f = func_of(rva)
        if f is None:
            continue
        key = f[0]
        seen.setdefault(key, 0)
        seen[key] += 1
    for fb, n in sorted(seen.items()):
        fe = [e for b, e in funcs if b == fb][0]
        print("   func 0x%08X (%5d B) x%d" % (image_base + fb, fe - fb, n))
