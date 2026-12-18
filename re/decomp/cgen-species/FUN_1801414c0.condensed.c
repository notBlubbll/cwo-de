// FUN_1801414c0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 17: species ids 116, 118 (116 SCRUB, 118 FIRE_SCRUB)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar21._4_4_ = DAT_1804fbfd8;
    auVar21._0_4_ = DAT_1804fbfd8;
    auVar21._8_4_ = DAT_1804fbfd8;
    auVar21._12_4_ = DAT_1804fbfd8;
    uVar4 = vmovlps_avx(auVar21);
    *puVar1 = uVar4;
    *pfVar2 = 2.0;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0x40000000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
