import pefile, re
path = r'C:\Users\User\AppData\Local\Wollay Launcher\wollay-launcher.exe'
p = pefile.PE(path)
RT = {1:'CURSOR',2:'BITMAP',3:'ICON',4:'MENU',5:'DIALOG',6:'STRING',7:'FONTDIR',8:'FONT',9:'ACCEL',10:'RCDATA',11:'MESSAGETABLE',12:'GROUP_CURSOR',14:'GROUP_ICON',16:'VERSION',17:'DLGINCLUDE',19:'PLUGPLAY',20:'VXD',21:'ANICURSOR',22:'ANIICON',23:'HTML',24:'MANIFEST'}
if hasattr(p, 'DIRECTORY_ENTRY_RESOURCE'):
    for e in p.DIRECTORY_ENTRY_RESOURCE.entries:
        name = RT.get(e.id, str(e.id))
        print(f'TYPE {e.id} ({name})')
        if hasattr(e, 'directory'):
            for lang in e.directory.entries:
                if hasattr(lang, 'directory'):
                    for sub in lang.directory.entries:
                        sz = sub.data.struct.Size if hasattr(sub,'data') else '?'
                        print(f'  lang={lang.id} size={sz} rva={hex(sub.data.struct.OffsetToData) if hasattr(sub,"data") else "?"}')
                else:
                    sz = lang.data.struct.Size if hasattr(lang,'data') else '?'
                    print(f'  size={sz}')
else:
    print('no resources')
# scan for frontend markers
data = open(path,'rb').read()
for pat in [b'<!DOCTYPE', b'<html', b'index.html', b'main.js', b'bundle.js', b'sourceMappingURL', b'vite', b'webpack', b'<script', b'.css', b'__TAURI', b'tauri://', b'asset:', b'/assets/', b'index-', b'.chunk.js']:
    c = len(re.findall(re.escape(pat), data))
    if c: print(pat.decode(), ':', c)
# look for large printable html/js blobs
strs = re.findall(rb'[\x20-\x7e\x0a\x0d\x09]{20,}', data)
hits = [s for s in strs if b'<html' in s.lower() or b'<!doctype' in s.lower() or b'function(' in s[:200] and len(s)>500]
print('long-blob candidates:', len(hits))
for s in hits[:5]:
    print(repr(s[:300]))
