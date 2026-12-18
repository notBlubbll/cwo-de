// FUN_180143a96 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 95: species ids 191 (191 BLOOMLING)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050a668;
    param_2[0x18] = _DAT_18050a660;
    param_2[0x19] = uVar10;
LAB_180143dfc:
    auVar76._4_4_ = DAT_18050a640;
    auVar76._0_4_ = DAT_18050a640;
    auVar76._8_4_ = DAT_18050a640;
    auVar76._12_4_ = DAT_18050a640;
    uVar4 = vmovlps_avx(auVar76);
    *puVar1 = uVar4;
    *pfVar2 = 3.6;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
