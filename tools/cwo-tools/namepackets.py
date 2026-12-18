"""Dump every packet carrying a character name from a hook capture, with a full record walk.

Usage: python -u tools/namepackets.py <capture.log> <NAME> [NAME2 ...]
"""
import json
import struct
import sys

fp = sys.argv[1]
names = [n.encode() for n in sys.argv[2:]] or [b'CAELSEN']
LIMIT = int(sys.argv[-1]) if sys.argv[-1].isdigit() else 4

shown = 0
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
    if not any(n in d for n in names):
        continue
    shown += 1
    if shown > LIMIT:
        break
    print('=== %s  len=%d  tick=%d ===' % (line[:12], len(d), struct.unpack_from('<I', d, 4)[0]))
    print('    header: %s' % ' '.join('%02x' % x for x in d[:36]))
    for off in range(0, len(d), 16):
        c = d[off:off + 16]
        print('    %4d  %-47s  %s' % (off, ' '.join('%02x' % x for x in c),
                                       ''.join(chr(x) if 32 <= x < 127 else '.' for x in c)))
    print('    --- record walk from offset 36 ---')
    i, end = 36, len(d)
    while i + 4 <= end:
        tag, cnt = struct.unpack_from('<HH', d, i)
        need = 4 + cnt * 4
        if cnt > 64 or i + need > end:
            print('    @%-4d DESYNC tag=0x%04x cnt=%d need=%d left=%d' % (i, tag, cnt, need, end - i))
            break
        raw = d[i + 4:i + need]
        vals = struct.unpack_from('<%dI' % cnt, d, i + 4) if cnt else ()
        txt = ''
        if cnt and b'\x00' in raw:
            s = raw.split(b'\x00')[0]
            if s and all(32 <= x < 127 for x in s):
                txt = '  str=%r' % s.decode()
        print('    @%-4d 0x%04x n=%-3d %-40s%s' % (i, tag, cnt, list(vals)[:7], txt))
        i += need
    print()