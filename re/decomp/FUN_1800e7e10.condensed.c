// FUN_1800e7e10 @ 1800e7e10 size 809
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
void FUN_1800e7e10(undefined8 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_68 [56];
  
  FUN_1800e5c60(local_68,param_4);
  uVar2 = param_4[0x19];
  if (uVar2 != 0) {
    if ((*(byte *)(param_4 + 0x1a) & 1) != 0) {
      iVar1 = param_4[3];
      uVar3 = *param_4 + 2;
      uVar4 = param_4[1] + 2;
      if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
        FUN_180110440(param_1,param_2,param_3,local_68,uVar3,uVar4,
                      (*(ushort *)(param_4 + 6) & 0xf) + param_4[2],iVar1 + -4,iVar1 + -4,1);
        uVar2 = param_4[0x19];
      }
    }
    if (1 < uVar2) {
      if ((*(byte *)(param_4 + 0x1a) & 2) != 0) {
        iVar1 = param_4[3];
        uVar3 = *param_4 + 2;
        uVar4 = param_4[1] + 2;
        if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
          FUN_180110440(param_1,param_2,param_3,local_68,uVar3,uVar4,
                        ((uint)param_4[6] >> 4 & 0xf) + param_4[5] + param_4[2],iVar1 + -4,
                        iVar1 + -4,1);
          uVar2 = param_4[0x19];
        }
      }
      if (2 < uVar2) {
        if ((*(byte *)(param_4 + 0x1a) & 4) != 0) {
          iVar1 = param_4[3];
          uVar3 = *param_4 + 2;
          uVar4 = param_4[1] + 2;
          if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
            FUN_180110440(param_1,param_2,param_3,local_68,uVar3,uVar4,
                          (*(byte *)((longlong)param_4 + 0x19) & 0xf) + param_4[5] * 2 + param_4[2],
                          iVar1 + -4,iVar1 + -4,1);
            uVar2 = param_4[0x19];
          }
        }
        if (3 < uVar2) {
          if ((*(byte *)(param_4 + 0x1a) & 8) != 0) {
            iVar1 = param_4[3];
            uVar3 = *param_4 + 2;
            uVar4 = param_4[1] + 2;
            if (uVar4 < (iVar1 + param_4[1]) - 2U && uVar3 < (iVar1 + *param_4) - 2U) {
              FUN_180110440(param_1,param_2,param_3,local_68,uVar3,uVar4,
                            (uint)(*(ushort *)(param_4 + 6) >> 0xc) + param_4[5] * 3 + param_4[2],
                            iVar1 + -4,iVar1 + -4,1);
              uVar2 = param_4[0x19];
            }
          }
          if (4 < uVar2) {
            uVar3 = 4;
            do {
              if ((uVar3 < 8) &&
                 ((1 << ((byte)uVar3 & 0x1f) & (uint)*(byte *)(param_4 + 0x1a)) != 0)) {
                iVar1 = param_4[3];
                uVar4 = *param_4 + 2;
                uVar5 = param_4[1] + 2;
                if (uVar5 < (iVar1 + param_4[1]) - 2U && uVar4 < (iVar1 + *param_4) - 2U) {
                  FUN_180110440(param_1,param_2,param_3,local_68,uVar4,uVar5,
                                param_4[5] * uVar3 + param_4[2],iVar1 + -4,iVar1 + -4,1);
                  uVar2 = param_4[0x19];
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


