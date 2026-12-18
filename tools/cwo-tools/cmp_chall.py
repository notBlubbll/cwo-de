import json
peers = set()
f002 = None
f003 = None
for line in open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-23520.log'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    ev = p.get('ev')
    d = p.get('data', '')
    if ev in ('sendto', 'recvfrom') and d:
        peers.add(p.get('to', p.get('from')))
    if ev == 'recvfrom' and len(d) == 92 and f002 is None:
        f002 = bytes.fromhex(d)
        print('46B recvfrom:', f002.hex())
    if d.startswith('f003') and '...' not in d and f003 is None:
        f003 = bytes.fromhex(d)
print('peers:', peers)
print('f003 echo[22:46]:', f003[22:46].hex() if f003 else None)
# true f002 = starts with f002 AND is 46B
