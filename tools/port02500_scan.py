import struct, sys, re
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

# THE 0.2.5 OFFSET HUNT (0.2.1 3f902e96 -> 0.2.5 c5c08b24)
# Method: the port01114_scan family - (1) the plus.c byte-sig census
# (parse the source DIRECTLY, no transcription), (2) entry-byte window
# relocation of the hard RVAs, (3) E8 call-site recounts, (4) the
# pause-gate + patR/pokeR contexts, (5) the D18 lea cluster.
ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
OLD = ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld-avx2.dll"
NEW = ROOT + r"\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\cubeworld-avx2.dll"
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
print(f"old (0.2.1): {len(DO)}B   new (0.2.5): {len(DN)}B   delta: {len(DN)-len(DO):+d}B")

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

# ---------- 1) THE plus.c SIG CENSUS ----------
print("\n=== 1) THE plus.c BYTE-SIG CENSUS (old-count -> new-count) ===")
src = open(PLUS, "r", encoding="utf-8", errors="replace").read()
# parse every { "name", { 0x..,... }, ... row (the FIRST byte array = the sig)
rows = []
for m in re.finditer(r'\{\s*"([^"]+)",\s*\{((?:\s*0x[0-9A-Fa-f]{2}\s*,?)+)\}', src):
    name = m.group(1)
    bs = bytes(int(x, 16) for x in re.findall(r"0x[0-9A-Fa-f]{2}", m.group(2)))
    if len(bs) >= 4: rows.append((name, bs))
# the guard rows carry sig+rep: the regex above takes the FIRST (sig) per name
print(f"parsed {len(rows)} sig rows from plus.c")
drift = []
for name, bs in rows:
    co, cn = DO.count(bs), DN.count(bs)
    tag = "SAME" if co == cn else "DRIFT"
    if tag == "DRIFT": drift.append((name, co, cn))
    flag = " <-- DRIFT" if co != cn else ""
    if co != cn or co == 0:
        print(f"  {name:<32} old={co} new={cn}{flag}")
print(f"  ... {len(rows)-sum(1 for n,b in rows if DO.count(b)!=DN.count(b) or DO.count(b)==0)} rows SAME (not shown)")
print(f"  DRIFTED ROWS: {len(drift)}")
for n, co, cn in drift: print(f"    {n}: {co} -> {cn}")

# ---------- 2) THE HARD-RVA RELOCATION ----------
print("\n=== 2) HARD RVAs (entry-byte relocation 0.2.1 -> 0.2.5) ===")
rvas = [
    ("surface", 0xE0710, 7), ("structq", 0x116FD0, 16), ("structq2", 0x116BE0, 43),
    ("featq", 0x31BB70, 3), ("writer", 0x110ED0, 28), ("featq2", 0x4CA3A0, 5),
    ("inner", 0x111040, 30), ("stage", 0x115CD0, 2), ("featp1", 0x3168B0, 2),
    ("featp2", 0x316F50, 2),
    ("resolver dice", 0x4C0B3E, None), ("resolver presence", 0x4C08E1, None),
    ("resolver pending", 0x4C244C, None), ("resolver boulders", 0x4CD0E6, None),
    ("resolver ra A", 0x4C0AEE, None), ("resolver ra B", 0x4C0EB9, None),
    ("resolver stamp", 0x4C0B0B, None), ("force site", 0x1023A2, None),
    ("flat main", 0x1167F3, None), ("flat twin", 0x4B8312, None),
    ("D18 window", 0x57EF58, None), ("snd fn", 0x165ED0, None),
]
def relocate(rva):
    o = rva2off(SO, rva)
    if o is None: return None, "no file bytes"
    for w in (24, 32, 16, 48, 12):
        win = DO[o:o+w]
        if len(win) < w: continue
        cands = [off2rva(SN, x) for x in find_all(DN, win, EN)]
        cands = [c for c in cands if c is not None]
        if len(cands) == 1: return cands[0], "uniq@%dB" % w
        if len(cands) > 1: return cands, "%d hits@%dB" % (len(cands), w)
    return None, "NOT FOUND (code changed)"
for name, rva, exp in rvas:
    new, note = relocate(rva)
    if isinstance(new, int):
        extra = ""
        if exp is not None:
            n = e8_count(DN, SN, EN, new)
            extra = f"  E8sites={n} (expect {exp}){' OK' if n==exp else ' *** MISMATCH ***'}"
        print(f"  {name:<20} {rva:08X} -> {new:08X}  delta={new-rva:+X}  [{note}]{extra}")
    else:
        print(f"  {name:<20} {rva:08X} -> {str(new):<26} [{note}]")

# ---------- 3) THE PAUSE GATE (repl_pause): sub rcx,[rbx+disp] ----------
print("\n=== 3) THE PAUSE GATE (sub rcx,[rbx+disp]; mov edx,0xB2D05E00) ===")
pat = re.compile(rb"\x48\x2B\x8B(.{4})\xBA\x00\x5E\xD0\xB2", re.S)
for tag, D, S in (("0.2.1", DO, SO), ("0.2.5", DN, SN)):
    for m in pat.finditer(D):
        o = m.start()
        if off2rva(S, o) is None: continue
        disp = struct.unpack("<I", m.group(1))[0]
        print(f"  {tag}: sub rcx,[rbx+0x{disp:X}] ; mov edx,0xB2D05E00 @ rva {off2rva(S,o):08X}")

# ---------- 4) THE RECONNECT KEEPER (patR/pokeR): sub rax,[rbx+disp]; cmp rax,120001 ----------
print("\n=== 4) THE RECONNECT KEEPER (sub rax,[rbx+disp] ; cmp rax,...) ===")
pat2 = re.compile(rb"\x48\x2B\x83(.{4})\x48\x3D(.{4})", re.S)
for tag, D, S in (("0.2.1", DO, SO), ("0.2.5", DN, SN)):
    for m in pat2.finditer(D):
        o = m.start()
        r = off2rva(S, o)
        if r is None: continue
        disp = struct.unpack("<I", m.group(1))[0]
        cmpv = struct.unpack("<I", m.group(2))[0]
        if cmpv in (20001, 120001):
            print(f"  {tag}: sub rax,[rbx+0x{disp:X}] ; cmp rax,{cmpv} @ rva {r:08X}")

# ---------- 5) THE D18 LEA CLUSTER ----------
print("\n=== 5) THE D18 WINDOW (lea cluster) ===")
from collections import Counter
def lea_clusters(d, secs, lo, hi):
    c = Counter()
    for (n, va, vs, r, s, ch) in secs:
        if not r or not s: continue
        end = min(r + s, len(d))
        i = r
        while i < end - 7:
            if d[i] == 0x48 and d[i+1] == 0x8D and (d[i+2] & 0xC7) == 0x05:
                rel = struct.unpack_from("<i", d, i + 3)[0]
                src = off2rva(secs, i) or 0
                tgt = src + 7 + rel
                if lo <= tgt < hi: c[tgt & ~0xF] += 1
                i += 7
            else: i += 1
    return c
for tag, D, S in (("0.2.1", DO, SO), ("0.2.5", DN, SN)):
    c = lea_clusters(D, S, 0x520000, 0x600000)
    print(f"  {tag} top clusters:", [(hex(r), n) for r, n in c.most_common(4)])

