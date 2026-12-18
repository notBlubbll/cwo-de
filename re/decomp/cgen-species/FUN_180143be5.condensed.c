// FUN_180143be5 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 98: species ids 178 (178 ALPHA_DOG)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    auVar73._4_4_ = DAT_18050a640;
    auVar73._0_4_ = DAT_18050a640;
    auVar73._8_4_ = DAT_18050a640;
    auVar73._12_4_ = DAT_18050a640;
    uVar4 = vmovlps_avx(auVar73);
    *puVar1 = uVar4;
    *pfVar2 = 2.0;
LAB_180143ef1:
    param_2[0x19] = DAT_18050a890;
    *param_2 = DAT_18050a8a0;
    *(undefined4 *)(param_2 + 1) = 0xc0600000;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f8ccccd;
    uVar10 = _UNK_18050a8b8;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050a8b0;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar10 = _UNK_18050a8c8;
    param_2[10] = _DAT_18050a8c0;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
    uVar10 = _UNK_18050a8d8;
    param_2[3] = _DAT_18050a8d0;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050a8e8;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050a8e0;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar7 = _UNK_18050a918;
    uVar114 = _UNK_18050a910;
    uVar10 = _UNK_18050a908;
    param_2[0x15] = _DAT_18050a900;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
