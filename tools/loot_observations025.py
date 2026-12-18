"""Export world-actor locations and loot evidence from the six archived 0.2.5 streams.

    python tools/loot_observations025.py run-mitm/dtls-plain.jsonl --output observations.json

Only reads protocol-27 gameplay frames. No game, connection, account or network
access is needed. Offsets identify the input line completing each message. The
output omits player IDs, names, handshake bodies and unrelated payload data.
"""

import argparse
from collections import Counter, defaultdict
import json
import math
from pathlib import Path
import re
import struct
from tempfile import NamedTemporaryFile


START, STOP = 4673041918, 5570993698
STREAMS = {1874321346, 2709383884, 2709383885, 2709383930, 2709383931, 2866918718}
ACTOR, BAG, RESULT, EVENT, GROUND, OBJECT = 0x800, 0x1ba, 0x45e4, 0x49a6, 0x4ee8, 0x5228
COMPANION = 0x44c1
HIT_CURSOR, EVENT_CURSOR = 0x49a4, 0x4ea6
U32 = struct.Struct('<I')


def gameplay(path, start, stop):
    parts = {}
    with path.open('rb') as file:
        file.seek(start)
        while (offset := file.tell()) < stop:
            line = file.readline()
            if not line:
                break
            frame = json.loads(line)
            data = bytes.fromhex(frame['full_hex'])
            if len(data) < 16 or data[0] != 3:
                continue
            tag, index, count, length = struct.unpack_from('<IHHH', data, 4)
            if not 0 <= index < count <= 64 or length > 1184 or (index + 1 < count and length != 1184) or len(data) != 16 + length:
                continue
            direction, leg = frame['dir'], frame['ssl']
            body = data[16:]
            if count > 1:
                key = (direction, leg, tag, count)
                group = parts.setdefault(key, {})
                group[index] = body
                if len(group) != count:
                    continue
                body = b''.join(group[i] for i in range(count))
                del parts[key]
            if len(body) < 20:
                continue
            a, b, seq, ack, dl, rl = struct.unpack_from('<IIIIHH', body)
            stream = a if direction == 's2c' else b
            if stream not in STREAMS or rl % 4 or len(body) != 20 + dl + rl:
                continue
            records = []
            p = 20
            while p + 4 <= 20 + dl:
                key, words = struct.unpack_from('<HH', body, p)
                p += 4
                if key + words > 65536 or p + 4 * words > 20 + dl:
                    break
                records.append((key, words, p))
                p += 4 * words
            else:
                if p == 20 + dl:
                    yield stream, leg, direction, seq, ack, offset, records, body


def number(bits):
    if bits is not None:
        value = struct.unpack('<f', U32.pack(bits))[0]
        if math.isfinite(value):
            return value
    return None


def actor_id(words):
    if None in words:
        return None
    x, y, packed = words
    if x == y == 0xffffffff:
        return 'player'  # exact numeric identity is unnecessary in the export
    if 0 < x <= 0x3fffff and 0 < y <= 0x3fffff:
        return (x, y, packed & 0xffff, packed >> 16)
    return None


def xyz(words, leading):
    if None in words:
        return None
    raw = struct.pack('<5I', *words)
    return [int.from_bytes(raw[leading+i:leading+i+6], 'little') / 65536 for i in (0, 6, 12)]


def index_banks():
    banks = {}
    for label, start, width, count, columns in [
        ('actor', ACTOR, 0x1b8, 32, (0, 1, 2, 3, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x15, *range(0x19, 0x1e))),
        ('companion', COMPANION, 9, 32, (6,7)),
        ('bag', BAG, 6, 200, range(6)), ('ground', GROUND, 13, 64, range(13)),
        ('result', RESULT, 15, 64, range(15)), ('event', EVENT, 40, 32, range(17)),
        ('object', OBJECT, 13, 32, range(13)),
    ]:
        for i in range(count):
            for col in columns:
                banks[start + i * width + col] = (label, i, col)
    banks[HIT_CURSOR] = ('hit_cursor', 0, 0)
    banks[EVENT_CURSOR] = ('event_cursor', 0, 0)
    return banks


BANKS = index_banks()
CLIENT = dict.fromkeys([*range(0x10e, 0x118), 0x13c], ('cmd', 0, 0))
CLIENT.update({k: ('contact', (k-0x2210)//16, (k-0x2210)%16) for k in range(0x2210, 0x2410)})
CLIENT[0x2410] = ('contact_cursor', 0, 0)


class Sheet:
    def __init__(self):
        self.data = {}
        self.last = None
        self.initial = False
        self.segment = 0

    def merge(self, seq, records, body, banks):
        gap = self.last is None or self.last + 1 != seq
        if gap:
            self.data.clear()
            self.initial = seq == 1
            self.segment += 1
        self.last = seq
        old, touched = {}, defaultdict(set)
        for key, count, p in records:
            for i in range(count):
                field = banks.get(key + i)
                if field is None:
                    continue
                value = U32.unpack_from(body, p + 4*i)[0]
                previous = self.word(key + i)
                if previous != value:
                    old.setdefault(key + i, previous)
                    self.data[key + i] = value
                    touched[field[0]].add(field[1])
        return old, touched

    def word(self, key):
        return self.data.get(key, 0 if self.initial else None)

    def row(self, base, size):
        return [self.word(base + i) for i in range(size)]


def export(path, start=START, stop=STOP):
    sheets, counts, segments = defaultdict(Sheet), Counter(), defaultdict(list)
    spawns, deaths, ground, bag, hits, events, commands, fixtures = {}, [], [], [], [], [], [], []
    departures, contacts, command_kinds = [], [], Counter()
    for stream, leg, direction, seq, ack, offset, records, body in gameplay(path, start, stop):
        sheet = sheets[stream, leg, direction]
        prev = sheet.last
        old, touched = sheet.merge(seq, records, body, BANKS if direction == 's2c' else CLIENT)
        counts[direction] += 1
        spans = segments[f'{stream}:{direction}']
        if prev is None or seq != prev + 1:
            spans.append([seq, seq])
        else:
            spans[-1][1] = seq
        if not touched:
            continue
        stamp = dict(stream=stream, segment=sheet.segment, seq=seq, ack=ack, offset=offset)
        if direction == 'c2s':
            if 0x2410 in old and old[0x2410] is not None and 0 < sheet.word(0x2410) - old[0x2410] <= 32:
                for n in range(old[0x2410], sheet.word(0x2410)):
                    p = 0x2210 + 16*(n%32)
                    contacts.append(dict(stamp, ordinal=n, attacker=actor_id(sheet.row(p,3)), target=actor_id(sheet.row(p+3,3)),
                        xyz=xyz(sheet.row(p+6,5),0), skill=sheet.word(p+14)))
            if 0x13c in old and sheet.word(0x13c):
                verb = sheet.word(0x10e)
                command_kinds[verb] += 1
                # Only known item, talk/travel and world-object actions. Export
                # target arguments for fixture matching; omit actor/player IDs.
                if verb in (3, 5, 0xe, 0x1a, 0x1b, 0x2a):
                    args = sheet.row(0x111, 2) if verb == 0x2a else sheet.row(0x10f, 3 if verb in (0x1a, 0x1b) else 1)
                    commands.append(dict(stamp, verb=verb, serial=sheet.word(0x13c), args=args))
            continue
        for slot in touched['actor']:
            base = ACTOR + slot * 0x1b8
            ident = actor_id(sheet.row(base, 3))
            present = sheet.word(base + 0xb)
            def old_word(col):
                return old.get(base+col, sheet.word(base+col))
            if any(base+c in old for c in (0,1,2,3,0xb,0xd,0xe,0x10,0x11,0x12)):
                old_id = actor_id([old_word(i) for i in range(3)])
                if isinstance(old_id, tuple) and (old_word(0xb) or 0) & 1 and ((old_word(0xd) or 0) & 0xff) in (1, 7) and (
                        old_id != ident or not (present or 0)&1 or old_word(0xe) != sheet.word(base+0xe)):
                    departures.append(dict(stamp, slot=slot, id=old_id, model=old_word(0xe), prior_life=number(old_word(0x15)),
                        xyz=xyz([old_word(i) for i in range(0x19,0x1e)],2)))
            if not isinstance(ident, tuple) or present is None or not (present & 1):
                continue
            type_word, model = sheet.word(base + 0xd), sheet.word(base + 0xe)
            seeds = sheet.row(base + 0x10, 3)
            if None in (type_word, model, *seeds) or not any(seeds):
                continue
            point = xyz(sheet.row(base + 0x19, 5), 2)
            key = (stream, ident, type_word, model, *seeds)
            # A partial post-gap XYZ isn't a pending spawn. Independently retain
            # the AI home when it and the full world ID are directly supplied
            # together. An AI home may differ from the client's resolved XYZ.
            ai = COMPANION + 9*slot + 6
            direct_home = slot in touched['companion'] and all(k in old for k in (base, base+1, base+2, ai, ai+1))
            home = sheet.row(ai,2) if direct_home else None
            if home and tuple(v >> 10 for v in home) != ident[:2]:
                home = None
            if point and point[0] > 1024 and point[1] > 1024 or home:
                entry = spawns.setdefault(key, dict(stream=stream, id=ident, type_word=type_word, model=model,
                    seeds=seeds, level=sheet.word(base+0x13), mask=sheet.word(base+0xc)))
                if home and 'explicit_home' not in entry:
                    entry['explicit_home'] = dict(xy=home, seq=seq, offset=offset)
                if point and point[0] > 1024 and point[1] > 1024:
                    label = 'pending' if point[2] < 1 else 'first_grounded'
                    if label not in entry:
                        entry[label] = dict(xyz=point, seq=seq, offset=offset)
            life = number(sheet.word(base+0x15))
            if base + 0x15 not in old or life is None or life > 0:
                continue
            prior = number(old[base + 0x15])
            before_presence = old.get(base+0xb, present)
            # Don't count a despawn, swap, rebind or an inherited zero baseline.
            if prior is not None and prior > 0 and before_presence is not None and before_presence & 1 and not any(
                    base + c in old for c in (0, 1, 2, 3, 0xd, 0xe, 0x10, 0x11, 0x12)):
                deaths.append(dict(stamp, slot=slot, id=ident, model=model, type_word=type_word, old_life=prior, xyz=point))
        for bank, target, base, stride, first, width in [('ground', ground, GROUND, 13, 3, 13), ('bag', bag, BAG, 6, 1, 6)]:
            for slot in touched[bank]:
                p = base + stride * slot
                row = sheet.row(p, width)
                prior = [old.get(p+i, v) for i, v in enumerate(row)]
                item = row[first:first+5]
                if not (item[0] or prior[first]):
                    continue
                if bank == 'ground':
                    target.append(dict(stamp, slot=slot, item=item, previous_item=prior[first:first+5], xyz=row[8:11],
                        quantity=None if row[11] is None else row[11] & 0xffff, count_word=row[11], cell=row[:3], previous_xyz=prior[8:11]))
                else:
                    target.append(dict(stamp, slot=slot, item=item, previous_item=prior[first:first+5], status=row[0], previous_status=prior[0]))
        for slot in touched['object']:
            p = OBJECT + 13*slot
            row = sheet.row(p, 13)
            if row[3] is not None and (row[3] >> 8 & 0xff) in (0x1f, 0x34):
                fixtures.append(dict(stamp, slot=slot, identity=row[:3], presence=row[3]&0xff, kind=row[3]>>8&0xff,
                    tile=row[4:6], xyz=row[6:9], state=row[9:13]))
        for cursor, base, count, width, target in [(HIT_CURSOR, RESULT, 64, 15, hits), (EVENT_CURSOR, EVENT, 32, 40, events)]:
            if cursor not in old:
                continue
            value = sheet.word(cursor)
            # After a gap the newest ring row can still be an explicit witness,
            # but it is not necessarily a fresh action. Don't infer earlier rows.
            tip_only = old[cursor] is None
            if tip_only and (not value or base + ((value-1)%count)*width not in old):
                continue
            delta = 1 if tip_only else (value-old[cursor]) & 0xffffffff
            if delta > count:
                continue
            for n in range(value-delta, value):
                p = base + (n % count) * width
                if cursor == HIT_CURSOR:
                    victim = sheet.row(p+3, 3)
                    hit = dict(stamp, ordinal=n, tip_only=tip_only, attacker=actor_id(sheet.row(p, 3)), target=actor_id(victim),
                        xyz=xyz(sheet.row(p+6, 5), 1), amount=number(sheet.word(p+11)))
                    if isinstance(hit['target'], tuple):
                        for i in range(32):
                            r = ACTOR + 0x1b8*i
                            if sheet.row(r,3) == victim and (sheet.word(r+0xb) or 0)&1:
                                hit['target_model'] = sheet.word(r+0xe)
                                hit['target_life'] = number(sheet.word(r+0x15))
                                if not any(r+c in old for c in (0,1,2,3,0xe,0x10,0x11,0x12)):
                                    hit['previous_life'] = number(old.get(r+0x15,sheet.word(r+0x15)))
                                break
                    target.append(hit)
                else:
                    kind = sheet.word(p)
                    # Event data is type-dependent. Never export a narrative,
                    # arbitrary text, or use a callback coordinate as an item.
                    fields = dict(serial=sheet.word(p+2), bag_slot=sheet.word(p+1), item=sheet.row(p+4,5), quantity=sheet.word(p+16)) if kind == 2 else {}
                    target.append(dict(stamp, ordinal=n, tip_only=tip_only, kind=kind, **fields))
    return dict(interval=[start, stop], messages=counts, segments=dict(segments), spawns=list(spawns.values()), deaths=deaths,
        departures=departures, contacts=contacts, hits=hits, ground=ground, bag=bag, events=events, commands=commands,
        command_kinds=dict(command_kinds), chests=fixtures)


def summarize(data):
    root = Path(__file__).resolve().parents[1]
    models = {2*r['m']+r['g']: r['n'] for r in json.loads((root/'CWOL/wwwroot/cwo-models.json').read_text(encoding='utf-8-sig'))}
    catalogue = (root/'CWO/WollayEmu.Game/ItemCatalog025.Data.cs').read_text(encoding='utf-8-sig')
    items = {int(k): name for k,name in re.findall(r'new\((\d+), "([^"]+)", "[^"]+", ItemCategory025\.', catalogue)}

    def source(row):
        return {key: row[key] for key in ('stream', 'seq', 'ack', 'offset')}

    def compatible(a, b):
        # Don't invent level, rarity or seed where an item row was sparse after a gap.
        return a[0] and a[0] == b[0] and all(x == y for x,y in zip(a,b) if x is not None and y is not None)

    def response(command, row):
        if row['stream'] != command['stream'] or not (0 <= row['ack']-command['seq'] <= 10 and 0 < row['seq']-command['ack'] <= 16):
            return False
        span = data['segments'][f"{row['stream']}:s2c"][row['segment']-1]
        return span[0] <= command['ack'] <= span[1]

    transfers = []
    for cmd in data['commands']:
        if cmd['verb'] not in (3,5):
            continue
        drop = cmd['verb'] == 5
        for g in data['ground']:
            if not response(cmd,g) or g['item'][0] == g['previous_item'][0]:
                continue
            desc = g['item'] if drop else g['previous_item']
            if not desc[0] or (not drop and (g['slot'] != cmd['args'][0] or g['item'][0] != 0)):
                continue
            for b in data['bag']:
                if b['stream'] != g['stream'] or b['offset'] != g['offset']:
                    continue
                other = b['previous_item'] if drop else b['item']
                if not compatible(desc, other):
                    continue
                if drop and (b['slot'] != cmd['args'][0] or (b['item'][0] != 0 and not (
                        b['status'] is not None and b['previous_status'] is not None and b['status'] < b['previous_status']))):
                    continue
                event = next((e for e in data['events'] if e['offset'] == g['offset'] and e['kind'] == 2 and
                    e.get('bag_slot') == b['slot'] and e.get('serial') == cmd['serial'] and compatible(desc,e['item'])), None)
                if not drop and not event:
                    continue
                transfers.append(dict(source='player bag' if drop else 'ground row', destination='ground row' if drop else 'receiving player bag',
                    item=desc, item_name=items.get(desc[0]), quality=None, quantity=g['quantity'] if drop else event['quantity'],
                    bag_slot=b['slot'], ground_slot=g['slot'], xyz=g['xyz'], cell=g['cell'], command=source(cmd), reply=source(g)))
    world_hits = [r for r in data['hits'] if isinstance(r['target'],(list,tuple)) and (r['amount'] or 0)>0]
    matched_hits = [r for r in world_hits if r.get('target_model') is not None and r['attacker']=='player']
    # Report even ambiguous proximity rather than declaring a drop on timing alone.
    # A terminal hit may retire the binding without publishing a corpse.
    terminal = list(data['deaths'])
    for gone in data['departures']:
        for h in world_hits:
            if h['stream']==gone['stream'] and h['segment']==gone['segment'] and h['target']==gone['id'] and 0<=gone['seq']-h['seq']<=10 and (
                    h.get('target_life') == 0 or h.get('previous_life') is not None and h['amount'] >= h['previous_life'] > 0 or
                    gone['seq'] == h['seq'] and gone['prior_life'] is not None and h['amount'] >= gone['prior_life'] > 0):
                terminal.append(dict(gone, near_hit=source(h)))
                break
    candidates = []
    for dead in terminal:
        for g in data['ground']:
            if g['stream'] != dead['stream'] or g['segment'] != dead['segment'] or not 0 <= g['seq']-dead['seq'] <= 16:
                continue
            if not g['item'][0] or g['item'] == g['previous_item'] or not dead['xyz'] or not all(g['xyz']):
                continue
            if math.dist(dead['xyz'], g['xyz']) <= 8:
                candidates.append(dict(terminal_actor=dead, item=g, classification='temporal/spatial candidate only'))

    locations = []
    for row in data['spawns']:
        locations.append(dict(row, model_name=models.get(row['model'])))
    scenes = {}
    for g in data['ground']:
        if g['item'][0] not in items or not all(g['cell'][:2]) or None in g['cell'] or g['xyz'] != [0,0,0]:
            continue
        key = (g['stream'], *g['cell'], *g['item'])
        if key not in scenes:
            scenes[key] = dict(first_seen=source(g), tile_and_ordinal=g['cell'], item=g['item'], name=items[g['item'][0]],
                quantity=g['quantity'], cause=None, quality=None, owner=None)

    return dict(interval=data['interval'], coverage=data['messages'], server_segments={k:v for k,v in data['segments'].items() if k.endswith(':s2c')},
        definitions={'locations':'First pending XY (<1 Z), independent explicit AI home XY (same-message home and identity changes), and first grounded XYZ are separate observations per stream/world identity/appearance. A grounded-only sighting is not a spawn point. No master seed or official generator rule is recovered.',
        'ground':'A streamed ground row without an absolute XYZ has a 16-unit tile and ordinal, not a known death, chest, or item owner.',
        'items':'Five wire words: kind, seed/subtype, level, detail, extra. Null means unavailable after a sequence gap. Quality is not inferred from colors, equipped gear, or a kind name.',
        'transfers':'Requires a covered client command, changed ground kind and compatible bag descriptor in one reply. Pickup additionally requires matching kind-2 event, serial and destination bag slot. No exclusive ownership rule follows.',
        'limits':'One recording cut, six server streams; sparse baselines reset on gaps. Correlation screen: same stream/segment, terminal hit to retirement <=10 server ticks; subsequent new ground item <=16 ticks and <=8 voxels. These are review bounds, not game mechanics.'},
        counts=dict(hit_results=len(data['hits']), contact_reports=len(data['contacts']), positive_hits_with_bound_world_target=len(matched_hits),
            living_to_nonpositive=len(data['deaths']), actor_departures=len(data['departures']), terminal_observations=len(terminal),
            confirmed_fixture_commands=sum(c['verb'] in (0x1a,0x1b) for c in data['commands']),
            location_profiles=len(locations), pending_xy=sum('pending' in s for s in locations), explicit_ai_homes=sum('explicit_home' in s for s in locations)),
        loot_rows=[dict(source='monster defeat', status='candidate only' if candidates else 'unknown', item=None, quantity=None, quality=None, owner=None, candidates=candidates),
            dict(source='chest / ancient chest', status='contents unknown', item=None, quantity=None, quality=None, owner=None, observed_fixture_rows=data['chests']),
            dict(source='guild daily completion', status='reward unknown', item=None, quantity=None, quality=None, owner=None,
                observed_events=[r for r in data['events'] if r['kind'] in (0x23,0x24,0x26)], travel=[c for c in data['commands'] if c['verb']==0x2a])],
        verified_player_transfers=transfers, original_locations=locations, streamed_ground_items=list(scenes.values()),
        bound_hit_examples=[h for i,h in enumerate(matched_hits) if not any(p['target_model']==h['target_model'] for p in matched_hits[:i])],
        event_kinds=dict(Counter(r['kind'] for r in data['events'])))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('archive', type=Path)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--raw', action='store_true', help='also keep individual decoded transitions in the export')
    parser.add_argument('--start', type=int, default=START, help='byte offset of a complete input line')
    parser.add_argument('--stop', type=int, default=STOP)
    args = parser.parse_args()
    observations = export(args.archive, args.start, args.stop)
    result = summarize(observations)
    if args.raw:
        result['raw'] = observations
    # An interrupted scan must not leave an apparently complete archive.
    encoded = json.dumps(result, indent=2, allow_nan=False) + '\n'
    with NamedTemporaryFile('w',encoding='utf-8',dir=args.output.parent,delete=False) as tmp:
        tmp.write(encoded)
    try:
        Path(tmp.name).replace(args.output)
    finally:
        Path(tmp.name).unlink(missing_ok=True)
    print(json.dumps(dict(coverage=result['coverage'], counts=result['counts'], verified_transfers=len(result['verified_player_transfers']))))


if __name__ == '__main__':
    main()
