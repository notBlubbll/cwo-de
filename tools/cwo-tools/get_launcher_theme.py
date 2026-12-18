import json, base64, re, urllib.request, ssl, os

ctx = ssl.create_default_context()
H = {"Accept": "*/*", "User-Agent": "tauri-plugin-updater/2.13.2", "Content-Type": "application/json"}
rt = open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\refresh_token.txt").read().strip()
d = urllib.parse.urlencode({"grant_type": "refresh_token", "refresh_token": rt}).encode()
import urllib.parse
tok = json.load(urllib.request.urlopen(urllib.request.Request(
    "https://securetoken.googleapis.com/v1/token?key=AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys",
    data=d, headers={"Content-Type": "application/x-www-form-urlencoded"}), context=ctx))
id_token = tok["id_token"]
h = dict(H); h["Authorization"] = "Bearer " + id_token
try:
    j = json.load(urllib.request.urlopen(urllib.request.Request(
        "https://wollay.com/api/updates/channels", data=b"{}", headers=h), context=ctx))
    files = j.get("files", [])
    print(f"bundle: {len(files)} files")
    out = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-forge\launcher-ui"
    os.makedirs(out, exist_ok=True)
    for f in files:
        if not f["path"].endswith(".css"):
            continue
        css = base64.b64decode(f["data"])
        p = os.path.join(out, os.path.basename(f["path"]))
        open(p, "wb").write(css)
        print(f"  {f['path']}: {len(css)} bytes -> {p}")
        txt = css.decode("utf-8", "replace")
        m = re.search(r":root\{(.{0,1600}?)\}", txt, re.S)
        if m:
            print("\n=== :root tokens ===")
            print(m.group(1)[:1600])
            break
except Exception as e:
    print("failed:", e)
