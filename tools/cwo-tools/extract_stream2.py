"""Extract deduped server->client 03 stream with relative ms (server_stream.hex format).
Usage: python tools/extract_stream2.py <capture.log> <out.hex>"""
import json, sys, datetime
seen = set()
pkts = []
for line in open(sys.argv[1], errors='ignore'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') != 'recvfrom':
        continue
    d = p.get('data', '')
    if not d.startswith('03') or '...' in d:
        continue
    if d in seen:
        continue
    seen.add(d)
    ts = line[:12]
    t = datetime.datetime.strptime('2026-10-11 ' + ts, '%Y-%m-%d %H:%M:%S.%f')
    pkts.append((int(t.timestamp() * 1000), d))
print('server 03 packets:', len(pkts))
t0 = pkts[0][0]
with open(sys.argv[2], 'w') as f:
    for ms, d in pkts:
        f.write('%d %s\n' % (ms - t0, d))
print('saved', sys.argv[2], 'span', pkts[-1][0] - t0, 'ms')
