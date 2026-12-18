// FUN_180141d4f -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 37: species ids 61 (61 ROCKLING)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f59999a;
    uVar10 = _UNK_18050b548;
    param_2[0x1c] = _DAT_18050b540;
    param_2[0x1d] = uVar10;
    uVar10 = vmovlps_avx(ZEXT416(DAT_180501b80));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40a00000;
    uVar10 = _UNK_18050b558;
    param_2[3] = _DAT_18050b550;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b568;
    param_2[0x18] = _DAT_18050b560;
    param_2[0x19] = uVar10;
    uVar10 = _UNK_18050b578;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b570;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b588;
    param_2[10] = _DAT_18050b580;
    param_2[0xb] = uVar10;
    auVar35._4_4_ = DAT_18050afa0;
    auVar35._0_4_ = DAT_18050afa0;
    auVar35._8_4_ = DAT_18050afa0;
    auVar35._12_4_ = DAT_18050afa0;
    uVar4 = vmovlps_avx(auVar35);
    *puVar1 = uVar4;
    *pfVar2 = 3.6000001;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
