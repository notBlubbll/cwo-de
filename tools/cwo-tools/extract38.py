#!/usr/bin/env python3
txt = open(r'C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools\plotme38.out', 'rb').read().decode('utf-16-le', 'replace')
lines = [l.rstrip() for l in txt.split('\n')]
start = next(i for i, l in enumerate(lines) if 'movabs-ascii' in l)
out = []
for l in lines[start:start + 500]:
    if l.strip().startswith('0x') and "'" in l:
        out.append(l.strip())
print('\n'.join(out))
