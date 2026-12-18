import bisect, struct, sys
import capstone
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
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

# game::run = 0x18018C320, size 50036 (ends 0x180198694)
va = 0x18018C320
rva = va - image_base
off = rva2off(rva)
size = 50036
code = d[off:off+size]
print("== game::run (FUN_18018C320, %d B) — ALL call targets ==" % size)
seen = {}
order = []
for ins in md.disasm(code, va):
    if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        t = int(ins.op_str, 16)
        trva = t - image_base
        sz = (fmap[trva] - trva) if trva in fmap else 0
        key = t
        if key not in seen:
            seen[key] = [0, sz, ins.address]
            order.append(key)
        seen[key][0] += 1
# print in call order
for key in order:
    n, sz, first = seen[key]
    print("   FUN 0x%08X (%d B) x%d first@0x%08X" % (key, sz, n, first))
