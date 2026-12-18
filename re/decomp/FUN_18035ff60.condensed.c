// FUN_18035ff60 @ 18035ff60 size 586
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_18035ff60(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char local_5028 [4096];
  uint local_4028 [4096];
  undefined8 uStack_28;
  
  uStack_28 = 0x18035ff6f;
  uVar9 = 0;
  memset(local_5028,0,0x1000);
  local_4028[0] = param_3 * 0x40 + param_2;
  local_5028[local_4028[0]] = '\x01';
  lVar5 = param_1 + 6;
  uVar2 = 1;
  do {
    uVar1 = local_4028[uVar9];
    uVar3 = uVar1 & 0x3f;
    if (uVar3 != 0 && uVar1 < 0x1000) {
      uVar8 = (ulonglong)(uVar1 & 0xfc0 | uVar3 - 1);
      if (((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
          ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) &&
         (lVar7 = (ulonglong)(uVar3 - 1) + (ulonglong)(uVar1 & 0xfc0), local_5028[lVar7] == '\0')) {
        local_5028[lVar7] = '\x01';
        uVar8 = (ulonglong)uVar2;
        uVar2 = uVar2 + 1;
        local_4028[uVar8] = (uint)lVar7;
      }
    }
    if (uVar3 != 0x3f && uVar1 < 0x1000) {
      lVar7 = (ulonglong)uVar3 + 1;
      uVar8 = (ulonglong)(uVar1 & 0xfc0 | (uint)lVar7);
      if (((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
          ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) &&
         (lVar7 = (ulonglong)(uVar1 & 0xfc0) + lVar7, local_5028[lVar7] == '\0')) {
        local_5028[lVar7] = '\x01';
        uVar8 = (ulonglong)uVar2;
        uVar2 = uVar2 + 1;
        local_4028[uVar8] = (uint)lVar7;
      }
    }
    if (uVar1 - 0x40 < 0x1000) {
      uVar6 = (uVar1 & 0x1fc0) - 0x40;
      uVar8 = (ulonglong)(uVar6 & 0xfc0 | uVar3);
      if ((*(char *)(param_1 + 0x18 + uVar8 * 0x18) == '\x01') &&
         ((*(byte *)(lVar5 + uVar8 * 0x18 + 0xd) & 0xfe) == 2)) {
        uVar6 = uVar6 | uVar3;
        if (local_5028[uVar6] == '\0') {
          local_5028[uVar6] = '\x01';
          uVar8 = (ulonglong)uVar2;
          uVar2 = uVar2 + 1;
          local_4028[uVar8] = uVar6;
        }
      }
    }
    if (uVar1 < 0xfc0) {
      uVar8 = (ulonglong)(uVar1 & 0xffffffc0) + 0x40;
      uVar4 = (ulonglong)((uint)uVar8 & 0xfc0 | uVar3);
      if (((*(char *)(param_1 + 0x18 + uVar4 * 0x18) == '\x01') &&
          ((*(byte *)(lVar5 + uVar4 * 0x18 + 0xd) & 0xfe) == 2)) &&
         (uVar8 = uVar8 | uVar3, local_5028[uVar8] == '\0')) {
        local_5028[uVar8] = '\x01';
        uVar4 = (ulonglong)uVar2;
        uVar2 = uVar2 + 1;
        local_4028[uVar4] = (uint)uVar8;
      }
    }
    if (*(char *)(param_1 + 0x14 + (ulonglong)(uVar1 & 0xfff) * 0x18) != '\n') {
      *(undefined1 *)(lVar5 + (ulonglong)(uVar1 & 0xfff) * 0x18 + 0xd) = 4;
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < uVar2);
  return;
}

 (GhidraScript)  
