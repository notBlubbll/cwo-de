#!/usr/bin/env python3
"""create_edit_responses.py - exact request->response pairs for appearance edits.

For each c2s edit delta (seg-pair stream with lead key 0x000f) in cap-1235's
creation window (ticks 9000..10200), print the delta pairs and the FULL hex +
pair-decode of every s2c packet within 0.5s after it. This is what the real
server answers per customization edit - the mapping the emulator must reproduce.
"""
import json, struct

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"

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

# collect deltas in the creation window
deltas = []
for i, (d, tick, t, raw) in enumerate(rows):
    if d != "c2s" or not tick or not (9000 <= tick <= 10200): continue
    pairs = seg_pairs(raw)
    if pairs and pairs[0][0] == 0x000f:
        deltas.append((i, tick, t, raw, pairs))
print("edit deltas in creation window:", len(deltas))

def dump_pkt(raw, prefix="   "):
    pairs = seg_pairs(raw)
    if pairs:
        print("%sSEG-PAIRS len=%d: %s" % (prefix, len(raw), pairs))
    else:
        i, out = 36, []
        while i + 4 <= len(raw):
            tag = int.from_bytes(raw[i:i+2], "little")
            cnt = int.from_bytes(raw[i+2:i+4], "little")
            need = 4 + cnt * 4
            if cnt == 0 or cnt > 64 or i + need > len(raw): break
            vals = struct.unpack("<%dI" % cnt, raw[i+4:i+need])
            out.append("0x%04X n=%d [%s]" % (tag, cnt, ", ".join(str(v) for v in vals[:5])))
            i += need
        print("%sRECORDS len=%d: %s" % (prefix, len(raw), "; ".join(out) if out else "(none)"))

# show a drag SEQUENCE: the ticks 10142..10162 run (idx 9369..9406) and the acks between
for i, tick, t, raw, pairs in deltas:
    if not (10140 <= tick <= 10165): continue
    print("\n>> c2s DELTA idx=%d tick=%s len=%d" % (i, tick, len(raw)))
    print("   pairs:", pairs)
    # s2c within 0.5s after
    for j in range(i + 1, min(len(rows), i + 8)):
        d2, tick2, t2, raw2 = rows[j]
        if d2 != "s2c": continue
        if t2 - t > 0.5: break
        print("   <- s2c idx=%d tick=%s +%.3fs" % (j, tick2, t2 - t))
        dump_pkt(raw2, "      ")
