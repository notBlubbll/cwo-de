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
    secs.append((name, vaddr, vsize, raddr, raddr, rsize))


def off2rva(off):
    for s in secs:
        if s[4] <= off < s[4] + s[5]:
            return s[1] + (off - s[4])
    return None


pdata = [s for s in secs if s[0] == ".pdata"][0]
pr0, prs = pdata[4], pdata[5]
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


# all rip-relative lea targeting the action_use_item VA
text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[4], text[5]
targets = {0x180292B60 - image_base, 0x180188E40 - image_base}  # use_item, place_item
found = []
for pos in range(t0, t0 + trs - 6):
    if d[pos] in (0x48, 0x4C) and d[pos + 1] == 0x8D:
        modrm = d[pos + 2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", d, pos + 3)[0]
            tgt = off2rva(pos + 7) + disp
            if tgt in targets:
                f = func_of(off2rva(pos))
                found.append((off2rva(pos), tgt, f))
for site, tgt, f in found:
    fs = "FUN 0x%X (%d B)" % (image_base + f[0], f[1] - f[0]) if f else "no pdata"
    print("lea@0x%08X -> 0x%08X  inside %s" % (image_base + site, image_base + tgt, fs))
