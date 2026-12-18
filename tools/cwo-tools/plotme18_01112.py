#!/usr/bin/env python3
"""plotme18_01112.py - the engine MATERIAL system: ids, uses, rgb semantics.
Known: vox = {R,G,B,MAT}; decider 0xDE7E0 outputs {rgb floats x3, mat @ +0xC};
mesher transparent set {0,10,20} = bitmask 0x100401; terrain mats 5/6/9/21,
feature mats 1/4/6/8/11; tuft-skip mats 17/21.
Find:
 1. where bitmask 0x100401 is used -> the property-mask tests (solid etc.)
 2. the mesher call site 0x476E03 band -> how {rgb, mat} becomes vertex data
 3. the tuft-check band 0x4776F0..0x4777F0 -> more mat constants
 4. mat-indexed tables: movzx reg,[..+3] followed by table index (stride/imul)
 5. `and reg,0x1F` sites -> mat masking (id count evidence)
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

def dis(rva_start, rva_end, title):
    off = rva2off(rva_start)
    if off is None:
        print(f"(bad range {rva_start:#x})")
        return
    code = data[off:off + (rva_end - rva_start)]
    print(f"\n=== {title} [{rva_start:#x}, {rva_end:#x}) ===")
    for ins in md.disasm(code, rva_start):
        rip_note = ""
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                tgt = ins.address + ins.size + op.mem.disp
                rip_note = f"   -> {tgt:#x}"
        print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# ---- 1. uses of the transparent bitmask 0x100401 (and nearby masks)
pat = struct.pack("<I", 0x100401)
i = _trp
print("=== 0x100401 (transparent set {0,10,20}) sites ===")
while True:
    i = data.find(pat, i, _trp + _trs)
    if i < 0:
        break
    r = off2rva(i)
    # print context around; instruction may use imm32 with different opcode pos
    print(f"  rva {r:#x}  bytes around: {data[i-8:i+8].hex()}")
    i += 1

# ---- 2. mesher decider call site band (vertex build)
dis(0x476DC0, 0x476F20, "mesher decider call site 0x476E03 band")

# ---- 3. tuft-check band
dis(0x477740, 0x4777F8, "tuft-check band (mat 17/21 + hardcoded tuft)")

# ---- 4. mat-indexed tables: movzx r32, byte [reg+3] then table index
print("\n=== mat-byte (vox+3) readers with a table index within 12 insns ===")
count = 0
i = _trp
while count < 60:
    # 0F B6 modrm 03  (movzx r32, byte [rm + 3], mod=01)
    i = data.find(b"\x0f\xb6", i + 1, _trp + _trs)
    if i < 0:
        break
    b = data[i+2]
    if (b & 0xC0) != 0x40 or (b & 7) == 4:   # need mod=01, no SIB
        continue
    if data[i+3] != 3:
        continue
    rva = off2rva(i)
    if rva is None:
        continue
    # disassemble forward 12 insns, look for rip-rel table access or imul
    code = data[i:i+96]
    ins_list = list(md.disasm(code, rva))[:12]
    hit = False
    for ins in ins_list[1:]:
        if ins.mnemonic in ("imul",) or (ins.mnemonic == "lea" and "*" in ins.op_str):
            hit = True
        for op in ins.operands:
            if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                hit = True
    if hit:
        count += 1
        print(f"\n-- site {rva:#x}")
        for ins in ins_list[:8]:
            rip_note = ""
            for op in ins.operands:
                if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
                    tgt = ins.address + ins.size + op.mem.disp
                    rip_note = f"   -> {tgt:#x}"
            print(f"  {ins.address:#010x}  {ins.mnemonic:12s} {ins.op_str}{rip_note}")

# ---- 5. `and reg, 0x1F` sites (mat masking evidence)
print("\n=== and r32, 0x1F sites ===")
n = 0
for pat2 in (b"\x24\x1f", b"\x25\x1f\x00\x00\x00"):
    i = _trp
    while n < 30:
        i = data.find(pat2, i + 1, _trp + _trs)
        if i < 0:
            break
        rva = off2rva(i)
        # 24 1F = and al,0x1f ; 81 E? 1F.. = and r32 ; 83 E? 1F = and r32,0x1f
        ctx = data[max(_trp,i-6):i+10].hex()
        print(f"  rva {rva:#x}  ctx {ctx}")
        n += 1
