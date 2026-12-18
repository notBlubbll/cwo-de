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


# gather all "shaders/"-cluster string RVAs (0x51AF79..0x51B220 rva range) + .spv strings
cluster = set()
ss = 0
while True:
    i = d.find(b"shaders/", ss)
    if i < 0:
        break
    ss = i + 1
    r = off2rva(i)
    if r:
        cluster.add(r)
for probe in (b"solid.frag", b"draw.comp", b"water.frag", b"sky.frag", b"journal.frag",
              b"fullscreen.vert", b"reset.comp", b".spv", b"solid.vert", b"metal.frag",
              b"glass.frag", b"foliage.vert", b"details.vert", b"stars.frag", b"ssao.frag",
              b"bloom-blur", b"bloom-extract", b"filter.frag", b"copy.frag", b"leaves.vert"):
    ss = 0
    while True:
        i = d.find(probe, ss)
        if i < 0:
            break
        ss = i + 1
        r = off2rva(i)
        if r and 0x51A000 < r < 0x51C400:
            cluster.add(r)

print("shader-name strings in cluster: %d" % len(cluster))

text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
by_func = {}
for pos in range(t0, t0 + trs - 6):
    if d[pos] in (0x48, 0x4C) and d[pos + 1] == 0x8D:
        modrm = d[pos + 2]
        if (modrm & 0xC7) == 0x05:
            disp = struct.unpack_from("<i", d, pos + 3)[0]
            tgt = off2rva(pos + 7) + disp
            if tgt in cluster:
                f = func_of(off2rva(pos))
                if f:
                    by_func.setdefault(f[0], set()).add(tgt)

print("functions referencing shader names: %d" % len(by_func))
for fb, tgts in sorted(by_func.items()):
    fe = [e for b, e in funcs if b == fb][0]
    names = []
    for t in sorted(tgts):
        o = rva2off = None
        for n, vaddr, vsize, raddr, rsize in secs:
            if vaddr <= t < vaddr + max(vsize, rsize):
                o = raddr + (t - vaddr)
                break
        if o is not None:
            s = d[o:d.find(b"\x00", o)]
            names.append(s.decode(errors="replace")[:28])
    print("   FUN 0x%08X (%d B) x%-3d  %s" % (image_base + fb, fe - fb, len(tgts), ", ".join(sorted(set(names))[:10])))

# the .spv string xrefs in .text (0x180221CC5 etc) - which function contains them?
print()
print("== containing function of the .spv strings at 0x180221CC5+ ==")
for probe in (b".spv",):
    ss = 0
    while True:
        i = d.find(probe, ss)
        if i < 0:
            break
        ss = i + 1
        r = off2rva(i)
        if r is None:
            continue
        f = func_of(r)
        if f:
            print("   '.spv' @rva 0x%X inside FUN 0x%08X (%d B)" % (image_base + r, image_base + f[0], f[1] - f[0]))
        else:
            # inside .text but not a pdata function - report the gap
            i2 = bisect.bisect_right(starts, r) - 1
            prev = starts[i2] if i2 >= 0 else 0
            print("   '.spv' @rva 0x%X (no pdata; prev func start 0x%X, +%d)" % (image_base + r, image_base + prev, r - prev))
