// FUN_18014349d -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 82: species ids 171 (171 SILVER_LION)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f333333;
    auVar62._4_4_ = DAT_18050a9a0;
    auVar62._0_4_ = DAT_18050a9a0;
    auVar62._8_4_ = DAT_18050a9a0;
    auVar62._12_4_ = DAT_18050a9a0;
    uVar4 = vmovlps_avx(auVar62);
    *puVar1 = uVar4;
    *pfVar2 = 2.1;
    param_2[0x19] = DAT_18050aa70;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc02ccccd;
    uVar10 = _UNK_18050a9c8;
    param_2[10] = _DAT_18050a9c0;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    uVar10 = _UNK_18050a9d8;
    param_2[3] = _DAT_18050a9d0;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050a9e8;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050a9e0;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050aa88;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050aa80;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar7 = _UNK_18050aab8;
    uVar114 = _UNK_18050aab0;
    uVar10 = _UNK_18050aaa8;
    param_2[0x15] = _DAT_18050aaa0;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
