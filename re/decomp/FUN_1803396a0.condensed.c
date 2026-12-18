/* real 0.2.5 (ghidra-proj/cwo025, cubeworld-avx2.dll SHA256 574fe21baa2bce757832de126ed57941c45433ee96fced25ee6d7023b75c8f17) */
// extracted 2026-12-04 from decomp-mat3.txt
INFO  DecompCreate.java> === FUN_1803396a0 @ 1803396a0  (size 1061) === (GhidraScript)  
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_1803396a0(longlong param_1,int *param_2,byte param_3,uint3 *param_4)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint3 uVar10;
  longlong lVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  longlong lVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined4 local_4068;
  undefined8 local_4064;
  undefined8 uStack_405c;
  ulonglong local_4050;
  undefined2 local_4046 [2];
  undefined1 local_4041 [16377];
  undefined8 uStack_48;
  
  uStack_48 = 0x1803396b6;
  if ((((*(char *)(param_1 + 0xc8430) != '\0') && (*(int *)(param_1 + 0xc8408) != -1)) &&
      (*(char *)(param_1 + 0xc84f5) == '\0')) &&
     ((piVar17 = (int *)FUN_1803a9870(DAT_18061d600,param_1 + 0xc8400), param_3 != 0 ||
      (cVar12 = FUN_18033eba0(piVar17,param_2), cVar12 != '\0')))) {
    iVar16 = *piVar17;
    iVar15 = *param_2;
    iVar6 = param_2[1];
    uVar24 = iVar15 - iVar16;
    uVar26 = iVar6 - iVar16;
    iVar7 = param_2[2];
    uVar25 = iVar7 - iVar16;
    uVar22 = iVar16 - iVar15;
    if (iVar16 < iVar15) {
      uVar22 = uVar24;
    }
    uVar13 = iVar16 - iVar6;
    if (iVar16 < iVar6) {
      uVar13 = uVar26;
    }
    uVar20 = iVar16 - iVar7;
    if (iVar16 < iVar7) {
      uVar20 = uVar25;
    }
    uVar27 = (((int)uVar26 >> 0x1f) * -2 - ((int)uVar24 >> 0x1f)) + ((int)uVar25 >> 0x1f) * -4;
    uVar20 = uVar20 & 0xff;
    uVar14 = uVar22 & 0xff;
    local_4050 = (ulonglong)param_3 << 0x18 |
                 (ulonglong)*param_4 << 0x20 | (ulonglong)uVar27 << 0x38 |
                 (ulonglong)((uVar13 & 0xff) << 8 | uVar14 | uVar20 << 0x10);
    bVar2 = *(byte *)(param_1 + 0xc8430);
    bVar3 = *(byte *)(param_1 + 0xc8431);
    uVar8 = -uVar14;
    if ((uVar27 & 1) == 0) {
      uVar8 = uVar14;
    }
    bVar4 = *(byte *)(param_1 + 0xc8432);
    uVar14 = -(uVar13 & 0xff);
    if ((uVar27 & 2) == 0) {
      uVar14 = uVar13 & 0xff;
    }
    uVar9 = -uVar20;
    if (-1 < (int)uVar25) {
      uVar9 = uVar20;
    }
    lVar1 = param_1 + 0xc83d8;
    iVar15 = FUN_1800dfe30();
    iVar16 = 4;
    if (iVar15 != 1) {
      iVar16 = FUN_1800dfe30(lVar1);
      iVar16 = (uint)(iVar16 == 2) * 2;
    }
    if ((((bVar4 != 0 && (bVar3 != 0 && bVar2 != 0)) &&
         (((uVar27 & 1) == 0 || ((uVar22 & 0xff) != 0)))) &&
        (((uVar27 & 2) == 0 || ((uVar13 & 0xff) != 0)))) && (-1 < (int)uVar25 || uVar20 != 0)) {
      iVar15 = -iVar16;
      if (SBORROW4(uVar8,iVar15) != (int)(uVar8 + iVar16) < 0) {
        return 0;
      }
      if (SBORROW4(uVar14,iVar15) != (int)(uVar14 + iVar16) < 0) {
        return 0;
      }
      if (SBORROW4(uVar9,iVar15) != (int)(uVar9 + iVar16) < 0) {
        return 0;
      }
      if ((int)((uint)bVar2 + iVar16) <= (int)uVar8) {
        return 0;
      }
      if ((int)((uint)bVar3 + iVar16) <= (int)uVar14) {
        return 0;
      }
      if ((int)(iVar16 + (uint)bVar4) <= (int)uVar9) {
        return 0;
      }
      memset(local_4046,0,0x4005);
      if (*(int *)(param_1 + 0xc83e8) == 0) {
        puVar21 = (undefined1 *)0x0;
        local_4046[0] = 0;
      }
      else {
        cVar12 = FUN_18014ba40(DAT_18061d600 + 0x1e178,*(int *)(param_1 + 0xc83e8),local_4046);
        if ((cVar12 == '\0') && (*(int *)(param_1 + 0xc83e8) != 0)) {
          return 0;
        }
        puVar21 = local_4041;
        if (cVar12 == '\0') {
          local_4046[0] = 0;
          puVar21 = (undefined1 *)0x0;
        }
      }
      uVar18 = FUN_18033ed20(lVar1,puVar21,local_4046[0],&local_4050);
      lVar11 = DAT_18061d600;
      if ((uVar18 & 1) != 0) {
        if (uVar18 >> 0x20 != 0) {
          cVar12 = FUN_18014d950(DAT_18061d600);
          lVar23 = lVar11 + 0x1029ee10;
          if (cVar12 == '\0') {
            lVar23 = lVar11 + 0x100ed508;
          }
          local_4068 = (undefined4)(uVar18 >> 0x20);
          local_4064 = DAT_1805121b0;
          uStack_405c = 0;
          iVar16 = FUN_18033eb40(lVar23,&local_4068);
          if (iVar16 < 1) {
            return 0;
          }
        }
        if ((*(char *)(param_1 + 0xc84f6) == '\0') &&
           (cVar12 = FUN_1802d11d0(param_1 + 0xc83ec,lVar1), cVar12 != '\0')) {
          FUN_18033eeb0(DAT_18061d600,*(undefined4 *)(param_1 + 0xc83d4),lVar1,param_1 + 0xc8430,
                        &local_4050,*(undefined4 *)(param_1 + 0xc84c4));
          *(undefined1 *)(param_1 + 0xc84f6) = 1;
          uVar19 = FUN_1801c4840();
          *(undefined8 *)(param_1 + 0xc84f8) = uVar19;
        }
        else {
          uVar5 = *(undefined1 *)((longlong)param_4 + 2);
          uVar10 = *param_4;
          *(undefined1 *)(param_1 + 0xc8494) = 1;
          *(uint *)(param_1 + 0xc8498) = uVar24;
          *(uint *)(param_1 + 0xc849c) = uVar26;
          *(uint *)(param_1 + 0xc84a0) = uVar25;
          *(byte *)(param_1 + 0xc84a4) = param_3;
          *(short *)(param_1 + 0xc84a5) = (short)uVar10;
          *(undefined1 *)(param_1 + 0xc84a7) = uVar5;
        }
        return 1;
      }
    }
  }
  return 0;
}

