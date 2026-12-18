// FUN_180141324 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 12: species ids 62, 200 (62 GNOLL, 200 FOREST_SPIRIT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar19._4_4_ = DAT_18050b520;
    auVar19._0_4_ = DAT_18050b520;
    auVar19._8_4_ = DAT_18050b520;
    auVar19._12_4_ = DAT_18050b520;
    uVar4 = vmovlps_avx(auVar19);
    *puVar1 = uVar4;
    *pfVar2 = 1.4399999;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    goto LAB_180145392;
