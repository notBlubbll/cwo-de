#!/usr/bin/env python3
"""plotme20_01112.py - FULL material census:
 1. all material-SET bitmasks (mov r32,imm32; bt) -> category sets
 2. hardcoded vox imm32 stores (C7 /0) -> writer palettes per region
 3. movzx mat + cmp imm -> per-material special cases
 4. surface decider mat computation (writes to out+0xC)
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

# ---- 1. material-set bitmasks: mov r32,imm32 ... 0F A3 (bt r/m,r)
print("=== material-SET bitmasks (mov r32,imm + bt) ===")
i = _trp
masks = {}
while True:
    i = data.find(b"\x0f\xa3", i + 1, _trp + _trs)
    if i < 0:
        break
    # look back up to 14 bytes for B8+r imm32 or 41 B8+r imm32
    val = None
    for back in range(6, 15):
        j = i - back
        if j < _trp:
            break
        b = data[j]
        if 0xB8 <= b <= 0xBF and i - j == 5:
            val = struct.unpack_from("<I", data, j + 1)[0]
            break
        if b == 0x41 and 0xB8 <= data[j+1] <= 0xBF and i - j == 6:
            val = struct.unpack_from("<I", data, j + 2)[0]
            break
    if val is None:
        continue
    if val == 0 or val >= (1 << 22):
        continue
    rva = off2rva(i)
    masks.setdefault(val, []).append(rva)

def maskstr(v):
    return "{" + ",".join(str(k) for k in range(22) if v & (1 << k)) + "}"

for v in sorted(masks, key=lambda v: -len(masks[v])):
    print(f"  mask {v:#010x} = mats {maskstr(v)}   x{len(masks[v])}  e.g. {masks[v][0]:#x}")

# ---- 2. hardcoded vox imm32 stores: C7 /0 with imm32 = mat<<24 | rgb
print("\n=== hardcoded vox imm32 stores (mat<<24|b<<16|g<<8|r) ===")
i = _trp
n = 0
while n < 80:
    i = data.find(b"\xc7", i + 1, _trp + _trs)
    if i < 0:
        break
    modrm = data[i+1]
    if (modrm & 0x38) != 0x00:
        continue
    mod = modrm & 0xC0
    ln = {0: 0, 0x40: 1, 0x80: 4}.get(mod)
    if ln is None:
        continue
    pos = i + 2
    if (modrm & 7) == 4:
        pos += 1 + {0: 0, 0x40: 1, 0x80: 4}.get(data[i+2] & 7, 0)
    pos += ln
    imm = struct.unpack_from("<I", data, pos)[0]
    mat = imm >> 24
    if mat < 1 or mat > 21:
        continue
    if (imm & 0xFFFFFF) == 0:
        continue
    rva = off2rva(i)
    r, g, b, = imm & 0xFF, (imm >> 8) & 0xFF, (imm >> 16) & 0xFF
    print(f"  {rva:#010x}  imm={imm:#010x} -> rgb=({r},{g},{b}) mat={mat}")
    n += 1

# ---- 3. movzx mat + cmp imm (special cases)
print("\n=== per-material special cases (movzx [..+3] then cmp) ===")
i = _trp
found = 0
while found < 70:
    i = data.find(b"\x0f\xb6", i + 1, _trp + _trs)
    if i < 0:
        break
    b = data[i+2]
    if (b & 0xC0) != 0x40 or (b & 7) == 4:
        continue
    if data[i+3] != 3:
        continue
    rva = off2rva(i)
    if rva is None:
        continue
    ins_list = list(md.disasm(data[i:i+80], rva))[:14]
    for ins in ins_list[1:]:
        if ins.mnemonic in ("cmp", "sub"):
            ops = ins.op_str.split(",")
            if len(ops) == 2 and ops[1].strip().startswith("0x"):
                try:
                    imm = int(ops[1].strip(), 16)
                except ValueError:
                    continue
                if 0 < imm <= 21:
                    print(f"  {rva:#010x}  mat-test vs {imm}   ({ins.mnemonic} {ins.op_str})")
                    found += 1
                break
            elif len(ops) == 2 and ops[1].strip().isdigit():
                imm = int(ops[1].strip())
                if 0 < imm <= 21:
                    print(f"  {rva:#010x}  mat-test vs {imm}   ({ins.mnemonic} {ins.op_str})")
                    found += 1
                break
        elif ins.mnemonic in ("and", "or", "jmp", "ret", "call") and ins is not ins_list[1]:
            continue

# ---- 4. surface decider: mat writes (out+0xC) + feeding constants
print("\n=== surface decider 0xDE7E0: mat computation ===")
off = rva2off(0xDE7E0)
# find function extent: disasm until ret/int3 padding, cap 0x1000
ins_gen = md.disasm(data[off:off+0x1400], 0xDE7E0)
lines = []
for idx, ins in enumerate(ins_gen):
    lines.append((idx, ins))
    if ins.mnemonic == "ret" and data[off + sum(x.size for _, x in lines):][:1] in (b"\xcc", b"\x90"):
        break
lastmat = 0
for idx, ins in lines:
    show = False
    if "+ 0xc]" in ins.op_str and ins.mnemonic.startswith("mov"):
        show = True
    if ins.mnemonic in ("mov", "lea", "imul", "and", "add", "or", "setcc", "cmov") and any(
            c in ins.op_str for c in ("0xc]", "r15", "dil", "sil")):
        show = show or "+ 0xc]" in ins.op_str
    if show:
        print(f"  {ins.address:#010x}  {ins.mnemonic:10s} {ins.op_str}")
