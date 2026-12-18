import base64, hashlib, json, os, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")

p = r"C:\Users\User\AppData\Local\com.wollay.launcher\web-ui\good.json"
root = json.load(open(p, encoding="utf-8"))
raw = base64.b64decode(root["bundle"] + "=" * ((4 - len(root["bundle"]) % 4) % 4))
b = json.loads(raw)
out = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\launcher-ui"
os.makedirs(out, exist_ok=True)

total = 0
for f in b["files"]:
    d = f["data"]
    # URL-safe base64: translate -_ to +/, then pad
    d = d.replace("-", "+").replace("_", "/")
    d += "=" * ((4 - len(d) % 4) % 4)
    data = base64.b64decode(d, validate=True)
    total += len(data)
    fp = os.path.join(out, f["path"].replace("/", "\\"))
    os.makedirs(os.path.dirname(fp), exist_ok=True)
    open(fp, "wb").write(data)
    print("  %9d  %s" % (len(data), f["path"]))

print("extracted %d files, %.2f MB total" % (len(b["files"]), total / 1e6))
