#!/usr/bin/env python3
"""creature_census.py - are monster spawns deterministic?

Parses the client's rolling creature diagnostics
(%LOCALAPPDATA%\\WOLLAY\\CUBEWORLDOMEGA\\DIAGNOSTICS\\creatures-*.txt).
Each dump = many repetitions of the slot table, each with a time_ms= header.
Collects every SIMULATION snapshot as an observation (slot, time, identity tuple
worldId/typeId/?/instance, model, type, seeds, life, position), then answers:
  * within one session: same tuple -> stable seeds/position? (server-owned state)
  * across sessions/days: do the same tuples reappear at the same spots?
"""
import glob, os, re, sys
from collections import defaultdict
from datetime import datetime, timezone

LOGDIR = os.path.join(os.environ.get("LOCALAPPDATA", ""), "WOLLAY", "CUBEWORLDOMEGA", "DIAGNOSTICS")

SLOT_RE = re.compile(r"^slot=(\d+) id= (-?\d+) (-?\d+) (-?\d+) (-?\d+) gen=(\d+) revision=(\d+) active=(\d) alive=(\d)")
SIM_RE = re.compile(r"^simulation present=(\d) controlled=(\d) id= (-?\d+) (-?\d+) (-?\d+) (-?\d+) "
                    r"model=(-?\d+) type=(-?\d+) class=(-?\d+) flags=(-?\d+) seeds= (-?\d+) (-?\d+) (-?\d+) "
                    r"life=([-\d.e]+)")

def parse(path):
    """-> (observations, meta): every sim snapshot with its repetition time."""
    obs = []
    meta = {"multiplayer": None}
    cur, cur_t = None, None
    pending_sim = None
    for raw in open(path, "r", encoding="utf-8", errors="replace"):
        line = raw.rstrip("\n")
        s = line.strip()
        if s.startswith("time_ms="):
            m = re.match(r"time_ms=(\d+)", s)
            if m: cur_t = int(m.group(1))
            m = re.search(r"multiplayer=(\d+)", s)
            if m: meta["multiplayer"] = int(m.group(1))
            continue
        if s.startswith("slot="):
            m = SLOT_RE.match(s)
            if m:
                cur = {"slot": int(m.group(1)), "gen": int(m.group(6)), "revision": int(m.group(7)),
                       "active": int(m.group(8)), "alive": int(m.group(9))}
            continue
        if cur is None:
            continue
        m = SIM_RE.match(s)
        if m:
            pending_sim = {
                "slot": cur["slot"], "t": cur_t, "active": cur["active"], "alive": cur["alive"],
                "present": int(m.group(1)), "controlled": int(m.group(2)),
                "id": tuple(int(m.group(i)) for i in (3, 4, 5, 6)),
                "model": int(m.group(7)), "type": int(m.group(8)),
                "class": int(m.group(9)), "flags": int(m.group(10)),
                "seeds": (int(m.group(11)), int(m.group(12)), int(m.group(13))),
                "life": float(m.group(14)),
            }
            continue
        if line.startswith("  position") and pending_sim is not None:
            parts = line.split()
            try:
                pending_sim["position"] = tuple(round(float(x), 1) for x in parts[1:4])
            except ValueError:
                pending_sim = None
                continue
            obs.append(pending_sim)
            pending_sim = None
    return obs, meta

def is_creature(o):
    wid, tid, _, inst = o["id"]
    if wid == -1 and tid == -1:      # local player placeholder
        return False
    return True

def main():
    files = sorted(glob.glob(os.path.join(LOGDIR, "creatures-*.txt")), key=os.path.getmtime)
    print(f"{len(files)} dumps\n")
    per_file = {}
    for f in files:
        obs, meta = parse(f)
        cs = [o for o in obs if o["present"] and is_creature(o)]
        per_file[f] = (cs, meta, len(obs))
        stamp = int(os.path.basename(f).split("-")[1]) / 1000
        t = datetime.fromtimestamp(stamp, tz=timezone.utc)
        if cs:
            print(f"{t:%m-%d %H:%M}  sim={len(obs):3d} creatures={len(cs):3d} mp={meta['multiplayer']}"
                  f"  distinct_ids={len({c['id'] for c in cs})}")

    # ---- tuple stability: same identity tuple appearing in more than one file ----
    print("\n== identity tuple (worldId,typeId,?,instance) across dumps ==")
    by_id = defaultdict(list)
    for f, (cs, meta, _) in per_file.items():
        for c in cs:
            by_id[c["id"]].append((f, c, meta))
    multi = {k: v for k, v in by_id.items() if len({x[0] for x in v}) > 1}
    print(f"distinct tuples total={len(by_id)}, in >1 dump={len(multi)}")
    for k, v in sorted(multi.items(), key=lambda kv: -len({x[0] for x in kv[1]}))[:25]:
        files_n = len({x[0] for x in v})
        seeds = {x[1]["seeds"] for x in v}
        models = {x[1]["model"] for x in v}
        poss = sorted({x[1].get("position") for x in v}, key=str)
        types = {x[1]["type"] for x in v}
        print(f"  id={k} files={files_n} obs={len(v)} type={sorted(types)} model={sorted(models)}"
              f"\n     seeds_stable={len(seeds)==1} seeds={list(seeds)[:2]} pos={poss[:2]}")

    # ---- what do the id fields look like? ----
    print("\n== id anatomy (all creature observations) ==")
    all_cs = [c for cs, _, _ in per_file.values() for c in cs]
    wids = defaultdict(int); tids = defaultdict(int); insts = defaultdict(int)
    for c in all_cs:
        wids[c["id"][0]] += 1; tids[c["id"][1]] += 1; insts[c["id"][3]] += 1
    print(f"worldId distinct={len(wids)}: {sorted(wids.items())[:10]}")
    print(f"typeId  distinct={len(tids)}: {sorted(tids.items())[:10]}")
    print(f"instance distinct={len(insts)}: {sorted(insts.items())[:16]}")
    print(f"total creature observations: {len(all_cs)}")

if __name__ == "__main__":
    main()
