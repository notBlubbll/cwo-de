import re
path = r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe'
data = open(path,'rb').read()
strs = re.findall(rb'[\x20-\x7e]{4,}', data)
def show(pat, limit=30):
    pb = pat.encode()
    print('====', pat)
    n=0
    for s in strs:
        if pb.lower() in s.lower():
            # filter noise: skip huge dictionary blobs >300?
            if len(s)>400: continue
            print(repr(s[:280]))
            n+=1
            if n>=limit: break
    print()
for pat in ['index.html','/assets/','index-','.js','.css','vite','.svg','.png','.ico','capability','tauri.conf','wollay-launcher-ui']:
    show(pat, 30)
