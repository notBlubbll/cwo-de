#!/usr/bin/env python3
"""disp_scan.py - find all .text instructions whose memory displacement equals a
given constant (huge displacements are unique struct offsets, perfect xrefs).
Usage: python disp_scan.py <hexdisp> [hexdisp ...]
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
TEXT = next(s for s in secs if s[0] == '.text')
PDATA = next(s for s in secs if s[0] == '.pdata')

funcs = []
o = PDATA[3]
for i in range(0, PDATA[4], 12):
    b, en, un = struct.unpack_from('<III', d, o + i)
    if b:
        funcs.append((IMG + b, IMG + en))
funcs.sort()
import bisect
starts = [f[0] for f in funcs]

def fn_of(va):
    i = bisect.bisect_right(starts, va) - 1
    if i >= 0 and funcs[i][0] <= va < funcs[i][1]:
        return funcs[i]
    return None

disps = set(int(a, 16) for a in sys.argv[1:])

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True
code = d[TEXT[3]:TEXT[3] + TEXT[4]]
base = IMG + TEXT[1]

hits = []
for insn in md.disasm(code, base):
    for op in insn.operands:
        if op.type == capstone.x86.X86_OP_MEM and (op.mem.disp & 0xffffffff) in disps:
            hits.append((insn.address, f"{insn.mnemonic} {insn.op_str}"))
            break

print(f"{len(hits)} hits")
last_fn = None
for va, txt in hits:
    f = fn_of(va)
    if f != last_fn:
        print(f"\n== FUNC {hex(f[0])}..{hex(f[1])} ({f[1]-f[0]}B)" if f else f"\n== NO-FN @ {hex(va)}")
        last_fn = f
    print(f"  {hex(va)}: {txt}")
