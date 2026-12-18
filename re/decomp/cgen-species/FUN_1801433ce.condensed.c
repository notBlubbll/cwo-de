// FUN_1801433ce -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 80: species ids 198 (198 DEMON_PORTAL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    auVar60._4_4_ = DAT_18050b8d0;
    auVar60._0_4_ = DAT_18050b8d0;
    auVar60._8_4_ = DAT_18050b8d0;
    auVar60._12_4_ = DAT_18050b8d0;
    uVar4 = vmovlps_avx(auVar60);
    *puVar1 = uVar4;
    *pfVar2 = 4.95;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
