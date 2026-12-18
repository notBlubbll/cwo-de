#!/usr/bin/env python3
"""plotme6_01112.py - find the WOOD/LEAVES/STONE material ids:
  list ALL callers of the voxel writer 0x10E830, then disasm the ones in
  the feature/tree region (0x2D-0x2F) hunting for `mov byte [..], imm8`
  material writes right before the calls.
"""
import struct
import capstone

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

def callers(target):
    out = []
    for off in range(_trp, _trp + _trs - 5):
        op = data[off]
        if op not in (0xE8, 0xE9):
            continue
        rel = struct.unpack_from("<i", data, off + 1)[0]
        r = off2rva(off)
        if r is not None and r + 5 + rel == target:
            out.append(r)
    return out

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

wcallers = callers(0x10E830)
print(f"callers of voxel writer 0x10E830 ({len(wcallers)}):")
for c in wcallers:
    print(f"  {c:#x}")

# disasm context around each caller hunting for material byte immediates
print("\n=== context scan for material byte writes ===")
for c in wcallers:
    off = rva2off(c - 96)
    if off is None: continue
    code = data[off:off + 96 + 48]
    mats = []
    for ins in md.disasm(code, c - 96):
        # mov byte ptr [..], imm8  (C6 /0 ib) or mov r8b, imm8 (B0+r ib)
        if ins.mnemonic == "mov" and ins.op_str.startswith("byte ptr"):
            parts = ins.op_str.split(", ")
            if len(parts) == 2 and parts[1].startswith("0x"):
                try:
                    v = int(parts[1], 16)
                    if v < 32:
                        mats.append(f"{ins.address:#x}: mat imm {v}")
                except ValueError:
                    pass
    if mats:
        print(f"caller {c:#x}:")
        for m in mats:
            print(f"    {m}")
