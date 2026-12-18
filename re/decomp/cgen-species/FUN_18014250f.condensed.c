// FUN_18014250f -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 53: species ids 49 (49 WOLF)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    param_2[0x1c] = DAT_18050a930;
    *(undefined4 *)(param_2 + 0x1d) = 0xbf800000;
    uVar10 = _UNK_18050b688;
    param_2[0x18] = _DAT_18050b680;
    param_2[0x19] = uVar10;
    *param_2 = DAT_18050a700;
    *(undefined4 *)(param_2 + 1) = 0xc0f00000;
    auVar42._4_4_ = DAT_1804fbfc8;
    auVar42._0_4_ = DAT_1804fbfc8;
    auVar42._8_4_ = DAT_1804fbfc8;
    auVar42._12_4_ = DAT_1804fbfc8;
    uVar10 = vmovlps_avx(auVar42);
    *(undefined8 *)((longlong)param_2 + 0x1c) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0f00000;
    param_2[7] = DAT_18050ada0;
    *(undefined4 *)(param_2 + 8) = 0xc0f00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050adb0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0f00000;
    param_2[0x15] = DAT_18050adf0;
    *(undefined4 *)(param_2 + 0x16) = 0xbf800000;
    auVar43._4_4_ = DAT_18050ae00;
    auVar43._0_4_ = DAT_18050ae00;
    auVar43._8_4_ = DAT_18050ae00;
    auVar43._12_4_ = DAT_18050ae00;
    uVar4 = vmovlps_avx(auVar43);
    *puVar1 = uVar4;
    *pfVar2 = 3.23;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f99999a;
    goto LAB_18014286a;
