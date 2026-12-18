// FUN_1801447ab -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 117: species ids 59 (59 SAND_HORROR)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe60c));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40000000;
    uVar10 = _UNK_18050b598;
    param_2[0x1c] = _DAT_18050b590;
    param_2[0x1d] = uVar10;
    uVar10 = _UNK_18050b5a8;
    param_2[3] = _DAT_18050b5a0;
    param_2[4] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f000000;
LAB_1801447fd:
    auVar90._4_4_ = DAT_1804fefa0;
    auVar90._0_4_ = DAT_1804fefa0;
    auVar90._8_4_ = DAT_1804fefa0;
    auVar90._12_4_ = DAT_1804fefa0;
    uVar4 = vmovlps_avx(auVar90);
    *puVar1 = uVar4;
    *pfVar2 = 2.5;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
