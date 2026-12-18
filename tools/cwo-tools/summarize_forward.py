"""Summarise a forward-relay capture: handshake, packet sizes, names and record tags."""
import json
import struct
import sys
from collections import Counter

fp = sys.argv[1] if len(sys.argv) > 1 else r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-forward.log'

f0 = []
pkt03 = []
names = Counter()
tags = Counter()
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    try:
        d = bytes.fromhex(p.get('data', ''))
    except Exception:
        continue
    if not d:
        continue
    ev = p.get('ev')
    if d[0] == 0xF0:
        f0.append((line[:12], ev, d[1], len(d)))
        continue
    if d[0] != 0x03 or len(d) < 40:
        continue
    tick = struct.unpack_from('<I', d, 4)[0]
    pkt03.append((ev, tick, len(d)))
    if ev != 'recvfrom':
        continue
    i, end = 36, len(d)
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            break
        tags[tag] += 1
        if tag == 0x0174 and cnt:
            nm = d[i + 4:i + need].split(b'\x00')[0].decode('latin1', 'replace')
            names[nm] += 1
        i += need

print('=== handshake (f0 family) ===')
for ts, ev, step, ln in f0[:14]:
    arrow = 'client->server' if ev == 'sendto' else 'server->client'
    print('  %s  f0%02X  %-14s %dB' % (ts, step, arrow, ln))
print('\n=== 03 packets ===')
print('  total: %d' % len(pkt03))
s2c = [p for p in pkt03 if p[0] == 'recvfrom']
c2s = [p for p in pkt03 if p[0] == 'sendto']
if s2c:
    print('  server->client ticks: %d..%d' % (min(p[1] for p in s2c), max(p[1] for p in s2c)))
    print('  sizes: min=%d max=%d' % (min(p[2] for p in s2c), max(p[2] for p in s2c)))
if c2s:
    print('  client->server ticks: %d..%d' % (min(p[1] for p in c2s), max(p[1] for p in c2s)))
print('\n=== character names seen in production traffic ===')
for nm, c in names.most_common(20):
    print('  %-16s x%d' % (nm, c))
print('\n=== top server record tags (offset 36 walk) ===')
for tag, c in tags.most_common(30):
    print('  0x%04x  x%d' % (tag, c))