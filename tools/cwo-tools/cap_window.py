#!/usr/bin/env python3
"""cap_window.py - dump ALL s2c packets in a time window of cap-1235.jsonl,
with sizes, record tags and seg-pair keys, to find what the real server sends
around the edit bursts beyond the small echo acks."""
import json, struct, sys
from collections import Counter

path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"
t_lo = float(sys.argv[1]) if len(sys.argv) > 1 else 680.0
t_hi = float(sys.argv[2]) if len(sys.argv) > 2 else 710.0

def walk_records(b):
    i = 36
    recs = []
    while i + 4 <= len(b):
        tag, cnt = struct.unpack_from('<HH', b, i)
        if cnt > 400 or i + 4 + 4 * cnt > len(b):
            break
        vals = [struct.unpack_from('<I', b, i + 4 + 4 * j)[0] for j in range(cnt)]
        recs.append((tag, cnt, vals))
        i += 4 + 4 * cnt
    return recs, i

def seg_pairs(b):
    n = struct.unpack_from('<H', b, 34)[0] if len(b) >= 36 else 0
    if n == 0 or 36 + 4 * n > len(b):
        return None
    return [struct.unpack_from('<HH', b, 36 + 4 * i) for i in range(n)]

t0 = None
rows = []
with open(path, encoding='utf-8', errors='replace') as f:
    for ln, line in enumerate(f):
        try:
            j = json.loads(line)
        except Exception:
            continue
        t = j.get('t')
        if t0 is None:
            t0 = t
        dt = t - t0
        if dt < t_lo or dt > t_hi:
            continue
        rows.append((dt, ln, j))

print(f"rows in window t={t_lo}..{t_hi}s: {len(rows)}")
size_c = Counter()
tag_c = Counter()
for dt, ln, j in rows:
    d = j.get('dir')
    L = j.get('len') or 0
    size_c[(d, L)] += 1
    b = bytes.fromhex(j.get('full_hex') or '')
    pairs = seg_pairs(b)
    if pairs:
        for k, v in pairs:
            tag_c[(d, k)] += 1
    else:
        recs, end = walk_records(b)
        for tag, cnt, vals in recs:
            tag_c[(d, tag)] += 1

print("\n=== size census (dir, len) ===")
for (d, L), n in size_c.most_common(40):
    print(f"  {d} {L:5}B x{n}")

print("\n=== tag/key census ===")
for (d, tag), n in tag_c.most_common(60):
    print(f"  {d} {tag:04x} x{n}")

print("\n=== chronological dump (s2c + edits for context) ===")
for dt, ln, j in rows:
    d = j.get('dir')
    L = j.get('len') or 0
    if d == 'c2s':
        if 40 <= L <= 110:
            b = bytes.fromhex(j.get('full_hex') or '')
            pairs = seg_pairs(b)
            if pairs and pairs[0][0] == 0x000f:
                pv = ' '.join(f'({k:04x},{v:04x})' for k, v in pairs[:6])
                print(f"  t={dt:8.2f} line {ln:6} EDIT len {L:3}: {pv}")
        continue
    b = bytes.fromhex(j.get('full_hex') or '')
    pairs = seg_pairs(b)
    if pairs:
        pv = ' '.join(f'({k:04x},{v:04x})' for k, v in pairs[:10])
        print(f"  t={dt:8.2f} line {ln:6} S2C len {L:4} pairs[{len(pairs)}]: {pv}")
    else:
        recs, end = walk_records(b)
        rv = ' '.join(f'{tag:04x}n{cnt}' for tag, cnt, vals in recs[:14])
        print(f"  t={dt:8.2f} line {ln:6} S2C len {L:4} recs[{len(recs)}] cons {end}/{len(b)}: {rv}")
