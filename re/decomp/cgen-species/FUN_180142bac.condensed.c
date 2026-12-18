// FUN_180142bac -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 66: species ids 158 (158 RADISH_CREATURE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *param_2 = DAT_18050abb0;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050abc0;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
    param_2[7] = DAT_18050abf0;
    *(undefined4 *)(param_2 + 8) = 0xc1000000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_180502110;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1000000;
    param_2[0x1c] = DAT_1804fb6a0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40e00000;
    uVar10 = _UNK_18050abd8;
    param_2[0x18] = _DAT_18050abd0;
    param_2[0x19] = uVar10;
LAB_180144aab:
    auVar95._4_4_ = DAT_1804fe6cc;
    auVar95._0_4_ = DAT_1804fe6cc;
    auVar95._8_4_ = DAT_1804fe6cc;
    auVar95._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar95);
    *puVar1 = uVar4;
    *pfVar2 = 2.6999998;
LAB_180144abf:
    param_2[5] = DAT_18050abe0;
    *(undefined4 *)(param_2 + 6) = 0xc2340000;
    auVar96._4_4_ = DAT_1804fbef0;
    auVar96._0_4_ = DAT_1804fbef0;
    auVar96._8_4_ = DAT_1804fbef0;
    auVar96._12_4_ = DAT_1804fbef0;
    uVar10 = vmovlps_avx(auVar96);
    *(undefined8 *)((longlong)param_2 + 0xc) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0xc2340000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
