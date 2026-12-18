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


def unb64(s):
    s = s.replace("-", "+").replace("_", "/") + "=" * ((4 - len(s) % 4) % 4)
    return base64.b64decode(s)


j = json.load(urllib.request.urlopen(urllib.request.Request(
    "https://wollay.com/api/launcher-ui/current", headers=h), context=ctx))
payload = json.loads(unb64(j["payload"]))
sha = payload["bundleSha256"]
print("release:", payload.get("release"), " bundleSha256:", sha)

r = urllib.request.urlopen(urllib.request.Request(
    f"https://wollay.com/api/launcher-ui/bundles/{sha}", headers=h), context=ctx)
data = r.read()
print("bundle:", len(data), "bytes", r.headers.get("Content-Type"))
out = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\launcher-ui"
os.makedirs(out, exist_ok=True)
open(os.path.join(out, "bundle.bin"), "wb").write(data)

# the bundle is a JSON payload ({schema, files:[{path,data(base64)}]}) or raw css
try:
    bj = json.loads(data)
    files = bj.get("files", [])
    print("files:", len(files))
    for f in files:
        if f["path"].endswith(".css"):
            css = unb64(f["data"])
            open(os.path.join(out, os.path.basename(f["path"])), "wb").write(css)
            txt = css.decode("utf-8", "replace")
            m = re.search(r":root\{(.{0,2500}?)\}", txt, re.S)
            print("\n=== :root ===")
            print(m.group(1)[:2500] if m else "(none)")
            # also hunt any color-ish token block
            for mm in re.finditer(r"(--[a-z0-9-]+:#[0-9a-fA-F]{3,8})", txt):
                print("  tok", mm.group(1))
            break
except Exception as e:
    txt = data.decode("utf-8", "replace")
    m = re.search(r":root\{(.{0,2500}?)\}", txt, re.S)
    print("raw css, :root:")
    print(m.group(1)[:2500] if m else txt[:400])
