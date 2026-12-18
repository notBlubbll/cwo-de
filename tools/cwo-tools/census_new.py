"""Opcode census v2 for new-build captures: proper 03 header parse + payload stats.
Usage: python tools/census_new.py <capture.log> [capture2 ...]"""
import json, sys
from collections import Counter
sys.path.insert(0, __import__('os').path.dirname(__import__('os').path.abspath(__file__)))
from decode_packets import decode_03

first = Counter(); tags = Counter(); seg = Counter(); sizes = Counter()
ticks_c = []; ticks_s = []
bursts = []
n = 0
for fp in sys.argv[1:]:
    print('====', fp)
    for line in open(fp, errors='ignore'):
        js = line.split(' ', 1)[1] if ' ' in line else ''
        try:
            p = json.loads(js)
        except Exception:
            continue
        if p.get('ev') not in ('sendto', 'recvfrom'):
            continue
        d = p.get('data', '')
        if not d or '...' in d or not d.startswith('03'):
            continue
        try:
            raw = bytes.fromhex(d)
        except Exception:
            continue
        if len(raw) < 36:
            continue
        dd = decode_03(raw)
        pay = raw[-dd['paylen']:] if dd['paylen'] else b''
        if not pay:
            continue
        n += 1
        first[(p['ev'], pay[0])] += 1
        sizes[len(raw)] += 1
        if p['ev'] == 'sendto':
            ticks_c.append(dd.get('tick', 0))
        else:
            ticks_s.append(dd.get('tick', 0))
            if len(raw) >= 1000:
                bursts.append((line[:12], len(raw), pay[:8].hex()))
        for i in range(len(pay) - 1):
            if pay[i + 1] == 0x03 and pay[i] >= 0x20:
                tags[pay[i]] += 1
            if pay[i + 1] == 0x4c and pay[i] in (0x87, 0x6d, 0x7a, 0x45, 0x41, 0x51, 0x5d):
                seg[pay[i]] += 1
print('parsed:', n)
print('--- first byte ---')
for k, v in first.most_common(16):
    print('%s %02x: %d' % (k[0], k[1], v))
print('--- XX 03 tags top 12 ---')
for k, v in tags.most_common(12):
    print('%02x: %d' % (k, v))
print('--- msg opens top ---')
for k, v in seg.most_common(10):
    print('%02x 4c: %d' % (k, v))
print('--- size buckets ---')
for s in sorted(sizes):
    if sizes[s] > n // 200:
        print(s, sizes[s])
print('client ticks: %d span %s..%s | server ticks: %d span %s..%s' % (
    len(ticks_c), min(ticks_c, default='-'), max(ticks_c, default='-'),
    len(ticks_s), min(ticks_s, default='-'), max(ticks_s, default='-')))
print('--- big server bursts (>=1000B): %d, first 10 ---' % len(bursts))
for b in bursts[:10]:
    print(b)
