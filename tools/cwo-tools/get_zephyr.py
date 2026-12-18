import urllib.request, os
d = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\WollayClient.Blazor\wwwroot\css"
os.makedirs(d, exist_ok=True)
url = "https://cdn.jsdelivr.net/npm/bootswatch@5.3.7/dist/zephyr/bootstrap.min.css"
out = os.path.join(d, "zephyr.min.css")
req = urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"})
data = urllib.request.urlopen(req, timeout=60).read()
open(out, "wb").write(data)
print("zephyr:", len(data), "bytes ->", out)
