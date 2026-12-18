"""Cube World Omega record decoder.
Format (proven 2026-10-11): payload = sequence of records:
    <tag u16 LE> <count u16 LE> <count x u32 LE>
Nested groups use count as element count. Strings ride as u32 pairs (8B, NUL-padded).
Usage: python -u tools/records.py <capture.log> [tick] [--raw]
"""
import json, struct, sys

def parse(pay, depth=0, out=None, limit=None):
    if out is None:
        out = []
    i = 0
    n = 0
    while i + 4 <= len(pay):
        tag = struct.unpack_from('<H', pay, i)[0]
        cnt = struct.unpack_from('<H', pay, i + 2)[0]
        need = 4 + cnt * 4
        if need > len(pay) - i or cnt > 64:
            out.append('  ' * depth + 'STOP @%d tag=0x%04x cnt=%d (bad)' % (i, tag, cnt))
            break
        vals = list(struct.unpack_from('<%dI' % cnt, pay, i + 4)) if cnt else []
        txt = ''
        rawb = pay[i + 4:i + need]
        if cnt and all(32 <= b < 127 or b == 0 for b in rawb):
            s = rawb.rstrip(b'\x00').decode('ascii', 'replace')
            if s and len(s) >= 2 and any(c.isalpha() for c in s):
                txt = '  "%s"' % s
        out.append('  ' * depth + '@%-4d tag=0x%04x n=%-2d %s%s' % (i, tag, cnt, vals[:8], txt))
        i += need
        n += 1
        if limit and n >= limit:
            break
    return out

fp = sys.argv[1]
want = None
for a in sys.argv[2:]:
    if a.isdigit():
        want = int(a)

seen = set()
shown = 0
for line in open(fp, errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    d = p.get('data', '')
    if not d or '...' in d or not d.startswith('03') or len(d) < 72:
        continue
    if d in seen:
        continue
    seen.add(d)
    raw = bytes.fromhex(d)
    tick = struct.unpack('<I', raw[4:8])[0]
    if want is not None and tick != want:
        continue
    paylen = struct.unpack('<I', raw[32:36])[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    print('\n### tick=%d pktlen=%d paylen=%d' % (tick, len(raw), len(pay)))
    for l in parse(pay):
        print(l)
    shown += 1
    if want is None and shown >= 6:
        break
    if want is not None and shown >= 3:
        break
