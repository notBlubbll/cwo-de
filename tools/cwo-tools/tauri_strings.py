import sys
d = open(r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe', 'rb').read()
for pat in [b'The client is missing its', b'The update service r',
            b'An installed file is missing', b'sign-in service returned',
            b'Ready to play', b'older publication']:
    print('====', pat.decode())
    i = d.find(pat)
    while i >= 0:
        ctx = d[max(0, i - 80):i + 400]
        print('  ...' + ctx.decode('ascii', errors='replace').replace('\n', ' '))
        i = d.find(pat, i + 1)
        if i > 0:
            break
    print()
