// FUN_180144f99 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 130: species ids 101 (101 COW)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f266666;
    auVar101._4_4_ = DAT_18050a6f4;
    auVar101._0_4_ = DAT_18050a6f4;
    auVar101._8_4_ = DAT_18050a6f4;
    auVar101._12_4_ = DAT_18050a6f4;
    uVar4 = vmovlps_avx(auVar101);
    *puVar1 = uVar4;
    *pfVar2 = 3.0;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0xc0000000;
    *param_2 = DAT_18050a700;
    *(undefined4 *)(param_2 + 1) = 0xc0d80000;
    uVar10 = _UNK_18050b108;
    param_2[10] = _DAT_18050b100;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f400000;
    uVar10 = _UNK_18050b118;
    param_2[3] = _DAT_18050b110;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b128;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b120;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b138;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050b130;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
