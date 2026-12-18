#!/usr/bin/env python3
"""plotme27_01112.py - half-height ring RE round 3:
 1. find the function START containing the 2 stage call sites (0x10cc28,
    0x10cc4d) - scan back for int3 padding
 2. disasm the whole sampler function - how are r15/r13 (the packed
    position args) built from its inputs? (Q-format decode)
 3. find E8 callers of that sampler - how is the float height used?
    (solid/air compare - does the FRACTION matter, or is there a
    stored heightmap for the mesher?)
 4. full stage head fraction decode (the 0xf ands)"""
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

def dis(a, b, title, note_rip=True):
    print(f"\n=== {title} [{a:#x}, {b:#x}) ===")
    for ins in md.disasm(data[rva2off(a):rva2off(b)], a):
        rip_note = ""
        if note_rip:
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    tgt = ins.address + ins.size + op.mem.disp
                    rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# ---- 1. function start containing 0x10cc28: scan back for CC padding
off = rva2off(0x10cc28)
back = off
lo = None
while back > rva2off(0x10c800):
    if data[back] == 0xCC and data[back-1] == 0xCC:
        # find start of the next function after this padding run
        j = back
        while data[j] == 0xCC:
            j += 1
        lo = off2rva(j)
        break
    back -= 1
print(f"sampler function start: {lo:#x}" if lo else "start not found")

# ---- 2. disasm the sampler (up to past the second call site)
if lo:
    dis(lo, 0x10cc52 + 0x30, "SAMPLER FUNCTION (packed position build + stage calls)")

# ---- 4. stage head: fraction extraction
dis(0x1136a0, 0x1137a0, "STAGE HEAD continued (fraction decode)")

# ---- 3. E8 callers of the sampler
if lo:
    TEXT = next(s for s in SECS if s[0] == ".text")
    _tn, _tva, _tvs, _trp, _trs = TEXT
    callers = []
    for o in range(_trp, _trp + _trs - 5):
        if data[o] != 0xE8:
            continue
        rel = struct.unpack_from("<i", data, o + 1)[0]
        r = off2rva(o)
        if r is not None and r + 5 + rel == lo:
            callers.append(r)
    print(f"\nE8 callers of sampler {lo:#x}: {len(callers)}: {[hex(c) for c in callers]}")
    for c in callers[:8]:
        a = c - 0x50
        print(f"\n=== caller context around {c:#x} ===")
        for ins in md.disasm(data[rva2off(a):rva2off(c + 5)], a):
            rip_note = ""
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    tgt = ins.address + ins.size + op.mem.disp
                    rip_note = f"   -> {tgt:#x}"
            print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
