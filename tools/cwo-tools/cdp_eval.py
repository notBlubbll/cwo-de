"""Minimal CDP client over stdlib: Runtime.evaluate on WebView2 remote debugging."""
import base64, hashlib, json, socket, struct, sys, threading

def ws_connect(host, port, path):
    s = socket.create_connection((host, port), timeout=10)
    key = base64.b64encode(b'cwo-debug-123456').decode()
    req = (f'GET {path} HTTP/1.1\r\nHost: {host}:{port}\r\nUpgrade: websocket\r\n'
           f'Connection: Upgrade\r\nSec-WebSocket-Key: {key}\r\nSec-WebSocket-Version: 13\r\n\r\n')
    s.sendall(req.encode())
    resp = b''
    while b'\r\n\r\n' not in resp:
        resp += s.recv(4096)
    if b'101' not in resp.split(b'\r\n')[0]:
        raise Exception('no 101: ' + resp[:200].decode('replace'))
    return s

def ws_send(s, obj):
    data = json.dumps(obj).encode()
    hdr = bytes([0x81, 0x80 | len(data)]) if len(data) < 126 else struct.pack('!BBH', 0x81, 0x80 | 126, len(data))
    mask = b'\x11\x22\x33\x44'
    s.sendall(hdr + mask + bytes(b ^ mask[i % 4] for i, b in enumerate(data)))

def ws_recv(s):
    h = s.recv(2)
    ln = h[1] & 0x7F
    if ln == 126:
        ln = struct.unpack('!H', s.recv(2))[0]
    elif ln == 127:
        ln = struct.unpack('!Q', s.recv(8))[0]
    data = b''
    while len(data) < ln:
        data += s.recv(ln - len(data))
    return json.loads(data.decode('utf-8', 'replace'))

def evaluate(host, port, wsurl, expr):
    path = '/' + wsurl.split('/', 3)[-1]
    s = ws_connect(host, port, path)
    ws_send(s, {'id': 1, 'method': 'Runtime.evaluate',
                'params': {'expression': expr, 'returnByValue': True}})
    while True:
        m = ws_recv(s)
        if m.get('id') == 1:
            s.close()
            return m

if __name__ == '__main__':
    import urllib.request
    host, port = '127.0.0.1', 9222
    targets = json.load(urllib.request.urlopen(f'http://{host}:{port}/json/list', timeout=10))
    for t in targets:
        print(t.get('type'), '|', (t.get('title') or '')[:60], '|', t.get('url', '')[:80])
    expr = sys.argv[1] if len(sys.argv) > 1 else 'document.documentElement.outerHTML.length'
    pages = [t for t in targets if t.get('type') == 'page']
    if not pages:
        print('no page target')
        sys.exit(1)
    r = evaluate(host, port, pages[0]['webSocketDebuggerUrl'], expr)
    res = r.get('result', {}).get('result', {})
    print('>>>', json.dumps(res.get('value', res), indent=1)[:4000])
