import struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import capstone

exe = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\build\release\cubeworld.exe"
d = open(exe, "rb").read()
BASE = 0x140000000

def rva2off(rva):
    # .text rva 0x1000 raw 0x400 (need fresh section table - the exe changed!)
    pe = struct.unpack_from("<I", d, 0x3c)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    opt = struct.unpack_from("<H", d, pe + 20)[0]
    for s in range(nsec):
        off = pe + 24 + opt + s * 40
        vsize, vaddr, rsize, raddr = struct.unpack_from("<IIII", d, off + 8)
        if vaddr <= rva < vaddr + vsize:
            return raddr + (rva - vaddr)
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
for crash_rva in (0x43EC0,):
    off = rva2off(crash_rva)
    print("=== crash RVA 0x%x (file offset 0x%x) ===" % (crash_rva, off or 0))
    start = max(0, off - 96)
    chunk = d[start:off + 48]
    base_va = BASE + crash_rva - (off - start)
    for ins in md.disasm(chunk, base_va):
        mark = " <<<< FAULT" if ins.address == BASE + crash_rva else ""
        print("  0x%x: %-9s %-46s%s" % (ins.address, ins.mnemonic, ins.op_str[:46], mark))
