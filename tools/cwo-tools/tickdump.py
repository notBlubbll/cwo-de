"""Dump server->client packets for a tick range: size + record tags.

Usage: python -u tools/tickdump.py <capture.log> <from_tick> <to_tick>
"""
import json
import struct
import sys

fp = sys.argv[1]
lo, hi = int(sys.argv[2]), int(sys.argv[3])


def tags(d, limit=14):
    out = []
    i, end = 36, len(d)
    while i + 4 <= end and len(out) < limit:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            out.append('DESYNC@%d' % i)
            break
        raw = d[i + 4:i + need]
        extra = ''
        if cnt and b'\x00' in raw:
            t = raw.split(b'\x00')[0]
            if t and all(32 <= x < 127 for x in t):
                extra = '("%s")' % t.decode()
        out.append('0x%04x%s' % (tag, extra))
        i += need
    return ' '.join(out)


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
    if len(d) < 40 or d[0] != 0x03:
        continue
    tick = struct.unpack_from('<I', d, 4)[0]
    if not (lo <= tick <= hi):
        continue
    print('%s tick=%-5d len=%-5d hdr=%s' % (line[:12], tick, len(d), d[:16].hex()))
    print('        %s' % tags(d))