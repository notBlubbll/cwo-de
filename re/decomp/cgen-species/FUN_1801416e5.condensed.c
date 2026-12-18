// FUN_1801416e5 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 23: species ids 99, 147 (99 PONY, 147 SKELETON_HORSE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f4ccccd;
    auVar26._4_4_ = DAT_18050ae04;
    auVar26._0_4_ = DAT_18050ae04;
    auVar26._8_4_ = DAT_18050ae04;
    auVar26._12_4_ = DAT_18050ae04;
    uVar4 = vmovlps_avx(auVar26);
    *puVar1 = uVar4;
    *pfVar2 = 1.6;
    *param_2 = DAT_18050a700;
    *(undefined4 *)(param_2 + 1) = 0xc0500000;
    uVar10 = _UNK_18050ae18;
    param_2[10] = _DAT_18050ae10;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
    uVar10 = _UNK_18050ae28;
    param_2[3] = _DAT_18050ae20;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050ae38;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050ae30;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    param_2[0x15] = DAT_18050ae40;
    *(undefined4 *)(param_2 + 0x16) = 0xc0800000;
    uVar10 = _DAT_18050ae50;
    uVar114 = _UNK_18050ae58;
    goto LAB_180142a8e;
