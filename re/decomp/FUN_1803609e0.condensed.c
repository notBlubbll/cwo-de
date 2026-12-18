// FUN_1803609e0 @ 1803609e0 size 622
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1803609e0(longlong param_1,uint param_2,int param_3,undefined1 param_4,undefined1 param_5)

{
  undefined1 uVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  
  uVar4 = param_2 & 0x3f;
  uVar7 = param_3 * 0x40;
  uVar5 = uVar7 & 0xfc0;
  uVar3 = (ulonglong)(uVar5 + uVar4);
  uVar2 = *(undefined2 *)(param_1 + 6 + uVar3 * 0x18);
  uVar1 = *(undefined1 *)(param_1 + 0x12 + uVar3 * 0x18);
  uVar6 = uVar7 + 0xfc0 & 0xfc0;
  uVar9 = param_2 - 1 & 0x3f;
  uVar8 = (ulonglong)(uVar6 + uVar9);
  *(undefined4 *)(param_1 + 8 + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar8 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar8 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar8 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar8 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar8 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar8 * 0x18) = param_5;
  uVar8 = (ulonglong)(uVar5 + uVar9);
  *(undefined4 *)(param_1 + 8 + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar8 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar8 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar8 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar8 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar8 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar8 * 0x18) = param_5;
  uVar7 = uVar7 + 0x40 & 0xfc0;
  uVar8 = (ulonglong)(uVar9 | uVar7);
  *(undefined4 *)(param_1 + 8 + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar8 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar8 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar8 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar8 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar8 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar8 * 0x18) = param_5;
  uVar8 = (ulonglong)(uVar6 + uVar4);
  *(undefined4 *)(param_1 + 8 + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar8 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar8 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar8 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar8 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar8 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar8 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar8 * 0x18) = param_5;
  *(undefined4 *)(param_1 + 8 + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar3 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar3 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar3 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar3 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar3 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar3 * 0x18) = param_5;
  uVar3 = (ulonglong)(uVar4 | uVar7);
  *(undefined4 *)(param_1 + 8 + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar3 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar3 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar3 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar3 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar3 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar3 * 0x18) = param_5;
  uVar4 = param_2 + 1 & 0x3f;
  uVar3 = (ulonglong)(uVar6 | uVar4);
  *(undefined4 *)(param_1 + 8 + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar3 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar3 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar3 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar3 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar3 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar3 * 0x18) = param_5;
  uVar3 = (ulonglong)(uVar5 | uVar4);
  *(undefined4 *)(param_1 + 8 + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar3 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar3 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar3 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar3 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar3 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar3 * 0x18) = param_5;
  uVar3 = (ulonglong)(uVar4 | uVar7);
  *(undefined4 *)(param_1 + 8 + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0xe + uVar3 * 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14 + uVar3 * 0x18) = 0;
  *(undefined1 *)(param_1 + 0x18 + uVar3 * 0x18) = 0;
  *(undefined2 *)(param_1 + 6 + uVar3 * 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x12 + uVar3 * 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x1b + uVar3 * 0x18) = param_4;
  *(undefined1 *)(param_1 + 0x1c + uVar3 * 0x18) = param_5;
  return;
}

 (GhidraScript)  
