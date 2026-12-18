import base64, json, re, socket, ssl, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

LOG = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-blazor\blazor-forge.log"
FORGE_HOST, FORGE_PORT = "127.0.0.2", 443
ctx = ssl.create_default_context()
ctx.check_hostname = False
ctx.verify_mode = ssl.CERT_NONE


def b64d(s):
    s = s.replace("-", "+").replace("_", "/")
    s += "=" * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)


# 1) collect all updates/check responses from the forge log
checks = []
with open(LOG, "r", encoding="utf-8", errors="replace") as f:
    for line in f:
        if '"downloadToken"' in line and '"channel"' in line:
            i = line.find('{"channel"')
            if i < 0:
                i = line.find('{"ch')
            try:
                body = json.loads(line[i:])
            except Exception:
                continue
            tok = body.get("downloadToken", "")
            man = body.get("manifest", {})
            payload = man.get("payload", "")
            try:
                pl = json.loads(b64d(payload))
            except Exception:
                pl = {}
            rel = pl.get("release", "?")
            chunks = pl.get("chunks", {}) or {}
            checks.append({"tok": tok, "release": rel, "chunks": chunks, "nfiles": len(pl.get("files", []) or [])})
print("check responses found:", len(checks))
for c in checks:
    print("  release=%s files=%s chunks=%s tokenLen=%d" % (c["release"], c["nfiles"], len(c["chunks"]), len(c["tok"])))

if len(checks) < 2:
    print("need at least two check responses (current + older) for the cross-release probe")
    sys.exit(0)

cur = checks[-1]   # the most recent (current release)
old = None
for c in reversed(checks[:-1]):
    if c["release"] != cur["release"] and c["chunks"]:
        old = c
        break

def get_chunk(tok, sha):
    raw = socket.create_connection((FORGE_HOST, FORGE_PORT), timeout=30)
    conn = ctx.wrap_socket(raw, server_hostname="wollay.com")
    conn.sendall(("GET /api/updates/chunks/%s HTTP/1.1\r\nHost: wollay.com\r\n"
                  "Authorization: Bearer %s\r\nConnection: close\r\n\r\n" % (sha, tok)).encode())
    data = b""
    while True:
        b = conn.recv(65536)
        if not b:
            break
        data += b
    conn.close()
    head, _, body = data.partition(b"\r\n\r\n")
    status = head.split(b"\r\n")[0].decode(errors="replace")
    return status, len(body)

# 2) baseline: current release's own chunk
sha_cur = next(iter(cur["chunks"]))
st, n = get_chunk(cur["tok"], sha_cur)
print("\n[1] CURRENT release chunk (%s...): %s (%d bytes body)" % (sha_cur[:12], st, n))

# 3) cross-release: an older release's chunk with the current token
if old:
    sha_old = next(iter(old["chunks"]))
    st, n = get_chunk(cur["tok"], sha_old)
    print("[2] OLD release (%s) chunk with CURRENT token: %s (%d bytes body)" % (old["release"], st, n))
    # 4) old release chunk with the OLD token (if unexpired) - control
    st, n = get_chunk(old["tok"], sha_old)
    print("[3] OLD release chunk with ITS OWN token: %s (%d bytes body)" % (st, n))
else:
    print("\nno older different-release response found in the log")

# 5) the token on a non-update endpoint
raw = socket.create_connection((FORGE_HOST, FORGE_PORT), timeout=30)
conn = ctx.wrap_socket(raw, server_hostname="wollay.com")
conn.sendall(("GET /api/game/realms HTTP/1.1\r\nHost: wollay.com\r\n"
              "Authorization: Bearer %s\r\nConnection: close\r\n\r\n" % cur["tok"]).encode())
data = b""
while True:
    b = conn.recv(65536)
    if not b:
        break
    data += b
conn.close()
head, _, body = data.partition(b"\r\n\r\n")
print("[4] /api/game/realms with downloadToken: %s (%d bytes)" % (head.split(b"\r\n")[0].decode(errors="replace"), len(body)))
