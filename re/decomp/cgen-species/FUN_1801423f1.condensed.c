// FUN_1801423f1 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 49: species ids 120 (120 CACTUS)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar40._4_4_ = DAT_1804fe5d4;
    auVar40._0_4_ = DAT_1804fe5d4;
    auVar40._8_4_ = DAT_1804fe5d4;
    auVar40._12_4_ = DAT_1804fe5d4;
    uVar4 = vmovlps_avx(auVar40);
    *puVar1 = uVar4;
    *pfVar2 = 4.0;
    goto LAB_180143a45;
