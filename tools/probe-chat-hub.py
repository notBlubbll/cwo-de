"""Probe the CWOL chat hubs: mint a ticket from the local :5290 server
(or use chat.json secret), connect, and log EVERYTHING the hub sends.

Usage: py -3 tools\probe-chat-hub.py [url]      (default wss://wollay.win/ws/chat)
"""
import asyncio
import base64
import hashlib
import hmac
import json
import time
import urllib.request

import websockets

LOCAL = "http://127.0.0.1:5290"
SECRET = "Y3dvbC1jaGF0LTIwMjYtc2hhcmVkLXNlY3JldA=="  # shared HMAC secret (b64)


def b64url(b: bytes) -> str:
    return base64.urlsafe_b64encode(b).decode().rstrip("=")


def mint_ticket(url_local: str, realm: str) -> dict:
    try:
        with urllib.request.urlopen(f"{url_local}/api/plus/ws-ticket?realm={realm}", timeout=10) as r:
            return json.loads(r.read())
    except Exception as e:
        print(f"[ticket] local mint failed ({e!r}) - minting offline")
    # offline mint from chat.json-style identity
    uid, name = "probe00000000000000000000probe", "probe"
    iat = int(time.time())
    head = b64url(json.dumps({"alg": "HS256", "typ": "JWT"}).encode())
    pay = b64url(json.dumps({"uid": uid, "name": name, "realm": realm, "ver": 1,
                             "iat": iat, "exp": iat + 60, "jti": "probe" + str(iat)}).encode())
    key = base64.b64decode(SECRET)
    sig = b64url(hmac.new(key, (head + "." + pay).encode(), hashlib.sha256).digest())
    return {"ok": True, "ticket": f"{head}.{pay}.{sig}", "url": "", "uid": uid, "name": name}


async def probe(url: str, ticket: str, label: str, send_tab: bool):
    print(f"\n=== {label}: {url} ===")
    try:
        async with websockets.connect(f"{url}?ticket={ticket}", open_timeout=15) as ws:
            print(f"[{label}] CONNECTED (ws open)")
            if send_tab:
                await ws.send(json.dumps({"op": "tab", "want": True}))
                print(f"[{label}] sent tab")
            t0 = time.time()
            try:
                while time.time() - t0 < 12:
                    msg = await asyncio.wait_for(ws.recv(), timeout=max(0.1, 12 - (time.time() - t0)))
                    print(f"[{label}] RECV ({time.time()-t0:5.2f}s): {str(msg)[:400]}")
            except asyncio.TimeoutError:
                print(f"[{label}] no more messages after 12s")
            except websockets.ConnectionClosed as e:
                print(f"[{label}] CLOSED code={ws.close_code} reason={ws.close_reason!r} after {time.time()-t0:.2f}s")
    except Exception as e:
        print(f"[{label}] CONNECT FAILED: {type(e).__name__}: {e}")


async def main():
    url1 = "wss://wollay.win/ws/chat"
    url2 = "wss://cwol.wollay.win/ws"
    t = mint_ticket(LOCAL, "test")
    print(f"[ticket] url={t.get('url')} name={t.get('name')} uid={t.get('uid')} ok={t.get('ok')}")
    ticket = t.get("ticket", "")
    # probe the demo endpoint first WITH tab, then the CWO+ endpoint
    await probe(url1, ticket, "DEMO-EP", send_tab=True)
    await probe(url2, ticket, "PLUS-EP", send_tab=True)
    # re-probe demo WITHOUT tab in case the hub only speaks after hello
    await probe(url1, ticket, "DEMO-EP-notab", send_tab=False)

asyncio.run(main())
