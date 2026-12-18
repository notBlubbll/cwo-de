#!/usr/bin/env python3
"""spawn_determinism.py - the cross-session spawn comparison.

Session A (wire+client): the TAPE session (Oct 14 13:31 UTC, dump creatures-1791984663808).
Session B..N: later client dumps (Oct 15, 17, 19, 21 - production sessions, no wire).

For every session: census the creature identity tuples (zone worldId x typeId, X, instance)
+ seeds + model + life + position. Then:
  1. same-session validation: every tape wire creature group must match an Oct-14 dump tuple
     (identity + seeds) -> proves the wire layout mapping.
  2. cross-session: which ZONES repeat? for repeating zones: same creature type/model family
     but different seeds -> layout deterministic, appearance re-rolled per session.
  3. the instance field: client instance vs wire record values (find which record carries it).
"""
import glob, os, re, struct
from collections import defaultdict
from datetime import datetime, timezone

TAPE = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\run-emu\tape.hex"
LOGDIR = os.path.join(os.environ.get("LOCALAPPDATA", ""), "WOLLAY", "CUBEWORLDOMEGA", "DIAGNOSTICS")
OCT14 = os.path.join(LOGDIR, "creatures-1791984663808-3184-3123379-auto.txt")

SLOT_RE = re.compile(r"^slot=(\d+) id= (-?\d+) (-?\d+) (-?\d+) (-?\d+) gen=(\d+) revision=(\d+) active=(\d) alive=(\d)")
SIM_RE = re.compile(r"^simulation present=(\d) controlled=(\d) id= (-?\d+) (-?\d+) (-?\d+) (-?\d+) "
                    r"model=(-?\d+) type=(-?\d+) class=(-?\d+) flags=(-?\d+) seeds= (-?\d+) (-?\d+) (-?\d+) "
                    r"life=([-\d.e]+)")

def parse_dump(path):
    obs, cur, cur_t, pend = [], None, None, None
    for raw in open(path, "r", encoding="utf-8", errors="replace"):
        line = raw.rstrip("\n"); s = line.strip()
        if s.startswith("time_ms="):
            m = re.match(r"time_ms=(\d+)", s)
            if m: cur_t = int(m.group(1))
            continue
        m = SLOT_RE.match(s)
        if m:
            cur = int(m.group(1)); continue
        m = SIM_RE.match(s)
        if m:
            pend = {"slot": cur, "t": cur_t,
                    "id": tuple(int(m.group(i)) for i in (3, 4, 5, 6)),
                    "model": int(m.group(7)), "type": int(m.group(8)),
                    "life": float(m.group(14)),
                    "seeds": (int(m.group(11)), int(m.group(12)), int(m.group(13)))}
            continue
        if line.startswith("  position") and pend is not None:
            parts = line.split()
            try:
                pend["position"] = tuple(round(float(x), 1) for x in parts[1:4])
            except ValueError:
                pend = None; continue
            obs.append(pend); pend = None
    return [o for o in obs if o["id"][0] != -1 or o["id"][1] != -1]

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

def tape_creatures():
    """every identity-bearing record group in the tape, keyed by (worldId, typeId)."""
    zones = defaultdict(list)   # (wid, tid) -> [(tick, tag, at, vals, group)]
    for line in open(TAPE, "r", encoding="utf-8", errors="replace"):
        parts = line.split()
        if len(parts) < 3: continue
        tick = int(parts[0])
        raw = bytes.fromhex(parts[2])
        recs = list(walk(raw))
        for j, (tag, at, vals) in enumerate(recs):
            if len(vals) >= 2 and vals[0] > 100000 and vals[1] > 100000 and tag != 0x459E:
                # candidate identity pair: two large u32s riding a record
                group = recs[max(0, j - 1):j + 6]
                zones[(vals[0], vals[1])].append((tick, tag, at, vals, group, len(raw)))
            elif tag == 0x459E and len(vals) >= 6 and vals[0] > 100000 and vals[1] > 100000:
                group = recs[max(0, j - 1):j + 6]
                zones[(vals[0], vals[1])].append((tick, tag, at, vals, group, len(raw)))
    return zones

def main():
    # ---- Oct-14 dump (tape session) ----
    d14 = parse_dump(OCT14)
    from collections import Counter
    tuples14 = {}
    for o in d14:
        tuples14.setdefault(o["id"], o)
    print(f"Oct-14 dump (tape session): {len(d14)} observations, {len(tuples14)} distinct tuples")
    for tid, o in sorted(tuples14.items()):
        print(f"   id={tid} model={o['model']} type={o['type']} life={o['life']:.0f} seeds={o['seeds']}")

    # ---- tape wire census ----
    zones = tape_creatures()
    print(f"\ntape identity-pair zones: {len(zones)}")
    for z, lst in sorted(zones.items()):
        ticks = sorted({t for t, *_ in lst})
        tags = Counter(tag for _, tag, *_ in lst)
        # keep one representative group with a rich layout
        best = max(lst, key=lambda x: len(x[4]))
        print(f"  zone {z}: {len(lst)} wire hits ticks {ticks[:6]}{'...' if len(ticks) > 6 else ''} tags={dict(tags)}")
        for tag, at, vals in best[4]:
            vs = " ".join(str(v) for v in vals[:6])
            print(f"      0x{tag:04X} cnt={len(vals)} {vs}")

    # ---- cross-session zone census from ALL dumps ----
    print("\n== zone (worldId,typeId) per dump session ==")
    files = sorted(glob.glob(os.path.join(LOGDIR, "creatures-*.txt")), key=os.path.getmtime)
    zone_by_file = {}
    for f in files:
        obs = parse_dump(f)
        zs = defaultdict(set)
        for o in obs:
            zs[(o["id"][0], o["id"][1])].add((o["id"], o["seeds"]))
        zone_by_file[f] = zs
        t = datetime.fromtimestamp(int(os.path.basename(f).split("-")[1]) / 1000, tz=timezone.utc)
        if zs:
            print(f"  {t:%m-%d %H:%M}  zones={len(zs)}")
            for z, members in sorted(zs.items()):
                print(f"      zone {z}: {len(members)} creature(s) instance={sorted(m[0][3] for m in members)}")

    # ---- the determinism verdict table ----
    print("\n== zones appearing in more than one session ==")
    z_sessions = defaultdict(list)
    for f, zs in zone_by_file.items():
        t = datetime.fromtimestamp(int(os.path.basename(f).split("-")[1]) / 1000, tz=timezone.utc)
        for z in zs:
            z_sessions[z].append((t, f, zs[z]))
    for z, sessions in sorted(z_sessions.items(), key=lambda kv: -len(kv[1])):
        if len(sessions) < 2: continue
        print(f"  zone {z}: {len(sessions)} sessions {[str(s[0])[:16] for s in sessions]}")
        for t, f, members in sessions:
            for (tid, seeds) in sorted(members):
                print(f"      {t:%m-%d %H:%M}  inst={tid[3]:>3} X={tid[2]} seeds={seeds}")

if __name__ == "__main__":
    main()
