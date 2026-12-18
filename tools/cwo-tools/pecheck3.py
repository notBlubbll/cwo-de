import re
path = r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe'
data = open(path,'rb').read()
strs = re.findall(rb'[\x20-\x7e]{5,}', data)
def dump_contains(substr, limit=30):
    subb=substr.lower().encode()
    n=0
    for s in strs:
        if subb in s.lower():
            print(s[:300])
            n+=1
            if n>=limit: break
    if n==0: print('(none for %s)' % substr)
for k in [b'tauri', b'wry', b'tao', b'webview2', b'serde', b'tokio', b'wollay-launcher-ui', b'.rustc', b'rustc/', b'app.asar', b'electron']:
    print('====', k.decode())
    dump_contains(k.decode(), 25)
    print()
