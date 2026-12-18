"""Locate world entry in a real session: first client send carrying in-world entity input,
then show the server packets around it.

Usage: python -u tools/worldentry.py <capture.log> [probe_tag_hex]
"""
import json
import struct
import sys

fp = sys.argv[1]
probe = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x0149

sends, recvs = [], []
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
    if len(d) < 40 or d[0] != 0x03:
        continue
    tick = struct.unpack_from('<I', d, 4)[0]
    (sends if p.get('ev') == 'sendto' else recvs).append((tick, line[:12], d))


def tags(d, limit=8):
    out = []
    i, end = 36, len(d)
    while i + 4 <= end and len(out) < limit:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            out.append('DESYNC')
            break
        out.append('0x%04x' % tag)
        i += need
    return ' '.join(out)


def has_tag(d, target):
    i, end = 36, len(d)
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            return False
        if tag == target:
            return True
        i += need
    return False


first = None
for tick, ts, d in sends:
    if tick > 40 and has_tag(d, probe):
        first = tick
        print('FIRST client send with tag 0x%04x: tick=%d at %s  len=%d' % (probe, tick, ts, len(d)))
        print('   tags: %s' % tags(d))
        print('   pay : %s' % d[36:120].hex())
        break

if first:
    print('\n--- client sends tick %d..%d ---' % (max(41, first - 6), first + 2))
    for tick, ts, d in sends:
        if max(41, first - 6) <= tick <= first + 2:
            print('  %s tick=%-5d len=%-5d %s' % (ts, tick, len(d), tags(d)))
    print('\n--- SERVER packets tick %d..%d ---' % (max(1, first - 8), first + 3))
    for tick, ts, d in recvs:
        if max(1, first - 8) <= tick <= first + 3:
            print('  %s tick=%-5d len=%-5d %s' % (ts, tick, len(d), tags(d, 12)))