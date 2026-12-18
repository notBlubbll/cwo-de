import re
path = r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe'
data = open(path,'rb').read()
flags = set(re.findall(rb'--[a-z][a-z0-9\-]{1,30}', data))
print('flag candidates:', len(flags))
for f in sorted(flags):
    print(f.decode())
