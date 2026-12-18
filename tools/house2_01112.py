#!/usr/bin/env python3
"""house2_01112.py - check the world-builder's OTHER sibling call sites
(0x44c12a, 0x44f190, 0x450f8c) for structure-layout signs: plot arrays,
extent math, dimension lerps - evidence that the sibling-side (macro
world builder) owns village/house LAYOUT while the main wrapper owns
the local terrain heights.
"""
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

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                off2 = rva2off(tgt)
                note = ""
                if off2 is not None:
                    try:
                        f = struct.unpack_from("<f", data, off2)[0]
                        if abs(f) > 1e-7 and abs(f) < 1e8:
                            note = f" ({f:.6g})"
                    except Exception:
                        pass
                rip_note = f"   -> {tgt:#x}{note}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

for site in (0x44c12a, 0x44f190, 0x450f8c, 0x44cdf8):
    dis(site - 110, site + 70, f"world-builder sibling call @ {site:#x}")
