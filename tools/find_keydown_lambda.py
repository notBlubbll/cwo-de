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
def off2rva(off):
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None
pdata = [s for s in secs if s[0]==".pdata"][0]
funcs = []
for o in range(pdata[3], pdata[3]+pdata[4]-11, 12):
    b, e, u = struct.unpack_from("<III", d, o)
    if b == 0: break
    funcs.append((b, e))
funcs.sort()
starts = [f[0] for f in funcs]

# find the impl TD for controls_key_down's lambda_1
needle = b"lambda_1@?0??controls_key_down@game@plasma@@"
impls = {}
start = 0
while True:
    i = d.find(needle, start)
    if i < 0: break
    start = i + 1
    s = d.rfind(b".?AV", 0, i)
    if s < 0 or i - s > 400: continue
    nm = d[s:d.find(b"\x00", s)].decode("ascii", errors="replace")
    if "$" not in nm or "_Func_impl_no_alloc" not in nm: continue
    struct_rva = off2rva(s - 16)
    if struct_rva is None: continue
    pat = struct.pack("<I", struct_rva)
    ss = 0
    while True:
        j = d.find(pat, ss)
        if j < 0: break
        ss = j + 1
        cd = struct.unpack_from("<I", d, j+4)[0]
        slf = struct.unpack_from("<I", d, j+8)[0]
        if cd != 1 and slf == off2rva(j-12):
            col_rva = off2rva(j-12)
            k = d.find(struct.pack("<Q", image_base + col_rva))
            if k >= 0:
                vft_rva = off2rva(k+8)
                # _Do_call = vftable entry[2]
                o = rva2off(vft_rva)
                do_call = struct.unpack_from("<Q", d, o + 16)[0] - image_base
                print("controls_key_down lambda_1:")
                print("  TD: %s" % nm[:100])
                print("  vftable RVA: 0x%X (VA 0x%X)" % (vft_rva, image_base + vft_rva))
                print("  _Do_call RVA: 0x%X (VA 0x%X)" % (do_call, image_base + do_call))
                # find containing function
                i2 = bisect.bisect_right(starts, do_call) - 1
                if i2 >= 0 and funcs[i2][0] <= do_call < funcs[i2][1]:
                    print("  containing func: 0x%08X (%d B)" % (image_base + funcs[i2][0], funcs[i2][1]-funcs[i2][0]))
            break
    break
