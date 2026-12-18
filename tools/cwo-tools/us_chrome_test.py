import json, os
from curl_cffi import requests as cr
rt = open('run-forge/refresh_token.txt').read().strip()
d = {'grant_type': 'refresh_token', 'refresh_token': rt}
r = cr.post('https://securetoken.googleapis.com/v1/token?key=AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys',
            data=d, impersonate='chrome124', timeout=20)
tok = r.json()['id_token']
print('token ok', len(tok))
ch = os.urandom(32).hex()
for realm in ['omega-local-test', 'omega-us-bluewater']:
    body = {'challenge': ch, 'protocol': 3, 'realm': realm}
    try:
        r = cr.post('https://wollay.com/api/game/join', json=body,
                    headers={'Authorization': 'Bearer ' + tok, 'Accept': '*/*',
                             'User-Agent': 'wollay-launcher/0.4.12'},
                    impersonate='chrome124', timeout=20)
        print(realm, '->', r.status_code, r.text[:90])
    except Exception as e:
        print(realm, 'ERR', str(e)[:120])
