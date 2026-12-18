"""Find code referencing protocol constants (record tags) and show disassembly context.

Usage: python -u tools/reffind.py <dll> <hexvalue> [hexvalue2 ...] [--ctx N]
"""
import sys

import pefile
from capstone import CS_ARCH_X86, CS_MODE_64, Cs

fp = sys.argv[1]
args = sys.argv[2:]
ctx = 8
imm_only = True
if '--any' in args:
    imm_only = False
    args.remove('--any')
if '--ctx' in args:
    i = args.index('--ctx')
    ctx = int(args[i + 1])
    args = args[:i] + args[i + 2:]
targets = [int(a, 16) for a in args]
needles = ['0x%x' % t for t in targets]

pe = pefile.PE(fp, fast_load=True)
text = next(s for s in pe.sections if s.Name.rstrip(b'\x00') == b'.text')
base = pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress
code = text.get_data()

md = Cs(CS_ARCH_X86, CS_MODE_64)
md.detail = False

insns = list(md.disasm_lite(code, base))
print('%s : .text %d bytes, %d instructions, imagebase 0x%X, text VA 0x%X'
      % (fp.split('\\')[-1], len(code), len(insns), pe.OPTIONAL_HEADER.ImageBase, text.VirtualAddress))

by_addr = {}
for idx, ins in enumerate(insns):
    by_addr[ins[0]] = idx

for needle, target in zip(needles, targets):
    # immediates only by default: memory displacements like [rsp+0x14a] are coincidences
    hits = [(i, ins) for i, ins in enumerate(insns)
            if needle in ins[3] and (not imm_only or '[' not in ins[3])]
    print('\n=== references to %s : %d hits%s ===' % (needle, len(hits), '' if imm_only else ' (any)'))
    for i, (addr, size, mnem, ops) in hits[:12]:
        rva = addr - pe.OPTIONAL_HEADER.ImageBase
        print('  ---- RVA 0x%X  (file off 0x%X) ----' % (rva, text.get_file_offset() + (addr - base)))
        lo = max(0, i - ctx)
        for j in range(lo, min(len(insns), i + 4)):
            a, sz, m, o = insns[j]
            mark = '>>' if j == i else '  '
            print('   %s 0x%X  %-8s %s' % (mark, a - pe.OPTIONAL_HEADER.ImageBase, m, o))