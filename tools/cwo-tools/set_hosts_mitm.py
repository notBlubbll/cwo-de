import sys
p = r'C:\Windows\System32\drivers\etc\hosts'
d = open(p, encoding='utf-8', errors='replace').read()
assert len(d) > 200, 'hosts suspiciously small, aborting: %d' % len(d)
old = '172.67.134.127 wollay.com'
new = '127.0.0.2 wollay.com www.wollay.com'
assert old in d, 'pin line not found'
d = d.replace(old, new)
open(p, 'w', encoding='ascii', newline='').write(d)
print('hosts -> forge mitm')
