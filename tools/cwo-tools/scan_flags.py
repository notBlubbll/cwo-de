import re
path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld-avx2.dll'
data = open(path,'rb').read()
print('size', len(data))
# all --flag-like tokens, filter noise
flags = set(re.findall(rb'--[a-z][a-z0-9\-]{1,30}', data))
print('flag candidates:', len(flags))
for f in sorted(flags)[:120]:
    print(f.decode())
