import base64, json, socket, ssl, sys, urllib.request, urllib.parse, os
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
FIREBASE_KEY = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys"
ctx = ssl.create_default_context(); ctx.check_hostname = False; ctx.verify_mode = ssl.CERT_NONE


def call(method, path, tok=None, body=None):
    raw = socket.create_connection(("104.21.25.193", 443), timeout=90)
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

# 1) the full channels response
st, body = call("POST", "/api/updates/channels", tok=id_token, body={})
print("channels:", st)
print(json.dumps(json.loads(body), indent=2)[:500])

# 2) the launcher UI bundle
st, body = call("GET", "/api/launcher-ui/bundle", tok=id_token)
print("\nlauncher-ui/bundle:", st, "bytes:", len(body))
if st.endswith("200 OK") and body:
    j = json.loads(body)
    print("keys:", list(j.keys())[:8])
    uf = j.get("files", [])
    print("files:", len(uf))
    out = ROOT + r"\re\cur\launcher-ui"
    os.makedirs(out, exist_ok=True)
    for f in uf:
        data = base64.b64decode(f["data"])
        p = os.path.join(out, f["path"].replace("/", "\\"))
        os.makedirs(os.path.dirname(p), exist_ok=True)
        open(p, "wb").write(data)
    print("saved to re\\cur\\launcher-ui")
    from collections import Counter
    print("paths:", ", ".join(f["path"] for f in uf[:12]))
