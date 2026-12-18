#!/usr/bin/env python3
"""cap_snap_flow.py - from cap-1235.jsonl: find c2s 0x09BF appearance snapshots
and the s2c packets served around them (+-0.4s). Prints record lists to show
what the real server answers a snapshot with."""
import json, sys, struct

path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"

def walk(b):
    i = 32
    recs = []
    while i + 4 <= len(b):
        tag, cnt = struct.unpack_from('<HH', b, i)
        if cnt > 400 or i + 4 + 4 * cnt > len(b):
            break
        vals = [struct.unpack_from('<I', b, i + 4 + 4 * j)[0] for j in range(cnt)]
        recs.append((tag, cnt, vals))
        i += 4 + 4 * cnt
    return recs

rows = []
with open(path, encoding='utf-8', errors='replace') as f:
    for ln, line in enumerate(f):
        try:
            j = json.loads(line)
        except Exception:
            continue
        rows.append((ln, j))

snaps = []
for ln, j in rows:
    d = j.get('dir')
    dec = j.get('dec') or {}
    tags = dec.get('tags') or {}
    if d == 'c2s' and '09bf' in tags and 500 <= (j.get('len') or 0) <= 700:
        snaps.append((ln, j))

print(f"c2s 0x09BF snapshots (500..700B): {len(snaps)}")
for ln, j in snaps[:4]:
    t = j.get('t')
    print(f"\n--- line {ln} t={t} len={j.get('len')} tags={ (j.get('dec') or {}).get('tags') }")
    b = bytes.fromhex(j['full_hex'])
    for tag, cnt, vals in walk(b):
        vv = ' '.join(f'{v:08x}' for v in vals[:10])
        print(f"    c2s tag {tag:04x} n{cnt:3}: {vv}{' ...' if len(vals)>10 else ''}")
    # surrounding s2c
    for ln2, k in rows:
        if k.get('dir') != 's2c': continue
        dt = k.get('t', 0) - t
        if -0.05 <= dt <= 0.45:
            b2 = bytes.fromhex(k['full_hex'])
            recs = walk(b2)
            rsum = ' '.join(f"{tag:04x}x{n}" for tag, n, _ in recs[:14])
            print(f"    s2c dt={dt:+.3f} len={len(b2)}: {rsum}")
