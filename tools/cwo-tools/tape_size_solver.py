#!/usr/bin/env python3
"""
tape_size_solver.py - learn the per-id element size and close the decode to 100%.

Framing (from tape_models2.py): a segment is a sequence of
    (u16 id, u16 count, payload)
with Model B's payload = count * u32 fitting 65% of segments. The failures leave multiples
of 4 - i.e. for some ids the payload is not count*4 bytes.

This solves it as a constraint problem instead of guessing:
  1. start with every id using payload = 4 * count
  2. for each segment that fails, DFS over candidate payload sizes for the records on the
     failing path (at most MAX_DEV deviations), accepting any assignment that consumes the
     segment exactly
  3. vote: which label did each id need to make segments parse
  4. adopt the winners, repeat

A converged table (~100% fit, stable across passes) is the real framing - and that is what
turns "replay a recording" into "author a packet".
"""
import sys
from collections import Counter, defaultdict

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"
MAX_DEV = 2


def u16(b, o):
    return b[o] | (b[o + 1] << 8)


def label_size(label, cnt):
    if label == "0":
        return 0
    if label.startswith("x"):
        return int(label[1:]) * cnt
    return int(label)


def candidates(cnt):
    """Cheap, plausible payload sizes for a record with this count."""
    cands = ["x4", "x2", "x1", "x8", "0", "4", "8", "12", "16", "20", "24", "28", "32", "40", "48", "64"]
    out = []
    for c in cands:
        s = label_size(c, cnt)
        if s <= 4096 and c not in out:
            out.append(c)
    return out


def segments():
    segs = []
    for r in load(TAPE):
        if not r.ok:
            continue
        p = r.raw[16:]
        s1, s2 = u16(p, 16), u16(p, 18)
        for s in (p[20:20 + s1], p[20 + s1:20 + s1 + s2]):
            if s:
                segs.append(s)
    return segs


def walk(seg, table, votes=None, off=0, dev=0, used=()):
    """Parse under `table`; allow up to MAX_DEV deviations, voting for what worked."""
    n = len(seg)
    if off == n:
        if votes is not None:
            for i, lab, cnt in used:
                votes[i][lab] += 1
        return True
    if off + 4 > n:
        return False
    _id, cnt = u16(seg, off), u16(seg, off + 2)
    if cnt == 0 or cnt > 4096:
        return False
    pref = table.get(_id, "x4")
    order = [pref] + [c for c in candidates(cnt) if c != pref]
    for lab in order:
        size = label_size(lab, cnt)
        if off + 4 + size > n:
            continue
        if lab == pref:
            if walk(seg, table, votes, off + 4 + size, dev, used):
                return True
        elif dev < MAX_DEV:
            if walk(seg, table, votes, off + 4 + size, dev + 1, used + ((_id, lab, cnt),)):
                return True
    return False


def main():
    segs = segments()
    table = {}
    print(f"segments: {len(segs)}")
    print()
    for it in range(6):
        ok = 0
        votes = defaultdict(Counter)
        for s in segs:
            if walk(s, table, votes):
                ok += 1
        print(f"pass {it}: fit {ok}/{len(segs)} ({ok/len(segs)*100:.2f}%)")
        changed = 0
        for i, counter in votes.items():
            if not counter:
                continue
            win, n_win = counter.most_common(1)[0]
            if table.get(i) != win and n_win >= 2:
                table[i] = win
                changed += 1
        dev_ids = sorted(votes.items(), key=lambda kv: -sum(kv[1].values()))
        print(f"        {len(votes)} ids deviated from count*4; {changed} adopted into the table")
        if dev_ids:
            print("        deviation votes (id -> label:votes, top 12):")
            for i, counter in dev_ids[:12]:
                print(f"            0x{i:04x} -> " + ", ".join(f"{l}:{c}" for l, c in counter.most_common(4)))
        if changed == 0 and it > 0:
            print("        converged (no further changes)")
            break
        if ok == len(segs) and changed == 0:
            break

    print()
    print("LEARNED ELEMENT SIZES (ids whose payload is NOT count*4):")
    for i, lab in sorted(table.items(), key=lambda kv: kv[0]):
        if lab != "x4":
            print(f"    0x{i:04x}  payload = {label_size(lab,1)} B/unit  (label {lab})")
    if not table:
        print("    (none: every id uses count*4)")
    print()
    print("Sample record stream under the learned table:")
    for s in segs[:2]:
        off = 0
        print("   segment:")
        while off + 4 <= len(s):
            _id, cnt = u16(s, off), u16(s, off + 2)
            lab = table.get(_id, "x4")
            size = label_size(lab, cnt)
            vals = [int.from_bytes(s[off + 4 + 4 * k:off + 8 + 4 * k], "little")
                    for k in range(min(cnt, 4)) if off + 8 + 4 * k <= len(s)]
            print(f"      0x{_id:04x} cnt={cnt:<3} size={size:<4} lead={vals}")
            off += 4 + size


if __name__ == "__main__":
    main()
