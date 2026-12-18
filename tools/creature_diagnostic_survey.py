"""Summarize remote world actors from stock 0.2.5 F9 creature reports, offline.

    python tools/creature_diagnostic_survey.py creatures-...-F9.txt [more.txt ...]

Writes one JSON object per actor, per report, to stdout. Use --same-session
with consecutive reports from one uninterrupted roster visit to compare movement
and skills. The stock report's compact history has visibility flags but no XYZ;
position samples come from the detailed snapshots only.
"""

import argparse
import json
import math
import re
from pathlib import Path


IDENTITY = re.compile(r"\bid= (\d+) (\d+) (\d+) (\d+)(?: |$)")
SEEDS = re.compile(r"\bseeds= (\d+) (\d+) (\d+)(?: |$)")


def fields(line):
    return dict(token.split("=", 1) for token in line.split() if "=" in token)


def identity(line):
    match = IDENTITY.search(line)
    return tuple(map(int, match.groups())) if match else None


def report_samples(path):
    """Only associate received and simulated states when their bindings agree."""
    frame = slot = actor_id = received = layer = None
    with path.open(encoding="utf-8-sig", errors="replace") as report:
        for number, raw in enumerate(report, 1):
            line = raw.strip()
            if line.startswith("time_ms="):
                meta = fields(line)
                frame = int(meta["time_ms"]) if meta.get("replication_protocol") == "27" and meta.get("online") == "1" else None
                slot = layer = received = None
            elif line.startswith("slot="):
                meta = fields(line)
                actor_id = identity(line)
                slot = layer = received = None
                if frame is not None and meta.get("active") == "1" and actor_id and all(0 < c <= 0x3fffff for c in actor_id[:2]):
                    index = int(meta["slot"])
                    if 1 <= index <= 32:
                        slot = (index, int(meta["gen"]))
            elif slot and line.startswith(("received ", "simulation ")):
                layer = None
                meta = fields(line)
                seeds = SEEDS.search(line)
                if meta.get("present") != "1" or identity(line) != actor_id or not seeds:
                    continue
                form = tuple(int(meta[k]) for k in ("type", "class", "model")) + tuple(map(int, seeds.groups()))
                if line.startswith("received "):
                    received = form
                    source = "received"
                else:
                    if received != form:
                        continue
                    source = "simulation"
                layer = (source, form, meta)
            elif slot and layer and line.startswith("position "):
                source, form, meta = layer
                layer = None
                parts = line.split()
                xyz = tuple(map(float, parts[1:4]))
                life = float(meta["life"])
                if len(xyz) == 3 and all(math.isfinite(v) for v in (*xyz, life)):
                    sample = {"report": path.name, "time_ms": frame, "line": number, "xyz": xyz, "controlled": meta["controlled"] == "1",
                              "flags": int(meta["flags"]), "skill": int(meta["skill"]), "life": life}
                    yield (actor_id, slot, form), source, sample
            else:
                layer = None


def summarize(samples):
    ordered = sorted(samples.values(), key=lambda item: item["time_ms"])
    placed = [s for s in ordered if s["xyz"][2] >= 1]
    travel = None
    if len(placed) >= 2:
        start = placed[0]["xyz"]
        travel = round(max(math.dist(start[:2], s["xyz"][:2]) for s in placed), 4)
    changes = [{"from": before["skill"], "to": after["skill"], "report": after["report"],
                "time_ms": after["time_ms"], "line": after["line"]}
               for before, after in zip(ordered, ordered[1:]) if before["skill"] != after["skill"]]
    return {
        "snapshots": len(ordered), "first": ordered[0], "last": ordered[-1],
        "max_xy_from_first_grounded": travel,
        "observed_skills": sorted({s["skill"] for s in ordered}),
        "skill_changes_between_samples": changes,
        "observed_flags": sorted({s["flags"] for s in ordered}),
        "life_range": [min(s["life"] for s in ordered), max(s["life"] for s in ordered)],
    }


def summarize_reports(reports):
    actors = {}
    for report in reports:
        for key, source, sample in report_samples(report):
            actors.setdefault(key, {}).setdefault(source, {})[sample["time_ms"]] = sample
    for (actor_id, (slot, generation), form), layers in sorted(actors.items()):
        yield {"id": actor_id, "slot": slot, "generation": generation,
               "type": form[0], "class": form[1], "model": form[2], "seeds": form[3:],
               **{name: summarize(samples) for name, samples in layers.items()}}


def check_session(reports, parser):
    pid = None
    headers = set()
    for path in reports:
        match = re.fullmatch(r"creatures-\d+-(\d+)-\d+-(?:F9|auto)\.txt", path.name)
        if not match or (pid is not None and pid != match[1]):
            parser.error("--same-session requires stock filenames from the same game process")
        pid = match[1]
        with path.open(encoding="utf-8-sig", errors="replace") as src:
            header = fields(next((line for line in src if line.startswith("time_ms=")), ""))
        if header.get("online") != "1" or header.get("replication_protocol") != "27":
            parser.error(f"{path.name}: not an online protocol-27 snapshot")
        headers.add(tuple(int(header[k]) for k in ("time_ms", "remote_sequence", "world_tick")))
    timeline = sorted(headers)
    for before, after in zip(timeline, timeline[1:]):
        if before[0] == after[0] or after[1] < before[1] or after[2] < before[2]:
            parser.error("the reports contain conflicting times or a world/session reset")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--same-session", action="store_true", help="group only reports known to be from one uninterrupted world visit")
    parser.add_argument("reports", nargs="+", type=Path)
    args = parser.parse_args()
    if args.same_session:
        check_session(args.reports, parser)
    groups = [args.reports] if args.same_session else ([p] for p in args.reports)
    for group in groups:
        for result in summarize_reports(group):
            print(json.dumps(result, allow_nan=False))


if __name__ == "__main__":
    main()
