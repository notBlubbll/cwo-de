#!/usr/bin/env python3
"""
Convert ALL .cub sprite files to JSON for the web viewer.
Format: 3x u32LE (X, Z, Y) + Y*Z*X RGB voxels
"""

import os
import struct
import json
from pathlib import Path

def parse_cub(filepath):
    """Parse a .cub file and return voxel data."""
    with open(filepath, 'rb') as f:
        data = f.read()
    
    size_x = struct.unpack_from('<I', data, 0)[0]
    size_z = struct.unpack_from('<I', data, 4)[0]
    size_y = struct.unpack_from('<I', data, 8)[0]
    
    voxels = []
    offset = 12
    
    for y in range(size_y):
        for z in range(size_z):
            for x in range(size_x):
                r = data[offset]
                g = data[offset + 1]
                b = data[offset + 2]
                offset += 3
                
                if r != 0 or g != 0 or b != 0:
                    voxels.append({
                        'x': x,
                        'y': y,
                        'z': z,
                        'c': (r << 16) | (g << 8) | b
                    })
    
    return {
        'dims': [size_x, size_y, size_z],
        'voxels': voxels
    }

def main():
    sprites_dir = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\game-lib\releases\c5c08b24fcc63a692445e9623a882440ca13b6da9241eeea74af5aed95f5c8f2\sprites")
    output_dir = Path(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\viewer\sprites")
    output_dir.mkdir(exist_ok=True)
    
    all_sprites = {}
    errors = []
    
    cub_files = list(sprites_dir.glob("*.cub"))
    print(f"Found {len(cub_files)} .cub files")
    
    for i, cub_path in enumerate(cub_files):
        name = cub_path.stem  # filename without extension
        try:
            sprite_data = parse_cub(cub_path)
            all_sprites[name] = sprite_data
            if i % 100 == 0:
                print(f"  Processed {i}/{len(cub_files)}: {name}")
        except Exception as e:
            errors.append(f"{name}: {e}")
    
    print(f"\nSuccessfully parsed {len(all_sprites)} sprites")
    if errors:
        print(f"Errors: {len(errors)}")
        for e in errors[:5]:
            print(f"  {e}")
    
    # Save ALL sprites to one JSON file (might be large)
    output_file = output_dir / 'all-sprites.json'
    with open(output_file, 'w') as f:
        json.dump(all_sprites, f)
    
    size_mb = output_file.stat().st_size / (1024 * 1024)
    print(f"\nSaved to {output_file}")
    print(f"File size: {size_mb:.2f} MB")
    
    # Also save creature-specific bundles (smaller files for faster loading)
    # Load creature mapping
    with open(output_dir / 'creature-sprites.json', 'r') as f:
        creature_mapping = json.load(f)
    
    # Group sprites by creature
    creature_bundles = {}
    for cid, parts in creature_mapping.items():
        creature_bundles[cid] = {}
        for part_name, sprite_file in parts.items():
            sprite_name = sprite_file.replace('.cub', '')
            if sprite_name in all_sprites:
                creature_bundles[cid][part_name] = all_sprites[sprite_name]
    
    # Save creature bundles
    output_file = output_dir / 'creature-bundles.json'
    with open(output_file, 'w') as f:
        json.dump(creature_bundles, f)
    
    size_mb = output_file.stat().st_size / (1024 * 1024)
    print(f"Creature bundles: {size_mb:.2f} MB ({len(creature_bundles)} creatures)")

if __name__ == '__main__':
    main()
