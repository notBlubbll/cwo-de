// FUN_1804b0ae0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), decompiled 2026-12-03 via DecompCreate.java
INFO  DecompCreate.java> === FUN_1804b0ae0 @ 1804b0ae0  (size 4222) === (GhidraScript)  
INFO  DecompCreate.java> 
undefined8 FUN_1804b0ae0(undefined8 param_1,longlong param_2,uint param_3,uint param_4,int param_5)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  byte bVar3;
  uint uVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  ulonglong uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  longlong lVar38;
  uint uVar39;
  longlong lVar40;
  int iVar41;
  uint uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  byte *pbVar45;
  ulonglong uVar46;
  uint uVar47;
  ulonglong uVar48;
  longlong lVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  bool bVar52;
  bool bVar53;
  bool bVar54;
  bool bVar55;
  undefined8 uVar56;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if (*(int *)(param_2 + 0x10) == -1) {
    iVar7 = FUN_1802997b0(&DAT_18072ef68,0,&DAT_18072ee90);
    *(int *)(param_2 + 0x10) = iVar7;
    if (iVar7 == -1) {
      return 0;
    }
  }
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0624) = *(int *)(DAT_18061d600 + 0x100f0624) + 1;
  UNLOCK();
  uVar51 = (ulonglong)*(uint *)(param_2 + 0x10) % (ulonglong)DAT_18073a42c;
  uVar50 = 0;
  if (0 < param_5) {
    iVar7 = (int)uVar51 * 0xc000;
    lVar17 = ((ulonglong)*(uint *)(param_2 + 0x10) / (ulonglong)DAT_18073a42c) * 0x150;
    lVar40 = *(longlong *)(&DAT_180739a68 + lVar17) + uVar51 * 0x30000;
    lVar38 = uVar51 * 0x30000 + *(longlong *)(&DAT_180739ac0 + lVar17);
    lVar49 = uVar51 * 0x48000 + *(longlong *)(&DAT_180739a10 + lVar17);
    iVar8 = param_5 + param_3;
    lVar17 = param_2 + 0x14;
    uVar51 = 0;
    uVar50 = 0;
    do {
      uVar19 = param_3 - 0x23;
      iVar20 = param_3 + 0x4c;
      uVar21 = param_3 - 0x24;
      iVar22 = param_3 + 0x4b;
      uVar23 = param_3 - 0x22;
      iVar24 = param_3 + 0x4d;
      uVar4 = param_3 & 0xff;
      param_3 = param_3 + 1;
      uVar25 = (param_3 & 0xff) + 0x5000000;
      uVar9 = (param_3 & 0xff) + 0x4000000;
      uVar12 = param_4;
      do {
        uVar31 = uVar12 - 0x23;
        iVar16 = 0;
        iVar36 = 0;
        if (0xffffffda < uVar31 && 0xffffffda < uVar19) {
          iVar36 = *(int *)(param_2 + 0x50384 + (ulonglong)(uVar12 * 0x25 + iVar20) * 4);
        }
        bVar52 = uVar21 < 0xffffffdb;
        if (!bVar52 && uVar31 >= 0xffffffdb) {
          iVar16 = *(int *)(param_2 + 0x50384 + (ulonglong)(uVar12 * 0x25 + iVar22) * 4);
        }
        bVar53 = uVar23 < 0xffffffdb;
        if (iVar16 < iVar36) {
          iVar36 = iVar16;
        }
        iVar41 = 0;
        iVar16 = 0;
        if (!bVar53 && uVar31 >= 0xffffffdb) {
          iVar16 = *(int *)(param_2 + 0x50384 + (ulonglong)(uVar12 * 0x25 + iVar24) * 4);
        }
        if (iVar16 < iVar36) {
          iVar36 = iVar16;
        }
        bVar54 = uVar12 - 0x24 < 0xffffffdb;
        if (!bVar54 && uVar19 >= 0xffffffdb) {
          iVar41 = *(int *)(param_2 + 0x50384 + (ulonglong)((uVar12 - 1) * 0x25 + iVar20) * 4);
        }
        if (iVar41 < iVar36) {
          iVar36 = iVar41;
        }
        uVar47 = uVar12 + 1;
        bVar55 = uVar12 - 0x22 < 0xffffffdb;
        uVar43 = (ulonglong)(uVar12 + uVar47 * 0x24 + 1 + iVar20);
        iVar16 = 0;
        if (!bVar55 && uVar19 >= 0xffffffdb) {
          iVar16 = *(int *)(param_2 + 0x50384 + uVar43 * 4);
        }
        if (0xffffffda < uVar31 && 0xffffffda < uVar19) {
          iVar41 = uVar12 * 0x25;
          uVar44 = (ulonglong)(uint)(iVar20 + iVar41);
          pbVar45 = (byte *)(uVar44 * 3 + lVar17);
          uVar46 = (ulonglong)(uint)(iVar22 + iVar41);
          uVar39 = (uVar12 & 0xff) * 0x100;
          uVar10 = uVar39 | uVar4 + 0x1000000;
          uVar42 = (uVar47 & 0xff) * 0x100;
          uVar11 = uVar42 | uVar4 + 0x1000000;
          uVar48 = (ulonglong)(uint)(iVar41 + iVar24);
          uVar18 = (ulonglong)((uVar12 - 1) * 0x25 + iVar20);
          uVar12 = uVar39 | uVar4 + 0x3000000;
          uVar13 = uVar39 | (param_3 & 0xff) + 0x3000000;
          uVar14 = uVar42 | uVar4 + 0x2000000;
          uVar15 = uVar42 | (param_3 & 0xff) + 0x2000000;
          uVar32 = uVar39 + (param_3 & 0xff);
          uVar26 = (param_3 & 0xff) + uVar42;
          if (iVar16 < iVar36) {
            iVar36 = iVar16;
          }
          iVar41 = iVar36 + -1;
          iVar16 = iVar36 * 0x559;
          uVar37 = iVar36 << 0x10;
          do {
            iVar16 = iVar16 + 0x559;
            iVar27 = *(int *)(param_2 + 0x50384 + uVar44 * 4);
            uVar33 = (iVar41 - iVar27) + 1;
            pbVar29 = pbVar45;
            if ((int)uVar33 < 0) {
LAB_1804b1037:
              uVar33 = (uint)pbVar29[2];
              bVar6 = pbVar29[1];
              bVar3 = *pbVar29;
              if (bVar6 == 0 && bVar3 == 0) {
                if (uVar33 == 0) goto LAB_1804b0fd0;
                bVar6 = 0;
              }
              if (bVar52 || uVar31 < 0xffffffdb) {
LAB_1804b10d2:
                uVar34 = (uint)uVar51;
                if (0xbffb < uVar34) break;
                *(uint *)(lVar40 + uVar51 * 4) = uVar37 & 0xff0000 | uVar10;
                iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;
                *(int *)(lVar38 + uVar51 * 4) = iVar27;
                uVar35 = uVar37 + 0x10000 & 0xff0000;
                *(uint *)(lVar40 + 4 + uVar51 * 4) = uVar35 | uVar10;
                *(int *)(lVar38 + 4 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 8 + uVar51 * 4) = uVar35 | uVar11;
                *(int *)(lVar38 + 8 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 0xc + uVar51 * 4) = uVar37 & 0xff0000 | uVar11;
                *(int *)(lVar38 + 0xc + uVar51 * 4) = iVar27;
                uVar56 = FUN_1804b1b80(iVar27,param_2,lVar40 + uVar51 * 4,uVar51 * 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar38);
                FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar38);
                iVar27 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar34 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 1) * 4) = uVar34 + 1 + iVar7;
                iVar28 = uVar34 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 2) * 4) = iVar28;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 3) * 4) = uVar34 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 4) * 4) = iVar28;
                uVar50 = (ulonglong)(iVar27 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 5) * 4) = uVar34 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar34 + 4);
              }
              else {
                iVar27 = *(int *)(param_2 + 0x50384 + uVar46 * 4);
                uVar34 = (iVar41 - iVar27) + 1;
                uVar30 = uVar46;
                if (-1 < (int)uVar34) {
                  if (0x4f < uVar34) goto LAB_1804b10d2;
                  uVar30 = ((iVar16 + iVar27 * -0x559) - 0x559) + uVar46;
                }
                lVar5 = uVar30 * 3;
                if (((*(char *)(lVar17 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b10d2;
              }
              if (bVar53 || uVar31 < 0xffffffdb) {
LAB_1804b1299:
                uVar34 = (uint)uVar51;
                if (0xbffb < uVar34) break;
                *(uint *)(lVar40 + uVar51 * 4) = uVar32 + (uVar37 & 0xff0000);
                iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;
                *(int *)(lVar38 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 4 + uVar51 * 4) = uVar37 & 0xff0000 | uVar26;
                *(int *)(lVar38 + 4 + uVar51 * 4) = iVar27;
                uVar35 = uVar37 + 0x10000 & 0xff0000;
                *(uint *)(lVar40 + 8 + uVar51 * 4) = uVar26 + uVar35;
                *(int *)(lVar38 + 8 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 0xc + uVar51 * 4) = uVar35 | uVar32;
                *(int *)(lVar38 + 0xc + uVar51 * 4) = iVar27;
                uVar56 = FUN_1804b1b80(iVar27,param_2,lVar40 + uVar51 * 4,uVar51 * 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar38);
                FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar38);
                iVar27 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar34 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 1) * 4) = uVar34 + 1 + iVar7;
                iVar28 = uVar34 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 2) * 4) = iVar28;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 3) * 4) = uVar34 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 4) * 4) = iVar28;
                uVar50 = (ulonglong)(iVar27 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 5) * 4) = uVar34 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar34 + 4);
              }
              else {
                iVar27 = *(int *)(param_2 + 0x50384 + uVar48 * 4);
                uVar34 = (iVar41 - iVar27) + 1;
                uVar30 = uVar48;
                if (-1 < (int)uVar34) {
                  if (0x4f < uVar34) goto LAB_1804b1299;
                  uVar30 = ((iVar16 + iVar27 * -0x559) - 0x559) + uVar48;
                }
                lVar5 = uVar30 * 3;
                if (((*(char *)(lVar17 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b1299;
              }
              if (bVar54 || uVar19 < 0xffffffdb) {
LAB_1804b1459:
                uVar34 = (uint)uVar51;
                if (0xbffb < uVar34) break;
                *(uint *)(lVar40 + uVar51 * 4) = uVar37 & 0xff0000 | uVar12;
                iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;
                *(int *)(lVar38 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 4 + uVar51 * 4) = uVar37 & 0xff0000 | uVar13;
                *(int *)(lVar38 + 4 + uVar51 * 4) = iVar27;
                uVar35 = uVar37 + 0x10000 & 0xff0000;
                *(uint *)(lVar40 + 8 + uVar51 * 4) = uVar35 | uVar13;
                *(int *)(lVar38 + 8 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 0xc + uVar51 * 4) = uVar35 | uVar12;
                *(int *)(lVar38 + 0xc + uVar51 * 4) = iVar27;
                uVar56 = FUN_1804b1b80(iVar27,param_2,lVar40 + uVar51 * 4,uVar51 * 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar38);
                FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar38);
                iVar27 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar34 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 1) * 4) = uVar34 + 1 + iVar7;
                iVar28 = uVar34 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 2) * 4) = iVar28;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 3) * 4) = uVar34 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 4) * 4) = iVar28;
                uVar50 = (ulonglong)(iVar27 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 5) * 4) = uVar34 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar34 + 4);
              }
              else {
                iVar27 = *(int *)(param_2 + 0x50384 + uVar18 * 4);
                uVar34 = (iVar41 - iVar27) + 1;
                uVar30 = uVar18;
                if (-1 < (int)uVar34) {
                  if (0x4f < uVar34) goto LAB_1804b1459;
                  uVar30 = ((iVar16 + iVar27 * -0x559) - 0x559) + uVar18;
                }
                lVar5 = uVar30 * 3;
                if (((*(char *)(lVar17 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b1459;
              }
              if (bVar55 || uVar19 < 0xffffffdb) {
LAB_1804b161e:
                uVar34 = (uint)uVar51;
                if (0xbffb < uVar34) break;
                *(uint *)(lVar40 + uVar51 * 4) = uVar37 & 0xff0000 | uVar14;
                iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;
                *(int *)(lVar38 + uVar51 * 4) = iVar27;
                uVar35 = uVar37 + 0x10000 & 0xff0000;
                *(uint *)(lVar40 + 4 + uVar51 * 4) = uVar35 | uVar14;
                *(int *)(lVar38 + 4 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 8 + uVar51 * 4) = uVar35 | uVar15;
                *(int *)(lVar38 + 8 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 0xc + uVar51 * 4) = uVar37 & 0xff0000 | uVar15;
                *(int *)(lVar38 + 0xc + uVar51 * 4) = iVar27;
                uVar56 = FUN_1804b1b80(iVar27,param_2,lVar40 + uVar51 * 4,uVar51 * 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar38);
                FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar38);
                iVar27 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar34 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 1) * 4) = uVar34 + 1 + iVar7;
                iVar28 = uVar34 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 2) * 4) = iVar28;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 3) * 4) = uVar34 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 4) * 4) = iVar28;
                uVar50 = (ulonglong)(iVar27 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 5) * 4) = uVar34 + iVar7 + 3;
                uVar51 = (ulonglong)(uVar34 + 4);
              }
              else {
                iVar27 = *(int *)(param_2 + 0x50384 + uVar43 * 4);
                uVar34 = (iVar41 - iVar27) + 1;
                uVar30 = uVar43;
                if (-1 < (int)uVar34) {
                  if (0x4f < uVar34) goto LAB_1804b161e;
                  uVar30 = ((iVar16 + iVar27 * -0x559) - 0x559) + uVar43;
                }
                lVar5 = uVar30 * 3;
                if (((*(char *)(lVar17 + lVar5) == '\0') &&
                    (*(char *)(param_2 + 0x15 + lVar5) == '\0')) &&
                   (*(char *)(param_2 + 0x16 + lVar5) == '\0')) goto LAB_1804b161e;
              }
              iVar27 = *(int *)(param_2 + 0x50384 + uVar44 * 4);
              pbVar29 = pbVar45;
              if (iVar41 - iVar27 < 0) {
LAB_1804b17be:
                if (((*pbVar29 == 0) && (pbVar29[1] == 0)) && (pbVar29[2] == 0)) goto LAB_1804b17db;
              }
              else {
                if ((uint)(iVar41 - iVar27) < 0x50) {
                  pbVar29 = (byte *)((((iVar27 * -0x559 + iVar16) - 0xab2) + uVar44) * 3 + lVar17);
                  goto LAB_1804b17be;
                }
LAB_1804b17db:
                uVar34 = (uint)uVar51;
                if (0xbffb < uVar34) break;
                uVar35 = uVar37 & 0xff0000;
                *(uint *)(lVar40 + uVar51 * 4) = uVar35 | uVar39 | uVar4 + 0x5000000;
                iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;
                *(int *)(lVar38 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 4 + uVar51 * 4) = uVar35 | uVar42 | uVar4 + 0x5000000;
                *(int *)(lVar38 + 4 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 8 + uVar51 * 4) = uVar35 | uVar42 | uVar25;
                *(int *)(lVar38 + 8 + uVar51 * 4) = iVar27;
                *(uint *)(lVar40 + 0xc + uVar51 * 4) = uVar35 | uVar39 | uVar25;
                *(int *)(lVar38 + 0xc + uVar51 * 4) = iVar27;
                uVar56 = FUN_1804b1b80(iVar27,param_2,lVar40 + uVar51 * 4,uVar51 * 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 4,
                                       uVar51 * 4 + 4 + lVar38);
                uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 8,
                                       uVar51 * 4 + 8 + lVar38);
                FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar38);
                iVar27 = (int)uVar50;
                *(uint *)(lVar49 + uVar50 * 4) = uVar34 + iVar7;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 1) * 4) = uVar34 + 1 + iVar7;
                iVar28 = uVar34 + 2 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 2) * 4) = iVar28;
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 3) * 4) = uVar34 + iVar7;
                *(int *)(lVar49 + (ulonglong)(iVar27 + 4) * 4) = iVar28;
                uVar50 = (ulonglong)(iVar27 + 6);
                *(uint *)(lVar49 + (ulonglong)(iVar27 + 5) * 4) = uVar34 + iVar7 + 3;
                iVar27 = *(int *)(param_2 + 0x50384 + uVar44 * 4);
                uVar51 = (ulonglong)(uVar34 + 4);
              }
              uVar34 = (iVar41 - iVar27) + 2;
              pbVar29 = pbVar45;
              if ((int)uVar34 < 0) {
LAB_1804b1963:
                if (((*pbVar29 != 0) || (pbVar29[1] != 0)) || (pbVar29[2] != 0)) goto LAB_1804b0fd0;
              }
              else if (uVar34 < 0x50) {
                pbVar29 = (byte *)(((uint)(iVar27 * -0x559 + iVar16) + uVar44) * 3 + lVar17);
                goto LAB_1804b1963;
              }
              uVar34 = (uint)uVar51;
              if (0xbffb < uVar34) break;
              uVar35 = uVar37 + 0x10000 & 0xff0000;
              *(uint *)(lVar40 + uVar51 * 4) = uVar35 | uVar39 | uVar4 | 0x4000000;
              iVar27 = (uint)bVar3 + ((uint)bVar6 << 8 | uVar33 << 0x10) + -0x1000000;
              *(int *)(lVar38 + uVar51 * 4) = iVar27;
              *(uint *)(lVar40 + 4 + uVar51 * 4) = uVar35 | uVar39 | uVar9;
              *(int *)(lVar38 + 4 + uVar51 * 4) = iVar27;
              *(uint *)(lVar40 + 8 + uVar51 * 4) = uVar35 | uVar42 | uVar9;
              *(int *)(lVar38 + 8 + uVar51 * 4) = iVar27;
              *(uint *)(lVar40 + 0xc + uVar51 * 4) = uVar35 | uVar42 | uVar4 | 0x4000000;
              *(int *)(lVar38 + 0xc + uVar51 * 4) = iVar27;
              uVar56 = FUN_1804b1b80(iVar27,param_2,lVar40 + uVar51 * 4,uVar51 * 4 + lVar38);
              uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 4,uVar51 * 4 + 4 + lVar38)
              ;
              uVar56 = FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 8,uVar51 * 4 + 8 + lVar38)
              ;
              FUN_1804b1b80(uVar56,param_2,lVar40 + uVar51 * 4 + 0xc,uVar51 * 4 + 0xc + lVar38);
              iVar27 = (int)uVar50;
              *(uint *)(lVar49 + uVar50 * 4) = uVar34 + iVar7;
              *(uint *)(lVar49 + (ulonglong)(iVar27 + 1) * 4) = uVar34 + 1 + iVar7;
              iVar28 = uVar34 + 2 + iVar7;
              *(int *)(lVar49 + (ulonglong)(iVar27 + 2) * 4) = iVar28;
              *(uint *)(lVar49 + (ulonglong)(iVar27 + 3) * 4) = uVar34 + iVar7;
              *(int *)(lVar49 + (ulonglong)(iVar27 + 4) * 4) = iVar28;
              uVar50 = (ulonglong)(iVar27 + 6);
              *(uint *)(lVar49 + (ulonglong)(iVar27 + 5) * 4) = uVar34 + iVar7 + 3;
              uVar51 = (ulonglong)(uVar34 + 4);
            }
            else if (uVar33 < 0x50) {
              pbVar29 = (byte *)((((iVar27 * -0x559 + iVar16) - 0x559) + uVar44) * 3 + lVar17);
              goto LAB_1804b1037;
            }
LAB_1804b0fd0:
            iVar41 = iVar41 + 1;
            uVar37 = uVar37 + 0x10000;
          } while (iVar41 < iVar36 + 0x4f);
        }
        uVar12 = uVar47;
      } while ((int)uVar47 < (int)(param_5 + param_4));
    } while ((int)param_3 < iVar8);
  }
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0624) = *(int *)(DAT_18061d600 + 0x100f0624) + -1;
  UNLOCK();
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0628) = *(int *)(DAT_18061d600 + 0x100f0628) + 1;
  UNLOCK();
  uVar4 = *(uint *)(param_2 + 0x10);
  FUN_18027dec0(&DAT_18071e5b0,&local_60,uVar4,uVar50);
  puVar1 = (undefined8 *)(DAT_180739970 + (ulonglong)uVar4 * 0x20);
  *puVar1 = local_60;
  puVar1[1] = uStack_58;
  puVar1[2] = uStack_50;
  puVar1[3] = uStack_48;
  LOCK();
  puVar2 = (ulonglong *)(DAT_18072ee90 + (ulonglong)(uVar4 >> 6) * 8);
  *puVar2 = *puVar2 | 1L << ((byte)uVar4 & 0x3f);
  UNLOCK();
  LOCK();
  *(int *)(DAT_18061d600 + 0x100f0628) = *(int *)(DAT_18061d600 + 0x100f0628) + -1;
  UNLOCK();
  return CONCAT71((int7)(uVar50 >> 8),1);
}

