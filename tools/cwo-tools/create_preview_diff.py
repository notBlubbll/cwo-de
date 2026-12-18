#!/usr/bin/env python3
"""create_preview_diff.py - find which s2c records change as the player customizes.

Extracts all s2c 1200B packets from cap-1235's creation window, decodes their
records, and diffs consecutive ones. Records that change while the player edits
appearance = the server-driven preview/echo of customization.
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

# s2c 1200B-ish packets in the creation window
big = [(i, tick, t, raw) for i, (d, tick, t, raw) in enumerate(rows)
       if d == "s2c" and raw and 1100 <= len(raw) <= 1260]
print("s2c 1100..1260B packets:", len(big))

prev = None
prev_meta = None
n_diffs = 0
for i, tick, t, raw in big:
    rs, end = walk(raw)
    cur = {tag: struct.unpack("<%dI" % cnt, r) for tag, cnt, r in rs if cnt <= 12}
    if prev is not None:
        changes = []
        for tag in sorted(set(prev) | set(cur)):
            a, b = prev.get(tag), cur.get(tag)
            if a != b:
                fa = ("[" + ",".join(str(x) for x in a[:4]) + "]") if a else "GONE"
                fb = ("[" + ",".join(str(x) for x in b[:4]) + "]") if b else "GONE"
                changes.append("0x%04X %s->%s" % (tag, fa[:36], fb[:36]))
        if changes:
            n_diffs += 1
            print("idx=%d tick=%s len=%d (+%.2fs vs prev): %s" % (
                i, tick, len(raw), t - prev_meta[0], "; ".join(changes)[:400]))
    prev = cur
    prev_meta = (t, tick)
print("packets with record diffs:", n_diffs, "of", len(big))

# also: full record dump of the FIRST 1200B (find the avatar/player records)
print("\n=== FULL record dump of first s2c 1200B (idx=%d tick=%s) ===" % big[0][1])
rs, end = walk(big[0][3])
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
