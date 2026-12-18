// FUN_1801419e3 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 30: species ids 159, 160 (159 RADISH_CREATURE_SPROUT, 160 PLANT_CREATURE_SPROUT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *param_2 = DAT_18050abb0;
    *(undefined4 *)(param_2 + 1) = 0x40400000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050abc0;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0x40400000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe690));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xc0400000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fbfc8));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0400000;
    param_2[0x1c] = DAT_1804fb6a0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40e00000;
    uVar10 = _UNK_18050abd8;
    param_2[0x18] = _DAT_18050abd0;
    param_2[0x19] = uVar10;
    auVar30._4_4_ = DAT_1804fe6cc;
    auVar30._0_4_ = DAT_1804fe6cc;
    auVar30._8_4_ = DAT_1804fe6cc;
    auVar30._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar30);
    *puVar1 = uVar4;
    *pfVar2 = 1.2;
    goto LAB_180144abf;
