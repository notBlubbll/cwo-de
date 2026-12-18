=== FUN_1800e04f0 @ 1800e04f0  (size 535) === (GhidraScript)

undefined4 *
FUN_1800e04f0(longlong param_1,undefined4 *param_2,uint param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  longlong lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_1c;

  uVar2 = *(uint *)(param_1 + 4);
  uVar4 = (ulonglong)param_3 % (ulonglong)(uVar2 << 5);
  uVar5 = (ulonglong)param_4 % (ulonglong)(uVar2 << 5);
  puVar1 = (uint *)(((ulonglong)(param_4 >> 5) % (ulonglong)uVar2) * *(longlong *)(param_1 + 0xb8) *
                    0x90d20 + 0x18 +
                   ((ulonglong)(param_3 >> 5) % (ulonglong)uVar2) * 0x90d20 +
                   *(longlong *)(param_1 + 0xb0));
  if (param_5 < *puVar1) {
    lVar3 = *(longlong *)(param_1 + 0x178);
  }
  else {
    if (((uint)(*(int *)(param_1 + 8) << 5) <= param_5 - *puVar1) ||
       (*(uint *)(*(longlong *)(param_1 + 0xe0) + uVar4 * 4 +
                 *(longlong *)(param_1 + 0xe8) * uVar5 * 4) <= param_5)) {
      if (param_5 < 0x1f5) {
        *param_2 = 0xaffffff;
        return param_2;
      }
      *param_2 = 0xff;
      return param_2;
    }
    lVar3 = *(longlong *)(param_1 + 0x178);
  }
  lVar11 = uVar4 * 4;
  FUN_1800e0710(&local_28,param_3,(ulonglong)param_4,param_5,
                *(undefined4 *)
                 (lVar11 + *(longlong *)(param_1 + 0xf8) +
                 uVar5 * *(longlong *)(param_1 + 0x100) * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x110) + lVar11 +
                 *(longlong *)(param_1 + 0x118) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x128) + lVar11 +
                 *(longlong *)(param_1 + 0x130) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x140) + lVar11 +
                 *(longlong *)(param_1 + 0x148) * uVar5 * 4),
                *(undefined4 *)
                 (*(longlong *)(param_1 + 0x158) + lVar11 +
                 *(longlong *)(param_1 + 0x160) * uVar5 * 4),
                *(undefined4 *)(*(longlong *)(param_1 + 0x170) + lVar11 + lVar3 * uVar5 * 4));
  auVar12 = ZEXT416(DAT_1804e4f54);
  auVar8 = vminss_avx(auVar12,ZEXT416((uint)(DAT_1804e16e8 * local_28)));
  auVar13._0_12_ = ZEXT812(0);
  auVar13._12_4_ = 0;
  auVar6 = vcmpss_avx(ZEXT416((uint)(DAT_1804e16e8 * local_28)),auVar13,1);
  auVar9 = vminss_avx(auVar12,ZEXT416((uint)(DAT_1804e16e8 * local_24)));
  auVar7 = vcmpss_avx(ZEXT416((uint)(DAT_1804e16e8 * local_24)),auVar13,1);
  auVar10 = vminss_avx(auVar12,ZEXT416((uint)(DAT_1804e16e8 * local_20)));
  auVar12 = vcmpss_avx(ZEXT416((uint)(DAT_1804e16e8 * local_20)),auVar13,1);
  *(char *)param_2 = (char)(int)(float)(~auVar6._0_4_ & auVar8._0_4_);
  *(char *)((longlong)param_2 + 1) = (char)(int)(float)(~auVar7._0_4_ & auVar9._0_4_);
  *(char *)((longlong)param_2 + 2) = (char)(int)(float)(~auVar12._0_4_ & auVar10._0_4_);
  *(undefined1 *)((longlong)param_2 + 3) = local_1c;
  return param_2;
}

 (GhidraScript)
=== FUN_1804cbba0 @ 1804cbba0  (size 1514) === (GhidraScript)

void FUN_1804cbba0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [32];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [32];
  undefined1 auVar31 [32];
  undefined1 auVar32 [32];
  undefined4 local_7c;
  float local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong local_50;
  longlong local_48;

  FUN_180111000(param_2,&local_7c);
  lVar7 = (longlong)(DAT_1804e16e8 * local_7c * DAT_1804e4dc4);
  uVar17 = (*(longlong *)(param_2 + 8) - lVar7) + 0x28f5c28U >> 0x20;
  local_60 = (lVar7 + *(longlong *)(param_2 + 8)) - 0x28f5c28U >> 0x20;
  if (uVar17 <= local_60) {
    lVar7 = (longlong)(DAT_1804e16e8 * local_78 * DAT_1804e4dc4);
    uVar19 = (lVar7 + *(longlong *)(param_2 + 0x10)) - 0x28f5c28;
    uVar10 = (*(longlong *)(param_2 + 0x10) - lVar7) + 0x28f5c28;
    uVar11 = uVar10 >> 0x20;
    uVar20 = uVar19 >> 0x20;
    uVar8 = (uint)(uVar10 >> 0x20);
    uVar5 = (uint)(uVar19 >> 0x20);
    if (uVar8 <= uVar5) {
      uVar9 = *(uint *)(param_2 + 0x1c);
      local_58 = param_1 + 0xa0;
      uVar5 = uVar5 + 1;
      uVar12 = uVar8 + 1;
      if (uVar8 + 1 < uVar5) {
        uVar12 = uVar5;
      }
      uVar12 = uVar12 - uVar8;
      local_70 = (ulonglong)(uVar12 & 0xffffffe0);
      uVar5 = (uVar12 & 0xffffffe0) + uVar8;
      uVar6 = uVar12 & 0xfffffffc;
      local_68 = (ulonglong)uVar6;
      local_50 = uVar20;
      local_48 = param_2;
      do {
        uVar16 = (uint)uVar17;
        if (uVar16 < (uVar16 & 0xffffffe0) + 0x20) {
          uVar10 = uVar11;
          do {
            uVar20 = *(ulonglong *)(param_2 + 0x18) >> 0x20;
            uVar22 = (uint)(*(ulonglong *)(param_2 + 0x18) >> 0x20);
            uVar24 = (uint)uVar10;
            uVar23 = 0xffffffff;
            if ((uVar20 != 0xffffffff) && (uVar23 = uVar22, uVar24 < (uVar24 & 0xffffffe0) + 0x20))
            {
              uVar22 = -uVar22 - 2;
              if (0x1e < uVar22) {
                uVar22 = 0x1f;
              }
              uVar22 = ~uVar22;
              while( true ) {
                uVar2 = *(uint *)(param_1 + 4);
                uVar19 = (uVar17 >> 5) % (ulonglong)uVar2;
                uVar18 = (uVar10 >> 5) % (ulonglong)uVar2;
                uVar23 = (uint)uVar20;
                puVar1 = (uint *)(*(longlong *)(param_1 + 0xb8) * uVar18 * 0x90d20 + 0x18 +
                                 uVar19 * 0x90d20 + *(longlong *)(param_1 + 0xb0));
                uVar14 = uVar23 - *puVar1;
                if ((uVar23 < *puVar1) || ((uint)(*(int *)(param_1 + 8) << 5) <= uVar14)) break;
                lVar7 = *(longlong *)(param_1 + 0x10);
                lVar21 = *(longlong *)(param_1 + 0x18) * lVar7;
                if (*(int *)(*(longlong *)(param_1 + 0x30) + uVar19 * 4 + uVar18 * lVar7 * 4 +
                            (ulonglong)(uVar14 >> 5) * lVar21 * 4) == -1) {
                  FUN_1800e04f0(param_1,&local_7c,uVar17,uVar10,uVar23);
                  cVar15 = local_7c._3_1_;
                }
                else {
                  cVar15 = '\0';
                  uVar20 = uVar10 % (ulonglong)(uVar2 << 5);
                  uVar19 = uVar17 % (ulonglong)(uVar2 << 5);
                  if ((uVar20 < (ulonglong)(*(longlong *)(param_1 + 0x18) << 5)) &&
                     (uVar19 < (ulonglong)(lVar7 << 5))) {
                    if ((ulonglong)uVar14 < (ulonglong)(*(longlong *)(param_1 + 0x20) << 5)) {
                      uVar18 = (ulonglong)
                               *(uint *)(*(longlong *)(param_1 + 0x30) + (uVar19 >> 5) * 4 +
                                         (uVar20 >> 5) * lVar7 * 4 +
                                        lVar21 * (ulonglong)(uVar14 >> 5) * 4);
                      lVar7 = local_58;
                      if (uVar18 != 0xffffffff) {
                        lVar7 = ((ulonglong)((uVar14 & 0x1f) << 10) |
                                (ulonglong)(((uint)uVar20 & 0x1f) << 5) |
                                (ulonglong)((uint)uVar19 & 0x1f) | uVar18 << 0xf) * 4 +
                                *(longlong *)(param_1 + 0x28);
                      }
                      cVar15 = *(char *)(lVar7 + 3);
                    }
                    else {
                      cVar15 = '\0';
                    }
                  }
                  if ((uVar23 < 0x1f5) && ((cVar15 == '\0' || (cVar15 == '\x14')))) break;
                }
                if (cVar15 != '\v') break;
                uVar23 = uVar23 + 1;
                uVar20 = (ulonglong)uVar23;
                uVar22 = uVar22 + 1;
                if (uVar22 == 0) break;
              }
            }
            if (uVar23 < uVar9) {
              uVar23 = uVar9;
            }
            uVar9 = uVar23;
            uVar10 = (ulonglong)(uVar24 + 1);
            param_2 = local_48;
            uVar20 = local_50;
          } while (uVar24 + 1 <= (uint)local_50);
        }
        else {
          uVar23 = (uint)(*(ulonglong *)(param_2 + 0x18) >> 0x20);
          uVar22 = (uint)local_70;
          if (*(ulonglong *)(param_2 + 0x18) >> 0x20 == 0xffffffff) {
            uVar17 = uVar11;
            if (3 < uVar12) {
              uVar24 = 0;
              if (0x1f < uVar12) {
                auVar27._4_4_ = uVar9;
                auVar27._0_4_ = uVar9;
                auVar27._8_4_ = uVar9;
                auVar27._12_4_ = uVar9;
                auVar27._16_4_ = uVar9;
                auVar27._20_4_ = uVar9;
                auVar27._24_4_ = uVar9;
                auVar27._28_4_ = uVar9;
                auVar30._4_4_ = uVar23;
                auVar30._0_4_ = uVar23;
                auVar30._8_4_ = uVar23;
                auVar30._12_4_ = uVar23;
                auVar30._16_4_ = uVar23;
                auVar30._20_4_ = uVar23;
                auVar30._24_4_ = uVar23;
                auVar30._28_4_ = uVar23;
                uVar17 = local_70 & 0xffffffff;
                auVar31 = auVar27;
                auVar3 = auVar27;
                auVar4 = auVar27;
                do {
                  auVar27 = vpmaxud_avx2(auVar27,auVar30);
                  auVar31 = vpmaxud_avx2(auVar31,auVar30);
                  auVar3 = vpmaxud_avx2(auVar3,auVar30);
                  auVar4 = vpmaxud_avx2(auVar4,auVar30);
                  uVar9 = (int)uVar17 - 0x20;
                  uVar17 = (ulonglong)uVar9;
                } while (uVar9 != 0);
                auVar31 = vpmaxud_avx2(auVar27,auVar31);
                auVar27 = vpmaxud_avx2(auVar3,auVar4);
                auVar31 = vpmaxud_avx2(auVar31,auVar27);
                auVar29 = vpmaxud_avx(auVar31._0_16_,auVar31._16_16_);
                auVar26 = vpshufd_avx(auVar29,0xee);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                auVar26 = vpshufd_avx(auVar29,0x55);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                uVar9 = auVar29._0_4_;
                if (uVar12 == uVar22) goto LAB_1804cbcb0;
                uVar17 = (ulonglong)uVar5;
                uVar24 = uVar22;
                if ((uVar12 & 0x1c) == 0) goto LAB_1804cc060;
              }
              auVar25._4_4_ = uVar9;
              auVar25._0_4_ = uVar9;
              auVar25._8_4_ = uVar9;
              auVar25._12_4_ = uVar9;
              auVar28._4_4_ = uVar23;
              auVar28._0_4_ = uVar23;
              auVar28._8_4_ = uVar23;
              auVar28._12_4_ = uVar23;
              iVar13 = uVar24 + -uVar6;
              do {
                auVar25 = vpmaxud_avx(auVar25,auVar28);
                iVar13 = iVar13 + 4;
              } while (iVar13 != 0);
              auVar29 = vpshufd_avx(auVar25,0xee);
              auVar29 = vpmaxud_avx(auVar25,auVar29);
              auVar26 = vpshufd_avx(auVar29,0x55);
              auVar29 = vpmaxud_avx(auVar29,auVar26);
              uVar9 = auVar29._0_4_;
              uVar17 = (ulonglong)(uVar8 + uVar6);
              if (uVar12 == (uint)local_68) goto LAB_1804cbcb0;
            }
LAB_1804cc060:
            do {
              if (uVar9 <= uVar23) {
                uVar9 = uVar23;
              }
              uVar22 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar22;
            } while (uVar22 <= (uint)uVar20);
          }
          else {
            uVar17 = uVar11;
            if (3 < uVar12) {
              uVar24 = 0;
              if (0x1f < uVar12) {
                auVar31._4_4_ = uVar9;
                auVar31._0_4_ = uVar9;
                auVar31._8_4_ = uVar9;
                auVar31._12_4_ = uVar9;
                auVar31._16_4_ = uVar9;
                auVar31._20_4_ = uVar9;
                auVar31._24_4_ = uVar9;
                auVar31._28_4_ = uVar9;
                auVar32._4_4_ = uVar23;
                auVar32._0_4_ = uVar23;
                auVar32._8_4_ = uVar23;
                auVar32._12_4_ = uVar23;
                auVar32._16_4_ = uVar23;
                auVar32._20_4_ = uVar23;
                auVar32._24_4_ = uVar23;
                auVar32._28_4_ = uVar23;
                uVar17 = local_70 & 0xffffffff;
                auVar27 = auVar31;
                auVar3 = auVar31;
                auVar4 = auVar31;
                do {
                  auVar31 = vpmaxud_avx2(auVar31,auVar32);
                  auVar27 = vpmaxud_avx2(auVar27,auVar32);
                  auVar3 = vpmaxud_avx2(auVar3,auVar32);
                  auVar4 = vpmaxud_avx2(auVar4,auVar32);
                  uVar9 = (int)uVar17 - 0x20;
                  uVar17 = (ulonglong)uVar9;
                } while (uVar9 != 0);
                auVar31 = vpmaxud_avx2(auVar31,auVar27);
                auVar27 = vpmaxud_avx2(auVar3,auVar4);
                auVar31 = vpmaxud_avx2(auVar31,auVar27);
                auVar29 = vpmaxud_avx(auVar31._0_16_,auVar31._16_16_);
                auVar26 = vpshufd_avx(auVar29,0xee);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                auVar26 = vpshufd_avx(auVar29,0x55);
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                uVar9 = auVar29._0_4_;
                if (uVar12 == uVar22) goto LAB_1804cbcb0;
                uVar17 = (ulonglong)uVar5;
                uVar24 = uVar22;
                if ((uVar12 & 0x1c) == 0) goto LAB_1804cc170;
              }
              auVar29._4_4_ = uVar9;
              auVar29._0_4_ = uVar9;
              auVar29._8_4_ = uVar9;
              auVar29._12_4_ = uVar9;
              auVar26._4_4_ = uVar23;
              auVar26._0_4_ = uVar23;
              auVar26._8_4_ = uVar23;
              auVar26._12_4_ = uVar23;
              iVar13 = uVar24 + -uVar6;
              do {
                auVar29 = vpmaxud_avx(auVar29,auVar26);
                iVar13 = iVar13 + 4;
              } while (iVar13 != 0);
              auVar26 = vpshufd_avx(auVar29,0xee);
              auVar29 = vpmaxud_avx(auVar29,auVar26);
              auVar26 = vpshufd_avx(auVar29,0x55);
              auVar29 = vpmaxud_avx(auVar29,auVar26);
              uVar9 = auVar29._0_4_;
              uVar17 = (ulonglong)(uVar8 + uVar6);
              if (uVar12 == (uint)local_68) goto LAB_1804cbcb0;
            }
LAB_1804cc170:
            do {
              if (uVar9 <= uVar23) {
                uVar9 = uVar23;
              }
              uVar22 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar22;
            } while (uVar22 <= (uint)uVar20);
          }
        }
LAB_1804cbcb0:
        uVar17 = (ulonglong)(uVar16 + 1);
      } while (uVar16 + 1 <= (uint)local_60);
      if (*(uint *)(param_2 + 0x1c) < uVar9) {
        *(ulonglong *)(param_2 + 0x18) = (ulonglong)uVar9 << 0x20;
      }
    }
  }
  return;
}

 (GhidraScript)
=== FUN_1800fc2a0 @ 1800fc2a0  (size 7600) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800fc2a0(ulonglong param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                  longlong param_5,uint param_6,uint param_7)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  uint uVar17;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  int iVar21;
  ushort *puVar22;
  ulonglong uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  longlong lVar27;
  ulonglong uVar28;
  ushort *puVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  ulonglong uVar33;
  bool bVar34;
  bool bVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  undefined1 auVar41 [16];
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar62 [64];
  undefined1 auVar63 [16];
  undefined1 auVar65 [64];
  undefined1 auVar66 [16];
  undefined1 auVar67 [64];
  undefined1 auVar68 [64];
  undefined1 auVar69 [64];
  undefined1 auVar70 [64];
  undefined1 auVar71 [64];
  undefined1 auVar72 [64];
  float *in_stack_fffffffffffffd08;
  undefined4 uVar74;
  undefined8 uVar73;
  undefined8 in_stack_fffffffffffffd10;
  undefined4 uVar75;
  undefined1 local_2a4;
  undefined1 local_2a3;
  undefined1 local_2a2;
  undefined1 local_2a1;
  undefined4 local_2a0;
  byte local_29c;
  byte local_29b;
  byte local_29a;
  byte local_299;
  uint local_298;
  float local_294;
  float local_290;
  float local_28c;
  uint local_288;
  ulonglong uStack_284;
  float fStack_27c;
  uint uStack_278;
  ulonglong uStack_274;
  float fStack_26c;
  uint uStack_268;
  uint uStack_264;
  undefined1 local_260;
  longlong local_258;
  ulonglong local_250;
  ulonglong local_248;
  ulonglong local_240;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  ulonglong local_228;
  ulonglong local_220;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  ulonglong local_200;
  uint local_1f8;
  uint local_1f4;
  ulonglong local_1f0;
  ushort *local_1e8;
  undefined8 local_1e0;
  uint *local_1d8;
  uint *local_1d0;
  uint *local_1c8;
  uint *local_1c0;
  uint *local_1b8;
  ulonglong local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  ulonglong local_188;
  int local_180;
  uint local_17c;
  ulonglong local_178;
  longlong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  ulonglong local_150;
  ulonglong local_148;
  ulonglong local_140;
  ulonglong local_138;
  longlong local_130;
  ulonglong local_128;
  ulonglong local_120;
  ulonglong local_118;
  ulonglong local_110;
  ulonglong local_108;
  ulonglong local_100;
  ulonglong local_f8;
  int local_f0 [6];
  undefined1 local_d8 [16];
  undefined1 auVar61 [64];
  undefined1 auVar64 [64];

  local_d8 = in_ZMM7._0_16_;
  local_1b0 = (ulonglong)param_6;
  iVar32 = *(int *)(param_5 + 0x360);
  iVar21 = *(int *)(param_5 + 0x364);
  lVar16 = (ulonglong)(param_7 - iVar21) * 6;
  lVar27 = (ulonglong)(param_6 - iVar32) + lVar16;
  uVar25 = (param_7 >> 6) * 0x27d4eb2f + (param_6 >> 6) * 0x165667b1;
  uVar25 = (uVar25 >> 0xd ^ uVar25) * 0x4bf19f61;
  uVar30 = (uint)*(byte *)(param_5 + 0xb + lVar27 * 0x18) + (uVar25 >> 0x10 ^ uVar25) % 100000;
  uVar25 = param_6 + 1;
  bVar38 = true;
  if ((*(char *)(param_5 + 0xe + ((ulonglong)((param_6 - 1) - iVar32) + lVar16) * 0x18) == '\n') ||
     (*(char *)(param_5 + 0xe + (lVar16 + (ulonglong)(uVar25 - iVar32)) * 0x18) == '\n')) {
    local_2a0 = 0;
    bVar18 = 1;
    uVar20 = param_6 - 1;
    uVar17 = param_7;
    uVar26 = param_7;
  }
  else {
    uVar26 = param_7 - 1;
    uVar17 = param_7 + 1;
    local_2a0 = (undefined4)CONCAT71((uint7)(uint3)(uVar25 >> 8),1);
    bVar18 = 0;
    uVar20 = param_6;
    uVar25 = param_6;
  }
  puVar1 = (ushort *)(param_5 + lVar27 * 0x18);
  local_f0[0] = 0;
  local_f0[1] = 1;
  uVar12 = (uVar30 >> 0x10 ^ uVar30 ^ 0x3d) * 9;
  uVar12 = (uVar12 >> 4 ^ uVar12) * 0x27d4eb2d;
  iVar6 = local_f0[(uVar12 >> 0xf ^ uVar12) & 1];
  uVar12 = uVar30 + 0xd;
  uVar31 = uVar12;
  if (iVar6 == 0) {
    uVar31 = uVar30 + 0xe;
    uVar30 = (uVar12 >> 0x10 ^ uVar12 ^ 0x3d) * 9;
    uVar30 = (uVar30 >> 4 ^ uVar30) * 0x27d4eb2d;
    bVar38 = ((uVar30 >> 0xf ^ uVar30) & 3) == 0;
  }
  lVar16 = (ulonglong)(uVar20 - iVar32) + (ulonglong)(uVar26 - iVar21) * 6;
  lVar27 = (ulonglong)(uVar25 - iVar32) + (ulonglong)(uVar17 - iVar21) * 6;
  bVar39 = *(char *)(param_5 + 0xe + lVar27 * 0x18) == '\n';
  puVar22 = (ushort *)(param_5 + lVar27 * 0x18);
  if (!bVar39) {
    puVar22 = puVar1;
  }
  bVar40 = *(char *)(param_5 + 0xe + lVar16 * 0x18) == '\n';
  puVar29 = (ushort *)(param_5 + lVar16 * 0x18);
  if (!bVar40) {
    puVar29 = puVar1;
  }
  local_17c = (uint)*(byte *)((longlong)puVar29 + 9) + (uint)puVar29[1];
  uVar25 = (uint)(byte)puVar29[4] + (uint)*puVar29;
  if (local_17c < uVar25) {
    local_17c = uVar25;
  }
  if (*(char *)((longlong)puVar29 + 0xf) == '\0') {
    local_17c = uVar25;
  }
  local_22c = (uint)*(byte *)((longlong)puVar22 + 9) + (uint)puVar22[1];
  uVar25 = (uint)(byte)puVar22[4] + (uint)*puVar22;
  if (local_22c < uVar25) {
    local_22c = uVar25;
  }
  if (*(char *)((longlong)puVar22 + 0xf) == '\0') {
    local_22c = uVar25;
  }
  uVar25 = (uVar31 + 2 >> 0x10 ^ uVar31 + 2 ^ 0x3d) * 9;
  uVar30 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  uVar30 = uVar30 >> 0xf ^ uVar30;
  auVar58._4_4_ = uVar31;
  auVar58._0_4_ = uVar31;
  auVar58._8_4_ = uVar31;
  auVar58._12_4_ = uVar31;
  auVar41 = vpsrld_avx(auVar58,0x10);
  auVar48._4_4_ = uVar31;
  auVar48._0_4_ = uVar31;
  auVar48._8_4_ = uVar31;
  auVar48._12_4_ = uVar31;
  auVar43._4_4_ = DAT_1804e78a0;
  auVar43._0_4_ = DAT_1804e78a0;
  auVar43._8_4_ = DAT_1804e78a0;
  auVar43._12_4_ = DAT_1804e78a0;
  auVar41 = auVar48 ^ auVar43 ^ auVar41;
  auVar49 = vpslld_avx(auVar41,3);
  auVar59._0_4_ = auVar41._0_4_ + auVar49._0_4_;
  auVar59._4_4_ = auVar41._4_4_ + auVar49._4_4_;
  auVar59._8_4_ = auVar41._8_4_ + auVar49._8_4_;
  auVar59._12_4_ = auVar41._12_4_ + auVar49._12_4_;
  auVar41 = vpsrld_avx(auVar59,4);
  auVar50._4_4_ = DAT_1804e78a4;
  auVar50._0_4_ = DAT_1804e78a4;
  auVar50._8_4_ = DAT_1804e78a4;
  auVar50._12_4_ = DAT_1804e78a4;
  auVar59 = vpmulld_avx(auVar41 ^ auVar59,auVar50);
  auVar49 = vpsrld_avx(auVar59,0xf);
  auVar49 = auVar49 ^ auVar59;
  auVar54._4_4_ = DAT_1804e79d0;
  auVar54._0_4_ = DAT_1804e79d0;
  auVar54._8_4_ = DAT_1804e79d0;
  auVar54._12_4_ = DAT_1804e79d0;
  auVar59 = vpshufd_avx(auVar49,0xf5);
  auVar59 = vpmuludq_avx(auVar59,auVar54);
  auVar41 = vpmuludq_avx(auVar49,auVar54);
  auVar41 = vpshufd_avx(auVar41,0xf5);
  auVar59 = vpblendd_avx2(auVar41,auVar59,10);
  auVar59 = vpsrld_avx(auVar59,5);
  auVar57._4_4_ = DAT_1804e7dd0;
  auVar57._0_4_ = DAT_1804e7dd0;
  auVar57._8_4_ = DAT_1804e7dd0;
  auVar57._12_4_ = DAT_1804e7dd0;
  auVar59 = vpmulld_avx(auVar59,auVar57);
  auVar59 = vpsubd_avx(auVar49,auVar59);
  auVar41._0_4_ = auVar59._0_4_ + _DAT_1804e7de0;
  auVar41._4_4_ = auVar59._4_4_ + _UNK_1804e7de4;
  auVar41._8_4_ = auVar59._8_4_ + _UNK_1804e7de8;
  auVar41._12_4_ = auVar59._12_4_ + _UNK_1804e7dec;
  auVar49._0_4_ = uVar31 + _DAT_1804e7df0;
  auVar49._4_4_ = uVar31 + _UNK_1804e7df4;
  auVar49._8_4_ = uVar31 + _UNK_1804e7df8;
  auVar49._12_4_ = uVar31 + _UNK_1804e7dfc;
  uVar25 = (uVar31 + 5 >> 0x10 ^ uVar31 + 5 ^ 0x3d) * 9;
  uVar26 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  auVar59 = vpsrld_avx(auVar49,0x10);
  auVar59 = auVar49 ^ auVar43 ^ auVar59;
  auVar49 = vpslld_avx(auVar59,3);
  auVar51._0_4_ = auVar59._0_4_ + auVar49._0_4_;
  auVar51._4_4_ = auVar59._4_4_ + auVar49._4_4_;
  auVar51._8_4_ = auVar59._8_4_ + auVar49._8_4_;
  auVar51._12_4_ = auVar59._12_4_ + auVar49._12_4_;
  auVar59 = vpsrld_avx(auVar51,4);
  auVar59 = vpmulld_avx(auVar59 ^ auVar51,auVar50);
  auVar51 = vpsrld_avx(auVar59,0xf);
  auVar51 = auVar51 ^ auVar59;
  auVar59 = vpshufd_avx(auVar51,0xf5);
  auVar59 = vpmuludq_avx(auVar59,auVar54);
  auVar49 = vpmuludq_avx(auVar51,auVar54);
  auVar49 = vpshufd_avx(auVar49,0xf5);
  auVar59 = vpblendd_avx2(auVar49,auVar59,10);
  auVar59 = vpsrld_avx(auVar59,5);
  auVar59 = vpmulld_avx(auVar59,auVar57);
  auVar59 = vpsubd_avx(auVar51,auVar59);
  auVar66._0_4_ = auVar59._0_4_ + DAT_1804e7e00;
  auVar66._4_4_ = auVar59._4_4_ + DAT_1804e7e00;
  auVar66._8_4_ = auVar59._8_4_ + DAT_1804e7e00;
  auVar66._12_4_ = auVar59._12_4_ + DAT_1804e7e00;
  uVar25 = (uVar31 + 6 >> 0x10 ^ uVar31 + 6 ^ 0x3d) * 9;
  uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  uVar25 = uVar25 >> 0xf ^ uVar25;
  uVar25 = ((uVar25 / 6) * 6 - uVar25) + 6 >> 1;
  if ((byte)local_2a0 == '\0') {
    uVar20 = 0x10;
    uVar33 = 0;
    uVar17 = 0x10 - uVar25;
    local_220 = (ulonglong)uVar25;
  }
  else {
    local_220 = 0;
    uVar33 = (ulonglong)uVar25;
    uVar17 = 0x10;
    uVar20 = 0x10 - uVar25;
  }
  auVar60._0_4_ = (float)(int)(uVar30 + 0x50 + (uVar30 / 0x28) * -0x28);
  auVar60._4_12_ = in_ZMM7._4_12_;
  auVar61 = ZEXT1664(auVar60);
  auVar63._0_4_ = (float)((uVar26 >> 0xf ^ uVar26) % 0x28 + 0x78);
  auVar63._4_12_ = in_ZMM7._4_12_;
  auVar64 = ZEXT1664(auVar63);
  auVar59 = vcvtdq2ps_avx(auVar41);
  auVar62 = ZEXT1664(auVar59);
  auVar41 = vcvtdq2ps_avx(auVar66);
  auVar65 = ZEXT1664(auVar41);
  local_234 = uVar31 + 8;
  uVar25 = (uVar31 + 7 >> 0x10 ^ uVar31 + 7 ^ 0x3d) * 9;
  uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  bVar19 = (byte)puVar1[4];
  local_288 = 0;
  uStack_278 = 0;
  uStack_268 = 0;
  uStack_264 = 0;
  local_260 = 6;
  local_258 = 0;
  local_250 = param_2;
  local_248 = param_3;
  if (((uVar25 >> 0xf ^ uVar25) * -0x55555555 < 0x55555556) || (bVar19 == 0)) {
    if (iVar6 == 0) goto LAB_1800fcef3;
    if (iVar6 != 1) goto LAB_1800fc958;
  }
  else {
    uVar75 = (undefined4)((ulonglong)in_stack_fffffffffffffd10 >> 0x20);
    uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
    local_228 = uVar33;
    if (iVar6 == 0) {
      fStack_27c = auVar63._0_4_ * DAT_1804e4580 + DAT_1804e4538;
      auVar45._0_4_ = auVar41._0_4_ * DAT_1804e4580 + _DAT_1804e7e10;
      auVar45._4_4_ = auVar41._4_4_ * DAT_1804e4580 + _UNK_1804e7e14;
      auVar45._8_4_ = auVar41._8_4_ * DAT_1804e4580 + _UNK_1804e7e18;
      auVar45._12_4_ = auVar41._12_4_ * DAT_1804e4580 + _UNK_1804e7e1c;
      uStack_284 = vmovlps_avx(auVar45);
      uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
      uVar30 = (uint)*puVar1 + (uint)bVar19;
      if (uVar25 < uVar30) {
        uVar25 = uVar30;
      }
      if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
        uVar25 = uVar30;
      }
      local_288 = uVar25 - 10;
      uStack_274 = vmovlps_avx(auVar41);
      uStack_278 = uVar25 - 1;
      uStack_268 = 5;
      uVar30 = param_7 * 0x10;
      iVar32 = param_6 * 0x10;
      fStack_26c = auVar63._0_4_;
      if (bVar18 == 0) {
        local_298 = (int)uVar33 + iVar32;
        uVar23 = CONCAT44(uVar75,uVar30) | 7;
        uVar73 = CONCAT44(uVar74,local_298);
        auVar61 = ZEXT1664(auVar60);
        auVar62 = ZEXT1664(auVar59);
        auVar64 = ZEXT1664(auVar63);
        auVar65 = ZEXT1664(auVar41);
        local_240 = (ulonglong)uVar30;
        FUN_18010d7d0(param_1,param_2,param_3,&local_288,uVar73,uVar23,uVar25 - 0x14,4,4,0x13);
        uVar15 = local_250;
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        uVar28 = CONCAT44((int)(uVar23 >> 0x20),uVar30) | 7;
        uVar73 = CONCAT44((int)((ulonglong)uVar73 >> 0x20),uVar20 + iVar32 + -4);
        FUN_18010d7d0(param_1,local_250 & 0xffffffff,local_248,&local_288,uVar73,uVar28,
                      uVar25 - 0x14,4,4,0x13);
        uVar23 = local_248;
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar30 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar30) {
          uVar25 = uVar30;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar30;
        }
        uVar30 = (uint)local_240;
        local_240 = (ulonglong)(uVar30 | 6);
        uVar73 = CONCAT44((int)((ulonglong)uVar73 >> 0x20),local_298);
        FUN_18010d7d0(param_1,uVar15 & 0xffffffff,local_248 & 0xffffffff,&local_288,uVar73,
                      CONCAT44((int)(uVar28 >> 0x20),uVar30) | 6,uVar25 - 2,6,6,1);
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar30 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar30) {
          uVar25 = uVar30;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar30;
        }
        in_stack_fffffffffffffd08 =
             (float *)CONCAT44((int)((ulonglong)uVar73 >> 0x20),uVar20 + iVar32 + -6);
        FUN_18010d7d0(param_1,local_250,uVar23 & 0xffffffff,&local_288,in_stack_fffffffffffffd08,
                      local_240 & 0xffffffff,uVar25 - 2,6,6,1);
      }
      else {
        iVar21 = (int)local_220 + uVar30;
        local_240 = CONCAT44(local_240._4_4_,iVar21);
        uVar33 = CONCAT44(uVar74,iVar32) | 7;
        auVar61 = ZEXT1664(auVar60);
        auVar62 = ZEXT1664(auVar59);
        auVar64 = ZEXT1664(auVar63);
        auVar65 = ZEXT1664(auVar41);
        FUN_18010d7d0(param_1,param_2,param_3 & 0xffffffff,&local_288,uVar33,CONCAT44(uVar75,iVar21)
                      ,uVar25 - 0x14,4,4,0x13);
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        uVar23 = CONCAT44((int)(uVar33 >> 0x20),iVar32) | 7;
        FUN_18010d7d0(param_1,local_250,param_3 & 0xffffffff,&local_288,uVar23,uVar17 + uVar30 + -4,
                      uVar25 - 0x14,4,4,0x13);
        uVar15 = local_248;
        uVar33 = local_250;
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        uVar23 = CONCAT44((int)(uVar23 >> 0x20),iVar32) | 6;
        FUN_18010d7d0(param_1,local_250 & 0xffffffff,local_248 & 0xffffffff,&local_288,uVar23,
                      local_240 & 0xffffffff,uVar25 - 2,6,6,1);
        uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
        uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
        if (uVar25 < uVar26) {
          uVar25 = uVar26;
        }
        if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
          uVar25 = uVar26;
        }
        in_stack_fffffffffffffd08 = (float *)(CONCAT44((int)(uVar23 >> 0x20),iVar32) | 6);
        FUN_18010d7d0(param_1,uVar33 & 0xffffffff,uVar15 & 0xffffffff,&local_288,
                      in_stack_fffffffffffffd08,uVar17 + uVar30 + -6,uVar25 - 2,6,6,1);
        uVar33 = local_228;
      }
LAB_1800fcef3:
      uVar25 = (local_234 >> 0x10 ^ local_234 ^ 0x3d) * 9;
      uVar25 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
      uVar15 = (ulonglong)((uVar25 >> 0xf ^ uVar25) & 1 | 2);
      local_238 = 5;
      local_230 = 0;
      local_234 = uVar31 + 9;
      goto LAB_1800fcf41;
    }
    if (iVar6 != 1) {
LAB_1800fc958:
      uVar15 = 3;
      local_238 = 0;
      auVar64 = ZEXT1664(auVar60);
      local_230 = 0;
      auVar65 = ZEXT1664(auVar59);
      local_1b0._0_4_ = param_6;
      goto LAB_1800fcf41;
    }
    fStack_27c = auVar60._0_4_ * DAT_1804e44f4;
    uStack_278 = 0;
    auVar44._0_4_ = auVar59._0_4_ * DAT_1804e44f4;
    auVar44._4_4_ = auVar59._4_4_ * DAT_1804e44f4;
    auVar44._8_4_ = auVar59._8_4_ * DAT_1804e44f4;
    auVar44._12_4_ = auVar59._12_4_ * DAT_1804e44f4;
    uStack_284 = vmovlps_avx(auVar44);
    uStack_274 = vmovlps_avx(auVar44);
    uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
    uVar30 = (uint)*puVar1 + (uint)bVar19;
    if (uVar25 < uVar30) {
      uVar25 = uVar30;
    }
    if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
      uVar25 = uVar30;
    }
    uVar30 = param_7 * 0x10;
    iVar32 = param_6 * 0x10;
    fStack_26c = fStack_27c;
    if (bVar18 == 0) {
      uVar73 = CONCAT44(uVar74,(int)uVar33 + iVar32);
      auVar61 = ZEXT1664(auVar60);
      auVar62 = ZEXT1664(auVar59);
      FUN_18010d7d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_288,uVar73,
                    CONCAT44(uVar75,uVar30) | 8,uVar25 - 0x14,2,2,0x13);
      uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
      uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
      if (uVar25 < uVar26) {
        uVar25 = uVar26;
      }
      if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
        uVar25 = uVar26;
      }
      uVar30 = uVar30 | 8;
      in_stack_fffffffffffffd08 =
           (float *)CONCAT44((int)((ulonglong)uVar73 >> 0x20),uVar20 + iVar32 + -2);
    }
    else {
      uVar33 = CONCAT44(uVar74,iVar32) | 8;
      auVar61 = ZEXT1664(auVar60);
      auVar62 = ZEXT1664(auVar59);
      FUN_18010d7d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_288,uVar33,
                    CONCAT44(uVar75,(int)local_220 + uVar30),uVar25 - 0x14,2,2,0x13);
      uVar25 = (uint)*(byte *)((longlong)puVar1 + 9) + (uint)puVar1[1];
      uVar26 = (uint)(byte)puVar1[4] + (uint)*puVar1;
      if (uVar25 < uVar26) {
        uVar25 = uVar26;
      }
      if (*(char *)((longlong)puVar1 + 0xf) == '\0') {
        uVar25 = uVar26;
      }
      uVar30 = (uVar30 + uVar17) - 2;
      in_stack_fffffffffffffd08 = (float *)(CONCAT44((int)(uVar33 >> 0x20),iVar32) | 8);
    }
    uVar33 = local_228;
    FUN_18010d7d0(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_288,
                  in_stack_fffffffffffffd08,uVar30,uVar25 - 0x14,2,2,0x13);
  }
  local_238 = bVar18 ^ 3;
  uVar25 = (uVar31 + 0x15 >> 0x10 ^ uVar31 + 0x15 ^ 0x3d) * 9;
  local_230 = (uVar25 >> 4 ^ uVar25) * 0x27d4eb2d;
  local_230 = local_230 >> 0xf ^ local_230;
  uVar15 = 3;
  auVar64 = ZEXT1664(auVar61._0_16_);
  auVar65 = ZEXT1664(auVar62._0_16_);
  local_234 = uVar31 + 0x16;
LAB_1800fcf41:
  local_1b0 = (ulonglong)((uint)local_1b0 << 4);
  local_100 = (ulonglong)(param_7 << 4);
  uVar25 = (int)local_250 * 0x20;
  local_1f0 = (ulonglong)uVar25;
  uVar30 = (int)local_248 * 0x20;
  local_188 = (ulonglong)uVar30;
  local_198 = (ulonglong)(uVar25 + 0x20);
  local_190 = (ulonglong)(uVar30 + 0x20);
  local_110 = local_250 << 0x25;
  local_118 = local_248 << 0x25;
  local_120 = local_198 << 0x20;
  local_128 = local_190 << 0x20;
  auVar67 = ZEXT1664(CONCAT412(auVar62._12_4_ * DAT_1804e44f4,
                               CONCAT48(auVar62._8_4_ * DAT_1804e44f4,
                                        CONCAT44(auVar62._4_4_ * DAT_1804e44f4,
                                                 auVar62._0_4_ * DAT_1804e44f4))));
  auVar68 = ZEXT464((uint)(auVar61._0_4_ * DAT_1804e44f4));
  local_148 = (ulonglong)(uVar20 - 1);
  local_150 = (ulonglong)(uVar20 - 2);
  local_158 = (ulonglong)(uVar20 - 3);
  local_178 = local_220 & 0xffffffff;
  local_220 = (ulonglong)((int)local_220 + 2);
  local_1a0 = uVar33 & 0xffffffff;
  local_228 = (ulonglong)((int)uVar33 + 2);
  local_168 = (ulonglong)uVar20;
  local_140 = (ulonglong)(uVar17 - 1);
  local_138 = (ulonglong)(uVar17 - 2);
  local_108 = (ulonglong)(uVar17 - 3);
  local_f8 = (ulonglong)uVar17;
  local_29c = (byte)local_2a0 ^ 1;
  local_130 = uVar15 - 1;
  auVar69 = ZEXT1664(CONCAT412(DAT_1804e46cc,
                               CONCAT48(DAT_1804e46cc,CONCAT44(DAT_1804e46cc,DAT_1804e46cc))));
  auVar71 = ZEXT464(DAT_1804e16e8);
  auVar72 = ZEXT464(DAT_1804e4f54);
  auVar70 = ZEXT1264(ZEXT812(0));
  local_170 = param_1 + 0x10;
  local_1e8 = puVar1;
  local_160 = local_1a0;
  do {
    uVar25 = (int)local_1b0 + (int)local_1a0;
    local_180 = 0xf - (int)local_1a0;
    local_29a = bVar18 & (byte)local_1a0;
    local_298 = uVar25 >> 5;
    local_1a8 = (ulonglong)uVar25 << 0x20 | 0x80000000;
    local_1f8 = uVar25 & 0xffffffe0;
    bVar19 = (local_1a0 == local_228 || local_1a0 == local_158) & (byte)local_2a0;
    bVar24 = (local_1a0 < local_150 && local_228 <= local_1a0) | local_29c;
    local_29b = (local_1a0 == local_148 || local_1a0 == local_160) & (byte)local_2a0;
    local_200 = local_178;
    do {
      uVar30 = (uint)*(byte *)((longlong)local_1e8 + 9) + (uint)local_1e8[1];
      uVar26 = (uint)(byte)local_1e8[4] + (uint)*local_1e8;
      if (uVar30 < uVar26) {
        uVar30 = uVar26;
      }
      if (*(char *)((longlong)local_1e8 + 0xf) == '\0') {
        uVar30 = uVar26;
      }
      uVar20 = local_17c - uVar30;
      uVar17 = (uint)local_200;
      uVar26 = uVar30;
      if (bVar18 == 0) {
        if ((int)uVar20 < 1) {
          bVar34 = false;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) goto LAB_1800fd2df;
        }
        else {
          iVar32 = uVar20 - (uVar17 >> (uVar20 < 8));
          bVar34 = 0 < iVar32;
          if (iVar32 < 1) {
            iVar32 = 0;
          }
          uVar26 = iVar32 + uVar30;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) {
LAB_1800fd2df:
            iVar32 = 0xf - uVar17;
            goto LAB_1800fd2f4;
          }
        }
      }
      else {
        iVar32 = local_180;
        if ((int)uVar20 < 1) {
          bVar34 = false;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) goto LAB_1800fd2f4;
        }
        else {
          iVar21 = uVar20 - ((uint)local_1a0 >> (uVar20 < 8));
          bVar34 = 0 < iVar21;
          if (iVar21 < 1) {
            iVar21 = 0;
          }
          uVar26 = iVar21 + uVar30;
          uVar20 = local_22c - uVar30;
          if (uVar20 != 0 && (int)uVar30 <= (int)local_22c) {
LAB_1800fd2f4:
            iVar21 = uVar20 - iVar32 / (int)((uVar20 < 8) + 1);
            iVar32 = iVar21;
            if (iVar21 < 1) {
              iVar32 = 0;
            }
            bVar34 = (bool)(bVar34 | 0 < iVar21);
            uVar30 = iVar32 + uVar30;
          }
        }
      }
      if (uVar30 < uVar26) {
        uVar30 = uVar26;
      }
      uVar33 = (ulonglong)uVar30;
      if (bVar34 || bVar40 == bVar39) {
        uVar17 = (int)local_100 + uVar17;
        uVar15 = (ulonglong)uVar17;
        auVar59 = auVar65._0_16_;
        if ((local_230 & 1) == 0) {
LAB_1800fd380:
          uStack_284 = vmovlps_avx(auVar59);
          fStack_27c = auVar64._0_4_;
          uStack_274 = vmovlps_avx(auVar59);
          uStack_268 = local_238;
          uStack_264 = local_234;
          fStack_26c = fStack_27c;
        }
        else {
          if (bVar18 == 0) {
            if (bVar19 == 0) goto LAB_1800fd380;
          }
          else if ((local_200 != local_108 && local_200 != local_220) && bVar19 == 0)
          goto LAB_1800fd380;
          auVar41 = auVar69._0_16_;
          uStack_284 = vmovlps_avx(auVar41);
          fStack_27c = 130.0;
          uStack_274 = vmovlps_avx(auVar41);
          fStack_26c = 130.0;
          uStack_268 = 0;
          if ((local_29a != 0) || (((byte)local_2a0 & (byte)local_200) != 0)) {
            if ((((uint)local_1f0 <= uVar25) &&
                ((((uint)local_188 <= uVar17 && (uVar17 < (uint)local_190)) &&
                 (uVar25 < (uint)local_198)))) &&
               ((puVar3 = (uint *)(((ulonglong)(uVar17 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                                   *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                  ((ulonglong)local_298 % (ulonglong)*(uint *)(param_1 + 4)) *
                                  0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar3 <= uVar30 &&
                (uVar30 - *puVar3 < (uint)(*(int *)(param_1 + 8) << 5))))) {
              in_stack_fffffffffffffd08 =
                   (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd08 >> 0x20),uVar30);
              auVar61 = ZEXT1664(auVar61._0_16_);
              auVar62 = ZEXT1664(auVar62._0_16_);
              auVar64 = ZEXT1664(auVar64._0_16_);
              auVar65 = ZEXT1664(auVar59);
              auVar67 = ZEXT1664(auVar67._0_16_);
              auVar68 = ZEXT1664(auVar68._0_16_);
              auVar69 = ZEXT1664(auVar41);
              auVar70 = ZEXT1664(auVar70._0_16_);
              auVar71 = ZEXT1664(auVar71._0_16_);
              auVar72 = ZEXT1664(auVar72._0_16_);
              FUN_1800e0330(param_1,&local_1e0,uVar25,uVar15,in_stack_fffffffffffffd08);
              if ((0x14 < local_1e0._3_1_) || ((0x100401U >> (local_1e0._3_1_ & 0x1f) & 1) == 0))
              goto LAB_1800fd3c0;
            }
            if (((local_110 <= local_1a8) &&
                (uVar23 = uVar15 << 0x20 | 0x80000000, local_118 <= uVar23)) &&
               ((local_1a8 < local_120 && (uVar23 < local_128)))) {
              lVar27 = ((local_250 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                       *(longlong *)(param_1 + 0xb0);
              lVar16 = ((local_248 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                       *(longlong *)(param_1 + 0xb8) * 0x90d20;
              uVar28 = *(ulonglong *)(lVar16 + 0x80048 + lVar27);
              if (uVar28 < 0x2000) {
                lVar16 = lVar16 + lVar27;
                *(ulonglong *)(lVar16 + 0x80048) = uVar28 + 1;
                lVar27 = uVar28 * 0x40;
                *(undefined2 *)(lVar16 + 0x48 + lVar27) = 0x30;
                *(ulonglong *)(lVar16 + 0x50 + lVar27) = local_1a8;
                *(ulonglong *)(lVar16 + 0x58 + lVar27) = uVar23;
                *(ulonglong *)(lVar16 + 0x60 + lVar27) = (ulonglong)(uVar30 + 1) << 0x20;
                uVar73 = _UNK_1804e7e28;
                puVar2 = (undefined8 *)(lVar16 + 0x68 + lVar27);
                *puVar2 = _DAT_1804e7e20;
                puVar2[1] = uVar73;
                *(undefined8 *)(lVar16 + 0x78 + lVar27) = 0;
                *(undefined1 *)(lVar16 + 0x80 + lVar27) = 2;
              }
            }
          }
        }
LAB_1800fd3c0:
        bVar34 = (uint)local_198 <= uVar25;
        bVar35 = (uint)local_1f0 <= uVar25;
        bVar36 = uVar17 < (uint)local_188;
        bVar37 = (uint)local_190 <= uVar17;
        local_299 = (bVar37 || bVar34) || bVar36;
        local_240 = CONCAT44(local_240._4_4_,uVar17 >> 5);
        local_1f4 = uVar17 & 0xffffffe0;
        uVar26 = uVar30 - 1;
        iVar32 = 2;
        do {
          uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
          auVar57 = auVar72._0_16_;
          auVar54 = auVar71._0_16_;
          auVar50 = auVar70._0_16_;
          auVar48 = auVar69._0_16_;
          auVar43 = auVar68._0_16_;
          auVar66 = auVar67._0_16_;
          auVar51 = auVar65._0_16_;
          auVar49 = auVar64._0_16_;
          auVar41 = auVar62._0_16_;
          auVar59 = auVar61._0_16_;
          if (local_258 == 0) {
LAB_1800fd456:
            uVar4 = local_260;
            if ((uStack_278 - local_288 == 0) || (uVar26 < local_288 || uVar26 - local_288 == 0)) {
              puVar13 = &uStack_284;
            }
            else if (uVar26 < uStack_278) {
              fVar42 = (float)(uVar26 - local_288) / (float)(uStack_278 - local_288);
              auVar52._8_8_ = 0;
              auVar52._0_8_ = uStack_274;
              auVar55._8_8_ = 0;
              auVar55._0_8_ = uStack_284;
              auVar58 = vsubps_avx(auVar52,auVar55);
              auVar46._0_4_ = (float)uStack_284 + fVar42 * auVar58._0_4_;
              auVar46._4_4_ = (float)(uStack_284 >> 0x20) + fVar42 * auVar58._4_4_;
              auVar46._8_4_ = fVar42 * auVar58._8_4_ + 0.0;
              auVar46._12_4_ = fVar42 * auVar58._12_4_ + 0.0;
              local_1e0 = vmovlps_avx(auVar46);
              local_1d8 = (uint *)CONCAT44(local_1d8._4_4_,
                                           fStack_27c + fVar42 * (fStack_26c - fStack_27c));
              puVar13 = &local_1e0;
            }
            else {
              puVar13 = &uStack_274;
            }
            in_stack_fffffffffffffd08 = (float *)CONCAT44(uVar74,uVar26);
            auVar61 = ZEXT1664(auVar59);
            auVar62 = ZEXT1664(auVar41);
            auVar64 = ZEXT1664(auVar49);
            auVar65 = ZEXT1664(auVar51);
            auVar67 = ZEXT1664(auVar66);
            auVar68 = ZEXT1664(auVar43);
            auVar69 = ZEXT1664(auVar48);
            auVar70 = ZEXT1664(auVar50);
            auVar71 = ZEXT1664(auVar54);
            auVar72 = ZEXT1664(auVar57);
            FUN_180114e20(&local_294,&local_288,uVar25,uVar15,in_stack_fffffffffffffd08,puVar13);
            fVar42 = auVar71._0_4_;
            auVar43 = auVar72._0_16_;
            auVar51 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_294)));
            auVar49 = auVar70._0_16_;
            auVar59 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_294)),auVar49,1);
            auVar66 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_290)));
            auVar41 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_290)),auVar49,1);
            auVar43 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_28c)));
            auVar49 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_28c)),auVar49,1);
            local_2a4 = (undefined1)(int)(float)(~auVar59._0_4_ & auVar51._0_4_);
            local_2a3 = (undefined1)(int)(float)(~auVar41._0_4_ & auVar66._0_4_);
            local_2a2 = (undefined1)(int)(float)(~auVar49._0_4_ & auVar43._0_4_);
            local_2a1 = uVar4;
            if (bVar35 && ((!bVar37 && !bVar34) && !bVar36)) {
              uVar20 = *(uint *)(param_1 + 4);
              uVar23 = (local_240 & 0xffffffff) % (ulonglong)uVar20;
              lVar16 = ((ulonglong)local_298 % (ulonglong)uVar20) * 0x90d20;
              uVar12 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar23 * 0x90d20 + 0x18 +
                                *(longlong *)(param_1 + 0xb0) + lVar16);
              if ((uVar12 <= uVar26) && (uVar26 - uVar12 < (uint)(*(int *)(param_1 + 8) << 5))) {
                uVar28 = (ulonglong)uVar25 % (ulonglong)(uVar20 << 5);
                uVar7 = (ulonglong)uVar17 % (ulonglong)(uVar20 << 5);
                local_20c = (uint)uVar28 & 0xffffffe0;
                local_210 = (uint)uVar7 & 0xffffffe0;
                local_204 = local_1f8;
                local_208 = local_1f4;
                local_1d8 = &local_204;
                local_1d0 = &local_20c;
                local_1c8 = &local_208;
                local_1c0 = &local_210;
                local_1b8 = &local_214;
                in_stack_fffffffffffffd08 = (float *)&local_2a4;
                local_214 = uVar12;
                local_1e0 = param_1;
                cVar11 = FUN_180111890(local_170,uVar28,uVar7,uVar26 - uVar12,
                                       in_stack_fffffffffffffd08,&local_1e0);
                if (cVar11 == '\0') {
                  lVar16 = lVar16 + *(longlong *)(param_1 + 0xb0);
                  lVar27 = uVar23 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                  iVar21 = *(int *)(lVar27 + 0x1c + lVar16);
                  *(int *)(lVar27 + 0x1c + lVar16) = iVar21 + 1;
                  if (iVar21 == 0) {
                    lVar16 = lVar16 + lVar27;
                    *(uint *)(lVar16 + 0x20) = uVar25;
                    *(uint *)(lVar16 + 0x24) = uVar17;
                    *(uint *)(lVar16 + 0x28) = uVar26;
                  }
                }
              }
            }
          }
          else {
            uVar5 = *(ushort *)(local_258 + 2);
            auVar61 = ZEXT1664(auVar59);
            auVar62 = ZEXT1664(auVar41);
            auVar64 = ZEXT1664(auVar49);
            auVar65 = ZEXT1664(auVar51);
            auVar67 = ZEXT1664(auVar66);
            auVar68 = ZEXT1664(auVar43);
            auVar69 = ZEXT1664(auVar48);
            auVar70 = ZEXT1664(auVar50);
            auVar71 = ZEXT1664(auVar54);
            auVar72 = ZEXT1664(auVar57);
            iVar21 = FUN_1801149a0(local_258,uVar25,uVar15);
            uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
            auVar57 = auVar72._0_16_;
            auVar54 = auVar71._0_16_;
            auVar50 = auVar70._0_16_;
            auVar48 = auVar69._0_16_;
            auVar43 = auVar68._0_16_;
            auVar66 = auVar67._0_16_;
            auVar51 = auVar65._0_16_;
            auVar49 = auVar64._0_16_;
            auVar41 = auVar62._0_16_;
            auVar59 = auVar61._0_16_;
            if ((longlong)(ulonglong)uVar26 <= (longlong)((longlong)iVar21 + (ulonglong)uVar5))
            goto LAB_1800fd456;
          }
          bVar10 = local_299;
          uVar26 = uVar26 + 1;
          iVar32 = iVar32 + -1;
        } while (iVar32 != 0);
        if (bVar38) {
          if ((byte)local_1e8[4] != 0) {
            uVar26 = (uint)*(byte *)((longlong)local_1e8 + 9) + (uint)local_1e8[1];
            uVar20 = (uint)*local_1e8 + (uint)(byte)local_1e8[4];
            if (uVar26 < uVar20) {
              uVar26 = uVar20;
            }
            if (*(char *)((longlong)local_1e8 + 0xf) == '\0') {
              uVar26 = uVar20;
            }
            if (uVar30 == uVar26) {
              fStack_27c = auVar68._0_4_;
              if ((bVar18 == 0) || (local_200 != local_140 && local_200 != local_178)) {
                if (local_29b != 0) {
                  uStack_274 = vmovlps_avx(auVar67._0_16_);
                  if (bVar18 != 0) goto LAB_1800fdd53;
                  goto LAB_1800fdd76;
                }
              }
              else {
                uStack_274 = vmovlps_avx(auVar67._0_16_);
LAB_1800fdd53:
                if (((local_1a0 & 3) == 0) || (local_1a0 == 0xf && (int)local_22c < (int)uVar30)) {
LAB_1800fdd9c:
                  uStack_268 = 0;
                  in_stack_fffffffffffffd08 =
                       (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd08 >> 0x20),uVar25)
                  ;
                  uStack_284 = uStack_274;
                  fStack_26c = fStack_27c;
                  FUN_18010ff80(param_1,local_250,local_248,&local_288,in_stack_fffffffffffffd08,
                                uVar17,uVar30 + 1);
                }
                else {
LAB_1800fdd76:
                  uStack_268 = 0;
                  if (((byte)local_2a0 != '\0') &&
                     (((local_200 & 3) == 0 ||
                      ((local_200 == 0xf && ((int)local_22c < (int)uVar30)))))) goto LAB_1800fdd9c;
                }
                uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                uStack_284 = vmovlps_avx(auVar62._0_16_);
                fStack_27c = auVar61._0_4_;
                uStack_274 = vmovlps_avx(auVar62._0_16_);
                uVar30 = uVar30 + 2;
                fStack_26c = fStack_27c;
                if (local_258 != 0) {
                  uVar5 = *(ushort *)(local_258 + 2);
                  iVar32 = FUN_1801149a0(local_258,uVar25,uVar15);
                  uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                  if ((longlong)((longlong)iVar32 + (ulonglong)uVar5) < (longlong)(ulonglong)uVar30)
                  goto LAB_1800fd1c0;
                }
                uVar4 = local_260;
                in_stack_fffffffffffffd08 = (float *)CONCAT44(uVar74,uVar30);
                FUN_180114d70(&local_1e0,&local_288,uVar25,uVar15,in_stack_fffffffffffffd08);
                fVar42 = auVar71._0_4_;
                auVar43 = auVar72._0_16_;
                auVar51 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * (float)local_1e0)));
                auVar49 = auVar70._0_16_;
                auVar59 = vcmpss_avx(ZEXT416((uint)(fVar42 * (float)local_1e0)),auVar49,1);
                auVar66 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_1e0._4_4_)));
                auVar41 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_1e0._4_4_)),auVar49,1);
                auVar43 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_1d8._0_4_)));
                auVar49 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_1d8._0_4_)),auVar49,1);
                local_294 = (float)CONCAT13(uVar4,CONCAT12((char)(int)(float)(~auVar49._0_4_ &
                                                                             auVar43._0_4_),
                                                           CONCAT11((char)(int)(float)(~auVar41.
                                                  _0_4_ & auVar66._0_4_),
                                                  (char)(int)(float)(~auVar59._0_4_ & auVar51._0_4_)
                                                  )));
                if ((((((uint)local_1f0 <= uVar25) && ((uint)local_188 <= uVar17)) &&
                     (uVar17 < (uint)local_190)) &&
                    ((uVar25 < (uint)local_198 &&
                     (puVar3 = (uint *)(((local_240 & 0xffffffff) %
                                        (ulonglong)*(uint *)(param_1 + 4)) *
                                        *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                                       ((ulonglong)local_298 % (ulonglong)*(uint *)(param_1 + 4)) *
                                       0x90d20 + *(longlong *)(param_1 + 0xb0)), *puVar3 <= uVar30))
                    )) && (uVar30 - *puVar3 < (uint)(*(int *)(param_1 + 8) << 5))) {
                  in_stack_fffffffffffffd08 = &local_294;
                  FUN_180111720(param_1,uVar25,uVar15,uVar30,in_stack_fffffffffffffd08);
                }
              }
            }
          }
        }
        else if (*local_1e8 < uVar30) {
          bVar9 = bVar24;
          if (bVar18 != 0) {
            bVar9 = bVar24 & (local_200 < local_138 && local_220 <= local_200);
          }
          if (bVar9 == 0) {
            bVar34 = (uint)local_1f0 <= uVar25;
            lVar16 = local_130;
            do {
              uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
              uVar33 = uVar33 + 1;
              if (local_258 == 0) {
LAB_1800fda11:
                uVar4 = local_260;
                iVar32 = (int)uVar33;
                if ((uStack_278 - local_288 == 0) || (uVar33 <= local_288)) {
                  puVar13 = &uStack_284;
                }
                else if (uVar33 < uStack_278) {
                  fVar42 = (float)(iVar32 - local_288) / (float)(uStack_278 - local_288);
                  auVar53._8_8_ = 0;
                  auVar53._0_8_ = uStack_274;
                  auVar56._8_8_ = 0;
                  auVar56._0_8_ = uStack_284;
                  auVar59 = vsubps_avx(auVar53,auVar56);
                  auVar47._0_4_ = (float)uStack_284 + fVar42 * auVar59._0_4_;
                  auVar47._4_4_ = (float)(uStack_284 >> 0x20) + fVar42 * auVar59._4_4_;
                  auVar47._8_4_ = fVar42 * auVar59._8_4_ + 0.0;
                  auVar47._12_4_ = fVar42 * auVar59._12_4_ + 0.0;
                  local_1e0 = vmovlps_avx(auVar47);
                  local_1d8 = (uint *)CONCAT44(local_1d8._4_4_,
                                               fStack_27c + fVar42 * (fStack_26c - fStack_27c));
                  puVar13 = &local_1e0;
                }
                else {
                  puVar13 = &uStack_274;
                }
                in_stack_fffffffffffffd08 = (float *)CONCAT44(uVar74,iVar32);
                FUN_180114e20(&local_294,&local_288,uVar25,uVar15,in_stack_fffffffffffffd08,puVar13)
                ;
                fVar42 = auVar71._0_4_;
                auVar43 = auVar72._0_16_;
                auVar51 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_294)));
                auVar49 = auVar70._0_16_;
                auVar59 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_294)),auVar49,1);
                auVar66 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_290)));
                auVar41 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_290)),auVar49,1);
                auVar43 = vminss_avx(auVar43,ZEXT416((uint)(fVar42 * local_28c)));
                auVar49 = vcmpss_avx(ZEXT416((uint)(fVar42 * local_28c)),auVar49,1);
                local_2a4 = (undefined1)(int)(float)(~auVar59._0_4_ & auVar51._0_4_);
                local_2a3 = (undefined1)(int)(float)(~auVar41._0_4_ & auVar66._0_4_);
                local_2a2 = (undefined1)(int)(float)(~auVar49._0_4_ & auVar43._0_4_);
                local_2a1 = uVar4;
                if (bVar34 && (bVar10 & 1) == 0) {
                  uVar30 = *(uint *)(param_1 + 4);
                  uVar23 = (local_240 & 0xffffffff) % (ulonglong)uVar30;
                  lVar27 = ((ulonglong)local_298 % (ulonglong)uVar30) * 0x90d20;
                  uVar26 = *(uint *)(*(longlong *)(param_1 + 0xb8) * uVar23 * 0x90d20 + 0x18 +
                                    *(longlong *)(param_1 + 0xb0) + lVar27);
                  uVar28 = uVar33 - uVar26;
                  if (((uVar26 <= uVar33) &&
                      (uVar20 = *(int *)(param_1 + 8) << 5, iVar32 - uVar26 < uVar20)) &&
                     (uVar28 < uVar20)) {
                    uVar7 = (ulonglong)uVar25 % (ulonglong)(uVar30 << 5);
                    uVar8 = uVar15 % (ulonglong)(uVar30 << 5);
                    local_204 = local_1f8;
                    local_208 = local_1f4;
                    local_20c = (uint)uVar7 & 0xffffffe0;
                    local_210 = (uint)uVar8 & 0xffffffe0;
                    local_1d8 = &local_204;
                    local_1d0 = &local_20c;
                    local_1c8 = &local_208;
                    local_1c0 = &local_210;
                    local_1b8 = &local_214;
                    in_stack_fffffffffffffd08 = (float *)&local_2a4;
                    local_214 = uVar26;
                    local_1e0 = param_1;
                    cVar11 = FUN_180111890(local_170,uVar7,uVar8,uVar28,in_stack_fffffffffffffd08,
                                           &local_1e0);
                    if (cVar11 == '\0') {
                      lVar27 = lVar27 + *(longlong *)(param_1 + 0xb0);
                      lVar14 = uVar23 * *(longlong *)(param_1 + 0xb8) * 0x90d20;
                      iVar21 = *(int *)(lVar14 + 0x1c + lVar27);
                      *(int *)(lVar14 + 0x1c + lVar27) = iVar21 + 1;
                      if (iVar21 == 0) {
                        lVar27 = lVar27 + lVar14;
                        *(uint *)(lVar27 + 0x20) = uVar25;
                        *(uint *)(lVar27 + 0x24) = uVar17;
                        *(int *)(lVar27 + 0x28) = iVar32;
                      }
                    }
                  }
                }
              }
              else {
                uVar5 = *(ushort *)(local_258 + 2);
                iVar32 = FUN_1801149a0(local_258,uVar25,uVar15);
                uVar74 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
                if ((longlong)uVar33 <= (longlong)((longlong)iVar32 + (ulonglong)uVar5))
                goto LAB_1800fda11;
              }
              lVar16 = lVar16 + -1;
            } while (lVar16 != 0);
          }
        }
      }
LAB_1800fd1c0:
      local_200 = local_200 + 1;
    } while (local_200 != local_f8);
    local_1a0 = local_1a0 + 1;
    if (local_1a0 == local_168) {
      return;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_18010e420 @ 18010e420  (size 1955) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18010e420(float *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  float fVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];

  switch(param_3) {
  case 0:
  case 0xc:
    uVar15 = (param_2 + 0xdfU >> 0x10 ^ param_2 + 0xdfU ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    auVar5._0_4_ = param_2 + _DAT_1804e7af0;
    auVar5._4_4_ = param_2 + _UNK_1804e7af4;
    auVar5._8_4_ = param_2 + _UNK_1804e7af8;
    auVar5._12_4_ = param_2 + _UNK_1804e7afc;
    auVar32 = vpsrld_avx(auVar5,0x10);
    auVar38._4_4_ = DAT_1804e78a0;
    auVar38._0_4_ = DAT_1804e78a0;
    auVar38._8_4_ = DAT_1804e78a0;
    auVar38._12_4_ = DAT_1804e78a0;
    auVar32 = auVar5 ^ auVar38 ^ auVar32;
    auVar33 = vpslld_avx(auVar32,3);
    auVar6._0_4_ = auVar32._0_4_ + auVar33._0_4_;
    auVar6._4_4_ = auVar32._4_4_ + auVar33._4_4_;
    auVar6._8_4_ = auVar32._8_4_ + auVar33._8_4_;
    auVar6._12_4_ = auVar32._12_4_ + auVar33._12_4_;
    auVar32 = vpsrld_avx(auVar6,4);
    auVar27._4_4_ = DAT_1804e78a4;
    auVar27._0_4_ = DAT_1804e78a4;
    auVar27._8_4_ = DAT_1804e78a4;
    auVar27._12_4_ = DAT_1804e78a4;
    auVar32 = vpmulld_avx(auVar32 ^ auVar6,auVar27);
    auVar35 = vpsrld_avx(auVar32,0xf);
    auVar35 = auVar35 ^ auVar32;
    auVar28._4_4_ = DAT_1804e78a8;
    auVar28._0_4_ = DAT_1804e78a8;
    auVar28._8_4_ = DAT_1804e78a8;
    auVar28._12_4_ = DAT_1804e78a8;
    auVar32 = vpshufd_avx(auVar35,0xf5);
    auVar32 = vpmuludq_avx(auVar32,auVar28);
    auVar33 = vpmuludq_avx(auVar35,auVar28);
    auVar33 = vpshufd_avx(auVar33,0xf5);
    auVar32 = vpblendd_avx2(auVar33,auVar32,10);
    auVar32 = vpsrld_avx(auVar32,3);
    auVar39._4_4_ = DAT_1804e7b00;
    auVar39._0_4_ = DAT_1804e7b00;
    auVar39._8_4_ = DAT_1804e7b00;
    auVar39._12_4_ = DAT_1804e7b00;
    auVar32 = vpmulld_avx(auVar32,auVar39);
    auVar32 = vpsubd_avx(auVar35,auVar32);
    auVar7._0_4_ = auVar32._0_4_ + DAT_1804e7b80;
    auVar7._4_4_ = auVar32._4_4_ + DAT_1804e7b80;
    auVar7._8_4_ = auVar32._8_4_ + DAT_1804e7b80;
    auVar7._12_4_ = auVar32._12_4_ + DAT_1804e7b80;
    auVar32 = vcvtdq2ps_avx(auVar7);
    uVar1 = vmovlps_avx(auVar32);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = (float)((uVar15 >> 0xf ^ uVar15) % 0x19 + 0xe1);
    return;
  default:
    uVar15 = (param_2 + 0x2c4U >> 0x10 ^ param_2 + 0x2c4U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    iVar16 = (uVar15 >> 0xf ^ uVar15) % 100 + 100;
    break;
  case 2:
    uVar15 = (param_2 + 0x2c4U >> 0x10 ^ param_2 + 0x2c4U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    uVar15 = (uVar15 >> 0xf ^ uVar15) & 0xff;
    fVar2 = (float)(uVar15 ^ 0xff) * DAT_1804e16e8 + DAT_1804e479c;
    auVar32 = vcvtdq2ps_avx(ZEXT416(uVar15));
    auVar19._0_4_ = auVar32._0_4_ * DAT_1804e16e8 + DAT_1804e479c;
    auVar19._4_4_ = auVar32._4_4_ * DAT_1804e16e8 + DAT_1804e479c;
    auVar19._8_4_ = auVar32._8_4_ * DAT_1804e16e8 + DAT_1804e479c;
    auVar19._12_4_ = auVar32._12_4_ * DAT_1804e16e8 + DAT_1804e479c;
    uVar1 = vmovlps_avx(auVar19);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = fVar2;
    return;
  case 3:
  case 6:
    auVar3._0_4_ = param_2 + _DAT_1804e7b90;
    auVar3._4_4_ = param_2 + _UNK_1804e7b94;
    auVar3._8_4_ = param_2 + _UNK_1804e7b98;
    auVar3._12_4_ = param_2 + _UNK_1804e7b9c;
    auVar32 = vpsrld_avx(auVar3,0x10);
    auVar24._4_4_ = DAT_1804e78a0;
    auVar24._0_4_ = DAT_1804e78a0;
    auVar24._8_4_ = DAT_1804e78a0;
    auVar24._12_4_ = DAT_1804e78a0;
    auVar32 = auVar3 ^ auVar24 ^ auVar32;
    auVar33 = vpslld_avx(auVar32,3);
    auVar4._0_4_ = auVar32._0_4_ + auVar33._0_4_;
    auVar4._4_4_ = auVar32._4_4_ + auVar33._4_4_;
    auVar4._8_4_ = auVar32._8_4_ + auVar33._8_4_;
    auVar4._12_4_ = auVar32._12_4_ + auVar33._12_4_;
    auVar32 = vpsrld_avx(auVar4,4);
    auVar21._4_4_ = DAT_1804e78a4;
    auVar21._0_4_ = DAT_1804e78a4;
    auVar21._8_4_ = DAT_1804e78a4;
    auVar21._12_4_ = DAT_1804e78a4;
    auVar32 = vpmulld_avx(auVar32 ^ auVar4,auVar21);
    auVar33 = vpsrld_avx(auVar32,0xf);
    auVar33 = auVar33 ^ auVar32;
    uVar15 = (param_2 + 0x20b3U >> 0x10 ^ param_2 + 0x20b3U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    uVar15 = uVar15 >> 0xf ^ uVar15;
    if (param_3 == 4) {
      auVar22._4_4_ = DAT_1804e79d0;
      auVar22._0_4_ = DAT_1804e79d0;
      auVar22._8_4_ = DAT_1804e79d0;
      auVar22._12_4_ = DAT_1804e79d0;
      auVar32 = vpshufd_avx(auVar33,0xf5);
      auVar32 = vpmuludq_avx(auVar32,auVar22);
      auVar35 = vpmuludq_avx(auVar33,auVar22);
      auVar35 = vpshufd_avx(auVar35,0xf5);
      auVar32 = vpblendd_avx2(auVar35,auVar32,10);
      auVar32 = vpsrld_avx(auVar32,3);
      auVar37._4_4_ = DAT_1804e79d4;
      auVar37._0_4_ = DAT_1804e79d4;
      auVar37._8_4_ = DAT_1804e79d4;
      auVar37._12_4_ = DAT_1804e79d4;
      auVar32 = vpmulld_avx(auVar32,auVar37);
      auVar32 = vpsubd_avx(auVar33,auVar32);
      auVar20._0_4_ = auVar32._0_4_ + _DAT_1804e79e0;
      auVar20._4_4_ = auVar32._4_4_ + _UNK_1804e79e4;
      auVar20._8_4_ = auVar32._8_4_ + _UNK_1804e79e8;
      auVar20._12_4_ = auVar32._12_4_ + _UNK_1804e79ec;
      iVar17 = (uVar15 / 10) * 10;
    }
    else {
      auVar32 = vpshufd_avx(auVar33,0xf5);
      auVar25._4_4_ = DAT_1804e7930;
      auVar25._0_4_ = DAT_1804e7930;
      auVar25._8_4_ = DAT_1804e7930;
      auVar25._12_4_ = DAT_1804e7930;
      auVar32 = vpmuludq_avx(auVar32,auVar25);
      auVar35 = vpmuludq_avx(auVar33,auVar25);
      auVar35 = vpshufd_avx(auVar35,0xf5);
      auVar32 = vpblendd_avx2(auVar35,auVar32,10);
      auVar32 = vpsrld_avx(auVar32,4);
      auVar26._4_4_ = DAT_1804e7934;
      auVar26._0_4_ = DAT_1804e7934;
      auVar26._8_4_ = DAT_1804e7934;
      auVar26._12_4_ = DAT_1804e7934;
      auVar32 = vpmulld_avx(auVar32,auVar26);
      auVar32 = vpsubd_avx(auVar33,auVar32);
      if (param_3 == 6) {
        auVar20._0_4_ = auVar32._0_4_ + _DAT_1804e79f0;
        auVar20._4_4_ = auVar32._4_4_ + _UNK_1804e79f4;
        auVar20._8_4_ = auVar32._8_4_ + _UNK_1804e79f8;
        auVar20._12_4_ = auVar32._12_4_ + _UNK_1804e79fc;
        iVar17 = uVar15 % 0x32 + 0x96;
        goto LAB_18010eb9b;
      }
      auVar20._0_4_ = auVar32._0_4_ + _DAT_1804e7a00;
      auVar20._4_4_ = auVar32._4_4_ + _UNK_1804e7a04;
      auVar20._8_4_ = auVar32._8_4_ + _UNK_1804e7a08;
      auVar20._12_4_ = auVar32._12_4_ + _UNK_1804e7a0c;
      iVar17 = (uVar15 / 0x32) * 0x32;
    }
    iVar17 = (uVar15 - iVar17) + 0x82;
LAB_18010eb9b:
    auVar32 = vpmovzxdq_avx(auVar20);
    auVar23._8_8_ = DAT_1804e7a20;
    auVar23._0_8_ = DAT_1804e7a20;
    auVar32 = vpor_avx(auVar32,auVar23);
    auVar32 = vsubpd_avx(auVar32,auVar23);
    auVar32 = vcvtpd2ps_avx(auVar32);
    *param_1 = (float)iVar17;
    uVar1 = vmovlpd_avx(auVar32);
    *(undefined8 *)(param_1 + 1) = uVar1;
    return;
  case 4:
    uVar15 = (param_2 + 0x2c4U >> 0x10 ^ param_2 + 0x2c4U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    iVar16 = (uVar15 >> 0xf ^ uVar15) % 0x28 + 0x28;
    break;
  case 5:
    uVar15 = (param_2 + 0x2245U >> 0x10 ^ param_2 + 0x2245U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    uVar15 = uVar15 >> 0xf ^ uVar15;
    auVar8._0_4_ = param_2 + _DAT_1804e7b60;
    auVar8._4_4_ = param_2 + _UNK_1804e7b64;
    auVar8._8_4_ = param_2 + _UNK_1804e7b68;
    auVar8._12_4_ = param_2 + _UNK_1804e7b6c;
    auVar32 = vpsrld_avx(auVar8,0x10);
    auVar42._4_4_ = DAT_1804e78a0;
    auVar42._0_4_ = DAT_1804e78a0;
    auVar42._8_4_ = DAT_1804e78a0;
    auVar42._12_4_ = DAT_1804e78a0;
    auVar32 = auVar8 ^ auVar42 ^ auVar32;
    auVar33 = vpslld_avx(auVar32,3);
    auVar9._0_4_ = auVar32._0_4_ + auVar33._0_4_;
    auVar9._4_4_ = auVar32._4_4_ + auVar33._4_4_;
    auVar9._8_4_ = auVar32._8_4_ + auVar33._8_4_;
    auVar9._12_4_ = auVar32._12_4_ + auVar33._12_4_;
    auVar32 = vpsrld_avx(auVar9,4);
    auVar30._4_4_ = DAT_1804e78a4;
    auVar30._0_4_ = DAT_1804e78a4;
    auVar30._8_4_ = DAT_1804e78a4;
    auVar30._12_4_ = DAT_1804e78a4;
    auVar32 = vpmulld_avx(auVar32 ^ auVar9,auVar30);
    auVar35 = vpsrld_avx(auVar32,0xf);
    auVar35 = auVar35 ^ auVar32;
    auVar31._4_4_ = DAT_1804e7930;
    auVar31._0_4_ = DAT_1804e7930;
    auVar31._8_4_ = DAT_1804e7930;
    auVar31._12_4_ = DAT_1804e7930;
    auVar32 = vpshufd_avx(auVar35,0xf5);
    auVar32 = vpmuludq_avx(auVar32,auVar31);
    auVar33 = vpmuludq_avx(auVar35,auVar31);
    auVar33 = vpshufd_avx(auVar33,0xf5);
    auVar32 = vpblendd_avx2(auVar33,auVar32,10);
    auVar32 = vpsrld_avx(auVar32,4);
    auVar43._4_4_ = DAT_1804e7934;
    auVar43._0_4_ = DAT_1804e7934;
    auVar43._8_4_ = DAT_1804e7934;
    auVar43._12_4_ = DAT_1804e7934;
    auVar32 = vpmulld_avx(auVar32,auVar43);
    auVar32 = vpsubd_avx(auVar35,auVar32);
    auVar10._0_4_ = auVar32._0_4_ + _DAT_1804e7b70;
    auVar10._4_4_ = auVar32._4_4_ + _UNK_1804e7b74;
    auVar10._8_4_ = auVar32._8_4_ + _UNK_1804e7b78;
    auVar10._12_4_ = auVar32._12_4_ + _UNK_1804e7b7c;
    auVar32 = vcvtdq2ps_avx(auVar10);
    uVar1 = vmovlps_avx(auVar32);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = (float)(int)((uVar15 / 0x1e) * -0x1f + uVar15 / 0x1e + uVar15 + 0x8c);
    return;
  case 7:
  case 8:
    auVar18._4_4_ = DAT_1804e7b50;
    auVar18._0_4_ = DAT_1804e7b50;
    auVar18._8_4_ = DAT_1804e7b50;
    auVar18._12_4_ = DAT_1804e7b50;
    uVar1 = vmovlps_avx(auVar18);
    *(undefined8 *)param_1 = uVar1;
    param_1[2] = 226.0;
    return;
  case 9:
    uVar15 = (param_2 + 0x2c4U >> 0x10 ^ param_2 + 0x2c4U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    uVar15 = uVar15 >> 0xf ^ uVar15;
    uVar14 = uVar15 % 0x1c;
    *param_1 = (float)(uVar14 + 0x3a);
    param_1[1] = (float)(uVar15 % 0x1c + 0x3c);
    param_1[2] = (float)(uVar14 + 0x3f);
    return;
  case 10:
  case 0xb:
    uVar15 = (param_2 + 0x2c4U >> 0x10 ^ param_2 + 0x2c4U ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    iVar16 = (uVar15 >> 0xf ^ uVar15) % 0x46 + 0x5a;
    uVar15 = (param_2 + 0xdfU >> 0x10 ^ param_2 + 0xdfU ^ 0x3d) * 9;
    uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
    iVar17 = (uVar15 >> 0xf ^ uVar15) % 0x19 + iVar16;
    auVar32._0_4_ = param_2 + _DAT_1804e7af0;
    auVar32._4_4_ = param_2 + _UNK_1804e7af4;
    auVar32._8_4_ = param_2 + _UNK_1804e7af8;
    auVar32._12_4_ = param_2 + _UNK_1804e7afc;
    auVar35 = vpsrld_avx(auVar32,0x10);
    auVar40._4_4_ = DAT_1804e78a0;
    auVar40._0_4_ = DAT_1804e78a0;
    auVar40._8_4_ = DAT_1804e78a0;
    auVar40._12_4_ = DAT_1804e78a0;
    auVar35 = auVar32 ^ auVar40 ^ auVar35;
    auVar32 = vpslld_avx(auVar35,3);
    auVar33._0_4_ = auVar35._0_4_ + auVar32._0_4_;
    auVar33._4_4_ = auVar35._4_4_ + auVar32._4_4_;
    auVar33._8_4_ = auVar35._8_4_ + auVar32._8_4_;
    auVar33._12_4_ = auVar35._12_4_ + auVar32._12_4_;
    auVar32 = vpsrld_avx(auVar33,4);
    auVar35._4_4_ = DAT_1804e78a4;
    auVar35._0_4_ = DAT_1804e78a4;
    auVar35._8_4_ = DAT_1804e78a4;
    auVar35._12_4_ = DAT_1804e78a4;
    auVar32 = vpmulld_avx(auVar32 ^ auVar33,auVar35);
    auVar35 = vpsrld_avx(auVar32,0xf);
    auVar35 = auVar35 ^ auVar32;
    auVar29._4_4_ = DAT_1804e78a8;
    auVar29._0_4_ = DAT_1804e78a8;
    auVar29._8_4_ = DAT_1804e78a8;
    auVar29._12_4_ = DAT_1804e78a8;
    auVar32 = vpshufd_avx(auVar35,0xf5);
    auVar32 = vpmuludq_avx(auVar32,auVar29);
    auVar33 = vpmuludq_avx(auVar35,auVar29);
    auVar33 = vpshufd_avx(auVar33,0xf5);
    auVar32 = vpblendd_avx2(auVar33,auVar32,10);
    auVar32 = vpsrld_avx(auVar32,3);
    auVar41._4_4_ = DAT_1804e7b00;
    auVar41._0_4_ = DAT_1804e7b00;
    auVar41._8_4_ = DAT_1804e7b00;
    auVar41._12_4_ = DAT_1804e7b00;
    goto LAB_18010eafc;
  }
  uVar15 = (param_2 + 0xdfU >> 0x10 ^ param_2 + 0xdfU ^ 0x3d) * 9;
  uVar15 = (uVar15 >> 4 ^ uVar15) * 0x27d4eb2d;
  uVar15 = uVar15 >> 0xf ^ uVar15;
  iVar17 = (uVar15 / 0x1e) * -0x1f + uVar15 / 0x1e + uVar15 + iVar16;
  auVar11._0_4_ = param_2 + _DAT_1804e7af0;
  auVar11._4_4_ = param_2 + _UNK_1804e7af4;
  auVar11._8_4_ = param_2 + _UNK_1804e7af8;
  auVar11._12_4_ = param_2 + _UNK_1804e7afc;
  auVar32 = vpsrld_avx(auVar11,0x10);
  auVar44._4_4_ = DAT_1804e78a0;
  auVar44._0_4_ = DAT_1804e78a0;
  auVar44._8_4_ = DAT_1804e78a0;
  auVar44._12_4_ = DAT_1804e78a0;
  auVar32 = auVar11 ^ auVar44 ^ auVar32;
  auVar33 = vpslld_avx(auVar32,3);
  auVar12._0_4_ = auVar32._0_4_ + auVar33._0_4_;
  auVar12._4_4_ = auVar32._4_4_ + auVar33._4_4_;
  auVar12._8_4_ = auVar32._8_4_ + auVar33._8_4_;
  auVar12._12_4_ = auVar32._12_4_ + auVar33._12_4_;
  auVar32 = vpsrld_avx(auVar12,4);
  auVar34._4_4_ = DAT_1804e78a4;
  auVar34._0_4_ = DAT_1804e78a4;
  auVar34._8_4_ = DAT_1804e78a4;
  auVar34._12_4_ = DAT_1804e78a4;
  auVar32 = vpmulld_avx(auVar32 ^ auVar12,auVar34);
  auVar35 = vpsrld_avx(auVar32,0xf);
  auVar35 = auVar35 ^ auVar32;
  auVar36._4_4_ = DAT_1804e7930;
  auVar36._0_4_ = DAT_1804e7930;
  auVar36._8_4_ = DAT_1804e7930;
  auVar36._12_4_ = DAT_1804e7930;
  auVar32 = vpshufd_avx(auVar35,0xf5);
  auVar32 = vpmuludq_avx(auVar32,auVar36);
  auVar33 = vpmuludq_avx(auVar35,auVar36);
  auVar33 = vpshufd_avx(auVar33,0xf5);
  auVar32 = vpblendd_avx2(auVar33,auVar32,10);
  auVar32 = vpsrld_avx(auVar32,4);
  auVar41._4_4_ = DAT_1804e7934;
  auVar41._0_4_ = DAT_1804e7934;
  auVar41._8_4_ = DAT_1804e7934;
  auVar41._12_4_ = DAT_1804e7934;
LAB_18010eafc:
  auVar32 = vpmulld_avx(auVar32,auVar41);
  auVar32 = vpsubd_avx(auVar35,auVar32);
  auVar13._0_4_ = iVar16 + auVar32._0_4_;
  auVar13._4_4_ = iVar16 + auVar32._4_4_;
  auVar13._8_4_ = iVar16 + auVar32._8_4_;
  auVar13._12_4_ = iVar16 + auVar32._12_4_;
  auVar32 = vcvtdq2ps_avx(auVar13);
  uVar1 = vmovlps_avx(auVar32);
  *(undefined8 *)param_1 = uVar1;
  param_1[2] = (float)iVar17;
  return;
}

 (GhidraScript)