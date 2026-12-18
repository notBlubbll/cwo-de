import base64
import re

log = open(r"D:\CWO-run\forge\requests.log", errors="ignore").read()
challenges = re.findall(r'"challenge":"([0-9a-f]{64})"', log)
tickets = re.findall(r'"ticket":"([A-Za-z0-9+/\-_=%]+)"', log)
print("joins:", len(challenges), "tickets:", len(tickets))
J = bytes.fromhex(challenges[-1])
s = tickets[-1]
s += "=" * (-len(s) % 4)
t = base64.urlsafe_b64decode(s)
print("ticket len", len(t))
print("J[0:20] at ticket offset:", t.find(J[:20]))
print("J[20:32] at ticket offset:", t.find(J[20:]))
print("J full at:", t.find(J))
open(r"D:\CWO-run\emu\ticket-live.bin", "wb").write(t)
o = open(r"D:\CWO-run\emu\ticket.owj1", "rb").read()
diffs = [(i, o[i], t[i]) for i in range(min(len(o), len(t))) if o[i] != t[i]]
print("template-vs-live diff bytes:", len(diffs))
out = []
cur = None
for i, a, b in diffs:
    if cur is None or i > cur[1] + 1:
        if cur is not None:
            out.append("[%d:%d]" % (cur[0], cur[1]))
        cur = [i, i]
    else:
        cur[1] = i
if cur is not None:
    out.append("[%d:%d]" % (cur[0], cur[1]))
print("diff ranges:", " ".join(out))
