"""Census selected tags across a capture: value pattern for the first u32.
Usage: python -u tools/tagcensus.py <capture.log> <tag hex> [tag2 ...]"""
import json, struct, sys
from collections import Counter
fp = sys.argv[1]
tags = {int(t, 16) for t in sys.argv[2:]}
c = {t: Counter() for t in tags}
seen = set()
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
    paylen = struct.unpack_from('<I', raw, 32)[0]
    pay = raw[-paylen:] if 0 < paylen <= len(raw) - 36 else raw[36:]
    i = 0
    while i + 4 <= len(pay):
        tag, cnt = struct.unpack_from('<HH', pay, i)
        need = 4 + cnt * 4
        if need > len(pay) - i or cnt > 64:
            break
        if tag in tags and cnt:
            vals = struct.unpack_from('<%dI' % cnt, pay, i + 4)
            c[tag][vals[0]] += 1
        i += need
for t, cc in c.items():
    print('tag 0x%04x first-u32 histogram (top):' % t)
    for v, n in cc.most_common(12):
        print('   %-8d x%d' % (v, n))
