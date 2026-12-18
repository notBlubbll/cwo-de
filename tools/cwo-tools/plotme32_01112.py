#!/usr/bin/env python3
"""plotme32_01112.py - half-height RE round 8: HOW is the sampler's float
height consumed by the chunk-fill callers (0x47xxxx range)?
 - cvttss2si (floor/truncate) vs float compare vs stored heightmap
Disasm +/-0x140 around the 5 fill-range callers of sampler 0x10c2a0:
 0x475f6b, 0x479fcc, 0x47a227, 0x47a5ad, 0x47b0bc"""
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

out = []
for c in (0x475f6b, 0x479fcc):
    a, b = c - 0x40, c + 0x140
    out.append(f"\n=== fill caller of sampler, around {c:#x} [{a:#x},{b:#x}) ===")
    for ins in md.disasm(data[rva2off(a):rva2off(b)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        out.append(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

txt = "\n".join(out)
open(r"C:\Users\User\AppData\Local\Temp\opencode\plotme32-out.txt", "w", encoding="utf8").write(txt)
print(txt)
