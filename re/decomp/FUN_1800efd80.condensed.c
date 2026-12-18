// FUN_1800efd80 @ 1800efd80 size 1606
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800efd80(undefined8 param_1,undefined4 param_2,undefined4 param_3,longlong param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [64];
  undefined1 auVar29 [64];
  undefined1 auVar30 [64];
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  undefined1 auVar33 [64];
  undefined1 auVar34 [64];
  undefined1 auVar35 [64];
  undefined1 auVar36 [64];
  ulonglong local_110;
  byte local_108;
  undefined2 local_107;
  undefined1 local_105;
  undefined8 local_104;
  undefined8 uStack_fc;
  undefined4 local_f4;
  ulonglong local_f0;
  
  uVar21 = *(uint *)(param_4 + 0x360) >> 6;
  uVar7 = *(int *)(param_4 + 0x368) - 1U >> 6;
  if (uVar21 <= uVar7) {
    uVar8 = *(uint *)(param_4 + 0x364) >> 6;
    uVar10 = *(int *)(param_4 + 0x36c) - 1U >> 6;
    if (uVar8 <= uVar10) {
      local_f0 = (ulonglong)(uVar8 * 0x40);
      uVar27 = 0;
      uVar26 = 0;
      auVar28 = ZEXT1664(CONCAT412(DAT_1804fb808,
                                   CONCAT48(DAT_1804fb808,CONCAT44(DAT_1804fb808,DAT_1804fb808))));
      auVar29 = ZEXT1664(CONCAT412(DAT_180501d58,
                                   CONCAT48(DAT_180501d58,CONCAT44(DAT_180501d58,DAT_180501d58))));
      auVar30 = ZEXT1664(CONCAT412(DAT_180501d5c,
                                   CONCAT48(DAT_180501d5c,CONCAT44(DAT_180501d5c,DAT_180501d5c))));
      auVar31 = ZEXT1664(CONCAT412(DAT_180501d60,
                                   CONCAT48(DAT_180501d60,CONCAT44(DAT_180501d60,DAT_180501d60))));
      auVar36 = ZEXT1664(CONCAT412(DAT_180501d50,
                                   CONCAT48(DAT_180501d50,CONCAT44(DAT_180501d50,DAT_180501d50))));
      auVar32 = ZEXT1664(CONCAT412(DAT_180501a70,
                                   CONCAT48(DAT_180501a70,CONCAT44(DAT_180501a70,DAT_180501a70))));
      auVar33 = ZEXT1664(CONCAT412(DAT_180501d54,
                                   CONCAT48(DAT_180501d54,CONCAT44(DAT_180501d54,DAT_180501d54))));
      auVar34 = ZEXT1664(CONCAT412(DAT_180501af0,
                                   CONCAT48(DAT_180501af0,CONCAT44(DAT_180501af0,DAT_180501af0))));
      do {
        auVar35 = ZEXT464(uVar21 * 0x165667b1);
        uVar19 = uVar21 * 0x40;
        uVar20 = local_f0;
        uVar5 = uVar8;
        uVar13 = uVar8 * 0x40;
        do {
          uVar13 = uVar13 + 0x40;
          local_f4 = 0;
          local_104 = uVar26;
          uStack_fc = uVar27;
          FUN_180114f70(uVar21,uVar5,&local_110);
          auVar25 = auVar28._0_16_;
          if (4 < (byte)(local_108 - 0xf)) {
            auVar25 = vpaddd_avx(auVar35._0_16_,ZEXT416(uVar5 * 0x27d4eb2f));
            auVar25._4_4_ = auVar25._0_4_;
            auVar25._8_4_ = auVar25._0_4_;
            auVar25._12_4_ = auVar25._0_4_;
            auVar25 = vpaddd_avx(auVar25,_DAT_180501d40);
            auVar23 = vpsrld_avx(auVar25,0xd);
            auVar25 = vpmulld_avx(auVar23 ^ auVar25,auVar36._0_16_);
            auVar24 = vpsrld_avx(auVar25,0x10);
            auVar24 = auVar24 ^ auVar25;
            auVar25 = vpshufd_avx(auVar24,0xf5);
            auVar25 = vpmuludq_avx(auVar32._0_16_,auVar25);
            auVar23 = vpmuludq_avx(auVar32._0_16_,auVar24);
            auVar23 = vpshufd_avx(auVar23,0xf5);
            auVar25 = vpblendd_avx2(auVar23,auVar25,10);
            auVar25 = vpsrld_avx(auVar25,5);
            auVar25 = vpmulld_avx(auVar25,auVar33._0_16_);
            auVar25 = vpsubd_avx(auVar24,auVar25);
            auVar25 = vpaddd_avx(auVar34._0_16_,auVar25);
          }
          auVar25 = vpmaxud_avx(auVar25,auVar29._0_16_);
          auVar25 = vpaddd_avx(auVar30._0_16_,auVar25);
          auVar23 = vpminud_avx(auVar25,auVar31._0_16_);
          uVar9 = uVar5 * 0x27d4eb2f + uVar21 * 0x165667b1 + 0xbadbd598;
          uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
          uVar9 = (auVar23._0_4_ * 0x4273 + uVar5 + ((uVar9 >> 0x10 ^ uVar9) & 0xff) * 0x1eef) *
                  0x27d4eb2f + (auVar23._4_4_ * 0x32cf + uVar21) * 0x165667b1;
          uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
          uVar14 = uVar5 * 0x40;
          auVar25 = vpinsrd_avx(ZEXT416(uVar14),uVar19,1);
          auVar25 = vpor_avx(auVar23,auVar25);
          uVar9 = (uVar9 >> 0x10 ^ uVar9) + 0x9e3779b9;
          uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
          uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
          uVar9 = (uVar9 >> 0xf ^ uVar9) % 6;
          local_108 = 2 - (uVar9 == 1);
          if (uVar9 == 2) {
            local_108 = 3;
          }
          if (local_108 == 1) {
            auVar25 = vpaddd_avx(auVar25,_DAT_180501d80);
            uVar12 = auVar25._0_8_;
          }
          else if (local_108 == 2) {
            auVar25 = vpaddd_avx(auVar25,_DAT_180501d70);
            uVar12 = auVar25._0_8_;
          }
          else {
            auVar25 = vpaddd_avx(auVar25,_DAT_180501d90);
            uVar12 = auVar25._0_8_;
          }
          local_110 = uVar12 >> 0x20 | uVar12 << 0x20;
          local_107 = 0;
          local_105 = 0;
          FUN_1800f03e0(param_1,param_2,param_3,param_4,&local_110);
          uVar9 = *(uint *)(param_4 + 0x360);
          uVar2 = *(uint *)(param_4 + 0x364);
          uVar15 = uVar19;
          if (uVar19 < uVar9) {
            uVar15 = uVar9;
          }
          uVar11 = uVar14;
          if (uVar14 < uVar2) {
            uVar11 = uVar2;
          }
          uVar4 = *(uint *)(param_4 + 0x368);
          if (uVar19 + 0x40 < *(uint *)(param_4 + 0x368)) {
            uVar4 = uVar19 + 0x40;
          }
          uVar3 = *(uint *)(param_4 + 0x36c);
          uVar18 = uVar14 + 0x40;
          if (uVar3 <= uVar14 + 0x40) {
            uVar18 = uVar3;
          }
          if ((uVar15 < uVar4) && (uVar11 < uVar18)) {
            uVar11 = uVar2;
            if ((ulonglong)uVar2 <= (uVar20 & 0xffffffff)) {
              uVar11 = (uint)uVar20;
            }
            if (uVar13 <= uVar3) {
              uVar3 = uVar13;
            }
            do {
              uVar18 = uVar11 - uVar2;
              iVar17 = uVar11 - uVar3;
              do {
                lVar1 = (ulonglong)(uVar15 - uVar9) + (ulonglong)uVar18 * 6;
                if ((byte)(*(char *)(param_4 + 0xf + lVar1 * 0x18) - 0x17U) < 2) {
                  lVar1 = param_4 + lVar1 * 0x18;
                  bVar6 = *(byte *)(lVar1 + 0xb);
                  if ((byte)(bVar6 - 1) < 0x40) {
                    uVar12 = (ulonglong)(bVar6 - 1 >> 2);
                    uVar9 = ((uint)*(byte *)(lVar1 + 0x16) * 0x1eef + uVar5 +
                            (uint)(byte)(&DAT_1805023d1)[uVar12 * 2] * 0x4273) * 0x27d4eb2f +
                            ((uint)(byte)(&DAT_1805023d0)[uVar12 * 2] * 0x32cf + uVar21) *
                            0x165667b1;
                    uVar9 = (uVar9 >> 0xd ^ uVar9) * 0x4bf19f61;
                    uVar9 = (uVar9 >> 0x10 ^ uVar9) + 0x9e3779b9;
                    uVar9 = (uVar9 >> 0x10 ^ uVar9 ^ 0x3d) * 9;
                    uVar9 = (uVar9 >> 4 ^ uVar9) * 0x27d4eb2d;
                    uVar9 = (uVar9 >> 0xf ^ uVar9) % 6;
                    if (uVar9 == 1) {
LAB_1800f0393:
                      local_108 = bVar6 & 3;
                    }
                    else {
                      if (uVar9 == 2) {
                        bVar6 = bVar6 - 2;
                        goto LAB_1800f0393;
                      }
                      local_108 = (byte)(bVar6 - 1) & 3 ^ 2;
                    }
                    iVar17 = (byte)(&DAT_1805023d0)[uVar12 * 2] + uVar19;
                    iVar16 = uVar14 + (byte)(&DAT_1805023d1)[uVar12 * 2];
                    if (local_108 == 3) {
                      uVar12 = (ulonglong)(iVar16 + 7);
                      uVar9 = iVar17 + 1;
                    }
                    else if (local_108 == 2) {
                      uVar9 = iVar17 + 7;
                      uVar12 = (ulonglong)(iVar16 + 0xd);
                    }
                    else if (local_108 == 1) {
                      uVar12 = (ulonglong)(iVar16 + 7);
                      uVar9 = iVar17 + 0xd;
                    }
                    else {
                      uVar9 = iVar17 + 7;
                      uVar12 = (ulonglong)(iVar16 + (uint)(local_108 == 0));
                    }
                    local_110 = (ulonglong)uVar9 | uVar12 << 0x20;
                    local_107 = 1;
                    local_105 = 0;
                    FUN_1800f03e0(param_1,param_2,param_3,param_4,&local_110);
                  }
                  goto LAB_1800effb2;
                }
                uVar18 = uVar18 + 1;
                iVar17 = iVar17 + 1;
              } while (iVar17 != 0);
              uVar15 = uVar15 + 1;
            } while (uVar4 != uVar15);
          }
LAB_1800effb2:
          uVar20 = (ulonglong)((uint)uVar20 + 0x40);
          bVar22 = uVar5 != uVar10;
          uVar5 = uVar5 + 1;
        } while (bVar22);
        bVar22 = uVar21 != uVar7;
        uVar21 = uVar21 + 1;
      } while (bVar22);
    }
  }
  return;
}
