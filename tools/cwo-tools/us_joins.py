import re
lines = open('run-forge/requests.log', errors='ignore').readlines()
us = []
for i, l in enumerate(lines):
    if 'POST /api/game/join' in l:
        blk = ''.join(lines[i:i + 8])
        if 'us-bluewater' in blk:
            us.append((i, l, blk))
print('us joins total:', len(us))
for i, l, blk in us[-4:]:
    m = re.search(r'-> (\d+)', blk)
    sp = 'SPACED' if '": "' in blk else 'compact'
    print(l.strip()[-14:], sp, '->', m.group(1) if m else 'pending')
