#!/usr/bin/env python3
"""tgen-hunt-3f902e96b.py - THE DISAMBIGUATION PASS (v2, the fixed stage)

v2 fixes: (a) the candidates are DERIVED IN-SCRIPT (v1 hand-converted the
a-stage's decimal RVAs to hex WRONG - every E8 count ran at bogus
addresses); (b) the force site relocates by its instruction signature
(`4C 89 C2 49 89 C0` + E8->inner + `0F 85`) instead of a window that
carries the changed rel32s.
"""
import re, struct, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
OLD = ROOT + r"\game-lib\releases\0920e9f0a3d4a30237ff4c92695ca49062e30a52d4e20a42c0727606a28028d5\cubeworld-avx2.dll"
NEW = ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
PLUS = ROOT + r"\CWO\tools\plus.c"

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
EO, EN = exec_ranges(SO), exec_ranges(SN)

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

def relocate(rva):
    o = rva2off(SO, rva)
    if o is None: return []
    for w in (24, 32, 16, 48, 12):
        win = DO[o:o+w]
        if len(win) < w: continue
        cands = [off2rva(SN, x) for x in find_all(DN, win, EN)]
        cands = [c for c in cands if c is not None]
        if cands: return cands, w
    return [], 0

# ---- the plus.c hooks (the expectations) --------------------------------
src = open(PLUS, "r", encoding="utf-8", errors="replace").read()
m = re.search(r"hooks\[10\] = \{(.*?)\n    \};", src, re.S)
hook_rows = re.findall(r'\{\s*"(\w+)",\s*0x([0-9A-Fa-f]+),\s*(\d+)\s*\}', m.group(1))

print("=== 1) THE HOOKS[] - FULL PASS (candidates derived in-script, E8 verdicts) ===")
winners = {}
for tag, rv, exp in hook_rows:
    rv, exp = int(rv, 16), int(exp)
    cands, w = relocate(rv)
    if len(cands) == 1:
        n = e8_count(DN, SN, EN, cands[0])
        ok = n == exp
        print(f"  {tag:9s} 0x{rv:06X} -> 0x{cands[0]:06X} [{w}B uniq]  E8={n} (expect {exp}) {'OK' if ok else '*** MISMATCH ***'}")
        if ok: winners[tag] = cands[0]
    elif not cands:
        print(f"  {tag:9s} 0x{rv:06X} -> NO WINDOW MATCH (entry bytes changed)  *** MANUAL ***")
    else:
        print(f"  {tag:9s} 0x{rv:06X} -> {len(cands)} candidates [{w}B]:")
        for c in cands:
            n = e8_count(DN, SN, EN, c)
            ok = n == exp
            if ok and tag not in winners: winners[tag] = c
            print(f"      0x{c:06X}  E8={n} (expect {exp}) {'<== WINNER' if ok else ''}")
        if tag not in winners:
            print(f"      *** NO CANDIDATE MATCHED - manual hunt needed")

# ---- the force site (the instruction signature) ---------------------------
print("\n=== 2) THE FORCE SITE (`4C 89 C2 49 89 C0` + E8->inner + `0F 85`) ===")
INNER_OLD, INNER_NEW = 0x111040, 0x111890
SIG = b"\x4C\x89\xC2\x49\x89\xC0\xE8"
force_old = 0x1023A2
o_old = rva2off(SO, force_old)
print(f"  old site 0x{force_old:X}: prefix " +
      DO[o_old-6:o_old+1].hex(" ").upper() + f"  (old inner target 0x{INNER_OLD:X})")
hits = []
for h in find_all(DN, SIG, EN):
    rel = struct.unpack_from("<i", DN, h + 7)[0]
    tgt = (off2rva(SN, h) or 0) + 12 + rel
    if tgt == INNER_NEW and DN[h+12:h+14] == b"\x0F\x85":
        hits.append((off2rva(SN, h) - 6, tgt))
for rva, tgt in hits:
    print(f"  *** FORCE SITE: 0x{rva:06X} (E8->0x{tgt:X} inner + jne)  delta={rva-force_old:+X}")

# ---- the D18 (v1 verdict, re-verified) -----------------------------------
print("\n=== 3) THE D18 WINDOW (0x57FF58, re-verified) ===")
def riprefs(d, secs, lo, hi):
    leas = stores = 0
    for (n, va, vs, r, s, ch) in secs:
        if n != ".text": continue
        for p in range(r, min(r + s, len(d)) - 8):
            if (d[p] & 0xC7) != 0x05: continue
            disp = struct.unpack_from("<i", d, p + 1)[0]
            s_rva = off2rva(secs, p) or 0
            tgt = s_rva + 5 + disp
            if lo <= tgt < hi:
                p3 = d[p-3:p]
                if p3 in (b"\x48\x8d\x05", b"\x4c\x8d\x05") or d[p-2:p] in (b"\x48\x8d", b"\x4c\x8d"):
                    leas += 1
                if p3 == b"\xc5\xfc\x11":
                    stores += 1
    return leas, stores
d18_new = 0x57FF58
lut_leas, _ = riprefs(DN, SN, d18_new - 0x820, d18_new - 0x820 + 8)
d18_leas, _ = riprefs(DN, SN, d18_new, d18_new + 8)
a18_leas, a18_stores = riprefs(DN, SN, d18_new - 0x300, d18_new - 0x300 + 8)
print(f"  0x{d18_new:X}: LUT {lut_leas}/240  d18 {d18_leas}/48  a18 stores {a18_stores}  " +
      ("CONFIRMED" if (lut_leas == 240 and d18_leas == 48 and a18_stores >= 100) else "MISMATCH"))

print("\n=== THE COMPLETE plus.c EDIT LIST ===")
fixed = [("writer", 0x111720), ("inner", 0x111890), ("featq2", 0x4CB780)]
resolved = {}
for tag, rv, exp in hook_rows:
    rv = int(rv, 16)
    if tag in winners and winners[tag] != rv:
        resolved[tag] = (rv, winners[tag])
for tag, (rv, nw) in resolved.items():
    print(f'  hooks[] "{tag}"          0x{rv:X} -> 0x{nw:X}')
for tag, nw in fixed:
    old = int(next(rv for t, rv, e in hook_rows if t == tag), 16)
    if tag not in resolved:
        print(f'  hooks[] "{tag}"          0x{old:X} -> 0x{nw:X}')
for rva, tgt in hits:
    print(f"  the force site          0x{force_old:X} -> 0x{rva:X}")
print("  #define D18_RVA         0x57EF58 -> 0x57FF58")
print("  pm dice                 0x4C0B3E -> 0x4C1F1E")
print("  pm scanlimit            0x4C08E1 -> 0x4C1CC1")
print("  pm pendingchk           0x4C244C -> 0x4C382C")
print("  pm producer             0x4CD0E6 -> 0x4CE4C6")
print("  ra A (gate)             0x4C0AEE -> 0x4C1ECE")
print("  ra B (requery)          0x4C0EB9 -> 0x4C2299")
print("  the stamp site          0x4C0B0B -> 0x4C1EEB")
print("  the snd fn (x2 in src)  0x165ED0 -> (the hooks-pass verdict above)")
