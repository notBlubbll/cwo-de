import base64, hashlib, io, json, os, sys, zipfile
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
p = r"C:\Users\User\AppData\Local\com.wollay.launcher\web-ui\good.json"
root = json.load(open(p, encoding="utf-8"))
pl = json.loads(base64.b64decode(root["envelope"]["payload"] + "=" * ((4 - len(root["envelope"]["payload"]) % 4) % 4)))
raw = base64.b64decode(root["bundle"] + "=" * ((4 - len(root["bundle"]) % 4) % 4))
print("bundle bytes:", len(raw))
print("sha256 match:", hashlib.sha256(raw).hexdigest() == pl["bundleSha256"])
print("magic:", raw[:4])
out = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\launcher-ui"
os.makedirs(out, exist_ok=True)
open(out + r"\bundle.bin", "wb").write(raw)
if raw[:2] == b"PK":
    z = zipfile.ZipFile(io.BytesIO(raw))
    names = z.namelist()
    print("zip entries:", len(names))
    z.extractall(out)
    from collections import Counter
    exts = Counter(os.path.splitext(n)[1].lower() for n in names)
    print("extensions:", dict(exts))
    print("sample:", names[:16])
    big = sorted(names, key=lambda n: z.getinfo(n).file_size, reverse=True)[:10]
    for n in big:
        print("   %8d  %s" % (z.getinfo(n).file_size, n))
else:
    print("not a zip - first bytes:", raw[:32])
