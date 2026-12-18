import socket, os, json
from curl_cffi import requests as cr
import urllib.request, urllib.parse
# fresh US f002 challenge via relay-us
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(8)
f001 = bytearray(58)
f001[0] = 0xF0
f001[1] = 0x01
f001[2:18] = os.urandom(16)
f001[22] = 0x07
s.sendto(bytes(f001), ('127.0.0.1', 1236))
d, _ = s.recvfrom(2048)
print('f002', len(d), d[:2].hex())
chall = d[22:46].hex()
rt = open('run-forge/refresh_token.txt').read().strip()
data = urllib.parse.urlencode({'grant_type': 'refresh_token',
                               'refresh_token': rt}).encode()
tok = json.load(urllib.request.urlopen(urllib.request.Request(
    'https://securetoken.googleapis.com/v1/token?key=AIzaSyAMaF7aOQXqceROqGVVtXHfj7tzC7CDzys',
    data=data), timeout=20))['id_token']
body = {'challenge': chall, 'protocol': 3, 'realm': 'omega-us-bluewater'}
try:
    r = cr.post('https://wollay.com/api/game/join', json=body,
                headers={'Authorization': 'Bearer ' + tok, 'Accept': '*/*',
                         'User-Agent': 'wollay-launcher/0.4.12'},
                impersonate='chrome124', timeout=20)
    print('FRESH US ->', r.status_code, r.text[:100])
except Exception as e:
    print('FRESH US ERR', str(e)[:120])
