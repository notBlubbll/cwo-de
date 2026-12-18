import re
n = 0
for i, l in enumerate(open('run-forge/requests.log', errors='ignore')):
    if 'T1dKMQ' in l:
        print(i, l.strip()[:160])
        n += 1
        if n > 10:
            break
print('ticket-auth lines:', n)
