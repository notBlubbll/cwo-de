#!/usr/bin/env python3
"""
Extract creature ID to sprite file mapping from render-decompile.c
"""

import re
import json

def extract_sprite_mapping(filepath):
    with open(filepath, 'r', encoding='utf-8', errors='ignore') as f:
        content = f.read()
    
    # Part index mapping from param_4
    # 0 = head, 2/3 = hands, 6 = body, 8/9 = feet, 10/11 = wings, 12 = tail
    part_names = {
        0: 'head',
        2: 'hand',
        3: 'hand',
        6: 'body',
        8: 'foot',
        9: 'foot',
        10: 'wing',
        11: 'wing',
        12: 'tail',
        0xc: 'tail',
    }
    
    # Find creature switch blocks
    # Pattern: case 0xXX: switch(param_4) { ... }
    creature_pattern = r'case (0x[0-9a-fA-F]+):\s+switch\(param_4\)\s*\{([^}]+(?:\{[^}]*\}[^}]*)*)\}'
    
    creatures = {}
    
    # Simpler approach: find all case + pcVar2 assignments
    lines = content.split('\n')
    current_creature = None
    current_part = None
    
    for i, line in enumerate(lines):
        # Match creature case
        m = re.match(r'\s*case (0x[0-9a-fA-F]+):\s*$', line)
        if m and i+1 < len(lines) and 'switch(param_4)' in lines[i+1]:
            current_creature = int(m.group(1), 16)
            if current_creature not in creatures:
                creatures[current_creature] = {}
            continue
        
        # Match part case
        m = re.match(r'\s*case (\d+|0x[0-9a-fA-F]+):\s*$', line)
        if m and current_creature is not None:
            val = m.group(1)
            current_part = int(val, 16) if val.startswith('0x') else int(val)
            continue
        
        # Match sprite assignment
        m = re.search(r'pcVar2 = "([^"]+\.cub)"', line)
        if m and current_creature is not None and current_part is not None:
            sprite = m.group(1)
            part_name = part_names.get(current_part, f'part{current_part}')
            creatures[current_creature][part_name] = sprite
    
    return creatures

def main():
    filepath = r"C:\Users\User\Desktop\EXPERIMENTS\CWO\re\cur\render-decompile.c"
    creatures = extract_sprite_mapping(filepath)
    
    # Sort by creature ID
    sorted_creatures = dict(sorted(creatures.items()))
    
    print(f"Found {len(sorted_creatures)} creatures with sprite mappings:\n")
    
    for cid, parts in list(sorted_creatures.items())[:30]:
        if parts:  # Only show creatures with parts
            print(f"0x{cid:02X} ({cid}): {parts}")
    
    print(f"\n... and {len(sorted_creatures) - 30} more")
    
    # Save to JSON
    output = {
        str(cid): parts for cid, parts in sorted_creatures.items() if parts
    }
    
    with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\viewer\creature-sprites.json", 'w') as f:
        json.dump(output, f, indent=2)
    
    print(f"\nSaved to creature-sprites.json")

if __name__ == '__main__':
    main()
