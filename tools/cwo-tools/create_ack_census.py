#!/usr/bin/env python3
"""create_ack_census.py - the real server's answers during customization.

 1) census ALL s2c 48B-ish ack packets in cap-1235 creation window: are the
    (0x000f,N),(0x0013,N),(0x001c,N) pair values constant or do they echo the edit?
 2) find the c2s SAVE packets (>600B containing a 0x4e6a word) and their shape
 3) full record dump of one creation-window 1200B response - locate the
    player/avatar records (0x0011/0x0174/0x01b8-family hashes) and any
    appearance-carrying records
"""
import json, struct
from collections import Counter

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"

def walk(b, base=36):
    i, out = base, []
    while i + 4 <= len(b):
        tag = int.from_bytes(b[i:i+2], "little")
        cnt = int.from_bytes(b[i+2:i+4], "little")
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 200 or i + need > len(b):
            return out, i
        out.append((tag, cnt, b[i+4:i+need]))
        i += need
    return out, i

def f32(v):
    try:
        f = struct.unpack("<f", struct.pack("<I", v))[0]
        if abs(f) >= 1e-4 and abs(f) < 1e6:
            return round(f, 3)
    except Exception:
        pass
    return None

rows = []
with open(CAP, encoding="utf-8", errors="replace") as f:
    for line in f:
        try:
            e = json.loads(line)
        except Exception:
            continue
        hx = e.get("full_hex")
        if not hx: continue
        rows.append((e.get("dir"), (e.get("dec") or {}).get("tick"), e.get("t"), bytes.fromhex(hx)))

# ---- 1) s2c 48-64B ack census (pair values) ----
print("=== s2c 40..80B packets: trailing pair census ===")
pair_census = Counter()
sizes = Counter()
samples = []
for i, (d, tick, t, raw) in enumerate(rows):
    if d != "s2c" or not (40 <= len(raw) <= 90): continue
    # last 12 bytes = 3 pairs
    if len(raw) < 48: continue
    pairs = tuple(struct.unpack_from("<HH", raw, k) for k in range(len(raw) - 12, len(raw) - 1, 4))
    pair_census[tuple(hex(p[0]) + "=" + str(p[1]) for p in pairs)] += 1
    sizes[len(raw)] += 1
for shape, n in pair_census.most_common(12):
    print("  %5dx  %s" % (n, shape))
print("  sizes:", dict(sizes.most_common(8)))

# ---- 2) the SAVE uploads: c2s >500B containing 0x4e6a word ----
print("\n=== c2s save candidates (>500B with 0x4e6a word) ===")
for i, (d, tick, t, raw) in enumerate(rows):
    if d != "c2s" or len(raw) <= 500: continue
    if not any(int.from_bytes(raw[k:k+2], "little") == 0x4e6a for k in range(36, len(raw) - 2, 4)):
        continue
    s1 = int.from_bytes(raw[32:34], "little")
    segish = (len(raw) - 36 == s1) and s1 > 0
    # first 20 pairs if seg-pair shaped, else record walk
    if segish:
        pairs = [(int.from_bytes(raw[k:k+2], "little"), int.from_bytes(raw[k+2:k+4], "little"))
                 for k in range(36, min(len(raw) - 3, 36 + 160), 4)]
        print("  idx=%d tick=%s len=%d SEG-PAIRS s1=%d first20=%s" % (i, tick, len(raw), s1, pairs[:20]))
    else:
        rs, end = walk(raw)
        print("  idx=%d tick=%s len=%d RECORDS s1=%d recs=%d end=%d" % (i, tick, len(raw), s1, len(rs), end))
        for tag, cnt, r in rs[:8]:
            vals = struct.unpack("<%dI" % cnt, r)
            print("      0x%04X n=%d [%s]" % (tag, cnt, ", ".join(str(v) for v in vals[:5])))

# ---- 3) full record dump of a creation-window 1200B ----
print("\n=== full records of one creation-window 1200B s2c (near SNAP#0) ===")
target = None
for i, (d, tick, t, raw) in enumerate(rows):
    if d == "s2c" and 1100 <= len(raw) <= 1260 and tick and 9120 <= tick <= 9130:
        target = (i, tick, raw); break
if target:
    i, tick, raw = target
    rs, end = walk(raw)
    print("idx=%d tick=%s len=%d recs=%d consumed=%d" % (i, tick, len(raw), len(rs), end))
    for j, (tag, cnt, r) in enumerate(rs):
        vals = struct.unpack("<%dI" % cnt, r)
        s = r.rstrip(b"\x00")
        asc = s.decode("latin1") if s and all(32 <= c < 127 for c in s) and cnt >= 2 else None
        parts = []
        for v in vals[:6]:
            f = f32(v)
            parts.append(str(v) + (f"/{f}f" if f is not None and abs(f) < 10000 else ""))
        print("  [%3d] 0x%04X n=%-2d [%s]%s" % (j, tag, cnt, ", ".join(parts),
              (" ascii=%r" % asc) if asc and len(asc) >= 2 else ""))
