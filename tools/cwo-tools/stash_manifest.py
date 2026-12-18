"""Fetch and stash the current signed update manifest so the forge can pin the version.
Writes updates_check_<channel>.json into the WollayEmu workdir.
Usage: python -u tools/stash_manifest.py [channel]
"""
import socket, ssl, re, sys, json, gzip

channel = sys.argv[1] if len(sys.argv) > 1 else 'beta'
log = open(r'C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\requests.log', errors='ignore').read()
auth = re.findall(r'Authorization: Bearer (\S+)', log)[-1]
body = '{"channel":"%s"}' % channel

s = socket.create_connection(('127.0.0.2', 443), timeout=40)
ctx = ssl.create_default_context()
ctx.check_hostname = False
ctx.verify_mode = ssl.CERT_NONE
t = ctx.wrap_socket(s, server_hostname='wollay.com')
req = ('POST /api/updates/check HTTP/1.1\r\nHost: wollay.com\r\n'
       'Content-Type: application/json\r\nAccept-Encoding: identity\r\n'
       'Authorization: Bearer %s\r\nContent-Length: %d\r\nConnection: close\r\n\r\n%s'
       % (auth, len(body), body))
t.sendall(req.encode())
resp = b''
while True:
    try:
        ch = t.recv(1 << 16)
    except Exception:
        break
    if not ch:
        break
    resp += ch
    if len(resp) > 40 << 20:
        break
head, _, rbody = resp.partition(b'\r\n\r\n')
print(head.split(b'\r\n', 1)[0].decode())
enc = b'gzip' if b'content-encoding: gzip' in head.lower() else b''
if enc:
    rbody = gzip.decompress(rbody)
out = b''
rest = rbody
if b'chunked' in head.lower():
    while True:
        ln, _, rest = rest.partition(b'\r\n')
        try:
            n = int(ln.strip().split(b';')[0], 16)
        except Exception:
            out += rest
            break
        if n == 0:
            break
        out += rest[:n]
        rest = rest[n + 2:]
else:
    out = rbody
print('body bytes:', len(out))
try:
    j = json.loads(out)
    chd = j.get('channel', {})
    print('keys:', list(j.keys()))
    import base64
    payload = chd.get('payload')
    if payload:
        dec = json.loads(base64.urlsafe_b64decode(payload + '=' * (-len(payload) % 4)))
        print('channel payload:', dec)
except Exception as e:
    print('json parse issue:', e)

path = r'C:\Users\User\AppData\Local\Temp\opencode\WollayEmu\updates_check_%s.json' % channel
open(path, 'wb').write(out)
print('stashed ->', path)
