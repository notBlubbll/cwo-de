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
fmap = {b: e - b for b, e in funcs}
for va, label in ((0x180207bf0, "widget submission"), (0x18031d040, "game::run big callee x2"),
                  (0x18015ea20, "per-frame subsystem A"), (0x1801597a0, "per-frame subsystem B"),
                  (0x180158220, "per-frame subsystem C"), (0x18015fd00, "per-frame subsystem D"),
                  (0x18015b840, "game::run big callee 10711B"), (0x18020fe40, "x32-called (32 entities?)"),
                  (0x180167ea0, "game::run 2437B"), (0x18020ef20, "game::run 1372B")):
    rva = va - image_base
    sz = fmap.get(rva, 0)
    print("  0x%08X (%s): %d B" % (va, label, sz))
