// FUN_1804825a0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1804825a0(longlong param_1,undefined8 param_2,uint param_3,ulonglong param_4,uint param_5,
                  int param_6,int param_7,int param_8)

{
  ulonglong *puVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  bool bVar10;
  bool bVar11;
  float fVar12;
  float local_9c;
  float local_98;
  float local_94;
  ulonglong local_90;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  int local_74;
  longlong local_70;
  undefined8 local_68;
  ulonglong local_60;
  
  if ((0 < param_6) && (0 < param_8 && 0 < param_7)) {
    local_60 = (ulonglong)(param_6 + param_3);
    local_84 = (param_6 + param_3) - 1;
    local_7c = param_7 + (int)param_4;
    local_78 = (param_7 + (int)param_4) - 1;
    local_70 = param_1 + 0x10;
    local_74 = param_8 + -2;
    uVar7 = param_3;
    fVar12 = DAT_1804fb6e8;
    local_90 = param_4;
    local_68 = param_2;
    do {
      bVar11 = uVar7 != local_84;
      local_80 = uVar7 | param_5;
      uVar9 = local_90 & 0xffffffff;
      do {
        uVar8 = (uint)uVar9;
        bVar10 = uVar8 != local_78 && uVar8 != (uint)local_90 || bVar11 && uVar7 != param_3;
        if ((((bVar10) &&
             (FUN_180483da0(local_68,&local_9c,uVar7,uVar9,param_5), -1 < (int)(uVar8 | local_80)))
            && ((int)uVar7 < *(int *)(param_1 + 4))) &&
           (((int)uVar8 < *(int *)(param_1 + 8) && ((int)param_5 < *(int *)(param_1 + 0xc))))) {
          uVar5 = (*(int *)(param_1 + 8) * param_5 + uVar8) * *(int *)(param_1 + 4) + uVar7;
          lVar3 = (ulonglong)uVar5 * 3;
          *(char *)(local_70 + lVar3) = (char)(int)(fVar12 * local_9c);
          *(char *)(local_70 + 1 + lVar3) = (char)(int)(fVar12 * local_98);
          *(char *)(local_70 + 2 + lVar3) = (char)(int)(fVar12 * local_94);
          if (0x1ffff < uVar5) {
LAB_1804828b0:
            FUN_18013ae60();
            return;
          }
          bVar2 = (byte)uVar5 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
        }
        if (param_8 != 1) {
          iVar6 = 0;
          do {
            if ((bVar10) || (local_74 != iVar6 && iVar6 != -1)) {
              uVar5 = iVar6 + param_5 + 1;
              FUN_180483da0(local_68,&local_9c,uVar7,uVar9,uVar5);
              if ((-1 < (int)(uVar8 | uVar7 | uVar5)) &&
                 ((((int)uVar7 < *(int *)(param_1 + 4) && ((int)uVar8 < *(int *)(param_1 + 8))) &&
                  ((int)uVar5 < *(int *)(param_1 + 0xc))))) {
                uVar5 = (*(int *)(param_1 + 8) * uVar5 + uVar8) * *(int *)(param_1 + 4) + uVar7;
                lVar3 = (ulonglong)uVar5 * 3;
                *(char *)(local_70 + lVar3) = (char)(int)(fVar12 * local_9c);
                *(char *)(local_70 + 1 + lVar3) = (char)(int)(fVar12 * local_98);
                *(char *)(local_70 + 2 + lVar3) = (char)(int)(fVar12 * local_94);
                if (0x1ffff < uVar5) goto LAB_1804828b0;
                bVar2 = (byte)uVar5 & 0x3f;
                puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar5 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar2 | 0xfffffffffffffffeU >> 0x40 - bVar2);
              }
            }
            iVar4 = iVar6 + param_5 + 1;
            iVar6 = iVar6 + 1;
          } while (iVar4 + 1 < (int)(param_8 + param_5));
        }
        uVar9 = (ulonglong)(uVar8 + 1);
      } while ((int)(uVar8 + 1) < local_7c);
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (int)local_60);
  }
  return;
}
