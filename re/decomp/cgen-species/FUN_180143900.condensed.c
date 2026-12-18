// FUN_180143900 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 89: species ids 199 (199 ANGEL)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *(undefined4 *)(param_2 + 0xe) = 0x42a00000;
    *(undefined4 *)((longlong)param_2 + 0x8c) = 0x3fc00000;
    *(undefined8 *)((longlong)param_2 + 0x7c) = DAT_18050b8e0;
    fVar5 = DAT_1804fb3c0;
    *(float *)(param_2 + 0x13) = DAT_1804fb3c0 + *(float *)(param_2 + 0x13);
    *(float *)((longlong)param_2 + 0xa4) = fVar5 + *(float *)((longlong)param_2 + 0xa4);
    auVar68._4_4_ = DAT_18050b8f0;
    auVar68._0_4_ = DAT_18050b8f0;
    auVar68._8_4_ = DAT_18050b8f0;
    auVar68._12_4_ = DAT_18050b8f0;
    uVar4 = vmovlps_avx(auVar68);
    *puVar1 = uVar4;
    *pfVar2 = 3.6399999;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
