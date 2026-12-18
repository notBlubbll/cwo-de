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


strings = [b"icon-take.cub", b"Use / Interact", b"button-keyboard-interact.cub",
           b"button-gamepad-interact.cub", b"sounds/pickup.wav"]
targets = {}
for s in strings:
    ss = 0
    while True:
        i = d.find(s, ss)
        if i < 0:
            break
        rva = off2rva(i)
        if rva is not None:
            targets[rva] = s.decode()
        ss = i + 1
print("string rvas:", {hex(k): v for k, v in targets.items()})

text = [s for s in secs if s[0] == ".text"][0]
t0, trs = text[3], text[4]
from collections import defaultdict
byfn = defaultdict(list)
for pos in range(t0, t0 + trs - 4):
    disp = struct.unpack_from("<I", d, pos)[0]
    target = off2rva(pos + 4) + disp
    if target in targets:
        f = func_of(off2rva(pos))
        if f:
            byfn[f[0]].append((targets[target], off2rva(pos)))
print("== code refs to interact strings ==")
for fb, lst in sorted(byfn.items(), key=lambda kv: -len(kv[1])):
    fe = [e for b, e in funcs if b == fb][0]
    print("func 0x%08X (%d B):" % (image_base + fb, fe - fb))
    for name, site in lst:
        print("   %-32s ref@0x%08x" % (name, image_base + site))
