import base64, json, sys
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\AppData\Local\com.wollay.launcher\web-ui\good.json"
root = json.load(open(p, encoding="utf-8"))
env = root["envelope"]
bundle = root.get("bundle")
print("envelope keys:", list(env.keys()))
payload = env["payload"]
pl = json.loads(base64.b64decode(payload + "=" * ((4 - len(payload) % 4) % 4)))
for k, v in pl.items():
    if isinstance(v, (str, int, float, bool)) and len(str(v)) < 90:
        print("  %-22s %s" % (k, v))
print("bundle field type:", type(bundle).__name__, "len:", len(bundle) if hasattr(bundle, "__len__") else "?")
if isinstance(bundle, str) and len(bundle) < 400:
    print("bundle:", bundle)
elif isinstance(bundle, dict):
    print("bundle keys:", list(bundle.keys()))
    files = bundle.get("files", [])
    print("bundle files:", len(files))
    if files:
        print("file[0] keys:", list(files[0].keys()))
        from collections import Counter
        exts = Counter(f["path"].rsplit(".", 1)[-1] for f in files)
        print("extensions:", dict(exts))
        print("sample paths:", [f["path"] for f in files[:14]])
        total = sum(len(f.get("data", "")) for f in files)
        print("total base64 data: ~%d KB" % (total * 3 // 4 // 1024))
