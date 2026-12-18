import json, glob
rows = []
for fp in sorted(glob.glob(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\capture-*.log') +
                 glob.glob(r'C:\Users\User\AppData\Local\Temp\opencode\mitm\cap-*.log')):
    name = fp.split('\\')[-1]
    try:
        fh = open(fp, errors='ignore')
    except Exception:
        continue
    for line in fh:
        js = line.split(' ', 1)[1] if ' ' in line else ''
        try:
            p = json.loads(js)
        except Exception:
            continue
        d = p.get('data', '')
        if d.startswith('f003') and '...' not in d and len(d) == 744:
            raw = bytes.fromhex(d)
            rows.append((name, line[:12], raw))
            break
    fh.close()
print('sessions with full f003:', len(rows))
import hashlib
for name, ts, raw in rows:
    t = raw[46:]
    print('====', name, ts)
    print(' salt    :', raw[2:4].hex(), ' nonce8:', raw[4:12].hex())
    print(' echo    :', raw[22:46].hex())
    print(' magic   :', t[0:10].hex(), ' ver:', t[10:12].hex())
    print(' f1      :', t[14:18].hex(), ' f2:', t[22:26].hex(), ' f3:', t[34:38].hex())
    print(' audience:', t[38:54])
    print(' acct16  :', t[100:116].hex())
    print(' token32 :', t[116:148])
    print(' tier    :', t[250:254])
    print(' sig64   :', hashlib.sha256(t[262:326]).hexdigest()[:16], '...', t[262:326].hex()[:32])
