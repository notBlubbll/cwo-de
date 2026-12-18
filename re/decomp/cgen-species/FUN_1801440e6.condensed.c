// FUN_1801440e6 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 108: species ids 150 (150 GIRAFFE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    param_2[0x1c] = DAT_18050ad80;
    *(undefined4 *)(param_2 + 0x1d) = 0x41680000;
    uVar10 = _UNK_18050ad98;
    param_2[0x18] = _DAT_18050ad90;
    param_2[0x19] = uVar10;
    *param_2 = DAT_18050a700;
    *(undefined4 *)(param_2 + 1) = 0xc0c00000;
    auVar82._4_4_ = DAT_1804fbfc8;
    auVar82._0_4_ = DAT_1804fbfc8;
    auVar82._8_4_ = DAT_1804fbfc8;
    auVar82._12_4_ = DAT_1804fbfc8;
    uVar10 = vmovlps_avx(auVar82);
    *(undefined8 *)((longlong)param_2 + 0x1c) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0c00000;
    param_2[7] = DAT_18050ada0;
    *(undefined4 *)(param_2 + 8) = 0xc0b00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050adb0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0b00000;
    auVar83._4_4_ = DAT_18050adc0;
    auVar83._0_4_ = DAT_18050adc0;
    auVar83._8_4_ = DAT_18050adc0;
    auVar83._12_4_ = DAT_18050adc0;
    uVar4 = vmovlps_avx(auVar83);
    *puVar1 = uVar4;
    *pfVar2 = 6.12;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f99999a;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f666666;
    goto LAB_180144199;
