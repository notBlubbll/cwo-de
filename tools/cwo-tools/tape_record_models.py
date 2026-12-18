#!/usr/bin/env python3
"""
tape_record_models.py - decide which record model the per-tick payload really uses.

Two readings of the same bytes are byte-count compatible:

  Model A (pairs) :  (u16 key, u16 value) * k
  Model B (records): (u16 tag, u16 count, count * u32) * k        <- tools/records.py, "proven 2026-10-11"

Model A trivially consumes any multiple-of-4 segment, so a full fit proves nothing.
Model B fails on misalignment, so its fit rate and the plausibility of the u32 payloads
(coordinates, ids, flags) are the discriminating evidence. Both segments of the decoded
payload are tested, and a sample parse tree is printed for inspection.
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


def model_b(seg):
    """(u16 tag, u16 count, count*u32) - returns the parse tree or None."""
    off, recs = 0, []
    while off + 4 <= len(seg):
        tag = u16(seg, off)
        cnt = u16(seg, off + 2)
        need = off + 4 + 4 * cnt
        if cnt == 0 or need > len(seg):
            return None
        vals = [u32(seg, off + 4 + 4 * i) for i in range(cnt)]
        recs.append((tag, cnt, vals))
        off = need
    return recs if off == len(seg) and recs else None


def model_a(seg):
    if len(seg) % 4:
        return None
    return [(u16(seg, i), u16(seg, i + 2)) for i in range(0, len(seg), 4)]


def main():
    recs = [r for r in load(TAPE) if r.ok]
    print(f"tape: {TAPE}  ({len(recs)} structurally OK packets)")

    fitB = fitA = 0
    segs = 0
    tags_b, counts_b = Counter(), Counter()
    val_min, val_max = None, None
    samples = []
    for r in recs:
        # rebuild the two segments the way tape_tool decodes them
        p = r.raw[16:]
        s1, s2 = u16(p, 16), u16(p, 18)
        for seg in (p[20:20 + s1], p[20 + s1:20 + s1 + s2]):
            if not seg:
                continue
            segs += 1
            if model_a(seg) is not None:
                fitA += 1
            got = model_b(seg)
            if got is not None:
                fitB += 1
                for tag, cnt, vals in got:
                    tags_b[tag] += 1
                    counts_b[cnt] += 1
                    for v in vals:
                        val_min = v if val_min is None else min(val_min, v)
                        val_max = v if val_max is None else max(val_max, v)
                if len(samples) < 6 and len(got) >= 3:
                    samples.append(got)

    print(f"segments tested            : {segs}")
    print(f"Model A (u16,u16)* fits    : {fitA}/{segs}  ({fitA/segs*100:.1f}%)   <- expected ~100%, non-discriminating")
    print(f"Model B (tag,cnt,u32*) fits: {fitB}/{segs}  ({fitB/segs*100:.1f}%)   <- the real test")
    if fitB:
        print(f"distinct tags              : {len(tags_b)}")
        print(f"count distribution         : {dict(counts_b.most_common(8))}")
        print(f"u32 payload range          : {val_min} .. {val_max}")
        print(f"top tags                   : {', '.join(f'0x{t:04x}x{c}' for t, c in tags_b.most_common(14))}")
        print()
        print("sample parse trees (tag, count, u32 payloads):")
        for got in samples:
            for tag, cnt, vals in got[:8]:
                vs = ", ".join(str(v) for v in vals[:6])
                extra = "" if len(vals) <= 6 else f" ...+{len(vals)-6}"
                print(f"    0x{tag:04x}  cnt={cnt:<3} [{vs}{extra}]")
            print("    ---")
        # coordinate hypothesis: u32 with a small high half (packed pair of u16s)
        packed = []
        for r in recs[:400]:
            p = r.raw[16:]
            s1, s2 = u16(p, 16), u16(p, 18)
            for seg in (p[20:20 + s1], p[20 + s1:20 + s1 + s2]):
                got = model_b(seg) if seg else None
                if not got:
                    continue
                for tag, cnt, vals in got:
                    for v in vals:
                        hi, lo = v >> 16, v & 0xFFFF
                        if hi not in (0, 0xFFFF) and lo not in (0, 0xFFFF):
                            packed.append((tag, hi, lo))
        if packed:
            print()
            print(f"values whose high 16 bits are neither 0 nor 0xFFFF: {len(packed)} "
                  f"(packed (u16,u16) candidates, e.g. coordinates)")
            for tag, hi, lo in packed[:6]:
                print(f"    tag 0x{tag:04x}: high={hi} low={lo}")
    print()
    print("VERDICT")
    print(" * Model B fitting 100% of segments with small, plausible counts would confirm the")
    print("   format in tools/records.py and mean 'key=value' patching is the WRONG mental model.")
    print(" * Model A can never fail, so it must not be used as evidence on its own.")


if __name__ == "__main__":
    main()
