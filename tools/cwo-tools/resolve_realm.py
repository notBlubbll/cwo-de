import json, urllib.request
# resolve wollay.com from several vantage points (DoH), compare GeoDNS answers
targets = {
    'cloudflare': 'https://1.1.1.1/dns-query?name=wollay.com&type=A',
    'google': 'https://8.8.8.8/resolve?name=wollay.com&type=A',
    'quad9': 'https://9.9.9.9:5053/dns-query?name=wollay.com&type=A',
}
for name, url in targets.items():
    try:
        req = urllib.request.Request(url, headers={'accept': 'application/dns-json'})
        r = urllib.request.urlopen(req, timeout=10)
        j = json.load(r)
        ans = [(a.get('data'), a.get('TTL')) for a in j.get('Answer', []) if a.get('type') == 1]
        print(name, '->', ans)
    except Exception as e:
        print(name, 'ERR', str(e)[:100])
import socket
try:
    print('local-system ->', socket.gethostbyname('wollay.com'))
except Exception as e:
    print('local-system ERR', str(e)[:80])
