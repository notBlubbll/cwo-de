// FUN_18014457b -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 114: species ids 117 (117 COBWEB_SCRUB)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *(undefined4 *)(param_2 + 0x18) = 0x3f4ccccd;
    auVar88._4_4_ = DAT_1804fb6e8;
    auVar88._0_4_ = DAT_1804fb6e8;
    auVar88._8_4_ = DAT_1804fb6e8;
    auVar88._12_4_ = DAT_1804fb6e8;
    uVar4 = vmovlps_avx(auVar88);
    *puVar1 = uVar4;
    *pfVar2 = 1.7;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3fc00000;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
