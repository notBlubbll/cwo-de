import struct, bisect, sys, time
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import capstone

root = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
d = open(root + r"\re\cur\cubeworld-avx2.dll", "rb").read()
BASE = 0x180000000
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", off and d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
text = [s for s in secs if s[0] == ".text"][0]
tname, tvaddr, tvsize, traddr, trsize = text
pdata = [s for s in secs if s[0] == ".pdata"][0]
funcs = []
for i in range(pdata[4] // 12):
    s_rva, e_rva, u = struct.unpack_from("<III", d, pdata[3] + i * 12)
    funcs.append((s_rva, e_rva))
funcs.sort()
print("functions: %d, text size: %d B" % (len(funcs), trsize))

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
t0 = time.time()
out = open(root + r"\re\cur\text-disasm.txt", "w", encoding="utf-8", errors="replace")
ninstr = 0
for fi, (s_rva, e_rva) in enumerate(funcs):
    off = traddr + (s_rva - tvaddr)
    size = min(e_rva - s_rva, traddr + trsize - off)
    if off < traddr or size <= 0:
        continue
    code = d[off:off + size]
    fva = BASE + s_rva
    for ins in md.disasm(code, fva):
        out.write("%x %x %s %s\n" % (fva, ins.address - BASE, ins.mnemonic, ins.op_str))
        ninstr += 1
    if fi % 500 == 0:
        print("  %d/%d functions, %d instr, %.0fs" % (fi, len(funcs), ninstr, time.time() - t0))
out.close()
print("DONE: %d instructions in %.0fs" % (ninstr, time.time() - t0))
