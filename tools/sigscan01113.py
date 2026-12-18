#!/usr/bin/env python3
"""sigscan01113.py - full signature re-scan for the 0.1.13 release
(9c5eb11123e0, cubeworld-avx2.dll CRC A6455372, 5,533,208 B) against the
plus.c tables (DLL v24.45b).

Adapted from sigscan01112.py; 0.1.12 baseline output saved at
patch-archive\\v0.1.12-854fba2e\\refs\\sigscan-baseline-2026-10-26.txt.
Changes vs 01112:
  - DLL path -> 9c5eb11123e0 release.
  - FLAT section FIXED: the g_flattab row is pretty-printed across multiple
    lines with comments; the 01112 row regex had no re.S so it silently
    parsed 0 rows (the 0.1.12 run therefore had NO flat coverage). The body
    is now comment-stripped and the findall runs with re.S.
  - NEW: RESYNC site scan (v24.45b instant reconnect). The 13-byte
    g_resync_pat (cmp 120001) is the POST-GUARDPATCH state - it can
    never appear in a stock on-disk dll. The scan therefore expects
    the STOCK site `48 2B 83 40 07 00 00 48 3D 21 4E 00 00`
    (sub rax,[rbx+0x740]; cmp rax,20001) - EXACTLY ONE hit, which
    guardpatch rewrites to 120001 at runtime, making it byte-identical
    to g_resync_pat. Single-site BY DESIGN (the 4-site imm=1 first
    attempt caused the 458-hello storm). Plus a loose sub/cmp scan
    that reports the new disp32/imm32 if the build drifts.
  - NEW: PLOTME INLINE-ANCHOR section - parses plus.c's inline
    constants (hooks[] table, the four pm_patch sites, the ra_rva
    classification checks, D18_RVA, the ctx map-object offset) and
    verifies each against the DLL: hook entries get an E8 call-site
    recount vs the expect column; patch sites get their stock-bytes
    check; the ra sites get call-target + post-call shape checks;
    D18_RVA gets the noise-state window ref-count signature; the ctx
    offset gets the resolver-frame consistency check
    (0x11FC + offset == the observed map-object rbp slot). These
    anchors are NOT sig rows - a miss here = silent plotme breakage
    on a new build, which is exactly what this section catches.

Expectations (0.1.12 baseline):
  - guard/timeout: 2+2+2+1+1+1 = 9 stock hits
  - seed T1 17 rows / T2 4 doubles; zone1/zone2 NAMED rows miss by design
    (the b-variants carry them; the generic const scan confirms)
  - T4 perm00-31: 15 identical 256B copies per row
  - flat: flat_stage ret->const = 1 hit (maxhits=1, terrain-only scope)
  - ftrace twins / producer prologue (0.1.12 RVA 0x30E7C0) drift per build
  - teleport offsets: validate separately (CWO\\CWO\\tools\\cwol-tp-offsets.py)
  - domain strings absent at rest
"""
import re, struct, sys, collections

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\9c5eb11123e0dabf82834549f7a9ac4d34a35950ca7d7b27a6505cb601050051\cubeworld-avx2.dll"
SRC = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools\plus.c"

data = open(DLL, "rb").read()
print(f"dll: {len(data):,} B")

# ---- minimal PE file-offset <-> RVA mapper -------------------------------
def pe_sections(d):
    assert d[:2] == b"MZ"
    pe = struct.unpack_from("<I", d, 0x3C)[0]
    assert d[pe:pe+4] == b"PE\0\0"
    nsec = struct.unpack_from("<H", d, pe + 6)[0]
    optsz = struct.unpack_from("<H", d, pe + 20)[0]
    sec0 = pe + 24 + optsz
    secs = []
    for i in range(nsec):
        o = sec0 + 40 * i
        name = d[o:o+8].rstrip(b"\0").decode()
        vsz, vaddr, rsz, rptr = struct.unpack_from("<IIII", d, o + 8)
        secs.append((name, vaddr, vsz, rptr, rsz))
    return secs

SECS = pe_sections(data)

def off2rva(off):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if rptr <= off < rptr + rsz:
            return vaddr + (off - rptr), name
    return None, None

def rva2off(rva):
    for name, vaddr, vsz, rptr, rsz in SECS:
        if vaddr <= rva < vaddr + max(vsz, rsz):
            d = rva - vaddr
            if d < rsz:
                return rptr + d, name
    return None, None

# ---- parse plus.c tables -------------------------------------------
src = open(SRC, "r", encoding="utf-8", errors="replace").read()

def hx(m):
    return bytes(int(t, 16) for t in re.findall(r"0x([0-9A-Fa-f]{2})", m))

rows = []          # (name, sig, family, extra)
seen = set()

def add_row(name, sig, ln, family, extra=""):
    if name in seen:
        return
    seen.add(name)
    rows.append((name, sig[:ln], family, extra))

# guard table: { "name", { sig }, { rep }, len, maxhits },
m = re.search(r"static const guard_sig g_guards\[\] = \{(.*?)\n\};", src, re.S)
for blk in re.findall(r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*\{(.*?)\},\s*(\d+),\s*(\d+)\s*\}',
                      m.group(1)):
    name, sig, rep, ln, mh = blk[0], hx(blk[1]), hx(blk[2]), int(blk[3]), int(blk[4])
    add_row("GUARD " + name, sig, ln, "guard", f"maxhits={mh} stock_expect=[2/2/2/1/1/1]")

# seed table: { "name", { sig }, len, imm, immlen, slot },
m = re.search(r"static const seed_sig g_seedtab\[\] = \{(.*?)\n\};", src, re.S)
for name, sig, ln, imm, immlen, slot in re.findall(
        r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*(\d+),\s*(\d+),\s*(\d+),\s*(\d+)\s*\}',
        m.group(1)):
    add_row("SEED " + name, hx(sig), int(ln), "seed",
            f"imm={imm} immlen={immlen} slot={slot}")

# flatpatch table - FIXED parse (01112 silently parsed 0 rows here):
# strip block comments, then match the pretty-printed multi-line row with re.S.
m = re.search(r"static guard_sig g_flattab\[\] = \{(.*?)\n\};", src, re.S)
fbody = re.sub(r"/\*.*?\*/", " ", m.group(1), flags=re.S)
for blk in re.findall(r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*\{(.*?)\},\s*(\d+),\s*(\d+)\s*\}',
                      fbody, re.S):
    name, sig, rep, ln, mh = blk[0], hx(blk[1]), hx(blk[2]), int(blk[3]), int(blk[4])
    add_row("FLAT " + name, sig, ln, "flat", f"maxhits={mh} terrain-only scope (v3.1)")

# resync site (v24.45b): the in-world keeper's reconnect compare. NOTE
# (0.1.13 RE): g_resync_pat (cmp 120001) is the POST-GUARDPATCH state -
# guardpatch rewrites the stock imm32 20001 -> 120001 at exactly this site,
# so the pat can NEVER appear in the stock on-disk dll. The STOCK site is
# sub rax,[rbx+0x740]; cmp rax,20001 - expect EXACTLY ONE hit, and it must
# sit 7 bytes before the FIRST reconnect guard hit (the guard sig matches
# the 48 3D at site+7). Single-site BY DESIGN (the 4-site imm=1 first
# attempt caused the 458-hello storm). The loose scan below reports any
# disp32/imm32 drift.
m = re.search(r"g_resync_pat\[RESYNC_LEN\]\s*=\s*\{(.*?)\};", src, re.S)
resync_pat = hx(m.group(1))
m = re.search(r"g_resync_poke\[RESYNC_LEN\]\s*=\s*\{(.*?)\};", src, re.S)
resync_poke = hx(m.group(1))
RESYNC_STOCK = bytes([0x48, 0x2B, 0x83, 0x40, 0x07, 0x00, 0x00,
                      0x48, 0x3D, 0x21, 0x4E, 0x00, 0x00])  # cmp rax,20001
add_row("RESYNC stock site (sub [rbx+0x740]; cmp 20001)", RESYNC_STOCK, 13,
        "resync", f"poke(armed runtime) -> {' '.join('%02X' % b for b in resync_poke)}")

# ftrace rows
m = re.search(r"static const BYTE ft\[2\]\[16\] = \{(.*?)\};", src, re.S)
ftr = re.findall(r"\{(.*?)\}", m.group(1))
for i, nm in enumerate(["ftrace FUN_180433560 (tile gen)",
                        "ftrace FUN_1802ca390 (zone builder)"]):
    add_row(nm, hx(ftr[i]), 16, "ftrace", "imm32 drifts per build")

# producer prologue (GenHarness Program.cs)
PRODUCER_SIG = bytes([0x41, 0x56, 0x56, 0x57, 0x55, 0x53, 0x48, 0x81, 0xEC,
                      0x70, 0x01, 0x00, 0x00])
PRODUCER_MOVABS = bytes([0x48, 0xBA, 0x7F, 0x7F, 0x00, 0x00, 0xF6, 0x00, 0x00, 0x01])

# ---- scan ----------------------------------------------------------------
def find_all(sig, limit=64):
    out, p = [], 0
    while True:
        p = data.find(sig, p)
        if p < 0:
            return out
        out.append(p)
        p += 1
        if len(out) >= limit:
            return out

report = collections.OrderedDict()
misses = []

for name, sig, family, extra in rows:
    hits = find_all(sig)
    rvas = [off2rva(h) for h in hits]
    rva_str = ", ".join(f"0x{r[0]:X}({r[1]})" if r[0] is not None else f"off 0x{h:X}"
                       for h, r in zip(hits, rvas))
    status = f"{len(hits)} hit" + ("" if len(hits) == 1 else "s")
    print(f"[{family:7}] {name:36} {status:8} {rva_str}   ({extra})")
    report[name] = hits
    if not hits:
        misses.append(name)

# ---- guard expectations --------------------------------------------------
print("\n--- guard summary (expect server_silent=2 reconnect=2 login_timeout=2 "
      "not_responding=1 repl_pause=1 jl=1 -> 9 total) ---")
for name, sig, family, extra in rows:
    if family == "guard":
        print(f"  {name:38} {len(report[name])}")

# ---- resync loose drift scan ---------------------------------------------
print("\n--- resync loose scan: 48 2B 83 <disp32> 48 3D <imm32>"
      " (sub rax,[rbx+disp]; cmp rax,imm) ---")
n = 0
p = 0
while True:
    p = data.find(b"\x48\x2B\x83", p)
    if p < 0 or p + 13 > len(data):
        break
    if data[p+7:p+9] == b"\x48\x3D":
        disp = struct.unpack_from("<I", data, p+3)[0]
        imm = struct.unpack_from("<I", data, p+9)[0]
        rva, sec = off2rva(p)
        n += 1
        print(f"  off 0x{p:X} rva 0x{rva:X} ({sec}): sub rax,[rbx+0x{disp:X}]; cmp rax,{imm}")
    p += 1
if n == 0:
    print("  no loose hit either - reconnect compare shape changed (re-derive)")

# ---- zone1/zone2 generic constant fallback -------------------------------
ZONE_CONSTS = {"zone1": bytes.fromhex("C8D271D7"), "zone2": bytes.fromhex("47B7D43C")}
print("\n--- zone generic 81 <modrm> <const> / 05 <const> scan (all regs) ---")
for zn, cst in ZONE_CONSTS.items():
    hits = []
    for p in range(len(data) - 10):
        if data[p] == 0x81 and 0xC0 <= data[p+1] <= 0xC7 and data[p+2:p+6] == cst:
            hits.append((p, data[p+1]))
        elif data[p] == 0x05 and data[p+1:p+5] == cst:
            hits.append((p, 0x05))
    for h, regb in hits:
        rva, sec = off2rva(h)
        print(f"  {zn} const {cst.hex()}: 81 {regb:02X} @ off 0x{h:X} rva 0x{rva:X} ({sec})")
    if not hits:
        print(f"  {zn}: NO generic hit either - constant changed!")

# ---- ftrace imm drift ----------------------------------------------------
print("\n--- ftrace prologue imm32 (55 41 57 41 56 41 55 41 54 56 57 53 B8) ---")
FT_PRO = bytes([0x55, 0x41, 0x57, 0x41, 0x56, 0x41, 0x55, 0x41, 0x54, 0x56,
                0x57, 0x53, 0xB8])
for h in find_all(FT_PRO):
    imm = struct.unpack_from("<I", data, h + 13)[0]
    rva, sec = off2rva(h)
    print(f"  prologue @ off 0x{h:X} rva 0x{rva:X}: mov eax, 0x{imm:X} ({imm})")

# ---- producer prologue / GenHarness RVA ---------------------------------
print("\n--- producer prologue (GenHarness; 0.1.12 was RVA 0x30E7C0) ---")
for h in find_all(PRODUCER_SIG):
    rva, sec = off2rva(h)
    print(f"  prologue @ off 0x{h:X} rva 0x{rva:X} ({sec})")
    for q in find_all(PRODUCER_MOVABS):
        if 0 <= q - h <= 0x200:
            rva2, _ = off2rva(q)
            print(f"    movabs 48 BA 7F7F.. @ off 0x{q:X} rva 0x{rva2:X} (+0x{q-h:X})")
            break

# ---- T4 perm table integrity: full 256B copies --------------------------
print("\n--- T4 permutation table copies (perm00 prefix hits -> verify 256B) ---")
perm00 = next(sig for name, sig, fam, _ in rows if name.endswith("perm00"))
phits = find_all(perm00)
copies = collections.Counter()
for h in phits:
    copies[data[h:h+256]] += 1
print(f"  prefix hits: {len(phits)}   distinct 256B copies: {len(copies)}")
for tbl, n in copies.items():
    print(f"    copy x{n}: {tbl[:16].hex()}...")

# ---- domain strings ------------------------------------------------------
print("\n--- domain strings in module (expected absent) ---")
for s in [b"wollay.win", b"wollay.com", b"wollay", b"cube.world"]:
    n = data.lower().count(s.lower())
    print(f"  {s.decode()!r}: {n}")

# ---- PLOTME inline anchors (parse plus.c inline constants -> verify) ----
print("\n--- PLOTME inline anchors (parsed from plus.c, verified vs dll) ---")
def e8_sites(target_rva):
    """all E8 call sites in .text whose rel32 target == target_rva"""
    out = []
    for name, vaddr, vsz, rptr, rsz in SECS:
        if name != ".text":
            continue
        for p in range(rptr, rptr + rsz - 5):
            if data[p] == 0xE8:
                rel = struct.unpack_from("<i", data, p + 1)[0]
                if vaddr + (p - rptr) + 5 + rel == target_rva:
                    out.append(vaddr + (p - rptr))
    return out
anchor_bad = 0
# 1) hooks[] table
m = re.search(r"hooks\[10\] = \{(.*?)\n    \};", src, re.S)
hook_rows = re.findall(r'\{\s*"(\w+)",\s*0x([0-9A-Fa-f]+),\s*(\d+)\s*\}', m.group(1))
print(f"  hooks[] parsed: {len(hook_rows)} rows (expect 10)")
for tag, rv, exp in hook_rows:
    rva, exp = int(rv, 16), int(exp)
    o, _ = rva2off(rva)
    if o is None:
        print(f"  HOOK {tag:9s} rva 0x{rva:X}: RVA OUT OF .text!")
        anchor_bad += 1
        continue
    sites = e8_sites(rva)
    ok = len(sites) == exp
    if not ok:
        anchor_bad += 1
    print(f"  HOOK {tag:9s} rva 0x{rva:X}: {len(sites)} E8 sites (expect {exp}) "
          f"{'OK' if ok else '*** MISMATCH ***'}")
# 2) the four pm_patch sites + g_snd_fn
patch_expect = {
    "dice":       (r"pm_patch_dice.*?p = base \+ 0x([0-9A-Fa-f]+)", bytes([0xF6, 0xC1, 0x07])),
    "scanlimit":  (r"pm_patch_scanlimit.*?p = base \+ 0x([0-9A-Fa-f]+)", bytes([0x83, 0xFE, 0x1E])),
    "pendingchk": (r"pm_patch_pendingcheck.*?p = base \+ 0x([0-9A-Fa-f]+)", bytes([0x74, 0x42])),
    "producer":   (r"pm_patch_producer.*?p = base \+ 0x([0-9A-Fa-f]+)", bytes([0x0F, 0x87])),
}
for name, (rx, want) in patch_expect.items():
    mm = re.search(rx, src, re.S)
    rva = int(mm.group(1), 16)
    o, _ = rva2off(rva)
    got = data[o:o+len(want)]
    ok = got == want
    if not ok:
        anchor_bad += 1
    print(f"  PATCH {name:10s} rva 0x{rva:X}: bytes {got.hex(' ').upper()} "
          f"(want {want.hex(' ').upper()}) {'OK' if ok else '*** MISMATCH ***'}")
m = re.search(r"g_snd_fn = \(void \(\*\)\(void \*, void \*\)\)\(base \+ 0x([0-9A-Fa-f]+)\)", src)
snd_rva = int(m.group(1), 16)
sites = e8_sites(snd_rva)
ok = len(sites) == 1
if not ok:
    anchor_bad += 1
print(f"  HOOK snd       rva 0x{snd_rva:X}: {len(sites)} E8 sites (expect 1) {'OK' if ok else '*** MISMATCH ***'}")
# 3) ra_rva classification checks
m = re.search(r"ra_rva0 == 0x([0-9A-Fa-f]+)u \|\| ra_rva0 == 0x([0-9A-Fa-f]+)u", src)
gate_ra, req_ra = int(m.group(1), 16), int(m.group(2), 16)
structq2_rva = int(next(rv for tag, rv, _ in hook_rows if tag == "structq2"), 16)
for label, ra, post in (("gate query", gate_ra, bytes([0xC5, 0x82, 0x58])),
                        ("type requery", req_ra, bytes([0xC5, 0xFA, 0x10]))):
    o, _ = rva2off(ra - 5)
    is_call = data[o] == 0xE8
    rel = struct.unpack_from("<i", data, o + 1)[0]
    tgt_ok = (ra + rel) == structq2_rva
    po, _ = rva2off(ra)
    post_ok = data[po:po+3] == post
    ok = is_call and tgt_ok and post_ok
    if not ok:
        anchor_bad += 1
    print(f"  RA    {label:12s} ra 0x{ra:X}: call@-5={is_call} target==structq2(0x{structq2_rva:X})"
          f"={tgt_ok} post-bytes={post_ok} {'OK' if ok else '*** MISMATCH ***'}")
# 4) D18_RVA: the BSS noise-state window ref-count signature
m = re.search(r"#define D18_RVA\s+0x([0-9A-Fa-f]+)", src)
d18 = int(m.group(1), 16)
lut = d18 - 0x820
def ripref_counts(lo_rva, hi_rva):
    """lea-ref and vmovups-store-ref counts into [lo,hi) via rip-relative modrm scan"""
    leas, stores = 0, 0
    for name, vaddr, vsz, rptr, rsz in SECS:
        if name != ".text":
            continue
        for p in range(rptr, rptr + rsz - 8):
            if (data[p] & 0xC7) != 0x05:
                continue
            disp = struct.unpack_from("<i", data, p + 1)[0]
            tgt = vaddr + (p - rptr) + 5 + disp  # modrm@p + 1 modrm + 4 disp32 = RIP
            if lo_rva <= tgt < hi_rva:
                p3 = data[p-3:p]
                if p3 in (b"\x48\x8d\x05", b"\x4c\x8d\x05") or data[p-2:p] in (b"\x48\x8d", b"\x4c\x8d"):
                    leas += 1
                if p3 == b"\xc5\xfc\x11":
                    stores += 1
    return leas, stores
lut_leas, _ = ripref_counts(lut, lut + 8)
d18_leas, _ = ripref_counts(d18, d18 + 8)
a18_leas, a18_stores = ripref_counts(d18 - 0x300, d18 - 0x300 + 8)
sig_ok = (lut_leas == 240 and d18_leas == 48 and a18_stores >= 100)
if not sig_ok:
    anchor_bad += 1
print(f"  D18   window LUT 0x{lut:X}: {lut_leas} lea refs (expect 240); "
      f"d18 0x{d18:X}: {d18_leas} refs (expect 48); a18 stores {a18_stores} "
      f"{'OK' if sig_ok else '*** MISMATCH ***'}")
# 5) the ctx map-object offset: 0x11FC + offset == the resolver's map slot
m = re.search(r"\(BYTE \*\)ctx \+ 0x([0-9A-Fa-f]+)\)", src)
ctx_off = int(m.group(1), 16)
lo_rva = gate_ra - 0x600
map_slot_votes = {}
for name, vaddr, vsz, rptr, rsz in SECS:
    if name != ".text":
        continue
    for p in range(rptr, rptr + rsz - 8):
        rva = vaddr + (p - rptr)
        if rva < lo_rva or rva > req_ra + 0x600:
            continue
        if data[p:p+3] == b"\x48\x8b\x8d":   # mov rcx,[rbp+disp32]
            disp = struct.unpack_from("<I", data, p + 3)[0]
            map_slot_votes[disp] = map_slot_votes.get(disp, 0) + 1
map_slot = max(map_slot_votes, key=map_slot_votes.get) if map_slot_votes else None
ctx_ok = map_slot is not None and (0x11FC + ctx_off) == map_slot
if not ctx_ok:
    anchor_bad += 1
print(f"  CTX   offset 0x{ctx_off:X}: 0x11FC + 0x{ctx_off:X} = 0x{0x11FC + ctx_off:X} vs the resolver's "
      f"map slot 0x{map_slot:X} (votes {map_slot_votes.get(map_slot, 0)}) {'OK' if ctx_ok else '*** MISMATCH ***'}")
print(f"  inline-anchor mismatches: {anchor_bad}")

print("\n=== MISSES (need new plus.c rows) ===")
for name in misses:
    print("  " + name)
if not misses:
    print("  none - all signatures intact")
