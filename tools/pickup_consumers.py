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


def callers_of(target_va):
    target_rva = target_va - image_base
    out = []
    text = [s for s in secs if s[0] == ".text"][0]
    t0, trs = text[3], text[4]
    for pos in range(t0, t0 + trs - 5):
        if d[pos] == 0xE8:
            rel = struct.unpack_from("<i", d, pos + 1)[0]
            if off2rva(pos + 5) + rel == target_rva:
                f = func_of(off2rva(pos))
                if f:
                    out.append((image_base + off2rva(pos), f))
    return out


TARGETS = (
    ("wait-for-publish FUN_180126710", 0x180126710),
    ("drain FUN_1801264D0", 0x1801264D0),
    ("publisher FUN_1801267B0", 0x1801267B0),
    ("diagnostics FUN_1801268F0", 0x1801268F0),
)
for name, va in TARGETS:
    print("== callers of %s ==" % name)
    for site, f in callers_of(va):
        print("   call@0x%08X  in func 0x%08X (%d B)" % (site, image_base + f[0], f[1] - f[0]))
    print()
