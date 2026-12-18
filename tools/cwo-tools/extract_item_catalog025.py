"""Rebuild or verify the compiled protocol-27 catalogue. Only reads stock PE files.

python CWO/tools/extract_item_catalog025.py [--write]  (requires capstone and pefile)
Default verifies the compiled data and the reader-facing CSV. --write rebuilds both.
"""
import argparse
import csv
import hashlib
import io
import json
from pathlib import Path
import struct

import capstone
import pefile


ROOT = Path(__file__).resolve().parents[2]
RELEASE = "c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2"
OUTPUT = ROOT / "CWO/WollayEmu.Game/ItemCatalog025.Data.cs"
CSV_OUTPUT = ROOT / "docs/025-native-items.csv"
CATEGORIES = "Other Weapon Armor Jewelry Consumable Ingredient Tool Currency Pin Map".split()
TABS = "Weapons Armor Jewelry Cooking Alchemy Ingredients Maps Pets Tools".split()


class Image:
    def __init__(self, backend, digest):
        path = ROOT / "game-lib/archive" / RELEASE / f"cubeworld-{backend}.dll"
        data = path.read_bytes()
        assert hashlib.sha256(data).hexdigest() == digest, f"wrong stock DLL: {path}"
        pe = pefile.PE(data=data, fast_load=True)
        self.data = pe.get_memory_mapped_image()
        self.base = pe.OPTIONAL_HEADER.ImageBase
        self.decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        self.decoder.detail = True
        self.avx = backend == "avx2"

    def words(self, rva, count):
        return struct.unpack_from(f"<{count}I", self.data, rva)

    def jump(self, table, index):
        return table + struct.unpack_from("<i", self.data, table + index * 4)[0]

    def string(self, rva):
        return self.data[rva:self.data.index(b"\0", rva)].decode("utf8")

    def instructions(self, rva, size):
        return self.decoder.disasm(self.data[rva:rva + size], rva)

    def reference(self, rva):
        ins = next(self.instructions(rva, 16))
        operand = next(op for op in ins.operands if op.type == capstone.x86.X86_OP_MEM)
        assert operand.mem.base == capstone.x86.X86_REG_RIP
        return rva + ins.size + operand.mem.disp

    def result(self, rva):
        """Read one of the scalar switch's mov immediate / xor-zero return leaves."""
        ins = next(self.instructions(rva, 16))
        if ins.mnemonic == "xor" and ins.operands[0].reg == ins.operands[1].reg:
            return 0
        assert ins.mnemonic == "mov" and ins.operands[1].type == capstone.x86.X86_OP_IMM, hex(rva)
        return ins.operands[1].imm

    def names(self, kind):
        table = 0x51A480 if self.avx else 0x4E7CF0
        return tuple(self.string(ptr - self.base) for ptr in struct.unpack_from("<QQ", self.data, table + 16 * kind))

    def category(self, kind):
        # Functions 0x0DFE30 / 0x0C78A0, including the extended-range overrides.
        if 158 <= kind <= 169:
            return 2
        if 131 <= kind < 158 and 0x7E0003F & (1 << (kind - 131)):
            return 5
        table = 0x4FE234 if self.avx else 0x4CBCE4
        return self.words(table + 4 * (kind - 1), 1)[0] if 1 <= kind <= 151 else 0

    def tab(self, kind, category):
        # 0x2E24A0 / 0x2B4660. Formula targets are resolved at runtime by BagTab().
        if kind in (87, 88, 149, 150):
            return 8
        if category in (1, 2, 3, 8, 9):
            return self.data[(0x51CFC0 if self.avx else 0x4EA770) + category - 1]
        if not 30 <= kind <= 130 or kind == 89:
            return 5
        return self.result(self.jump(0x51D1CC if self.avx else 0x4EA98C, kind - 30))

    def weapon_type(self, kind):
        if kind > 151:
            return 0
        target = self.jump(0x4FF168 if self.avx else 0x4CCF18, kind - 1)
        return kind if self.data[target] == 0xC3 else self.result(target)  # EAX still holds the kind

    def slots(self, kind, category):
        # 0x21D6D0 / 0x1FA580, called with the primary (0) or alternate (1) byte.
        if category == 1:
            sub = self.weapon_type(kind)
            if sub == 14:
                return 6, 6
            if 6 <= sub <= 22 and (0x11E6F & (1 << (sub - 6))):
                return (7, 6) if sub in (7, 8) else (7, 7)
            return 7, 6
        if category == 2:
            if 158 <= kind <= 169:
                sub = self.words(0x4FDA60 if self.avx else 0x4CB510, 4)[(kind & 3) ^ 2]
            else:
                sub = self.result(self.jump(0x50039C if self.avx else 0x4CE14C, kind - 8))
            slot = 0x8030102020A0A >> (8 * sub) & 255
            return (slot, slot) if slot < 10 else (-1, -1)
        if category == 3:
            return (5, 4) if kind in (19, 20) else (0, 0)
        return (9, 9) if kind in (94, 95) else (-1, -1)

    def required_class(self, kind, category):
        # 0x2E3B30/0x2D5070 (baseline class lookup 0x2A9270).
        if kind == 138 or category not in (1, 2):
            return 0
        if category == 1:
            sub = self.weapon_type(kind)
            lookup = self.reference(0x2D50A0 if self.avx else 0x2A92A0)
            return (self.data[lookup + sub - 1] or -1) if 1 <= sub <= 17 else -1
        if 139 <= kind <= 142:
            return 1
        material_fn = 0xE0210 if self.avx else 0xC7C60
        if 158 <= kind <= 169:
            material = self.data[self.reference(material_fn + 0x10) + (kind - 158) // 4]
        else:
            table = self.reference(material_fn + 0x25)
            material = self.result(self.jump(table, kind - 1))
        if not 1 <= material <= 21:
            return -1
        target = self.jump(self.reference(0x2D50D4 if self.avx else 0x2A92D4), material - 1)
        if target == (0x2D50AB if self.avx else 0x2A92AB):
            return 1  # sil already holds one
        return self.result(target) or -1

    def recipe_outputs(self):
        # refresh_crafting_formulas callback's producer: 0x1CCFE0 / 0x1AECF0.
        # Six 64-item lists. Seeds/level/quality depend on class and talents;
        # read every result kind from the union of their static rows/branches.
        if self.avx:
            water, materials = 0x5122D0, 0x512320
            weapons = [0x1CF02A, 0x1CF0E5, 0x1CF047, 0x1CF104]
            armor = [0x1CF196, 0x1CF1A1, 0x1CF1AC, 0x1CF1BF, 0x1CF213]
            singles = [0x1CEB78, 0x1CEBED, 0x1CEC3F, 0x1CEC9C, 0x1CECFD, 0x1CED8E,
                       0x1CF32B, 0x1CF366, 0x1CF3A1, 0x1CF3DC]
        else:
            water, materials = 0x4DFB10, 0x4DFB60
            weapons = [0x1B0BC9, 0x1B0C85, 0x1B0BE7, 0x1B0CA4]
            armor = [0x1B0D32, 0x1B0D3D, 0x1B0D48, 0x1B0D5F, 0x1B0DB3]
            singles = [0x1B0701, 0x1B0791, 0x1B07EB, 0x1B0847, 0x1B08A3, 0x1B093C]
            singles += [i.address for i in self.instructions(0x1B0ECA, 0x120)
                        if i.mnemonic == "mov" and i.operands[0].type == capstone.x86.X86_OP_MEM
                        and i.operands[1].type == capstone.x86.X86_OP_IMM and 19 <= i.operands[1].imm <= 22]
        result = {self.words(water, 1)[0]} | {self.words(materials + i * 16, 1)[0] for i in range(7)}
        result.update(self.result(i) for i in singles)
        for addr, length in zip(weapons, (7, 3, 4, 3)):
            result.update(self.words(self.reference(addr), length))
        for addr in armor[:3]:
            result.update(self.words(self.reference(addr), 3))
        fourth = self.reference(armor[3])
        result.update(self.words(self.jump(fourth, i) + 12, 1)[0] for i in range(3))
        result.update(self.words(self.reference(armor[4]), 4))
        return result

    def bait(self):
        # 57 explicit model selectors. The default returns PINEAPPLE even for
        # unknown inputs; that fallback is not a licence to create a pet of every model.
        fn = 0x2B9770 if self.avx else 0x28FA00
        table = self.reference(fn + 15)
        fallback = next(self.instructions(fn + 9, 10)).operands[0].imm
        assert self.localized(fallback) == ('PINEAPPLE', 'ANANAS')
        pets = []
        species = self.reference(0x21A7AE if self.avx else 0x1F74DE)
        sprite_fn = 0x3C02C0 if self.avx else 0x38B0A0
        sprites = self.reference(sprite_fn + 15)
        default_sprite = next(self.instructions(sprite_fn + 9, 10)).operands[0].imm
        for model in range(17, 195):
            branch = self.jump(table, model - 17)
            sprite = self.jump(sprites, model - 17)
            assert (branch == fallback) == (sprite == default_sprite)
            if branch == fallback:
                continue
            pets.append((model, *self.localized(self.jump(species, model)), *self.localized(branch),
                         self.string(self.reference(sprite))))
        return pets

    def localized(self, branch):
        labels = {}
        for ins in self.instructions(branch, 32):
            if ins.mnemonic == "ret":
                break
            if ins.mnemonic == "lea":
                labels[ins.reg_name(ins.operands[0].reg)] = self.string(self.reference(ins.address))
        return labels['rax'], labels.get('rcx', labels['rax'])

    def catalogue(self):
        assert self.names(0) == ('', '')
        bound = next(self.instructions(0x2E252E if self.avx else 0x2B46EE, 16))
        assert bound.mnemonic == 'cmp' and bound.operands[1].imm == 169  # (result - 1) < 169
        end = (0x51A480 if self.avx else 0x4E7CF0) + 170 * 16
        assert all(not 0 <= ptr - self.base < len(self.data) for ptr in struct.unpack_from('<QQ', self.data, end))
        assert self.names(171) == ('CLIMBING', 'HANG GLIDING')  # adjacent talent table, NOT more item kinds
        recipes = self.recipe_outputs()
        kinds = []
        for kind in range(1, 170):
            cat = self.category(kind)
            kinds.append((kind, *self.names(kind), CATEGORIES[cat], TABS[self.tab(kind, cat)],
                          *self.slots(kind, cat), self.required_class(kind, cat), kind in recipes))
        return kinds, self.bait()


def render(kinds, pets, supply_digest):
    canonical = json.dumps([kinds, pets], separators=(',', ':'), ensure_ascii=True).encode('ascii')
    digest = hashlib.sha256(canonical).hexdigest()
    lines = ['// Generated by CWO/tools/extract_item_catalog025.py from BOTH stock 0.2.5 backends.',
             'namespace WollayEmu.Game;', '', 'internal static partial class ItemCatalog025', '{',
             f'    internal const string DataSha256 = "{digest}";',
             f'    internal const string CsvSupplySha256 = "{supply_digest}";', '', '    private static class Data', '    {',
             '        internal static readonly ItemKind025[] Kinds =', '        [',
             '            // Kind, English, German, native category, tab, primary/alternate slot, class, known craft output.']
    for k, en, de, cat, tab, primary, alternate, cls, recipe in kinds:
        lines.append(f'            new({k}, {json.dumps(en)}, {json.dumps(de)}, ItemCategory025.{cat}, '
                     f'ItemTab025.{tab}, {primary}, {alternate}, {cls}, {str(recipe).lower()}),')
    lines.extend(['        ];', '', '        internal static readonly PetItemType025[] Pets =', '        ['])
    for model, *labels in pets:
        lines.append(f'            new({model}, ' + ', '.join(map(json.dumps, labels)) + '),')
    lines.extend(['        ];', '    }', '}', ''])
    return '\n'.join(lines)


def documented_supply(kind, category, variant):
    """Expected CUSTOM wire fixture. A C# test hashes the live factory against these exact six words."""
    qty = 99 if category in ('Ingredient', 'Consumable') or kind == 86 else 1
    seed, level, detail, extra = 0, 1, 0, 0
    if category in ('Weapon', 'Armor', 'Jewelry'):
        seed, level, detail = 296540, 155, 24
    elif kind == 89:
        extra = variant
    elif kind == 94:
        seed, level, detail = variant, 155, variant
    elif kind == 95:
        seed = variant
    elif 103 <= kind <= 108:
        level, extra = 0x7E4065D8, 0x8A11FF88  # recorded origin 0, map centre X/Y
    elif kind in (68, 74, 80, 81, 82, 130):
        detail = 4
    elif 35 <= kind <= 38:
        detail = 5 * (kind - 34)
    elif 131 <= kind <= 136:
        detail = 24
    return kind, seed, level, detail, extra, qty


def reader_csv(kinds, pets):
    """Native item mapping and exact private inventory fixture, in actual SuperSave row order."""
    recipes = [row for row in kinds if row[-1]]
    tab_by_kind = {row[0]: row[4] for row in kinds}
    formulas = [(f'FORMULA: {row[1]}', f'FORMEL: {row[2]}', 'extra / result kind', row[0], '') for row in recipes]
    pet_items = [(f'PET: {en}', f'HAUSTIER: {de}', 'detail / species', model, '') for model, en, de, _, _, _ in pets]
    bait = [(en, de, 'seed / bait species', model, sprite) for model, _, _, en, de, sprite in pets]
    special = {89: formulas, 94: pet_items, 95: bait}
    primary, additional = [], []
    for kind, en, de, category, tab, first, alt, cls, recipe in kinds:
        variants = special.get(kind, [(en, de, '', '', '')])
        for index, (label, german, field, value, sprite) in enumerate(variants):
            target_tab = tab_by_kind[value] if kind == 89 else tab
            target = additional if index else primary
            target.append([kind, en, de, label, german, field, value, category, target_tab,
                           first, alt, cls, 'yes' if recipe else 'no', sprite, documented_supply(kind, category, value)])
    text = io.StringIO(newline='')
    writer = csv.writer(text, lineterminator='\n')
    writer.writerow(['SuperSave index (0-based)', 'Kind', 'Base EN', 'Base DE', 'Entry EN', 'Entry DE',
                     'Variant word', 'Variant value', 'Native category', 'Native bag tab', 'Primary equip slot (-1 none)',
                     'Alternate equip slot (-1 none)', 'Required class (0 any; -1 non-player gear)', 'Known crafting output', 'Bait sprite',
                     'Template variation', 'Template level / map X', 'Template quality / pet model', 'Template extra / map Y', 'Template quantity'])
    digest = hashlib.sha256()
    for i, row in enumerate(primary + additional):
        *columns, supply = row
        writer.writerow([i, *columns, *supply[1:]])
        digest.update(struct.pack('<6I', *supply))
    return text.getvalue(), digest.hexdigest()


if __name__ == '__main__':
    arg = argparse.ArgumentParser(description=__doc__)
    arg.add_argument('--write', action='store_true')
    args = arg.parse_args()
    a = Image('avx2', '574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17').catalogue()
    b = Image('baseline', 'f86e660dbcc40dc04018556e08b23ef24a8ee72eabffd5677e3db500df3fc1d8').catalogue()
    assert a == b, 'AVX2 and baseline disagree: ' + str([(x, y) for xs, ys in zip(a, b) for x, y in zip(xs, ys) if x != y][:3])
    table, supply_digest = reader_csv(*a)
    output = render(*a, supply_digest)
    if args.write:
        OUTPUT.write_text(output, encoding='utf8', newline='\n')
        CSV_OUTPUT.write_text(table, encoding='utf8', newline='\n')
    assert OUTPUT.read_text(encoding='utf8') == output, 'checked-in data differs; inspect and regenerate'
    assert CSV_OUTPUT.read_text(encoding='utf8') == table, 'catalogue CSV differs; inspect and regenerate'
    print(f'Both backends agree: {len(a[0])} named kinds, {len(a[1])} pet/bait selectors, '
          f'{sum(row[-1] for row in a[0])} crafting result kinds.')
