"""Rebuild the emu replay tape TICK-KEYED and dedupe-safe.
Fixes: previous extract deduped by payload, which dropped legitimate repeats and
destroyed tick alignment (emu served wrong packet per tick -> no character list).
Dedupe ONLY exact double-log artifacts (same timestamp AND same data).
Output line format: <tick> <ms> <hex>
Usage: python -u tools/extract_tape.py <capture.log> <out.hex>
"""
import json, struct, sys, datetime

fp, outp = sys.argv[1], sys.argv[2]
rows = []
seen_dup = set()
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    h = p.get('data', '')
    if not h or '...' in h or not h.startswith('03') or len(h) < 72:
        continue
    ts = line[:12]
    if (ts, h) in seen_dup:      # double-log artifact only
        continue
    seen_dup.add((ts, h))
    raw = bytes.fromhex(h)
    tick = struct.unpack('<I', raw[4:8])[0]
    t = datetime.datetime.strptime('2026-10-11 ' + ts, '%Y-%m-%d %H:%M:%S.%f')
    rows.append((tick, int(t.timestamp() * 1000), h))

rows.sort(key=lambda r: (r[0], r[1]))
print('server packets: %d' % len(rows))
ticks = [r[0] for r in rows]
print('tick range: %d..%d' % (ticks[0], ticks[-1]))
# report gaps/repeats
from collections import Counter
c = Counter(ticks)
rep = sum(1 for k, v in c.items() if v > 1)
print('ticks with >1 packet: %d (repeats preserved)' % rep)
print('distinct ticks: %d' % len(c))
missing = [t for t in range(ticks[0], ticks[-1] + 1) if t not in c]
print('ticks with NO packet: %d (first 20: %s)' % (len(missing), missing[:20]))
with open(outp, 'w') as f:
    for tick, ms, h in rows:
        f.write('%d %d %s\n' % (tick, ms, h))
print('wrote', outp)
