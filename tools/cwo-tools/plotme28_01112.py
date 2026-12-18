#!/usr/bin/env python3
"""plotme28_01112.py - half-height RE round 4: find the sampler function
start containing the 2 stage call sites (0x10cc28/0x10cc4d). Wide scan
for int3 padding + fallback: dump raw bytes to eyeball. Then disasm the
sampler head (position pack build) and find ITS E8 callers."""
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

off_cc28 = rva2off(0x10cc28)

# wide scan: last run of >=2 CC bytes before 0x10cc28 (up to 64KB back)
lo_off = off_cc28
start_off = None
lim = off_cc28 - 0x10000
i = off_cc28 - 2
while i > lim:
    if data[i] == 0xCC and data[i+1] == 0xCC:
        # walk left through the CC run
        j = i
        while data[j-1] == 0xCC:
            j -= 1
        # function start = first non-CC after the run
        k = j
        while data[k] == 0xCC:
            k += 1
        start_off = k
        break
    i -= 1

if start_off:
    fs = off2rva(start_off)
    print(f"CC-padding found: sampler function start = {fs:#x}")
    # ---- disasm the sampler head (first ~0x140 bytes: position pack build)
    print(f"\n=== SAMPLER HEAD [{fs:#x}, {fs+0x140:#x}) ===")
    for ins in md.disasm(data[start_off:start_off+0x140], fs):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

    # ---- E8 callers of the sampler
    TEXT = next(s for s in SECS if s[0] == ".text")
    _tn, _tva, _tvs, _trp, _trs = TEXT
    callers = []
    for o in range(_trp, _trp + _trs - 5):
        if data[o] != 0xE8:
            continue
        rel = struct.unpack_from("<i", data, o + 1)[0]
        r = off2rva(o)
        if r is not None and r + 5 + rel == fs:
            callers.append(r)
    print(f"\nE8 callers of sampler {fs:#x}: {len(callers)}: {[hex(c) for c in callers]}")
    for c in callers[:10]:
        a = c - 0x60
        print(f"\n=== caller context around {c:#x} ===")
        for ins in md.disasm(data[rva2off(a):rva2off(c + 5)], a):
            rip_note = ""
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    tgt = ins.address + ins.size + op.mem.disp
                    rip_note = f"   -> {tgt:#x}"
            print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
else:
    print("no CC padding found in 64KB window; raw dump of the 0x200 bytes before 0x10cc28:")
    base = rva2off(0x10ca28)
    for row in range(0, 0x200, 16):
        rva = 0x10ca28 + row
        chunk = data[base+row:base+row+16]
        print(f"  {rva:#010x}  {chunk.hex(' ')}")
