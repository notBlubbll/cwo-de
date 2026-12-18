# G6 part 1 — road-seam table + DATs dumped (self-scan, 2026-12-05)

The qwen batch for this wave died in a provider-wide 502 outage; this dump ran in the
primary session (`re\g6_selfscan.py`).

## The seven named DATs (read from the pinned DLL)

| VA | qword bytes | f32 pair | Note |
|---|---|---|---|
| `0x180502364` | `00ff7f47 00008042` | (65535.0, 64.0) | 65535 = u16 max |
| `0x180513278` | `80ff7f47 00807f43` | (65535.5, 255.5) | **the /65535 and /255 rounding pair** (float-round idiom) |
| `0x18051327c` | `00807f43 00000000` | (255.5, 0.0) | the /255 rounding constant |
| `0x1804fb290` | `0000803f 00000000` | (1.0, 0.0) | known constant |
| `0x18051f580` | `db0fc940 00005c42` | (6.283185, 55.0) | **2π** + 55.0 |
| `0x1804fbfd0` | `3333333f cdcc4c3f` | (0.7, 0.8) | known pair |
| `0x1804fe9c4` | `3333b33e 00000000` | (0.35, 0.0) | blend weight |

## linkPath table `0x510274` — classification (this corrects the register's assumption)

The table is **not** a flat geometry/coordinate table (0/64 values are `.text` RVAs).
It is a **mixed record array** of small counts, tagged pointers and data pointers:

- Repeated `{0x00000001, 0x801b3xxx}` pairs at entries 16–31 and 56–63, where the
  `0x80…` top bit is a tag and `0x1b3xxx` **is** a `.text` RVA
  (`0x801b3930` → `0x1801b3930`, `0x801b3950` → `0x1801b3950`, … adjacent to the
  known `FUN_1801b3e10` family) — i.e. an adjacency-list shape {count, code target}.
- `.rdata`-range pointers `0x593580`, `0x593740` and near-table pointers
  `0x510278`, `0x510290`, `0x5102f0`, `0x510308`, `0x510318`, `0x510330`
  (the 0x510xxx values are RVAs into the table's own neighbourhood → linked-record
  structure).
- Counts/selectors interleaved (`0x40`, `0x02`, `0xffffffff`, `0x01`, zeros).

**Interpretation (UNCONFIRMED beyond the shape):** linkPath at 0x510274 is a
graph/record structure (tagged code targets + data links + counts), consistent with a
road link/path chooser — but no geometry table. The corridor geometry must come from
the code targets, not this array.

## Still open for G6 (next steps, precise)

1. Disassemble the chooseLinkEnd family (callers of the 0x1801b3xxx targets above —
  `FUN_1801b3930`/`FUN_1801b3950`/`0x1801b39a0`-family) and record per-branch which
  table slot and which constants (`0x180513278`'s 65535.5/255.5 rounding pair, the
  2π at `0x18051f580`) feed the corridor geometry.
2. Re-derive the cross-street scoring loop from `re\decomp\FUN_1801b3e10.condensed.c`
   (the cited-but-not-re-derived F:145-146 claim).
3. The register's "seven DATs never dumped" claim is now closed — they are the values
   in the table above.