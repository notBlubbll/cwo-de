import re
log = open(r'C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\requests.log').read()
print('=== channels occurrences ===')
for m in re.finditer(r'channels', log):
    s = max(0, m.start() - 500)
    print(log[s:m.end() + 300])
    print('======')
