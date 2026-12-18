"""Decode EF channel exchanges in a capture: directions, sizes, timing, shapes."""
import json, sys
from collections import Counter
evs = []
for line in open(sys.argv[1], errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') not in ('sendto', 'recvfrom'):
        continue
    d = p.get('data', '')
    if not d or '...' in d or not d.startswith('ef'):
        continue
    raw = bytes.fromhex(d)
    evs.append((line[:12], p['ev'], len(raw), raw[:16].hex(), raw[16:32].hex() if len(raw) >= 32 else ''))
print('EF total:', len(evs))
sizes = Counter((e[1], e[2]) for e in evs)
print('by dir/size:', dict(sizes))
for ts, ev, ln, h1, h2 in evs[:14]:
    print(ts, ev, ln, h1, h2)
print('...')
for ts, ev, ln, h1, h2 in evs[-6:]:
    print(ts, ev, ln, h1, h2)
