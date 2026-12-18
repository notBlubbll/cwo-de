// FUN_1801448cb -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 119: species ids 67 (67 INSECT_GUARD)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar93._4_4_ = DAT_18050a610;
    auVar93._0_4_ = DAT_18050a610;
    auVar93._8_4_ = DAT_18050a610;
    auVar93._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar93);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbef0));
    param_2[0x1a] = uVar10;
    *(undefined4 *)(param_2 + 0x1b) = 0;
    uVar10 = _UNK_18050b458;
    param_2[7] = _DAT_18050b450;
    param_2[8] = uVar10;
    param_2[9] = 0;
    uVar10 = _UNK_18050b468;
    *(undefined8 *)((longlong)param_2 + 0x54) = _DAT_18050b460;
    *(undefined8 *)((longlong)param_2 + 0x5c) = uVar10;
    *(undefined8 *)((longlong)param_2 + 100) = 0;
    auVar81 = ZEXT416(DAT_1804fe6c0);
    uVar10 = vmovlps_avx(auVar81);
    param_2[0xe] = uVar10;
    *(undefined4 *)(param_2 + 0xf) = 0;
    uVar10 = vmovlps_avx(auVar81);
    param_2[0x10] = uVar10;
    *(undefined4 *)(param_2 + 0x11) = 0;
    uVar10 = _UNK_18050b478;
    param_2[0x12] = _DAT_18050b470;
    param_2[0x13] = uVar10;
    param_2[0x14] = DAT_1804fed30;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
