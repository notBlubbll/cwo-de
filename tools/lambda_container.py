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
# find functions containing the lambda do_call addresses
for va in (0x18018C030, 0x18018C0C0):
    rva = va - image_base
    i = bisect.bisect_right(starts, rva) - 1
    if i >= 0 and funcs[i][0] <= rva < funcs[i][1]:
        print("0x%08X is inside FUN 0x%08X (%d B) [0x%08X..0x%08X]" % (
            va, image_base + funcs[i][0], funcs[i][1]-funcs[i][0],
            image_base + funcs[i][0], image_base + funcs[i][1]))
    else:
        # find nearest function below
        print("0x%08X: no .pdata entry (nearest below: 0x%08X)" % (va, image_base + starts[i] if i>=0 else 0))
# Also show .pdata entries around 0x18018C000
print()
print("== .pdata entries around 0x18018C000 ==")
for b, e in funcs:
    if 0x18018BF00 <= image_base + b <= 0x18018C400:
        print("   0x%08X .. 0x%08X (%d B)" % (image_base + b, image_base + e, e - b))
