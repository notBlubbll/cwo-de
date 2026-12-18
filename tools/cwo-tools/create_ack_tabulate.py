#!/usr/bin/env python3
"""create_ack_tabulate.py - systematic delta->ack tabulation for the creation window.

For each c2s edit delta (seg-pair stream, lead key 0x000f) in cap-1235:
  * the lead pair, every small-tag pair (key <= 0x40), the data pairs
  * the first s2c 0x000F records within 0.2s (the ack candidates)
  * MATCH check: does the ack echo [(v<<16)|k] of the delta's control pairs?
  * hexdump of the odd-length s2c responses (44B "(none)" packets)
Derives the exact ack-echo rule the emulator must implement.
"""
import json, struct
from collections import Counter

CAP = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"
ECHO_SET = {0x0012, 0x0013, 0x0014, 0x001c}

def seg_pairs(d):
    if len(d) < 44: return None
    s1 = int.from_bytes(d[32:34], "little")
    if s1 == 0 or len(d) - 36 != s1: return None
    return [(int.from_bytes(d[i:i+2], "little"), int.from_bytes(d[i+2:i+4], "little"))
            for i in range(36, len(d) - 3, 4)]

def walk(b, base=36):
    i, out = base, []
    while i + 4 <= len(b):
        tag = int.from_bytes(b[i:i+2], "little")
        cnt = int.from_bytes(b[i+2:i+4], "little")
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > len(b):
            return out, i
        out.append((tag, cnt, b[i+4:i+need]))
        i += need
    return out, i

rows = []
with open(CAP, encoding="utf-8", errors="replace") as f:
    for line in f:
        try: e = json.loads(line)
        except Exception: continue
        hx = e.get("full_hex")
        if not hx: continue
        rows.append((e.get("dir"), (e.get("dec") or {}).get("tick"), e.get("t"), bytes.fromhex(hx)))

deltas = []
for i, (d, tick, t, raw) in enumerate(rows):
    if d != "c2s" or not tick or not (9000 <= tick <= 10200): continue
    pairs = seg_pairs(raw)
    if pairs and pairs[0][0] == 0x000f:
        deltas.append((i, tick, t, raw, pairs))
print("deltas in creation window:", len(deltas))

small_key_census = Counter()
n_match = n_mismatch = n_noack = 0
odd_dumped = set()
for i, tick, t, raw, pairs in deltas:
    lead = pairs[0]
    rest = pairs[1:]
    small = [(k, v) for k, v in rest if k <= 0x40]
    for k, v in small: small_key_census[(k, v if k in ECHO_SET else "*")] += 1
    ctrl = [(k, v) for k, v in rest if k in ECHO_SET]
    data = [(k, v) for k, v in rest if k not in ECHO_SET]
    expected = [(v << 16) | k for k, v in ctrl]
    # ack candidates: first s2c packets within 0.2s
    acks, odds = [], []
    for j in range(i + 1, min(len(rows), i + 14)):
        d2, tick2, t2, raw2 = rows[j]
        if d2 != "s2c": continue
        if t2 - t > 0.2: break
        rs, end = walk(raw2)
        f = [(tag, cnt, struct.unpack("<%dI" % cnt, r)) for tag, cnt, r in rs if tag == 0x000F]
        acks.append((j, round(t2 - t, 3), len(raw2), f))
        if not rs and len(raw2) not in odd_dumped:
            odds.append(raw2)
            odd_dumped.add(len(raw2))
    first = None
    for j, dt, ln, f in acks:
        if f:
            first = (j, dt, ln, f[0][2]); break
    got = list(first[3]) if first else None
    ok = "NOACK" if got is None else ("MATCH" if got == expected else "MISMATCH")
    if ok == "MATCH": n_match += 1
    elif ok == "MISMATCH": n_mismatch += 1
    else: n_noack += 1
    print("idx=%d tick=%s lead=(0x%04X,%d) ctrl=%s" % (i, tick, lead[0], lead[1],
          [(hex(k), v) for k, v in ctrl]), end="")
    dstr = [(hex(k), v) for k, v in data][:6]
    print(" data=%s" % (dstr,))
    if got is not None:
        astr = "[%s] (+%.3fs %dB)" % (", ".join(hex(x) for x in got), first[1], first[2])
    else:
        astr = "None"
    print("   expected=%s first_ack=%s %s" % ([hex(x) for x in expected], astr, ok))
    if ok == "MISMATCH":
        for j, dt, ln, f in acks[:4]:
            print("      cand idx=%d +%.3fs len=%d 0x000F=%s other=%s" % (j, dt, ln,
                  [hex(x) for x in f[0][2]] if f else None,
                   [(hex(tag), cnt) for tag, cnt, _ in walk(rows[j][3])[0][:6] if tag != 0x000F]))
    for od in odds:
        print("   ODD len=%d hex32..end=%s" % (len(od), od[32:].hex()))

print("\nSUMMARY: match=%d mismatch=%d noack=%d" % (n_match, n_mismatch, n_noack))
print("small-key census (key, echoed-value|'*'):")
for (k, v), n in sorted(small_key_census.items()):
    print("   key=0x%04X val=%s x%d" % (k, v, n))
