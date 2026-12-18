#!/usr/bin/env python3
"""sounds01.py - footstep RE round 1: find the audio engine + material->
footstep-sound mapping in cubeworld-avx2.dll.
 1. strings scan: audio-engine markers (fmod/wwise/xaudio), sound-event
    names (footstep/step/walk/material names)
 2. look for sound-event string tables and references to them"""
import re
import struct

DLL = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\854fba2e817ae6478ea684302947a49fe3db8babb8869de0d1ce06b04d9c668d\cubeworld-avx2.dll"
data = open(DLL, "rb").read()
print(f"dll size: {len(data)}")

# ASCII strings >= 5 chars
strs = []
for m in re.finditer(rb"[\x20-\x7e]{5,}", data):
    s = m.group().decode("ascii", "replace")
    strs.append((m.start(), s))
print(f"total strings: {len(strs)}")

pats = {
    "audio-engine": re.compile(r"fmod|wwise|ak_?sound|xaudio|Wwise|FMOD|irrKlang|openal|OpenAL", re.I),
    "footstep-ish": re.compile(r"foot|step_|_step|steps|walk|run_|landing|land_|jump", re.I),
    "material-ish": re.compile(r"grass|stone|wood|dirt|sand|snow|water|metal|gravel|glass|leaf|leaves|mud", re.I),
    "event-ish": re.compile(r"^(play|event|sfx|snd|sfx_|snd_)", re.I),
}
hits = {k: [] for k in pats}
for off, s in strs:
    for k, p in pats.items():
        if p.search(s):
            hits[k].append((off, s))

for k in pats:
    print(f"\n=== {k}: {len(hits[k])} hits ===")
    for off, s in hits[k][:60]:
        print(f"  {off:#010x}  {s[:100]}")
