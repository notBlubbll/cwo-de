"""Compact scan: every packet carrying a name, with its record tags (no hexdump).

Usage: python -u tools/namescan.py <capture.log> <NAME>
"""
import json
import struct
import sys

fp = sys.argv[1]
name = sys.argv[2].encode()

for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    try:
        d = bytes.fromhex(p.get('data', ''))
    except Exception:
        continue
    if len(d) < 40 or d[0] != 0x03 or name not in d:
        continue
    recs = []
    i, end = 36, len(d)
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            recs.append('DESYNC@%d' % i)
            break
        vals = list(struct.unpack_from('<%dI' % cnt, d, i + 4)) if cnt else []
        s = ''
        raw = d[i + 4:i + need]
        if cnt and b'\x00' in raw:
            t = raw.split(b'\x00')[0]
            if t and all(32 <= x < 127 for x in t):
                s = ' "%s"' % t.decode()
        recs.append('0x%04x%s' % (tag, s if s else ('=%s' % vals[:3])))
        i += need
    print('%s len=%-5d tick=%-6d nrec=%-3d %s' % (line[:12], len(d), struct.unpack_from('<I', d, 4)[0],
                                                  len(recs), ' '.join(recs[:14])))