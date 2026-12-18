#!/usr/bin/env python3
"""0.2.1 (3f902e96) -> 0.2.5 (c5c08b24) hook-function hunt.

Method (the 0.2.0 kit's E8-count rule, hardened for a build where entry bytes changed):
  1. every E8 call target in .text of the NEW dll -> caller count;
  2. candidates for a hook = targets whose caller count == the expected count in plus.c;
  3. rank candidates by normalized-instruction similarity of the first N instructions of the OLD
     function (rip-rel / branch targets masked, small immediates kept);
  4. report best + runner-up score; a hook is CONFIRMED when score >= 0.80 and the margin is clear.
"""
import struct, sys, re, collections
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
ROOT = r'C:\Users\User\Desktop\EXPERIMENTS\CWO'
OLD = ROOT + r'\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll'
NEW = ROOT + r'\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll'
HOOKS = [('surface', 0xE0710, 7), ('structq', 0x117820, 16), ('structq2', 0x117430, 43), ('featq', 0x31CB90, 3),
         ('writer', 0x111720, 28), ('featq2', 0x4CB780, 5), ('inner', 0x111890, 30), ('stage', 0x116520, 2),
         ('featp1', 0x3178D0, 2), ('featp2', 0x317F70, 2), ('snd', 0x166CA0, 1)]

def load(p):
    d = open(p, 'rb').read()
    e = struct.unpack_from('<I', d, 0x3C)[0]
    ns = struct.unpack_from('<H', d, e + 6)[0]; op = struct.unpack_from('<H', d, e + 20)[0]
    secs = []
    for i in range(ns):
        o = e + 24 + op + i * 40
        nm = d[o:o + 8].rstrip(b'\0').decode('latin1')
        vs, va, rs, raw = struct.unpack_from('<IIII', d, o + 8); ch = struct.unpack_from('<I', d, o + 36)[0]
        secs.append((nm, va, vs, raw, rs, ch))
    return d, secs
def r2o(secs, rva):
    for n, va, vs, raw, rs, ch in secs:
        if va <= rva < va + max(vs, rs) and rva - va < rs: return raw + rva - va
def o2r(secs, off):
    for n, va, vs, raw, rs, ch in secs:
        if raw and raw <= off < raw + rs: return va + off - raw
def text(secs):
    return [(raw, raw + rs, va) for n, va, vs, raw, rs, ch in secs if ch & 0x20000000 and rs > 0x100]

DO, SO = load(OLD); DN, SN = load(NEW)
md = Cs(CS_ARCH_X86, CS_MODE_64)
TO, TN = text(SO), text(SN)

def callers(d, secs, rng):
    c = collections.Counter()
    for a, b, va in rng:
        i = a
        while True:
            i = d.find(b'\xE8', i, b - 4)
            if i < 0: break
            rel = struct.unpack_from('<i', d, i + 1)[0]
            t = o2r(secs, i + 5) + rel if o2r(secs, i + 5) is not None else None
            if t is not None: c[t] += 1
            i += 1
    return c
CN = callers(DN, SN, TN); CO = callers(DO, SO, TO)

def norm(d, secs, rva, n=48):
    o = r2o(secs, rva)
    if o is None: return []
    out = []
    for ins in md.disasm(d[o:o + 400], rva):
        ops = ins.op_str
        ops = re.sub(r'\[rip [+-] 0x[0-9a-f]+\]', '[rip]', ops)
        if ins.mnemonic in ('call', 'jmp') or ins.mnemonic.startswith('j'):
            ops = 'T'
        ops = re.sub(r'0x[0-9a-f]{4,}', 'K', ops)      # big immediates/displacements masked
        out.append((ins.mnemonic, ops))
        if len(out) >= n: break
    return out
def sim(a, b):
    if not a or not b: return 0.0
    n = min(len(a), len(b)); m = sum(1 for i in range(n) if a[i][0] == b[i][0])
    full = sum(1 for i in range(n) if a[i] == b[i])
    return (m + full) / (2.0 * max(len(a), len(b)))

print('old E8 caller count of each hook (sanity vs plus.c):')
res = {}
for nm, rva, exp in HOOKS:
    print('  %-9s 0x%06X  callers(old)=%d (plus.c expects %d)' % (nm, rva, CO.get(rva, 0), exp))
    ref = norm(DO, SO, rva)
    cands = [t for t, c in CN.items() if c == exp and r2o(SN, t) is not None]
    scored = sorted(((sim(ref, norm(DN, SN, t)), t) for t in cands), reverse=True)[:3]
    res[nm] = scored
    print('    new candidates with %d callers: %d ; best: %s' % (exp, len(cands), ', '.join('0x%06X (%.2f)' % (t, s) for s, t in scored)))
print()
print('CONFIRMED (score>=0.80 and margin>=0.08):')
for nm, rva, exp in HOOKS:
    s = res[nm]
    ok = s and s[0][0] >= 0.80 and (len(s) < 2 or s[0][0] - s[1][0] >= 0.08)
    print('  %-9s %s' % (nm, ('0x%06X  (was 0x%06X, %+#x)' % (s[0][1], rva, s[0][1] - rva)) if ok else 'UNRESOLVED ' + str(['0x%06X(%.2f)' % (t, x) for x, t in s])))
