/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat5.txt
INFO  DecompCreate.java> === FUN_1800fc340 @ 1800fc340  (size 563) === (GhidraScript)  
void FUN_1800fc340(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  longlong param_5,undefined1 param_6,char param_7,undefined8 param_8,
                  undefined8 param_9,undefined1 param_10)

{
  undefined1 local_e6;
  undefined1 local_e5;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  longlong local_d8;
  undefined1 *local_d0;
  undefined1 *local_c8;
  undefined1 *local_c0;
  undefined4 *local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  longlong local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined4 *local_70;
  undefined8 local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined1 *local_48;
  
  local_e6 = param_10;
  local_dc = 6;
  local_e5 = param_6;
  local_98 = param_5;
  local_90 = &local_e5;
  local_88 = &local_e6;
  local_48 = &stack0x00000058;
  local_e4 = param_2;
  local_e0 = param_3;
  local_80 = (undefined1 *)&param_8;
  local_78 = (undefined1 *)&param_9;
  local_70 = &local_dc;
  local_68 = param_1;
  local_60 = &local_e4;
  local_58 = &local_e0;
  local_50 = param_4;
  FUN_18010b0a0(&local_98,1,*(undefined4 *)(param_5 + 0xc0),*(undefined4 *)(param_5 + 0x78),
                *(undefined1 *)(param_5 + 0xe1));
  FUN_18010b0a0(&local_98,2,*(undefined4 *)(param_5 + 0xc4),*(undefined4 *)(param_5 + 0x7c),
                *(undefined1 *)(param_5 + 0xe2));
  FUN_18010b0a0(&local_98,3,*(undefined4 *)(param_5 + 0xb8),*(undefined4 *)(param_5 + 0x70),
                *(undefined1 *)(param_5 + 0xe0));
  FUN_18010b0a0(&local_98,4,*(undefined4 *)(param_5 + 0xcc),*(undefined4 *)(param_5 + 0x84),
                *(undefined1 *)(param_5 + 0xe3));
  if (param_7 != '\0') {
    local_d8 = param_5;
    local_d0 = &local_e6;
    local_c8 = (undefined1 *)&param_8;
    local_c0 = (undefined1 *)&param_9;
    local_b8 = &local_dc;
    local_b0 = param_1;
    local_a8 = &local_e4;
    local_a0 = &local_e0;
    FUN_18010b4e0(&local_d8,1,*(undefined4 *)(param_5 + 0xc0),*(undefined4 *)(param_5 + 0x78),
                  *(undefined1 *)(param_5 + 0xe1));
    FUN_18010b4e0(&local_d8,2,*(undefined4 *)(param_5 + 0xc4),*(undefined4 *)(param_5 + 0x7c),
                  *(undefined1 *)(param_5 + 0xe2));
    FUN_18010b4e0(&local_d8,3,*(undefined4 *)(param_5 + 0xb8),*(undefined4 *)(param_5 + 0x70),
                  *(undefined1 *)(param_5 + 0xe0));
    FUN_18010b4e0(&local_d8,4,*(undefined4 *)(param_5 + 0xcc),*(undefined4 *)(param_5 + 0x84),
                  *(undefined1 *)(param_5 + 0xe3));
  }
  return;
}

