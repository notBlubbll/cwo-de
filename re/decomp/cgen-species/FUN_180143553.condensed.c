// FUN_180143553 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 83: species ids 64 (64 MONKEY)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    param_2[7] = DAT_18050a7c0;
    *(undefined4 *)(param_2 + 8) = 0xc1080000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050a7d0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc1080000;
    uVar10 = _UNK_18050ac08;
    param_2[0x18] = _DAT_18050ac00;
    param_2[0x19] = uVar10;
    *(undefined4 *)((longlong)param_2 + 0xec) = 0x3f866666;
    uVar10 = _UNK_18050b518;
    *(undefined8 *)((longlong)param_2 + 0xdc) = _DAT_18050b510;
    *(undefined8 *)((longlong)param_2 + 0xe4) = uVar10;
    auVar63._4_4_ = DAT_18050b520;
    auVar63._0_4_ = DAT_18050b520;
    auVar63._8_4_ = DAT_18050b520;
    auVar63._12_4_ = DAT_18050b520;
    uVar4 = vmovlps_avx(auVar63);
    *puVar1 = uVar4;
    *pfVar2 = 1.36;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
