// FUN_180142daa -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 70: species ids 123 (123 AIM)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar53._4_4_ = DAT_1804fe5d4;
    auVar53._0_4_ = DAT_1804fe5d4;
    auVar53._8_4_ = DAT_1804fe5d4;
    auVar53._12_4_ = DAT_1804fe5d4;
LAB_1801439d3:
    uVar4 = vmovlps_avx(auVar53);
    *puVar1 = uVar4;
    *pfVar2 = 2.0;
    goto LAB_180143a45;
