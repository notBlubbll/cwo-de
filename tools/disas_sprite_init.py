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
starts = [f[0] for f in funcs]
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
# disassemble FUN_1803A2EB0 with call annotations
rva = 0x3A2EB0
off = rva2off(rva)
end = [e for b,e in funcs if b==rva][0]
code = d[off:off+(end-rva)]
print("FUN_1803A2EB0 (%d B) — calls:" % (end-rva))
calls_seen = set()
for ins in md.disasm(code, image_base+rva):
    extra = ""
    if ins.mnemonic in ("call","jmp") and ins.op_str.startswith("0x"):
        t = int(ins.op_str, 16)
        e2 = [e for b,e in funcs if b==t-image_base]
        sz = (e2[0]-(t-image_base)) if e2 else 0
        extra = "   ; FUN_%X (%d B)" % (t, sz)
        calls_seen.add(t)
    if ins.mnemonic == "call":
        print("  %08X  call %-30s%s" % (ins.address, ins.op_str, extra))
print()
print("unique callees: %d" % len(calls_seen))
for t in sorted(calls_seen):
    e2 = [e for b,e in funcs if b==t-image_base]
    sz = (e2[0]-(t-image_base)) if e2 else 0
    print("  FUN_%X (%d B)" % (t, sz))
