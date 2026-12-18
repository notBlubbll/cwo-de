"""Decode forge MITM requests.log -> structured JSONL + summary.
Usage: python mitm_decode.py [requests.log] [out.jsonl]
Redacts Bearer JWTs to uid only; decodes realms/friends/presence/tickets."""
import re, json, sys, base64
from collections import Counter

src = sys.argv[1] if len(sys.argv) > 1 else "run-forge/requests.log"
out = sys.argv[2] if len(sys.argv) > 2 else "run-forge/mitm-decoded.jsonl"

def b64url(s):
    s = s.replace('-', '+').replace('_', '/') + '=' * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)

def jwt_uid(tok):
    try:
        parts = tok.split('.')
        pl = json.loads(b64url(parts[1]))
        return pl.get('user_id', '?')
    except Exception:
        return '?'

recs, cur = [], None
for raw in open(src, errors='ignore'):
    line = raw.rstrip('\n')
    m = re.match(r'\[(.*?)\]\s+(GET|POST)\s+(\S+)', line)
    if m:
        if cur: recs.append(cur)
        cur = {'ts': m.group(1), 'method': m.group(2), 'path': m.group(3),
               'req_headers': {}, 'req_body': '', 'resp_status': None,
               'resp_body': ''}
        continue
    if cur is None:
        continue
    if line.startswith('  H '):
        kv = line[4:].split(': ', 1)
        if len(kv) == 2:
            k, v = kv
            if k.lower() == 'authorization' and v.startswith('Bearer '):
                v = 'Bearer uid=' + jwt_uid(v[7:].strip())
            cur['req_headers'][k] = cur['req_headers'].get(k, '') + v
        else:
            # continuation of wrapped header (JWT split across lines)
            if cur['req_headers']:
                lk = list(cur['req_headers'])[-1]
                cur['req_headers'][lk] += line.strip()
        continue
    if line.startswith('  BODY'):
        i = line.find(': ')
        cur['req_body'] = line[i+2:] if i >= 0 else ''
        continue
    if line.startswith('  -> '):
        m2 = re.match(r'  -> (\d+) \((\d+)B\)', line)
        if m2:
            cur['resp_status'] = int(m2.group(1))
        continue
    if line.startswith('  RESP: '):
        cur['resp_body'] += line[8:]
        continue
    if line.startswith('  ') and cur['resp_body'] and not line.strip().startswith(('H ', 'BODY', '->')):
        # wrapped RESP continuation — skip forge annotations (!! ...)
        if line.strip().startswith('!!'):
            pass
        else:
            cur['resp_body'] += line.strip()
        continue
if cur: recs.append(cur)

def ticket_info(b64):
    try:
        b = b64url(b64)
        if len(b) < 96 or b[:4] != b'OWJ1':
            return {'len': len(b), 'magic': b[:4].hex()}
        realm = b[24:56].split(b'\x00')[0].decode('ascii', 'replace')
        chall = b[56:88].hex()
        # uid: 0x1c-prefixed 28 chars before signature
        end = len(b) - 64
        uid, name = '', ''
        for o in range(end - 1, 0x5f, -1):
            ln = b[o]
            if 2 <= ln <= 32 and o + 1 + ln < end and b[o+1+ln] == 0 and b[o-1] == 0:
                s = b[o+1:o+1+ln]
                if all(32 <= c < 127 for c in s):
                    t = s.decode()
                    if not uid and len(t) == 28:
                        uid = t
                    elif not name:
                        name = t
                    if uid and name:
                        break
        return {'len': len(b), 'realm': realm, 'challenge': chall[:16] + '...', 'uid': uid, 'name': name}
    except Exception as e:
        return {'err': str(e)}

counts = Counter(r['path'].split('?')[0] for r in recs)
print('records:', len(recs))
for k, v in counts.most_common(15):
    print(f'{v:6d} {k}')

with open(out, 'w') as f:
    for r in recs:
        f.write(json.dumps(r) + '\n')
print('wrote', out)

# decoded highlights: latest realms / friends / presence / join
def latest(path):
    for r in reversed(recs):
        if r['path'].startswith(path) and r['resp_status'] == 200:
            return r
    return None
for p in ('/api/game/realms', '/api/game/join'):
    r = latest(p)
    if r:
        try:
            b = json.loads(r['req_body'] or '{}')
            j = json.loads(r['resp_body'])
            if 'realms' in j:
                print(f"\n[{p}] realms:", [(x.get('id'), x.get('host'), x.get('port')) for x in j['realms']])
            if 'ticket' in j:
                print(f"\n[{p}] req={b} ticket={ticket_info(j['ticket'])}")
        except Exception as e:
            print(p, 'parse fail', e)
for cat in ('friends', 'incoming', 'outgoing', 'blocked'):
    rs = [r for r in recs if r['path'] == '/api/social/v1/list' and f'"{cat}"' in r['req_body'] and r['resp_status'] == 200]
    if rs:
        try:
            j = json.loads(rs[-1]['resp_body'])
            print(f"\n[list {cat}] rev={j.get('revision')} entries={[(e.get('username'), e.get('state')) for e in j.get('entries', [])]}")
        except Exception as e:
            print('list', cat, 'parse fail', e)
rs = [r for r in recs if r['path'] == '/api/social/v1/presence' and r['resp_status'] == 200]
if rs:
    try:
        j = json.loads(rs[-1]['resp_body'])
        print(f"\n[presence] {[(e.get('uid', '')[:6], e.get('realm'), (e.get('session') or '')[:8]) for e in j.get('entries', [])]}")
    except Exception as e:
        print('presence parse fail', e)
rs = [r for r in recs if r['path'] == '/api/social/v1/summary' and r['resp_status'] == 200]
if rs:
    print(f"\n[summary] last: {rs[-1]['resp_body'][:300]}")
