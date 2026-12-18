#!/usr/bin/env python3
"""plotme31_01112.py - half-height RE round 7 (verify): find E8 callers of
the sampler 0x10c2a0 and check how rdx (x) / r8 (y) are packed:
  - 'shl rdx, 4' / movsxd + shl r?? = 64-bit UNWRAPPED x*16  -> wrapper can recover full x
  - 'shl edx, 4' 32-bit = WRAPPED -> need fallback
Also dump the first caller in full for context."""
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
callers = []
for o in range(_trp, _trp + _trs - 5):
    if data[o] != 0xE8:
        continue
    rel = struct.unpack_from("<i", data, o + 1)[0]
    r = off2rva(o)
    if r is not None and r + 5 + rel == 0x10c2a0:
        callers.append(r)
print(f"E8 callers of sampler 0x10c2a0: {len(callers)}: {[hex(c) for c in callers]}")

for idx, c in enumerate(callers[:12]):
    a = c - 0x70
    print(f"\n=== caller {idx}: around {c:#x} ===")
    for ins in md.disasm(data[rva2off(a):rva2off(c + 5)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        marker = ""
        if ins.mnemonic == "shl" and "rdx" in ins.op_str: marker = "   <<< 64-bit rdx"
        if ins.mnemonic == "shl" and "edx" in ins.op_str: marker = "   <<< 32-BIT edx (WRAP?)"
        if ins.mnemonic == "shl" and "r8" in ins.op_str: marker = "   <<< 64-bit r8"
        if ins.mnemonic == "shl" and "r8d" in ins.op_str: marker = "   <<< 32-BIT r8d (WRAP?)"
        if ins.mnemonic == "movsxd": marker = "   <<< sign-extend (64-bit lineage)"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}{marker}")
