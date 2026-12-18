import base64, hashlib, json, socket, ssl, sys, urllib.request, urllib.parse, zlib
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
FIREBASE_KEY = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys"
ctx = ssl.create_default_context(); ctx.check_hostname = False; ctx.verify_mode = ssl.CERT_NONE


def b64d(s):
    s = s.replace("-", "+").replace("_", "/")
    s += "=" * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)


def call(method, path, tok=None, body=None):
    raw = socket.create_connection(("104.21.25.193", 443), timeout=40)
    conn = ctx.wrap_socket(raw, server_hostname="wollay.com")
    req = "%s %s HTTP/1.1\r\nHost: wollay.com\r\nConnection: close\r\n" % (method, path)
    if tok:
        req += "Authorization: Bearer %s\r\n" % tok
    payload = b""
    if body is not None:
        payload = json.dumps(body).encode()
        req += "Content-Type: application/json\r\nContent-Length: %d\r\n" % len(payload)
    conn.sendall((req + "\r\n").encode() + payload)
    data = b""
    while True:
        b = conn.recv(1 << 16)
        if not b:
            break
        data += b
    conn.close()
    head, _, bdy = data.partition(b"\r\n\r\n")
    if b"chunked" in head.lower():
        out = b""
        rest = bdy
        while True:
            le = rest.find(b"\r\n")
            if le < 0:
                break
            sz = int(rest[:le], 16)
            if sz == 0:
                break
            out += rest[le + 2:le + 2 + sz]
            rest = rest[le + 2 + sz + 2:]
        bdy = out
    return head.split(b"\r\n")[0].decode(errors="replace"), bdy


rt = open(ROOT + r"\run-forge\refresh_token.txt").read().strip()
r = urllib.request.Request("https://securetoken.googleapis.com/v1/token?key=" + FIREBASE_KEY,
    data=urllib.parse.urlencode({"grant_type": "refresh_token", "refresh_token": rt}).encode(), method="POST")
id_token = json.loads(urllib.request.urlopen(r, timeout=30).read())["id_token"]
st, body = call("POST", "/api/updates/check", tok=id_token, body={"channel": "beta"})
resp = json.loads(body)
tok = resp["downloadToken"]
man = json.loads(b64d(json.loads(resp["manifest"])["payload"]))
chunks = man["chunks"]
files = man["files"]
cw = next(f for f in files if f["path"].endswith("cubeworld.exe"))
meta = chunks[cw["chunks"][0]]
disk = open(ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld.exe", "rb").read()
target = meta["compressedSha256"]
tlen = meta["compressedSize"]
print("target compressed len=%d sha=%s" % (tlen, target))

# zopfli?
try:
    import zopfli.zlib as zz
    for it in (5, 15, 30, 50, 100, 200):
        out = zz.compress(disk, numiterations=it)
        hit = hashlib.sha256(out).hexdigest() == target
        print("zopfli iter=%d len=%d match=%s" % (it, len(out), hit))
        if hit:
            print("ZOPFLI MATCH at iter", it)
            break
except ImportError:
    print("zopfli not installed - trying pip install...")
    import subprocess
    subprocess.run([sys.executable, "-m", "pip", "install", "zopfli", "-q"], check=False)
    try:
        import zopfli.zlib as zz
        for it in (5, 15, 30, 50, 100, 200):
            out = zz.compress(disk, numiterations=it)
            hit = hashlib.sha256(out).hexdigest() == target
            print("zopfli iter=%d len=%d match=%s" % (it, len(out), hit))
            if hit:
                break
    except Exception as e:
        print("zopfli unavailable:", e)

# token scope probes
print("\n== token scope probes ==")
st, b = call("GET", "/api/game/realms", tok=tok)
print("downloadToken on /api/game/realms:", st, b[:80])
logical = cw["chunks"][0]
st, b = call("GET", "/api/updates/chunks/" + logical, tok=tok)
print("LOGICAL sha of OWN release:", st, b[:100])
fake = "0" * 64
st, b = call("GET", "/api/updates/chunks/" + fake, tok=tok)
print("FAKE sha:", st, b[:100])
st, b = call("GET", "/api/updates/chunks/" + meta["compressedSha256"])
print("valid sha, NO token:", st, b[:80])
