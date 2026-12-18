"""Show what the CLIENT sent over a tick range, flagging payload changes.

Usage: python -u tools/clientsends.py <capture.log> <from_tick> <to_tick>
"""
import json
import struct
import sys

fp = sys.argv[1]
lo, hi = int(sys.argv[2]), int(sys.argv[3])

seen = {}
out = []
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
    if not (lo <= tick <= hi):
        continue
    out.append((tick, line[:12], len(d), d))

prev = None
for tick, ts, ln, d in out:
    gap = '' if prev is None else '   (+%d)' % (tick - prev)
    prev = tick
    print('%s tick=%-6d len=%-5d%s' % (ts, tick, ln, gap))
    if ln <= 400:
        for off in range(36, ln, 16):
            c = d[off:off + 16]
            print('      %4d  %-47s  %s' % (off, ' '.join('%02x' % x for x in c),
                                            ''.join(chr(x) if 32 <= x < 127 else '.' for x in c)))