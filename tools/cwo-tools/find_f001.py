import json, glob
for fp in ['runtime/capture-client.log', 'runtime/capture-forward.log',
           'CWO/mitm/run/capture-prod-5320.log']:
    try:
        f = open(fp, errors='ignore')
    except Exception as e:
        print(fp, 'ERR', e)
        continue
    n = 0
    for l in f:
        if 'f001' not in l:
            continue
        try:
            js = l.split(' ', 1)[1]
            p = json.loads(js)
        except Exception:
            continue
        if p.get('ev') in ('sendto', 'WSASendTo') and p.get('data', '').startswith('f001'):
            print(fp, 'len', len(p['data']) // 2, p['data'][:120])
            n += 1
            if n >= 2:
                break
