#!/usr/bin/env python3
"""
tape_entity_decode.py - tie the tape's entity stream to the client's own creature dump.

The client writes per-creature diagnostics to
  %LOCALAPPDATA%\\WOLLAY\\CUBEWORLDOMEGA\\DIAGNOSTICS\\creatures-*.txt
with lines like
  slot=0 id= 4294967295 4294967295 598 0 ... controlled=1 ... life=500
  slot=3 id= 2068506 2262141 0 48   ... alive=1 ... life=<n>

That names the entity tuple (worldId, typeId, ?, instance), the player's identity, the
creature typeId shared by nearby monsters, and the LIFE field. This script searches the tape
for those identities and prints the bytes around them, annotated - which is how the tape's
per-entity fields (life, position, flags) get labels instead of guesses.

Usage: python tape_entity_decode.py [tape.hex] [--log <creatures-*.txt>]
"""
import glob
import os
import struct
import sys
from collections import Counter, defaultdict

sys.path.insert(0, r"C:\Users\User\Desktop\EXPERIMENTS\CWO\CWO\tools")
from tape_tool import load  # noqa: E402

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"
LOGDIR = os.path.join(os.environ.get("LOCALAPPDATA", ""), "WOLLAY", "CUBEWORLDOMEGA", "DIAGNOSTICS")


def latest_log():
    files = sorted(glob.glob(os.path.join(LOGDIR, "creatures-*.txt")), key=os.path.getmtime)
    return files[-1] if files else None


def parse_log(path):
    """slot -> dict of the fields the client reports (simulation line preferred)."""
    slots = {}
    for line in open(path, "r", encoding="utf-8", errors="replace"):
        m = line.strip()
        if m.startswith("slot="):
            parts = m.split()
            try:
                slot = int(parts[0].split("=")[1])
                ident = [int(x) for x in " ".join(parts[2:6]).split()]
            except Exception:
                continue
            slots.setdefault(slot, {})["id"] = ident
        elif " simulation " in m or "  simulation " in m:
            cur = None
            for s, d in slots.items():
                pass
            # attach to the most recently seen slot
            m2 = m.strip()
            for key in ("controlled", "life", "class", "flags", "model", "type"):
                mm = None
                for tok in m2.split():
                    if tok.startswith(key + "="):
                        mm = tok.split("=", 1)[1]
                        break
                if mm is not None and slots:
                    last = max(slots)
                    slots[last][key] = mm
    return slots


def main():
    tape = sys.argv[1] if len(sys.argv) > 1 and not sys.argv[1].startswith("--") else TAPE
    logpath = latest_log()
    for a in sys.argv[1:]:
        if a.startswith("--log="):
            logpath = a.split("=", 1)[1]
    print(f"tape: {tape}")
    print(f"client dump: {logpath}")

    # ---- what the client says about its entities
    ident = Counter()
    life = {}
    controlled = set()
    if logpath:
        for line in open(logpath, "r", encoding="utf-8", errors="replace"):
            if " id= " in line and line.strip().startswith("id=") is False:
                pass
        # simpler: scan every id= occurrence
        for line in open(logpath, "r", encoding="utf-8", errors="replace"):
            if "id=" in line and "id:" not in line:
                i = line.find("id=")
                tail = line[i + 3:].split()
                if len(tail) >= 4:
                    try:
                        t = tuple(int(x) for x in tail[:4])
                    except ValueError:
                        continue
                    if t != (0, 0, 0, 0):
                        ident[t] += 1
            for key in ("life=", "controlled="):
                if key in line:
                    j = line.find(key) + len(key)
                    val = line[j:].split()[0] if line[j:].split() else ""
                    if key == "life=":
                        try:
                            life[int(val)] = life.get(int(val), 0) + 1
                        except ValueError:
                            pass
    print()
    print("identities the client reports (worldId, typeId, ?, instance):")
    for t, c in ident.most_common(12):
        print(f"     {t}  x{c}")
    print(f"life values seen: {dict(sorted(life.items())[:12])}")

    # ---- search the tape for those identities
    recs = [r for r in load(tape) if r.ok]
    player = struct.pack("<IIII", 0xFFFFFFFF, 0xFFFFFFFF, 598, 0)
    types = {t[1] for t, _c in ident.most_common(8) if t[1] not in (0, 0xFFFFFFFF)}
    hits = Counter()
    examples = []
    for r in recs:
        b = r.raw
        for t in types:
            pat = struct.pack("<I", t)
            off = b.find(pat)
            if off >= 0:
                hits[t] += 1
                if len(examples) < 6:
                    examples.append((r.tick, off, t, b))
        if player in b:
            hits["PLAYER_TUPLE"] += 1
            if len(examples) < 8:
                examples.append((r.tick, b.find(player), "PLAYER", b))

    print()
    print("tape packets containing those identities:")
    for k, c in hits.most_common(10):
        print(f"    {k}: {c} packets")

    print()
    print("annotated context around each hit (16 bytes before -> 48 after), with 500 (0x1F4)")
    print("and 2262141 (0x22847D) marked, since the client calls those life and typeId:")
    for tick, off, tag, b in examples[:5]:
        lo = max(0, off - 16)
        seg = b[lo:off + 64]
        # annotate 4-byte little-endian words
        words = []
        for i in range(0, len(seg) - 3):
            v = int.from_bytes(seg[i:i + 4], "little")
            if v in (500,):
                words.append(f"life@+{i}: 500")
        print(f"  tick {tick} ({tag}) at payload offset {off}:")
        print(f"    {seg.hex(' ')}")
        marks = []
        for i in range(0, len(seg) - 3, 4):
            v = int.from_bytes(seg[i:i + 4], "little")
            if v == 2262141:
                marks.append(f"+{i}=typeId")
            elif v == 500:
                marks.append(f"+{i}=life")
            elif v == 4130:
                marks.append(f"+{i}=flags")
        if marks:
            print("    marks: " + ", ".join(marks))


if __name__ == "__main__":
    main()
