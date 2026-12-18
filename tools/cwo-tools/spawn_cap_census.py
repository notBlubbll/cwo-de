#!/usr/bin/env python3
"""spawn_cap_census.py - census ALL zone-like identity pairs in capture s2c streams.

Same zoneish filter as spawn_timeline.py (both first u32s in 500k..50M), applied to
cap-join-1235 (join + world play) and cap-1235 (creation screen + world) s2c rows.
Answers: which creatures did the real server push during the JOIN session, in which
packet shapes, at which ticks - and whether any creature data rides the world-entry
one-shots (272/364/104/1004B) vs the periodic snapshots.
"""
import json, struct
from collections import defaultdict, Counter

CAPS = [
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-join-1235.jsonl",
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl",
]

def walk(d, start=36):
    i = start
    while i + 4 <= len(d):
        tag = struct.unpack_from("<H", d, i)[0]
        cnt = struct.unpack_from("<H", d, i + 2)[0]
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > len(d):
            return
        vals = [struct.unpack_from("<I", d, i + 4 + 4 * k)[0] for k in range(cnt)]
        yield tag, i + 4, vals
        i += need

def zoneish(v):
    return 500000 <= v <= 50000000

for path in CAPS:
    cap = path.split("\\")[-1]
    zones = defaultdict(list)     # (wid, tid) -> [(tick, len, tag, vals)]
    nrows = ns2c = 0
    for line in open(path, "r", encoding="utf-8", errors="replace"):
        line = line.strip()
        if not line: continue
        try: e = json.loads(line)
        except Exception: continue
        hexs = e.get("full_hex")
        if not hexs: continue
        nrows += 1
        if e.get("dir") != "s2c": continue
        ns2c += 1
        raw = bytes.fromhex(hexs)
        tick = (e.get("dec") or {}).get("tick")
        for tag, at, vals in walk(raw):
            if len(vals) >= 2 and zoneish(vals[0]) and zoneish(vals[1]):
                zones[(vals[0], vals[1])].append((tick, len(raw), tag, vals))
    print(f"\n===== {cap}: {nrows} rows, {ns2c} s2c =====")
    print(f"zones: {len(zones)}")
    for z, ev in sorted(zones.items(), key=lambda kv: min((e[0] or 0) for e in kv[1])):
        ticks = [e[0] or 0 for e in ev]
        tags = Counter(f"0x{e[2]:04X}" for e in ev)
        sizes = sorted({e[1] for e in ev})
        print(f"  zone {z}: {len(ev)} pkts ticks {min(ticks)}..{max(ticks)} tags={dict(list(tags.items())[:8])} sizes={sizes[:8]}")
        # print the first-seen record group once per cap
        ft = min(ticks)
        first = next(e for e in ev if (e[0] or 0) == ft)
        print(f"      first tick {ft}: tag 0x{first[2]:04X} vals={first[3][:4]}")
    if not zones:
        print("  (no zone-like identity pairs in s2c)")
