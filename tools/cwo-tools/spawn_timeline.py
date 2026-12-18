#!/usr/bin/env python3
"""spawn_timeline.py - WHEN does the real server push each zone's creatures?

Extracts every record in the tape whose first two u32 values look like ZONE ids
(the (worldId, typeId) pairs the client reports, magnitude 500k..50M, e.g.
2068505 x 2262141), keeping the record tag + tick. Output:
  * per-zone: first-seen tick, packet sizes, tag usage -> snapshot vs per-entity update
  * the session timeline: zone spawn order (spatial streaming as the player moves)
  * the per-creature record layout around each identity (type/model/seeds records)
"""
import struct, sys
from collections import defaultdict, Counter

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"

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

def main():
    zone_events = defaultdict(list)   # (wid, tid) -> [(tick, len, tag, vals)]
    for line in open(TAPE, "r", encoding="utf-8", errors="replace"):
        parts = line.split()
        if len(parts) < 3: continue
        tick = int(parts[0])
        raw = bytes.fromhex(parts[2])
        for tag, at, vals in walk(raw):
            if len(vals) >= 2 and zoneish(vals[0]) and zoneish(vals[1]):
                zone_events[(vals[0], vals[1])].append((tick, len(raw), tag, vals))

    print(f"zones in tape: {len(zone_events)}\n")
    print(f"{'zone':>24} {'packets':>7} {'first tick':>10} {'last tick':>9}  tags (tag:n)")
    for z, ev in sorted(zone_events.items(), key=lambda kv: min(e[0] for e in kv[1])):
        ticks = [e[0] for e in ev]
        tags = Counter(f"0x{e[2]:04X}" for e in ev)
        sizes = Counter(e[1] for e in ev)
        print(f"{str(z):>24} {len(ev):>7} {min(ticks):>10} {max(ticks):>9}  "
              f"{dict(tags)} sizes={sorted(sizes)[:6]}")

    # first-seen ordering = spawn timeline
    print("\n== first-seen order (the server streaming zones to the client) ==")
    ordered = sorted(zone_events.items(), key=lambda kv: min(e[0] for e in kv[1]))
    for z, ev in ordered:
        first_tick = min(e[0] for e in ev)
        first = next(e for e in ev if e[0] == first_tick)
        print(f"  tick {first_tick:>5}: zone {z} via tag 0x{first[2]:04X} pkt {first[1]}B vals={first[3][:4]}")

    # rich per-creature layout: the first packet that introduced each zone
    print("\n== per-zone introducing packet record groups (first-seen, full context) ==")
    for z, ev in ordered[:14]:
        first_tick = min(e[0] for e in ev)
        # find the packet with the most records at that tick
        by_tick = defaultdict(list)
        for line in open(TAPE, "r", encoding="utf-8", errors="replace"):
            parts = line.split()
            if len(parts) < 3: continue
            tick = int(parts[0])
            if tick != first_tick: continue
            raw = bytes.fromhex(parts[2])
            for tag, at, vals in walk(raw):
                if len(vals) >= 2 and vals[0] == z[0] and vals[1] == z[1]:
                    by_tick[(tag, len(raw))].append((raw, at))
        if not by_tick: continue
        (tag, plen), lst = max(by_tick.items(), key=lambda kv: len(kv[1][0]))
        raw, at = lst[0]
        recs = list(walk(raw))
        idx = next((j for j, (t, a, v) in enumerate(recs)
                    if len(v) >= 2 and v[0] == z[0] and v[1] == z[1]), None)
        if idx is None: continue
        print(f"\n  zone {z} first @tick {first_tick} tag 0x{tag:04X} pkt {plen}B rec#{idx}/{len(recs)}")
        for j in range(max(0, idx - 2), min(len(recs), idx + 5)):
            t, a, v = recs[j]
            mark = "  << identity" if len(v) >= 2 and v[0] == z[0] and v[1] == z[1] else ""
            print(f"      0x{t:04X} cnt={len(v)} {' '.join(str(x) for x in v[:6])}{mark}")

if __name__ == "__main__":
    main()
