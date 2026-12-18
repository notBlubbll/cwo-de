// FUN_18010c3b0 @ 18010c3b0 size 1410
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_18010c3b0(undefined8 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,
             undefined8 param_5,undefined4 param_6,undefined4 param_7,uint param_8,uint param_9,
             undefined1 param_10)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  double dVar19;
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  double dVar24;
  undefined1 auVar23 [32];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [64];
  double dVar30;
  double dVar31;
  double dVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [64];
  undefined1 auVar35 [16];
  undefined1 auVar36 [64];
  undefined1 auVar37 [16];
  undefined1 auVar38 [64];
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  float local_184;
  float local_180;
  ulonglong local_178 [2];
  undefined1 local_168 [8];
  ulonglong local_160;
  undefined5 uStack_158;
  undefined3 uStack_153;
  longlong lStack_150;
  undefined4 uStack_148;
  byte bStack_144;
  undefined4 local_140;
  undefined2 local_13c;
  undefined1 auStack_138 [12];
  undefined4 local_12c;
  undefined1 auStack_128 [12];
  undefined4 local_11c;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  
  auVar29 = ZEXT1664((undefined1  [16])0x0);
  auVar34 = ZEXT1664(CONCAT88(DAT_180501b60,DAT_180501b60));
  auVar36 = ZEXT1664(CONCAT88(DAT_1805020d0,DAT_1805020d0));
  auVar38 = ZEXT1664(CONCAT88(DAT_1805020d8,DAT_1805020d8));
  iVar9 = 0;
  dVar30 = DAT_1804fb5c8;
  dVar31 = DAT_180501fb0;
  dVar32 = DAT_1804fba50;
  dVar39 = DAT_180502090;
  dVar40 = DAT_180502090;
  do {
    uVar5 = param_9 / 7 + iVar9;
    iVar17 = (int)*(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uVar5 & 3) * 8);
    iVar6 = (int)((ulonglong)*(undefined8 *)(&DAT_1805015d0 + (ulonglong)(uVar5 & 3) * 8) >> 0x20) +
            iVar17;
    dVar41 = (double)iVar6;
    iVar8 = 0;
    do {
      iVar1 = *(int *)(&DAT_180501610 + (ulonglong)(param_9 / 0xb + iVar8 & 7) * 4);
      dVar42 = (double)iVar1;
      iVar16 = 0x10;
      iVar13 = -1;
      do {
        iVar3 = iVar16;
        if (0 < iVar6) {
          iVar3 = iVar13;
        }
        iVar12 = iVar3;
        if (iVar17 == 0) {
          iVar12 = iVar1;
        }
        iVar14 = iVar1;
        if (iVar17 == 0) {
          iVar14 = iVar3;
        }
        lVar10 = (longlong)iVar12 + (ulonglong)*param_4;
        lVar7 = (longlong)iVar14 + (ulonglong)param_4[1];
        iVar12 = param_4[5] * param_8 + param_4[2];
        uVar15 = (ushort)((ushort)param_4[6] >> ((char)param_8 * '\x04' & 0x1fU)) & 0xf;
        if (3 < param_8) {
          uVar15 = 0;
        }
        cVar4 = FUN_18010d670(param_1,param_2,param_3,param_4,param_8,lVar10,lVar7,
                              uVar15 + 5 + iVar12);
        uVar43 = (undefined4)((ulonglong)lVar10 >> 0x20);
        uVar44 = (undefined4)((ulonglong)lVar7 >> 0x20);
        if (cVar4 != '\0') {
          local_118 = auVar29._0_16_;
          lStack_150 = auVar29._3_8_;
          uStack_148 = auVar29._11_4_;
          local_160 = auVar29._0_8_;
          uStack_158 = auVar29._8_5_;
          uStack_153 = auVar29._13_3_;
          local_140 = 0x3f800000;
          local_13c = 0xff00;
          auStack_128 = auVar29._4_12_;
          auStack_138 = auVar29._0_12_;
          local_12c = auVar29._12_4_;
          local_11c = 1;
          local_168[0] = param_10;
          bStack_144 = (byte)uVar5 & 3;
          FUN_180113c80(local_168,&local_184);
          auVar37 = auVar38._0_16_;
          auVar35 = auVar36._0_16_;
          auVar33 = auVar34._0_16_;
          auVar28 = auVar29._0_16_;
          fVar18 = local_184;
          if (iVar17 != 0) {
            fVar18 = local_180;
          }
          auVar2 = vroundss_avx(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18),10);
          dVar20 = 0.0;
          if (((longlong)auVar2._0_4_ & 1U) != 0) {
            dVar20 = dVar30;
          }
          fVar18 = local_180;
          if (iVar17 != 0) {
            fVar18 = local_184;
          }
          dVar24 = dVar41 * ((double)fVar18 * dVar30 + dVar30) + (double)iVar3 + dVar30;
          dVar19 = dVar42 + dVar20;
          if (iVar17 != 0) {
            dVar19 = dVar24;
            dVar24 = dVar42 + dVar20;
          }
          dVar20 = dVar31 * (dVar24 + (double)param_4[1]);
          uVar11 = (ulonglong)dVar20;
          lStack_150 = (ulonglong)(iVar12 + uVar15 + 1) << 0x20;
          dVar24 = dVar31 * (dVar19 + (double)*param_4);
          local_160 = (ulonglong)dVar24;
          uVar11 = (longlong)uVar11 >> 0x3f & (longlong)(dVar20 - dVar32) | uVar11;
          local_160 = (longlong)(dVar24 - dVar32) & (longlong)local_160 >> 0x3f | local_160;
          uStack_158 = (undefined5)uVar11;
          uStack_153 = (undefined3)(uVar11 >> 0x28);
          if ((param_8 == 0) && ((byte)(*(char *)((longlong)param_4 + 0x6a) - 7U) < 3)) {
            FUN_180113c80(local_168,local_178);
            auVar21._8_5_ = uStack_158;
            auVar21._0_8_ = local_160;
            auVar21._13_3_ = uStack_153;
            auVar2 = vpblendd_avx2(auVar21,auVar28,10);
            auVar2 = vpor_avx(auVar33,auVar2);
            auVar21 = vpsrlq_avx(auVar21,0x20);
            auVar21 = vpor_avx(auVar35,auVar21);
            auVar21 = vsubpd_avx(auVar21,auVar37);
            dVar20 = dVar39 * (auVar2._0_8_ + auVar21._0_8_);
            dVar24 = dVar40 * (auVar2._8_8_ + auVar21._8_8_);
            auVar2._8_8_ = 0;
            auVar2._0_8_ = local_178[0];
            auVar2 = vcvtps2pd_avx(auVar2);
            auVar23._0_8_ =
                 (double)((ulonglong)auVar2._0_8_ ^ DAT_1804fb718) * DAT_1804fb5c8 + dVar20 +
                 _DAT_180502040;
            auVar23._8_8_ =
                 (double)((ulonglong)auVar2._8_8_ ^ DAT_1804fb718) * DAT_1804fb5c8 + dVar24 +
                 _UNK_180502048;
            auVar23._16_8_ = auVar2._0_8_ * DAT_1804fb5c8 + dVar20 + _UNK_180502050;
            auVar23._24_8_ = auVar2._8_8_ * DAT_1804fb5c8 + dVar24 + _UNK_180502058;
            auVar23 = vroundpd_avx(auVar23,9);
            auVar2 = vshufpd_avx(auVar23._0_16_,auVar23._0_16_,1);
            auVar25._8_8_ = 0;
            auVar25._0_8_ = (longlong)auVar23._0_8_;
            auVar26._8_8_ = 0;
            auVar26._0_8_ = (longlong)auVar2._0_8_;
            local_108 = vpunpcklqdq_avx(auVar25,auVar26);
            auVar2 = vshufpd_avx(auVar23._16_16_,auVar23._16_16_,1);
            auVar22._8_8_ = 0;
            auVar22._0_8_ = (longlong)auVar2._0_8_;
            auVar27._8_8_ = 0;
            auVar27._0_8_ = (longlong)auVar23._16_8_;
            local_f8 = vpunpcklqdq_avx(auVar27,auVar22);
            auVar29 = ZEXT1664(auVar28);
            auVar34 = ZEXT1664(auVar33);
            auVar36 = ZEXT1664(auVar35);
            auVar38 = ZEXT1664(auVar37);
            cVar4 = FUN_18010cda0(param_1,param_2,param_3,param_4,local_108);
            if (cVar4 == '\0') goto LAB_18010c599;
          }
          cVar4 = FUN_18010da10(param_1,param_2,param_3,param_4,param_5,CONCAT44(uVar43,param_6),
                                CONCAT44(uVar44,param_7),param_8,local_168);
          if (cVar4 != '\0') {
            return 1;
          }
        }
LAB_18010c599:
        iVar16 = iVar16 + -1;
        iVar13 = iVar13 + 1;
      } while (iVar16 != -2);
      iVar8 = iVar8 + 1;
    } while (iVar8 != 8);
    iVar9 = iVar9 + 1;
    if (iVar9 == 4) {
      return 0;
    }
  } while( true );
}


