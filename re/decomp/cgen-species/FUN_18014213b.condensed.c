// FUN_18014213b -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 45: species ids 42 (42 SKULL_BULL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f333333;
    param_2[0x19] = DAT_1804fb6a0;
    *param_2 = DAT_18050b780;
    *(undefined4 *)(param_2 + 1) = 0xc0900000;
    uVar10 = _UNK_18050b798;
    param_2[10] = _DAT_18050b790;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
    uVar10 = _UNK_18050b7a8;
    param_2[3] = _DAT_18050b7a0;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050b7b8;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b7b0;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050b7c8;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050b7c0;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar7 = _UNK_18050b7f8;
    uVar114 = _UNK_18050b7f0;
    uVar10 = _UNK_18050b7e8;
    param_2[0x15] = _DAT_18050b7e0;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    auVar37._4_4_ = DAT_18050b800;
    auVar37._0_4_ = DAT_18050b800;
    auVar37._8_4_ = DAT_18050b800;
    auVar37._12_4_ = DAT_18050b800;
    uVar4 = vmovlps_avx(auVar37);
    *puVar1 = uVar4;
    *pfVar2 = 4.0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
