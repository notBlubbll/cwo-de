#!/usr/bin/env python3
"""cap_timeline.py - map cap-1235: c2s edit deltas (44..104B seg-pair 0x000f lead)
vs s2c preview groups (600..1300B) over session time. Shows whether the real
server sent fresh groups around edit bursts."""
import json, struct, sys

path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"

def rec_tags(b):
    i = 36
    tags = []
    while i + 4 <= len(b):
        tag, cnt = struct.unpack_from('<HH', b, i)
        if cnt > 400 or i + 4 + 4 * cnt > len(b):
            break
        tags.append((tag, cnt))
        i += 4 + 4 * cnt
    return tags

def seg_pairs(b):
    # seg-pair stream: first pair at [32:36]? header [34:36] = count
    pairs = []
    n = struct.unpack_from('<H', b, 34)[0] if len(b) >= 36 else 0
    if n == 0 or 36 + 4 * n > len(b):
        return pairs
    for i in range(n):
        k, v = struct.unpack_from('<HH', b, 36 + 4 * i)
        pairs.append((k, v))
    return pairs

t0 = None
events = []
with open(path, encoding='utf-8', errors='replace') as f:
    for ln, line in enumerate(f):
        try:
            j = json.loads(line)
        except Exception:
            continue
        d = j.get('dir')
        L = j.get('len') or 0
        t = j.get('t')
        if t0 is None:
            t0 = t
        if d == 'c2s' and 40 <= L <= 110:
            b = bytes.fromhex(j.get('full_hex') or '')
            pairs = seg_pairs(b)
            if pairs and pairs[0][0] == 0x000f:
                events.append(('EDIT', t - t0, ln, L, pairs[:4]))
        elif d == 's2c' and 600 <= L <= 1300:
            events.append(('PREVIEW', t - t0, ln, L, None))

events.sort(key=lambda e: e[1])
print(f"events: {sum(1 for e in events if e[0]=='EDIT')} edits, {sum(1 for e in events if e[0]=='PREVIEW')} preview pkts")
last_type = None
for typ, dt, ln, L, extra in events:
    if typ != last_type:
        print(f"--- t={dt:8.2f}s")
        last_type = typ
    if typ == 'EDIT':
        pv = ' '.join(f'({k:04x},{v:04x})' for k, v in extra)
        print(f"  EDIT   t={dt:7.2f} line {ln:6} len {L:3}: {pv}")
    else:
        print(f"  PREVIEW t={dt:7.2f} line {ln:6} len {L}")
