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
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3] + pdata[4] - 11, 12):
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


# containing functions of ".cub" refs and "sprites/" refs
text = [s for s in secs if s[0] == ".text"][0]
t_lo, t_hi = text[1], text[1] + text[2]
print("== .text rva range: 0x%X .. 0x%X ==" % (t_lo, t_hi))
from collections import Counter
cub_funcs = Counter()
sprites_funcs = Counter()
ss = 0
while True:
    i = d.find(b".cub", ss)
    if i < 0:
        break
    ss = i + 1
    r = off2rva(i)
    if r and t_lo <= r < t_hi:
        f = func_of(r)
        if f:
            cub_funcs[f[0]] += 1
ss = 0
while True:
    i = d.find(b"sprites/", ss)
    if i < 0:
        break
    ss = i + 1
    r = off2rva(i)
    if r and t_lo <= r < t_hi:
        f = func_of(r)
        if f:
            sprites_funcs[f[0]] += 1

print("== functions containing '.cub' string literals ==")
for fb, n in cub_funcs.most_common(12):
    fe = [e for b, e in funcs if b == fb][0]
    print("   FUN 0x%08X (%d B) x%d" % (image_base + fb, fe - fb, n))
print()
print("== functions containing 'sprites/' string literals ==")
for fb, n in sprites_funcs.most_common(12):
    fe = [e for b, e in funcs if b == fb][0]
    print("   FUN 0x%08X (%d B) x%d" % (image_base + fb, fe - fb, n))
