=== FUN_1800e7cf0 @ 1800e7cf0  (size 809) ===

void FUN_1800e7cf0(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_68 [56];
  
  FUN_1800e5b40(local_68,param_4);
  uVar2 = param_4[0x18];
  if (uVar2 != 0) {
    if ((*(byte *)(param_4 + 0x19) & 1) != 0) {
      iVar1 = param_4[3];
      uVar3 = *param_4 + 2;
      uVar4 = param_4[1] + 2;
      if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
        FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                      (*(ushort *)(param_4 + 6) & 0xf) + param_4[2],iVar1 + -4,iVar1 + -4,1);
        uVar2 = param_4[0x18];
      }
    }
    if (1 < uVar2) {
      if ((*(byte *)(param_4 + 0x19) & 2) != 0) {
        iVar1 = param_4[3];
        uVar3 = *param_4 + 2;
        uVar4 = param_4[1] + 2;
        if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
          FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                        ((uint)param_4[6] >> 4 & 0xf) + param_4[5] + param_4[2],iVar1 + -4,
                        iVar1 + -4,1);
          uVar2 = param_4[0x18];
        }
      }
      if (2 < uVar2) {
        if ((*(byte *)(param_4 + 0x19) & 4) != 0) {
          iVar1 = param_4[3];
          uVar3 = *param_4 + 2;
          uVar4 = param_4[1] + 2;
          if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
            FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                          (*(byte *)((longlong)param_4 + 0x19) & 0xf) + param_4[5] * 2 + param_4[2],
                          iVar1 + -4,iVar1 + -4,1);
            uVar2 = param_4[0x18];
          }
        }
        if (3 < uVar2) {
          if ((*(byte *)(param_4 + 0x19) & 8) != 0) {
            iVar1 = param_4[3];
            uVar3 = *param_4 + 2;
            uVar4 = param_4[1] + 2;
            if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
              FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar3,uVar4,
                            (uint)(*(ushort *)(param_4 + 6) >> 0xc) + param_4[5] * 3 + param_4[2],
                            iVar1 + -4,iVar1 + -4,1);
              uVar2 = param_4[0x18];
            }
          }
          if (4 < uVar2) {
            uVar3 = 4;
            do {
              if ((uVar3 < 8) &&
                 ((1 << ((byte)uVar3 & 0x1f) & (uint)*(byte *)(param_4 + 0x19)) != 0)) {
                iVar1 = param_4[3];
                uVar4 = *param_4 + 2;
                uVar5 = param_4[1] + 2;
                if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar4 < (iVar1 + *param_4) - 2U) {
                  FUN_18010d7d0(param_1,param_2,param_3,local_68,uVar4,uVar5,
                                param_4[5] * uVar3 + param_4[2],iVar1 + -4,iVar1 + -4,1);
                  uVar2 = param_4[0x18];
                }
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar2);
          }
        }
      }
    }
  }
  return;
}

