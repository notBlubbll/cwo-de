import urllib.request, urllib.parse, urllib.error, json, ssl, os
ctx = ssl._create_unverified_context()
rt = open('run-forge/refresh_token.txt').read().strip()
data = urllib.parse.urlencode({'grant_type': 'refresh_token', 'refresh_token': rt}).encode()
tok = json.load(urllib.request.urlopen(urllib.request.Request(
    'https://securetoken.googleapis.com/v1/token?key=AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys',
    data=data), timeout=20))['id_token']
for proto in [0, 1, 2, 9, 11, 12]:
    for ua in ['wollay-launcher/0.4.8', 'wollay-launcher/0.4.12']:
        ch = os.urandom(32).hex()
        body = json.dumps({'challenge': ch, 'protocol': proto,
                           'realm': 'omega-us-bluewater'}).encode()
        req = urllib.request.Request(
            'https://wollay.com/api/game/join', data=body,
            headers={'Content-Type': 'application/json',
                     'Authorization': 'Bearer ' + tok, 'Accept': '*/*',
                     'User-Agent': ua})
        try:
            r = urllib.request.urlopen(req, timeout=15, context=ctx)
            print(proto, ua, '->', r.status, r.read()[:80])
        except urllib.error.HTTPError as e:
            print(proto, ua, '->', e.code, e.read()[:70])
        except Exception as e:
            print(proto, ua, 'ERR', str(e)[:60])
