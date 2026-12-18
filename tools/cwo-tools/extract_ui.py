import json, base64, os, hashlib
src = r'C:\Users\User\AppData\Local\com.wollay.launcher\web-ui\pending.json'
outdir = r'C:\Users\User\AppData\Local\Temp\opencode\wollay-ui'
p = json.load(open(src))
b64 = p['bundle']
# add padding if needed
b64 += '=' * (-len(b64) % 4)
raw = base64.b64decode(b64)
print('bundle decoded bytes:', len(raw))
print(raw[:200])
# try parse as json
try:
    j = json.loads(raw)
    print('bundle json keys:', list(j.keys()))
    files = j.get('files', [])
    print('file count:', len(files))
    os.makedirs(outdir, exist_ok=True)
    for f in files[:50]:
        print(f.get('path'), 'data len', len(f.get('data','')))
    # write all
    for f in files:
        fp = os.path.join(outdir, f['path'].lstrip('/'))
        os.makedirs(os.path.dirname(fp) or outdir, exist_ok=True)
        d = f['data']
        d += '=' * (-len(d) % 4)
        try:
            content = base64.b64decode(d)
        except Exception as e:
            print('b64 fail', f['path'], e)
            continue
        # maybe gzip?
        if content[:2] == b'\x1f\x8b':
            import gzip
            content = gzip.decompress(content)
        open(fp,'wb').write(content)
    print('wrote to', outdir)
except Exception as e:
    print('not json:', e)
    open(os.path.join(r'C:\Users\User\AppData\Local\Temp\opencode','bundle.raw'),'wb').write(raw)
