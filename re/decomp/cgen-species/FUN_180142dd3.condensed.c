// FUN_180142dd3 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 71: species ids 185 (185 TREANT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x1f) = 0x3f99999a;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    *param_2 = DAT_18050a770;
    *(undefined4 *)(param_2 + 1) = 0x3f800000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050a780;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
    uVar10 = _UNK_18050a798;
    param_2[0x18] = _DAT_18050a790;
    param_2[0x19] = uVar10;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe544));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xc1200000;
    uVar10 = _UNK_18050a7a8;
    param_2[10] = _DAT_18050a7a0;
    param_2[0xb] = uVar10;
    uVar10 = _UNK_18050a7b8;
    param_2[0x1c] = _DAT_18050a7b0;
    param_2[0x1d] = uVar10;
    auVar54._4_4_ = DAT_1804fe5dc;
    auVar54._0_4_ = DAT_1804fe5dc;
    auVar54._8_4_ = DAT_1804fe5dc;
    auVar54._12_4_ = DAT_1804fe5dc;
    uVar4 = vmovlps_avx(auVar54);
    *puVar1 = uVar4;
    *pfVar2 = 10.0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
