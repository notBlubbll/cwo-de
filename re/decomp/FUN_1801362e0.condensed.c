// FUN_1801362e0 @ 1801362e0 size 18340
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Type propagation algorithm not settling */

void FUN_1801362e0(byte *param_1)

{
  byte *_Dst;
  byte bVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  int iVar30;
  uint uVar31;
  longlong lVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  byte bVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  byte bVar41;
  undefined1 auVar42 [64];
  undefined1 auVar43 [32];
  undefined1 auVar44 [32];
  undefined1 auVar45 [32];
  undefined1 auVar46 [32];
  undefined1 auVar47 [32];
  undefined1 auVar48 [32];
  undefined1 auVar49 [32];
  undefined1 auVar50 [32];
  undefined1 auVar51 [32];
  undefined1 auVar52 [32];
  undefined1 auVar53 [32];
  undefined1 auVar54 [32];
  undefined1 auVar55 [32];
  undefined1 auVar56 [32];
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  float fVar60;
  undefined1 auVar61 [32];
  undefined1 auVar62 [32];
  undefined1 auVar63 [32];
  undefined1 auVar64 [32];
  undefined1 auVar65 [32];
  undefined1 auVar66 [32];
  undefined1 auVar67 [32];
  undefined1 auVar68 [32];
  undefined1 auVar69 [32];
  undefined1 auVar70 [32];
  undefined1 auVar71 [32];
  undefined1 auVar72 [32];
  undefined1 auVar73 [32];
  undefined1 auVar74 [32];
  undefined1 auVar75 [32];
  undefined1 auVar76 [32];
  undefined1 auVar77 [32];
  undefined1 auVar78 [32];
  undefined1 auVar79 [32];
  undefined1 auVar80 [32];
  undefined1 auVar81 [32];
  undefined1 auVar82 [32];
  undefined1 auVar83 [32];
  undefined1 auVar84 [32];
  undefined1 auVar85 [32];
  undefined1 auVar86 [32];
  undefined1 auVar87 [32];
  undefined1 auVar88 [32];
  undefined1 auVar89 [32];
  undefined1 auVar90 [32];
  undefined1 auVar91 [32];
  undefined1 auVar92 [32];
  undefined1 auVar93 [32];
  undefined1 auVar94 [32];
  undefined1 auVar95 [32];
  undefined1 auVar96 [32];
  undefined1 auVar97 [32];
  undefined1 auVar98 [32];
  undefined1 auVar99 [32];
  undefined1 auVar100 [32];
  undefined1 auVar101 [32];
  undefined1 auVar102 [32];
  undefined1 auVar103 [32];
  undefined1 auVar104 [32];
  undefined1 auVar105 [32];
  undefined1 auVar106 [32];
  undefined1 auVar107 [32];
  undefined1 auVar108 [32];
  undefined1 auVar109 [32];
  undefined1 auVar110 [32];
  undefined1 auVar111 [32];
  undefined1 auVar112 [32];
  undefined1 auVar113 [32];
  undefined1 auVar114 [32];
  undefined1 auVar115 [32];
  undefined1 auVar116 [32];
  undefined1 local_c0 [128];
  
  if (param_1[0x850] != 1) {
    return;
  }
  auVar4._4_4_ = DAT_18061cdf0;
  auVar4._0_4_ = DAT_18061cdec;
  auVar4._8_4_ = DAT_18061cdf4;
  auVar4._12_4_ = DAT_18061cdf8;
  auVar4 = vpcmpeqd_avx((undefined1  [16])0x0,auVar4);
  bVar1 = *param_1;
  if ((((auVar4 >> 0x1f & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
       (auVar4 >> 0x3f & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
      (auVar4 >> 0x5f & (undefined1  [16])0x1) == (undefined1  [16])0x0) && -1 < auVar4[0xf]) {
    if (bVar1 == 0) {
      uVar19 = 0;
      uVar20 = 1;
      bVar1 = param_1[0x130];
    }
    else {
      uVar2 = *(ulonglong *)(param_1 + 0x88);
      iVar22 = 1;
      iVar21 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar20 = 0;
LAB_1801367c0:
          do {
            uVar20 = uVar20 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 8] * 4);
            uVar28 = uVar28 + 1;
joined_r0x0001801367af:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar20 = 0;
LAB_1801366db:
            auVar42 = ZEXT464(uVar20);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0xc] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0xd] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0xe] * 4),2
                                  );
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0xf] * 4),3
                                  );
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 8] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 9] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 10] * 4),
                                    2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0xb] * 4)
                                    ,3);
              auVar43._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar43._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar43,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar20 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x0001801367af;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0xc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xd] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xe] * 4),2);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xf] * 4),3);
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 8] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 9] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 10] * 4),2)
            ;
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xb] * 4),3
                                 );
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x14] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x15] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x16] * 4),2)
            ;
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x17] * 4),3)
            ;
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x10] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x11] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x12] * 4),2)
            ;
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x13] * 4),3)
            ;
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1e] * 4),2)
            ;
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1f] * 4),3)
            ;
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x18] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x19] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1a] * 4),2)
            ;
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1b] * 4),3)
            ;
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x24] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x25] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x26] * 4),2)
            ;
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x27] * 4),3)
            ;
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x20] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x21] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x22] * 4),
                                  2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x23] * 4),
                                  3);
            auVar61._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar61._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar61,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar62._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar62._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar62,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar63._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar63._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar63,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar64._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar64._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar64,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar20 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_1801366db;
            goto LAB_1801367c0;
          }
        }
        iVar21 = uVar20 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x110);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar20 = 0;
LAB_180136c30:
          do {
            uVar20 = uVar20 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x90] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180136c19:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar20 = 0;
LAB_180136b1c:
            auVar42 = ZEXT464(uVar20);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x94] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x95] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x96] * 4),
                                   2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x97] * 4),
                                   3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x90] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x91] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x92] * 4
                                             ),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x93] * 4
                                             ),3);
              auVar44._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar44._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar44,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar20 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180136c19;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x94] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x95] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x96] * 4),2)
            ;
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x97] * 4),3)
            ;
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x90] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x91] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x92] * 4),
                                  2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x93] * 4),
                                  3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x9c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x9d] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x9e] * 4),2)
            ;
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x9f] * 4),3)
            ;
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x98] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x99] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x9a] * 4),2)
            ;
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x9b] * 4),3)
            ;
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0xa4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa5] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa6] * 4),2)
            ;
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa7] * 4),3)
            ;
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0xa0] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa1] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa2] * 4),2)
            ;
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa3] * 4),3)
            ;
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0xac] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xad] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xae] * 4),2)
            ;
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xaf] * 4),3)
            ;
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0xa8] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xa9] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xaa] * 4),
                                  2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0xab] * 4),
                                  3);
            auVar65._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar65._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar65,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar66._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar66._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar66,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar67._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar67._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar67,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar68._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar68._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar68,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar20 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_180136b1c;
            goto LAB_180136c30;
          }
        }
        iVar22 = uVar20 + 1;
      }
      uVar19 = 1;
      uVar20 = iVar22 + iVar21;
      if (iVar22 + iVar21 < 2) {
        uVar20 = uVar19;
      }
      bVar1 = param_1[0x130];
    }
    if (bVar1 == 1) {
      uVar2 = *(ulonglong *)(param_1 + 0x1b8);
      iVar21 = 1;
      iVar22 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_1801370d0:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x138] * 4);
            uVar28 = uVar28 + 1;
joined_r0x0001801370c4:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_180136fbc:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x13c] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x13d] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x13e] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x13f] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x138] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x139] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x13a] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x13b] * 4),3);
              auVar45._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar45._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar45,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x0001801370c4;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x13c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x13d] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x13e] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x13f] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x138] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x139] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x13a] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x13b] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x144] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x145] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x146] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x147] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x140] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x141] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x142] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x143] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x14c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x14d] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x14e] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x14f] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x148] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x149] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x14a] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x14b] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x154] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x155] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x156] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x157] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x150] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x151] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x152] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x153] * 4)
                                  ,3);
            auVar69._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar69._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar69,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar70._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar70._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar70,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar71._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar71._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar71,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar72._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar72._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar72,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_180136fbc;
            goto LAB_1801370d0;
          }
        }
        iVar22 = uVar34 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x240);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_180137540:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x1c0] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180137534:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_18013742c:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x1c4] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x1c5] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x1c6] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x1c7] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x1c0] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x1c1] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x1c2] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x1c3] * 4),3);
              auVar46._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar46._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar46,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180137534;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1c4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c5] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c6] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c7] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x1c0] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c1] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c2] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c3] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1cc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1cd] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1ce] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1cf] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1c8] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1c9] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1ca] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1cb] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1d4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d5] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d6] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d7] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1d0] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d1] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d2] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d3] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x1dc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1dd] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1de] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1df] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x1d8] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1d9] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1da] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x1db] * 4)
                                  ,3);
            auVar73._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar73._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar73,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar74._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar74._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar74,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar75._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar75._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar75,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar76._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar76._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar76,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_18013742c;
            goto LAB_180137540;
          }
        }
        iVar21 = uVar34 + 1;
      }
      uVar19 = uVar19 + 1;
      if ((int)uVar20 < iVar21 + iVar22) {
        uVar20 = iVar21 + iVar22;
      }
    }
    if (param_1[0x260] == 1) {
      uVar2 = *(ulonglong *)(param_1 + 0x2e8);
      iVar21 = 1;
      iVar22 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_1801381d0:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x268] * 4);
            uVar28 = uVar28 + 1;
joined_r0x0001801381c4:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_1801380bc:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x26c] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x26d] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x26e] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x26f] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x268] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x269] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x26a] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x26b] * 4),3);
              auVar47._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar47._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar47,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x0001801381c4;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x26c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x26d] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x26e] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x26f] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x268] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x269] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x26a] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x26b] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x274] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x275] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x276] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x277] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x270] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x271] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x272] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x273] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x27c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x27d] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x27e] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x27f] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x278] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x279] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x27a] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x27b] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x284] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x285] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x286] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x287] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x280] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x281] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x282] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x283] * 4)
                                  ,3);
            auVar77._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar77._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar77,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar78._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar78._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar78,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar79._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar79._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar79,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar80._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar80._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar80,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_1801380bc;
            goto LAB_1801381d0;
          }
        }
        iVar22 = uVar34 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x370);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_180138640:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x2f0] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180138634:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_18013852c:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x2f4] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x2f5] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x2f6] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x2f7] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x2f0] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x2f1] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x2f2] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x2f3] * 4),3);
              auVar48._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar48._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar48,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180138634;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x2f4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f5] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f6] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f7] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x2f0] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f1] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f2] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f3] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x2fc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2fd] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2fe] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2ff] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x2f8] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2f9] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2fa] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x2fb] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x304] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x305] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x306] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x307] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x300] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x301] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x302] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x303] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x30c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x30d] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x30e] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x30f] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x308] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x309] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x30a] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x30b] * 4)
                                  ,3);
            auVar81._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar81._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar81,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar82._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar82._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar82,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar83._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar83._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar83,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar84._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar84._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar84,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_18013852c;
            goto LAB_180138640;
          }
        }
        iVar21 = uVar34 + 1;
      }
      uVar19 = uVar19 + 1;
      if ((int)uVar20 < iVar21 + iVar22) {
        uVar20 = iVar21 + iVar22;
      }
      if (param_1[0x390] == 1) goto LAB_180138675;
LAB_180137584:
      if (param_1[0x4c0] != 1) goto LAB_180137593;
LAB_180138f75:
      uVar2 = *(ulonglong *)(param_1 + 0x548);
      iVar21 = 1;
      iVar22 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_1801393d0:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x4c8] * 4);
            uVar28 = uVar28 + 1;
joined_r0x0001801393c4:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_1801392bc:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x4cc] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x4cd] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x4ce] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x4cf] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x4c8] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x4c9] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x4ca] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x4cb] * 4),3);
              auVar51._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar51._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar51,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x0001801393c4;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x4cc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4cd] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4ce] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4cf] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x4c8] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4c9] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4ca] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4cb] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x4d4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d5] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d6] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d7] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x4d0] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d1] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d2] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d3] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x4dc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4dd] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4de] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4df] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x4d8] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4d9] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4da] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4db] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x4e4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4e5] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4e6] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4e7] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x4e0] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4e1] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4e2] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x4e3] * 4)
                                  ,3);
            auVar93._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar93._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar93,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar94._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar94._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar94,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar95._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar95._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar95,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar96._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar96._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar96,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_1801392bc;
            goto LAB_1801393d0;
          }
        }
        iVar22 = uVar34 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x5d0);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_180139840:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x550] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180139834:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_18013972c:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x554] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x555] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x556] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x557] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x550] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x551] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x552] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x553] * 4),3);
              auVar52._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar52._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar52,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180139834;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x554] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x555] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x556] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x557] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x550] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x551] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x552] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x553] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x55c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x55d] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x55e] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x55f] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x558] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x559] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x55a] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x55b] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x564] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x565] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x566] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x567] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x560] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x561] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x562] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x563] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x56c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x56d] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x56e] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x56f] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x568] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x569] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x56a] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x56b] * 4)
                                  ,3);
            auVar97._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar97._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar97,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar98._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar98._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar98,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar99._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar99._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar99,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar100._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar100._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar100,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_18013972c;
            goto LAB_180139840;
          }
        }
        iVar21 = uVar34 + 1;
      }
      uVar19 = uVar19 + 1;
      if ((int)uVar20 < iVar21 + iVar22) {
        uVar20 = iVar21 + iVar22;
      }
      if (param_1[0x5f0] == 1) goto LAB_180139875;
LAB_1801375a2:
      bVar1 = param_1[0x720];
    }
    else {
      if (param_1[0x390] != 1) goto LAB_180137584;
LAB_180138675:
      uVar2 = *(ulonglong *)(param_1 + 0x418);
      iVar21 = 1;
      iVar22 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_180138ad0:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x398] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180138ac4:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_1801389bc:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x39c] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x39d] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x39e] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x39f] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x398] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x399] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x39a] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x39b] * 4),3);
              auVar49._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar49._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar49,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180138ac4;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x39c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x39d] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x39e] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x39f] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x398] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x399] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x39a] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x39b] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x3a4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a5] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a6] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a7] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x3a0] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a1] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a2] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a3] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x3ac] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3ad] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3ae] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3af] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x3a8] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3a9] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3aa] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3ab] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x3b4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3b5] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3b6] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3b7] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x3b0] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3b1] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3b2] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x3b3] * 4)
                                  ,3);
            auVar85._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar85._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar85,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar86._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar86._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar86,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar87._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar87._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar87,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar88._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar88._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar88,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_1801389bc;
            goto LAB_180138ad0;
          }
        }
        iVar22 = uVar34 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x4a0);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_180138f40:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x420] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180138f34:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_180138e2c:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x424] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x425] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x426] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x427] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x420] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x421] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x422] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x423] * 4),3);
              auVar50._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar50._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar50,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180138f34;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x424] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x425] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x426] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x427] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x420] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x421] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x422] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x423] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x42c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x42d] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x42e] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x42f] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x428] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x429] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x42a] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x42b] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x434] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x435] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x436] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x437] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x430] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x431] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x432] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x433] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x43c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x43d] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x43e] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x43f] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x438] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x439] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x43a] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x43b] * 4)
                                  ,3);
            auVar89._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar89._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar89,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar90._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar90._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar90,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar91._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar91._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar91,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar92._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar92._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar92,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_180138e2c;
            goto LAB_180138f40;
          }
        }
        iVar21 = uVar34 + 1;
      }
      uVar19 = uVar19 + 1;
      if ((int)uVar20 < iVar21 + iVar22) {
        uVar20 = iVar21 + iVar22;
      }
      if (param_1[0x4c0] == 1) goto LAB_180138f75;
LAB_180137593:
      if (param_1[0x5f0] != 1) goto LAB_1801375a2;
LAB_180139875:
      uVar2 = *(ulonglong *)(param_1 + 0x678);
      iVar21 = 1;
      iVar22 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_180139cd0:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x5f8] * 4);
            uVar28 = uVar28 + 1;
joined_r0x000180139cc4:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_180139bbc:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x5fc] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x5fd] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x5fe] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x5ff] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x5f8] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x5f9] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x5fa] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x5fb] * 4),3);
              auVar53._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar53._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar53,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x000180139cc4;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x5fc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x5fd] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x5fe] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x5ff] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x5f8] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x5f9] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x5fa] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x5fb] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x604] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x605] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x606] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x607] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x600] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x601] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x602] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x603] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x60c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x60d] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x60e] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x60f] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x608] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x609] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x60a] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x60b] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x614] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x615] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x616] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x617] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x610] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x611] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x612] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x613] * 4)
                                  ,3);
            auVar101._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar101._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar101,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar102._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar102._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar102,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar103._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar103._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar103,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar104._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar104._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar104,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_180139bbc;
            goto LAB_180139cd0;
          }
        }
        iVar22 = uVar34 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x700);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_18013a140:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x680] * 4);
            uVar28 = uVar28 + 1;
joined_r0x00018013a134:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_18013a02c:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x684] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x685] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x686] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x687] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x680] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x681] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x682] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x683] * 4),3);
              auVar54._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar54._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar54,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x00018013a134;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x684] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x685] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x686] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x687] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x680] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x681] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x682] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x683] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x68c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x68d] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x68e] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x68f] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x688] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x689] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x68a] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x68b] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x694] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x695] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x696] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x697] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x690] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x691] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x692] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x693] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x69c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x69d] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x69e] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x69f] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x698] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x699] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x69a] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x69b] * 4)
                                  ,3);
            auVar105._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar105._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar105,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar106._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar106._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar106,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar107._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar107._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar107,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar108._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar108._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar108,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_18013a02c;
            goto LAB_18013a140;
          }
        }
        iVar21 = uVar34 + 1;
      }
      uVar19 = uVar19 + 1;
      if ((int)uVar20 < iVar21 + iVar22) {
        uVar20 = iVar21 + iVar22;
      }
      bVar1 = param_1[0x720];
    }
    if (bVar1 == 1) {
      uVar2 = *(ulonglong *)(param_1 + 0x7a8);
      iVar21 = 1;
      iVar22 = 1;
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_18013a5d0:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x728] * 4);
            uVar28 = uVar28 + 1;
joined_r0x00018013a5c4:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_18013a4bc:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x72c] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x72d] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x72e] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x72f] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x728] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x729] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x72a] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x72b] * 4),3);
              auVar55._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar55._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar55,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x00018013a5c4;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x72c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x72d] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x72e] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x72f] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x728] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x729] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x72a] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x72b] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x734] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x735] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x736] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x737] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x730] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x731] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x732] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x733] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x73c] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x73d] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x73e] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x73f] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x738] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x739] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x73a] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x73b] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x744] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x745] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x746] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x747] * 4),3
                                );
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x740] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x741] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x742] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x743] * 4)
                                  ,3);
            auVar109._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar109._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar109,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar110._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar110._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar110,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar111._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar111._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar111,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar112._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar112._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar112,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_18013a4bc;
            goto LAB_18013a5d0;
          }
        }
        iVar22 = uVar34 + 1;
      }
      uVar2 = *(ulonglong *)(param_1 + 0x830);
      if (uVar2 != 0) {
        if (uVar2 < 8) {
          uVar28 = 0;
          uVar34 = 0;
LAB_18013aa40:
          do {
            uVar34 = uVar34 + *(int *)(&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x7b0] * 4);
            uVar28 = uVar28 + 1;
joined_r0x00018013aa34:
          } while (uVar2 != uVar28);
        }
        else {
          if (uVar2 < 0x20) {
            uVar28 = 0;
            uVar34 = 0;
LAB_18013a92c:
            auVar42 = ZEXT464(uVar34);
            do {
              auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                    (ulonglong)param_1[uVar28 + 0x7b4] * 4)),
                                   *(undefined4 *)
                                    (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x7b5] * 4),1);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x7b6] * 4)
                                   ,2);
              auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x7b7] * 4)
                                   ,3);
              auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                     (ulonglong)param_1[uVar28 + 0x7b0] * 4)),
                                    *(undefined4 *)
                                     (&DAT_18061cdfc + (ulonglong)param_1[uVar28 + 0x7b1] * 4),1);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x7b2] * 4),2);
              auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                             (&DAT_18061cdfc +
                                             (ulonglong)param_1[uVar28 + 0x7b3] * 4),3);
              auVar56._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
              auVar56._16_16_ = ZEXT116(1) * auVar4;
              auVar61 = vpaddd_avx2(auVar56,auVar42._0_32_);
              auVar42 = ZEXT3264(auVar61);
              uVar28 = uVar28 + 8;
            } while ((uVar2 & 0xfffffffffffffff8) != uVar28);
            auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
            auVar11 = vpshufd_avx(auVar4,0xee);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            auVar11 = vpshufd_avx(auVar4,0x55);
            auVar4 = vpaddd_avx(auVar4,auVar11);
            uVar34 = auVar4._0_4_;
            uVar28 = uVar2 & 0xfffffffffffffff8;
            goto joined_r0x00018013aa34;
          }
          uVar28 = uVar2 & 0xffffffffffffffe0;
          auVar42 = ZEXT1664((undefined1  [16])0x0);
          uVar27 = 0;
          auVar57 = ZEXT1664((undefined1  [16])0x0);
          auVar58 = ZEXT1664((undefined1  [16])0x0);
          auVar59 = ZEXT1664((undefined1  [16])0x0);
          do {
            auVar4 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x7b4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b5] * 4),1);
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b6] * 4),2
                                );
            auVar4 = vpinsrd_avx(auVar4,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b7] * 4),3
                                );
            auVar11 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x7b0] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b1] * 4),1);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b2] * 4)
                                  ,2);
            auVar11 = vpinsrd_avx(auVar11,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b3] * 4)
                                  ,3);
            auVar5 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x7bc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7bd] * 4),1);
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7be] * 4),2
                                );
            auVar5 = vpinsrd_avx(auVar5,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7bf] * 4),3
                                );
            auVar6 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x7b8] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7b9] * 4),1);
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7ba] * 4),2
                                );
            auVar6 = vpinsrd_avx(auVar6,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7bb] * 4),3
                                );
            auVar7 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x7c4] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c5] * 4),1);
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c6] * 4),2
                                );
            auVar7 = vpinsrd_avx(auVar7,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c7] * 4),3
                                );
            auVar8 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x7c0] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c1] * 4),1);
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c2] * 4),2
                                );
            auVar8 = vpinsrd_avx(auVar8,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c3] * 4),3
                                );
            auVar9 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                  (ulonglong)param_1[uVar27 + 0x7cc] * 4)),
                                 *(undefined4 *)
                                  (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7cd] * 4),1);
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7ce] * 4),2
                                );
            auVar9 = vpinsrd_avx(auVar9,*(undefined4 *)
                                         (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 1999] * 4),3)
            ;
            auVar10 = vpinsrd_avx(ZEXT416(*(uint *)(&DAT_18061cdfc +
                                                   (ulonglong)param_1[uVar27 + 0x7c8] * 4)),
                                  *(undefined4 *)
                                   (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7c9] * 4),1);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7ca] * 4)
                                  ,2);
            auVar10 = vpinsrd_avx(auVar10,*(undefined4 *)
                                           (&DAT_18061cdfc + (ulonglong)param_1[uVar27 + 0x7cb] * 4)
                                  ,3);
            auVar113._0_16_ = ZEXT116(0) * auVar4 + ZEXT116(1) * auVar11;
            auVar113._16_16_ = ZEXT116(1) * auVar4;
            auVar61 = vpaddd_avx2(auVar113,auVar42._0_32_);
            auVar42 = ZEXT3264(auVar61);
            auVar114._0_16_ = ZEXT116(0) * auVar5 + ZEXT116(1) * auVar6;
            auVar114._16_16_ = ZEXT116(1) * auVar5;
            auVar62 = vpaddd_avx2(auVar114,auVar57._0_32_);
            auVar57 = ZEXT3264(auVar62);
            auVar115._0_16_ = ZEXT116(0) * auVar7 + ZEXT116(1) * auVar8;
            auVar115._16_16_ = ZEXT116(1) * auVar7;
            auVar63 = vpaddd_avx2(auVar115,auVar58._0_32_);
            auVar58 = ZEXT3264(auVar63);
            auVar116._0_16_ = ZEXT116(0) * auVar9 + ZEXT116(1) * auVar10;
            auVar116._16_16_ = ZEXT116(1) * auVar9;
            auVar64 = vpaddd_avx2(auVar116,auVar59._0_32_);
            auVar59 = ZEXT3264(auVar64);
            uVar27 = uVar27 + 0x20;
          } while (uVar28 != uVar27);
          auVar61 = vpaddd_avx2(auVar62,auVar61);
          auVar61 = vpaddd_avx2(auVar63,auVar61);
          auVar61 = vpaddd_avx2(auVar64,auVar61);
          auVar4 = vpaddd_avx(auVar61._0_16_,auVar61._16_16_);
          auVar11 = vpshufd_avx(auVar4,0xee);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          auVar11 = vpshufd_avx(auVar4,0x55);
          auVar4 = vpaddd_avx(auVar4,auVar11);
          uVar34 = auVar4._0_4_;
          if (uVar2 != uVar28) {
            if ((uVar2 & 0x18) != 0) goto LAB_18013a92c;
            goto LAB_18013aa40;
          }
        }
        iVar21 = uVar34 + 1;
      }
      uVar19 = uVar19 + 1;
      if ((int)uVar20 < iVar21 + iVar22) {
        uVar20 = iVar21 + iVar22;
      }
    }
joined_r0x00018013aa68:
    if (uVar19 == 0) {
      param_1[0x851] = 0;
      param_1[0x89c] = 0;
      goto LAB_18013aa80;
    }
  }
  else {
    bVar18 = param_1[0x4c0] + param_1[0x5f0] +
             param_1[0x260] + param_1[0x390] + bVar1 + param_1[0x130];
    uVar19 = (uint)bVar18;
    if (param_1[0x720] == 0) {
      uVar20 = ((byte)(param_1[0x130] | bVar1 |
                      param_1[0x390] | param_1[0x260] | param_1[0x5f0] | param_1[0x4c0]) & 1) + 1;
      goto joined_r0x00018013aa68;
    }
    uVar19 = bVar18 + 1;
    uVar20 = 2;
  }
  uVar34 = uVar19 * 0xd + 1;
  if ((uVar34 < 0x20001) && (uVar20 < 0x20000)) {
    uVar36 = uVar20 + 1;
    if ((-1 < (int)(uVar34 | uVar36)) && ((ulonglong)uVar36 * (ulonglong)uVar34 < 0x20001)) {
      param_1[0x8a0] = 0;
      param_1[0x8a1] = 0;
      param_1[0x8a2] = 0;
      param_1[0x8a3] = 0;
      *(uint *)(param_1 + 0x8a4) = uVar36;
      *(uint *)(param_1 + 0x8a8) = uVar34;
      param_1[0x8ac] = 1;
      param_1[0x8ad] = 0;
      param_1[0x8ae] = 0;
      param_1[0x8af] = 0;
      _Dst = param_1 + 0x608b0;
      if (uVar34 != 0) {
        memset(param_1 + 0x8b0,0,(ulonglong)(uVar34 * uVar36) * 3);
      }
      lVar32 = 0;
      memset(_Dst,0,0x4000);
      fVar17 = DAT_1804fef74;
      fVar16 = DAT_1804fb6e8;
      iVar21 = uVar19 * 0xd + -1;
      iVar22 = 0;
      do {
        if (param_1[lVar32] == 1) {
          lVar3 = *(longlong *)(param_1 + lVar32 + 0x88);
          if (lVar3 == 0) {
            iVar30 = 0;
          }
          else {
            uVar35 = iVar22 * -0xd + iVar21;
            iVar30 = 0;
            lVar29 = 0;
            uVar19 = DAT_18061cdf4;
            uVar26 = DAT_18061cdf8;
            uVar39 = DAT_18061cdec;
            iVar23 = DAT_18061cdf0;
            do {
              bVar1 = param_1[lVar29 + lVar32 + 8];
              if ((iVar23 != 0 && uVar39 != 0) && (uVar26 != 0 && uVar19 != 0)) {
                uVar24 = *(uint *)(&DAT_18061d1fc + (ulonglong)bVar1 * 4) * uVar19;
                uVar12 = uVar24 % uVar39;
                uVar38 = 0;
                iVar25 = (uVar24 / uVar39) * uVar26;
                fVar60 = fVar16;
                fVar14 = fVar16;
                fVar15 = fVar16;
                if (*(uint *)(&DAT_18061d1fc + (ulonglong)bVar1 * 4) == (uint)bVar1) {
                  fVar60 = (*(float *)(param_1 + lVar32 + 0x120) / fVar17) * fVar16;
                  fVar14 = (*(float *)(param_1 + lVar32 + 0x11c) / fVar17) * fVar16;
                  fVar15 = (*(float *)(param_1 + lVar32 + 0x118) / fVar17) * fVar16;
                }
                uVar33 = uVar36 * uVar35 + iVar30;
                uVar24 = 1;
                do {
                  if (uVar24 == 0) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = uVar26;
                    if ((int)(uVar38 + iVar30) <= (int)uVar20) {
                      uVar31 = 0;
                      uVar40 = uVar35;
                      uVar39 = uVar33;
                      do {
                        uVar19 = *(uint *)(&DAT_1805dcdec +
                                          (ulonglong)
                                          ((uVar31 + iVar25) * DAT_18061cdec + uVar38 + uVar12) * 4)
                        ;
                        if (0xffffff < uVar19) {
                          bVar41 = (byte)(int)(fVar14 * (float)(uVar19 >> 8 & 0xff));
                          bVar37 = (byte)(int)(fVar60 * (float)(uVar19 >> 0x10 & 0xff));
                          bVar18 = (byte)(int)(fVar15 * (float)(uVar19 & 0xff));
                          if (bVar18 < 3) {
                            bVar18 = 2;
                          }
                          if (bVar41 < 3) {
                            bVar41 = 2;
                          }
                          if (bVar37 < 3) {
                            bVar37 = 2;
                          }
                          if (((int)uVar40 < (int)uVar34) &&
                             (uVar26 = DAT_18061cdf8, -1 < (int)(uVar40 | uVar38 + iVar30))) {
                            lVar13 = (ulonglong)uVar39 * 3;
                            param_1[lVar13 + 0x8b0] = bVar18;
                            param_1[lVar13 + 0x8b1] = bVar41;
                            param_1[lVar13 + 0x8b2] = bVar37;
                            if (0x1ffff < uVar39) goto LAB_18013aad6;
                            bVar18 = (byte)uVar39 & 0x3f;
                            *(ulonglong *)(_Dst + (ulonglong)(uVar39 >> 6) * 8) =
                                 *(ulonglong *)(_Dst + (ulonglong)(uVar39 >> 6) * 8) &
                                 (-2L << bVar18 | 0xfffffffffffffffeU >> 0x40 - bVar18);
                            uVar26 = DAT_18061cdf8;
                          }
                        }
                        uVar31 = uVar31 + 1;
                        uVar39 = uVar39 + ~uVar20;
                        uVar40 = uVar40 - 1;
                        uVar19 = DAT_18061cdf4;
                        uVar24 = uVar26;
                      } while (uVar31 < uVar26);
                    }
                  }
                  uVar38 = uVar38 + 1;
                  uVar33 = uVar33 + 1;
                  uVar39 = DAT_18061cdec;
                  iVar23 = DAT_18061cdf0;
                } while (uVar38 < uVar19);
              }
              iVar25 = 0;
              if ((iVar23 != 0 && uVar39 != 0) && (uVar26 != 0 && uVar19 != 0)) {
                iVar25 = *(int *)(&DAT_18061cdfc + (ulonglong)bVar1 * 4);
              }
              iVar30 = iVar25 + iVar30;
              lVar29 = lVar29 + 1;
            } while (lVar29 != lVar3);
          }
          lVar3 = *(longlong *)(param_1 + lVar32 + 0x110);
          if (lVar3 != 0) {
            uVar35 = iVar22 * -0xd + iVar21;
            lVar29 = 0;
            uVar19 = DAT_18061cdf4;
            uVar26 = DAT_18061cdf8;
            uVar39 = DAT_18061cdec;
            iVar23 = DAT_18061cdf0;
            do {
              bVar1 = param_1[lVar29 + lVar32 + 0x90];
              if ((iVar23 != 0 && uVar39 != 0) && (uVar26 != 0 && uVar19 != 0)) {
                uVar24 = *(uint *)(&DAT_18061d1fc + (ulonglong)bVar1 * 4) * uVar19;
                uVar12 = uVar24 % uVar39;
                uVar38 = 0;
                iVar25 = (uVar24 / uVar39) * uVar26;
                fVar60 = fVar16;
                fVar14 = fVar16;
                fVar15 = fVar16;
                if (*(uint *)(&DAT_18061d1fc + (ulonglong)bVar1 * 4) == (uint)bVar1) {
                  fVar60 = (*(float *)(param_1 + lVar32 + 300) / fVar17) * fVar16;
                  fVar14 = (*(float *)(param_1 + lVar32 + 0x128) / fVar17) * fVar16;
                  fVar15 = (*(float *)(param_1 + lVar32 + 0x124) / fVar17) * fVar16;
                }
                uVar33 = uVar36 * uVar35 + iVar30;
                uVar24 = 1;
                do {
                  if (uVar24 == 0) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = uVar26;
                    if ((int)(iVar30 + uVar38) <= (int)uVar20) {
                      uVar31 = 0;
                      uVar39 = uVar33;
                      uVar40 = uVar35;
                      do {
                        uVar19 = *(uint *)(&DAT_1805dcdec +
                                          (ulonglong)
                                          ((iVar25 + uVar31) * DAT_18061cdec + uVar12 + uVar38) * 4)
                        ;
                        if (0xffffff < uVar19) {
                          bVar41 = (byte)(int)(fVar14 * (float)(uVar19 >> 8 & 0xff));
                          bVar37 = (byte)(int)(fVar60 * (float)(uVar19 >> 0x10 & 0xff));
                          bVar18 = (byte)(int)(fVar15 * (float)(uVar19 & 0xff));
                          if (bVar18 < 3) {
                            bVar18 = 2;
                          }
                          if (bVar41 < 3) {
                            bVar41 = 2;
                          }
                          if (bVar37 < 3) {
                            bVar37 = 2;
                          }
                          if (((int)uVar40 < (int)uVar34) &&
                             (uVar26 = DAT_18061cdf8, -1 < (int)(uVar40 | iVar30 + uVar38))) {
                            lVar13 = (ulonglong)uVar39 * 3;
                            param_1[lVar13 + 0x8b0] = bVar18;
                            param_1[lVar13 + 0x8b1] = bVar41;
                            param_1[lVar13 + 0x8b2] = bVar37;
                            if (0x1ffff < uVar39) goto LAB_18013aad6;
                            bVar18 = (byte)uVar39 & 0x3f;
                            *(ulonglong *)(_Dst + (ulonglong)(uVar39 >> 6) * 8) =
                                 *(ulonglong *)(_Dst + (ulonglong)(uVar39 >> 6) * 8) &
                                 (-2L << bVar18 | 0xfffffffffffffffeU >> 0x40 - bVar18);
                            uVar26 = DAT_18061cdf8;
                          }
                        }
                        uVar31 = uVar31 + 1;
                        uVar39 = uVar39 + ~uVar20;
                        uVar40 = uVar40 - 1;
                        uVar19 = DAT_18061cdf4;
                        uVar24 = uVar26;
                      } while (uVar31 < uVar26);
                    }
                  }
                  uVar38 = uVar38 + 1;
                  uVar33 = uVar33 + 1;
                  uVar39 = DAT_18061cdec;
                  iVar23 = DAT_18061cdf0;
                } while (uVar38 < uVar19);
              }
              iVar25 = 0;
              if ((iVar23 != 0 && uVar39 != 0) && (uVar26 != 0 && uVar19 != 0)) {
                iVar25 = *(int *)(&DAT_18061cdfc + (ulonglong)bVar1 * 4);
              }
              iVar30 = iVar25 + iVar30;
              lVar29 = lVar29 + 1;
            } while (lVar29 != lVar3);
          }
          iVar22 = iVar22 + 1;
        }
        lVar32 = lVar32 + 0x130;
      } while (lVar32 != 0x850);
      FUN_1803a62b0(param_1 + 0x8a0,1);
      FUN_18013ab10(param_1);
LAB_18013aa80:
      param_1[0x850] = 0;
      return;
    }
  }
LAB_18013aadb:
  FUN_18013ad00(local_c0,"Sprite dimensions exceed fixed voxel capacity");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_c0,(ThrowInfo *)&DAT_18055be50);
LAB_18013aad6:
  FUN_18013ae60();
  goto LAB_18013aadb;
}


