import re
from collections import Counter
c = Counter()
for l in open('run-forge/requests.log', errors='ignore'):
    m = re.match(r'\[.*?\] (GET|POST) (\S+)', l)
    if m and m.group(2).startswith('/api/game/'):
        c[m.group(2).split('?')[0]] += 1
for k, v in c.most_common():
    print(v, k)
