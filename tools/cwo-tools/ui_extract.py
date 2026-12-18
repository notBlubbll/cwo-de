import json, base64, os, re, sys
d = json.load(open(r'C:\Users\User\AppData\Local\com.wollay.launcher\web-ui\good.json'))
raw = base64.b64decode(d['bundle'])
bundle = json.loads(raw)
print('bundle keys:', list(bundle.keys()))
outdir = r'C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\ui-bundle'
os.makedirs(outdir, exist_ok=True)
for f in bundle.get('files', []):
    p = f['path']
    raw = f['data'].replace('-', '+').replace('_', '/')
    raw += '=' * (-len(raw) % 4)
    data = base64.b64decode(raw)
    fp = os.path.join(outdir, p.replace('/', os.sep))
    os.makedirs(os.path.dirname(fp), exist_ok=True)
    open(fp, 'wb').write(data)
print('files:', len(bundle.get('files', [])))
