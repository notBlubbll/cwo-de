import re, base64, json
log = open(r'C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\requests.log').read()
m = re.search(r'"ticket":"([A-Za-z0-9_\-/+=]+)"', log)
tick_b64 = m.group(1)
print('join ticket b64 len:', len(tick_b64))
raw = base64.urlsafe_b64decode(tick_b64 + '=' * (-len(tick_b64) % 4))
print('decoded len:', len(raw))
open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\ticket_join.bin', 'wb').write(raw)
# f003 ticket section from game capture (bytes [46:] of the 372B f003)
n = 0
for line in open(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-23520.log'):
    js = line.split(' ', 1)[1] if ' ' in line else ''
    try:
        p = json.loads(js)
    except Exception:
        continue
    d = p.get('data', '')
    if d.startswith('f003') and '...' not in d:
        f003 = bytes.fromhex(d)
        print('f003 full len:', len(f003))
        section = f003[46:]
        print('f003 ticket section len:', len(section))
        print('MATCH join==f003[46:]:', raw == section)
        if raw != section:
            # find longest common subsequence-ish: compare prefixes
            k = 0
            for a, b in zip(raw, section):
                if a != b:
                    break
                k += 1
            print('common prefix bytes:', k, 'of', len(raw), len(section))
        break
