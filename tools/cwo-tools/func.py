"""Disassemble one function by RVA (linear sweep, stops at padding after a ret).

Usage: python -u tools/func.py <dll> <rva_hex> [max_insns] [--from N]
"""
import sys

import pefile
from capstone import CS_ARCH_X86, CS_MODE_64, Cs

fp = sys.argv[1]
rva = int(sys.argv[2], 16)
maxn = int(sys.argv[3]) if len(sys.argv) > 3 and not sys.argv[3].startswith('--') else 400
start = 0
if '--from' in sys.argv:
    start = int(sys.argv[sys.argv.index('--from') + 1])

pe = pefile.PE(fp, fast_load=True)
ib = pe.OPTIONAL_HEADER.ImageBase
secs = [(s.Name.rstrip(b'\x00').decode('latin1'), s.VirtualAddress, s.SizeOfRawData,
         s.PointerToRawData) for s in pe.sections]
data = open(fp, 'rb').read()


def off_of(rva):
    for n, va, sz, pr in secs:
        if pr and va <= rva < va + sz:
            return pr + (rva - va)
    return None


sec = next((s for s in secs if s[0] == '.text'), None)
tlo, thi = sec[1], sec[1] + sec[2]
off = off_of(rva)
if off is None:
    print('RVA 0x%X not in a raw section' % rva)
    sys.exit(1)

md = Cs(CS_ARCH_X86, CS_MODE_64)
print('=== func RVA 0x%X (VA 0x%X) ===' % (rva, ib + rva))
n = 0
seen_ret = False
for ins in md.disasm(data[off:off + 8192], ib + rva):
    r = ins.address - ib
    if not (tlo <= r < thi):
        break
    if n >= start:
        print('  0x%X  %-10s %s' % (r, ins.mnemonic, ins.op_str))
    n += 1
    if n >= start + maxn:
        print('  ... (max reached, next RVA 0x%X)' % (ins.address - ib + ins.size))
        break
    if ins.mnemonic == 'ret':
        seen_ret = True
        continue
    if seen_ret and ins.mnemonic in ('int3', 'nop'):
        print('  --- end of function (padding at 0x%X) ---' % r)
        break
    if seen_ret:
        seen_ret = False