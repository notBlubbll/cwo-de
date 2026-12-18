import json, base64, re, urllib.request, ssl, os

ctx = ssl.create_default_context()
H = {"Accept": "*/*", "User-Agent": "tauri-plugin-updater/2.13.2"}
rt = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\refresh_token.txt").read().strip()
import urllib.parse
tok = json.load(urllib.request.urlopen(urllib.request.Request(
    "https://securetoken.googleapis.com/v1/token?key=AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys",
    data=urllib.parse.urlencode({"grant_type": "refresh_token", "refresh_token": rt}).encode(),
    headers={"Content-Type": "application/x-www-form-urlencoded"}), context=ctx))
h = dict(H); h["Authorization"] = "Bearer " + tok["id_token"]

out = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\launcher-ui"
os.makedirs(out, exist_ok=True)
got = False
for url in ("https://wollay.com/api/launcher-ui/current",):
    try:
        j = json.load(urllib.request.urlopen(urllib.request.Request(url, headers=h), context=ctx))
        print("current ->", json.dumps(j)[:300])
        bid = (j.get("id") or j.get("bundle") or j.get("build") or
               (j.get("bundleId") if isinstance(j, dict) else None))
        if not bid:
            for k in j:
                if isinstance(j[k], str) and len(j[k]) == 64:
                    bid = j[k]; print("bundle id from key", k); break
        if bid:
            r = urllib.request.urlopen(urllib.request.Request(
                f"https://wollay.com/api/launcher-ui/bundles/{bid}", headers=h), context=ctx)
            data = r.read()
            print("bundle", bid[:16], "->", len(data), "bytes", r.headers.get("Content-Type"))
            if data[:1] != b"<" or len(data) < 2000:
                print("  not a css payload; first bytes:", data[:120])
            else:
                p = os.path.join(out, "bundle.css")
                open(p, "wb").write(data)
                m = re.search(r":root\{(.{0,2000}?)\}", data.decode("utf-8", "replace"), re.S)
                print("\n=== :root tokens ===")
                print(m.group(1)[:2000] if m else "  (no :root found)")
                got = True
    except Exception as e:
        print("fail", url, e)
if not got:
    print("no css bundle; using the tokens observed in run-forge/requests.log")
