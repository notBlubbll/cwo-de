// FUN_180143fc6 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 106: species ids 153 (153 MAKAKE)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *param_2 = DAT_18050a7c0;
    *(undefined4 *)(param_2 + 1) = 0xc0000000;
    uVar10 = _UNK_18050a668;
    param_2[0x18] = _DAT_18050a660;
    param_2[0x19] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f0ccccd;
    uVar10 = _UNK_18050ac78;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050ac70;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar10 = _UNK_18050ac88;
    param_2[10] = _DAT_18050ac80;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f000000;
    uVar10 = _UNK_18050ac98;
    param_2[3] = _DAT_18050ac90;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050aca8;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050aca0;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    auVar79._4_4_ = DAT_1804fe6cc;
    auVar79._0_4_ = DAT_1804fe6cc;
    auVar79._8_4_ = DAT_1804fe6cc;
    auVar79._12_4_ = DAT_1804fe6cc;
    uVar4 = vmovlps_avx(auVar79);
    *puVar1 = uVar4;
    *pfVar2 = 2.5500002;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
