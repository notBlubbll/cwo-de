INFO  DecompTargets.java> === FUN_18024c690 @ 18024c690  (size 1192) === (GhidraScript)  
INFO  DecompTargets.java> 
/* WARNING: Type propagation algorithm not settling */

ulonglong FUN_18024c690(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  ulonglong uVar4;
  uint7 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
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
    uVar9 = param_1[3];
    uVar11 = param_3;
    uVar6 = param_2;
    if (uVar9 != 0) {
      uVar8 = uVar9 & 7;
      uVar7 = param_2;
      if (7 < uVar9) {
        uVar9 = uVar9 & 0xfffffff8;
        do {
          uVar9 = uVar9 - 8;
        } while (uVar9 != 0);
      }
      for (; uVar6 = uVar7, uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar7 = 6 - uVar11;
        uVar11 = uVar6;
      }
    }
    if (iVar1 == 1) {
      if (3 < (int)uVar11 && 3 < (int)uVar6) {
        return 0;
      }
    }
    else if (iVar1 == 2) {
      if (2 < uVar6 - 2 && 3 < (int)uVar11) {
        return 0;
      }
    }
    else {
      if (4 < (int)uVar6 && (int)uVar11 < 2) {
        return 0;
      }
      if ((int)uVar6 < 2 && 4 < (int)uVar11) {
        return 0;
      }
    }
  }
  uVar4 = FUN_18024db00(param_1,param_2,param_3);
  if ((char)uVar4 != '\0') {
    return uVar4;
  }
  uVar9 = param_3 - 1;
  uVar6 = param_2 - 1;
  uVar3 = (uint3)((uVar9 | uVar6) >> 8);
  iVar1 = *param_1;
  uVar4 = CONCAT71((uint7)uVar3,10);
  if ((param_1[1] < (int)param_3 || iVar1 < (int)param_2) || (int)(uVar9 | uVar6) < 0) {
    return uVar4;
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
    if ((int)(uVar9 | param_2 + 1) < 0 || iVar1 <= (int)(param_2 + 1)) {
      return (ulonglong)CONCAT31(uVar3,9);
    }
  }
  else {
    uVar11 = param_1[3];
    uVar7 = uVar6;
    uVar8 = uVar9;
    if (uVar11 != 0) {
      uVar10 = uVar11 & 7;
      if (7 < uVar11) {
        uVar11 = uVar11 & 0xfffffff8;
        do {
          uVar11 = uVar11 - 8;
        } while (uVar11 != 0);
      }
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        uVar11 = 6 - uVar8;
        uVar8 = uVar7;
        uVar7 = uVar11;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)uVar8 && 3 < (int)uVar7) {
        return uVar4;
      }
    }
    else if (iVar2 == 2) {
      if (2 < uVar7 - 2 && 3 < (int)uVar8) {
        return uVar4;
      }
    }
    else {
      if (4 < (int)uVar7 && (int)uVar8 < 2) {
        return uVar4;
      }
      if ((int)uVar7 < 2 && 4 < (int)uVar8) {
        return uVar4;
      }
    }
    uVar11 = param_2 + 1;
    uVar4 = CONCAT71((uint7)(uint3)((uVar9 | uVar11) >> 8),9);
    if ((int)(uVar9 | uVar11) < 0 || iVar1 <= (int)uVar11) {
      return uVar4;
    }
    uVar8 = param_1[3];
    if (uVar8 != 0) {
      uVar7 = uVar8 & 7;
      if (7 < uVar8) {
        uVar8 = uVar8 & 0xfffffff8;
        do {
          uVar8 = uVar8 - 8;
        } while (uVar8 != 0);
      }
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar8 = 6 - uVar9;
        uVar9 = uVar11;
        uVar11 = uVar8;
      }
    }
    if (iVar2 == 1) {
      bVar12 = (int)uVar9 < 4;
    }
    else {
      if (iVar2 != 2) {
        if (4 < (int)uVar11 && (int)uVar9 < 2) {
          return uVar4;
        }
        if ((int)uVar11 < 2 && 4 < (int)uVar9) {
          return uVar4;
        }
        goto LAB_18024c882;
      }
      bVar12 = uVar11 - 2 < 3;
      uVar11 = uVar9;
    }
    if (!(bool)(bVar12 | (int)uVar11 < 4)) {
      return uVar4;
    }
  }
LAB_18024c882:
  param_2 = param_2 + 1;
  param_3 = param_3 + 1;
  uVar5 = (uint7)(uint3)((param_3 | uVar6) >> 8);
  uVar4 = CONCAT71(uVar5,6);
  if (param_1[1] <= (int)param_3 || (int)(param_3 | uVar6) < 0) {
    return uVar4;
  }
  if (iVar2 == 0) {
    if ((int)(param_3 | param_2) < 0) {
      return CONCAT71(uVar5,5);
    }
  }
  else {
    uVar9 = param_1[3];
    uVar11 = param_3;
    if (uVar9 != 0) {
      uVar8 = uVar9 & 7;
      uVar7 = uVar6;
      if (7 < uVar9) {
        uVar9 = uVar9 & 0xfffffff8;
        do {
          uVar9 = uVar9 - 8;
        } while (uVar9 != 0);
      }
      for (; uVar6 = uVar7, uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar7 = 6 - uVar11;
        uVar11 = uVar6;
      }
    }
    if (iVar2 == 1) {
      if (3 < (int)uVar11 && 3 < (int)uVar6) {
        return uVar4;
      }
    }
    else if (iVar2 == 2) {
      if (2 < uVar6 - 2 && 3 < (int)uVar11) {
        return uVar4;
      }
    }
    else {
      if (4 < (int)uVar6 && (int)uVar11 < 2) {
        return uVar4;
      }
      if ((int)uVar6 < 2 && 4 < (int)uVar11) {
        return uVar4;
      }
    }
    uVar4 = CONCAT71(uVar5,5);
    if ((int)(param_3 | param_2) < 0) {
      return uVar4;
    }
    uVar9 = param_1[3];
    if (uVar9 != 0) {
      uVar6 = uVar9 & 7;
      if (7 < uVar9) {
        uVar9 = uVar9 & 0xfffffff8;
        do {
          uVar9 = uVar9 - 8;
        } while (uVar9 != 0);
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        uVar9 = 6 - param_3;
        param_3 = param_2;
        param_2 = uVar9;
      }
    }
    if (iVar2 == 1) {
      bVar12 = (int)param_3 < 4;
    }
    else {
      if (iVar2 != 2) {
        if (4 < (int)param_2 && (int)param_3 < 2) {
          return uVar4;
        }
        if (1 < (int)param_2 || (int)param_3 < 5) {
          return 0;
        }
        return uVar4;
      }
      bVar12 = param_2 - 2 < 3;
      param_2 = param_3;
    }
    if (!(bool)(bVar12 | (int)param_2 < 4)) {
      return uVar4;
    }
  }
  return 0;
}
