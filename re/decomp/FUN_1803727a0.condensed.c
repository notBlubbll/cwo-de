// FUN_1803727a0 @ 1803727a0 size 1089
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
undefined8 FUN_1803727a0(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint7 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  bool bVar12;
  bool bVar13;
  
  iVar1 = *param_1;
  if ((param_1[1] <= (int)param_3 || iVar1 <= (int)param_2) || (int)(param_3 | param_2) < 0) {
    return 0;
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    bVar12 = -1 < (int)(param_2 - 1 | param_3);
  }
  else {
    uVar6 = param_1[3];
    uVar7 = param_3;
    uVar9 = param_2;
    if (uVar6 != 0) {
      uVar8 = uVar6 & 7;
      if (7 < uVar6) {
        uVar6 = uVar6 & 0xfffffff8;
        do {
          uVar6 = uVar6 - 8;
        } while (uVar6 != 0);
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar6 = 6 - uVar7;
        uVar7 = uVar9;
        uVar9 = uVar6;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)uVar7 && 3 < (int)uVar9) {
        return 0;
      }
    }
    else if (iVar2 == 2) {
      if (2 < uVar9 - 2 && 3 < (int)uVar7) {
        return 0;
      }
    }
    else {
      if (4 < (int)uVar9 && (int)uVar7 < 2) {
        return 0;
      }
      if ((int)uVar9 < 2 && 4 < (int)uVar7) {
        return 0;
      }
    }
    uVar6 = param_2 - 1;
    if ((int)(param_3 | uVar6) < 0) {
LAB_180372941:
      bVar12 = false;
    }
    else {
      uVar7 = param_1[3];
      if (uVar7 == 0) {
joined_r0x000180372920:
        uVar8 = param_3;
        if (iVar2 == 1) goto LAB_180372922;
LAB_1803728f8:
        if (iVar2 != 2) {
          if (4 < (int)uVar6 && (int)uVar8 < 2) goto LAB_180372941;
          bVar13 = 1 < (int)uVar6;
          bVar12 = SBORROW4(uVar8,5);
          iVar3 = uVar8 - 5;
          goto LAB_18037295b;
        }
        bVar13 = (int)uVar8 < 4;
        bVar12 = uVar6 - 2 < 3;
      }
      else {
        uVar9 = uVar7 & 7;
        if (7 < uVar7) {
          uVar7 = uVar7 & 0xfffffff8;
          do {
            uVar7 = uVar7 - 8;
          } while (uVar7 != 0);
        }
        uVar7 = param_3;
        if (uVar9 == 0) goto joined_r0x000180372920;
        do {
          uVar8 = uVar6;
          uVar6 = 6 - uVar7;
          uVar9 = uVar9 - 1;
          uVar7 = uVar8;
        } while (uVar9 != 0);
        if (iVar2 != 1) goto LAB_1803728f8;
LAB_180372922:
        bVar13 = (int)uVar6 < 4;
        bVar12 = SBORROW4(uVar8,4);
        iVar3 = uVar8 - 4;
LAB_18037295b:
        bVar12 = bVar12 != iVar3 < 0;
      }
      bVar12 = (bool)(bVar12 | bVar13);
    }
  }
  uVar6 = param_2 + 1;
  uVar5 = (uint7)(uint3)((uint)iVar1 >> 8);
  bVar4 = 2;
  if ((int)uVar6 < iVar1 && -1 < (int)(param_3 | uVar6)) {
    if (iVar2 != 0) {
      uVar7 = param_1[3];
      if (uVar7 == 0) {
joined_r0x0001803729e8:
        uVar8 = param_3;
        if (iVar2 == 1) goto LAB_1803729ea;
LAB_1803729c5:
        if (iVar2 != 2) {
          if ((4 < (int)uVar6 && (int)uVar8 < 2) || ((int)uVar6 < 2 && 4 < (int)uVar8))
          goto LAB_1803729fe;
          goto LAB_1803729fc;
        }
        bVar13 = uVar6 - 2 < 3;
        uVar6 = uVar8;
      }
      else {
        uVar9 = uVar7 & 7;
        if (7 < uVar7) {
          uVar7 = uVar7 & 0xfffffff8;
          do {
            uVar7 = uVar7 - 8;
          } while (uVar7 != 0);
        }
        uVar7 = param_3;
        if (uVar9 == 0) goto joined_r0x0001803729e8;
        do {
          uVar8 = uVar6;
          uVar6 = 6 - uVar7;
          uVar9 = uVar9 - 1;
          uVar7 = uVar8;
        } while (uVar9 != 0);
        if (iVar2 != 1) goto LAB_1803729c5;
LAB_1803729ea:
        bVar13 = (int)uVar8 < 4;
      }
      if (!(bool)(bVar13 | (int)uVar6 < 4)) goto LAB_1803729fe;
    }
LAB_1803729fc:
    bVar4 = 0;
    uVar5 = 0;
  }
LAB_1803729fe:
  uVar6 = param_3 - 1;
  bVar11 = 4;
  if ((int)(uVar6 | param_2) < 0) goto LAB_180372ab8;
  if (iVar2 == 0) {
LAB_180372ab5:
    bVar11 = 0;
  }
  else {
    uVar7 = param_1[3];
    uVar9 = param_2;
    if (uVar7 != 0) {
      uVar8 = uVar7 & 7;
      if (7 < uVar7) {
        uVar7 = uVar7 & 0xfffffff8;
        do {
          uVar7 = uVar7 - 8;
        } while (uVar7 != 0);
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar7 = 6 - uVar6;
        uVar6 = uVar9;
        uVar9 = uVar7;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)uVar6 && 3 < (int)uVar9) goto LAB_180372ab8;
      goto LAB_180372ab5;
    }
    if (iVar2 == 2) {
      if (uVar9 - 2 < 3 || (int)uVar6 < 4) goto LAB_180372ab5;
    }
    else if (((int)uVar9 < 5 || 1 < (int)uVar6) && (1 < (int)uVar9 || (int)uVar6 < 5))
    goto LAB_180372ab5;
  }
LAB_180372ab8:
  param_3 = param_3 + 1;
  bVar10 = 8;
  if (param_1[1] <= (int)param_3 || (int)(param_3 | param_2) < 0) goto LAB_180372bb5;
  if (iVar2 != 0) {
    uVar6 = param_1[3];
    if (uVar6 != 0) {
      uVar7 = uVar6 & 7;
      if (7 < uVar6) {
        uVar6 = uVar6 & 0xfffffff8;
        do {
          uVar6 = uVar6 - 8;
        } while (uVar6 != 0);
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar6 = 6 - param_3;
        param_3 = param_2;
        param_2 = uVar6;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)param_3 && 3 < (int)param_2) goto LAB_180372bb5;
    }
    else if (iVar2 == 2) {
      if (2 < param_2 - 2 && 3 < (int)param_3) goto LAB_180372bb5;
    }
    else if ((4 < (int)param_2 && (int)param_3 < 2) || ((int)param_2 < 2 && 4 < (int)param_3))
    goto LAB_180372bb5;
  }
  bVar10 = 0;
LAB_180372bb5:
  return CONCAT71(uVar5,bVar4 | bVar12 ^ 1U | bVar11 | bVar10);
}

 (GhidraScript)  
