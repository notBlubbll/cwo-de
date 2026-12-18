#!/usr/bin/env python3
"""extract_ctx.py - print context around key protocol strings in the game DLL."""
import re
import sys

DLL = r"C:\Users\User\AppData\Local\com.wollay.launcher\games\cube-world-omega\beta\releases\47bd7722a39585a1d1e46cfff552cf1e825e06a14c88bded18a0a6ca6465e542\cubeworld-avx2.dll"
data = open(DLL, "rb").read()

KEYS = [
    b"[Connection] event=",
    b"friend_check",
    b"Invalid friends response",
    b"FRIENDS SERVICE BUSY",
    b"Friends are busy",
    b"wollay-game-",
    b"online=",
    b"Friends are not enabled",
    b"Friends unavailable",
    b"Friends' layer is full",
    b"friend list is full",
    b"friend request limit",
    b"Block this account",
    b"friend=",
    b"event=",
    b"FRIEND",
    b"friends_response",
    b"friend_response",
    b"presence",
]

seen_spans = []
for key in KEYS:
    start = 0
    while True:
        i = data.find(key, start)
        if i < 0:
            break
        lo = max(0, i - 200)
        hi = min(len(data), i + 300)
        # merge overlapping
        if seen_spans and lo <= seen_spans[-1][1]:
            seen_spans[-1] = (seen_spans[-1][0], max(seen_spans[-1][1], hi))
        else:
            seen_spans.append((lo, hi))
        start = i + 1

print(f"{len(seen_spans)} context blocks\n")
for idx, (lo, hi) in enumerate(seen_spans[:40]):
    chunk = data[lo:hi]
    txt = "".join(chr(c) if 32 <= c < 127 else ("\n" if c == 0 else ".") for c in chunk)
    print(f"===== block {idx} @ 0x{lo:x} (len {hi-lo}) =====")
    print(txt)
    print()
