lines = open(r'C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\requests.log').read().splitlines()
for n, l in enumerate(lines):
    if 'ADMIN_ERROR' in l or '403 (' in l:
        print('--- ctx ---')
        for x in lines[max(0, n - 8):n + 1]:
            print(x[:150])
