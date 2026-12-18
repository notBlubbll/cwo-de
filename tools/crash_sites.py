import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import capstone

exe = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.exe"
d = open(exe, "rb").read()
BASE = struct.unpack_from("<Q", d, struct.unpack_from("<I", d, 0x3c)[0] + 24 + 24)[0]
pe = struct.unpack_from("<I", d, 0x3c)[0]
nsec = struct.unpack_from("<H", d, pe + 6)[0]
opt = struct.unpack_from("<H", d, pe + 20)[0]
secs = []
for s in range(nsec):
    off = pe + 24 + opt + s * 40
    name = d[off:off+8].rstrip(b"\x00").decode("ascii", "replace")
    vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, off + 8)
    secs.append((name, vaddr, vsize, raddr, rsize))
print("image base: 0x%x" % BASE)
for name, vaddr, vsize, raddr, rsize in secs:
    print("  %-8s rva 0x%-8x size 0x%-8x raw 0x%-8x" % (name, vaddr, vsize, raddr))

def rva2off(rva):
    for name, vaddr, vsize, raddr, rsize in secs:
        if vaddr <= rva < vaddr + vsize:
            return raddr + (rva - vaddr), name
    return None, None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for crash_rva in (0x32D11C, 0x448A0):
    off, sec = rva2off(crash_rva)
    print()
    print("=== crash RVA 0x%x (section %s, file offset 0x%x) ===" % (crash_rva, sec, off or 0))
    if off is None:
        print("  RVA not in any section!")
        continue
    # disassemble from 64 bytes before to find the faulting instruction + context
    start = max(0, off - 64)
    chunk = d[start:off + 48]
    base_va = BASE + crash_rva - (off - start)
    for ins in md.disasm(chunk, base_va):
        mark = " <<<< FAULT" if ins.address == BASE + crash_rva else ""
        print("  0x%x: %-9s %-42s%s" % (ins.address, ins.mnemonic, ins.op_str[:42], mark))
