#!/usr/bin/env python3
"""
tape_hp_hunt.py - find health-like ids in the tape.

Symptom being investigated: monsters can damage the player (that damage is in the recording,
so replaying it works) but the player cannot damage them - each replayed packet re-asserts
the recorded health, overwriting the client's prediction.

For a health id we expect a per-id value trajectory that mostly DECREASES, spans a wide
range, and often reaches 0 (death) after which the id stops being written. Distinguish:

  * HP-like        : wide range, decreasing steps, may hit 0 and vanish
  * counters       : strictly increasing (ticks, sequence numbers)
  * state/enums    : tiny ranges (1..3), oscillating
  * coordinates    : large values, no clear monotonicity

Reports the candidates with their trajectories, and which segment (seg1/seg2) and packet
family they appear in - seg1 and seg2 appear to carry different channels.
"""
import sys
from collections import defaultdict, Counter

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def u16(b, o):
    return b[o] | (b[o + 1] << 8)


def main():
    recs = [r for r in load(TAPE) if r.ok]
    series = defaultdict(list)      # id -> [(tick, value, seg)]
    appear = defaultdict(Counter)
    for r in recs:
        p = r.raw[16:]
        s1, s2 = u16(p, 16), u16(p, 18)
        fam = "IA" if r.tag == b"\x49\x41\x00" else "st"
        for segname, seg in (("s1", p[20:20 + s1]), ("s2", p[20 + s1:20 + s1 + s2])):
            for i in range(0, len(seg) - 3, 4):
                k = u16(seg, i)
                v = u16(seg, i + 2)
                series[k].append((r.tick, v, segname))
                appear[k][f"{segname}/{fam}"] += 1

    print(f"tape {TAPE}: {len(recs)} packets, {len(series)} distinct ids")
    print()

    scored = []
    for k, pts in series.items():
        vals = [v for _t, v, _s in pts]
        if len(vals) < 4:
            continue
        downs = sum(1 for a, b in zip(vals, vals[1:]) if b < a)
        ups = sum(1 for a, b in zip(vals, vals[1:]) if b > a)
        rng = max(vals) - min(vals)
        zeros = vals.count(0)
        # HP-like: wide range, more decreases than increases, some zeros
        score = rng * (downs + 1) / (ups + 1) + zeros * 3
        scored.append((score, k, len(vals), min(vals), max(vals), downs, ups, zeros, pts))
    scored.sort(reverse=True)

    print(f"{'id':>8} {'n':>5} {'min':>7} {'max':>7} {'down':>5} {'up':>5} {'zeros':>6}  segments")
    for score, k, n, mn, mx, dn, up, z, pts in scored[:18]:
        segs = ", ".join(f"{s}x{c}" for s, c in appear[k].most_common(4))
        print(f"  0x{k:04x} {n:5d} {mn:7d} {mx:7d} {dn:5d} {up:5d} {z:6d}  {segs}")

    print()
    print("trajectories of the top candidates (tick:value, every change):")
    for score, k, n, mn, mx, dn, up, z, pts in scored[:5]:
        changes = []
        prev = None
        for t, v, s in pts:
            if v != prev:
                changes.append(f"{t}:{v}")
                prev = v
        shown = ", ".join(changes[:26])
        if len(changes) > 26:
            shown += f" ... (+{len(changes)-26} more)"
        print()
        print(f"  0x{k:04x}  range {mn}..{mx}  decreases={dn} increases={up} zeros={z}")
        print(f"      {shown}")

    print()
    print("ids that reach 0 and then STOP being written (death signature):")
    dead = []
    for k, pts in series.items():
        vals = [v for _t, v, _s in pts]
        if 0 in vals:
            zi = vals.index(0)
            last_tick = pts[-1][0]
            zero_tick = pts[zi][0]
            if last_tick - zero_tick > 20:
                dead.append((zero_tick, k, len(pts), max(vals)))
    for zt, k, n, mx in sorted(dead)[:12]:
        print(f"  0x{k:04x}: hit 0 at tick {zt}, appeared {n}x, max value {mx}")
    if not dead:
        print("  (none - no id goes to zero and then stops)")


if __name__ == "__main__":
    main()
