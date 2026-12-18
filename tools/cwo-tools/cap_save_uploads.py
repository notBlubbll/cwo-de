#!/usr/bin/env python3
"""cap_save_uploads.py - decode the c2s save/commit uploads (>=600B record streams)
from cap-1235.jsonl during the creation window; hunt for the appearance values."""
import json, struct

path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl"

def walk(b):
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

t0 = None
shown = 0
with open(path, encoding='utf-8', errors='replace') as f:
    for ln, line in enumerate(f):
        j = json.loads(line)
        t = j.get('t')
        if t0 is None:
            t0 = t
        dt = t - t0
        if dt < 630:
            continue
        if j.get('dir') != 'c2s':
            continue
        L = j.get('len') or 0
        if L < 600:
            continue
        b = bytes.fromhex(j['full_hex'])
        recs, end = walk(b)
        print(f"--- t={dt:7.2f} line {ln:6} len {L} recs {len(recs)} consumed {end}/{len(b)}")
        for tag, cnt, vals in recs:
            vv = ' '.join(f'{v:08x}' for v in vals[:8])
            more = ' ...' if cnt > 8 else ''
            print(f"    tag {tag:04x} n{cnt:3}: {vv}{more}")
        shown += 1
        if shown >= 4:
            break
