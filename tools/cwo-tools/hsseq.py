import json
for fn in ['capture-23520.log', 'capture-23164b.log']:
    print('===== ' + fn + ' first 25 udp events =====')
    n = 0
    try:
        fh = open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\\' + fn)
    except Exception as e:
        print('no file'); continue
    for line in fh:
        js = line.split(' ', 1)[1] if ' ' in line else ''
        try:
            p = json.loads(js)
        except Exception:
            continue
        if p.get('ev') not in ('sendto', 'recvfrom', 'WSASendTo', 'WSARecvFrom'):
            continue
        d = p.get('data', '')
        if not d:
            continue
        print(line[:12], p['ev'], p.get('to', p.get('from')), p.get('ret', p.get('nread')), d[:40])
        n += 1
        if n >= 25:
            break
