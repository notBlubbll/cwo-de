import json, datetime
pkts = []
for line in open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-23520.log'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    if p.get('ev') == 'recvfrom' and p.get('data', '').startswith('03'):
        ts = line[:12]
        t = datetime.datetime.strptime('2026-10-10 ' + ts, '%Y-%m-%d %H:%M:%S.%f')
        pkts.append((int(t.timestamp() * 1000), p['data']))
print('03 packets:', len(pkts))
t0 = pkts[0][0]
sizes = {}
for _, d in pkts:
    sizes[len(d) // 2] = sizes.get(len(d) // 2, 0) + 1
print('sizes:', sorted(sizes.items())[:15], '... total distinct:', len(sizes))
with open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\server_stream.hex', 'w') as f:
    for ms, d in pkts:
        f.write('%d %s\n' % (ms - t0, d))
print('saved with relative ms')
