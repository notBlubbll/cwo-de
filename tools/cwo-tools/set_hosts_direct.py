import sys
p = r'C:\Windows\System32\drivers\etc\hosts'
d = open(p, encoding='utf-8', errors='replace').read()
assert len(d) > 200, 'hosts suspiciously small, aborting: %d' % len(d)
if '127.0.0.2 wollay.com www.wollay.com' in d:
    d = d.replace('127.0.0.2 wollay.com www.wollay.com',
                  '172.67.134.127 wollay.com www.wollay.com')
    open(p, 'w', encoding='ascii', newline='').write(d)
    print('hosts -> direct')
elif '172.67.134.127 wollay.com' in d:
    print('hosts already direct')
else:
    print('no wollay pin found')
