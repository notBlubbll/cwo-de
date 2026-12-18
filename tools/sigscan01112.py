#!/usr/bin/env python3
"""sigscan01112.py - full signature re-scan for the 0.1.12 release
(854fba2e, cubeworld-avx2.dll 8DB2477B) against the plus.c tables.

Method: parses plus.c itself (no hand-transcribed signatures), scans the
new dll, reports hit counts + file offsets + RVAs. Follows the 0.1.11 cookbook
(.opencode-findings/game-01111-resig-2026-10-24.md):
  - guard/timeout: expect 2+2+2+1+1+1 = 9 stock hits
  - seed T1 17 rows / T2 4 doubles / zone 7 + b-variants: expect 1-hit each
  - T4 perm00-31: expect 15 identical 256B copies
  - flatpatch: expect blend tail = 2 hits, fallback A/B = 1 hit each
  - ftrace twins: imm may drift -> scan prologue + extract new imm32
  - producer prologue (GenHarness): entry RVA moved per build (0.1.11: 0x3103A0)
  - zone fallback: 81 <modrm> <const> / 05 <const> if named variants miss
  - flat fallback: E8 <rel32> drifts per build -> rescan slot init + lea r9
    prefix and extract the new rel32 (see docs/mixed-world-flatpatch.md)
"""
import re, struct, sys, collections

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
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

rows = []          # (name, sig, len, family, extra)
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

# flatpatch table (flat test world, 2026-10-25 RE): { "name", { sig }, { rep }, len, maxhits },
# runtime-stamped (NOT const - flatpatch_arm writes the height imm32 into the
# reps). Expect: flat_height blend->const = 2 hits (the height blender + its
# ICF-folded sibling), flat_fallback A/B = 1 hit each (per-site rel32).
m = re.search(r"static guard_sig g_flattab\[\] = \{(.*?)\n\};", src, re.S)
for blk in re.findall(r'\{\s*"([^"]+)",\s*\{(.*?)\},\s*\{(.*?)\},\s*(\d+),\s*(\d+)\s*\}',
                      m.group(1)):
    name, sig, rep, ln, mh = blk[0], hx(blk[1]), hx(blk[2]), int(blk[3]), int(blk[4])
    add_row("FLAT " + name, sig, ln, "flat", f"maxhits={mh} expect=[2/1/1] rel32 drifts per build")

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
print("\n--- producer prologue (GenHarness) ---")
for h in find_all(PRODUCER_SIG):
    rva, sec = off2rva(h)
    print(f"  prologue @ off 0x{h:X} rva 0x{rva:X} ({sec})")
    # movabs within the next 0x200 bytes?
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
    rva, _ = off2rva(h)
    copies[data[h:h+256]] += 1
print(f"  prefix hits: {len(phits)}   distinct 256B copies: {len(copies)}")
for tbl, n in copies.items():
    print(f"    copy x{n}: {tbl[:16].hex()}...")

# ---- domain strings ------------------------------------------------------
print("\n--- domain strings in module (expected absent) ---")
for s in [b"wollay.win", b"wollay.com", b"wollay", b"cube.world"]:
    n = data.lower().count(s.lower())
    print(f"  {s.decode()!r}: {n}")

print("\n=== MISSES (need new plus.c rows) ===")
for name in misses:
    print("  " + name)
if not misses:
    print("  none - all signatures intact")
