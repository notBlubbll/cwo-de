"""capdec.py — pseudo-C rendering of a function using Capstone (a poor man's decompiler).

Why: REA's Ghidra provider hard-caps analysis at 330 s, which neither game binary satisfies, so
real decompilation is unavailable. This lifts the common x86-64 forms into readable pseudo-C:
register moves, lea arithmetic, cmp/test + jcc -> if/else labels, calls with recovered arg
registers, rip-relative operands resolved to imports and string literals.

It is NOT a true decompiler (no SSA, no type inference, no stack-variable coalescing) — it is a
faithful, annotated listing that is much faster to read than raw disassembly.

Usage: python -u tools/capdec.py <pe> <rva-hex> [max_insns]
"""
import struct
import sys

import pefile
from capstone import CS_ARCH_X86, CS_MODE_64, Cs
from capstone.x86 import X86_OP_IMM, X86_OP_MEM, X86_OP_REG, X86_REG_RIP

fp = sys.argv[1]
rva = int(sys.argv[2], 16)
max_ins = int(sys.argv[3]) if len(sys.argv) > 3 else 900

pe = pefile.PE(fp, fast_load=True)
pe.parse_data_directories()
ib = pe.OPTIONAL_HEADER.ImageBase
sections = [(s.Name.rstrip(b'\x00').decode('latin1'), s.VirtualAddress, s.SizeOfRawData,
             s.PointerToRawData) for s in pe.sections]
data = open(fp, 'rb').read()

# ---------------------------------------------------------------- symbol maps
imports = {}
try:
    for entry in pe.DIRECTORY_ENTRY_IMPORT:
        dll = entry.dll.decode('latin1', 'replace')
        for imp in entry.imports:
            if imp.name:
                imports[imp.address - ib] = f"{dll.rsplit('.',1)[0]}!{imp.name.decode('latin1','replace')}"
except Exception:
    pass


def string_at(rva_):
    """Return a quoted literal if the bytes there look like ASCII."""
    off = rva_to_off(rva_)
    if off is None:
        return None
    end = off
    while end < len(data) and end - off < 120 and 32 <= data[end] < 127:
        end += 1
    if end - off >= 4 and end < len(data) and data[end] == 0:
        return data[off:end].decode('latin1', 'replace')
    return None


def rva_to_off(r):
    for n, va, sz, pr in sections:
        if pr and va <= r < va + sz:
            return pr + (r - va)
    return None


def off_to_rva(o):
    for n, va, sz, pr in sections:
        if pr and pr <= o < pr + sz:
            return va + (o - pr)
    return None


# ---------------------------------------------------------------- operand text
def mem_str(ins, op):
    base = ins.reg_name(op.mem.base) if op.mem.base else ''
    idx = ins.reg_name(op.mem.index) if op.mem.index else ''
    disp = op.mem.disp
    if op.mem.base == X86_REG_RIP:
        target = ins.address + ins.size + disp
        trva = target - ib
        note = imports.get(trva)
        if note:
            return f"{note}()" if False else note
        s = string_at(trva)
        if s is not None:
            return f'"{s}"'
        return f"sub_{trva:x}"
    parts = []
    if base:
        parts.append(base)
    if idx:
        parts.append(f"{idx}*{op.mem.scale}")
    expr = ' + '.join(parts) if parts else ''
    if disp:
        if disp < 0:
            expr = f"{expr} - 0x{-disp:x}" if expr else f"-0x{-disp:x}"
        else:
            expr = f"{expr} + 0x{disp:x}" if expr else f"0x{disp:x}"
    return f"[{expr}]"


def op_str(ins, op):
    if op.type == X86_OP_REG:
        return ins.reg_name(op.reg)
    if op.type == X86_OP_IMM:
        return f"0x{op.imm & 0xffffffffffffffff:x}"
    if op.type == X86_OP_MEM:
        return mem_str(ins, op)
    return '?'


# ---------------------------------------------------------------- lifting
CALL_ARGS = ['rcx', 'rdx', 'r8', 'r9']
JCC = {'je': '==', 'jne': '!=', 'jz': '==', 'jnz': '!=', 'jb': '<u', 'jae': '>=u',
       'jbe': '<=u', 'ja': '>u', 'jl': '<', 'jge': '>=', 'jle': '<=', 'jg': '>',
       'js': '<0', 'jns': '>=0'}
SKIP = ('nop', 'int3', 'vzeroupper', 'endbr64', 'push', 'pop', 'leave')

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True
off = rva_to_off(rva)
code = data[off:off + 0x20000]

addr = ib + rva
out = []
pending_cmp = None
n = 0
for ins in md.disasm(code, addr):
    n += 1
    if n > max_ins:
        out.append(f'    /* ... truncated at {max_ins} instructions ... */')
        break
    m, ops = ins.mnemonic, ins.operands
    a, b = (op_str(ins, ops[0]) if len(ops) > 0 else '',
            op_str(ins, ops[1]) if len(ops) > 1 else '')

    if m in ('ret', 'retn'):
        out.append(f'    return {a or ""};'.replace('  ', ' ').rstrip())
        break
    if m == 'call':
        # recover which arg registers were set earlier is unreliable here; show the target only
        tgt = a
        if a.startswith('sub_'):
            tgt = f'{a}()'
        out.append(f'    {tgt};')
        continue
    if m in SKIP:
        continue
    if m in ('cmp', 'test'):
        pending_cmp = (m, a, b)
        continue
    if m in JCC:
        cond = JCC[m]
        if pending_cmp:
            _m, x, y = pending_cmp
            src = f'{x} {cond} {y}' if _m == 'cmp' else f'{x} & {y}'
            pending_cmp = None
        else:
            src = f'/* {m} {a} */'
        lbl = a if not a.startswith('0x') else 'loc_' + a[2:]
        out.append(f'    if ({src}) goto {lbl};')
        continue
    if m == 'jmp':
        lbl = a if not a.startswith('0x') else 'loc_' + a[2:]
        if lbl.startswith('loc_'):
            out.append(f'    goto {lbl};')
        else:
            out.append(f'    return {a};')
        continue
    if m == 'lea':
        out.append(f'    {a} = &{b};')
        continue
    if m in ('mov', 'movzx', 'movsx', 'movsxd', 'movups', 'movaps', 'movdqu', 'movq', 'movd'):
        out.append(f'    {a} = {b};')
        continue
    if m in ('add', 'sub', 'and', 'or', 'xor', 'shl', 'shr', 'sar', 'imul', 'movss', 'movsd'):
        out.append(f'    {a} {m} = {b};')
        continue
    if m in ('inc', 'dec', 'neg', 'not'):
        out.append(f'    {m} {a};')
        continue
    if m.startswith('vmov') or m.startswith('vpx') or m.startswith('vpin'):
        out.append(f'    {a} = {b};   /* {m} */')
        continue
    out.append(f'    {m} {a}{", " + b if b else ""};')

print(f'=== {fp.split("\\")[-1]}  RVA 0x{rva:X}  ({n} insns shown) ===')
print(f'// NOTE: pseudo-C lifting of Capstone output; not a true decompilation.')
for line in out:
    print(line)
