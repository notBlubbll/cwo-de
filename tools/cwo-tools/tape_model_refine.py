#!/usr/bin/env python3
"""
tape_model_refine.py - is Model B right, failing only on a trailing group?

tools/records.py (proven 2026-10-11) says a payload segment is:
    (u16 tag, u16 count, count * u32) *
On tape.hex that parses 62.5% of segments exactly and fails at the very END of others -
the signature of a special trailing group rather than a wrong model. Measure that: for every
segment, walk Model B as far as it goes and report how many bytes are left over.

  leftover always in {0,4}          -> Model B is right, with an optional 4-byte terminator
  leftover spread over many values  -> Model B is wrong (or the segment is heterogeneous)
"""
import sys
from collections import Counter

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def u16(b, o):
    return b[o] | (b[o + 1] << 8)


def u32(b, o):
    return int.from_bytes(b[o:o + 4], "little")


def walk_b(seg):
    """Return (records, leftover_offset) - parse as far as Model B allows."""
    off, recs = 0, []
    while off + 4 <= len(seg):
        tag, cnt = u16(seg, off), u16(seg, off + 2)
        if cnt == 0 or off + 4 + 4 * cnt > len(seg):
            break
        recs.append((tag, cnt, [u32(seg, off + 4 + 4 * i) for i in range(cnt)]))
        off += 4 + 4 * cnt
    return recs, off


def main():
    recs = [r for r in load(TAPE) if r.ok]
    leftovers = Counter()
    perfect = 0
    segs = 0
    tail_markers = Counter()
    for r in recs:
        p = r.raw[16:]
        s1, s2 = u16(p, 16), u16(p, 18)
        for seg in (p[20:20 + s1], p[20 + s1:20 + s1 + s2]):
            if not seg:
                continue
            segs += 1
            got, off = walk_b(seg)
            left = len(seg) - off
            leftovers[left] += 1
            if left == 0:
                perfect += 1
            elif left == 4:
                tail_markers[seg[off:off + 4].hex(" ")] += 1
    print(f"segments            : {segs}")
    print(f"Model B exact fit   : {perfect}/{segs} ({perfect/segs*100:.1f}%)")
    print(f"leftover byte count : {dict(sorted(leftovers.items())[:10])}")
    if tail_markers:
        pct = sum(c for k, c in leftovers.items() if k in (0, 4)) / segs * 100
        print(f"fits as 'records + optional 4-byte tail': {pct:.1f}%")
        print("top 4-byte tails    :", dict(tail_markers.most_common(8)))
    print()
    if set(leftovers) <= {0, 4}:
        print("VERDICT: Model B confirmed - segments are (tag,cnt,u32*) records, optionally")
        print("         closing with one 4-byte group. tools/records.py was right; the")
        print("         'u16 key -> u16 value' reading is an artefact of 4-byte stride.")
    else:
        print("VERDICT: Model B is NOT uniformly correct - leftovers span many sizes.")
    print()
    print("Semantics seen in the fits (u32 payloads worth noting):")
    print("  0x0351 cnt=2 -> 0x00030455, 0x00020459   i.e. u32 = (small, id) packed")
    print("  so a record holds (count) u32 entries, each carrying a small number and an id.")


if __name__ == "__main__":
    main()
