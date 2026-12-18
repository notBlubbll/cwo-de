import base64, hashlib, json, socket, ssl, sys, urllib.request, urllib.parse
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
FIREBASE_KEY = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys"
ctx = ssl.create_default_context(); ctx.check_hostname = False; ctx.verify_mode = ssl.CERT_NONE


def b64d(s):
    s = s.replace("-", "+").replace("_", "/")
    s += "=" * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)


def call(method, path, tok=None, body=None):
    raw = socket.create_connection(("104.21.25.193", 443), timeout=60)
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
man = json.loads(b64d(json.loads(resp["manifest"])["payload"]))
files = man["files"]
print("== game manifest vs disk ==")
print("files in manifest:", len(files))
import os
disk_root = ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79"
missing = []
odd = []
for f in files:
    p = os.path.join(disk_root, f["path"].replace("/", "\\"))
    if not os.path.exists(p):
        missing.append(f["path"])
    else:
        sz = os.path.getsize(p)
        if sz != f["size"]:
            odd.append((f["path"], f["size"], sz))
print("missing from disk:", len(missing))
for m in missing[:20]:
    print("   MISSING:", m)
print("size mismatches (modified/patched files):", len(odd))
for o in odd[:12]:
    print("   SIZE:", o[0], "manifest", o[1], "disk", o[2])

# file types in the manifest (anything beyond the game?)
print("\n== manifest file census (top extensions) ==")
from collections import Counter
exts = Counter(os.path.splitext(f["path"])[1].lower() or "(none)" for f in files)
for e, n in exts.most_common(18):
    print("   %-10s %d" % (e, n))
tops = Counter(f["path"].split("/")[0] for f in files)
print("\n== manifest top dirs ==")
for t, n in tops.most_common(12):
    print("   %-18s %d" % (t, n))

# the OTHER surface: the launcher UI bundle via /api/updates/channels
print("\n== /api/updates/channels (the launcher UI bundle) ==")
st2, body2 = call("POST", "/api/updates/channels", tok=id_token, body={})
print("status:", st2, "bytes:", len(body2))
j = json.loads(body2)
uf = j.get("files", [])
print("UI bundle files:", len(uf), "keys:", list(j.keys()))
out = ROOT + r"\re\cur\launcher-ui"
os.makedirs(out, exist_ok=True)
for f in uf:
    data = base64.b64decode(f["data"])
    p = os.path.join(out, f["path"].replace("/", "\\"))
    os.makedirs(os.path.dirname(p), exist_ok=True)
    open(p, "wb").write(data)
    print("   saved:", f["path"], len(data), "bytes")
