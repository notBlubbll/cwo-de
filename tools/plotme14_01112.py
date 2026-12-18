#!/usr/bin/env python3
"""plotme14_01112.py - how do the surviving trees/rocks/plants reach the
voxel grid? Two suspects:
 1. INDIRECT calls: rip-relative LEA/MOV referencing 0x10E830
    (function-pointer calls - invisible to the E8 call-site hooks).
    -> found = entry hook on the writer body is the fix.
 2. A twin writer with a different prologue: scan for the distinctive
    tile stride 0x90D20 (imul imm32 = 69 .. 20 0D 09 00) and other
    tile-grid accessors; compare shapes.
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

# ---- 1. rip-relative references (lea/mov) to 0x10E830 across ALL exec sections
print("=== rip-relative references to 0x10E830 (indirect calls) ===")
refs = []
for name, vaddr, vsz, rptr, rsz in SECS:
    if not (name.startswith(".text") or name.startswith(".rdata")):
        continue
    if name.startswith(".rdata"):
        # raw 8-byte pointers in .rdata
        for off in range(rptr, rptr + rsz - 8):
            v = struct.unpack_from("<Q", data, off)[0]
            if 0x180000000 <= v or v == 0x10E830:
                pass  # rvas in .rdata would be image-relative for relocs - skip
        continue
    off = rptr
    end = rptr + rsz
    code = data[rptr:end]
    for ins in md.disasm(code, vaddr):
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                if tgt == 0x10E830:
                    refs.append((ins.address, ins.mnemonic, ins.op_str))
for a, m, o in refs:
    print(f"  {a:#x}: {m} {o}")
print(f"({len(refs)} references)")

# ---- 2. imul with 0x90D20 + bare 0x90D20 immediates in .text
print("\n=== 0x90D20 stride users (tile-grid accessors) ===")
pat = bytes([0x20, 0x0D, 0x09, 0x00])
i = _trp
hits = []
while True:
    i = data.find(pat, i, _trp + _trs)
    if i < 0:
        break
    # opcode context: 69 /r ib (imul imm32) or 81 /x (cmp/add imm32) or C7 (mov imm32)
    ctx = data[max(_trp, i - 4):i]
    if len(ctx) >= 2 and (ctx[-2] in (0x69, 0x81, 0xC7) or ctx[-1] in (0x69, 0x81, 0xC7)):
        r = off2rva(i)
        if r:
            hits.append(r)
    i += 1
print(f"  {[hex(h) for h in hits]}")

# disasm the region around each hit to identify the function (find head)
def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    if off is None:
        print(f"  (bad range {rva_start:#x})")
        return
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}")

for h in hits:
    if abs(h - 0x10E830) < 0x1000:
        print(f"\n(hit {h:#x} = inside the writer itself, skip)")
        continue
    dis(max(h - 0x60, 0x1000), h + 0x20, f"context around 0x90D20 use @ {h:#x}")
