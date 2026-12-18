"""Watch the overlay page's chat via CDP (WebView2 remote debugging).
Samples window.cwolState() + row texts over time. Usage: py -3 tools\\watch-ov-chat.py [port]"""
import asyncio
import json
import sys
import urllib.request

import websockets

PORT = int(sys.argv[1]) if len(sys.argv) > 1 else 9223


def get_target():
    with urllib.request.urlopen(f"http://127.0.0.1:{PORT}/json", timeout=5) as r:
        tg = json.loads(r.read())
    for t in tg:
        if t.get("type") == "page":
            return t["webSocketDebuggerUrl"]
    raise SystemExit("no page target")


async def main():
    ws_url = get_target()
    async with websockets.connect(ws_url, max_size=8 * 1024 * 1024) as ws:
        mid = 0

        async def ev(method, params=None, session=None):
            nonlocal mid
            mid += 1
            msg = {"id": mid, "method": method, "params": params or {}}
            await ws.send(json.dumps(msg))
            while True:
                r = json.loads(await ws.recv())
                if r.get("id") == mid:
                    return r.get("result", {})
                if "method" in r and r["method"] == "Runtime.consoleAPICalled":
                    args = " ".join(str(a.get("value", a.get("description", ""))) for a in r["params"].get("args", []))
                    print(f"  [console.{r['params'].get('type','?')}] {args[:200]}")
                elif "method" in r and r["method"] == "Runtime.exceptionThrown":
                    print(f"  [EXCEPTION] {json.dumps(r['params'])[:300]}")

        JS_STATE = ("JSON.stringify({state: window.cwolState?window.cwolState():null,"
                    " rows: (function(){var l=document.getElementById('ov-chat-log');"
                    "if(!l)return null;var a=[];for(var i=0;i<l.children.length;i++)"
                    "a.push(l.children[i].textContent.slice(0,90));return a;})(),"
                    " realm: (function(){var r=document.getElementById('ov-realm');"
                    "return r?r.getAttribute('data-realm'):null;})()})")
        for t in range(0, 50, 5):
            res = await ev("Runtime.evaluate", {"expression": JS_STATE, "returnByValue": True})
            try:
                v = json.loads(res["result"]["value"])
                st = v.get("state")
                print(f"[t={t:3d}s] ws={st['ws'] if st else '?'} mode={st['mode'] if st else '?'} "
                      f"rows={st['rows'] if st else '?'} realm={v.get('realm')}")
                for r in (v.get("rows") or []):
                    print(f"    | {r}")
            except Exception as e:
                print(f"[t={t:3d}s] eval error: {e} raw={json.dumps(res)[:200]}")
            await asyncio.sleep(5)

asyncio.run(main())
