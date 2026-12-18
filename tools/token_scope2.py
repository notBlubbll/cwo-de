import base64, hashlib, json, socket, ssl, sys, urllib.request, urllib.parse, zlib
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
FORGE_HOST, FORGE_PORT = "104.21.25.193", 443
FIREBASE_KEY = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys"
ctx = ssl.create_default_context()
ctx.check_hostname = False
ctx.verify_mode = ssl.CERT_NONE


def b64d(s):
    s = s.replace("-", "+").replace("_", "/")
    s += "=" * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)


def forge(method, path, tok=None, body=None):
    raw = socket.create_connection((FORGE_HOST, FORGE_PORT), timeout=40)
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
    status = head.split(b"\r\n")[0].decode(errors="replace")
    return status, bdy


# 1) fresh id token
rt = open(ROOT + r"\run-forge\refresh_token.txt").read().strip()
r = urllib.request.Request(
    "https://securetoken.googleapis.com/v1/token?key=" + FIREBASE_KEY,
    data=urllib.parse.urlencode({"grant_type": "refresh_token", "refresh_token": rt}).encode(),
    method="POST")
raw = urllib.request.urlopen(r, timeout=30).read()
id_token = json.loads(raw)["id_token"]
print("id_token minted: %d chars" % len(id_token))

# 2) the check call
st, body = forge("POST", "/api/updates/check", tok=id_token, body={"channel": "beta"})
print("check:", st, "(%d bytes)" % len(body))
resp = json.loads(body)
tok = resp["downloadToken"]
mfield = resp["manifest"]
if isinstance(mfield, str):
    man = json.loads(b64d(json.loads(mfield)["payload"]))
else:
    man = json.loads(b64d(mfield["payload"]))
print("downloadToken: %d chars, expiresAt=%s" % (len(tok), resp.get("expiresAt")))
print("release:", man.get("release"), "chunking:", man.get("chunking"), "compression:", man.get("compression"))
chunks = man["chunks"]
files = man["files"]
print("chunks: %d, files: %d" % (len(chunks), len(files)))

# learn the chunk size
sizes = {c["size"] for c in chunks.values()}
print("chunk sizes seen:", sorted(sizes)[:6])
CH = max(sizes) if sizes else None
print("using chunk size:", CH)

# 3) baseline: fetch one current chunk
some_logical, some_meta = next(iter(chunks.items()))
st2, b2 = forge("GET", "/api/updates/chunks/" + some_meta["compressedSha256"], tok=tok)
print("\n[baseline] current-release chunk: %s (%d bytes; manifest compressedSize=%d)" % (
    st2, len(b2), some_meta["compressedSize"]))

# 4) validate my deflate against the current release (cubeworld.exe on disk)
disk = None
for p in (ROOT + r"\game-lib\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld.exe",
          r"C:\Users\User\Downloads\CWOE\releases\3f902e9680008490013c87878c179f54deb590d7830568ff8e2631d17c414d79\cubeworld.exe"):
    try:
        disk = open(p, "rb").read()
        break
    except OSError:
        continue
if disk is None:
    print("current release exe not found on disk - cannot validate compressor")
    sys.exit(0)

cw = next((f for f in files if f["path"].endswith("cubeworld.exe")), None)
print("\n[cubeworld.exe] size=%d chunks=%d" % (cw["size"], len(cw["chunks"])))
ok = bad = 0
for lv in (9, 6, 1):
    ok = bad = 0
    for i, logical in enumerate(cw["chunks"][:6]):
        sl = disk[i * CH:(i + 1) * CH]
        if hashlib.sha256(sl).hexdigest() != logical:
            bad += 1
            continue
        comp = zlib.compressobj(lv, zlib.DEFLATED, -15)
        out = comp.compress(sl) + comp.flush()
        if hashlib.sha256(out).hexdigest() == chunks[logical]["compressedSha256"]:
            ok += 1
        else:
            bad += 1
    print("  deflate level %d: %d match, %d mismatch" % (lv, ok, bad))
    if ok:
        LEVEL = lv
        break

if not ok:
    print("could not reproduce the server's deflate - cross-release chunk cannot be computed")
    sys.exit(0)

# 5) cross-release: compute a chunk of the 0.2.0 release's cubeworld.exe
old = open(r"C:\Users\User\Downloads\CWOE\releases\0920e9f0a3d4a30237ff4c92695ca49062e30a52d4e20a42c0727606a28028d5\cubeworld.exe", "rb").read()
sl = old[:CH]
comp = zlib.compressobj(LEVEL, zlib.DEFLATED, -15)
out = comp.compress(sl) + comp.flush()
sha = hashlib.sha256(out).hexdigest()
print("\n[cross-release] 0.2.0 cubeworld.exe chunk0 compressed sha: %s (%d bytes)" % (sha, len(out)))
st3, b3 = forge("GET", "/api/updates/chunks/" + sha, tok=tok)
print("[cross-release] old chunk with CURRENT token: %s (%d bytes)" % (st3, len(b3)))
if len(b3) > 40:
    print("  body head:", b3[:120])
st4, b4 = forge("GET", "/api/updates/chunks/" + sha)
print("[control] same chunk with NO token: %s" % st4)

# 6) the token on a non-update endpoint
st5, b5 = forge("GET", "/api/game/realms", tok=tok)
print("\n[other-endpoint] /api/game/realms with downloadToken: %s (%d bytes)" % (st5, len(b5)))


