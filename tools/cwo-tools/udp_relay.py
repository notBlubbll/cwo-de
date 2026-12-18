#!/usr/bin/env python3
"""UDP relay MITM: game -> 127.0.0.1:1235 -> real server (default EU prod).
Logs every datagram both directions as JSONL + human-readable entity/chat lines.
Windows-safe: two asyncio datagram endpoints, no add_reader.
Usage: python udp_relay.py [--listen 127.0.0.1:1235] [--target 34.175.248.218:1235] [--log run-mitm/udp-relay.log]
"""
import argparse, asyncio, json, re, struct, time
from collections import Counter
import os, sys
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__))))
import packet_decode as PD

ap = argparse.ArgumentParser()
ap.add_argument('--listen', default='127.0.0.1:1235')
ap.add_argument('--target', default='34.175.248.218:1235')
ap.add_argument('--log', default='run-mitm/udp-relay.log')
a = ap.parse_args()

def is_game_dgram(data):
    # Lead byte of a plaintext game datagram. 0.1.4 used 0x03 (see PROTOCOL-SPEC
    # "03 FF FF FF lead"); 0.2.1 uses 0x17 (head=17fefd0001... observed live
    # 2026-11-03). Guarding ONLY on 0x03 silently disabled the tape recorder on
    # 0.2.1 - it relayed and logged while every tape stayed 0 bytes.
    return len(data) > 0 and data[0] in (0x03, 0x17)


def hp(s):
    h, p = s.rsplit(':', 1)
    return h, int(p)

LH, LP = hp(a.listen)
TH, TP = hp(a.target)
# Repo-absolute control paths: resolve from THIS file's location, never from
# the process cwd (Start-Process inherits whatever cwd the launcher had, which
# silently broke every relative ctl for restarted relays).
_HERE = os.path.dirname(os.path.abspath(__file__))
_ROOT = os.path.dirname(os.path.dirname(_HERE))
if not os.path.isdir(os.path.join(_ROOT, 'run-mitm')):
    _ROOT = os.getcwd()
def R(*parts):
    return os.path.join(_ROOT, *parts)
_log = a.log if os.path.isabs(a.log) else R(a.log)
# Log hygiene: the append-only log grew to 8.6 GB over weeks of sessions
# (observed 2026-10-21), which slows tail readers and eats disk. Rotate ONCE
# at startup when the file exceeds 500 MB: keep a single `.old` generation.
try:
    if os.path.getsize(_log) > 500 * 1024 * 1024:
        _old = _log + '.old'
        try:
            os.remove(_old)
        except FileNotFoundError:
            pass
        os.replace(_log, _old)
        print(f'relay: log rotated -> {os.path.basename(_old)} '
              f'({os.path.getsize(_old) // 1048576} MB)', flush=True)
except FileNotFoundError:
    pass
LOG = open(_log, 'a', buffering=1)
print(f'relay {LH}:{LP} -> {TH}:{TP} log={_log} root={_ROOT}', flush=True)

# Per-port control files: EU (1235) and US (1236) relays run side by side and
# must NOT share one global ctl (they clobbered each other's capture/status).
TAG = str(LP)
TEMP_CTL = R('run-mitm', f'temprec-{TAG}.ctl')
TEMP_PATH = R('run-mitm', f'temp-loop-{TAG}.hex')
TEMP_STATUS = R('run-mitm', f'temprec-{TAG}-status.txt')
INJECT_CTL = R('run-mitm', f'inject-{TAG}.ctl')
INJECT_STATUS = R('run-mitm', f'inject-{TAG}-status.txt')
SLOW_CTL = R('run-mitm', f'slowmo-{TAG}.ctl')
SLOW_STATUS = R('run-mitm', f'slowmo-{TAG}-status.txt')

# Tape recording: Blazor writes run-mitm/record.ctl containing the output tape
# path to START, deletes it to STOP. While present, every s2c 03 full packet is
# appended as "<tick> <ms> <hex>" (replayable tape format).
CTL = R('run-mitm', 'record.ctl')
tape_fh, tape_path, ctl_mt = None, None, 0
_tape_err = ""
# Fallback tick for builds whose wire format packet_decode cannot read
# (0.2.1 returns only {"len":..}). Without it the recorder wrote NOTHING and
# every tape stayed 0 bytes even though s2c packets flowed.
# (a one-element list: mutated from nested scopes without `global`)
_tape_tick = [0]
_cipher_warned = False

# Temp loop: Blazor writes run-mitm/temprec-<port>.ctl containing seconds
# (default 5) to capture the next N seconds of s2c 03 into
# run-mitm/temp-loop-<port>.hex (same tape format). Relay deletes the ctl when
# done; progress lands in run-mitm/temprec-<port>-status.txt.
temp_fh, temp_until, temp_n, temp_start = None, 0.0, 0, 0.0

# Packet-loop injector: presence of run-mitm/inject-<port>.ctl (JSON
# {"speed":1.0,"block_live":true,"patch_tick":true}) loops the temp capture to
# the game. speed = playback multiplier (the loop-speed input). block_live drops
# live s2c while looping so the game only sees the loop. patch_tick rewrites
# the 03 tick field to an advancing counter (stale ticks get ignored).
# State for the Blazor UI: run-mitm/inject-<port>-status.txt.
inject_cfg = {"speed": 1.0, "block_live": True, "patch_tick": True}
inject_on = False
inject_task = None
inject_err_mt = None  # ctl mtime of a fatal error - don't respawn until ctl changes
last_s2c_tick = 0
s2c_n = 0  # s2c full-capture sampler (1-in-64)
# Session liveness: game-left detection. Updated on every datagram; if BOTH
# directions go quiet, the session is dead (menu/crash/quit with process
# lingering) -> drop the forwarding target so a stale session can't pollute
# the next join. Self-healing: the next c2s re-registers instantly.
last_c2s = 0.0
last_s2c = 0.0
SESSION_IDLE_S = 30.0

# Live slow-mo (the general-speed DECREASE): run-mitm/slowmo-<port>.ctl JSON
# {"speed":0.5}. While present with speed<1, s2c 03 packets are released at
# stretched intervals (game runs slower; lag grows ~ (1/speed-1) per second).
# f0x handshake packets always bypass. Deleting the ctl flushes the buffer
# (resync). Speed-up past 1x live is impossible (server dictates ticks).
slow_cfg = {"speed": 1.0}
slow_active = False
slow_task = None
slow_q = None  # asyncio.Queue, created in main
slow_lag = 0.0
slow_n = 0  # decimation counter (see below)
CLI = None  # ClientSide instance (set in main)
SRV = None  # ServerSide instance (set in main)

def poll_record_ctl():
    global tape_fh, tape_path, ctl_mt
    try:
        st = os.stat(CTL)
    except FileNotFoundError:
        if tape_fh:
            tape_fh.close(); tape_fh = None; tape_path = None
            print('record STOP', flush=True)
        return
    if tape_fh and st.st_mtime == ctl_mt:
        return
    try:
        p = open(CTL).read().strip()
    except Exception:
        return
    if not p:
        return
    if tape_fh:
        tape_fh.close()
    try:
        tape_fh = open(p, 'a', buffering=1)
    except Exception as ex:
        # Target locked/unwritable (observed: another process holding the tape).
        # Report once per path, keep polling everything else.
        global _tape_err
        if p != _tape_err:
            _tape_err = p
            print(f'record OPEN FAILED {p}: {ex}', flush=True)
        tape_fh = None
        return
    _tape_err = ""
    tape_path = p
    ctl_mt = st.st_mtime
    print(f'record START -> {p}', flush=True)

def wstatus(path, text):
    try:
        with open(path, 'w') as f:
            f.write(text)
    except Exception:
        pass

def poll_temp_ctl():
    global temp_fh, temp_until, temp_n, temp_start
    now = time.monotonic()
    if temp_fh is not None:
        try:
            still = os.path.exists(TEMP_CTL)
        except Exception:
            still = True
        if not still or now >= temp_until:
            temp_fh.close(); temp_fh = None
            try:
                os.remove(TEMP_CTL)
            except Exception:
                pass
            msg = f'done {temp_n} ticks {time.strftime("%H:%M:%S")}'
            wstatus(TEMP_STATUS, msg)
            print(f'temprec DONE {temp_n} ticks -> {TEMP_PATH}', flush=True)
        else:
            wstatus(TEMP_STATUS, f'recording {now - temp_start:.0f}s ({temp_n} ticks)')
        return
    try:
        raw = open(TEMP_CTL).read().strip()
    except FileNotFoundError:
        return
    except Exception:
        return
    # seconds>0 = fixed window; 0/empty/"loop" = open-ended until the ctl is
    # deleted (Inject stops it) with a 120s safety cap.
    try:
        secs = float(raw) if raw and raw not in ('loop', 'inf') else 0.0
    except ValueError:
        secs = 0.0
    secs = 0.0 if secs <= 0 else min(secs, 120.0)
    window = secs if secs > 0 else 120.0
    try:
        temp_fh = open(TEMP_PATH, 'w', buffering=1)
    except Exception as ex:
        wstatus(TEMP_STATUS, f'error: {ex}')
        return
    temp_start = now
    temp_until = now + window
    temp_n = 0
    wstatus(TEMP_STATUS, 'recording 0s (0 ticks)')
    print(f'temprec START {"open-ended" if secs <= 0 else f"{secs:.0f}s"} -> {TEMP_PATH}', flush=True)

def poll_inject_ctl():
    global inject_task, inject_on, inject_cfg, inject_err_mt
    try:
        st = os.stat(INJECT_CTL)
        present = True
    except FileNotFoundError:
        present = False
        st = None
    except Exception:
        return
    if not present:
        inject_err_mt = None
        if inject_task is not None:
            inject_task.cancel()
            inject_task = None
        if inject_on:
            inject_on = False
            wstatus(INJECT_STATUS, 'off')
            print('inject STOP', flush=True)
        return
    try:
        raw = open(INJECT_CTL).read().strip()
    except Exception:
        return
    try:
        cfg = json.loads(raw) if raw else {}
    except Exception:
        cfg = {}
    try:
        speed = float(cfg.get('speed', 1.0))
    except (TypeError, ValueError):
        speed = 1.0
    inject_cfg = {
        "speed": min(max(speed, 0.1), 8.0),
        "block_live": bool(cfg.get('block_live', True)),
        "patch_tick": bool(cfg.get('patch_tick', True)),
    }
    if inject_task is None:
        if CLI is None:
            return
        if inject_err_mt is not None and st is not None and st.st_mtime == inject_err_mt:
            return  # fatal error already reported for this ctl - wait for user change
        inject_task = asyncio.get_running_loop().create_task(inject_loop())
        print(f'inject START speed={inject_cfg["speed"]} block_live={inject_cfg["block_live"]}', flush=True)

async def inject_loop():
    global inject_on, inject_task, inject_err_mt
    inject_on = True
    sent = 0
    fatal = None
    try:
        entries = []
        try:
            with open(TEMP_PATH) as f:
                for line in f:
                    sp = line.split(' ')
                    if len(sp) < 3:
                        continue
                    try:
                        # tape format: "<tick> <ms> <hex>"
                        entries.append((int(sp[0]), int(sp[1]), bytes.fromhex(sp[2].strip())))
                    except ValueError:
                        continue
        except FileNotFoundError:
            entries = []
        if not entries:
            try:
                inject_err_mt = os.stat(INJECT_CTL).st_mtime
            except Exception:
                pass
            fatal = 'error: no loop recorded - TempRec first'
            wstatus(INJECT_STATUS, fatal)
            print('inject ABORT: temp loop empty/missing', flush=True)
            return
        base = max(last_s2c_tick, max(t for t, _, _ in entries)) + 1
        tick = base
        wstatus(INJECT_STATUS, json.dumps({"on": True, "sent": 0, "tick": tick,
                                           "speed": inject_cfg["speed"], "ticks": len(entries)}))
        while True:
            for i, (tk, ms, raw) in enumerate(entries):
                if i > 0:
                    dt = (ms - entries[i - 1][1]) / 1000.0 / inject_cfg["speed"]
                    if dt > 0:
                        await asyncio.sleep(min(dt, 0.5))
                addr = CLI.client_addr if CLI is not None else None
                if addr is None or CLI.transport is None:
                    wstatus(INJECT_STATUS, 'waiting for game...')
                    await asyncio.sleep(0.5)
                    continue
                pkt = raw
                if inject_cfg["patch_tick"] and len(raw) >= 8 and raw[0] == 0x03:
                    pkt = raw[0:4] + tick.to_bytes(4, 'little') + raw[8:]
                    tick = (tick + 1) & 0xFFFFFFFF
                try:
                    CLI.transport.sendto(pkt, addr)
                except Exception:
                    pass
                sent += 1
                if sent % 30 == 0:
                    wstatus(INJECT_STATUS, json.dumps({"on": True, "sent": sent, "tick": tick,
                                                       "speed": inject_cfg["speed"],
                                                       "ticks": len(entries)}))
    except asyncio.CancelledError:
        raise
    except Exception as ex:
        import traceback as _tb
        tb = _tb.format_exc()
        try:
            open(INJECT_STATUS + '.trace', 'w').write(tb)
        except Exception:
            pass
        fatal = f'error: {type(ex).__name__}: {ex}'
        wstatus(INJECT_STATUS, fatal[:300])
    finally:
        inject_on = False
        inject_task = None
        if fatal is None:
            wstatus(INJECT_STATUS, 'off')
        print(f'inject END sent={sent}', flush=True)

KNOWN = {'omega-local-test', 'omega-us-bluewater', 'Wollay', 'OWJ1', 'WSP1',
         'CAELSEN', 'RHIZAR', 'Saasti', 'ToufouMaster', 'gold'}

def chat_strings(b):
    out = []
    for m in re.finditer(rb'[A-Za-z][A-Za-z0-9 _\-\.\!\?]{3,119}', b):
        s = m.group().decode().strip()
        if any(k in s for k in KNOWN):
            continue
        if re.fullmatch(r'[0-9a-fA-F ]+', s):
            continue
        if 'tick=' in s or 'SERVED' in s or 'PAYLOAD' in s:
            continue
        out.append(s)
    return out

def entity_names(b):
    names = []
    if len(b) < 40 or b[0] != 0x03:
        return names
    i, end = 36, len(b)
    while i + 4 <= end:
        tag = int.from_bytes(b[i:i+2], 'little')
        cnt = int.from_bytes(b[i+2:i+4], 'little')
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > end:
            break
        if tag == 0x0174 and cnt >= 1:
            raw = b[i+4:i+4+cnt*4].split(b'\x00')[0]
            try:
                nm = raw.decode('ascii', 'replace').strip()
                if nm:
                    names.append(nm)
            except Exception:
                pass
        i += need
    return names

def decode(b):
    d = {'len': len(b)}
    if len(b) == 1 and b[0] == 0x02:
        # 1B 0x02 keepalive (~1Hz both directions, no session/tick/records).
        d['ka'] = True
        return d
    if len(b) >= 2 and b[0] == 0xF0:
        # f001..f007 handshake: named fields via PD (challenge/tail/ver/reason/
        # ticket realm), 'f0' key kept Blazor-compatible ('01'..'07').
        d.update(PD.decode_f0(b))
        return d
    if len(b) >= 4 and b[0] == 0xEF:
        # 0xEF control channel: fixed 272B, [1:4] subtype, [4:20] session id.
        d.update(PD.decode_ef(b))
        return d
    if len(b) >= 8 and b[0] == 0x03:
        # Verified header map (PD.parse_hdr): sub/tick/ab/paylen/kind/own/peer/
        # nonce/o32(id+sub)/subkind2/preface. Blazor consumes tick|o32|sub.
        h = PD.parse_hdr(b)
        if h:
            d.update(h)
        if len(b) < 36:
            # Short form = tick + subtype only (no record stream). c2s shorts
            # carry INPUT bytes at [16:len] (walk/look state, live experiment).
            if len(b) > 16:
                d['inp'] = b[16:].hex()
            if d.get('ab'):
                a = d['ab'][0]
                d['chain'] = [a, a + 1, 0, 0] if a in (1, 2, 3, 5) else None
        else:
            # fast tag census (full record decode happens in rec() per direction)
            tags = Counter()
            i, end = 36, len(b)
            while i + 4 <= end:
                tag = int.from_bytes(b[i:i+2], 'little')
                cnt = int.from_bytes(b[i+2:i+4], 'little')
                need = 4 + cnt * 4
                if cnt == 0 or cnt > 64 or i + need > end:
                    break
                tags['%04x' % tag] += 1
                i += need
            d['tags'] = dict(sorted(tags.items(), key=lambda kv: -kv[1]))
            d['nrec'] = sum(tags.values())
    return d

def rec(direction, data):
    global last_s2c_tick, temp_n
    d = decode(data)
    entry = {'t': time.time(), 'dir': direction, 'len': len(data), 'dec': d,
             'v': 2, 'relay': TAG,
             'head': data[:40].hex()}
    # FULL-packet capture for chat candidates: c2s/s2c 03 with a single 0xb80e
    # record (observed chat shape) or any 03 >90B that isn't a routine tick.
    # CWOL_CAP_ALL=1 records EVERY datagram in full, both directions. Needed to capture
    # one-shot traffic that has no recognisable head (character creation, first spawn):
    # the default above only keeps rare handsets, 03 ticks and 0xb80e chat frames.
    if os.environ.get("CWOL_CAP_ALL") == "1":
        entry['full_hex'] = data.hex()
        entry['cap'] = 'all'
    if data[0] in (0xF0, 0xEF):
        # Handshake (F0) + control (EF) are rare and small: keep full bytes
        # (f003[58:372] carries the 314B ticket; EF payload past byte 40 is
        # otherwise blind - relay head covers only 40B).
        entry['full_hex'] = data.hex()
        entry['cap'] = 'hs'
    if len(data) >= 40 and is_game_dgram(data):
        tag0 = int.from_bytes(data[36:38], 'little')
        nrec = d.get('nrec', 0)
        if tag0 == 0xb80e or (direction == 'c2s' and len(data) > 90 and 1 <= nrec <= 3):
            entry['full_hex'] = data.hex()
            entry['cap'] = 'b80e' if tag0 == 0xb80e else 'c2s-big'
        if d.get('kind') == 52824 or (d.get('tick') is not None and d.get('tick') <= 8):
            # Opening snapshot dump (kind 52824 tick-4 1200B blobs walk-desync
            # into records=[]) + session-open ticks: keep full bytes (rare).
            entry['full_hex'] = data.hex()
            entry['cap'] = 'snapshot'
        if direction == 's2c' and len(data) >= 40 and is_game_dgram(data):
            # s2c grammar sample: 1-in-64 full captures (server-side cnt dists,
            # o32 s2c-side, full-record echo tests). ~1-2/s at 60-120 pps.
            global s2c_n
            s2c_n += 1
            if len(data) <= 512 or s2c_n % 64 == 0:
                entry['full_hex'] = data.hex()
                entry['cap'] = 'small' if len(data) <= 512 else 'sample'
    line = ''
    if direction == 's2c' and len(data) >= 36 and is_game_dgram(data):
        full = PD.decode_03(data)
        # 5-tuple shape consumed by the Blazor log: [tag, name, cnt, vals, str].
        # Unnamed tags get the decompiled block/var address as their display
        # name (tag = (block<<6)|var; e.g. 0x44c0 -> b275v0).
        entry['records'] = [
            (r['tag'], r['name'] or 'b%dv%d' % (r['blk'], r['var']), r['n'], r['vals'], r['str'])
            for r in full.get('records', [])
        ]
        if full.get('entities'):
            entry['entities'] = full['entities']
        if full.get('chat'):
            entry['chat'] = full['chat']
        line = direction + ' ' + PD.one_line(full)
        # RECORD EVEN WHEN THE DECODER FAILS. The tape stores raw s2c payloads;
        # the tick is only the sequencing key. packet_decode does not understand
        # every build (0.2.1 -> only {"len":N}), and gating the capture on a parsed
        # tick is what produced 0-byte tapes while thousands of s2c packets flowed.
        _tk = full.get('tick')
        if _tk is not None:
            last_s2c_tick = _tk
            _tape_tick[0] = _tk
        else:
            _tape_tick[0] = _tape_tick[0] + 1 if _tape_tick[0] else ((last_s2c_tick or 0) + 1)
            _tk = _tape_tick[0]
        if tape_fh:
            if data[0] == 0x17:
                # DTLS application-data record = CIPHERTEXT. A fresh client derives new
                # keys, so a tape of these can never be replayed (that is the "loading
                # character" stall). Record the raw log line but keep it out of the tape.
                global _cipher_warned
                if not _cipher_warned:
                    _cipher_warned = True
                    print('tape: SKIPPING DTLS ciphertext (0x17) - record on the emu leg '
                          'instead (Play CUSTOM with Record on)', flush=True)
            else:
                tape_fh.write(f"{_tk} {int(time.time()*1000)} {data.hex()}\n")
        if temp_fh is not None:
            temp_fh.write(f"{_tk} {int(time.time()*1000)} {data.hex()}\n")
            temp_n += 1
    else:
        # Non-server-03: only 03 client input gets record decode; f0/raw never chat.
        if len(data) >= 36 and is_game_dgram(data):
            full = PD.decode_03(data)
            entry['records'] = [
                (r['tag'], r['name'] or 'b%dv%d' % (r['blk'], r['var']), r['n'], r['vals'], r['str'])
                for r in full.get('records', [])
            ]
            if full.get('chat'):
                entry['chat'] = full['chat']
                entry['full_hex'] = data.hex()  # chat template capture (rare, user-typed)
                line = direction + ' ' + PD.one_line(full)
            else:
                # pickup/action template capture: c2s 0x002a/0x002b flipping 2->1
                # marks the grab burst (12:38:25-35 mushroom spam) - rare, keep bytes.
                acts = [r for r in full.get('records', [])
                        if r.get('tag') in ('0x002a', '0x002b') and r.get('n') == 1]
                if acts:
                    entry['full_hex'] = data.hex()
                    entry['action'] = [(r['tag'], r['vals']) for r in acts]
                    line = direction + ' ACTION ' + ','.join(entry['action']) + f" len={len(data)}"
                else:
                    line = f"{direction} {PD.one_line(full)}"  # full named decode (c2s)
        elif direction == 'c2s' and d.get('f0'):
            line = f"c2s {PD.one_line(d)}"
        elif direction == 'c2s' and 10 <= len(data) < 36 and is_game_dgram(data):
            # short input datagram: tick/sub + raw input bytes ([16:]) — the
            # walk/look/anim state the live experiment found on this shape.
            line = (f"c2s IN len={len(data)} tick={d.get('tick', 0):05x} "
                    f"sub={d.get('sub')} ab={d.get('ab')} inp={d.get('inp', '')}")
    if 'full_hex' in entry and 'cap' not in entry:
        entry['cap'] = 'bulk'
    LOG.write(json.dumps(entry) + '\n')
    if line:
        print(line, flush=True)

TELEPORT_CTL = R('run-mitm', 'teleport-' + TAG + '.ctl')
_tpX = _tpY = _tpZ = None
_tpChk = 0.0
_tpHits = 0

def ApplyTeleport(data):
    """Rewrite the client's position record (tag 0x001a) with the requested X/Y/Z.

    The server is authoritative: once it accepts these, it echoes them and the
    client snaps there - no memory writes at all. Active for 4 s after the ctl
    file is written (the backend rewrites it to extend)."""
    global _tpX, _tpY, _tpZ, _tpChk, _tpHits
    now = time.monotonic()
    if now - _tpChk > 0.5:
        _tpChk = now
        try:
            raw = open(TELEPORT_CTL).read().split()
            if len(raw) >= 2:
                x, y = int(raw[0]), int(raw[1])
                z = int(raw[2]) if len(raw) > 2 else None
                try:
                    age = time.time() - os.stat(TELEPORT_CTL).st_mtime
                except Exception:
                    age = 999
                if age <= 4:
                    if (x, y, z) != (_tpX, _tpY, _tpZ):
                        _tpHits = 0
                        print(f'teleport: ctl x={x} y={y} z={z} (age {age:.1f}s)', flush=True)
                    _tpX, _tpY, _tpZ = x, y, z
                else:
                    _tpX = _tpY = _tpZ = None
            else:
                _tpX = _tpY = _tpZ = None
        except FileNotFoundError:
            _tpX = _tpY = _tpZ = None
        except Exception:
            pass
    if _tpX is None or len(data) < 40 or data[0] != 0x03:
        return data
    b = bytearray(data)
    i, end = 36, len(b)
    while i + 4 <= end:
        tag = struct.unpack_from('<H', b, i)[0]
        cnt = struct.unpack_from('<H', b, i + 2)[0]
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > end:
            break
        if tag == 0x001a and cnt >= 5:
            struct.pack_into('<I', b, i + 8, _tpX)
            struct.pack_into('<I', b, i + 20, _tpY)
            if _tpZ is not None and cnt >= 6:
                struct.pack_into('<I', b, i + 24, _tpZ)
            _tpHits += 1
            if _tpHits <= 3:
                print(f'teleport: rewrote 0x001a -> X={_tpX} Y={_tpY} Z={_tpZ} (hit {_tpHits})', flush=True)
        i += need
    return bytes(b)


class ClientSide(asyncio.DatagramProtocol):
    def __init__(self, server_side):
        self.server_side = server_side
        self.server_transport = None
        self.client_addr = None

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, data, addr):
        global last_c2s
        last_c2s = time.monotonic()
        self.client_addr = addr
        self.server_side.client_addr = addr
        data = ApplyTeleport(data)
        rec('c2s', data)
        # Per-client upstream: each game session gets its OWN connected socket to
        # the server. A shared upstream socket pins the server session to the
        # first game - a second game's handshake on the same socket gets
        # rejected ("connection failed") until the relay restarts.
        asyncio.get_running_loop().create_task(ensure_upstream(addr))
        up = upstreams.get(addr)
        if up is not None and up.transport is not None:
            up.transport.sendto(data)


SKILL_CTL = R('run-mitm', 'skill-' + TAG + '.ctl')
_skillTgt = None
_skillChk = 0.0
def ApplySkillForge(data):
    global _skillTgt, _skillChk
    try:
        now = time.time()
        if now - _skillChk > 2.0:
            _skillChk = now
            try:
                _skillTgt = int(open(SKILL_CTL).read().strip())
            except Exception:
                _skillTgt = None
        if _skillTgt is None:
            return data
        if len(data) < 40 or data[0] != 0x03:
            return data
        b = bytearray(data)
        i, end, hit = 36, len(b), 0
        while i + 4 <= end:
            tag = int.from_bytes(b[i:i+2], 'little')
            cnt = int.from_bytes(b[i+2:i+4], 'little')
            need = 4 + cnt * 4
            if cnt == 0 or cnt > 64 or i + need > end:
                break
            if tag == 0x0148 and cnt >= 1:
                b[i+4:i+8] = (_skillTgt & 0xFFFFFFFF).to_bytes(4, 'little')
                hit += 1
            i += need
        if hit:
            print('skillforge: 0148 -> %d x%d' % (_skillTgt, hit), flush=True)
            return bytes(b)
        return data
    except Exception:
        return data


class UpstreamSide(asyncio.DatagramProtocol):
    """Server-side leg for ONE game client. Forwards s2c back to that client."""
    def __init__(self, client_addr):
        self.client_addr = client_addr
        self.transport = None

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, data, addr):
        global last_s2c
        last_s2c = time.monotonic()
        self.last_seen = time.monotonic()
        rec('s2c', data)
        # Loop injection with block_live: the game sees ONLY the loop for world
        # packets - but handshake (f0x) always passes so the game can still
        # join/rejoin through an active loop. Blocking f002/f004 deadlocks the
        # join into an f001/f002 spin (observed).
        if inject_on and inject_cfg.get('block_live', True):
            if not (len(data) >= 2 and data[0] == 0xF0):
                return
        # Live slow-mo: DECIMATE at enqueue (forward 1 of every N, drop the rest).
        if slow_active and len(data) >= 36 and is_game_dgram(data):
            global slow_n
            stride = max(1, round(1.0 / max(slow_cfg.get('speed', 0.5), 0.1)))
            slow_n += 1
            if slow_n % stride == 0:
                try:
                    slow_q.put_nowait((asyncio.get_running_loop().time(), data))
                except Exception:
                    pass
            return
        data = ApplySkillForge(data)
        self.send_to_client(data)

    def send_to_client(self, data):
        cli = CLI
        if cli is not None and cli.transport is not None and self.client_addr is not None:
            try:
                cli.transport.sendto(data, self.client_addr)
            except Exception:
                pass

    def error_received(self, exc):
        pass


upstreams = {}  # client_addr -> UpstreamSide
upstream_loop = None


async def ensure_upstream(addr):
    up = upstreams.get(addr)
    if up is None or up.transport is None:
        loop = asyncio.get_running_loop()
        _, proto = await loop.create_datagram_endpoint(
            lambda: UpstreamSide(addr), remote_addr=(TH, TP))
        proto.last_seen = time.monotonic()
        upstreams[addr] = proto
        # reap: drop upstreams idle for 5 min
        now = time.monotonic()
        for a in list(upstreams.keys()):
            e = upstreams[a]
            if getattr(e, 'last_seen', 0) and now - e.last_seen > 300:
                try:
                    e.transport.close()
                except Exception:
                    pass
                del upstreams[a]

class ServerSide(asyncio.DatagramProtocol):
    # LEGACY shared upstream leg - no longer bound to any socket (per-client
    # UpstreamSide legs handle s2c now). Kept only for SRV.client_addr refs.
    def __init__(self):
        self.transport = None
        self.client_side = None
        self.client_addr = None

    def connection_made(self, transport):
        self.transport = transport

    def datagram_received(self, data, addr):
        pass

def CLI_SEND(data):
    # send s2c to the active game client (per-client upstream aware)
    if CLI is not None and CLI.transport is not None:
        addr = None
        if upstreams:
            # the most recently seen upstream's client is the active game
            best, best_t = None, -1
            for a, e in upstreams.items():
                t = getattr(e, 'last_seen', 0)
                if t >= best_t:
                    best, best_t = a, t
            addr = best
        if addr is None and SRV is not None:
            addr = SRV.client_addr
        if addr is not None:
            try:
                CLI.transport.sendto(data, addr)
            except Exception:
                pass


def fwd_s2c(data):
    if SRV is not None and SRV.client_addr and SRV.client_side and SRV.client_side.transport:
        try:
            SRV.client_side.transport.sendto(data, SRV.client_addr)
        except Exception:
            pass

async def slowmo_sender():
    global slow_task, slow_lag
    # Kept ticks arrive ~N*33ms apart; release at that natural spacing and the
    # game sim advances 1 tick per kept packet = speed x realtime. Lag stays
    # ~one spacing (~165ms at 0.2x).
    prev_arr = None
    target = None
    try:
        while True:
            t_arr, data = await slow_q.get()
            now = asyncio.get_running_loop().time()
            gap = max(0.0, t_arr - prev_arr) if prev_arr is not None else 0.0
            prev_arr = t_arr
            wait = min(gap, 2.0)
            target = now if target is None else target + wait
            delay = target - now
            if delay > 0:
                slow_lag = delay
                await asyncio.sleep(delay)
            else:
                target = now
                slow_lag = 0.0
            CLI_SEND(data)
    except asyncio.CancelledError:
        raise
    finally:
        slow_task = None
        slow_lag = 0.0

def poll_slow_ctl():
    global slow_task, slow_active, slow_cfg
    try:
        raw = open(SLOW_CTL).read().strip()
        present = True
    except FileNotFoundError:
        present = False
        raw = ''
    except Exception:
        return
    if not present:
        if slow_task is not None:
            slow_task.cancel()
            slow_task = None
        if slow_active or (slow_q is not None and not slow_q.empty()):
            n = 0
            while slow_q is not None and not slow_q.empty():
                try:
                    _, d = slow_q.get_nowait()
                    fwd_s2c(d)
                    n += 1
                except Exception:
                    break
            slow_active = False
            wstatus(SLOW_STATUS, 'off')
            if n:
                print(f'slowmo FLUSH {n} (resync)', flush=True)
        return
    try:
        speed = float((json.loads(raw) if raw else {}).get('speed', 0.5))
    except (TypeError, ValueError, AttributeError):
        speed = 0.5
    speed = min(max(speed, 0.1), 1.0)
    slow_cfg = {"speed": speed}
    if slow_task is None:
        slow_task = asyncio.get_running_loop().create_task(slowmo_sender())
        print(f'slowmo START x{speed}', flush=True)
    slow_active = True
    try:
        wstatus(SLOW_STATUS, json.dumps({"paced": True, "speed": speed,
                                         "queued": slow_q.qsize(), "lag_s": round(slow_lag, 1)}))
    except Exception:
        pass

def poll_session():
    # Game-left detection: the CLIENT going quiet means the session ended (quit
    # to menu / crash / disconnect with process lingering). Drop the forwarding
    # target so a stale session can't pollute the next join and server packets
    # stop chasing a dead client. The server typically keeps streaming for a
    # while after the client vanishes, so s2c quiet is NOT required. The next
    # c2s re-registers instantly (self-healing).
    now = time.monotonic()
    if last_c2s == 0.0:
        return
    if now - last_c2s < SESSION_IDLE_S:
        return
    dropped = False
    if CLI is not None and CLI.client_addr is not None:
        CLI.client_addr = None
        dropped = True
    if SRV is not None and SRV.client_addr is not None:
        SRV.client_addr = None
        dropped = True
    for a in list(upstreams.keys()):
        try:
            upstreams[a].transport.close()
        except Exception:
            pass
        del upstreams[a]
        dropped = True
    if dropped:
        print(f'session idle {SESSION_IDLE_S:.0f}s both ways - forwarding target reset', flush=True)

async def ctl_poller():
    # Each ctl polls independently: one unreadable/stuck ctl (observed: a
    # recording target locked by another process -> PermissionError every
    # second) must NEVER starve temprec/inject/slowmo again.
    while True:
        for name, fn in (("record", poll_record_ctl), ("temprec", poll_temp_ctl),
                         ("inject", poll_inject_ctl), ("slow", poll_slow_ctl),
                         ("session", poll_session)):
            try:
                fn()
            except Exception as ex:
                try:
                    open(R('run-mitm', f'poller-error-{TAG}.txt'), 'a').write(
                        f'{time.strftime("%H:%M:%S")} {name}: {type(ex).__name__}: {ex}\n')
                except Exception:
                    pass
        try:
            open(R('run-mitm', f'relay-{TAG}-alive.txt'), 'w').write(
                f'{time.time():.0f} {time.strftime("%H:%M:%S")}')
        except Exception:
            pass
        await asyncio.sleep(1)

async def main():
    global CLI, SRV
    loop = asyncio.get_running_loop()
    global upstream_loop
    upstream_loop = loop
    global slow_q
    slow_q = asyncio.Queue(maxsize=1200)
    # Stale ctls (older than 120s at boot) are leftovers from dead sessions,
    # not intent: a forgotten inject.ctl would otherwise loop forever, and it
    # also blocks the join handshake. Fresh Blazor clicks are always recent.
    try:
        for _c in (TEMP_CTL, INJECT_CTL, SLOW_CTL):
            try:
                if time.time() - os.stat(_c).st_mtime > 120:
                    os.remove(_c)
                    print(f'stale ctl ignored: {_c}', flush=True)
            except FileNotFoundError:
                pass
    except Exception:
        pass
    try:
        open(R('run-mitm', f'relay-{TAG}-started.txt'), 'w').write(f'{time.time():.0f}')
    except Exception:
        pass
    srv = ServerSide()
    cli = ClientSide(srv)
    srv.client_side = cli
    CLI = cli
    SRV = srv
    await loop.create_datagram_endpoint(lambda: srv, remote_addr=(TH, TP))
    await loop.create_datagram_endpoint(lambda: cli, local_addr=(LH, LP))
    loop.create_task(ctl_poller())
    await asyncio.Future()

asyncio.run(main())
