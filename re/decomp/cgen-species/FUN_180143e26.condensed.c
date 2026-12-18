// FUN_180143e26 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 103: species ids 79 (79 PEACOCK)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = _UNK_18050ab08;
    param_2[0x18] = _DAT_18050ab00;
    param_2[0x19] = uVar10;
    param_2[0x1c] = DAT_18050aa70;
    *(undefined4 *)(param_2 + 0x1d) = 0x41000000;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe544));
    param_2[7] = uVar10;
    *(undefined4 *)(param_2 + 8) = 0xc0c00000;
    uVar10 = vmovlps_avx(ZEXT416((uint)DAT_1804fe5dc));
    *(undefined8 *)((longlong)param_2 + 0x54) = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0c00000;
    auVar77._4_4_ = DAT_1804fe6cc;
    auVar77._0_4_ = DAT_1804fe6cc;
    auVar77._8_4_ = DAT_1804fe6cc;
    auVar77._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar77);
    *puVar1 = uVar4;
    *pfVar2 = 3.75;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f333333;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f000000;
LAB_180143eb1:
    *(undefined4 *)(param_2 + 10) = 0x3fc00000;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3fc00000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
