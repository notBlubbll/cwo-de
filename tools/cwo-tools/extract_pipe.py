import json
for line in open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-23520.log'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    d = p.get('data', '')
    if d.startswith('f003') and '...' not in d:
        raw = bytes.fromhex(d)
        print('f003 len', len(raw))
        print('head:', raw[:46].hex())
        open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\pipe_candidate.bin', 'wb').write(raw[46:])
        print('wrote pipe_candidate.bin', len(raw) - 46, 'bytes')
        print('challenge echo [22:46]:', raw[22:46].hex())
        break
