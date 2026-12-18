// FUN_180140ff0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), species paint/transform handler, decompiled 2026-12-04
// handler for case 3: species ids 17, 18, 19, 20 (17 GREEN_SLIME, 18 BLUE_SLIME, 19 PINK_SLIME, 20 YELLOW_SLIME)
// sliced from the decompile of FUN_180140e60 (whole-function decompile in FUN_180140e60.condensed.c)

    *(undefined4 *)((longlong)param_2 + 0xdc) = 0x3fc00000;
    *(undefined8 *)((longlong)param_2 + 0xc4) = 0;
    *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
    uVar4 = vmovlps_avx(auVar81);
    *puVar1 = uVar4;
    *pfVar2 = 0.8;
    uVar9 = *(uint *)(param_1 + 0x78);
    break;
