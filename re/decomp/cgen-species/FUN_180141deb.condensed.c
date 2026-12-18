// FUN_180141deb -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 38: species ids 24 (24 BAT)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    auVar36._4_4_ = DAT_18050a610;
    auVar36._0_4_ = DAT_18050a610;
    auVar36._8_4_ = DAT_18050a610;
    auVar36._12_4_ = DAT_18050a610;
    uVar4 = vmovlps_avx(auVar36);
    *puVar1 = uVar4;
    *pfVar2 = 2.16;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050aa50;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1200000;
    param_2[7] = DAT_18050aa40;
    *(undefined4 *)(param_2 + 8) = 0xc1200000;
    goto LAB_18014237b;
