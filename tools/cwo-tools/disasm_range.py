#!/usr/bin/env python3
"""disasm_range.py - annotated capstone disassembly of a VA range in the game DLL.
Usage: python disasm_range.py <start_va_hex> <end_va_hex> [out_file]
Annotates: rip-relative targets (lea/mov), call/jmp targets, string previews.
"""
import struct, sys, os
import capstone

PATH = os.environ.get("CWODLL", r"C:\Tools\ghidra-work\cubeworld-avx2.codeonly.dll")
IMG = 0x180000000
d = open(PATH, 'rb').read()

e = struct.unpack_from('<I', d, 0x3C)[0]
coff = e + 4
nsec = struct.unpack_from('<H', d, coff + 2)[0]
opt = struct.unpack_from('<H', d, coff + 16)[0]
secs = []
so = coff + 20 + opt
for i in range(nsec):
    nm = d[so:so+8].rstrip(b'\0').decode()
    vsz, va, rsz, ra = struct.unpack_from('<IIII', d, so + 8)
    secs.append((nm, va, vsz, ra, rsz))
    so += 40

def va2off(va):
    r = va - IMG
    for n, v, vsz, ra, rsz in secs:
        if v <= r < v + vsz:
            return ra + (r - v)
    return None

def sec_of(va):
    r = va - IMG
    for n, v, vsz, ra, rsz in secs:
        if v <= r < v + vsz:
            return n
    return None

def peek_str(va, maxlen=48):
    o = va2off(va)
    if o is None: return None
    b = d[o:o+maxlen]
    # printable ascii run
    s = bytearray()
    for c in b:
        if 32 <= c < 127:
            s.append(c)
        else:
            break
    if len(s) >= 4:
        return s.decode('ascii', 'replace')
    return None

start = int(sys.argv[1], 16)
end = int(sys.argv[2], 16)
out_path = sys.argv[3] if len(sys.argv) > 3 else None

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True
md.syntax = capstone.CS_OPT_SYNTAX_INTEL

o = va2off(start)
code = d[o:va2off(end)]
lines = []
for insn in md.disasm(code, start):
    txt = f"{insn.address:x}  {insn.mnemonic:<8} {insn.op_str}"
    note = ""
    # rip-relative annotation
    if 'rip' in insn.op_str:
        for op in insn.operands:
            if op.type == capstone.x86.X86_OP_MEM and op.mem.base == capstone.x86.X86_REG_RIP:
                tgt = insn.address + insn.size + op.mem.disp
                note = f"  ; -> {tgt:x} [{sec_of(tgt) or '?'}]"
                s = peek_str(tgt)
                if s: note += f' "{s}"'
                break
    # direct call/jmp annotation
    elif insn.group(capstone.x86.X86_GRP_CALL) or insn.mnemonic in ('jmp',):
        for op in insn.operands:
            if op.type == capstone.x86.X86_OP_IMM:
                tgt = op.imm
                if tgt > IMG:
                    note = f"  ; -> {tgt:x} [{sec_of(tgt) or '?'}]"
                break
    lines.append(txt + note)

out = "\n".join(lines)
if out_path:
    open(out_path, 'w').write(out)
    print(f"wrote {len(lines)} insns to {out_path}")
else:
    print(out)
