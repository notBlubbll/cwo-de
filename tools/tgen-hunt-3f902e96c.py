#!/usr/bin/env python3
"""tgen-hunt-3f902e96c.py - THE C-PASS (snd + the force site + the family verdicts)"""
import re, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
OLD = ROOT + r"\game-lib\releases\0920e9f0a3d4a30237ff4c92695ca49062e30a52d4e20a42c0727606a28028d5\cubeworld-avx2.dll"
NEW = ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"

def load(path):
    d = open(path, "rb").read()
    e = struct.unpack_from("<I", d, 0x3C)[0]
    nsec = struct.unpack_from("<H", d, e + 6)[0]
    opt = struct.unpack_from("<H", d, e + 20)[0]
    secs = []
    for i in range(nsec):
        o = e + 24 + opt + i * 40
        name = d[o:o+8].rstrip(b"\0").decode("latin-1")
        vsize, va, rsize, raw = struct.unpack_from("<IIII", d, o + 8)
        chars = struct.unpack_from("<I", d, o + 36)[0]
        secs.append((name, va, vsize, raw, rsize, chars))
    return d, secs

DO, SO = load(OLD)
DN, SN = load(NEW)
def rva2off(secs, rva):
    for (n, va, vs, r, s, ch) in secs:
        if va <= rva < va + max(vs, s):
            if rva - va < s and r != 0: return r + (rva - va)
    return None
def off2rva(secs, off):
    for (n, va, vs, r, s, ch) in secs:
        if r != 0 and r <= off < r + s: return va + (off - r)
    return None
def exec_ranges(secs):
    return [(r, r + min(s, vs if vs else s)) for (n, va, vs, r, s, ch) in secs
            if (ch & 0x20000000) and s > 0x100 and r != 0]
EN = exec_ranges(SN)
def e8_count(d, secs, rngs, tgt):
    n = 0
    for (a, b) in rngs:
        i = a
        while True:
            i = d.find(b"\xE8", i, b)
            if i < 0 or i + 5 > len(d): break
            rel = struct.unpack_from("<i", d, i + 1)[0]
            t = off2rva(secs, i + 5 + rel) if 0 <= i + 5 + rel < len(d) else None
            if t == tgt: n += 1
            i += 1
    return n
def find_all(d, pat, rngs=None):
    out = []
    if rngs is None:
        i = d.find(pat)
        while i >= 0: out.append(i); i = d.find(pat, i + 1)
    else:
        for (a, b) in rngs:
            i = d.find(pat, a, b)
            while i >= 0: out.append(i); i = d.find(pat, i + 1, b)
    return out

# ---- 1) snd: relocate + E8 ---------------------------------------------
print("=== 1) THE SND CONSUMER (relocate + E8 expect 1) ===")
SND_OLD = 0x165ED0
o = rva2off(SO, SND_OLD)
cands = []
for w in (24, 32, 16):
    win = DO[o:o+w]
    for h in find_all(DN, win, EN):
        cands.append((off2rva(SN, h), w))
    if cands: break
seen = set()
for c, w in cands:
    if c in seen: continue
    seen.add(c)
    n = e8_count(DN, SN, EN, c)
    print(f"  cand 0x{c:06X} [{w}B]: E8={n} (expect 1){'  <== WINNER' if n == 1 else ''}")

# ---- 2) the force site: dump the 0x10-region E8->inner callers ----------
print("\n=== 2) THE FORCE SITE (the 0x10-region E8->inner callers, context dumps) ===")
INNER_NEW = 0x111890
FORCE_OLD = 0x1023A2
o_old = rva2off(SO, FORCE_OLD)
print(f"  old 0x{FORCE_OLD:X}  -12..+20:")
print("    " + DO[o_old-12:o_old].hex(" ").upper() + " |E8| " + DO[o_old+5:o_old+20].hex(" ").upper())
for h in find_all(DN, b"\xE8", EN):
    rel = struct.unpack_from("<i", DN, h + 1)[0]
    t = off2rva(SN, h + 5 + rel) if 0 <= h + 5 + rel < len(DN) else None
    if t != INNER_NEW: continue
    rva = off2rva(SN, h)
    if not (0x100000 <= rva < 0x112000): continue
    print(f"  0x{rva:06X}:")
    print("    " + DN[h-12:h].hex(" ").upper() + " |E8| " + DN[h+5:h+20].hex(" ").upper())
