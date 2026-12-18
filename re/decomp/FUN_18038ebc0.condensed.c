// FUN_18038ebc0 @ 18038ebc0 size 1058
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_18038ebc0(undefined1 *param_1,int param_2,int param_3,longlong param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  int *piVar19;
  int local_b8;
  uint local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  ulonglong local_a0;
  
  iVar10 = param_5 * 0x165667b1 + param_2 * -0x6a6613c0;
  iVar4 = iVar10 + -0x21634871;
  iVar5 = iVar10 + -0x1819ab16;
  iVar10 = iVar10 + -0xed00dbb;
  uVar8 = 0;
  local_a0 = 0xffffffffffffffff;
  uVar18 = 1;
  local_b8 = 0;
  local_b4 = 0;
  local_a4 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_ac = 0;
  uVar9 = 0;
  do {
    lVar14 = 1;
    do {
      if ((*(byte *)(param_4 + 0x13 + (lVar14 << 6 | uVar18) * 0x18) & 0xfe) == 2) {
        uVar13 = (uint)lVar14;
        iVar11 = (param_3 << 6 | uVar13) * 0x27d4eb2f;
        lVar16 = 0x2b7f5024;
        piVar19 = &DAT_180510274;
        do {
          iVar1 = piVar19[-1];
          iVar2 = *piVar19;
          iVar17 = (int)uVar18;
          if ((*(byte *)(param_4 + 0x13 +
                        (ulonglong)((iVar1 + uVar13 & 0x3f) << 6 | iVar17 - iVar2 & 0x3fU) * 0x18) &
              0xfe) == 2) {
            uVar12 = 0;
          }
          else {
            uVar12 = (ulonglong)
                     ((*(byte *)(param_4 + 0x13 +
                                (ulonglong)((uVar13 - iVar1 & 0x3f) << 6 | iVar2 + iVar17 & 0x3fU) *
                                0x18) & 0xfe) != 2) << 0x3f;
          }
          cVar3 = FUN_18038eff0(param_2,param_3,param_4,uVar18 & 0xffffffff,uVar13,iVar1,iVar2,4);
          iVar15 = (int)lVar16;
          if ((cVar3 != '\0') &&
             (uVar6 = iVar11 + iVar10 + iVar15 + 0xd480afdc,
             uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61, uVar7 = uVar6 >> 0x10 ^ uVar6 | uVar12,
             uVar7 < local_a0)) {
            local_a4 = iVar17 + iVar1 * 4;
            local_a8 = uVar13 + iVar2 * 4;
            uVar8 = 1;
            uVar9 = 4;
            local_b8 = iVar17;
            local_b4 = uVar13;
            local_b0 = iVar1;
            local_ac = iVar2;
            local_a0 = uVar7;
          }
          cVar3 = FUN_18038eff0(param_2,param_3,param_4,uVar18 & 0xffffffff,uVar13,iVar1,iVar2,5);
          if ((cVar3 != '\0') &&
             (uVar6 = iVar5 + iVar11 + iVar15 + 0xd480afdc,
             uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61,
             uVar7 = uVar12 | 0x100000000 | (ulonglong)(uVar6 >> 0x10 ^ uVar6), uVar7 < local_a0)) {
            local_a4 = iVar1 * 5 + iVar17;
            local_a8 = uVar13 + iVar2 * 5;
            uVar8 = 1;
            uVar9 = 5;
            local_b8 = iVar17;
            local_b4 = uVar13;
            local_b0 = iVar1;
            local_ac = iVar2;
            local_a0 = uVar7;
          }
          cVar3 = FUN_18038eff0(param_2,param_3,param_4,uVar18 & 0xffffffff,uVar13,iVar1,iVar2,6);
          if ((cVar3 != '\0') &&
             (uVar6 = iVar4 + iVar11 + iVar15 + 0xd480afdc,
             uVar6 = (uVar6 >> 0xd ^ uVar6) * 0x4bf19f61,
             uVar12 = uVar12 | 0x200000000 | (ulonglong)(uVar6 >> 0x10 ^ uVar6), uVar12 < local_a0))
          {
            local_a4 = iVar17 + iVar1 * 6;
            local_a8 = uVar13 + iVar2 * 6;
            uVar8 = 1;
            uVar9 = 6;
            local_b8 = iVar17;
            local_b4 = uVar13;
            local_b0 = iVar1;
            local_ac = iVar2;
            local_a0 = uVar12;
          }
          piVar19 = piVar19 + 2;
          lVar16 = lVar16 + -0xadfd409;
        } while (lVar16 != 0);
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0x3f);
    uVar18 = uVar18 + 1;
    iVar4 = iVar4 + 0x165667b1;
    iVar5 = iVar5 + 0x165667b1;
    iVar10 = iVar10 + 0x165667b1;
  } while (uVar18 != 0x3f);
  *(ulonglong *)(param_1 + 0x20) = local_a0;
  *param_1 = uVar8;
  *(int *)(param_1 + 4) = local_b8;
  *(uint *)(param_1 + 8) = local_b4;
  *(int *)(param_1 + 0xc) = local_a4;
  *(int *)(param_1 + 0x10) = local_a8;
  *(int *)(param_1 + 0x14) = local_b0;
  *(int *)(param_1 + 0x18) = local_ac;
  param_1[0x1c] = uVar9;
  return;
}

 (GhidraScript)  
