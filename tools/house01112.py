#!/usr/bin/env python3
"""house01112.py - why are houses STRETCHED in the flat world? The v3
override forces the noise stage's return (used by BOTH sampler wrappers)
to the constant for ALL 42 callers - including the 22-site cluster at
0xE4-0xED that was never decoded. Find out:
  1. what system owns 0xE-0xF (strings xref into the region)
  2. how those callers consume the blender's xmm0 (dimensions? founding?
     lerp weights?)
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

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr)
    return None

TEXT = next(s for s in SECS if s[0] == ".text")
_tn, _tva, _tvs, _trp, _trs = TEXT

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

def const_note(tgt):
    off = rva2off(tgt)
    if off is None:
        return ""
    try:
        f = struct.unpack_from("<f", data, off)[0]
        if abs(f) > 1e-7 and abs(f) < 1e8:
            return f" ({f:.6g})"
    except Exception:
        pass
    return ""

# ---- 1. structure-ish strings + xrefs into 0xE0000..0x100000
print("=== 1. structure-ish strings xref'd into the 0xE-0xF region ===")
words = (b"house", b"House", b"building", b"village", b"landmark", b"city",
         b"castle", b"ruin", b"dungeon", b"tower", b"structure", b"settle",
         b"shop", b"farm", b"npc")
str_rvas = {}
for w in words:
    i = 0
    while True:
        i = data.find(w, i)
        if i < 0:
            break
        r = off2rva(i)
        if r is not None and r > 0x400000:  # .rdata only
            ctx = data[max(0, i-30):i+40]
            printable = "".join(chr(c) if 32 <= c < 127 else "." for c in ctx)
            str_rvas.setdefault(r, w.decode())
            print(f"  {w.decode():10s} @ {r:#x}: {printable}")
        i += 1
        if len([1 for v in str_rvas.values() if v == w.decode()]) > 6:
            break

# rip-scan: which 0xE-0xF sites reference those string addresses
if str_rvas:
    print("\n  rip-refs from 0xE0000-0x100000 to those strings:")
    for off in range(_trp, _trp + _trs - 12):
        b = data[off]
        if (b & 0xC7) != 0x05:
            continue
        disp = struct.unpack_from("<i", data, off + 1)[0]
        disp_rva = off + 1 - _trp + _tva
        for endk in (4, 8):
            tgt = disp_rva + endk + disp
            if tgt in str_rvas and 0xE0000 <= disp_rva - 1 < 0x100000:
                print(f"    site {disp_rva - 1:#x} -> {str_rvas[tgt]} @ {tgt:#x}")
            break

# ---- 2. context disasm around a few 0xE-cluster blender call sites
def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}{const_note(tgt)}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

for site in (0xe451b, 0xe9eb5, 0xeb468, 0xed931):
    dis(site - 70, site + 60, f"0xE-cluster blender call @ {site:#x}")
