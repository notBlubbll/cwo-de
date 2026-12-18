import re
path = r'C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\afbad838ef40e4b51493254cbbb0f2b80832089d7fea4a7a6edc282d60b03971\cubeworld-avx2.dll'
data = open(path,'rb').read()
strs = re.findall(rb'[\x20-\x7e]{4,}', data)
keys = ['dedicated', 'integrated server', 'local server', 'listen server', 'io_context', 'io_service',
        'acceptor', 'starting server', 'server thread', 'server_tick', 'hosting', 'serve ', 'listen(',
        'bind failed', 'accept failed', '0.0.0.0', '127.0.0.1', 'localhost:1235', ':1235',
        'server starting', 'world server', 'simulation server', 'auth server', 'login server']
seen = set()
for s in strs:
    sl = s.lower()
    for k in keys:
        if k.encode() in sl and len(s) < 160:
            if s not in seen:
                seen.add(s)
                print(k, '::', s[:150])
            break
print('done:', len(seen))
