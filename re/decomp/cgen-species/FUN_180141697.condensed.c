// FUN_180141697 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 22: species ids 145, 176 (145 LIONESS, 176 SNOW_LIONESS)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f333333;
    auVar25._4_4_ = DAT_18050a9a0;
    auVar25._0_4_ = DAT_18050a9a0;
    auVar25._8_4_ = DAT_18050a9a0;
    auVar25._12_4_ = DAT_18050a9a0;
    uVar4 = vmovlps_avx(auVar25);
    *puVar1 = uVar4;
    *pfVar2 = 2.1;
LAB_1801416c6:
    param_2[0x1c] = DAT_18050a9b0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40900000;
LAB_1801428f2:
    param_2[0x19] = DAT_1804fe830;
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
    uVar7 = _UNK_18050aa18;
    uVar114 = _UNK_18050aa10;
    uVar10 = _UNK_18050aa08;
    param_2[0x15] = _DAT_18050aa00;
    param_2[0x16] = uVar10;
    param_2[0x17] = uVar114;
    param_2[0x18] = uVar7;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
