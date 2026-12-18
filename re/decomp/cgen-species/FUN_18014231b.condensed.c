// FUN_18014231b -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 48: species ids 70 (70 SEAGULL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar39._4_4_ = DAT_18050a610;
    auVar39._0_4_ = DAT_18050a610;
    auVar39._8_4_ = DAT_18050a610;
    auVar39._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar39);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    param_2[7] = DAT_18050aa40;
    *(undefined4 *)(param_2 + 8) = 0xc1200000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050aa50;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1200000;
    param_2[0x1c] = DAT_18050b4d0;
    *(undefined4 *)(param_2 + 0x1d) = 0x41000000;
LAB_18014237b:
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbef0));
    param_2[0x1a] = uVar10;
    *(undefined4 *)(param_2 + 0x1b) = 0;
LAB_180142395:
    auVar81 = ZEXT416(DAT_1804fe6c0);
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
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
