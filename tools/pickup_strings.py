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


# broad string census: interaction-relevant words
words = [b"hovered", b"Hovered", b"take", b"Take", b"interact", b"Interact", b"interacti",
         b"pickup", b"Pickup", b"drop", b"Drop", b"loot", b"Loot", b"carry", b"Carry",
         b"mount", b"Mount", b"pet", b"Pet", b"vacuum", b"Magnet", b"collect", b"Collect"]
found = {}
for w in words:
    ss = 0
    while True:
        i = d.find(w, ss)
        if i < 0:
            break
        s = i
        while s > 0 and 32 <= d[s - 1] < 127:
            s -= 1
        e = i + len(w)
        while e < len(d) and 32 <= d[e] < 127:
            e += 1
        txt = d[s:e].decode("ascii", errors="replace")
        if 4 <= len(txt) <= 90 and d[s - 1] == 0 if s > 0 else True:
            found.setdefault(txt, set()).add(i)
        ss = i + 1
print("== candidate strings ==")
for txt, offs in sorted(found.items()):
    print("  0x%08x x%d  %r" % (sorted(offs)[0], len(offs), txt))
