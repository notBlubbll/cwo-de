#!/usr/bin/env python3
"""sounds14.py - footstep RE round 14: the DYN caller 0x23f3eb plays id
[rsi+0xc8270]>>1. Find every .text site referencing displacement 0xc8270
(reads AND writes) - the writer computes the material->sound mapping."""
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

# find all 4-byte occurrences of 0xc8270 in .text
sites = []
for off in range(_trp, _trp + _trs - 4):
    if struct.unpack_from("<I", data, off)[0] == 0xc8270:
        sites.append(off)
print(f"raw 0xc8270 occurrences: {len(sites)}", flush=True)

# disasm around each (start 0x20 before the disp, print 0x50)
for off in sites:
    rva_disp = off2rva(off)
    print(f"\n=== 0xc8270 disp near {rva_disp:#x} ===", flush=True)
    lo = off - 0x20
    for ins in md.disasm(data[lo:off + 0x30], off2rva(lo)):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}{rip_note}", flush=True)
