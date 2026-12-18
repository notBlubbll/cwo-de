// FUN_180482ba0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_180482ba0(longlong param_1,undefined8 param_2,uint param_3,ulonglong param_4,uint param_5,
                  int param_6,int param_7,int param_8)

{
  ulonglong *puVar1;
  code *pcVar2;
  byte bVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  float fVar14;
  float local_9c;
  float local_98;
  float local_94;
  ulonglong local_90;
  uint local_84;
  uint local_80;
  int local_7c;
  uint local_78;
  uint local_74;
  longlong local_70;
  undefined8 local_68;
  ulonglong local_60;
  
  if ((0 < param_6) && (0 < param_8 && 0 < param_7)) {
    local_60 = (ulonglong)(param_6 + param_3);
    local_84 = (param_6 + param_3) - 1;
    local_7c = param_7 + (int)param_4;
    local_78 = (param_7 + (int)param_4) - 1;
    local_70 = param_1 + 0x10;
    uVar8 = param_3;
    fVar14 = DAT_1804fb6e8;
    local_90 = param_4;
    local_68 = param_2;
    do {
      bVar11 = uVar8 != local_84;
      local_80 = uVar8 | param_5;
      uVar10 = local_90 & 0xffffffff;
      do {
        uVar9 = (uint)uVar10;
        bVar12 = uVar9 != local_78;
        bVar13 = uVar9 != (uint)local_90;
        if (((((bVar11 && uVar8 != param_3) && (bVar13 && bVar12)) &&
             (FUN_180483da0(local_68,&local_9c,uVar8,uVar10,param_5), -1 < (int)(uVar9 | local_80)))
            && ((int)uVar8 < *(int *)(param_1 + 4))) &&
           (((int)uVar9 < *(int *)(param_1 + 8) && ((int)param_5 < *(int *)(param_1 + 0xc))))) {
          uVar6 = (*(int *)(param_1 + 8) * param_5 + uVar9) * *(int *)(param_1 + 4) + uVar8;
          lVar4 = (ulonglong)uVar6 * 3;
          *(char *)(local_70 + lVar4) = (char)(int)(fVar14 * local_9c);
          *(char *)(local_70 + 1 + lVar4) = (char)(int)(fVar14 * local_98);
          *(char *)(local_70 + 2 + lVar4) = (char)(int)(fVar14 * local_94);
          if (0x1ffff < uVar6) {
LAB_180482f30:
            FUN_18013ae60();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          bVar3 = (byte)uVar6 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar6 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (param_8 != 1) {
          local_74 = uVar9 | uVar8;
          iVar7 = 0;
          do {
            if (((bVar11 && uVar8 != param_3) ||
                ((bVar13 && bVar12 && (param_8 + -2 != iVar7 && iVar7 != -1)))) &&
               (param_8 + -2 != iVar7 && iVar7 != -1 || bVar13 && bVar12)) {
              uVar6 = iVar7 + param_5 + 1;
              FUN_180483da0(local_68,&local_9c,uVar8,uVar10,uVar6);
              if ((((-1 < (int)(local_74 | uVar6)) && ((int)uVar8 < *(int *)(param_1 + 4))) &&
                  ((int)uVar9 < *(int *)(param_1 + 8))) && ((int)uVar6 < *(int *)(param_1 + 0xc))) {
                uVar6 = (*(int *)(param_1 + 8) * uVar6 + uVar9) * *(int *)(param_1 + 4) + uVar8;
                lVar4 = (ulonglong)uVar6 * 3;
                *(char *)(local_70 + lVar4) = (char)(int)(fVar14 * local_9c);
                *(char *)(local_70 + 1 + lVar4) = (char)(int)(fVar14 * local_98);
                *(char *)(local_70 + 2 + lVar4) = (char)(int)(fVar14 * local_94);
                if (0x1ffff < uVar6) goto LAB_180482f30;
                bVar3 = (byte)uVar6 & 0x3f;
                puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar6 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
              }
            }
            iVar5 = iVar7 + param_5 + 1;
            iVar7 = iVar7 + 1;
          } while (iVar5 + 1 < (int)(param_8 + param_5));
        }
        uVar10 = (ulonglong)(uVar9 + 1);
      } while ((int)(uVar9 + 1) < local_7c);
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < (int)local_60);
  }
  return;
}
