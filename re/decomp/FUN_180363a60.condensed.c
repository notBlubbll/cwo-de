// FUN_180363a60 @ 180363a60 size 2233
// from cwo-tgen-road-network-decompile-2026-12-02 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_180363a60(undefined1 *param_1,longlong param_2,int param_3,uint param_4,char param_5,
                  int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint local_84;
  uint local_80;
  int local_70;
  int local_6c;
  
  uVar1 = param_4 - 3;
  if (param_5 == '\0') {
    uVar2 = param_4 - 2;
    uVar9 = param_4 - 1;
    uVar10 = param_4 + 1;
    uVar5 = param_4 + 2;
    uVar14 = param_4 + 3;
    uVar11 = param_3 + param_6;
    uVar6 = uVar11 * 0x40;
    iVar12 = 1;
    local_80 = 0;
    local_84 = 0;
    local_6c = 0;
    local_70 = 0;
    uVar7 = param_4;
    iVar8 = 0;
    do {
      if (0x3f < (int)uVar11) break;
      uVar17 = uVar6 & 0xfc0;
      uVar15 = 100000;
      uVar13 = 0;
      if (((int)param_4 < 0x43 && -1 < (int)(uVar1 | uVar11)) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVar1 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - uVar1;
        if ((int)uVar7 < (int)uVar1) {
          iVar4 = uVar1 - uVar7;
        }
        uVar13 = uVar1;
        if (99999 < (uint)(iVar4 * 4)) {
          uVar13 = 0;
        }
        uVar15 = iVar4 * 4 + 3;
        if (99999 < uVar15) {
          uVar15 = 100000;
        }
      }
      if ((-1 < (int)(uVar2 | uVar11) && (int)param_4 < 0x42) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVar2 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - uVar2;
        if ((int)uVar7 < (int)uVar2) {
          iVar4 = uVar2 - uVar7;
        }
        uVar16 = iVar4 * 4 + 2;
        if (uVar16 < uVar15) {
          uVar13 = uVar2;
          uVar15 = uVar16;
        }
      }
      if ((-1 < (int)(uVar9 | uVar11) && (int)param_4 < 0x41) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVar9 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - uVar9;
        if ((int)uVar7 < (int)uVar9) {
          iVar4 = uVar9 - uVar7;
        }
        uVar16 = iVar4 * 4 + 1;
        if (uVar16 < uVar15) {
          uVar13 = uVar9;
          uVar15 = uVar16;
        }
      }
      if ((-1 < (int)(param_4 | uVar11) && (int)param_4 < 0x40) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | param_4 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - param_4;
        if ((int)uVar7 < (int)param_4) {
          iVar4 = param_4 - uVar7;
        }
        if ((uint)(iVar4 << 2) < uVar15) {
          uVar13 = param_4;
          uVar15 = iVar4 << 2;
        }
      }
      uVar3 = uVar13;
      uVar16 = uVar15;
      if ((-1 < (int)(uVar10 | uVar11) && (int)param_4 < 0x3f) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVar10 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - uVar10;
        if ((int)uVar7 < (int)uVar10) {
          iVar4 = uVar10 - uVar7;
        }
        uVar16 = iVar4 * 4 + 1;
        uVar3 = uVar10;
        if (uVar15 <= uVar16) {
          uVar3 = uVar13;
          uVar16 = uVar15;
        }
      }
      uVar13 = uVar3;
      uVar15 = uVar16;
      if ((-1 < (int)(uVar5 | uVar11) && (int)param_4 < 0x3e) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVar5 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - uVar5;
        if ((int)uVar7 < (int)uVar5) {
          iVar4 = uVar5 - uVar7;
        }
        uVar15 = iVar4 * 4 + 2;
        uVar13 = uVar5;
        if (uVar16 <= uVar15) {
          uVar13 = uVar3;
          uVar15 = uVar16;
        }
      }
      uVar3 = uVar13;
      uVar16 = uVar15;
      if ((-1 < (int)(uVar14 | uVar11) && (int)param_4 < 0x3d) &&
         ((*(byte *)(param_2 + 0x13 + (ulonglong)(uVar17 | uVar14 & 0x3f) * 0x18) & 0xfe) == 2)) {
        iVar4 = uVar7 - uVar14;
        if ((int)uVar7 < (int)uVar14) {
          iVar4 = uVar14 - uVar7;
        }
        uVar16 = iVar4 * 4 + 3;
        uVar3 = uVar14;
        if (uVar15 <= uVar16) {
          uVar3 = uVar13;
          uVar16 = uVar15;
        }
      }
      uVar7 = uVar3;
      if (uVar16 == 100000) break;
      local_6c = local_6c + uVar7;
      local_70 = local_70 + uVar16;
      iVar4 = 0;
      if (*(char *)(param_2 + 0x18 + (ulonglong)(uVar17 | uVar7 & 0x3f) * 0x18) != '\x01') {
        uVar15 = local_80;
        uVar13 = local_84;
        if (iVar8 == 0) {
          uVar15 = uVar11;
          uVar13 = uVar7;
        }
        if (0 < iVar8) goto LAB_180364310;
        iVar4 = iVar8 + 1;
        local_84 = uVar13;
        local_80 = uVar15;
      }
      iVar12 = iVar12 + 1;
      uVar11 = uVar11 + param_6;
      uVar6 = uVar6 + param_6 * 0x40;
      iVar8 = iVar4;
    } while (iVar12 != 0x13);
  }
  else {
    uVar2 = param_4 - 2;
    uVar9 = param_4 - 1;
    uVar10 = param_4 + 1;
    uVar5 = param_4 + 2;
    uVar6 = param_4 + 3;
    uVar11 = param_3 + param_6;
    iVar12 = 1;
    iVar8 = 0;
    local_80 = 0;
    local_84 = 0;
    local_6c = 0;
    local_70 = 0;
    uVar7 = param_4;
    do {
      while( true ) {
        if (0x3f < (int)uVar11) goto LAB_180363ebf;
        uVar13 = uVar11 & 0x3f;
        uVar14 = 100000;
        uVar15 = 0;
        if (((int)param_4 < 0x43 && -1 < (int)(uVar1 | uVar11)) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((uVar1 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe) ==
            2)) {
          iVar4 = uVar7 - uVar1;
          if ((int)uVar7 < (int)uVar1) {
            iVar4 = uVar1 - uVar7;
          }
          uVar15 = uVar1;
          if (99999 < (uint)(iVar4 * 4)) {
            uVar15 = 0;
          }
          uVar14 = iVar4 * 4 + 3;
          if (99999 < uVar14) {
            uVar14 = 100000;
          }
        }
        if ((-1 < (int)(uVar2 | uVar11) && (int)param_4 < 0x42) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((uVar2 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe) ==
            2)) {
          iVar4 = uVar7 - uVar2;
          if ((int)uVar7 < (int)uVar2) {
            iVar4 = uVar2 - uVar7;
          }
          uVar17 = iVar4 * 4 + 2;
          if (uVar17 < uVar14) {
            uVar15 = uVar2;
            uVar14 = uVar17;
          }
        }
        if ((-1 < (int)(uVar9 | uVar11) && (int)param_4 < 0x41) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((uVar9 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe) ==
            2)) {
          iVar4 = uVar7 - uVar9;
          if ((int)uVar7 < (int)uVar9) {
            iVar4 = uVar9 - uVar7;
          }
          uVar17 = iVar4 * 4 + 1;
          if (uVar17 < uVar14) {
            uVar15 = uVar9;
            uVar14 = uVar17;
          }
        }
        if ((-1 < (int)(param_4 | uVar11) && (int)param_4 < 0x40) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((param_4 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe)
            == 2)) {
          iVar4 = uVar7 - param_4;
          if ((int)uVar7 < (int)param_4) {
            iVar4 = param_4 - uVar7;
          }
          if ((uint)(iVar4 << 2) < uVar14) {
            uVar15 = param_4;
            uVar14 = iVar4 << 2;
          }
        }
        uVar16 = uVar15;
        uVar17 = uVar14;
        if ((-1 < (int)(uVar10 | uVar11) && (int)param_4 < 0x3f) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((uVar10 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe)
            == 2)) {
          iVar4 = uVar7 - uVar10;
          if ((int)uVar7 < (int)uVar10) {
            iVar4 = uVar10 - uVar7;
          }
          uVar17 = iVar4 * 4 + 1;
          uVar16 = uVar10;
          if (uVar14 <= uVar17) {
            uVar16 = uVar15;
            uVar17 = uVar14;
          }
        }
        uVar15 = uVar16;
        uVar14 = uVar17;
        if ((-1 < (int)(uVar5 | uVar11) && (int)param_4 < 0x3e) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((uVar5 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe) ==
            2)) {
          iVar4 = uVar7 - uVar5;
          if ((int)uVar7 < (int)uVar5) {
            iVar4 = uVar5 - uVar7;
          }
          uVar14 = iVar4 * 4 + 2;
          uVar15 = uVar5;
          if (uVar17 <= uVar14) {
            uVar15 = uVar16;
            uVar14 = uVar17;
          }
        }
        uVar16 = uVar15;
        uVar17 = uVar14;
        if ((-1 < (int)(uVar6 | uVar11) && (int)param_4 < 0x3d) &&
           ((*(byte *)(param_2 + 0x13 + (ulonglong)((uVar6 & 0x3f) << 6 | uVar13) * 0x18) & 0xfe) ==
            2)) {
          iVar4 = uVar7 - uVar6;
          if ((int)uVar7 < (int)uVar6) {
            iVar4 = uVar6 - uVar7;
          }
          uVar17 = iVar4 * 4 + 3;
          uVar16 = uVar6;
          if (uVar14 <= uVar17) {
            uVar16 = uVar15;
            uVar17 = uVar14;
          }
        }
        uVar7 = uVar16;
        if (uVar17 == 100000) goto LAB_180363ebf;
        local_6c = local_6c + uVar7;
        local_70 = local_70 + uVar17;
        if (*(char *)(param_2 + 0x18 + (ulonglong)((uVar7 & 0x3f) << 6 | uVar13) * 0x18) == '\x01')
        break;
        uVar14 = local_80;
        uVar15 = local_84;
        if (iVar8 == 0) {
          uVar14 = uVar11;
          uVar15 = uVar7;
        }
        if (0 < iVar8) {
LAB_180364310:
          *param_1 = 1;
          *(uint *)(param_1 + 4) = local_80;
          *(uint *)(param_1 + 8) = local_84;
          *(int *)(param_1 + 0xc) = local_6c;
          *(int *)(param_1 + 0x10) = iVar12;
          *(int *)(param_1 + 0x14) = local_70;
          return;
        }
        iVar8 = iVar8 + 1;
        iVar12 = iVar12 + 1;
        uVar11 = uVar11 + param_6;
        local_84 = uVar15;
        local_80 = uVar14;
        if (iVar12 == 0x13) goto LAB_180363ebf;
      }
      iVar8 = 0;
      iVar12 = iVar12 + 1;
      uVar11 = uVar11 + param_6;
    } while (iVar12 != 0x13);
  }
LAB_180363ebf:
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

 (GhidraScript)  
