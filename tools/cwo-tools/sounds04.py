#!/usr/bin/env python3
"""sounds04.py - footstep RE round 4: map the audio API and find the PLAY path.
 1. water registration IDs (disasm 0x14b7b0..0x14b820)
 2. disasm the audio module around 0x185550 -> find sibling PLAY-by-id fn
 3. E8-xref every function prologue candidate in 0x185400..0x185a00;
    the play fn is the one with MANY callers
 4. scan .text for id computations: lea [reg*4+disp8/disp32 base],
    lea [reg+base], add reg,imm with imm in {0x21,0x25,0x29,0x2d,0x31}"""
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

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True
TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

def dis(rva_start, nbytes):
    out = []
    off = rva2off(rva_start)
    for ins in md.disasm(data[off:off+nbytes], rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        out.append(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
    return "\n".join(out)

# 1. water registrations
print("=== water registrations 0x14b7b0..0x14b820 ===")
print(dis(0x14b7b0, 0x70))

# 2. audio API surface around 0x185550
print("\n=== audio module 0x185400..0x185b00 (prologues + calls) ===")
print(dis(0x185400, 0x700))

# 3. E8 xref count for every 0x10-aligned address in the module range
print("\n=== E8 xref counts for addresses 0x185400..0x185b00 ===")
xrefs = {}
for off in range(_trp, _trp + _trs - 5):
    if data[off] == 0xE8:
        rel = struct.unpack_from("<i", data, off + 1)[0]
        tgt = off2rva(off) + 5 + rel
        if 0x185400 <= tgt < 0x185b00:
            xrefs.setdefault(tgt, []).append(off2rva(off))
for tgt in sorted(xrefs):
    print(f"  fn {tgt:#010x}: {len(xrefs[tgt])} callers")
