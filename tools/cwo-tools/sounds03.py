#!/usr/bin/env python3
"""sounds03.py - footstep RE round 3: find the PLAY path.
 1. scan .text for `lea r32, [reg*4 + 0x21/0x25/0x29/0x2d]` (category -> id base)
    and `add r32, 0x21/0x25/...` immediates
 2. disasm around hits -> the walked-on material -> category switch"""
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

hits = []
bases = (0x21, 0x25, 0x29, 0x2d, 0x31)
# lea r32, [reg*4 + disp32]: 8D /r with mod=10 rm=100 (SIB), scale=4 -> opcode 8D, modrm = 0x80|reg<<3|0x04, sib = 0x80|(idx<<3)|base
for off in range(_trp, _trp + _trs - 8):
    if data[off] != 0x8D:
        continue
    modrm = data[off + 1]
    if (modrm & 0xC7) != 0x84 and (modrm & 0xC7) != 0x44 and (modrm & 0xC7) != 0x05:
        continue
    # needs SIB
    nxt = off + 2
    if (modrm & 0xC7) == 0x84:
        sib = data[nxt]
        nxt += 1
        if (sib & 0xC0) != 0x80:  # scale 4
            continue
        disp = struct.unpack_from("<i", data, nxt)[0]
    else:
        continue
    if disp in bases:
        hits.append((off2rva(off), disp, data[off:off+8].hex()))
print(f"lea [reg*4+base] hits: {len(hits)}")
for h in hits:
    print(f"  {h[0]:#010x}  disp={h[1]:#x}  bytes={h[2]}")

# also scan for byte-array tables in .rdata: 32+ entries with values only 0..4
# (possible per-material category map)
print("\n--- candidate mat->category byte tables in .data/.rdata ---")
for name, vaddr, vsz, rptr, rsz in SECS:
    if name not in (".rdata", ".data"):
        continue
    i = rptr
    end = rptr + rsz
    while i < end - 32:
        win = data[i:i+32]
        if all(0 <= b <= 4 for b in win) and sum(1 for b in win if b) >= 8:
            print(f"  {name} rva {off2rva(i):#010x}: {win.hex(' ')}")
        i += 1

# disasm around each lea hit
for rva, disp, _ in hits[:6]:
    a = rva - 0x100
    print(f"\n=== around lea hit {rva:#x} (base {disp:#x}) ===")
    for ins in md.disasm(data[rva2off(a):rva2off(rva + 0x60)], a):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tg = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tg:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")
