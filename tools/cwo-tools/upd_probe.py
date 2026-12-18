#!/usr/bin/env python3
"""
Probe the real game-update service the way the official launcher does, to settle why
GET /api/updates/chunks/<sha> returns 403.

Findings it prints:
  A. POST /api/updates/channels  {}            -> the call our client never makes
  B. POST /api/updates/check     {"channel"}   -> all top-level fields (is there another token?)
  C. GET  /api/updates/chunks/<logical sha>    (what we do today)
  D. GET  /api/updates/chunks/<compressed sha> (hypothesis: the URL wants the compressed hash)
  E. GET  /api/updates/chunks/<logical sha> with the raw id-token instead of the downloadToken
  F. sha256 candidates for the manifest payload vs channel.manifestSha256
"""
import base64, hashlib, json, os, socket, ssl, sys, urllib.request

ROOT = r"C:\Users\User\Desktop\EXPERIMENTS\CWO"
FORGE_HOST, FORGE_PORT = "127.0.0.2", 443          # our TLS forge (forwards to real wollay.com)
FIREBASE_KEY = "AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys"

ctx = ssl.create_default_context()
ctx.check_hostname = False
ctx.verify_mode = ssl.CERT_NONE


def b64d(s):
    s = s.replace("-", "+").replace("_", "/")
    s += "=" * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)


def request(method, url, body=None, headers=None, via_forge=True):
    """HTTP through the forge with SNI=wollay.com (same shape our C# client uses)."""
    headers = dict(headers or {})
    if via_forge:
        raw = socket.create_connection((FORGE_HOST, FORGE_PORT), timeout=30)
        conn = ctx.wrap_socket(raw, server_hostname="wollay.com")
        path = url
        conn.sendall((f"{method} {path} HTTP/1.1\r\n"
                      f"Host: wollay.com\r\n"
                      "Connection: close\r\n").encode())
        for k, v in headers.items():
            conn.sendall(f"{k}: {v}\r\n".encode())
        if body is not None:
            conn.sendall(f"Content-Length: {len(body)}\r\n".encode())
        conn.sendall(b"\r\n")
        if body is not None:
            conn.sendall(body)
        buf = b""
        while True:
            chunk = conn.recv(65536)
            if not chunk:
                break
            buf += chunk
        conn.close()
        head, _, rest = buf.partition(b"\r\n\r\n")
        lines = head.decode("latin1").split("\r\n")
        status = int(lines[0].split()[1])
        hdrs = {}
        for ln in lines[1:]:
            if ":" in ln:
                k, v = ln.split(":", 1)
                hdrs[k.strip().lower()] = v.strip().lower()
        if "chunked" in hdrs.get("transfer-encoding", ""):
            out, i = b"", 0
            while True:
                j = rest.find(b"\r\n", i)
                if j < 0:
                    break
                size = int(rest[i:j].split(b";")[0], 16)
                if size == 0:
                    break
                out += rest[j + 2:j + 2 + size]
                i = j + 2 + size + 2
            rest = out
        return status, rest
    if url.startswith("/"):
        url = "https://securetoken.googleapis.com" + url
    req = urllib.request.Request(url, data=body, headers=headers, method=method)
    with urllib.request.urlopen(req, context=ctx, timeout=60) as r:
        return r.status, r.read()


print("=" * 78)
print("A. POST /api/updates/channels   {}   (the call our client never makes)")
print("=" * 78)

# 1) fresh id token from the live Firebase API
rt = open(os.path.join(ROOT, "run-forge", "refresh_token.txt")).read().strip()
status, raw = request(
    "POST", f"/v1/token?key={FIREBASE_KEY}",
    body=urllib.parse.urlencode({"grant_type": "refresh_token",
                                 "refresh_token": rt}).encode(),
    headers={"Content-Type": "application/x-www-form-urlencoded"}, via_forge=False)
tok = json.loads(raw)
id_token = tok["id_token"]
print(f"  id_token minted: {len(id_token)} chars, uid={tok.get('user_id')}")

status, raw = request("POST", "/api/updates/channels", body=b"{}",
                      headers={"Authorization": "Bearer " + id_token,
                               "Content-Type": "application/json"})
print(f"  -> HTTP {status}")
print("  " + raw.decode("utf-8", "replace")[:600])

print()
print("=" * 78)
print("B. POST /api/updates/check   {\"channel\":\"beta\"}")
print("=" * 78)
status, raw = request("POST", "/api/updates/check", body=b'{"channel":"beta"}',
                      headers={"Authorization": "Bearer " + id_token,
                               "Content-Type": "application/json"})
print(f"  -> HTTP {status}, {len(raw)} bytes")
check = json.loads(raw)
print(f"  top-level keys: {list(check.keys())}")
for k, v in check.items():
    if isinstance(v, str):
        print(f"    {k}: str len={len(v)}  head={v[:60]}")
    elif isinstance(v, dict):
        print(f"    {k}: obj keys={list(v.keys())}")
    else:
        print(f"    {k}: {type(v).__name__} = {v}")

ch_obj = check["channel"]
ch_payload = json.loads(b64d(ch_obj["payload"]))
man_el = check["manifest"]
if isinstance(man_el, str):
    man_el = json.loads(man_el)
man_bytes = b64d(man_el["payload"])
man_payload = json.loads(man_bytes)
dtoken = check.get("downloadToken")

print()
print(f"  channel.payload  : {json.dumps(ch_payload)}")
print(f"  manifest.release : {man_payload['release']}   (channel release {ch_payload['release']})")
print(f"  manifest files   : {len(man_payload['files'])}   chunks: {len(man_payload['chunks'])}")
if dtoken:
    print(f"  downloadToken    : payload={json.dumps(json.loads(b64d(dtoken.split('.')[0])))}")

print()
print("=" * 78)
print("F. how is channel.manifestSha256 derived?")
print("=" * 78)
cands = {
    "sha256(decoded payload bytes)": hashlib.sha256(man_bytes).hexdigest(),
    "sha256(b64 payload string)": hashlib.sha256(man_el["payload"].encode()).hexdigest(),
    "sha256(canonical payload json)": hashlib.sha256(
        json.dumps(man_payload, sort_keys=True, separators=(",", ":")).encode()).hexdigest(),
    "sha256(compact JWS keyId.payload.sig)": hashlib.sha256(
        f"{man_el.get('keyId')}.{man_el['payload']}.{man_el.get('signature')}".encode()).hexdigest(),
}
print(f"  channel.manifestSha256 (from server) = {ch_payload['manifestSha256']}")
for name, h in cands.items():
    mark = "  <== MATCH" if h == ch_payload["manifestSha256"] else ""
    print(f"  {name:42s} = {h}{mark}")

print()
print("=" * 78)
print("C/D/E. chunk fetch variants")
print("=" * 78)
first_file = man_payload["files"][0]
logical = first_file["chunks"][0]
meta = man_payload["chunks"][logical]
compressed = meta["compressedSha256"]
print(f"  file[0] = {first_file['path']}  chunk(logical)={logical[:16]}… compressed={compressed[:16]}…")

variants = [
    ("C logical sha  + downloadToken", logical, "Bearer " + dtoken if dtoken else "Bearer " + id_token),
    ("D compressed sha + downloadToken", compressed, "Bearer " + dtoken if dtoken else "Bearer " + id_token),
    ("E logical sha  + idToken", logical, "Bearer " + id_token),
]
for label, sha, auth in variants:
    status, raw = request("GET", f"/api/updates/chunks/{sha}", headers={"Authorization": auth})
    body = raw[:160].decode("utf-8", "replace")
    print(f"  {label:34s} -> HTTP {status}  {body if status != 200 else str(len(raw)) + ' bytes OK'}")
