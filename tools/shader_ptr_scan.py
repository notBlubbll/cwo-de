import bisect
import re as _re
import struct
import sys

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
    name = d[o:o + 8].rstrip(b"\x00").decode()
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, o + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))


def rva2off(rva):
    for n, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + max(vsize, rsize):
            return raddr + (rva - vaddr)
    return None


def off2rva(off):
    for n, vaddr, vsize, raddr, rsize in secs:
        if raddr <= off < raddr + rsize:
            return vaddr + (off - raddr)
    return None


# 1) find .rdata/.data qwords pointing INTO the shader string cluster (rva 0x51A000..0x51C400)
lo, hi = 0x51A000, 0x51C400
ptr_sites = []
for s in secs:
    if s[0] not in (".rdata", ".data", ".dataref"):
        continue
    o0, o1 = s[3], s[3] + s[4]
    for off in range(o0, o1 - 7, 8):
        v = struct.unpack_from("<Q", d, off)[0]
        if image_base + lo <= v < image_base + hi:
            ptr_sites.append((off2rva(off), v - image_base))
print("qword pointers into shader-string cluster: %d" % len(ptr_sites))
for rva, tgt in ptr_sites[:40]:
    o = rva2off(tgt)
    s = d[o:d.find(b"\x00", o)].decode(errors="replace")[:40]
    print("   @rva 0x%-8X -> 0x%-8X %r" % (rva, tgt, s))

# 2) disassemble FUN_18021F340 head (the shader pipeline builder)
print()
print("===== FUN_18021F340 (17296 B) head =====")
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
rva = 0x21F340
off = rva2off(rva)
code = d[off:off + 0x150]
n = 0
for ins in md.disasm(code, image_base + rva):
    extra = ""
    if ins.mnemonic == "lea" and "rip" in ins.op_str:
        m = _re.search(r"\[rip ([+-]) (0x[0-9a-f]+)\]", ins.op_str)
        if m:
            delta = int(m.group(2), 16) * (1 if m.group(1) == "+" else -1)
            t = ins.address + ins.size + delta
            o = rva2off(t - image_base)
            s = d[o:o + 48].split(b"\x00")[0].decode(errors="replace") if o is not None else ""
            extra = "   ; -> 0x%X %r" % (t, s[:36])
    print("  %08X  %-8s %-40s%s" % (ins.address, ins.mnemonic, ins.op_str, extra))
    n += 1
    if n >= 60:
        break
