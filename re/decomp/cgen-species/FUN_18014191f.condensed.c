// FUN_18014191f -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 28: species ids 188, 190 (188 CHILING, 190 HABANERO)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    *param_2 = DAT_18050a670;
    *(undefined4 *)(param_2 + 1) = 0xc0200000;
    *(undefined8 *)((longlong)param_2 + 0x1c) = DAT_18050a680;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0xc0200000;
    uVar10 = _UNK_18050a698;
    param_2[0x18] = _DAT_18050a690;
    param_2[0x19] = uVar10;
    auVar29._4_4_ = DAT_18050a640;
    auVar29._0_4_ = DAT_18050a640;
    auVar29._8_4_ = DAT_18050a640;
    auVar29._12_4_ = DAT_18050a640;
    uVar4 = vmovlps_avx(auVar29);
    *puVar1 = uVar4;
    *pfVar2 = 3.6;
    goto LAB_180143200;
