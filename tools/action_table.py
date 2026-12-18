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


target_va = 0x180292B60  # action_use_item
pat = struct.pack("<Q", target_va)
hits = []
ss = 0
while True:
    j = d.find(pat, ss)
    if j < 0:
        break
    ss = j + 1
    rva = off2rva(j)
    if rva is None:
        continue
    hits.append((j, rva))
print("pointers to action_use_item: %d" % len(hits))
for off, rva in hits:
    print("   file 0x%X  rva 0x%X (VA 0x%X)  section %s" % (
        off, rva, image_base + rva, [s[0] for s in secs if s[3] <= off < s[3] + s[4]][0]))

# dump a window around each hit: look for a table of function pointers
for off, rva in hits[:4]:
    print()
    print("=== window around rva 0x%X ===" % rva)
    lo = off - 0x80
    for k in range(lo, off + 0x100, 8):
        v = struct.unpack_from("<Q", d, k)[0]
        tag = ""
        if image_base <= v < image_base + 0x800000:
            f = func_of(v - image_base)
            if f:
                tag = "FUN 0x%X (%d B)" % (v, f[1] - f[0])
        print("   rva 0x%-8X: 0x%016X %s" % (off2rva(k), v, tag))
