import re
path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld-avx2.dll'
data = open(path,'rb').read()
strs = re.findall(rb'[\x20-\x7e]{4,}', data)
keys = ['allumeria','my games','character','.char','chunks.db','options.cfg','appdata','saved games','omega','profile','save']
seen = set()
for s in strs:
    sl = s.lower()
    for k in keys:
        if k.encode() in sl and len(s) < 200:
            if s not in seen:
                seen.add(s)
                print(k, '::', s[:160])
            break
