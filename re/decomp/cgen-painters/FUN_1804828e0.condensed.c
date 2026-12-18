// FUN_1804828e0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1804828e0(longlong param_1,undefined8 param_2,uint param_3,uint param_4,uint param_5,
                  int param_6,int param_7,int param_8)

{
  ulonglong *puVar1;
  code *pcVar2;
  byte bVar3;
  float fVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_fc;
  float local_f8;
  float local_f4;
  longlong local_f0;
  
  if (0 < param_6) {
    if (0 < param_8 && 0 < param_7) {
      fVar11 = (float)param_8 * DAT_1804fb6e8 + (float)(int)param_5;
      fVar12 = (float)param_7 * DAT_1804fb6e8 + (float)(int)param_4;
      fVar13 = (float)param_6 * DAT_1804fb6e8 + (float)(int)param_3;
      iVar7 = param_6 + param_3;
      fVar14 = DAT_1804fbfd8 / (float)param_8;
      fVar15 = DAT_1804fbfd8 / (float)param_7;
      fVar16 = DAT_1804fbfd8 / (float)param_6;
      local_f0 = param_1 + 0x10;
      fVar10 = DAT_1804fb6e8;
      fVar17 = DAT_1804fb290;
      do {
        fVar18 = fVar16 * (fVar13 - ((float)(int)param_3 + fVar10));
        fVar18 = fVar18 * fVar18;
        uVar8 = param_4;
        do {
          fVar19 = fVar15 * (fVar12 - ((float)(int)uVar8 + fVar10));
          fVar19 = fVar18 + fVar19 * fVar19;
          uVar9 = param_5;
          do {
            fVar4 = fVar14 * (fVar11 - ((float)(int)uVar9 + fVar10));
            if (fVar19 + fVar4 * fVar4 <= fVar17) {
              FUN_180483da0(param_2,&local_fc,param_3,uVar8,uVar9);
              if ((((-1 < (int)(uVar8 | param_3 | uVar9)) && ((int)param_3 < *(int *)(param_1 + 4)))
                  && ((int)uVar8 < *(int *)(param_1 + 8))) && ((int)uVar9 < *(int *)(param_1 + 0xc))
                 ) {
                uVar6 = (*(int *)(param_1 + 8) * uVar9 + uVar8) * *(int *)(param_1 + 4) + param_3;
                lVar5 = (ulonglong)uVar6 * 3;
                *(char *)(local_f0 + lVar5) = (char)(int)(fVar10 * local_fc);
                *(char *)(local_f0 + 1 + lVar5) = (char)(int)(fVar10 * local_f8);
                *(char *)(local_f0 + 2 + lVar5) = (char)(int)(fVar10 * local_f4);
                if (0x1ffff < uVar6) {
                  FUN_18013ae60();
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
                bVar3 = (byte)uVar6 & 0x3f;
                puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar6 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
              }
            }
            uVar9 = uVar9 + 1;
          } while ((int)uVar9 < (int)(param_8 + param_5));
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < (int)(param_7 + param_4));
        param_3 = param_3 + 1;
      } while ((int)param_3 < iVar7);
    }
  }
  return;
}
