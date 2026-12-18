// FUN_180142242 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 47: species ids 95 (95 OWL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar38._4_4_ = DAT_18050a610;
    auVar38._0_4_ = DAT_18050a610;
    auVar38._8_4_ = DAT_18050a610;
    auVar38._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar38);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = vmovlps_avx(ZEXT416(DAT_18050b200));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40000000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe5c0));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1380000;
    param_2[0x1c] = 0;
    *(undefined4 *)(param_2 + 0x1d) = 0xc0000000;
    uVar10 = _UNK_18050b218;
    param_2[3] = _DAT_18050b210;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b228;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b220;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe5e0));
    param_2[0x1a] = uVar10;
    *(undefined4 *)(param_2 + 0x1b) = 0;
    auVar81 = ZEXT416(DAT_1804fe5cc);
    uVar10 = vmovlps_avx(auVar81);
    param_2[0xe] = uVar10;
    *(undefined4 *)(param_2 + 0xf) = 0;
    uVar10 = vmovlps_avx(auVar81);
    param_2[0x10] = uVar10;
    *(undefined4 *)(param_2 + 0x11) = 0;
    uVar10 = _UNK_18050b238;
    param_2[0x12] = _DAT_18050b230;
    param_2[0x13] = uVar10;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbef8));
    param_2[0x14] = uVar10;
    goto LAB_180145392;
