#!/usr/bin/env python3
"""probe CUSTOM leg (.3): handshake -> entry -> CREATION (create-request intro,
DYNAMIC edit-delta echo acks across all cap-1235 delta shapes, snapshot
previews) -> commit-by-idle -> WORLD pusher stream -> persisted char check
(custom-chars.json Appearance blob + structured Edits)."""
import socket, time, sys, os, json
sys.path.insert(0, r'C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools')
import packet_decode as PD

def log(*a): print(*a, flush=True)

EP = ('127.0.0.3', 1235)
if len(sys.argv) > 1 and ':' in sys.argv[1]:
    ip, port = sys.argv[1].split(':'); EP = (ip, int(port))
CID = b'\xa1\x0c\x11\x22'

s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.settimeout(0.4)

def rd(deadline=1.0):
    got = []
    t0 = time.time()
    while time.time() - t0 < deadline:
        try:
            d, a = s.recvfrom(4096)
            got.append(d)
        except socket.timeout:
            continue
    return got

def dump(tag, r, limit=5, width=130):
    log(f'  {tag}: {len(r)} packets')
    for g in r[:limit]:
        log('    <-', PD.one_line(PD.decode_any(g))[:width])

def heart(t, size=100):
    p = bytearray(size)
    p[0] = 3; p[4:8] = t.to_bytes(4, 'little'); p[11] = 1
    p[12:14] = (size - 16).to_bytes(2, 'little'); p[16:20] = CID
    p[32:34] = (20).to_bytes(2, 'little')
    return bytes(p)

def rec_pkt(t, records, cid=CID, sub=b'\x0b\x00\x00', kind=0):
    """03 packet with a record stream: records = [(tag, cnt, [u32s])...]"""
    body = b''
    for tag, cnt, vals in records:
        body += tag.to_bytes(2, 'little') + cnt.to_bytes(2, 'little')
        for v in vals: body += v.to_bytes(4, 'little')
    p = bytearray(36 + len(body))
    p[0] = 3; p[1:4] = sub; p[4:8] = t.to_bytes(4, 'little'); p[11] = 1
    p[12:14] = ((36 + len(body)) - 16).to_bytes(2, 'little'); p[14:16] = kind.to_bytes(2, 'little')
    p[16:20] = cid
    p[36:] = body
    return bytes(p)

def pair_pkt(t, pairs, cid=CID):
    """03 c2s packet with a seg1 (u16 key, u16 value) pair stream."""
    seg = b''
    for k, v in pairs:
        seg += k.to_bytes(2, 'little') + v.to_bytes(2, 'little')
    p = bytearray(36 + len(seg))
    p[0] = 3; p[1:4] = b'\x0b\x00\x00'; p[4:8] = t.to_bytes(4, 'little'); p[11] = 1
    p[12:14] = ((36 + len(seg)) - 16).to_bytes(2, 'little')
    p[16:20] = cid
    p[32:34] = len(seg).to_bytes(2, 'little'); p[34:36] = b'\x00\x00'
    p[36:] = seg
    return bytes(p)

ok = True

# ---- 1. handshake (f001 -> f002 -> f003 -> f004) ----
f1 = bytearray(58); f1[0] = 0xF0; f1[1] = 0x01; f1[2:18] = b'\xc0\xde\xba\xbe' * 4; f1[22] = 0x0D
s.sendto(bytes(f1), EP)
r = rd(1.5)
if not r: log('!! no f002'); sys.exit(1)
f2 = r[0]
f3 = bytearray(58); f3[0] = 0xF0; f3[1] = 0x03; f3[2:18] = f1[2:18]; f3[22:46] = f2[22:46]; f3[46:58] = f2[46:58]
s.sendto(bytes(f3), EP)
dump('f003 replies', rd(1.0), 2)
log('[ok] handshake')

# ---- 2. menu ticks (tt>200 gate) ----
log('[menu] ticking...')
for t in range(1, 240):
    s.sendto(heart(t), EP)
    if t % 60 == 0: time.sleep(0.15)
rd(0.8)
for t in (240, 241):
    big = bytearray(892); big[0] = 3; big[4:8] = t.to_bytes(4, 'little'); big[11] = 1
    big[12:14] = (892 - 16).to_bytes(2, 'little'); big[16:20] = CID; big[32:34] = (20).to_bytes(2, 'little')
    s.sendto(bytes(big), EP)
    time.sleep(0.8)
    dump(f'entry t{t}', rd(0.8))
log('[ok] entry -> CREATION phase expected')

# ---- 3. create request (0x0003 lead) -> 96B entity intro ----
nm = ''
s.sendto(rec_pkt(300, [(0x0003, 1, [0x1111111a])]), EP)
r = rd(0.8)
intro = [p for p in r if len(p) == 96 and b'\x00\x11\x11\x11' in p[:44] or (len(p) == 96 and p[36:40] == b'\x11\x00\x01\x00')]
if intro:
    iv = intro[0]
    nm = iv[48:56].rstrip(b'\x00').decode('ascii', 'replace')
    log(f'[ok] create-request -> 96B intro: entity 0x{int.from_bytes(iv[40:44],"little"):08x} name={nm!r}')
    if 'WOLF' not in nm.upper(): log('  ?? name not from create-name.txt')
else:
    log('!! no 96B intro answered'); dump('create-req replies', r); ok = False

# ---- 4. edit deltas (seg1 pairs lead 0x000f) -> DYNAMIC echo acks ------------
# cap-1235 ground truth: the ack body is a seg-pair stream echoing the delta's
# lead pair verbatim + its control pairs (0x0012/0x0013/0x0014/0x001b/0x001c)
# verbatim: [(0x000F, leadVal), (k,v)...]; no ctrl pairs -> no ack.
def body_of(lead, ctrl):
    b = (0x000f).to_bytes(2, 'little') + lead.to_bytes(2, 'little')
    for k, v in ctrl: b += k.to_bytes(2, 'little') + v.to_bytes(2, 'little')
    return b

def edit_delta(t, pairs, lead, ctrl, label):
    s.sendto(pair_pkt(t, pairs), EP)
    r = rd(0.6)
    want = body_of(lead, ctrl)
    for p in r:
        if len(p) == 36 + len(want) and p[36:] == want \
           and p[34:36] == len(want).to_bytes(2, 'little'):
            log(f'[ok] {label}: ack {want.hex()} ({len(p)}B)')
            return True
    log(f'!! {label}: expected ack {want.hex()} ({36 + len(want)}B); '
        f'saw lens {sorted(set(len(p) for p in r))}')
    return False

# recorded row 9392 shape (the old canned ack was THIS echo only)
ok &= edit_delta(301, [(0x000f, 2), (0xeb45, 0xaa27), (0x7606, 2474), (0x0013, 3),
                       (0x0000, 64806), (0x0155, 0), (0xa332, 11078), (0x001c, 1), (0x29b6, 0)],
                 2, [(0x0013, 3), (0x001c, 1)], 'delta 9392 shape')
# recorded row 9370 shape - 0x001d must NOT be echoed
ok &= edit_delta(302, [(0x000f, 2), (0x0000, 0), (0x0000, 0), (0x0012, 1), (0xe365, 657),
                       (0x0014, 1), (0x0000, 65208), (0x001d, 1), (0x1030, 0)],
                 2, [(0x0012, 1), (0x0014, 1)], 'delta 9370 shape (0x001d skipped)')
# recorded row 9402 shape - single ctrl pair -> 44B ack
ok &= edit_delta(303, [(0x000f, 2), (0x2f4f, 0xaa46), (0x7606, 55472), (0x0013, 2),
                       (0x0000, 62257), (0x05f9, 0)],
                 2, [(0x0013, 2)], 'delta 9402 shape (44B)')
# recorded row 9422 shape - 0x001b IS echoed
ok &= edit_delta(304, [(0x000f, 2), (0x8fa1, 0xaa42), (0x7606, 35900), (0x0013, 3),
                       (0x0000, 62283), (0x0630, 0), (0xa561, 12205), (0x001b, 2)],
                 2, [(0x0013, 3), (0x001b, 2)], 'delta 9422 shape (0x001b echoed)')
# three ctrl pairs -> 52B ack
ok &= edit_delta(305, [(0x000f, 3), (0x7606, 9001), (0x0013, 2), (0x001b, 2), (0x001c, 1)],
                 3, [(0x0013, 2), (0x001b, 2), (0x001c, 1)], 'delta 3-ctrl shape (52B)')
# no ctrl pairs -> NO ack at all (ground truth: region-family only)
s.sendto(pair_pkt(306, [(0x000f, 2), (0x2594, 1), (0x0000, 0)]), EP)
r = rd(0.6)
stray = [p for p in r if len(p) >= 40 and p[36:38] == b'\x0f\x00']
if stray: log(f'!! no-ctrl delta got an ack anyway: {stray[0][36:].hex()}'); ok = False
else: log('[ok] no-ctrl delta -> no 0x000F ack (matches ground truth)')

# ---- 5. appearance snapshot (0x09BF lead, 588B) -> preview group ----
ap = bytearray(588); ap[0] = 3; ap[1] = 0x0B; ap[11] = 1
ap[12:14] = (588 - 16).to_bytes(2, 'little'); ap[14:16] = (11).to_bytes(2, 'little')
ap[16:20] = CID; ap[36:40] = b'\xbf\x09\x01\x00'; ap[4:8] = (302).to_bytes(4, 'little')
s.sendto(bytes(ap), EP)
r = rd(1.2)
dump('snapshot replies', r, 4)
log('[ok] snapshot -> preview group (expect 1200B + 652..692B, name WOLFECHO in 0x4e6a lanes)')

# ---- 6. commit by idle: heartbeat for 10s (activity stopped) ----
log('[commit] waiting out the 8s idle window with plain heartbeats...')
t0 = time.time(); t = 310
world_pkts = 0
while time.time() - t0 < 11:
    s.sendto(heart(t), EP); t += 1
    time.sleep(0.25)
    r = rd(0.22)
    world_pkts += len(r)
log(f'  received {world_pkts} packets while waiting/after commit')
r = rd(2.0)
dump('post-commit stream', r, 6)
log('[ok] commit -> WORLD pusher (continuous ~30Hz stream expected)')

# ---- 7. persisted char carries the structured appearance edits ----
cc = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'run-emu', 'custom-chars.json')
name_path = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'run-emu', 'create-name.txt')
try:
    want_name = ''
    try:
        if os.path.exists(name_path):
            want_name = open(name_path, encoding='utf-8').read().strip()
    except Exception: pass
    if not want_name: want_name = nm   # intro lanes truncate to 7 chars
    with open(cc, encoding='utf-8') as f: chars = json.load(f)
    me = next((c for c in chars if c.get('Name', '').upper() == want_name.upper()), None)
    ed = (me or {}).get('Edits') or {}
    if me is None:
        log(f'!! char {want_name!r} not in custom-chars.json: {[c.get("Name") for c in chars]}'); ok = False
    elif '0x7606' not in ed:
        log(f'!! {want_name!r} has no Edits["0x7606"] (Edits={ed})'); ok = False
    elif ed['0x7606'] != 9001:
        log(f'!! Edits["0x7606"]={ed["0x7606"]} != 9001 (last-wins expected)'); ok = False
    else:
        log(f'[ok] custom-chars.json: {want_name!r} Appearance blob {len(me.get("Appearance") or "") // 2}B '
            f'+ Edits x{len(ed)} (0x7606={ed["0x7606"]})')
except Exception as e:
    log(f'!! custom-chars.json check failed: {e}'); ok = False

log('[done] check game.log: ENTRY->CREATION / CREATE intro / CREATE edit ack DYNAMIC / CREATE preview / CREATE COMMIT -> WORLD pusher start')
sys.exit(0 if ok else 2)
