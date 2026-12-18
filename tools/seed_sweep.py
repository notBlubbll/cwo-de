#!/usr/bin/env python3
"""seed_sweep.py - find world-generation seed-like immediates that exist in one build but not the other.

Disassembles .text of both builds linearly (capstone), keeps imm32 operands of add/sub/xor/imul/mov/and/or/cmp/lea
whose bit pattern looks like a hash/seed constant (popcount 10..22, magnitude >= 0x10000, not a round number),
then reports (a) constants new in 0.2.5, (b) constants dropped, (c) which known plus.c seed constants are present.
Output: tools\seed_sweep_<tag>.json + a printed summary. Run time ~2-4 min.
"""
import json, re, struct, sys, collections
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
ROOT = r'C:\Users\User\Desktop\EXPERIMENTS\CWO'
BUILDS = {'0.2.1': ROOT + r'\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll',
          '0.2.5': ROOT + r'\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll'}
IMM = re.compile(r'0x([0-9a-f]{5,8})\b')
MN = {'add', 'sub', 'xor', 'imul', 'mov', 'and', 'or', 'cmp', 'lea', 'test', 'adc', 'sbb', 'movabs'}

def secs(d):
    e = struct.unpack_from('<I', d, 0x3C)[0]
    ns = struct.unpack_from('<H', d, e + 6)[0]; op = struct.unpack_from('<H', d, e + 20)[0]
    out = []
    for i in range(ns):
        o = e + 24 + op + i * 40
        nm = d[o:o + 8].rstrip(b'\0').decode('latin1')
        vs, va, rs, raw = struct.unpack_from('<IIII', d, o + 8); ch = struct.unpack_from('<I', d, o + 36)[0]
        out.append((nm, va, vs, raw, rs, ch))
    return out

def seedlike(v):
    if v < 0x10000 or v > 0xFFFFFFFF: return False
    pc = bin(v).count('1')
    if not 10 <= pc <= 22: return False
    if v & 0xFFFF == 0 or v & 0xFF == 0 and pc < 14: return False          # round-ish
    return True

def sweep(tag, path):
    d = open(path, 'rb').read(); S = secs(d)
    md = Cs(CS_ARCH_X86, CS_MODE_64)
    found = collections.defaultdict(list)           # const -> [rva...]
    for nm, va, vs, raw, rs, ch in S:
        if not ch & 0x20000000 or rs < 0x100: continue
        code = d[raw:raw + rs]; pos = 0
        while pos < len(code):
            n = 0
            for ins in md.disasm(code[pos:pos + 0x40000], va + pos):
                n += 1
                if ins.mnemonic in MN:
                    # rip-relative displacements look like constants; skip lea/mov with [rip..]
                    if '[rip' in ins.op_str and ins.mnemonic not in ('cmp', 'add', 'sub', 'xor', 'and', 'or'): continue
                    opstr = re.sub(r'\[[^\]]*\]', '[]', ins.op_str)
                    for m in IMM.finditer(opstr):
                        v = int(m.group(1), 16)
                        if seedlike(v): found[v].append(ins.address)
                pos = ins.address - va + ins.size
            if n == 0: pos += 1                         # undecodable byte: resync
    print('%s: %d distinct seed-like immediates' % (tag, len(found)))
    json.dump({hex(k): [hex(x) for x in v[:12]] for k, v in found.items()}, open(ROOT + r'\tools\seed_sweep_%s.json' % tag, 'w'))
    return found

if __name__ == '__main__':
    F = {t: sweep(t, p) for t, p in BUILDS.items()}
    old, new = set(F['0.2.1']), set(F['0.2.5'])
    print('constants only in 0.2.5: %d ; only in 0.2.1: %d ; shared: %d' % (len(new - old), len(old - new), len(old & new)))
    # the known seeds from plus.c
    src = open(ROOT + r'\CWO\tools\plus.c', 'r', encoding='utf-8', errors='replace').read()
    known = {}
    for m in re.finditer(r'\{\s*"([a-z0-9]+)\s+([0-9a-f]{8})"', src): known[int(m.group(2), 16)] = m.group(1)
    print('known plus.c seed constants: %d' % len(known))
    for c, nm in sorted(known.items(), key=lambda x: x[1]):
        be = struct.unpack('<I', struct.pack('>I', c))[0]
        print('   %-10s %08x  0.2.1:%s 0.2.5:%s' % (nm, c, len(F['0.2.1'].get(c, F['0.2.1'].get(be, []))), len(F['0.2.5'].get(c, F['0.2.5'].get(be, [])))))
    print('\nNEW in 0.2.5 (constant @ first rva):')
    for v in sorted(new - old, key=lambda x: F['0.2.5'][x][0]):
        print('   0x%08x  x%-2d first @0x%X' % (v, len(F['0.2.5'][v]), F['0.2.5'][v][0]))
