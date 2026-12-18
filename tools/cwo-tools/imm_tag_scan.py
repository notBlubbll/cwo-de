#!/usr/bin/env python3
"""imm_tag_scan.py - capstone sweep of .text for creation-flow wire-tag immediates.

Collects every instruction whose immediate equals one of the hunted tag values
(16-bit form or 32-bit packed (flags<<16)|tag form), groups hits by .pdata
function, and prints function -> tags. Targets the code that BUILDS the c2s
appearance uploads (0x09bf snapshot, 0x7606 slider key, ...) and the code that
PARSES the s2c ack/region families (0x586d.., 0x4e6a sheet).
"""
import struct
import capstone

PATH = r"C:\Tools\ghidra-work\cubeworld-avx2.codeonly.dll"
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

# .pdata function bounds
funcs = []  # (start_va, end_va)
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

# hunted immediates: (16-bit tag, packed 32-bit forms)
HUNT16 = {0x09bf, 0x7606, 0x2594, 0x3119, 0x09da, 0x0b2e, 0x0b66, 0x0e9a,
          0x586d, 0x586f, 0x5871, 0x588c, 0x4e6a, 0x4e6e, 0x4e70, 0x0980,
          0x1c5, 0x806, 0x809, 0x7fa, 0x812, 0x820, 0x0ee1, 0x124d}
HUNT32 = set()
for t in HUNT16:
    for fl in (1, 2, 3, 4, 5, 6):
        HUNT32.add((fl << 16) | t)
HUNT32 |= {0x000109bf, 0x00030013, 0x0001001c, 0x00010012, 0x00010014, 0x0002001b}

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
md.detail = True

hits = {}   # (fnstart, fnend) -> [(va, tagtxt, insn)]
start_raw, raw_len = TEXT[3], TEXT[4]
code = d[start_raw:start_raw + raw_len]
base = IMG + TEXT[1]
count = 0
for insn in md.disasm(code, base):
    count += 1
    m = insn.mnemonic
    if m[0] == 'j' or m.startswith("loop") or m in ("call", "ret"):
        continue
    imms = set()
    for op in insn.operands:
        if op.type == capstone.x86.X86_OP_IMM:
            v = op.imm & 0xffffffff
            if (v & 0xffff0000) == 0:      # pure 16-bit imm
                imms.add(v)
            imms.add(v)
    for v in imms:
        if v in HUNT32 or (v in HUNT16 and (v & ~0xffff) == 0):
            f = fn_of(insn.address)
            key = f if f else (insn.address, insn.address)
            hits.setdefault(key, []).append((insn.address, hex(v), m + " " + insn.op_str))
print(f"insns disassembled: {count}; functions with hits: {len(hits)}")
for (fs, fe), hh in sorted(hits.items()):
    tags = sorted(set(h[1] for h in hh))
    print(f"\nFUNC {hex(fs)}..{hex(fe)} ({fe-fs}B)  tags: {tags}")
    for va, v, txt in hh[:6]:
        print(f"   {hex(va)}: [{v}] {txt}")
