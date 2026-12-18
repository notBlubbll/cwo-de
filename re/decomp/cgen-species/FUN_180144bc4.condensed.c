// FUN_180144bc4 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 123: species ids 90 (90 SQUID)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *pauVar3 = ZEXT416(0) << 0x20;
    param_2[0x14] = 0;
    param_2[7] = DAT_18050b2b0;
    *(undefined4 *)(param_2 + 8) = 0xc0b00000;
    *(undefined8 *)((longlong)param_2 + 0x54) = DAT_18050b1b0;
    *(undefined4 *)((longlong)param_2 + 0x5c) = 0xc0b00000;
    uVar10 = _UNK_18050b2c8;
    param_2[0x18] = _DAT_18050b2c0;
    param_2[0x19] = uVar10;
LAB_180144c0d:
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 1.0;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
