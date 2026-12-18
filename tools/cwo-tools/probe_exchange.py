import json, ssl, urllib.request, urllib.error

ctx = ssl.create_default_context()
UA = "tauri-plugin-updater/2.13.2"
h = {"Accept": "*/*", "User-Agent": UA, "Content-Type": "application/json"}

for path, body in (("/api/launcher/exchange", b'{"code":"TEST","state":"TEST","redirect_uri":"http://127.0.0.1:57142/launcher/callback"}'),
                   ("/api/launcher/news?channel=beta", None),
                   ("/api/game/realms", b"{}")):
    url = "https://wollay.com" + path
    try:
        req = urllib.request.Request(url, data=body, headers=h,
                                    method="POST" if body is not None else "GET")
        r = urllib.request.urlopen(req, context=ctx, timeout=30)
        data = r.read()[:220]
        print(f"{path:38s} -> HTTP {r.status}  {data!r}")
    except urllib.error.HTTPError as e:
        print(f"{path:38s} -> HTTP {e.code}  {e.read()[:220]!r}")
    except Exception as e:
        print(f"{path:38s} -> CONNECT FAILED: {type(e).__name__}: {e}")
