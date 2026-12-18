// FUN_18014504e -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 131: species ids 94 (94 RACCOON)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar102._4_4_ = DAT_18050a610;
    auVar102._0_4_ = DAT_18050a610;
    auVar102._8_4_ = DAT_18050a610;
    auVar102._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar102);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    uVar10 = vmovlps_avx(ZEXT416(DAT_1804fe74c));
    *param_2 = uVar10;
    *(undefined4 *)(param_2 + 1) = 0;
    uVar10 = _UNK_18050b248;
    param_2[0x18] = _DAT_18050b240;
    param_2[0x19] = uVar10;
    *(undefined4 *)(param_2 + 2) = 0x41f00000;
    *(undefined4 *)((longlong)param_2 + 0x2c) = 0xc1f00000;
    param_2[3] = DAT_18050b250;
    param_2[4] = 0;
    uVar10 = _UNK_18050b268;
    *(undefined8 *)((longlong)param_2 + 0x34) = _DAT_18050b260;
    *(undefined8 *)((longlong)param_2 + 0x3c) = uVar10;
    uVar10 = _UNK_18050af98;
    param_2[10] = _DAT_18050af90;
    param_2[0xb] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f4ccccd;
    uVar10 = _UNK_18050b278;
    param_2[0x1c] = _DAT_18050b270;
    param_2[0x1d] = uVar10;
    auVar103._0_4_ = (float)*puVar1 * DAT_1804fe514;
    auVar103._4_4_ = (float)(*puVar1 >> 0x20) * DAT_1804fe514;
    auVar103._8_4_ = DAT_1804fe514 * 0.0;
    auVar103._12_4_ = DAT_1804fe514 * 0.0;
    uVar4 = vmovlps_avx(auVar103);
    *puVar1 = uVar4;
    *pfVar2 = *pfVar2 * DAT_1804fe514;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
