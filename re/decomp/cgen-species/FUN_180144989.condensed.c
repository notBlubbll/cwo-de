// FUN_180144989 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 120: species ids 88 (88 MINOTAUR)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f000000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f666666;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe74c));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x3fc00000;
    uVar10 = _UNK_18050b2f8;
    param_2[3] = _DAT_18050b2f0;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b308;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050b300;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar10 = _UNK_18050b318;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b310;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b328;
    param_2[10] = _DAT_18050b320;
    param_2[0xb] = uVar10;
    uVar10 = _UNK_18050a848;
    param_2[0x18] = _DAT_18050a840;
    param_2[0x19] = uVar10;
    auVar94._4_4_ = DAT_18050a640;
    auVar94._0_4_ = DAT_18050a640;
    auVar94._8_4_ = DAT_18050a640;
    auVar94._12_4_ = DAT_18050a640;
    uVar4 = vmovlps_avx(auVar94);
    *puVar1 = uVar4;
    *pfVar2 = 2.9;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
