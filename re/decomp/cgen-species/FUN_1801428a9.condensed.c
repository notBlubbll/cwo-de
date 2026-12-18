// FUN_1801428a9 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 59: species ids 50 (50 PANTHER)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f19999a;
    auVar46._4_4_ = DAT_18050a920;
    auVar46._0_4_ = DAT_18050a920;
    auVar46._8_4_ = DAT_18050a920;
    auVar46._12_4_ = DAT_18050a920;
    uVar4 = vmovlps_avx(auVar46);
    *puVar1 = uVar4;
    *pfVar2 = 2.3;
    param_2[0x1c] = DAT_18050a930;
    *(undefined4 *)(param_2 + 0x1d) = 0x40200000;
    goto LAB_1801428f2;
