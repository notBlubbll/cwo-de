"""Find unusual client->server messages (size spikes / new record tags) in a capture.

Usage: python -u tools/findtrigger.py <capture.log> <max_tick> [min_len]
"""
import json
import struct
import sys
from collections import Counter

fp = sys.argv[1]
max_tick = int(sys.argv[2]) if len(sys.argv) > 2 else 100000
min_len = int(sys.argv[3]) if len(sys.argv) > 3 else 200

rows = []
lens = Counter()
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'sendto':
        continue
    try:
        d = bytes.fromhex(p.get('data', ''))
    except Exception:
        continue
    if len(d) < 40 or d[0] != 0x03:
        continue
    tick = struct.unpack_from('<I', d, 4)[0]
    if tick > max_tick:
        continue
    rows.append((tick, line[:12], len(d), d))
    lens[len(d)] += 1

print('client sends considered: %d' % len(rows))
print('most common lengths:', lens.most_common(6))
print('\n--- messages with payload >= %d bytes (outliers) ---' % min_len)
for tick, ts, ln, d in rows:
    if ln < min_len:
        continue
    pay = d[36:]
    tags = []
    i = 0
    while i + 4 <= len(pay) and len(tags) < 10:
        tag, cnt = struct.unpack_from('<HH', pay, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > len(pay):
            tags.append('DESYNC')
            break
        tags.append('0x%04x' % tag)
        i += need
    print('%s tick=%-6d len=%-5d  %s' % (ts, tick, ln, ' '.join(tags)))
    print('      pay: %s' % pay[:80].hex())