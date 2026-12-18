// FUN_180144ee4 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 129: species ids 100 (100 CAMEL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f266666;
    auVar100._4_4_ = DAT_18050a6f4;
    auVar100._0_4_ = DAT_18050a6f4;
    auVar100._8_4_ = DAT_18050a6f4;
    auVar100._12_4_ = DAT_18050a6f4;
    uVar4 = vmovlps_avx(auVar100);
    *puVar1 = uVar4;
    *pfVar2 = 3.0;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x3f800000;
    *param_2 = DAT_18050a700;
    *(undefined4 *)(param_2 + 1) = 0xc0b80000;
    uVar10 = _UNK_18050b148;
    param_2[10] = _DAT_18050b140;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    uVar10 = _UNK_18050a728;
    param_2[3] = _DAT_18050a720;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050a738;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050a730;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b158;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050b150;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
