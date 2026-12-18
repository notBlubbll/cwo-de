// FUN_18014299d -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 61: species ids 115 (115 COTTON_PLANT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar48._4_4_ = DAT_1804fb6e8;
    auVar48._0_4_ = DAT_1804fb6e8;
    auVar48._8_4_ = DAT_1804fb6e8;
    auVar48._12_4_ = DAT_1804fb6e8;
    uVar4 = vmovlps_avx(auVar48);
    *puVar1 = uVar4;
    *pfVar2 = 1.5;
    goto LAB_180143a45;
