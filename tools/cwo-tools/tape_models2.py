#!/usr/bin/env python3
"""
tape_models2.py - find the framing model that fits ~100% of the tape's segments.

Model B (id, count, count*u32) fits 62.5% with leftovers that are ALWAYS multiples of 4,
so element size is not uniformly 4. Candidate framings for (u16 id, u16 X, payload):

    B   (id, count, count * u32)        - tools/records.py
    C1  (id, nbytes, nbytes)            - X is a BYTE LENGTH, payload opaque
    C2  (id, nbytes, nbytes)  where payload is itself records (nesting)
    C3  (id, count, count * u16)
    C4  (id, count, count * u8)

A model that consumes every segment exactly is the answer; the fit rate per packet family
(step 3 vs the "IA" family) is reported separately in case they differ.
"""
import sys
from collections import Counter

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"


def u16(b, o):
    return b[o] | (b[o + 1] << 8)


def fits(seg, mode, depth=0):
    """Walk the segment under `mode`; True if it consumes exactly."""
    off = 0
    n = len(seg)
    guard = 0
    while off + 4 <= n:
        if guard > 500:
            return False
        guard += 1
        _id, x = u16(seg, off), u16(seg, off + 2)
        if mode == "B":
            if x == 0 or off + 4 + 4 * x > n:
                return False
            off += 4 + 4 * x
        elif mode == "C1":
            if off + 4 + x > n or x == 0:
                return False
            off += 4 + x
        elif mode == "C2":
            if off + 4 + x > n or x == 0:
                return False
            body = seg[off + 4:off + 4 + x]
            if len(body) % 4 or (len(body) >= 4 and not fits(body, "C2", depth + 1)
                                 and not fits(body, "B", depth + 1)
                                 and not fits(body, "C1", depth + 1)):
                return False
            off += 4 + x
        elif mode == "C3":
            if x == 0 or off + 4 + 2 * x > n:
                return False
            off += 4 + 2 * x
        elif mode == "C4":
            if x == 0 or off + 4 + x > n:
                return False
            off += 4 + x
    return off == n and guard > 0


def main():
    recs = [r for r in load(TAPE) if r.ok]
    fams = {"step3": [], "IA": []}
    for r in recs:
        p = r.raw[16:]
        s1, s2 = u16(p, 16), u16(p, 18)
        segs = [s for s in (p[20:20 + s1], p[20 + s1:20 + s1 + s2]) if s]
        key = "IA" if r.tag == b"\x49\x41\x00" else "step3"
        fams[key].extend(segs)

    print(f"segments: step3={len(fams['step3'])}  IA={len(fams['IA'])}")
    print()
    print(f"{'model':<6} {'step3 fit':>18} {'IA fit':>18}")
    best = None
    for mode, label in (("B", "id,cnt,u32*"), ("C1", "id,nbytes,bytes"),
                        ("C2", "id,nbytes,nested"), ("C3", "id,cnt,u16*"),
                        ("C4", "id,cnt,u8*")):
        row = []
        for fam in ("step3", "IA"):
            segs = fams[fam]
            k = sum(1 for s in segs if fits(s, mode))
            row.append(f"{k}/{len(segs)} ({k/len(segs)*100:.1f}%)")
        print(f"{label:<18} {row[0]:>18} {row[1]:>18}")
        if best is None or mode == "C1":
            pass
    print()
    print("Reading: whichever model consumes BOTH families exactly is the framing. If none")
    print("does, the segments are heterogeneous (a per-id field layout), which would have to")
    print("come from the client - and the earlier scan showed no id table in the binary, so")
    print("the layout must be positional/derived rather than declared.")


if __name__ == "__main__":
    main()
