#!/usr/bin/env python3
"""sounds16.py - dump the function containing the 16 calls to 0x185740
(0x16a116..0x16a368) - suspected unrolled material->sound switch."""
import struct
import capstone
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

def pe_sections(d):
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    sec0 = pe + 24 + optsz
    secs = []
    for i in range(nsec):
        o = sec0 + 40 * i
        name = d[o:o+8].rstrip(b"\0").decode()
        vsz, vaddr, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((name, vaddr, vsz, rptr, rsz))
    return secs

SECS = pe_sections(data)
def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d2 = rva - vaddr
            if d2 < rsz:
                return rptr + d2
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

# find function start: scan backwards from 0x16a116 for CC padding / prologue
off = rva2off(0x16a116)
i = off
while i > off - 0x800:
    if data[i] == 0xCC and data[i-1] == 0xCC:
        break
    i -= 1
start = i + 2
start_rva = None
for name, vaddr, vsz, rptr, rsz in SECS:
    if rptr <= start < rptr + rsz:
        start_rva = vaddr + (start - rptr)
print(f"function start ~{start_rva:#x}, dump to 0x16a3c0:", flush=True)
off = rva2off(start_rva)
for ins in md.disasm(data[off:rva2off(0x16a3c0)], start_rva):
    rip_note = ""
    for op in ins.operands:
        if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
            tg = ins.address + ins.size + op.mem.disp
            rip_note = f"   -> {tg:#x}"
    print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}", flush=True)
