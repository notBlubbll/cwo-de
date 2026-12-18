#!/usr/bin/env python3
"""spawn_wire_scan.py - do creature identity tuples/seeds cross the wire?

Searches the production captures (cap-join-1235.jsonl, cap-1235.jsonl) and the
world tape for the distinctive 32-bit values the client's creature diagnostics
reported during the SAME sessions (10-21 17:12/17:37/18:31 UTC dumps):
  worldId 2068505/2068506/3061775/3061776/2097151/2097152
  typeId  2262141/2453695/2262147
  seeds   2846575034/3239982636/1610744866/4088435254/1141915885/2999516294/3222310569
Reports dir/tick/offset + surrounding bytes for every hit.
"""
import json, struct, sys

CAPS = [
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-join-1235.jsonl",
    r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-mitm\cap-1235.jsonl",
]
TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"

VALS = {
    "worldIdA1": 2068505, "worldIdA2": 2068506, "worldIdB1": 3061775, "worldIdB2": 3061776,
    "worldIdC1": 2097151, "worldIdC2": 2097152,
    "typeIdA": 2262141, "typeIdB": 2453695, "typeIdC": 2262147,
    "seed1": 2846575034, "seed2": 3239982636, "seed3": 1610744866,
    "seed4": 4088435254, "seed5": 1141915885, "seed6": 2999516294, "seed7": 3222310569,
}

def scan_caps():
    from collections import defaultdict
    hits = defaultdict(list)   # (cap, valname) -> [(dir, tick, len, kind, off, ctx)]
    for path in CAPS:
        cap = path.split("\\")[-1]
        n = 0
        for line in open(path, "r", encoding="utf-8", errors="replace"):
            line = line.strip()
            if not line: continue
            try: e = json.loads(line)
            except Exception: continue
            hexs = e.get("full_hex")
            if not hexs: continue
            n += 1
            raw = bytes.fromhex(hexs)
            dec = e.get("dec") or {}
            tick = dec.get("tick")
            for name, v in VALS.items():
                for kind, pat in (("i32LE", struct.pack("<I", v)), ("i64LE", struct.pack("<Q", v))):
                    i = raw.find(pat)
                    if i >= 0:
                        hits[(cap, name)].append((e.get("dir"), tick, len(raw), kind, i,
                            hexs[max(0, i*2-32):i*2+64]))
        print(f"{cap}: {n} full-payload rows")
    return hits

def scan_tape():
    from collections import defaultdict
    hits = defaultdict(list)
    for line in open(TAPE, "r", encoding="utf-8", errors="replace"):
        parts = line.split()
        if len(parts) < 3: continue
        tick, ms, hexs = int(parts[0]), parts[1], parts[2]
        raw = bytes.fromhex(hexs)
        for name, v in VALS.items():
            pat = struct.pack("<I", v)
            i = raw.find(pat)
            if i >= 0:
                hits[name].append((tick, len(raw), i, hexs[max(0, i*2-32):i*2+64]))
    return hits

def main():
    cap_hits = scan_caps()
    print("\n== capture hits ==")
    total = 0
    for (cap, name), lst in sorted(cap_hits.items()):
        total += len(lst)
        dirs = {}
        for h in lst: dirs[h[0]] = dirs.get(h[0], 0) + 1
        print(f"{cap} {name}: {len(lst)} hits dirs={dirs} first={lst[0][:4]}")
        for h in lst[:2]:
            print(f"    dir={h[0]} tick={h[1]} len={h[2]} {h[3]}@{h[4]}")
            print(f"      ctx {h[5]}")
    print(f"total capture hits: {total}")

    tape_hits = scan_tape()
    print("\n== tape hits ==")
    for name, lst in sorted(tape_hits.items()):
        ticks = [t for t, _, _, _ in lst]
        print(f"{name}: {len(lst)} packets, ticks {sorted(set(ticks))[:8]}")
        for tick, ln, off, ctx in lst[:2]:
            print(f"    tick={tick} len={ln} @{off}")
            print(f"      ctx {ctx}")

if __name__ == "__main__":
    main()
