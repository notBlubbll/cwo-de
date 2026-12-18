import urllib.request, os, sys

d = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\WollayClient.Blazor\wwwroot\css"
os.makedirs(d, exist_ok=True)
cands = [
    "https://cdn.jsdelivr.net/npm/bootstrap@6.0.0-alpha.1/dist/css/bootstrap.min.css",
    "https://cdn.jsdelivr.net/npm/bootstrap@6.0.0-alpha/dist/css/bootstrap.min.css",
]
for url in cands:
    try:
        req = urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"})
        data = urllib.request.urlopen(req, timeout=45).read()
        if data[:1] != b"<" and len(data) > 5000:
            out = os.path.join(d, "bootstrap6.min.css")
            open(out, "wb").write(data)
            print("OK", len(data), "bytes from", url, "->", out)
            sys.exit(0)
        print("skip (not css):", url, len(data), "bytes")
    except Exception as e:
        print("fail:", url, e)
print("no bootstrap 6 css available")
