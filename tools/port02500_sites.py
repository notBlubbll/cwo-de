#!/usr/bin/env python3
"""0.2.1 -> 0.2.5 inline-site hunt: forward instruction windows, rel32/rip-rel masked, searched in NEW .text."""
import struct, sys, re
from capstone import Cs, CS_ARCH_X86, CS_MODE_64
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\CWO\tools')
ROOT = r'C:\Users\User\Desktop\EXPERIMENTS\CWO'
OLD = ROOT + r'\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll'
NEW = ROOT + r'\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll'
def load(p):
    d = open(p, 'rb').read()
    e = struct.unpack_from('<I', d, 0x3C)[0]
    ns = struct.unpack_from('<H', d, e + 6)[0]; op = struct.unpack_from('<H', d, e + 20)[0]
    s = []
    for i in range(ns):
        o = e + 24 + op + i * 40
        nm = d[o:o + 8].rstrip(b'\0').decode('latin1')
        vs, va, rs, raw = struct.unpack_from('<IIII', d, o + 8); ch = struct.unpack_from('<I', d, o + 36)[0]
        s.append((nm, va, vs, raw, rs, ch))
    return d, s
def r2o(s, rva):
    for n, va, vs, raw, rs, ch in s:
        if va <= rva < va + max(vs, rs) and rva - va < rs: return raw + rva - va
def o2r(s, off):
    for n, va, vs, raw, rs, ch in s:
        if raw and raw <= off < raw + rs: return va + off - raw
DO, SO = load(OLD); DN, SN = load(NEW)
md = Cs(CS_ARCH_X86, CS_MODE_64); md.detail = True
TXT_N = [(raw, raw + rs) for n, va, vs, raw, rs, ch in SN if ch & 0x20000000 and rs > 0x100]

def window(d, s, rva, n):
    """returns (regex bytes with rel32/rip-rel masked, byte length)"""
    o = r2o(s, rva); pat = b''; ln = 0; k = 0
    for ins in md.disasm(d[o:o + 600], rva):
        raw = bytes(ins.bytes); mask = bytearray(b'\x01' * len(raw))
        # mask rel32 branch targets and rip-relative disp32
        if ins.mnemonic in ('call', 'jmp') or ins.mnemonic.startswith('j'):
            if len(raw) >= 5 and (raw[0] in (0xE8, 0xE9) or raw[0] == 0x0F):
                for i in range(len(raw) - 4, len(raw)): mask[i] = 0
        elif ins.disp_offset and ins.modrm_offset is not None and ins.disp_size == 4:
            # rip-relative if modrm mod=00 rm=101
            if (raw[ins.modrm_offset] & 0xC7) == 0x05:
                for i in range(ins.disp_offset, ins.disp_offset + 4): mask[i] = 0
        for b, m in zip(raw, mask): pat += (re.escape(bytes([b])) if m else b'.')
        ln += len(raw); k += 1
        if k >= n: break
    return pat, ln

def search(pat):
    rx = re.compile(pat, re.S); out = []
    for a, b in TXT_N:
        for m in rx.finditer(DN, a, b): out.append(o2r(SN, m.start()))
    return out

SITES = [  # name, old rva, instruction count in the forward window
    ('dice        F6 C1 07', 0x4C1F1E, 10), ('scanlimit  83 FE 1E', 0x4C1CC1, 10),
    ('pendingchk  74 42   ', 0x4C382C, 10), ('producer   0F 87   ', 0x4CE4C6, 10),
    ('ra gate query', 0x4C1ECE, 12), ('ra type requery', 0x4C2299, 12),
]
for name, rva, n in SITES:
    best = None
    for k in (n, n + 4, n + 8, max(5, n - 4)):
        pat, ln = window(DO, SO, rva, k)
        hits = search(pat)
        print('  %-20s old 0x%06X  window=%2d ins %3dB -> %d hit(s) %s' % (name, rva, k, ln, len(hits), ' '.join('0x%06X(%+#x)' % (h, h - rva) for h in hits[:6])))
        if len(hits) == 1 and best is None: best = hits[0]
    print('    ==>', ('0x%06X  (%+#x)' % (best, best - rva)) if best else 'UNRESOLVED')
