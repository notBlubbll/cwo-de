import json, glob
for fp in sorted(glob.glob(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-*.log') +
                 glob.glob(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\cap-*.log')):
    name = fp.split('\\')[-1]
    seen = set()
    try:
        fh = open(fp, errors='ignore')
    except Exception:
        continue
    for line in fh:
        js = line.split(' ', 1)[1] if ' ' in line else ''
        try:
            p = json.loads(js)
        except Exception:
            continue
        d = p.get('data', '')
        if p.get('ev') == 'recvfrom' and d.startswith('f002') and '...' not in d and len(d) > 92:
            raw = bytes.fromhex(d)
            tail = raw[46:58].hex() if len(raw) >= 58 else raw[46:].hex() + ' (SHORT %d)' % len(raw)
            key = (len(raw), tail)
            if key not in seen:
                seen.add(key)
                print(name, 'f002 len', len(raw), 'salt', raw[2:4].hex(), 'tail[46:]:', tail)
    fh.close()
