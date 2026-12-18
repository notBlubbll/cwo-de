// FUN_180371340 @ 180371340 size 1181
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
ulonglong FUN_180371340(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  if ((int)(param_3 | param_2) < 0) {
    return 0;
  }
  if (*param_1 <= (int)param_2) {
    return 0;
  }
  if (param_1[1] <= (int)param_3) {
    return 0;
  }
  iVar1 = param_1[2];
  if (iVar1 != 0) {
    uVar8 = param_1[3];
    uVar10 = param_3;
    uVar5 = param_2;
    if (uVar8 != 0) {
      uVar7 = uVar8 & 7;
      uVar6 = param_2;
      if (7 < uVar8) {
        uVar8 = uVar8 & 0xfffffff8;
        do {
          uVar8 = uVar8 - 8;
        } while (uVar8 != 0);
      }
      for (; uVar5 = uVar6, uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar6 = 6 - uVar10;
        uVar10 = uVar5;
      }
    }
    if (iVar1 == 1) {
      if (3 < (int)uVar10 && 3 < (int)uVar5) {
        return 0;
      }
    }
    else if (iVar1 == 2) {
      if (2 < uVar5 - 2 && 3 < (int)uVar10) {
        return 0;
      }
    }
    else {
      if (4 < (int)uVar5 && (int)uVar10 < 2) {
        return 0;
      }
      if ((int)uVar5 < 2 && 4 < (int)uVar10) {
        return 0;
      }
    }
  }
  uVar4 = FUN_1803727a0(param_1,param_2,param_3);
  if ((char)uVar4 != '\0') {
    return uVar4;
  }
  uVar8 = param_3 - 1;
  uVar5 = param_2 - 1;
  uVar3 = (uint3)((uVar8 | uVar5) >> 8);
  iVar1 = *param_1;
  uVar4 = CONCAT71((uint7)uVar3,10);
  if ((param_1[1] < (int)param_3 || iVar1 < (int)param_2) || (int)(uVar8 | uVar5) < 0) {
    return uVar4;
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    if ((int)(uVar8 | param_2 + 1) < 0 || iVar1 <= (int)(param_2 + 1)) {
      return (ulonglong)CONCAT31(uVar3,9);
    }
  }
  else {
    uVar10 = param_1[3];
    uVar6 = uVar5;
    uVar7 = uVar8;
    if (uVar10 != 0) {
      uVar9 = uVar10 & 7;
      if (7 < uVar10) {
        uVar10 = uVar10 & 0xfffffff8;
        do {
          uVar10 = uVar10 - 8;
        } while (uVar10 != 0);
      }
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        uVar10 = 6 - uVar7;
        uVar7 = uVar6;
        uVar6 = uVar10;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)uVar7 && 3 < (int)uVar6) {
        return uVar4;
      }
    }
    else if (iVar2 == 2) {
      if (2 < uVar6 - 2 && 3 < (int)uVar7) {
        return uVar4;
      }
    }
    else {
      if (4 < (int)uVar6 && (int)uVar7 < 2) {
        return uVar4;
      }
      if ((int)uVar6 < 2 && 4 < (int)uVar7) {
        return uVar4;
      }
    }
    uVar10 = param_2 + 1;
    uVar4 = CONCAT71((uint7)(uint3)((uVar8 | uVar10) >> 8),9);
    if ((int)(uVar8 | uVar10) < 0 || iVar1 <= (int)uVar10) {
      return uVar4;
    }
    uVar7 = param_1[3];
    if (uVar7 != 0) {
      uVar6 = uVar7 & 7;
      if (7 < uVar7) {
        uVar7 = uVar7 & 0xfffffff8;
        do {
          uVar7 = uVar7 - 8;
        } while (uVar7 != 0);
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar7 = 6 - uVar8;
        uVar8 = uVar10;
        uVar10 = uVar7;
      }
    }
    if (iVar2 == 1) {
      bVar11 = (int)uVar8 < 4;
    }
    else {
      if (iVar2 != 2) {
        if (4 < (int)uVar10 && (int)uVar8 < 2) {
          return uVar4;
        }
        if ((int)uVar10 < 2 && 4 < (int)uVar8) {
          return uVar4;
        }
        goto LAB_180371532;
      }
      bVar11 = uVar10 - 2 < 3;
      uVar10 = uVar8;
    }
    if (!(bool)(bVar11 | (int)uVar10 < 4)) {
      return uVar4;
    }
  }
LAB_180371532:
  param_2 = param_2 + 1;
  param_3 = param_3 + 1;
  uVar4 = CONCAT71((uint7)(uint3)((param_3 | uVar5) >> 8),6);
  if (param_1[1] <= (int)param_3 || (int)(param_3 | uVar5) < 0) {
    return uVar4;
  }
  if (iVar2 == 0) {
    if (-1 < (int)(param_3 | param_2)) {
      return 0;
    }
  }
  else {
    uVar8 = param_1[3];
    uVar10 = param_3;
    if (uVar8 != 0) {
      uVar7 = uVar8 & 7;
      uVar6 = uVar5;
      if (7 < uVar8) {
        uVar8 = uVar8 & 0xfffffff8;
        do {
          uVar8 = uVar8 - 8;
        } while (uVar8 != 0);
      }
      for (; uVar5 = uVar6, uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar6 = 6 - uVar10;
        uVar10 = uVar5;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)uVar10 && 3 < (int)uVar5) {
        return uVar4;
      }
    }
    else if (iVar2 == 2) {
      if (2 < uVar5 - 2 && 3 < (int)uVar10) {
        return uVar4;
      }
    }
    else {
      if (4 < (int)uVar5 && (int)uVar10 < 2) {
        return uVar4;
      }
      if ((int)uVar5 < 2 && 4 < (int)uVar10) {
        return uVar4;
      }
    }
    uVar4 = (ulonglong)(param_3 | param_2);
    if (-1 < (int)(param_3 | param_2)) {
      uVar8 = param_1[3];
      if (uVar8 != 0) {
        uVar5 = uVar8 & 7;
        if (7 < uVar8) {
          uVar8 = uVar8 & 0xfffffff8;
          do {
            uVar8 = uVar8 - 8;
          } while (uVar8 != 0);
        }
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          uVar8 = 6 - param_3;
          param_3 = param_2;
          param_2 = uVar8;
        }
      }
      uVar4 = (ulonglong)param_3;
      uVar3 = (uint3)(param_3 >> 8);
      if (iVar2 == 1) {
        bVar11 = (int)param_3 < 4 || (int)param_2 < 4;
        uVar4 = (ulonglong)CONCAT31(uVar3,bVar11);
        if (bVar11) {
          return 0;
        }
      }
      else if (iVar2 == 2) {
        uVar4 = (ulonglong)CONCAT31(uVar3,(int)param_3 < 4);
        if (param_2 - 2 < 3 || (int)param_3 < 4) {
          return 0;
        }
      }
      else if (((int)param_2 < 5 || 1 < (int)param_3) &&
              (uVar4 = (ulonglong)uVar3 << 8, (int)param_3 < 5 || 1 < (int)param_2)) {
        return 0;
      }
    }
  }
  return CONCAT71((int7)(uVar4 >> 8),5);
}

 (GhidraScript)  
