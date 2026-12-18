// FUN_1801442bb -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 110: species ids 154 (154 SKELETON_DOG)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT816(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f400000;
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.0;
    param_2[0x1c] = DAT_18050a9b0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40a00000;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x40800000;
    *param_2 = DAT_18050ab70;
    *(undefined4 *)(param_2 + 1) = 0xc0666666;
    uVar10 = _UNK_18050ac48;
    param_2[10] = _DAT_18050ac40;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    uVar10 = _UNK_18050ac58;
    param_2[3] = _DAT_18050ac50;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050ac68;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050ac60;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
