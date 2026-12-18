import bisect, struct, sys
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
    name = d[o:o+8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o+8)
    secs.append((name, vaddr, vsize, raddr, rsize))
def rva2off(rva):
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None
pdata = [s for s in secs if s[0]==".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3]+pdata[4]-11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0: break
    funcs.append((b, e))
funcs.sort()
fmap = {b: e for b, e in funcs}

# dump the plasma::graphics vtable entries
vft_rva = 0x4FB758
off = rva2off(vft_rva)
print("== plasma::graphics vtable @ 0x%08X ==" % (image_base + vft_rva))
for i in range(40):
    va = struct.unpack_from("<Q", d, off + 8*i)[0]
    rva = va - image_base
    size = (fmap.get(rva, 0) - rva) if rva in fmap else 0
    if va == 0:
        break
    print("   [%2d] 0x%08X (%d B)%s" % (i, va, size, "  <-- next vtable?" if size == 0 and i > 0 and rva not in fmap else ""))
# find where this vtable's COL ends (the next vtable)
print()
# dump the interaction_button_widget vtable too
# find it via RTTI: search for interaction_button_widget TD
td_needle = b"interaction_button_widget@plasma@@"
i = d.find(td_needle)
if i >= 0:
    s = d.rfind(b".?AV", 0, i)
    nm = d[s:d.find(b"\x00", s)].decode("ascii", errors="replace")
    print("interaction_button_widget TD: %s" % nm[:80])
    struct_rva = None
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= s - 16 < raddr + rsize:
            struct_rva = vaddr + (s - 16 - raddr)
    if struct_rva:
        pat = struct.pack("<I", struct_rva)
        ss = 0
        while True:
            j = d.find(pat, ss)
            if j < 0: break
            ss = j + 1
            cd = struct.unpack_from("<I", d, j+4)[0]
            slf = struct.unpack_from("<I", d, j+8)[0]
            for n, vaddr, vsize, raddr, rsize in secs:
                if raddr <= j - 12 < raddr + rsize:
                    if cd != 1 and slf == vaddr + (j - 12 - raddr):
                        col_rva = vaddr + (j - 12 - raddr)
                        k = d.find(struct.pack("<Q", image_base + col_rva))
                        if k >= 0:
                            for n2, vaddr2, vsize2, raddr2, rsize2 in secs:
                                if raddr2 <= k + 8 < raddr2 + rsize2:
                                    ivft_rva = vaddr2 + (k + 8 - raddr2)
                                    print("   ivft rva 0x%X (VA 0x%08X)" % (ivft_rva, image_base + ivft_rva))
                                    o2 = rva2off(ivft_rva)
                                    for m in range(12):
                                        mva = struct.unpack_from("<Q", d, o2 + 8*m)[0]
                                        mrva = mva - image_base
                                        msize = (fmap.get(mrva, 0) - mrva) if mrva in fmap else 0
                                        print("      [%2d] 0x%08X (%d B)" % (m, mva, msize))
                        break
            break
