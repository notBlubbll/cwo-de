#!/usr/bin/env python3
"""
dump_snapshot.py - decode the big world/character snapshot packets.

The ~1200 B packets early in the tape are the session's world+character sheet. This dumps
them under the record model the prior session used for the entity/snapshot family
(u16 tag, u16 count, count * u32), plus the seg2 pair stream for comparison, and lists which
of the ids seen in the snapshot CHANGE later in the tape - the fastest way to find the
health-like ids without guessing.

Usage: python dump_snapshot.py [tape.hex] [--min-size 1000] [--track]
"""
import sys
from collections import defaultdict, Counter

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def u16(b, o):
    return b[o] | (b[o + 1] << 8)


def dump_records(seg, limit=44):
    off, shown = 0, 0
    while off + 4 <= len(seg) and shown < limit:
        tag, cnt = u16(seg, off), u16(seg, off + 2)
        if cnt == 0 or off + 4 + 4 * cnt > len(seg):
            print(f"   [stop at {off}: tag=0x{tag:04x} cnt={cnt} - does not fit {len(seg)-off} remaining]")
            break
        vals = [int.from_bytes(seg[off + 4 + 4 * i:off + 8 + 4 * i], "little") for i in range(cnt)]
        pretty = ", ".join(str(v) if v < 100000 else hex(v) for v in vals[:6])
        more = " ..." if cnt > 6 else ""
        print(f"   0x{tag:04x} cnt={cnt:<3} {pretty}{more}")
        off += 4 + 4 * cnt
        shown += 1
    print(f"   [consumed {off}/{len(seg)} bytes]")
    return off == len(seg)


def main():
    tape = sys.argv[1] if len(sys.argv) > 1 and not sys.argv[1].startswith("--") else TAPE
    min_size = 500
    for a in sys.argv[1:]:
        if a.startswith("--min-size="):
            min_size = int(a.split("=", 1)[1])
    recs = load(tape)                      # NOTE: unfiltered - the big packets FAIL the
    big = [r for r in recs if len(r.raw) >= min_size]   # seg1/seg2 model, they are the
    print(f"tape {tape}: {len(recs)} packets; {len(big)} packets >= {min_size} B")  # entity family
    print("the big ones: " + ", ".join(f"tick {r.tick}={len(r.raw)}B" for r in big[:14]))
    print()
    print("The entity/snapshot family does not use the seg1/seg2 layout: the emulator walks it")
    print("from offset 36 as (tag u16, count u16, count * u32) - the model from tools/records.py.")
    print()

    snapshot_tags = set()
    for r in big[:3]:
        d = r.raw
        print(f"--- packet tick {r.tick}, {len(d)} B ---")
        print(f"header : {d[:16].hex(' ')}")
        print(f"prefix : {d[16:36].hex(' ')}")
        off = 36
        shown = 0
        while off + 4 <= len(d) and shown < 40:
            tag, cnt = u16(d, off), u16(d, off + 2)
            if cnt > 64 or off + 4 + 4 * cnt > len(d):
                print(f"   [stop at {off}: tag=0x{tag:04x} cnt={cnt}, {len(d)-off} B left]")
                break
            vals = [int.from_bytes(d[off + 4 + 4 * i:off + 8 + 4 * i], "little") for i in range(cnt)]
            raw = d[off + 4:off + 4 + 4 * cnt]
            asc = "".join(chr(c) if 32 <= c < 127 else "." for c in raw)
            pretty = ", ".join(str(v) for v in vals[:6])
            extra = f'  ascii="{asc}"' if sum(1 for c in raw if 32 <= c < 127) >= max(3, len(raw) // 2) else ""
            print(f"   0x{tag:04x} cnt={cnt:<3} [{pretty}]{' ...' if cnt > 6 else ''}{extra}")
            snapshot_tags.add(tag)
            off += 4 + 4 * cnt
            shown += 1
        print(f"   [consumed {off}/{len(d)}]")
        print()

    # which of the entity-family tags change later in the tape?
    series = defaultdict(list)
    for r in recs:
        d = r.raw
        if len(d) < 40:
            continue
        off = 36
        while off + 4 <= len(d):
            tag, cnt = u16(d, off), u16(d, off + 2)
            if cnt == 0 or cnt > 64 or off + 4 + 4 * cnt > len(d):
                break
            if tag in snapshot_tags:
                v0 = int.from_bytes(d[off + 4:off + 8], "little") if cnt >= 1 else None
                series[tag].append((r.tick, v0))
            off += 4 + 4 * cnt

    print(f"entity-family tags referenced: {len(snapshot_tags)}")
    print("those whose first value CHANGES over the tape:")
    rows = []
    for k, pts in series.items():
        vals = [v for _t, v in pts if v is not None]
        if len(set(vals)) > 1:
            rows.append((len(pts), k, min(vals), max(vals), pts))
    rows.sort(reverse=True)
    for n, k, mn, mx, pts in rows[:16]:
        changes, prev = [], object()
        for t, v in pts:
            if v != prev:
                changes.append(f"{t}:{v}")
                prev = v
        trail = ", ".join(changes[:12]) + (" ..." if len(changes) > 12 else "")
        print(f"  0x{k:04x} n={n:5d} range {mn}..{mx}  {trail}")


if __name__ == "__main__":
    main()
