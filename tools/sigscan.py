#!/usr/bin/env python3
"""sigscan.py - THE STANDING SIGNATURE CENSUS (2026-10-29, the update-prep kit)

Adapted from sigscan01113.py (the last per-release scanner) into a
version-agnostic verifier: point it at ANY cubeworld-avx2.dll (default:
the newest release under game-lib\\releases\\) and it parses the CURRENT
plus.c tables and reports whether every patch row still hits. This is the
FIRST-RUN tool when a new release lands - BEFORE the from-to hunt kit
(patch-archive\\v<era>-<hash>\\refs\\port<vvvv>_scan*.py) and before any
plus.c edit:

    python tools\\sigscan.py                # the newest release dll
    python tools\\sigscan.py <dll path>     # any release dll

Differences vs sigscan01113.py:
  - argv-driven DLL (no hardcoded path); prints the census identity
    (size + CRC32 + the newest-release resolution).
  - THE RESYNC STOCK SITE IS DERIVED from plus.c's CURRENT patR (the
    disp32 comes from the source, so the 0.1.x [rbx+0x740] -> 0.2.0
    [rbx+0x760] drift class is handled by the source itself): the stock
    site = patR[:9] + imm32 20001 (the stock compare), expect EXACTLY
    ONE hit. The poked/guard-patched forms (patR/pat6/pat5/pokeR) are
    runtime-only: report their on-disk presence as an anomaly.
  - Every table parse is defensive: a plus.c shape change prints
    "STALE PARSE" for that section instead of crashing - the scanner's
    own drift detector.
  - The guard summary prints the per-row maxhits from the table (the
    2/2/2/1/1/1 = 9 expectation kept as the reference line).

The sections and the tgen (formerly PlotMe) inline-anchor checks are the 01113 heritage
(see its docstring): guard/seed/flat tables, resync loose scan, zone
generic-const fallback, ftrace imm drift, producer prologue, T4 perm
copy integrity, domain strings, and the TGEN anchors (the former PlotMe) (hooks[] E8
recounts, pm_patch stock bytes, ra classification, D18 window refs,
the ctx map-object offset).
"""
import re, struct, sys, collections, binascii, os, glob

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
if len(sys.argv) > 1:
    DLL = sys.argv[1]
else:
    cands = sorted(glob.glob(ROOT + r"\game-lib\releases\*\cubeworld-avx2.dll"),
                   key=os.path.getmtime)
    if not cands:
        print("no release dll under game-lib\\releases - pass a path"); sys.exit(1)
    DLL = cands[-1]
SRC = ROOT + r"\CWO\tools\plus.c"

data = open(DLL, "rb").read()
crc = format(binascii.crc32(data) & 0xFFFFFFFF, "08X")
rel = re.search(r"releases\\([0-9a-f]{12})", DLL)
print(f"dll: {DLL}")
print(f"     {len(data):,} B   CRC32 {crc}   " + (f"release {rel.group(1)}" if rel else ""))
print(f"plus.c: {SRC}")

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
        name = d[o:o+8].rstrip(b"\0").decode("latin-1")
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
stale = []

def add_row(name, sig, ln, family, extra=""):
    if not sig:
        stale.append(name); return
    if name in seen:
        return
    seen.add(name)
    rows.append((name, sig[:ln] if ln else sig, family, extra))

# guard table: { "name", { sig }, { rep }, len, maxhits },
m = re.search(r"static const guard_sig g_guards\[\] = \{(.*?)\n\};", src, re.S)
if not m:
    stale.append("guard table (g_guards shape changed)")
else:
    for blk in re.findall(r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*\{(.*?)\},\s*(\d+),\s*(\d+)\s*\}',
                          m.group(1)):
        name, sig, rep, ln, mh = blk[0], hx(blk[1]), hx(blk[2]), int(blk[3]), int(blk[4])
        add_row("GUARD " + name, sig, ln, "guard", f"maxhits={mh}")

# seed table: { "name", { sig }, len, imm, immlen, slot },
m = re.search(r"static const seed_sig g_seedtab\[\] = \{(.*?)\n\};", src, re.S)
if not m:
    stale.append("seed table (g_seedtab shape changed)")
else:
    for name, sig, ln, imm, immlen, slot in re.findall(
            r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*(\d+),\s*(\d+),\s*(\d+),\s*(\d+)\s*\}',
            m.group(1)):
        add_row("SEED " + name, hx(sig), int(ln), "seed",
                f"imm={imm} immlen={immlen} slot={slot}")

# flatpatch table - strip block comments, then match the pretty-printed
# multi-line row with re.S (the 01112 lesson: silent 0-row parse).
m = re.search(r"static guard_sig g_flattab\[\] = \{(.*?)\n\};", src, re.S)
if not m:
    stale.append("flat table (g_flattab shape changed)")
else:
    fbody = re.sub(r"/\*.*?\*/", " ", m.group(1), flags=re.S)
    for blk in re.findall(r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*\{(.*?)\},\s*(\d+),\s*(\d+)\s*\}',
                          fbody, re.S):
        name, sig, rep, ln, mh = blk[0], hx(blk[1]), hx(blk[2]), int(blk[3]), int(blk[4])
        add_row("FLAT " + name, sig, ln, "flat", f"maxhits={mh} terrain-only scope")

# ---- resync sites (v24.45b..v24.80): THE STOCK SITE DERIVED FROM patR ----
# patR = the GUARD-PATCHED compare (imm 120001, runtime-only); the STOCK
# on-disk site is the same bytes with the stock imm32 20001. The disp32
# comes from the CURRENT source - the 0.1.x 0x740 -> 0.2.0 0x760 drift
# class is absorbed by keeping patR current.
mp = re.search(r"static const BYTE patR\[13\]\s*=\s*\{(.*?)\};", src, re.S)
mk = re.search(r"static const BYTE pokeR\[13\]\s*=\s*\{(.*?)\};", src, re.S)
if not (mp and mk):
    stale.append("resync compare (patR/pokeR shape changed)")
    patR = pokeR = None
    resync_stock = None
else:
    patR, pokeR = hx(mp.group(1)), hx(mk.group(1))
    resync_stock = patR[:9] + struct.pack("<I", 20001)
    add_row("RESYNC stock site (sub [rbx+0x%X]; cmp 20001)"
            % struct.unpack_from("<I", patR, 3)[0],
            resync_stock, 13, "resync",
            "poke(armed runtime) -> " + " ".join("%02X" % b for b in pokeR))
# rows 5+6 runtime forms: on-disk presence = an anomaly (stock dll must
# carry the ORIGINAL jl + the 3.0s threshold, which the GUARD rows cover).
for nm, pat in (("row6 patched jmp (runtime-only)", "pat6"),
                ("row5 patched 0xFFFFFFFF (runtime-only)", "pat5")):
    mm = re.search(r"static const BYTE %s\[\d+\]\s*=\s*\{(.*?)\};" % pat, src, re.S)
    if mm:
        add_row("RESYNC " + nm, hx(mm.group(1)), 0, "resync-rt", "expect 0 on disk")

# ftrace rows
m = re.search(r"static const BYTE ft\[2\]\[16\] = \{(.*?)\};", src, re.S)
if not m:
    stale.append("ftrace table (ft[2][16] shape changed)")
else:
    ftr = re.findall(r"\{(.*?)\}", m.group(1))
    for i, nm in enumerate(["ftrace FUN_180433560 (tile gen)",
                            "ftrace FUN_1802ca390 (zone builder)"]):
        add_row(nm, hx(ftr[i]), 16, "ftrace", "imm32 drifts per build")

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
    print(f"[{family:9}] {name:44} {status:8} {rva_str}   ({extra})")
    report[name] = hits
    if family == "resync-rt":
        if hits:
            print(f"             !! {name} PRESENT ON DISK - the dll shipped patched?")
        continue
    if not hits:
        misses.append(name)

print("\n--- guard summary (reference: server_silent=2 reconnect=2 "
      "login_timeout=2 not_responding=1 repl_pause imm=1 jl=1 -> 9) ---")
for name, sig, family, extra in rows:
    if family == "guard":
        print(f"  {name:46} {len(report[name])}")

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
perm00 = next((sig for name, sig, fam, _ in rows if name.endswith("perm00")), None)
if perm00:
    phits = find_all(perm00)
    copies = collections.Counter()
    for h in phits:
        copies[data[h:h+256]] += 1
    print(f"  prefix hits: {len(phits)}   distinct 256B copies: {len(copies)}")
    for tbl, n in sorted(copies.items(), key=lambda kv: -kv[1])[:4]:
        print(f"    copy x{n}: {tbl[:16].hex()}...")
else:
    print("  (perm00 row not parsed - seed table shape?)")

# ---- domain strings ------------------------------------------------------
print("\n--- domain strings in module (expected absent) ---")
for s in [b"wollay.win", b"wollay.com", b"wollay", b"cube.world"]:
    n = data.lower().count(s.lower())
    print(f"  {s.decode()!r}: {n}")

# ---- PLOTME inline anchors (parse plus.c inline constants -> verify) ----
print("\n--- TGEN inline anchors (the former PlotMe; parsed from plus.c, verified vs dll) ---")
def e8_sites(target_rva):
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
if not m:
    stale.append("tgen hooks[] (shape changed)")
else:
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
    if not mm:
        stale.append(f"tgen pm_patch {name} (shape changed)"); continue
    rva = int(mm.group(1), 16)
    o, _ = rva2off(rva)
    got = data[o:o+len(want)]
    ok = got == want
    if not ok:
        anchor_bad += 1
    print(f"  PATCH {name:10s} rva 0x{rva:X}: bytes {got.hex(' ').upper()} "
          f"(want {want.hex(' ').upper()}) {'OK' if ok else '*** MISMATCH ***'}")
mm = re.search(r"g_snd_fn = \(void \(\*\)\(void \*, void \*\)\)\(base \+ 0x([0-9A-Fa-f]+)\)", src)
if mm:
    snd_rva = int(mm.group(1), 16)
    sites = e8_sites(snd_rva)
    ok = len(sites) == 1
    if not ok:
        anchor_bad += 1
    print(f"  HOOK snd       rva 0x{snd_rva:X}: {len(sites)} E8 sites (expect 1) {'OK' if ok else '*** MISMATCH ***'}")
else:
    stale.append("tgen g_snd_fn (shape changed)")
# 3) ra_rva classification checks
m = re.search(r"ra_rva0 == 0x([0-9A-Fa-f]+)u \|\| ra_rva0 == 0x([0-9A-Fa-f]+)u", src)
if not (m and 'hook_rows' in dir()):
    stale.append("tgen ra_rva (shape changed)")
else:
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
        print(f"  RA    {label:12s} ra 0x{ra:X}: call@-5={is_call} "
              f"target==structq2(0x{structq2_rva:X})={tgt_ok} post-bytes={post_ok} "
              f"{'OK' if ok else '*** MISMATCH ***'}")
# 4) D18_RVA: the BSS noise-state window ref-count signature
m = re.search(r"#define D18_RVA\s+0x([0-9A-Fa-f]+)", src)
if not m:
    stale.append("tgen D18_RVA (shape changed)")
else:
    d18 = int(m.group(1), 16)
    lut = d18 - 0x820
    def ripref_counts(lo_rva, hi_rva):
        leas, stores = 0, 0
        for name, vaddr, vsz, rptr, rsz in SECS:
            if name != ".text":
                continue
            for p in range(rptr, rptr + rsz - 8):
                if (data[p] & 0xC7) != 0x05:
                    continue
                disp = struct.unpack_from("<i", data, p + 1)[0]
                tgt = vaddr + (p - rptr) + 5 + disp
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
    # 0.2.5 (c5c08b24): the LUT gained ONE extra lea ref (241) with the rest of the window
    # byte-identical (+0x120:144, a18 stores 144, d18 48, +0xA20 41 stores) - accept 240 or 241.
    sig_ok = (lut_leas in (240, 241) and d18_leas == 48 and a18_stores >= 100)
    if not sig_ok:
        anchor_bad += 1
    print(f"  D18   window LUT 0x{lut:X}: {lut_leas} lea refs (expect 240); "
          f"d18 0x{d18:X}: {d18_leas} refs (expect 48); a18 stores {a18_stores} "
          f"{'OK' if sig_ok else '*** MISMATCH ***'}")
# 5) the ctx map-object offset: 0x11FC + offset == the resolver's map slot
m = re.search(r"\(BYTE \*\)ctx \+ 0x([0-9A-Fa-f]+)\)", src)
if not (m and 'gate_ra' in dir()):
    stale.append("tgen ctx offset (shape changed)")
else:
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
            if data[p:p+3] == b"\x48\x8b\x8d":
                disp = struct.unpack_from("<I", data, p + 3)[0]
                map_slot_votes[disp] = map_slot_votes.get(disp, 0) + 1
    map_slot = max(map_slot_votes, key=map_slot_votes.get) if map_slot_votes else None
    ctx_ok = map_slot is not None and (0x11FC + ctx_off) == map_slot
    if not ctx_ok:
        anchor_bad += 1
    print(f"  CTX   offset 0x{ctx_off:X}: 0x11FC + 0x{ctx_off:X} = 0x{0x11FC + ctx_off:X} "
          f"vs the resolver's map slot 0x{map_slot:X} (votes {map_slot_votes.get(map_slot, 0)}) "
          f"{'OK' if ctx_ok else '*** MISMATCH ***'}")
print(f"  inline-anchor mismatches: {anchor_bad}")

print("\n=== STALE PARSES (the scanner needs a shape update) ===")
for s2 in stale:
    print("  " + s2)
if not stale:
    print("  none")

print("\n=== MISSES (need new plus.c rows) ===")
for name in misses:
    print("  " + name)
if not misses:
    print("  none - all signatures intact")
print(f"\ncensus complete: {len(data):,} B CRC32 {crc}")
