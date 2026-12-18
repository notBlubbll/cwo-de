// FUN_1800e7970 @ 1800e7970 size 1173
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1800e7970(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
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
  
  uVar3 = param_4[0x19];
  if (uVar3 != 0) {
    if ((*(byte *)(param_4 + 0x1a) & 1) != 0) {
      iVar1 = param_4[3];
      uVar9 = *param_4 + 2;
      uVar5 = param_4[1] + 2;
      if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
        iVar8 = param_4[2];
        if (uVar3 == 1) {
          uVar3 = param_4[4] + iVar8;
        }
        else {
          uVar3 = (*(ushort *)(param_4 + 6) >> 4 & 0xf) + param_4[5] + iVar8;
        }
        uVar11 = *(ushort *)(param_4 + 6) & 0xf;
        uVar10 = iVar8 + uVar11;
        uVar6 = uVar3 - uVar10;
        uVar7 = 3;
        if (3 < uVar6) {
          uVar7 = uVar6;
        }
        iVar4 = 1;
        if (uVar10 < uVar3) {
          iVar4 = uVar7 - 2;
        }
        FUN_180111840(param_1,param_2,param_3,uVar9,uVar5,iVar8 + uVar11 + 1,iVar1 + -4,iVar1 + -4,
                      iVar4,0);
        uVar3 = param_4[0x19];
      }
    }
    if (1 < uVar3) {
      if ((*(byte *)(param_4 + 0x1a) & 2) != 0) {
        iVar1 = param_4[3];
        uVar9 = *param_4 + 2;
        uVar5 = param_4[1] + 2;
        if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
          iVar8 = param_4[2];
          if (uVar3 == 2) {
            uVar3 = param_4[4] + iVar8;
          }
          else {
            uVar3 = (*(ushort *)(param_4 + 6) >> 8 & 0xf) + iVar8 + param_4[5] * 2;
          }
          iVar8 = param_4[5] + iVar8;
          uVar11 = *(ushort *)(param_4 + 6) >> 4 & 0xf;
          uVar10 = iVar8 + uVar11;
          uVar6 = uVar3 - uVar10;
          uVar7 = 3;
          if (3 < uVar6) {
            uVar7 = uVar6;
          }
          iVar4 = 1;
          if (uVar10 < uVar3) {
            iVar4 = uVar7 - 2;
          }
          FUN_180111840(param_1,param_2,param_3,uVar9,uVar5,iVar8 + uVar11 + 1,iVar1 + -4,iVar1 + -4
                        ,iVar4,0);
          uVar3 = param_4[0x19];
        }
      }
      if (2 < uVar3) {
        if ((*(byte *)(param_4 + 0x1a) & 4) != 0) {
          iVar1 = param_4[3];
          uVar9 = *param_4 + 2;
          uVar5 = param_4[1] + 2;
          if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
            iVar8 = param_4[2];
            if (uVar3 == 3) {
              uVar3 = param_4[4] + iVar8;
            }
            else {
              uVar3 = (uint)(*(ushort *)(param_4 + 6) >> 0xc) + param_4[5] * 3 + iVar8;
            }
            iVar8 = iVar8 + param_4[5] * 2;
            uVar6 = *(ushort *)(param_4 + 6) >> 8 & 0xf;
            uVar11 = iVar8 + uVar6;
            uVar7 = uVar3 - uVar11;
            uVar10 = 3;
            if (3 < uVar7) {
              uVar10 = uVar7;
            }
            iVar4 = 1;
            if (uVar11 < uVar3) {
              iVar4 = uVar10 - 2;
            }
            FUN_180111840(param_1,param_2,param_3,uVar9,uVar5,uVar6 + iVar8 + 1,iVar1 + -4,
                          iVar1 + -4,iVar4,0);
            uVar3 = param_4[0x19];
          }
        }
        if (3 < uVar3) {
          if ((*(byte *)(param_4 + 0x1a) & 8) != 0) {
            iVar1 = param_4[3];
            uVar9 = *param_4 + 2;
            uVar5 = param_4[1] + 2;
            if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar9 < (iVar1 + *param_4) - 2U) {
              if (uVar3 == 4) {
                iVar8 = param_4[4];
              }
              else {
                iVar8 = param_4[5] * 4;
              }
              uVar7 = iVar8 + param_4[2];
              iVar8 = param_4[5] * 3 + param_4[2];
              uVar3 = iVar8 + (uint)(*(ushort *)(param_4 + 6) >> 0xc);
              uVar6 = uVar7 - uVar3;
              uVar10 = 3;
              if (3 < uVar6) {
                uVar10 = uVar6;
              }
              iVar4 = 1;
              if (uVar3 < uVar7) {
                iVar4 = uVar10 - 2;
              }
              FUN_180111840(param_1,param_2,param_3,uVar9,uVar5,
                            (uint)(*(ushort *)(param_4 + 6) >> 0xc) + iVar8 + 1,iVar1 + -4,
                            iVar1 + -4,iVar4,0);
              uVar3 = param_4[0x19];
            }
          }
          if (4 < uVar3) {
            uVar5 = 4;
            do {
              if ((uVar5 < 8) &&
                 ((1 << ((byte)uVar5 & 0x1f) & (uint)*(byte *)(param_4 + 0x1a)) != 0)) {
                iVar1 = param_4[3];
                uVar10 = *param_4 + 2;
                uVar9 = param_4[1] + 2;
                if (uVar9 < (iVar1 + param_4[1]) - 2U && uVar10 < (iVar1 + *param_4) - 2U) {
                  if (uVar5 + 1 < uVar3) {
                    iVar8 = (uVar5 + 1) * param_4[5];
                  }
                  else {
                    iVar8 = param_4[4];
                  }
                  iVar4 = param_4[2];
                  iVar12 = param_4[5] * uVar5;
                  uVar3 = iVar8 - iVar12;
                  if (uVar3 < 4) {
                    uVar3 = 3;
                  }
                  iVar2 = uVar3 - 2;
                  if ((uint)(iVar8 + iVar4) <= (uint)(iVar12 + iVar4)) {
                    iVar2 = 1;
                  }
                  FUN_180111840(param_1,param_2,param_3,uVar10,uVar9,iVar4 + iVar12 + 1,iVar1 + -4,
                                iVar1 + -4,iVar2,0);
                  uVar3 = param_4[0x19];
                }
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar3);
          }
        }
      }
    }
  }
  return;
}


