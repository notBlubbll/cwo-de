// FUN_180141865 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 26: species ids 68, 71 (68 CROW, 71 PARROT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar27._4_4_ = DAT_18050a610;
    auVar27._0_4_ = DAT_18050a610;
    auVar27._8_4_ = DAT_18050a610;
    auVar27._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar27);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    param_2[7] = DAT_18050aa40;
    *(undefined4 *)(param_2 + 8) = 0xc1200000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050aa50;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1200000;
    param_2[0x1c] = DAT_18050b480;
    *(undefined4 *)(param_2 + 0x1d) = 0x40c00000;
    goto LAB_18014237b;
