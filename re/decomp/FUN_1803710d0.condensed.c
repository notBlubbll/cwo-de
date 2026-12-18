// FUN_1803710d0 @ 1803710d0 size 599
// from cwo-tgen-wall-rva-verification-2026-12-02.ps1 (Ghidra 11.4.3 headless, cwo-v1143 project, analyzeHeadless -postScript DecompTargets.java)
 (GhidraScript)  
INFO  DecompTargets.java> 
void FUN_1803710d0(uint *param_1,int param_2,int param_3,longlong param_4,longlong param_5,
                  uint *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  int local_6c;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (uVar2 == 0 || uVar1 == 0) {
    *(byte *)param_6 = (byte)*param_6 & 0xf0;
  }
  else {
    uVar6 = uVar1 >> 1;
    uVar7 = uVar2 >> 1;
    lVar16 = 0;
    do {
      local_6c = 0x7fffffff;
      uVar14 = 0;
      do {
        iVar11 = uVar6 - uVar14;
        if ((int)uVar6 < (int)uVar14) {
          iVar11 = uVar14 - uVar6;
        }
        uVar15 = 0;
        do {
          cVar5 = FUN_180371340(param_1,uVar14,uVar15);
          if (cVar5 == (&DAT_18050fc77)[lVar16]) {
            uVar12 = uVar15 - (&DAT_18050fc90)[lVar16];
            uVar10 = uVar14 - (&DAT_18050fc80)[lVar16];
            if (((-1 < (int)(uVar10 | uVar12)) && ((int)uVar10 < (int)*param_1)) &&
               ((int)uVar12 < (int)param_1[1])) {
              uVar3 = param_1[2];
              if (uVar3 != 0) {
                uVar13 = param_1[3];
                if (uVar13 != 0) {
                  if (7 < uVar13) {
                    uVar9 = uVar13 & 0xfffffff8;
                    do {
                      uVar9 = uVar9 - 8;
                    } while (uVar9 != 0);
                  }
                  for (uVar13 = uVar13 & 7; uVar13 != 0; uVar13 = uVar13 - 1) {
                    uVar9 = 6 - uVar12;
                    uVar12 = uVar10;
                    uVar10 = uVar9;
                  }
                }
                if (uVar3 != 1) {
                  if (uVar3 == 2) {
                    if (((int)uVar12 < 4) || (uVar10 - 2 < 3)) goto LAB_1803711a1;
                  }
                  else if ((((int)uVar10 < 5) || (1 < (int)uVar12)) &&
                          ((1 < (int)uVar10 || ((int)uVar12 < 5)))) goto LAB_1803711a1;
                  goto LAB_1803711c0;
                }
                if ((3 < (int)uVar10) && (3 < (int)uVar12)) goto LAB_1803711c0;
              }
LAB_1803711a1:
              cVar5 = FUN_180371340(param_1);
              if (cVar5 == '\0') {
                iVar8 = uVar7 - uVar15;
                if ((int)uVar7 < (int)uVar15) {
                  iVar8 = uVar15 - uVar7;
                }
                if (iVar8 + iVar11 < local_6c) {
                  *(uint *)(param_4 + lVar16 * 4) = param_2 + uVar14;
                  *(uint *)(param_5 + lVar16 * 4) = param_3 + uVar15;
                  local_6c = iVar8 + iVar11;
                }
              }
            }
          }
LAB_1803711c0:
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar2);
        uVar14 = uVar14 + 1;
      } while (uVar14 != uVar1);
      if (local_6c == 0x7fffffff) {
        bVar4 = (byte)lVar16 & 0x1f;
        *param_6 = *param_6 & (-2 << bVar4 | 0xfffffffeU >> 0x20 - bVar4);
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 != 4);
  }
  return;
}

 (GhidraScript)  
