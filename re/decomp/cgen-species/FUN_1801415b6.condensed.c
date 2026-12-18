// FUN_1801415b6 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 19: species ids 164, 165 (164 BABY_ELEPHANT, 165 BABY_MAMMOTH)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar23._4_4_ = DAT_1804fe700;
    auVar23._0_4_ = DAT_1804fe700;
    auVar23._8_4_ = DAT_1804fe700;
    auVar23._12_4_ = DAT_1804fe700;
    uVar4 = vmovlps_avx(auVar23);
    *puVar1 = uVar4;
    *pfVar2 = 2.8;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f000000;
    uVar10 = _DAT_18050ab50;
    uVar114 = _UNK_18050ab58;
LAB_180142684:
    *(undefined8 *)((longlong)param_2 + 0xdc) = uVar10;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar114;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    param_2[0x15] = DAT_18050ab60;
    *(undefined4 *)(param_2 + 0x16) = 0xc0400000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3ee66666;
    *param_2 = DAT_18050ab70;
    *(undefined4 *)(param_2 + 1) = 0xc0800000;
    uVar10 = _DAT_18050ab80;
    uVar114 = _UNK_18050ab88;
LAB_180144776:
    param_2[3] = uVar10;
    param_2[4] = uVar114;
    uVar10 = _UNK_18050ab98;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050ab90;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050aba8;
    param_2[10] = _DAT_18050aba0;
    param_2[0xb] = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
