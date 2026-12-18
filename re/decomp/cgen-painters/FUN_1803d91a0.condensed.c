// FUN_1803d91a0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803d91a0(longlong param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                  uint param_6,uint param_7,uint param_8,uint param_9)

{
  ulonglong *puVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_12c;
  undefined8 local_128;
  float local_120;
  undefined4 local_11c;
  undefined8 local_118;
  float local_110;
  undefined4 local_10c;
  ulonglong local_108;
  ulonglong local_100;
  undefined1 local_f8 [16];
  undefined4 local_e8;
  
  local_f8 = _DAT_18052e6b0;
  local_e8 = 4;
  uVar6 = (param_9 >> 0x10 ^ param_9 ^ 0x3d) * 9;
  uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
  if (4 < *(uint *)(local_f8 + (ulonglong)((uVar6 >> 0xf ^ uVar6) % 5) * 4)) {
    return;
  }
  uVar18 = param_9 + 1;
  switch(*(uint *)(local_f8 + (ulonglong)((uVar6 >> 0xf ^ uVar6) % 5) * 4)) {
  case 0:
    uVar6 = (uVar18 >> 0x10 ^ uVar18 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar12 = (uVar6 >> 0xf ^ uVar6) & 1;
    iVar13 = (param_8 + param_5) - (uVar12 + 2);
    uVar6 = uVar12 * 2 + 4;
    uVar18 = (param_9 + 2 >> 0x10 ^ param_9 + 2 ^ 0x3d) * 9;
    uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
    iVar17 = ((param_7 >> 1) + param_4) - (uVar12 + (uVar18 >> 0xf ^ uVar18) % 7 + 2);
    param_3 = ((param_6 >> 1) + param_3) - (uVar12 + 2);
    uVar18 = uVar6;
    uVar12 = uVar6;
    goto LAB_1803d96b9;
  case 1:
    uVar6 = (param_9 + 3 >> 0x10 ^ param_9 + 3 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    iVar13 = (uVar6 >> 0xf ^ uVar6) % 3 + 3;
    uVar6 = (param_9 + 4 >> 0x10 ^ param_9 + 4 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar6 = uVar6 >> 0xf ^ uVar6;
    iVar17 = ((uVar6 / 3) * 3 - uVar6) + (param_7 * 3 >> 2) + param_4;
    if (iVar13 < iVar17) {
      uVar6 = (uVar18 >> 0x10 ^ uVar18 ^ 0x3d) * 9;
      uVar18 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      uVar6 = (param_9 + 2 >> 0x10 ^ param_9 + 2 ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      uVar6 = (uVar6 >> 0xf ^ uVar6) & 1;
      uVar11 = (param_6 >> 1) + param_3;
      uVar12 = uVar11 - (uVar6 * 2 + 2 >> 1);
      local_108 = (ulonglong)uVar12;
      local_100 = (ulonglong)((uVar18 >> 0xf ^ uVar18) % 3);
      fVar30 = DAT_1804fb6e8;
      do {
        uVar18 = *(uint *)(param_1 + 0xc);
        if (((1 < (int)uVar18) && (iVar8 = *(int *)(param_1 + 4), (int)uVar11 < iVar8)) &&
           (iVar2 = *(int *)(param_1 + 8), iVar13 < iVar2)) {
          uVar16 = ((uVar18 - 1) * iVar2 + iVar13) * iVar8 + uVar11;
          iVar14 = 0;
          uVar9 = uVar18;
LAB_1803d9ea9:
          if (((int)uVar18 < (int)uVar9 || (int)(uVar9 - 1 | uVar11) < 0) ||
             (((lVar5 = (ulonglong)uVar16 * 3, *(char *)(param_1 + 0x10 + lVar5) == '\0' &&
               (*(char *)(param_1 + 0x11 + lVar5) == '\0')) &&
              (*(char *)(param_1 + 0x12 + lVar5) == '\0')))) goto LAB_1803d9ea0;
          iVar8 = (int)local_100;
          uVar15 = local_108 & 0xffffffff;
          uVar9 = iVar13 - 1U;
          do {
            uVar7 = (uint)uVar15;
            uVar16 = (uVar18 - iVar14) - 3;
            do {
              FUN_180483da0(param_2,&local_12c,uVar15,uVar9,uVar16);
              if ((((-1 < (int)(uVar9 | uVar7 | uVar16)) && ((int)uVar7 < *(int *)(param_1 + 4))) &&
                  ((int)uVar9 < *(int *)(param_1 + 8))) && ((int)uVar16 < *(int *)(param_1 + 0xc)))
              {
                uVar10 = (*(int *)(param_1 + 8) * uVar16 + uVar9) * *(int *)(param_1 + 4) + uVar7;
                lVar5 = (ulonglong)uVar10 * 3;
                *(char *)(param_1 + 0x10 + lVar5) = (char)(int)(fVar30 * local_12c);
                *(char *)(param_1 + 0x11 + lVar5) = (char)(int)(fVar30 * (float)local_128);
                *(char *)(param_1 + 0x12 + lVar5) = (char)(int)(fVar30 * local_128._4_4_);
                if (0x1ffff < uVar10) goto LAB_1803d9ffc;
                bVar4 = (byte)uVar10 & 0x3f;
                puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
                *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
              }
              uVar16 = uVar16 + 1;
            } while ((int)uVar16 < (int)((iVar8 + uVar18) - iVar14));
            bVar20 = (int)uVar9 < iVar13;
            uVar9 = uVar9 + 1;
          } while ((bVar20) ||
                  (uVar15 = (ulonglong)(uVar7 + 1), uVar9 = iVar13 - 1U,
                  (int)(uVar7 + 1) < (int)(uVar12 + uVar6 * 2 + 2)));
        }
LAB_1803d9e40:
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar17);
    }
    break;
  case 2:
    uVar6 = (uVar18 >> 0x10 ^ uVar18 ^ 0x3d) * 9;
    uVar12 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar6 = (param_9 + 2 >> 0x10 ^ param_9 + 2 ^ 0x3d) * 9;
    uVar18 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar18 = uVar18 >> 0xf ^ uVar18;
    uVar6 = (param_9 + 3 >> 0x10 ^ param_9 + 3 ^ 0x3d) * 9;
    uVar9 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar11 = (uVar12 >> 0xf ^ uVar12) & 1 | 2;
    uVar12 = (param_6 >> 1) + param_3;
    uVar6 = 0;
    do {
      uVar16 = *(uint *)(param_1 + 0xc);
      if ((1 < (int)uVar16) && (iVar13 = *(int *)(param_1 + 4), (int)uVar12 < iVar13)) {
        uVar7 = (int)(uVar6 * ((((param_7 * 3 >> 2) + param_4) -
                               (uVar18 % 3 + (uVar9 >> 0xf ^ uVar9) % 3)) + -3)) / (int)uVar11 +
                uVar18 % 3 + 3;
        iVar17 = *(int *)(param_1 + 8);
        if ((int)uVar7 < iVar17) {
          iVar8 = (int)uVar16 / 2;
          uVar19 = ((uVar16 - 1) * iVar17 + uVar7) * iVar13 + uVar12;
          uVar10 = uVar16;
          do {
            if (((int)uVar10 <= (int)uVar16 && -1 < (int)(uVar7 | uVar12 | uVar10 - 1)) &&
               (((lVar5 = (ulonglong)uVar19 * 3, *(char *)(param_1 + 0x10 + lVar5) != '\0' ||
                 (*(char *)(param_1 + 0x11 + lVar5) != '\0')) ||
                (*(char *)(param_1 + 0x12 + lVar5) != '\0')))) {
              FUN_1804828e0(param_1,param_2,(param_6 >> 1) + param_3 + -2,uVar7 - 2,uVar10 - 2,4,4,4
                           );
              break;
            }
            uVar19 = uVar19 - iVar17 * iVar13;
            iVar8 = iVar8 + -1;
            uVar10 = uVar10 - 1;
          } while (iVar8 != 0);
        }
      }
      bVar20 = uVar6 != uVar11;
      uVar6 = uVar6 + 1;
    } while (bVar20);
    break;
  case 3:
    uVar6 = (uVar18 >> 0x10 ^ uVar18 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar30 = ((float)((uVar6 >> 0xf ^ uVar6) % 1000) / DAT_18050ae90) * DAT_1804fe5ec +
             DAT_1804fe690;
    uVar6 = (param_9 + 2 >> 0x10 ^ param_9 + 2 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar31 = ((float)((uVar6 >> 0xf ^ uVar6) % 1000) / DAT_18050ae90) * DAT_1804fe5ec +
             DAT_1804fe690;
    uVar6 = (param_9 + 3 >> 0x10 ^ param_9 + 3 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar21 = DAT_1804fe5a0 * (float)(int)param_6;
    iVar13 = *(int *)(param_1 + 0xc) + -5;
    if ((int)(param_8 + param_5 + 3) <= *(int *)(param_1 + 0xc)) {
      iVar13 = param_8 + param_5 + -2;
    }
    fVar32 = (float)(int)((uVar6 >> 0xf ^ uVar6) % 5 + (param_7 >> 1) + param_4);
    fVar33 = (float)(int)param_6 * DAT_1804fb6e8 + (float)param_3;
    fVar34 = DAT_1804fe5a0;
    fVar22 = DAT_18050ae90;
    fVar29 = DAT_1804fb6e8;
    FUN_1804825a0(param_1,param_2,(int)(fVar30 * DAT_1804fb6e8 + (fVar33 - fVar21 * DAT_1804fb6e8)),
                  (int)(fVar31 * DAT_1804fb6e8 + fVar32 + DAT_180512d40),iVar13 + 1,
                  (int)(fVar21 + DAT_1804fb6e8),5,3);
    FUN_1804825a0(param_1,param_2,(int)((fVar33 - fVar21 * fVar34 * fVar29) + fVar30),
                  (int)(fVar31 + fVar32 + DAT_18052ed8c),iVar13 + 2U,(int)(fVar21 * fVar34 + fVar29)
                  ,3,3);
    uVar6 = (param_9 + 4 >> 0x10 ^ param_9 + 4 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    fVar21 = (float)((uVar6 >> 0xf ^ uVar6) % 1000) / fVar22;
    fVar21 = fVar21 + fVar21;
    iVar17 = (int)(fVar21 + fVar29);
    if (0 < iVar17) {
      uVar6 = (param_9 + 5 >> 0x10 ^ param_9 + 5 ^ 0x3d) * 9;
      uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
      fVar22 = (float)((uVar6 >> 0xf ^ uVar6) % 1000) / fVar22;
      fVar22 = fVar22 + fVar22;
      iVar8 = (int)(fVar22 + DAT_1804fb6e8);
      if (0 < iVar8) {
        uVar18 = (uint)(fVar31 + (fVar32 - fVar22));
        uVar12 = (uint)(fVar30 + (fVar33 - fVar21 * fVar29));
        iVar17 = iVar17 + uVar12;
        uVar6 = uVar18;
        do {
          uVar11 = iVar13 + 2U;
          do {
            uVar11 = uVar11 + 1;
            FUN_180483da0(param_2,&local_12c,uVar12,uVar6,uVar11);
            if ((((-1 < (int)(uVar6 | uVar12 | uVar11)) && ((int)uVar12 < *(int *)(param_1 + 4))) &&
                ((int)uVar6 < *(int *)(param_1 + 8))) && ((int)uVar11 < *(int *)(param_1 + 0xc))) {
              uVar9 = (*(int *)(param_1 + 8) * uVar11 + uVar6) * *(int *)(param_1 + 4) + uVar12;
              lVar5 = (ulonglong)uVar9 * 3;
              *(char *)(param_1 + 0x10 + lVar5) = (char)(int)(fVar29 * local_12c);
              *(char *)(param_1 + 0x11 + lVar5) = (char)(int)(fVar29 * (float)local_128);
              *(char *)(param_1 + 0x12 + lVar5) = (char)(int)(fVar29 * local_128._4_4_);
              if (0x1ffff < uVar9) {
LAB_1803d9ffc:
                FUN_18013ae60();
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
              bVar4 = (byte)uVar9 & 0x3f;
              puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
              *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
            }
          } while ((int)uVar11 < iVar13 + 5);
          uVar6 = uVar6 + 1;
        } while (((int)uVar6 < (int)(iVar8 + uVar18)) ||
                (uVar12 = uVar12 + 1, uVar6 = uVar18, (int)uVar12 < iVar17));
      }
    }
    break;
  case 4:
    uVar6 = (uVar18 >> 0x10 ^ uVar18 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar11 = (uVar6 >> 0xf ^ uVar6) % 5;
    auVar24._4_4_ = param_9;
    auVar24._0_4_ = param_9;
    auVar24._8_4_ = param_9;
    auVar24._12_4_ = param_9;
    auVar24 = vpaddd_avx(auVar24,_DAT_180501f50);
    uVar6 = (param_9 + 2 >> 0x10 ^ param_9 + 2 ^ 0x3d) * 9;
    uVar18 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    uVar6 = (param_9 + 5 >> 0x10 ^ param_9 + 5 ^ 0x3d) * 9;
    uVar6 = (uVar6 >> 4 ^ uVar6) * 0x27d4eb2d;
    local_120 = (float)((uVar6 >> 0xf ^ uVar6) % 0xd2 + 0x1e);
    uVar6 = ((uVar18 >> 0xf ^ uVar18) & 1) * 2 + 4;
    auVar23 = vpsrld_avx(auVar24,0x10);
    auVar26._4_4_ = DAT_1805019e0;
    auVar26._0_4_ = DAT_1805019e0;
    auVar26._8_4_ = DAT_1805019e0;
    auVar26._12_4_ = DAT_1805019e0;
    local_12c = 0.0;
    auVar23 = auVar24 ^ auVar26 ^ auVar23;
    auVar24 = vpslld_avx(auVar23,3);
    auVar24 = vpaddd_avx(auVar23,auVar24);
    auVar23 = vpsrld_avx(auVar24,4);
    auVar25._4_4_ = DAT_1805019e4;
    auVar25._0_4_ = DAT_1805019e4;
    auVar25._8_4_ = DAT_1805019e4;
    auVar25._12_4_ = DAT_1805019e4;
    auVar24 = vpmulld_avx(auVar23 ^ auVar24,auVar25);
    auVar25 = vpsrld_avx(auVar24,0xf);
    auVar26 = vpsrld_avx(auVar25 ^ auVar24,1);
    auVar23 = vpshufd_avx(auVar26,0xf5);
    auVar28._4_4_ = DAT_18052ed84;
    auVar28._0_4_ = DAT_18052ed84;
    auVar28._8_4_ = DAT_18052ed84;
    auVar28._12_4_ = DAT_18052ed84;
    auVar23 = vpmuludq_avx(auVar23,auVar28);
    auVar26 = vpmuludq_avx(auVar26,auVar28);
    auVar26 = vpshufd_avx(auVar26,0xf5);
    auVar23 = vpblendd_avx2(auVar26,auVar23,10);
    auVar23 = vpsrld_avx(auVar23,6);
    auVar27._4_4_ = DAT_18052ed88;
    auVar27._0_4_ = DAT_18052ed88;
    auVar27._8_4_ = DAT_18052ed88;
    auVar27._12_4_ = DAT_18052ed88;
    auVar23 = vpmulld_avx(auVar23,auVar27);
    auVar24 = vpsubd_avx(auVar25 ^ auVar24,auVar23);
    auVar23._4_4_ = DAT_180501a74;
    auVar23._0_4_ = DAT_180501a74;
    auVar23._8_4_ = DAT_180501a74;
    auVar23._12_4_ = DAT_180501a74;
    auVar24 = vpaddd_avx(auVar24,auVar23);
    auVar24 = vcvtdq2ps_avx(auVar24);
    local_128 = vmovlps_avx(auVar24);
    local_11c = 0;
    local_118 = vmovlps_avx(auVar24);
    local_10c = 0;
    uVar18 = (param_9 + 6 >> 0x10 ^ param_9 + 6 ^ 0x3d) * 9;
    uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
    uVar18 = ((uVar18 >> 0xf ^ uVar18) & 1) * 2 + 2;
    param_5 = param_5 + (param_8 >> 1);
    uVar12 = (param_9 + 7 >> 0x10 ^ param_9 + 7 ^ 0x3d) * 9;
    uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
    param_3 = (param_6 >> 1) + param_3;
    local_110 = local_120;
    FUN_1804828e0(param_1,&local_12c,param_3 - (uVar18 >> 1),
                  ((uVar12 >> 0xf ^ uVar12) & 1) + param_4 + -2,
                  (param_5 + uVar11 + -1) - (uVar18 >> 1),uVar18,uVar18,uVar18);
    uVar18 = (param_9 + 8 >> 0x10 ^ param_9 + 8 ^ 0x3d) * 9;
    uVar12 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
    uVar12 = uVar12 >> 0xf ^ uVar12;
    uVar18 = (param_9 + 10 >> 0x10 ^ param_9 + 10 ^ 0x3d) * 9;
    uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
    iVar13 = (((uVar18 >> 0xf ^ uVar18) & 1) - uVar12 % 6) + param_5 + uVar11 + -5;
    uVar18 = (param_9 + 9 >> 0x10 ^ param_9 + 9 ^ 0x3d) * 9;
    uVar18 = (uVar18 >> 4 ^ uVar18) * 0x27d4eb2d;
    iVar17 = param_4 + ((uVar18 >> 0xf ^ uVar18) & 1) + -4;
    param_3 = param_3 - (uVar6 >> 1);
    uVar18 = 4;
    uVar12 = uVar12 % 6 + 4;
LAB_1803d96b9:
    FUN_1804828e0(param_1,param_2,param_3,iVar17,iVar13,uVar6,uVar18,uVar12);
  }
  return;
LAB_1803d9ea0:
  iVar14 = iVar14 + 1;
  uVar16 = uVar16 - iVar2 * iVar8;
  uVar9 = uVar9 - 1;
  if ((int)uVar18 / 2 == iVar14) goto LAB_1803d9e40;
  goto LAB_1803d9ea9;
}
