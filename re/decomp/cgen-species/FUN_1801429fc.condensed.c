// FUN_1801429fc -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 63: species ids 139 (139 ZEBRA)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f400000;
    auVar49._4_4_ = DAT_18050a6f4;
    auVar49._0_4_ = DAT_18050a6f4;
    auVar49._8_4_ = DAT_18050a6f4;
    auVar49._12_4_ = DAT_18050a6f4;
    uVar4 = vmovlps_avx(auVar49);
    *puVar1 = uVar4;
    *pfVar2 = 2.0;
    *param_2 = DAT_18050a700;
    *(undefined4 *)(param_2 + 1) = 0xc0500000;
    uVar10 = _UNK_18050af18;
    param_2[10] = _DAT_18050af10;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
    uVar10 = _UNK_18050ae28;
    param_2[3] = _DAT_18050ae20;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050af28;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050af20;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    param_2[0x15] = DAT_18050ae40;
    *(undefined4 *)(param_2 + 0x16) = 0xc0800000;
    uVar10 = _DAT_18050af30;
    uVar114 = _UNK_18050af38;
LAB_180142a8e:
    param_2[0x18] = uVar10;
    param_2[0x19] = uVar114;
    uVar10 = _UNK_18050ae68;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050ae60;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
