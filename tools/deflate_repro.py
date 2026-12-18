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
print("release:", man.get("release"), "token:", len(tok), "chars")

# the exe chunk meta
cw = next(f for f in files if f["path"].endswith("cubeworld.exe"))
logical = cw["chunks"][0]
meta = chunks[logical]
print("cubeworld.exe: size=%d chunk logical=%s compressedSize=%s compressedSha=%s..." % (
    cw["size"], logical[:16], meta["compressedSize"], meta["compressedSha256"][:16]))

disk = open(ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld.exe", "rb").read()
print("disk sha256:", hashlib.sha256(disk).hexdigest()[:16], "manifest sha256:", cw["sha256"][:16])
print("logical match:", hashlib.sha256(disk).hexdigest() == logical)

target = meta["compressedSha256"]
target_len = meta["compressedSize"]
found = None
for level in range(0, 10):
    for mem in range(1, 9):
        for strat in range(0, 5):
            try:
                c = zlib.compressobj(level, zlib.DEFLATED, -15, mem, strat)
                out = c.compress(disk) + c.flush()
            except Exception:
                continue
            if len(out) == target_len:
                if hashlib.sha256(out).hexdigest() == target:
                    found = (level, mem, strat)
                    break
        if found:
            break
    if found:
        break
print("deflate repro:", found if found else "NONE matched")

if found:
    level, mem, strat = found
    old = open(r"C:\Users\User\Downloads\CWOE\releases\0920e9f0a3d4a30237ff4c92695ca49062e30a52d4e20a42c0727606a28028d5\cubeworld.exe", "rb").read()
    CH = 1048576
    c = zlib.compressobj(level, zlib.DEFLATED, -15, mem, strat)
    out = c.compress(old[:CH]) + c.flush()
    sha = hashlib.sha256(out).hexdigest()
    print("\n[0.2.0 cubeworld.exe chunk0] compressed len=%d sha=%s" % (len(out), sha))
    st2, b2 = call("GET", "/api/updates/chunks/" + sha, tok=tok)
    print("[cross-release] with current token:", st2, "(%d bytes)" % len(b2))
    st3, b3 = call("GET", "/api/updates/chunks/" + sha)
    print("[control] no token:", st3)
