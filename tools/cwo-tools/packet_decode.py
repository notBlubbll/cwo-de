#!/usr/bin/env python3
"""packet_decode.py - Cube World Omega UDP decoder, 40-byte-header edition.

Sources of truth: CWO/.opencode-findings/udp-wire-protocol.md (677k live packets,
closed threads) + CWO/README-RESUME.md. The old pos-x?/pos-y? names for 0x0351/
0x0355 are GONE (0 appearances in 30k s2c lines); the tag table below is
re-derived from the live census, '?' marks live-suspected, unverified names.

03-stream header map (verified: [12:14]==len-16 on 149129/149129 packets):

  [0]      0x03
  [1:4]    subtype = STREAM SELECTOR: ffffff main drip (41.5%), 000000 baseline
           (17%), b82e00 anim-triple stream, 0b0000 bulk-upload (control kinds),
           0c0000 3-min mode, 140000/150000/160000 majors, 4b0000/454e00/4e0000/
           494100/594100/500000 s2c event majors, 859ce3/cbcbc2 per-session keys.
  [4:8]    tick u32 LE (sender's own tick)
  [8:12]   (u16a, u16b) pair: routine (0,1); chains (0,1)->(1,2)->(2,3);
           bulk classes b=8/10 with a=counter
  [12:14]  paylen u16 == len-16; record stream = [36, 36+paylen)
  [14:16]  kind flags: 0 routine (~93%); 0x095C s2c-tick; 0x100 c2s entity batch;
           0x4093 c2s control bulk; 1/46/65535/52824 rare control
  [16:20]  own id  (SENDER: c2s = client id, s2c = server id)
  [20:24]  peer id (the other side; 00000000 pre-assign)
  [24:26]  nonce16: uniform-random per packet (s2c always; c2s bulk zeros it)
  [26:30]  o32 = (ID << 10) | SUB.  s2c: ID = packet SERIAL (monotonic) -
           gaps 64 / 128 = double-sent bursts, 0 = same-packet retry, resets.
           c2s: ID = batch id (tick-contiguous hot values). SUB: 0 routine,
           1023 ENDS a batch, small {1,4,14,37,46,164,450,580} open sub-channels.
  [30:32]  subkind2 (0 default, independent axis from kind)
  [32:36]  first-record preface (slot1 class {0 entity, 8, 12, 0xB810},
           slot2 = first-record byte need 4+cnt*4; slot2=0 -> need=slot1)

Records: (u16 tag, u16 cnt, cnt*u32 LE) walking from 36. Strings ride as u32
pairs NUL-padded ASCII. Floats are f32 in u32 lanes. Packed words: (X<<16)|1
and 0c81 = k<<16|tag; 0x0a79/0a7c/0a7d/0a85 carry MIXED f32+u32 in one record.

Channels: f0x session handshake, 0xEF 272B session-control, 1B 0x02 keepalive.

Usage:
  python packet_decode.py census [tape.hex]     top tags + string tags
  python packet_decode.py pkt <hex>             decode one packet (records+header)
  python packet_decode.py hdr <hex>             header fields only
  python packet_decode.py log <relay.jsonl> [n] decode capture/relay JSONL rows
"""
import struct, sys, json
from collections import Counter

# ----------------------------------------------------------------------
# tag table (live census derived; NOTHING named on 0 appearances in prod)
#
# DECOMPILED GROUND TRUTH (cubeworld-avx2.dll, build 69bc9c7e, Ghidra CWO69):
#  * Record tag addressing is (block << 6) | varIdx:
#      0x0174 = blk5/var52 (name), 0x0178 = blk5/var56 (level);
#      roster rows blk304: 0x4c22 v34 name / 0x4c26 v38 level /
#      0x4c28 v40 flag, 0x4c2a v42 name / 0x4c2e v46 level / 0x4c30 v48;
#      new-build sheet rows blk313 (0x4e62/0x4e6a family) use the SAME
#      var layout as blk304 (name v34, level v38...). Unknown tags render
#      as b<block>v<var> in one_line().
#  * plasma::character_slot_widget (FUN_18021f040 ctor, FUN_18021f8b0
#    render, xrefs to the "EMPTY SLOT" string at 0x18048082d):
#      8 character slots, stride 0x20 per slot, char* name at slot+0x10,
#      int level at slot+0x18; level == 0 renders the literal "EMPTY SLOT"
#      (10 chars, font-blitted in-loop), level != 0 renders the name.
#      This is the gate the blank char block relies on.
# ----------------------------------------------------------------------
TAG_NAMES = {
    # control grammar (kind=16531 bulk + opening `000000` stream)
    0x0000: 'ctl-0/open', 0x0003: 'ctl-session-magic', 0x0006: 'ctl-const-1',
    0x000d: 'ctl-bitmask', 0x0012: 'ctl-counter', 0x0020: 'terminator',
    0x002c: 'mask', 0x2594: 'session-const', 0x459b: 'odometer',
    0x45a3: 'bulk-const', 0x0173: 'dir-const', 0x0014: 'enum-0-5',
    # entity / character block (session-open roster, tape ticks 102-105)
    0x0011: 'subject-id', 0x0146: 'char-head-const', 0x014a: 'roster-slot',
    0x016b: 'char-id', 0x0174: 'entity-name', 0x0178: 'entity-level',
    # charlist roster rows blk304 (slot widget: name v34, level v38, flag v40)
    0x4c22: 'roster-name-1', 0x4c26: 'roster-level-1', 0x4c2a: 'roster-name-2',
    0x4c2e: 'roster-level-2', 0x4c28: 'roster-flag-1', 0x4c30: 'roster-flag-2',
    # new-build sheet rows blk313 (same var layout as blk304; cap-1235 ticks 14-16)
    0x4e62: 'sheet-name-a', 0x4e66: 'sheet-level-a', 0x4e68: 'sheet-mid-a',
    0x4e6a: 'sheet-name-b', 0x4e6e: 'sheet-level-b', 0x4e70: 'sheet-flag-b',
    # new-build odd flag family blk5 vars 7..41 (cap-1235 sheet, step 2)
    0x0147: 'sheet-flag-odd',
    # small-int profiles / codes
    0x0013: 'int-volatile', 0x0017: 'strict-scalar', 0x001a: 'pos-record?',
    0x0018: 'str-code', 0x001c: 'str-code', 0x0021: 'activity-counter',
    0x001f: 'activity-burst', 0x0026: 'packed-word', 0x0028: 'str-code',
    0x002a: 'action-enum', 0x002b: 'action-enum', 0x013a: 'enum-85-105',
    0x010a: 'small-profile', 0x0165: 'tick-stamp',
    # bulk machinery
    0x010c: 'bulk-b8-marker', 0x0119: 'bulk-b10-marker',
    0x0c81: 'bulk-coeff(dual)', 0x70be: 'bulk-marker', 0x70bf: 'bulk-marker',
    0xb80f: 'blob-upload', 0x2004: 'climbing-counter', 0x0b80e: 'chat-candidate',
    # float crew (spatial/state, 0-30 space, glide)
    0x0155: 'travel-a', 0x0259: 'travel-b', 0x035d: 'travel-c',
    0x0461: 'angle-ish', 0x0565: 'mana?', 0x0566: 'hybrid', 0x0669: 'char-stat',
    0x066d: 'input-active', 0x076d: 'spatial', 0x0871: 'spatial',
    0x0975: 'spatial', 0x1091: 'spatial', 0x0b7d: 'dir-split',
    # int / mixed action tags
    0x0a79: 'mixed-glide/rocket', 0x0a7c: 'mixed-triple', 0x0a7d: 'mixed-pair',
    0x0a85: 'mixed-volatile', 0x0a7e: '0d0000-channel', 0x0b8a: 'int-both',
    0x0db4: 'int-s2c', 0x495e: 'int-small', 0x1199: 'int-clusters',
    0x025d: 'bitfield?', 0x025e: 'int-crew', 0x0265: 'bitfield?',
    0x0266: 'int-crew', 0x0356: 'int-crew', 0x0361: 'int-crew',
    0x0369: 'int-crew', 0x0465: 'bitfield?', 0x046d: 'bitfield?',
    0x0471: 'int-crew', 0x0569: 'int-crew', 0x0571: 'int-crew',
    # snapshots / snaps
    0x4c6d: 'snap-packed', 0x4c7a: 'snap-hdr', 0x4c87: 'snap-hdr2',
    0x5122: 'snap-uid-frag', 0x5182: 'snap-uid', 0x4c94: 'snap-misc',
    # 0d0000 full-state snapshot channel (live experiment 02:36)
    0x0771: '0d0000-channel', 0x0779: '0d0000-channel',
    0x0978: '0d0000-channel', 0x097a: '0d0000-channel',
    # opaque blobs (never strings, never chat)
    0x0810: 'blob', 0x0b7c: 'blob', 0x0d32: 'blob', 0x0ee8: 'blob',
    0x109e: 'blob', 0x1254: 'blob',
    # legacy-tape families (tape_44064 census, older build shape) - live
    # tags, names guessed from pairing, '?' = unverified
    0x0149: 'state-crew?', 0x0351: 'legacy-pos?', 0x0355: 'legacy-pos2?',
    0x0455: 'legacy-crew?', 0x0459: 'rot?', 0x0559: 'hp-crew?', 0x055d: 'res-crew?',
    0x065d: 'buff-group?', 0x0661: 'cooldown?', 0x0761: 'crew-x?',
    0x0568: 'slot-flag?', 0x056a: 'slot-flag2?', 0x0560: 'speed?',
    0x0362: 'int-crew', 0x015a: 'int-crew', 0x044c: 'int-small',
}

# value[0] is a float-domain f32 for these Tags (c2s live state; s2c echoes
# int codes for the same tag - dual-use picked up by magnitude check)
FLOAT_TAGS = {
    0x0155, 0x0259, 0x035d, 0x0461, 0x0565, 0x0669, 0x076d, 0x0871,
    0x0975, 0x1091, 0x0b7d, 0x0c81, 0x0017, 0x000f, 0x066d,
    # legacy-tape crews (guarded by the plausibility check per word)
    0x0149, 0x0351, 0x0355, 0x0455, 0x0459, 0x0559, 0x055d, 0x065d,
    0x0661, 0x0761, 0x0560,
}

# tags whose records mix f32 + u32 words in one value list
MIXED_TAGS = {0x0a79, 0x0a7c, 0x0a7d, 0x0a85}

# tags that carry short NUL-padded strings in their value lanes
STR_TAGS = {0x0174, 0x4c22, 0x4c2a, 0x4e62, 0x4e6a, 0x0028, 0x0021, 0x0018, 0x001c}

# opaque blob tags: strings inside are structural, never chat
BLOB_TAGS = {0x0016, 0x0810, 0x0b7c, 0x0d32, 0x0ee8, 0x109e, 0x1254,
             0x5122, 0x5182, 0xb80f}


def tag_name(t):
    return TAG_NAMES.get(t, '')


def tag_addr(t):
    """Decompiled record-tag addressing: tag = (block << 6) | var."""
    return t >> 6, t & 0x3f


def u16(b, i):
    return int.from_bytes(b[i:i + 2], 'little')


def u32(b, i):
    return int.from_bytes(b[i:i + 4], 'little')


def parse_hdr(b):
    """Verified field-by-field header decode of a 03 datagram (any length >= 2)."""
    if len(b) < 2 or b[0] != 0x03:
        return None
    h = {'len': len(b), 'sub': '%02x%02x%02x' % (b[1], b[2], b[3])}
    if len(b) >= 8:
        h['tick'] = u32(b, 4)
    if len(b) >= 12:
        h['ab'] = [u16(b, 8), u16(b, 10)]
    if len(b) >= 14:
        h['paylen'] = u16(b, 12)
        if h['len'] >= 16:
            h['paylen_ok'] = (h['paylen'] == h['len'] - 16)
    if len(b) >= 16:
        h['kind'] = u16(b, 14)
    if len(b) >= 24:
        h['own'] = b[16:20].hex()
        h['peer'] = b[20:24].hex()
    if len(b) >= 26:
        h['nonce'] = u16(b, 24)
    if len(b) >= 30:
        o32 = u32(b, 26)
        h['o32'] = o32
        h['o32_id'] = o32 >> 10          # s2c: packet serial; c2s: batch id
        h['o32_sub'] = o32 & 0x3FF       # 0 routine / 1023 batch-end / small = open
    if len(b) >= 32:
        h['subkind2'] = u16(b, 30)
    if len(b) >= 36:
        h['preface'] = [u16(b, 32), u16(b, 34)]    # slot1 class / slot2 byte-need
    return h


def walk_records(b, base=36):
    """Yield (tag, cnt, vals, raw). Stops on desync."""
    i, end = base, len(b)
    while i + 4 <= end:
        tag = u16(b, i)
        cnt = u16(b, i + 2)
        need = 4 + cnt * 4
        if cnt == 0 or cnt > 64 or i + need > end:
            return
        raw = b[i + 4:i + need]
        vals = list(struct.unpack('<%dI' % cnt, raw)) if cnt else []
        yield tag, cnt, vals, raw
        i += need


def rec_string(raw):
    s = raw.rstrip(b'\x00')
    if b'\x00' in s:
        return None  # embedded NULs: binary, never chat/names
    if all(32 <= c < 127 for c in s):
        t = s.decode('ascii', errors='replace')
        if len(t) >= 2 and any(c.isalpha() for c in t):
            return t
    return None


def plausible_float(w, lo=1e-3, hi=1e6):
    f = struct.unpack('<f', struct.pack('<I', w & 0xFFFFFFFF))[0]
    return abs(f) >= lo and abs(f) < hi


def fmt_word(tag, w):
    """One u32 lane rendered by tag domain: f32, packed-word, or raw u32."""
    if tag in FLOAT_TAGS:
        return '%.4g' % struct.unpack('<f', struct.pack('<I', w))[0] \
            if plausible_float(w) else str(w)  # s2c echo side carries int codes
    if tag == 0x0165:
        return str(w)  # tick stamp is a u32, never a float
    # packed words (X<<16)|1 family: decode X when the shape matches
    if w & 0xFFFF == 1 and (w >> 16) not in (0, 0xFFFF):
        return 'packed:%d' % (w >> 16)
    return str(w)


def fmt_val(tag, cnt, vals):
    """Record value rendering honouring live-verified domains."""
    if not vals:
        return ''
    if tag in MIXED_TAGS and len(vals) >= 2:
        # mixed f32 + u32 in one record (0x0a79 etc.)
        parts = []
        for j, w in enumerate(vals[:4]):
            if j % 2 == 0:
                f = struct.unpack('<f', struct.pack('<I', w))[0]
                parts.append('%.4g' % f if abs(f) < 1e9 else str(w))
            else:
                parts.append(str(w))
        s = ','.join(parts)
        return '[' + s + ('' if len(vals) <= 4 else ',+%d' % (len(vals) - 4)) + ']'
    if len(vals) == 1:
        return fmt_word(tag, vals[0])
    if tag == 0x0165:
        return str(vals[0])
    return ','.join(fmt_word(tag, w) for w in vals[:4])


def is_chat(text, tag):
    """Chat gate (tested 7/7 live): no embedded NULs, no backslashes, len>=6,
    has a space, and (2+ spaces OR >=60% letters). Blob tags never qualify."""
    if not text or tag in BLOB_TAGS:
        return False
    if len(text) < 6 or ' ' not in text or '\\' in text:
        return False
    return text.count(' ') >= 2 or sum(c.isalpha() for c in text) / len(text) >= 0.6


def decode_f0(b):
    """f001..f007 session handshake -> dict (rare, always logged fully)."""
    d = {'len': len(b), 'f0': '%02x' % b[1]}
    n = b[1]
    if n == 0x01 and len(b) >= 24:
        d['prefix16'] = b[2:18].hex()
        d['ver'] = b[22]                     # 0x0d live; 0x07 draws f005/reason=4
    elif n == 0x02 and len(b) >= 58:
        d['echo16'] = b[2:18].hex()
        d['challenge24'] = b[22:46].hex()
        d['tail12'] = b[46:58].hex()
        d['challenge32'] = (b[26:46] + b[46:58]).hex()   # join POST challenge
    elif n in (0x04, 0x06, 0x07) and len(b) >= 18:
        d['session16'] = b[2:18].hex()
    elif n == 0x05 and len(b) >= 3:
        d['session16'] = b[2:18].hex()
        d['reason'] = b[-1]                  # 2 full / 3 already / 4 version / 5 shutdown
    elif n == 0x03 and len(b) >= 58:
        d['echo16'] = b[2:18].hex()
        d['challenge24'] = b[22:46].hex()
        d['tail12'] = b[46:58].hex()
        if b[58:62] == b'OWJ1':
            d['ticket314'] = True
            realm = b[58 + 24:58 + 56].split(b'\x00')[0]
            try:
                d['ticket_realm'] = realm.decode('ascii', 'replace')
            except Exception:
                pass
    return d


def decode_03(b):
    """Full named decode of one 03 packet -> dict (relay-compatible keys plus
    the verified header fields)."""
    d = {'len': len(b)}
    if len(b) < 36 or b[0] != 0x03:
        d['note'] = 'not-03'
        return d
    h = parse_hdr(b)
    d.update({k: v for k, v in h.items() if k != 'len'})
    d['tick'] = h['tick']
    d['own'] = h['own']
    d['peer'] = h['peer']
    recs, entities, chats, tags = [], [], [], Counter()
    for tag, cnt, vals, raw in walk_records(b):
        nm = tag_name(tag)
        blk, var = tag_addr(tag)
        s = rec_string(raw)
        recs.append({'tag': '0x%04x' % tag, 'name': nm, 'n': cnt,
                     'blk': blk, 'var': var,
                     'v0': vals[0] if vals else None,
                     'vals': vals[:8], 'str': s})
        tags['0x%04x' % tag] += 1
        if tag == 0x0174 and s:
            entities.append(s)
        elif tag in (0x4c22, 0x4c2a) and s:
            entities.append(s + ' (roster)')
        elif tag in (0x4e62, 0x4e6a) and s:
            entities.append(s + ' (sheet)')
        elif s and is_chat(s, tag):
            chats.append(f'0x{tag:04x}:{s}')
    d['records'] = recs
    d['ntags'] = len(recs)
    if entities:
        d['entities'] = entities
    if chats:
        d['chat'] = chats
    return d


def decode_ef(b):
    """0xEF 272B session-control channel: [1:4] subtype, [4:20] 16B session id."""
    if len(b) < 4 or b[0] != 0xEF:
        return None
    return {'len': len(b), 'ef': '%02x%02x%02x' % (b[1], b[2], b[3]),
            'sid': b[4:20].hex()}


def decode_any(b):
    """Channel dispatch: keepalive / f0 / EF / 03 (short or full)."""
    if len(b) == 1 and b[0] == 0x02:
        return {'len': 1, 'ka': True}
    if len(b) >= 2 and b[0] == 0xF0:
        return decode_f0(b)
    ef = decode_ef(b)
    if ef:
        return ef
    if len(b) >= 8 and b[0] == 0x03:
        d = parse_hdr(b) or {'len': len(b)}
        if len(b) < 36:
            # short form = tick + subtype only (+ input bytes for c2s, below)
            return d
        recs, entities, chats = [], [], []
        for tag, cnt, vals, raw in walk_records(b):
            nm = tag_name(tag)
            s = rec_string(raw)
            recs.append((tag, nm, cnt, vals, s))
            if tag == 0x0174 and s:
                entities.append(s)
            elif s and is_chat(s, tag):
                chats.append('0x%04x:%s' % (tag, s))
        d['nrec'] = len(recs)
        tagc = Counter()
        for rec in recs:
            tagc['0x%04x' % rec[0]] += 1
        d['tags'] = dict(sorted(tagc.items(), key=lambda kv: -kv[1]))
        d['records'] = recs
        if entities:
            d['entities'] = entities
        if chats:
            d['chat'] = chats
        return d
    return {'len': len(b), 'unknown': b[:8].hex()}


def one_line(d):
    if d.get('note'):
        return f"len={d['len']} {d['note']}"
    if d.get('ka'):
        return 'KEEPALIVE'
    if d.get('f0'):
        parts = [f"f0{d['f0']}", f"len={d['len']}"]
        if 'reason' in d:
            parts.append('reason=%d' % d['reason'])
        if 'ticket_realm' in d:
            parts.append('realm=' + d['ticket_realm'])
        if 'challenge24' in d:
            parts.append('chal24=' + d['challenge24'][:16] + '..')
        return ' '.join(parts)
    if d.get('ef'):
        p = [f"ef{d['ef']}", f"len={d['len']}"]
        if 'sid' in d:
            p.append('sid=' + d['sid'][:12])
        return ' '.join(p)
    parts = [f"tick={d.get('tick', 0):05x}"]
    if 'kind' in d and d['kind']:
        parts.append('k=%d' % d['kind'])
    if d.get('sub') and d['sub'] not in ('ffffff', '000000'):
        parts.append('s=' + d['sub'])
    if 'o32_id' in d and d['o32_id']:
        parts.append('o32=%d/%d' % (d['o32_id'], d['o32_sub']))
    if d.get('ntags') is not None:
        parts.append('len=%d' % d.get('len', 0))
        parts.append('nrec=%d' % d['ntags'])
    for r in d.get('records', []):
        if isinstance(r, dict):
            nm = r['name'] or ''
            tag = r['tag']
            v = fmt_val(int(tag, 16), r['n'], r['vals']) if r['vals'] else ''
            if r.get('str') and not v:
                v = '"%s"' % r['str']
            if not nm:
                # decompiled addressing: show block/var for unnamed tags
                blk, var = tag_addr(int(tag, 16))
                nm = 'b%dv%d' % (blk, var)
            name = (tag if not nm else '%s/%s' % (tag, nm))
            parts.append('%s=%s' % (name, v))
        else:  # tuple form from decode_any: (tag, name, cnt, vals, str)
            tag, nm, cnt, vals, s = r
            v = fmt_val(tag, cnt, vals) if vals else ''
            if s and not v:
                v = '"%s"' % s
            if not nm:
                blk, var = tag_addr(tag)
                nm = 'b%dv%d' % (blk, var)
            name = ('0x%04x' % tag) + (('/' + nm) if nm else '')
            parts.append(f'{name}={v}' + (f'+{cnt - len(vals[:4])}' if vals and cnt > len(vals[:4]) else ''))
    if d.get('entities'):
        parts.append('entities=' + ','.join(d['entities']))
    if d.get('chat'):
        parts.append('CHAT=' + '|'.join(d['chat']))
    return ' '.join(parts)


def census(tape='run-emu/tape.hex'):
    tags, strtags, val0 = Counter(), Counter(), {}
    n = 0
    for l in open(tape, errors='ignore'):
        hx = l.strip().split(' ')[-1]
        try:
            b = bytes.fromhex(hx)
        except Exception:
            continue
        if len(b) < 40 or b[0] != 0x03:
            continue
        n += 1
        h = parse_hdr(b)
        if h and not h.get('paylen_ok', True):
            print(f'!! paylen mismatch @tick {h.get("tick")} len {len(b)}')
        for tag, cnt, vals, raw in walk_records(b):
            tags[(tag, cnt)] += 1
            s = rec_string(raw)
            if s:
                strtags[tag] += 1
            if tag not in val0 and vals:
                val0[tag] = vals[0]
    print(f'packets: {n}')
    print('top (tag, n) + live-verified name:')
    for (t, c), k in tags.most_common(40):
        print(f'  0x{t:04x} n={c:<2d} {k:7d}x  {tag_name(t)}')
    print('string-carrying tags:', sorted('0x%04x' % t for t in strtags))


if __name__ == '__main__':
    if len(sys.argv) > 1 and sys.argv[1] == 'census':
        census(sys.argv[2] if len(sys.argv) > 2 else 'run-emu/tape.hex')
    elif len(sys.argv) > 2 and sys.argv[1] == 'pkt':
        import json as _j
        print(_j.dumps(decode_03(bytes.fromhex(sys.argv[2])), indent=1)[:4000])
    elif len(sys.argv) > 2 and sys.argv[1] == 'hdr':
        b = bytes.fromhex(sys.argv[2])
        print(json.dumps(parse_hdr(b), indent=1))
    elif len(sys.argv) > 2 and sys.argv[1] == 'log':
        path, n = sys.argv[2], int(sys.argv[3]) if len(sys.argv) > 3 else 0
        done = 0
        for line in open(path, errors='ignore'):
            js = line[line.find('{'):] if '{' in line else ''
            try:
                p = json.loads(js)
            except Exception:
                continue
            data = p.get('data', '')
            if not data or '...' in data:
                continue
            try:
                b = bytes.fromhex(data)
            except Exception:
                continue
            d = decode_any(b)
            print(f"{p.get('dir', '?'):>3s} {one_line(d)}")
            done += 1
            if n and done >= n:
                break
    else:
        print(__doc__)
