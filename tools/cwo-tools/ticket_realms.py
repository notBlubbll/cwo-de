import re, base64
lines = open('run-forge/requests.log', errors='ignore').read()
tickets = re.findall(r'"ticket":"([A-Za-z0-9_\-]+)"', lines)
print('tickets seen:', len(tickets))
for t in tickets:
    try:
        b = base64.urlsafe_b64decode(t + '=' * (-len(t) % 4))
    except Exception:
        continue
    if len(b) >= 56:
        realm = b[24:56].split(b'\x00')[0]
        if realm != b'omega-local-test':
            print('NON-EU ticket realm:', realm)
print('done')
