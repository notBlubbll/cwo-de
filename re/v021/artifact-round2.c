=== FUN_180214cb0 @ 180214cb0  (size 104) === (GhidraScript)

uint FUN_180214cb0(undefined1 param_1,uint param_2)

{
  if ((param_2 < 0x12) && ((0x207ffU >> (param_2 & 0x1f) & 1) != 0)) {
    return (uint)(byte)(&DAT_1804f7318)[param_2];
  }
  switch(param_1) {
  case 1:
    param_2 = param_2 - 0xb;
    if (param_2 < 6) {
      return CONCAT31((int3)(param_2 >> 8),(char)param_2 + '\f');
    }
    break;
  case 2:
    if (param_2 - 0xb < 6) {
      return param_2 - 0xb | 0x18;
    }
    break;
  case 3:
    param_2 = param_2 - 0xb;
    if (param_2 < 6) {
      return CONCAT31((int3)(param_2 >> 8),(char)param_2 + '\x1e');
    }
    break;
  case 4:
    param_2 = param_2 - 0xb;
    if (param_2 < 6) {
      return CONCAT31((int3)(param_2 >> 8),(char)param_2 + '\x12');
    }
  }
  return 0;
}

 (GhidraScript)