// FUN_1801427a8 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 57: species ids 149 (149 HYENA)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    param_2[0x1c] = DAT_18050add0;
    *(undefined4 *)(param_2 + 0x1d) = 0x40000000;
    uVar10 = _UNK_18050ade8;
    param_2[0x18] = _DAT_18050ade0;
    param_2[0x19] = uVar10;
    *param_2 = DAT_18050a940;
    *(undefined4 *)(param_2 + 1) = 0xc0b00000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050aa30;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0b00000;
    param_2[7] = DAT_18050ada0;
    *(undefined4 *)(param_2 + 8) = 0xc0d00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050adb0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0d00000;
    param_2[0x15] = DAT_18050adf0;
    *(undefined4 *)(param_2 + 0x16) = 0xbf800000;
    auVar45._4_4_ = DAT_18050ae00;
    auVar45._0_4_ = DAT_18050ae00;
    auVar45._8_4_ = DAT_18050ae00;
    auVar45._12_4_ = DAT_18050ae00;
    uVar4 = vmovlps_avx(auVar45);
    *puVar1 = uVar4;
    *pfVar2 = 3.23;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3f933333;
LAB_18014286a:
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f4ccccd;
LAB_180144199:
    *(undefined4 *)(param_2 + 10) = 0x3f666666;
    *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f666666;
    *(undefined4 *)(param_2 + 3) = 0x3f666666;
    *(undefined4 *)((longlong)param_2 + 0x34) = 0x3f666666;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
