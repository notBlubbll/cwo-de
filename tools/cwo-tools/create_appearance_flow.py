#!/usr/bin/env python3
"""create_appearance_flow.py - decode the plasma-creation appearance protocol.

Walks cap-1235 (the recorded creation session) and prints:
  * the first two c2s appearance snapshots (0x09BF) fully (record table)
  * diffs between ALL consecutive snapshots (changing fields = customization)
  * the distinct c2s edit-delta shapes (seg-pair stream, lead key 0x000f)
  * the s2c packets within 2s after each snapshot (the preview group)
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

def recs_of(p):
    rs, _ = walk(p)
    return rs

def f32(v):
    try:
        f = struct.unpack("<f", struct.pack("<I", v))[0]
        if abs(f) >= 1e-4 and abs(f) < 1e6:
            return round(f, 3)
    except Exception:
        pass
    return None

def fmt(tag, cnt, raw):
    vals = struct.unpack("<%dI" % cnt, raw)
    s = raw.rstrip(b"\x00")
    asc = s.decode("latin1") if s and all(32 <= c < 127 for c in s) and cnt >= 2 else None
    parts = []
    for v in vals[:8]:
        f = f32(v)
        parts.append(str(v) + (f"/{f}f" if f is not None and abs(f) < 1000 else ""))
    return "0x%04X n=%d [%s]%s" % (tag, cnt, ", ".join(parts), (" ascii=%r" % asc) if asc and len(asc) >= 2 else "")

def seg_pairs(d):
    if len(d) < 44: return None
    s1 = int.from_bytes(d[32:34], "little")
    if s1 == 0 or len(d) - 36 != s1: return None
    return [(int.from_bytes(d[i:i+2], "little"), int.from_bytes(d[i+2:i+4], "little"))
            for i in range(36, len(d) - 3, 4)]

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

print("total full-payload rows:", len(rows))
snaps, deltas = [], []
for i, (d, tick, t, raw) in enumerate(rows):
    if d != "c2s": continue
    rs = recs_of(raw)
    if any(tag == 0x09BF for tag, _, _ in rs) and len(rs) > 3:
        snaps.append((i, tick, t, raw, rs))
    pairs = seg_pairs(raw)
    if pairs and pairs[0][0] == 0x000f:
        deltas.append((i, tick, t, raw, pairs))
print("c2s snapshots(0x09BF):", len(snaps), " edit deltas(0x000f):", len(deltas))

# ---- snapshots: first 2 full, then diffs ----
prev = None
for si, (i, tick, t, raw, rs) in enumerate(snaps):
    cur = {tag: struct.unpack("<%dI" % cnt, r) for tag, cnt, r in rs}
    if si < 2:
        print("\n=== SNAP#%d idx=%d tick=%s len=%d recs=%d" % (si, i, tick, len(raw), len(rs)))
        for tag, cnt, r in rs:
            print("   ", fmt(tag, cnt, r))
    else:
        changes = []
        for tag in sorted(set(prev) | set(cur)):
            a, b = prev.get(tag), cur.get(tag)
            if a != b:
                fa = ("[" + ", ".join(str(x) for x in a[:4]) + "]") if a else "GONE"
                fb = ("[" + ", ".join(str(x) for x in b[:4]) + "]") if b else "GONE"
                changes.append("0x%04X %s -> %s" % (tag, fa[:52], fb[:52]))
        print("SNAP#%d idx=%d tick=%s len=%d: %s" % (si, i, tick, len(raw),
              "; ".join(changes) if changes else "(identical)"))
    prev = cur

# ---- edit deltas: distinct shapes ----
print("\n=== EDIT DELTAS (seg pairs) ===")
seen_shapes = {}
for i, tick, t, raw, pairs in deltas:
    shape = tuple(pairs[:6])
    n = seen_shapes.get(shape, 0)
    seen_shapes[shape] = n + 1
    if n < 3:
        print("  idx=%d tick=%s len=%d npairs=%d pairs=%s" % (i, tick, len(raw), len(pairs), pairs[:14]))
print("  ... %d deltas total, %d distinct first-6 shapes" % (len(deltas), len(seen_shapes)))

# ---- s2c preview groups: within 2s after each snapshot ----
print("\n=== S2C PREVIEW GROUPS (within 2s after each snapshot) ===")
for si, (i, tick, t, raw, rs) in enumerate(snaps):
    grp = []
    for j in range(i + 1, min(len(rows), i + 40)):
        d2, tick2, t2, raw2 = rows[j]
        if d2 != "s2c": continue
        if t2 - t > 2.0: break
        grp.append((j, tick2, t2, raw2, recs_of(raw2)))
    print("--- after SNAP#%d (tick %s): %d s2c pkts" % (si, tick, len(grp)))
    for j, tick2, t2, raw2, rs2 in grp:
        print("   idx=%d tick=%s +%.2fs len=%d recs=%d" % (j, tick2, t2 - t, len(raw2), len(rs2)))
        for tag, cnt, r in rs2[:12]:
            print("      ", fmt(tag, cnt, r))
        if len(rs2) > 12:
            print("       ... +%d more" % (len(rs2) - 12))
