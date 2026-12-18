"""Cross-reference scanner: find code whose RIP-relative operand resolves to a VA.

Usage: python -u tools/xref.py <dll> <va_hex> [--ctx N] [--max HITS]
"""
import sys
from collections import defaultdict

import pefile
from capstone import CS_ARCH_X86, CS_MODE_64, Cs
from capstone.x86 import X86_OP_MEM, X86_REG_RIP

fp = sys.argv[1]
target = int(sys.argv[2], 16)
ctx = 10
if '--ctx' in sys.argv:
    ctx = int(sys.argv[sys.argv.index('--ctx') + 1])
maxhits = 12
if '--max' in sys.argv:
    maxhits = int(sys.argv[sys.argv.index('--max') + 1])

pe = pefile.PE(fp, fast_load=True)
ib = pe.OPTIONAL_HEADER.ImageBase
secs = [(s.Name.rstrip(b'\x00').decode('latin1'), s.VirtualAddress, s.SizeOfRawData,
         s.PointerToRawData) for s in pe.sections]
text = next(s for s in secs if s[0] == '.text')
code = open(fp, 'rb').read()[text[3]:text[3] + text[2]]
base = ib + text[1]
tlo, thi = text[1], text[1] + text[2]

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = True

print('%s .text %d bytes; target VA 0x%X' % (fp.split('\\')[-1], len(code), target))

# one pass: record instruction boundaries and resolve rip-relative targets
targets = defaultdict(list)
insns = []
count = 0
for ins in md.disasm(code, base):
    count += 1
    if count % 200000 == 0:
        print('  ...%d instructions scanned' % count)
    insns.append(ins)
    for op in ins.operands:
        if op.type == X86_OP_MEM and op.mem.base == X86_REG_RIP:
            ea = ins.address + ins.size + op.mem.disp
            if ea == target:
                targets[ins.address].append(ins)

print('instructions: %d ; xrefs to target: %d' % (len(insns), sum(len(v) for v in targets.values())))
shown = 0
for addr in sorted(targets):
    idx = next(i for i, x in enumerate(insns) if x.address == addr)
    print('\n  ---- xref at RVA 0x%X ----' % (addr - ib))
    for j in range(max(0, idx - ctx), min(len(insns), idx + 4)):
        x = insns[j]
        print('   %s 0x%X  %-10s %s' % ('>>' if x.address == addr else '  ',
                                        x.address - ib, x.mnemonic, x.op_str))
    shown += 1
    if shown >= maxhits:
        print('  ... (more xrefs omitted)')
        break