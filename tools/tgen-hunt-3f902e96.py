#!/usr/bin/env python3
"""tgen-hunt-3f902e96.py - THE 3f902e96 OFFSET HUNT (0.2.0 0920e9f0 -> the new release)

The tgen (formerly PlotMe) inline-RVA relocation kit - the successor of
patch-archive\\v0.2.0-0920e9f0\\refs\\port02000_scan.py. The sigscan.py census
already proved the +5,120B patch moved ZERO byte sigs (guards/seeds/flat/
resync/perm all intact) - only the HARD RVAs drifted. This script relocates
every one of them: entry-byte window relocation + E8 call-site recounts +
the D18 lea-cluster, then emits the plus.c EDIT LIST.

(The rename: the feature is "tgen" in files + docs going forward -
2026-10-29, user ask. plus.c's internal names - pm_hook_scan, pm_patch_*)
stay as-is this era; only the hunt/verify tooling + docs carry the new name.)
"""
import re, struct, sys
from collections import Counter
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
print(f"old (0.2.0): {len(DO):,}B   new (3f902e96): {len(DN):,}B   delta: {len(DN)-len(DO):+d}B")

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

def relocate(rva, label=""):
    o = rva2off(SO, rva)
    if o is None: return None, "no file bytes at old rva"
    for w in (24, 32, 16, 48, 12):
        win = DO[o:o+w]
        if len(win) < w: continue
        cands = [off2rva(SN, x) for x in find_all(DN, win, EN)]
        cands = [c for c in cands if c is not None]
        if len(cands) == 1: return cands[0], "uniq@%dB" % w
        if len(cands) > 1: return cands, "%d hits@%dB" % (len(cands), w)
    return None, "NOT FOUND (code changed at %s 0x%X)" % (label, rva)

# ---- parse the anchors from plus.c (no transcription) --------------------
src = open(PLUS, "r", encoding="utf-8", errors="replace").read()
m = re.search(r"hooks\[10\] = \{(.*?)\n    \};", src, re.S)
hook_rows = re.findall(r'\{\s*"(\w+)",\s*0x([0-9A-Fa-f]+),\s*(\d+)\s*\}', m.group(1))
pm = {}
for name, rx in {
    "dice":       r"pm_patch_dice.*?p = base \+ 0x([0-9A-Fa-f]+)",
    "scanlimit":  r"pm_patch_scanlimit.*?p = base \+ 0x([0-9A-Fa-f]+)",
    "pendingchk": r"pm_patch_pendingcheck.*?p = base \+ 0x([0-9A-Fa-f]+)",
    "producer":   r"pm_patch_producer.*?p = base \+ 0x([0-9A-Fa-f]+)",
}.items():
    mm = re.search(rx, src, re.S)
    pm[name] = int(mm.group(1), 16)
m = re.search(r"g_snd_fn = \(void \(\*\)\(void \*, void \*\)\)\(base \+ 0x([0-9A-Fa-f]+)\)", src)
snd = int(m.group(1), 16)
m = re.search(r"pm_hook_scan\(\"sndq\", 0x([0-9A-Fa-f]+)", src)
snd2 = int(m.group(1), 16)
m = re.search(r"ra_rva0 == 0x([0-9A-Fa-f]+)u \|\| ra_rva0 == 0x([0-9A-Fa-f]+)u", src)
raA, raB = int(m.group(1), 16), int(m.group(2), 16)
m = re.search(r"#define D18_RVA\s+0x([0-9A-Fa-f]+)", src)
d18 = int(m.group(1), 16)
m = re.search(r"pm_patch_one\(g_pm_base, 0x([0-9A-Fa-f]+), hooks\[6\]\.rva", src)
force = int(m.group(1), 16)
m = re.search(r"int stamp = \(rva == 0x([0-9A-Fa-f]+)u?\);", src)
stamp = int(m.group(1), 16)

print("\n=== 1) THE HOOKS[] RELOCATION (+ E8 recounts) ===")
new_hooks = {}
for tag, rv, exp in hook_rows:
    rv, exp = int(rv, 16), int(exp)
    new, note = relocate(rv, tag)
    if isinstance(new, int):
        n = e8_count(DN, SN, EN, new)
        ok = n == exp
        extra = f"E8sites={n} (expect {exp}){' OK' if ok else ' *** MISMATCH ***'}"
        new_hooks[tag] = new
        print(f"  {tag:9s} 0x{rv:06X} -> 0x{new:06X}  delta={new-rv:+X}  [{note}]  {extra}")
    else:
        print(f"  {tag:9s} 0x{rv:06X} -> {new}  [{note}]  *** NEEDS MANUAL ***")

print("\n=== 2) THE RESOLVER PATCH SITES + snd + ra + force + stamp ===")
aux = [("pm dice", pm["dice"], None), ("pm scanlimit", pm["scanlimit"], None),
       ("pm pendingchk", pm["pendingchk"], None), ("pm producer", pm["producer"], None),
       ("snd fn", snd, 1), ("sndq scan", snd2, None),
       ("ra A (gate)", raA, None), ("ra B (requery)", raB, None),
       ("force site", force, None), ("stamp site", stamp, None)]
new_aux = {}
for name, rv, exp in aux:
    new, note = relocate(rv, name)
    if isinstance(new, int):
        extra = ""
        if exp is not None:
            n = e8_count(DN, SN, EN, new)
            extra = f"  E8sites={n} (expect {exp}){' OK' if n == exp else ' *** MISMATCH ***'}"
        new_aux[name] = (rv, new)
        print(f"  {name:14s} 0x{rv:06X} -> 0x{new:06X}  delta={new-rv:+X}  [{note}]{extra}")
    else:
        print(f"  {name:14s} 0x{rv:06X} -> {new}  [{note}]  *** NEEDS MANUAL ***")

print("\n=== 3) THE D18 WINDOW (lea cluster + window relocation) ===")
new_d18, note = relocate(d18, "D18")
if isinstance(new_d18, int):
    print(f"  window relocate: 0x{d18:06X} -> 0x{new_d18:06X}  [{note}]")
else:
    print(f"  window relocate: {new_d18}  [{note}] - falling back to the cluster scan")
def lea_clusters(d, secs, lo, hi):
    c = Counter()
    for (n, va, vs, r, s, ch) in secs:
        if not r or not s: continue
        end = min(r + s, len(d))
        i = r
        while i < end - 7:
            if d[i] == 0x48 and d[i+1] == 0x8D and (d[i+2] & 0xC7) == 0x05:
                rel = struct.unpack_from("<i", d, i + 3)[0]
                s_rva = off2rva(secs, i) or 0
                tgt = s_rva + 7 + rel
                if lo <= tgt < hi: c[tgt & ~0xF] += 1
                i += 7
            else: i += 1
    return c
for tag, D, S in (("0.2.0", DO, SO), ("new", DN, SN)):
    c = lea_clusters(D, S, 0x520000, 0x600000)
    print(f"  {tag} top clusters: " + ", ".join(f"0x{r:X} x{n}" for r, n in c.most_common(5)))
# the D18 signature: LUT (d18-0x820) 240 lea refs, d18 48 refs, a18 (d18-0x300) ~144 vmovups stores
def riprefs(d, secs, lo, hi):
    leas = stores = 0
    for (n, va, vs, r, s, ch) in secs:
        if n != ".text": continue
        for p in range(r, min(r + s, len(d)) - 8):
            if (d[p] & 0xC7) != 0x05: continue
            disp = struct.unpack_from("<i", d, p + 1)[0]
            src = off2rva(secs, p) or 0
            tgt = src + 5 + disp
            if lo <= tgt < hi:
                p3 = d[p-3:p]
                if p3 in (b"\x48\x8d\x05", b"\x4c\x8d\x05") or d[p-2:p] in (b"\x48\x8d", b"\x4c\x8d"):
                    leas += 1
                if p3 == b"\xc5\xfc\x11":
                    stores += 1
    return leas, stores
best = None
for cand, n in lea_clusters(DN, SN, 0x520000, 0x600000).most_common(20):
    d18c = cand & ~0xF
    lut_leas, _ = riprefs(DN, SN, d18c - 0x820, d18c - 0x820 + 8)
    d18_leas, _ = riprefs(DN, SN, d18c, d18c + 8)
    a18_leas, a18_stores = riprefs(DN, SN, d18c - 0x300, d18c - 0x300 + 8)
    if lut_leas == 240 and d18_leas == 48 and a18_stores >= 100:
        best = d18c
        print(f"  *** D18 CLUSTER MATCH @ 0x{d18c:X}: LUT 240 / d18 48 / a18 stores {a18_stores} ***")
        break
print(f"  D18 verdict: reloc={new_d18 if isinstance(new_d18, int) else 'n/a'} cluster={best and hex(best)}")

print("\n=== 4) THE KEEPER + THE PAUSE GATE (both census-proven intact - the record) ===")
pat2 = re.compile(rb"\x48\x2B\x83(.{4})\x48\x3D(.{4})", re.S)
for tag, D, S in (("0.2.0", DO, SO), ("new", DN, SN)):
    for mm in pat2.finditer(D):
        o = mm.start()
        r = off2rva(S, o)
        if r is None: continue
        disp = struct.unpack("<I", mm.group(1))[0]
        cmpv = struct.unpack("<I", mm.group(2))[0]
        if cmpv in (20001, 120001):
            print(f"  {tag}: sub rax,[rbx+0x{disp:X}]; cmp rax,{cmpv} @ 0x{r:06X}")
pat = re.compile(rb"\x48\x2B\x8B(.{4})\xBA\x00\x5E\xD0\xB2", re.S)
for tag, D, S in (("0.2.0", DO, SO), ("new", DN, SN)):
    for mm in pat.finditer(D):
        o = mm.start()
        r = off2rva(S, o)
        if r is None: continue
        disp = struct.unpack("<I", mm.group(1))[0]
        print(f"  {tag}: pause gate sub rcx,[rbx+0x{disp:X}]; mov edx,3.0s @ 0x{r:06X}")

print("\n=== 5) THE plus.c EDIT LIST (ready to paste) ===")
print("-- hooks[] (old -> new):")
for tag, rv, exp in hook_rows:
    rv = int(rv, 16)
    if tag in new_hooks and new_hooks[tag] != rv:
        print(f'   "{tag}", 0x{rv:X} -> 0x{new_hooks[tag]:X}')
print("-- the resolver sites:")
for name in ("pm dice", "pm scanlimit", "pm pendingchk", "pm producer", "snd fn", "sndq scan",
             "ra A (gate)", "ra B (requery)", "force site", "stamp site"):
    if name in new_aux:
        rv, nw = new_aux[name]
        if rv != nw:
            print(f"   {name}: 0x{rv:X} -> 0x{nw:X}")
if isinstance(new_d18, int) and new_d18 != d18:
    print(f"   #define D18_RVA: 0x{d18:X} -> 0x{new_d18:X}")
elif best is not None and best != d18:
    print(f"   #define D18_RVA: 0x{d18:X} -> 0x{best:X} (the cluster verdict)")
print("-- the ctx offset: re-verify with sigscan.py after these edits (the resolver map slot).")
