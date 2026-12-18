// FUN_180142abc -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 64: species ids 155 (155 LAVA_TURTLE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050aa28;
    param_2[0x1c] = _DAT_18050aa20;
    param_2[0x1d] = uVar10;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x40700000;
LAB_180142af2:
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc0600000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050aa30;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0600000;
    param_2[7] = DAT_18050aa40;
    *(undefined4 *)(param_2 + 8) = 0xc0600000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050aa50;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0600000;
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.0;
LAB_180144264:
    *(undefined4 *)(param_2 + 10) = 0x3f4ccccd;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
    *(undefined4 *)(param_2 + 3) = 0x3f4ccccd;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f4ccccd;
    *(undefined4 *)(param_2 + 0x18) = 0x3f800000;
    uVar10 = _UNK_18050aa68;
    param_2[0x15] = _DAT_18050aa60;
    param_2[0x16] = uVar10;
    param_2[0x17] = 0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
