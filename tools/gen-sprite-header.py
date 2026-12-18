#!/usr/bin/env python3
"""Generate C++ header with creature sprite mapping from JSON."""

import json

def main():
    with open(r"C:\Users\User\Desktop\EXPERIMENTS\CWO\viewer\sprites\creature-sprites.json") as f:
        data = json.load(f)
    
    # Part enum values from decompiled code
    # 0=head, 2=leftHand, 3=rightHand, 6=body, 8=leftFoot, 9=rightFoot, 10/11=wings, 12=tail
    part_map = {
        'head': 0,
        'hand': 2,  # Both left and right use same sprite
        'body': 6,
        'foot': 8,
        'tail': 12,
        'wing': 10,
        'eyes': 1,  # Special
    }
    
    header = '''#pragma once
// Auto-generated from Omega binary decompilation (FUN_1803a4e20)
// Creature ID -> Body Part -> Sprite filename

#include <cstdint>
#include <string_view>
#include <unordered_map>

namespace cw::creaturegen {

// Part indices from param_4 in sprite resolution function
enum class BodyPart : uint8_t {
    Head = 0,
    Eyes = 1,
    LeftHand = 2,
    RightHand = 3,
    Body = 6,
    LeftFoot = 8,
    RightFoot = 9,
    LeftWing = 10,
    RightWing = 11,
    Tail = 12,
};

// Game's default part positions (Creature.h:285-304)
struct PartOffset {
    float x, y, z;  // Game coords: X=left/right, Y=depth, Z=height
    float scale;
};

constexpr PartOffset DEFAULT_HEAD   = {0.0f, 0.5f, 5.0f, 1.01f};
constexpr PartOffset DEFAULT_CHEST  = {0.0f, 0.0f, -5.0f, 1.0f};
constexpr PartOffset DEFAULT_HANDS  = {6.0f, 0.0f, 0.0f, 1.0f};
constexpr PartOffset DEFAULT_FEET   = {3.0f, 1.0f, -10.5f, 0.98f};
constexpr PartOffset DEFAULT_TAIL   = {0.0f, 0.0f, -6.0f, 0.8f};

// Creature sprite lookup table
// Returns sprite filename for a creature ID and part
inline std::string_view getCreatureSprite(uint32_t creatureId, BodyPart part) {
    // Data extracted from Omega binary
    static const std::unordered_map<uint32_t, std::unordered_map<BodyPart, std::string_view>> SPRITES = {
'''

    for cid, parts in sorted(data.items(), key=lambda x: int(x[0])):
        entries = []
        for part_name, sprite in parts.items():
            if part_name in part_map:
                part_enum = part_map[part_name]
                # Use correct enum name
                enum_names = {0: 'Head', 2: 'LeftHand', 6: 'Body', 8: 'LeftFoot', 12: 'Tail', 10: 'LeftWing', 1: 'Eyes'}
                enum_name = enum_names.get(part_enum, f'Part{part_enum}')
                entries.append(f'{{BodyPart::{enum_name}, "{sprite}"}}')
        
        if entries:
            header += f'        {{{cid}, {{{{\n'
            for entry in entries:
                header += f'            {entry},\n'
            header += f'        }}}},\n'
    
    header += '''    };
    
    auto creature_it = SPRITES.find(creatureId);
    if (creature_it == SPRITES.end()) return "";
    
    auto part_it = creature_it->second.find(part);
    if (part_it == creature_it->second.end()) return "";
    
    return part_it->second;
}

// Get all sprites for a creature
inline const std::unordered_map<BodyPart, std::string_view>* getCreatureSprites(uint32_t creatureId) {
    static const std::unordered_map<uint32_t, std::unordered_map<BodyPart, std::string_view>> SPRITES = {
'''
    
    for cid, parts in sorted(data.items(), key=lambda x: int(x[0])):
        entries = []
        for part_name, sprite in parts.items():
            if part_name in part_map:
                part_enum = part_map[part_name]
                enum_names = {0: 'Head', 2: 'LeftHand', 6: 'Body', 8: 'LeftFoot', 12: 'Tail', 10: 'LeftWing', 1: 'Eyes'}
                enum_name = enum_names.get(part_enum, f'Part{part_enum}')
                entries.append(f'{{BodyPart::{enum_name}, "{sprite}"}}')
        
        if entries:
            header += f'        {{{cid}, {{{{\n'
            for entry in entries:
                header += f'            {entry},\n'
            header += f'        }}}},\n'
    
    header += '''    };
    
    auto it = SPRITES.find(creatureId);
    return it != SPRITES.end() ? &it->second : nullptr;
}

} // namespace cw::creaturegen
'''
    
    # Write to file
    output_path = r"C:\Users\User\Desktop\EXPERIMENTS\CWO-BUILD\repo-temp\include\cw\creaturegen\creature_sprites.hpp"
    with open(output_path, 'w') as f:
        f.write(header)
    
    print(f"Generated {output_path}")
    print(f"Total creatures: {len(data)}")

if __name__ == '__main__':
    main()
