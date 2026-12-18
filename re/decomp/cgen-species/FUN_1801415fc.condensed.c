// FUN_1801415fc -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 20: species ids 144, 175 (144 LION, 175 SNOW_LION)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f333333;
    auVar24._4_4_ = DAT_18050a920;
    auVar24._0_4_ = DAT_18050a920;
    auVar24._8_4_ = DAT_18050a920;
    auVar24._12_4_ = DAT_18050a920;
    uVar4 = vmovlps_avx(auVar24);
    *puVar1 = uVar4;
    *pfVar2 = 2.3;
    goto LAB_1801416c6;
