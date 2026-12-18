#!/usr/bin/env python3
"""seed_funcs.py - per-function seed-immediate diff for the world-gen functions that carry plus.c seed rows."""
import re, struct, sys, io, contextlib
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\CWO\tools')
with contextlib.redirect_stdout(io.StringIO()):
    from port02500_sites import load, r2o, o2r
ROOT = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases'
OLDP = ROOT + r'\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll'
NEWP = ROOT + r'\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll'
DO, SO = load(OLDP); DN, SN = load(NEWP)
md = Cs(CS_ARCH_X86, CS_MODE_64)

# seed-site anchors: (name, old rva, new rva)   -- all from sigscan (0.2.1 / 0.2.5 hits, rvas of the imm site)
SITES = [('primary', 0x48EBF1, 0x4A50C1), ('climate1', 0x48EC6A, 0x4A50EE), ('regionfield', 0, 0x4A5136),
         ('rowsaltA', 0, 0x4A64D1), ('rowsaltA copy', 0, 0x4D8DC8), ('rowsaltC copy3', 0, 0x4E92CE),
         ('zone1b', 0x31DB2F, 0x36E91F), ('zone7', 0x4C1ACF, 0x4DA2EF)]

def func_bounds(D, S, rva):
    o = r2o(S, rva)
    s = o
    while s > 0 and not (D[s - 1] == 0xCC and D[s - 2] == 0xCC and s % 16 == 0): s -= 1
    e = o
    while e < len(D) - 4 and not (D[e] == 0xCC and D[e + 1] == 0xCC and D[e + 2] == 0xCC and e % 16 == 0 and e - o > 4): e += 1
    return s, e

def is_seed(v):
    pc = bin(v).count('1')
    return 0x10000 <= v <= 0xFFFFFFFF and 11 <= pc <= 21 and (v >> 24) not in (0x10, 0x00, 0x01, 0x02) and v & 0xFFFF != 0

def immediates(D, S, s, e):
    out = {}
    rva0 = o2r(S, s)
    for ins in md.disasm(D[s:e], rva0):
        if ins.mnemonic not in ('add', 'sub', 'xor', 'imul', 'mov', 'and', 'or', 'cmp', 'adc', 'sbb', 'lea', 'movabs'): continue
        ops = re.sub(r'\[[^\]]*\]', '[]', ins.op_str)
        for m in re.finditer(r'0x([0-9a-f]{6,8})\b', ops):
            v = int(m.group(1), 16)
            if is_seed(v): out.setdefault(v, []).append(ins.address)
    return out

seen = {}
for name, orva, nrva in SITES:
    sn, en = func_bounds(DN, SN, nrva)
    fn_new = o2r(SN, sn); size = en - sn
    inn = immediates(DN, SN, sn, en)
    if orva:
        so, eo = func_bounds(DO, SO, orva); ino = immediates(DO, SO, so, eo)
        fn_old = o2r(SO, so)
    else:
        ino = None; fn_old = None
    key = fn_new
    if key in seen: continue
    seen[key] = 1
    print('== %-14s new fn 0x%X (%dB, %d seed-like imms)  old fn %s' % (name, fn_new, size, len(inn), ('0x%X' % fn_old) if fn_old else '?'))
    if ino is not None:
        only_new = sorted(set(inn) - set(ino)); only_old = sorted(set(ino) - set(inn))
        print('   old %d imms; NEW-only: %s ; OLD-only: %s' % (len(ino), ' '.join('%08x@%X' % (v, inn[v][0]) for v in only_new) or '-', ' '.join('%08x' % v for v in only_old) or '-'))
    else:
        print('   imms:', ' '.join('%08x@%X' % (v, a[0]) for v, a in sorted(inn.items(), key=lambda x: x[1][0])))
