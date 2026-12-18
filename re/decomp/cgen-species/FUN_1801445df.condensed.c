// FUN_1801445df -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 115: species ids 137 (137 BEAVER)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar89._4_4_ = DAT_18050a610;
    auVar89._0_4_ = DAT_18050a610;
    auVar89._8_4_ = DAT_18050a610;
    auVar89._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar89);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe74c));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0x40000000;
    uVar10 = _UNK_18050af58;
    param_2[0x18] = _DAT_18050af50;
    param_2[0x19] = uVar10;
    *(undefined4 *)(param_2 + 2) = 0x41f00000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xc1f00000;
    uVar10 = _UNK_18050af68;
    param_2[3] = _DAT_18050af60;
    param_2[4] = uVar10;
    uVar10 = _UNK_18050af78;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050af70;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050af88;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050af80;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    uVar10 = _UNK_18050af98;
    param_2[10] = _DAT_18050af90;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
LAB_180145392:
    auVar107._8_8_ = 0;
    auVar107._0_8_ = *puVar1;
    auVar116._4_4_ = DAT_1804fe6cc;
    auVar116._0_4_ = DAT_1804fe6cc;
    auVar116._8_4_ = DAT_1804fe6cc;
    auVar116._12_4_ = DAT_1804fe6cc;
    auVar81 = vdivps_avx(auVar107,auVar116);
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = *pfVar2 / DAT_1804fe6cc;
switchD_180140f3e_caseD_24:
    uVar9 = *(uint *)(param_1 + 0x78);
joined_r0x0001801439a4:
    if ((uVar9 & 0x4000000) == 0) goto LAB_180145419;
    goto LAB_1801453c6;
