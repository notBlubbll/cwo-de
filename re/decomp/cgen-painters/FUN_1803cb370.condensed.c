// FUN_1803cb370 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
void FUN_1803cb370(longlong param_1,uint param_2,uint param_3,uint param_4,undefined8 *param_5,
                  float *param_6,char param_7,int param_8)

{
  ulonglong *puVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  float fVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined1 uVar14;
  uint uVar15;
  undefined1 uVar16;
  uint uVar17;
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
  float fVar28;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined2 uVar36;
  float fVar37;
  float fVar44;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar45 [16];
  float fVar47;
  float fVar48;
  undefined1 auVar46 [16];
  
  fVar5 = DAT_1804fb6e8;
  if (param_7 == '\x01') {
    uVar36 = 0;
    if ((int)(param_3 | param_2 | param_4) < 0) {
LAB_1803cbba4:
      uVar12 = 0;
    }
    else if ((int)param_2 < *(int *)(param_1 + 4)) {
      if ((*(int *)(param_1 + 8) <= (int)param_3) || (*(int *)(param_1 + 0xc) <= (int)param_4))
      goto LAB_1803cbba4;
      lVar6 = (ulonglong)
              ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2) * 3;
      fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
      auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
      auVar19 = vcvtdq2ps_avx(auVar19);
      fVar28 = auVar19._0_4_ * DAT_1804fe760;
      fVar33 = auVar19._4_4_ * DAT_1804fe760;
      fVar34 = auVar19._8_4_ * DAT_1804fe760;
      fVar35 = auVar19._12_4_ * DAT_1804fe760;
      auVar19._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
      auVar19._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
      auVar19._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
      auVar19._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
      auVar19 = vpackusdw_avx(auVar19,auVar19);
      auVar19 = vpackuswb_avx(auVar19,auVar19);
      uVar36 = auVar19._0_2_;
      uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
    }
    else {
      uVar12 = 0;
    }
    if (-1 < (int)(param_3 | param_2 | param_4 + 1)) {
      if ((((int)param_2 < *(int *)(param_1 + 4)) && ((int)param_3 < *(int *)(param_1 + 8))) &&
         ((int)(param_4 + 1) < *(int *)(param_1 + 0xc))) {
        uVar15 = (*(int *)(param_1 + 8) * (param_4 + 1) + param_3) * *(int *)(param_1 + 4) + param_2
        ;
        lVar6 = (ulonglong)uVar15 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
        *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
        if (0x1ffff < uVar15) goto LAB_1803cc94b;
        bVar4 = (byte)uVar15 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
    }
    uVar7 = param_4 + 1;
    uVar15 = param_2 + 1;
    if (-1 < (int)(uVar7 | param_3 | uVar15)) {
      uVar36 = 0;
      if ((int)uVar15 < *(int *)(param_1 + 4)) {
        uVar12 = 0;
        if (((int)param_3 < *(int *)(param_1 + 8)) &&
           (uVar12 = 0, (int)uVar7 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * uVar7 + param_3) * *(int *)(param_1 + 4) + uVar15) * 3;
          fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar28 = auVar19._0_4_ * DAT_1804fe760;
          fVar33 = auVar19._4_4_ * DAT_1804fe760;
          fVar34 = auVar19._8_4_ * DAT_1804fe760;
          fVar35 = auVar19._12_4_ * DAT_1804fe760;
          auVar23._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar23._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar23._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar23._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar19 = vpackusdw_avx(auVar23,auVar23);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
        }
        iVar2 = *(int *)(param_1 + 4);
      }
      else {
        uVar12 = 0;
        iVar2 = *(int *)(param_1 + 4);
        uVar36 = 0;
      }
      if ((((int)uVar15 < iVar2) && ((int)param_3 < *(int *)(param_1 + 8))) &&
         ((int)uVar7 < *(int *)(param_1 + 0xc))) {
        uVar8 = (*(int *)(param_1 + 8) * uVar7 + param_3) * iVar2 + uVar15;
        lVar6 = (ulonglong)uVar8 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
        *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
        if (0x1ffff < uVar8) goto LAB_1803cc94b;
        bVar4 = (byte)uVar8 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
    }
    uVar8 = param_2 - 1;
    if (-1 < (int)(uVar7 | param_3 | uVar8)) {
      uVar36 = 0;
      if (*(int *)(param_1 + 4) < (int)param_2) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        if (((int)param_3 < *(int *)(param_1 + 8)) && ((int)uVar7 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * uVar7 + param_3) * *(int *)(param_1 + 4) + uVar8) * 3;
          fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar28 = auVar19._0_4_ * DAT_1804fe760;
          fVar33 = auVar19._4_4_ * DAT_1804fe760;
          fVar34 = auVar19._8_4_ * DAT_1804fe760;
          fVar35 = auVar19._12_4_ * DAT_1804fe760;
          auVar25._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar25._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar25._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar25._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar19 = vpackusdw_avx(auVar25,auVar25);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
        }
      }
      if ((((int)param_2 <= *(int *)(param_1 + 4)) && ((int)param_3 < *(int *)(param_1 + 8))) &&
         ((int)uVar7 < *(int *)(param_1 + 0xc))) {
        uVar7 = (*(int *)(param_1 + 8) * uVar7 + param_3) * *(int *)(param_1 + 4) + uVar8;
        lVar6 = (ulonglong)uVar7 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
        *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
        if (0x1ffff < uVar7) goto LAB_1803cc94b;
        bVar4 = (byte)uVar7 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
    }
    if (-1 < (int)(param_3 | uVar15 | param_4)) {
      uVar36 = 0;
      if ((int)uVar15 < *(int *)(param_1 + 4)) {
        uVar12 = 0;
        if (((int)param_3 < *(int *)(param_1 + 8)) &&
           (uVar12 = 0, (int)param_4 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar15) * 3
          ;
          fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar28 = auVar19._0_4_ * DAT_1804fe760;
          fVar33 = auVar19._4_4_ * DAT_1804fe760;
          fVar34 = auVar19._8_4_ * DAT_1804fe760;
          fVar35 = auVar19._12_4_ * DAT_1804fe760;
          auVar26._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar26._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar26._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar26._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar19 = vpackusdw_avx(auVar26,auVar26);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
        }
        iVar2 = *(int *)(param_1 + 4);
      }
      else {
        uVar12 = 0;
        iVar2 = *(int *)(param_1 + 4);
        uVar36 = 0;
      }
      if ((((int)uVar15 < iVar2) && ((int)param_3 < *(int *)(param_1 + 8))) &&
         ((int)param_4 < *(int *)(param_1 + 0xc))) {
        uVar15 = (*(int *)(param_1 + 8) * param_4 + param_3) * iVar2 + uVar15;
        lVar6 = (ulonglong)uVar15 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
        *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
        if (0x1ffff < uVar15) goto LAB_1803cc94b;
        bVar4 = (byte)uVar15 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
    }
    if ((int)(param_3 | uVar8 | param_4) < 0) {
      return;
    }
    uVar36 = 0;
    if (*(int *)(param_1 + 4) < (int)param_2) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      if (((int)param_3 < *(int *)(param_1 + 8)) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
        lVar6 = (ulonglong)
                ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar8) * 3;
        fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
        auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
        auVar19 = vcvtdq2ps_avx(auVar19);
        fVar28 = auVar19._0_4_ * DAT_1804fe760;
        fVar33 = auVar19._4_4_ * DAT_1804fe760;
        fVar34 = auVar19._8_4_ * DAT_1804fe760;
        fVar35 = auVar19._12_4_ * DAT_1804fe760;
        auVar27._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar27._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar27._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar27._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar19 = vpackusdw_avx(auVar27,auVar27);
        auVar19 = vpackuswb_avx(auVar19,auVar19);
        uVar36 = auVar19._0_2_;
        uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
      }
    }
    if (*(int *)(param_1 + 4) < (int)param_2) {
      return;
    }
    if (*(int *)(param_1 + 8) <= (int)param_3) {
      return;
    }
    if (*(int *)(param_1 + 0xc) <= (int)param_4) {
      return;
    }
    uVar11 = (ulonglong)
             ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar8);
    lVar6 = uVar11 * 3;
    *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
    *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
    *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
  }
  else if (param_7 == '\x05') {
    if (-1 < (int)(param_4 | param_3 | param_2)) {
      uVar36 = 0;
      if ((int)param_2 < *(int *)(param_1 + 4)) {
        uVar12 = 0;
        if (((int)param_3 < *(int *)(param_1 + 8)) &&
           (uVar12 = 0, (int)param_4 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2) *
                  3;
          fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar28 = auVar19._0_4_ * DAT_1804fe760;
          fVar33 = auVar19._4_4_ * DAT_1804fe760;
          fVar34 = auVar19._8_4_ * DAT_1804fe760;
          fVar35 = auVar19._12_4_ * DAT_1804fe760;
          auVar18._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar18._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar18._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar18._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar19 = vpackusdw_avx(auVar18,auVar18);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
        }
        iVar2 = *(int *)(param_1 + 4);
      }
      else {
        uVar12 = 0;
        iVar2 = *(int *)(param_1 + 4);
        uVar36 = 0;
      }
      if ((((int)param_2 < iVar2) && ((int)param_3 < *(int *)(param_1 + 8))) &&
         ((int)param_4 < *(int *)(param_1 + 0xc))) {
        uVar15 = (*(int *)(param_1 + 8) * param_4 + param_3) * iVar2 + param_2;
        lVar6 = (ulonglong)uVar15 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
        *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
        if (0x1ffff < uVar15) goto LAB_1803cc94b;
        bVar4 = (byte)uVar15 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
    }
    uVar15 = param_2 + 1;
    if (-1 < (int)(uVar15 | param_3 | param_4)) {
      uVar36 = 0;
      if ((int)uVar15 < *(int *)(param_1 + 4)) {
        uVar12 = 0;
        if (((int)param_3 < *(int *)(param_1 + 8)) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar15) * 3
          ;
          fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar28 = auVar19._0_4_ * DAT_1804fe760;
          fVar33 = auVar19._4_4_ * DAT_1804fe760;
          fVar34 = auVar19._8_4_ * DAT_1804fe760;
          fVar35 = auVar19._12_4_ * DAT_1804fe760;
          auVar22._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar22._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar22._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar22._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
          auVar19 = vpackusdw_avx(auVar22,auVar22);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
        }
        iVar2 = *(int *)(param_1 + 4);
      }
      else {
        uVar12 = 0;
        iVar2 = *(int *)(param_1 + 4);
        uVar36 = 0;
      }
      if ((((int)uVar15 < iVar2) && ((int)param_3 < *(int *)(param_1 + 8))) &&
         ((int)param_4 < *(int *)(param_1 + 0xc))) {
        uVar15 = (*(int *)(param_1 + 8) * param_4 + param_3) * iVar2 + uVar15;
        lVar6 = (ulonglong)uVar15 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
        *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
        if (0x1ffff < uVar15) goto LAB_1803cc94b;
        bVar4 = (byte)uVar15 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
    }
    uVar15 = param_2 - 1;
    if ((int)(uVar15 | param_3 | param_4) < 0) {
      return;
    }
    uVar36 = 0;
    if (*(int *)(param_1 + 4) < (int)param_2) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      if (((int)param_3 < *(int *)(param_1 + 8)) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
        lVar6 = (ulonglong)
                ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar15) * 3;
        fVar5 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fe760;
        auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
        auVar19 = vcvtdq2ps_avx(auVar19);
        fVar28 = auVar19._0_4_ * DAT_1804fe760;
        fVar33 = auVar19._4_4_ * DAT_1804fe760;
        fVar34 = auVar19._8_4_ * DAT_1804fe760;
        fVar35 = auVar19._12_4_ * DAT_1804fe760;
        auVar24._0_4_ = (int)((fVar28 + fVar28 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar24._4_4_ = (int)((fVar33 + fVar33 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar24._8_4_ = (int)((fVar34 + fVar34 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar24._12_4_ = (int)((fVar35 + fVar35 + DAT_1804fbfd4) * DAT_1804fb6e8);
        auVar19 = vpackusdw_avx(auVar24,auVar24);
        auVar19 = vpackuswb_avx(auVar19,auVar19);
        uVar36 = auVar19._0_2_;
        uVar12 = (undefined1)(int)((fVar5 + fVar5 + DAT_1804fbfd4) * DAT_1804fb6e8);
      }
    }
    if (*(int *)(param_1 + 4) < (int)param_2) {
      return;
    }
    if (*(int *)(param_1 + 8) <= (int)param_3) {
      return;
    }
    if (*(int *)(param_1 + 0xc) <= (int)param_4) {
      return;
    }
    uVar11 = (ulonglong)
             ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar15);
    lVar6 = uVar11 * 3;
    *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
    *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
    *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
  }
  else {
    auVar38._0_4_ = (float)*param_5 * DAT_1804fb6e8;
    auVar38._4_4_ = (float)((ulonglong)*param_5 >> 0x20) * DAT_1804fb6e8;
    auVar38._8_4_ = DAT_1804fb6e8 * 0.0;
    auVar38._12_4_ = DAT_1804fb6e8 * 0.0;
    fVar28 = *(float *)(param_5 + 1) * DAT_1804fb6e8;
    if (param_8 == 0) {
      if ((((-1 < (int)(param_4 | param_3 | param_2)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
          ((int)param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
        auVar19 = vmovshdup_avx(auVar38);
        uVar15 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2;
        lVar6 = (ulonglong)uVar15 * 3;
        *(char *)(param_1 + 0x10 + lVar6) = (char)(int)auVar38._0_4_;
        *(char *)(param_1 + 0x11 + lVar6) = (char)(int)auVar19._0_4_;
        *(char *)(param_1 + 0x12 + lVar6) = (char)(int)fVar28;
        if (0x1ffff < uVar15) goto LAB_1803cc94b;
        bVar4 = (byte)uVar15 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      }
      fVar5 = DAT_1804fb6e8;
      uVar16 = (undefined1)(int)(DAT_1804fb6e8 * *param_6);
      uVar12 = (undefined1)(int)(DAT_1804fb6e8 * param_6[1]);
      uVar14 = (undefined1)(int)(DAT_1804fb6e8 * param_6[2]);
      if (((-1 < (int)(param_2 - 1 | param_3 | param_4)) && ((int)param_2 <= *(int *)(param_1 + 4)))
         && (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
        uVar15 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + (param_2 - 1)
        ;
        lVar6 = (ulonglong)uVar15 * 3;
        *(undefined1 *)(param_1 + 0x10 + lVar6) = uVar16;
        *(undefined1 *)(param_1 + 0x11 + lVar6) = uVar12;
        *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar14;
        if (0x1ffff < uVar15) goto LAB_1803cc94b;
        bVar4 = (byte)uVar15 & 0x3f;
        puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
        *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        uVar16 = (undefined1)(int)(fVar5 * *param_6);
        uVar12 = (undefined1)(int)(fVar5 * param_6[1]);
        uVar14 = (undefined1)(int)(fVar5 * param_6[2]);
      }
      param_2 = param_2 + 1;
      if ((int)(param_2 | param_3 | param_4) < 0) {
        return;
      }
      if (*(int *)(param_1 + 4) <= (int)param_2) {
        return;
      }
      if (*(int *)(param_1 + 8) <= (int)param_3) {
        return;
      }
      if (*(int *)(param_1 + 0xc) <= (int)param_4) {
        return;
      }
      uVar11 = (ulonglong)
               ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2);
      lVar6 = uVar11 * 3;
      *(undefined1 *)(param_1 + 0x10 + lVar6) = uVar16;
      *(undefined1 *)(param_1 + 0x11 + lVar6) = uVar12;
      *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar14;
    }
    else {
      auVar19 = vmovshdup_avx(auVar38);
      if (param_8 == 2) {
        uVar15 = param_3 | param_2;
        if ((((-1 < (int)(uVar15 | param_4)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
            ((int)param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
          fVar33 = auVar19._0_4_ * DAT_1804fb6e8;
          fVar28 = fVar28 * DAT_1804fb6e8;
          uVar7 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2;
          lVar6 = (ulonglong)uVar7 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)(auVar38._0_4_ * DAT_1804fb6e8);
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)fVar33;
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)fVar28;
          if (0x1ffff < uVar7) goto LAB_1803cc94b;
          bVar4 = (byte)uVar7 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar38._0_4_ = (float)*param_5 * fVar5;
          auVar38._4_4_ = (float)((ulonglong)*param_5 >> 0x20) * fVar5;
          auVar38._8_4_ = fVar5 * 0.0;
          auVar38._12_4_ = fVar5 * 0.0;
          fVar28 = *(float *)(param_5 + 1) * DAT_1804fb6e8;
        }
        uVar7 = param_4 + 1;
        auVar39._0_4_ = (int)auVar38._0_4_;
        auVar39._4_4_ = (int)auVar38._4_4_;
        auVar39._8_4_ = (int)auVar38._8_4_;
        auVar39._12_4_ = (int)auVar38._12_4_;
        auVar19 = vpackusdw_avx(auVar39,auVar39);
        auVar19 = vpackuswb_avx(auVar19,auVar19);
        uVar36 = auVar19._0_2_;
        uVar12 = (undefined1)(int)fVar28;
        if (((-1 < (int)(uVar7 | uVar15)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar7 < *(int *)(param_1 + 0xc))))) {
          uVar8 = (*(int *)(param_1 + 8) * uVar7 + param_3) * *(int *)(param_1 + 4) + param_2;
          lVar6 = (ulonglong)uVar8 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = auVar19[0];
          *(char *)(param_1 + 0x11 + lVar6) = auVar19[1];
          *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
          if (0x1ffff < uVar8) goto LAB_1803cc94b;
          bVar4 = (byte)uVar8 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar40._0_4_ = (int)((float)*param_5 * fVar5);
          auVar40._4_4_ = (int)((float)((ulonglong)*param_5 >> 0x20) * fVar5);
          auVar40._8_4_ = (int)(fVar5 * 0.0);
          auVar40._12_4_ = (int)(fVar5 * 0.0);
          auVar19 = vpackusdw_avx(auVar40,auVar40);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)(*(float *)(param_5 + 1) * DAT_1804fb6e8);
        }
        uVar8 = param_4 + 2;
        if (((-1 < (int)(uVar15 | uVar8)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar8 < *(int *)(param_1 + 0xc))))) {
          uVar15 = (*(int *)(param_1 + 8) * uVar8 + param_3) * *(int *)(param_1 + 4) + param_2;
          lVar6 = (ulonglong)uVar15 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
          *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
          *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
          if (0x1ffff < uVar15) goto LAB_1803cc94b;
          bVar4 = (byte)uVar15 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
        uVar15 = param_2 - 1;
        uVar13 = param_3 | uVar15;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar47 = 0.0;
        fVar48 = 0.0;
        fVar33 = 0.0;
        fVar28 = 0.0;
        if ((((-1 < (int)(uVar13 | param_4)) &&
             (fVar28 = fVar33, (int)param_2 <= *(int *)(param_1 + 4))) &&
            ((int)param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar15) * 3
          ;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar34 = auVar19._0_4_ * fVar5;
          fVar35 = auVar19._4_4_ * fVar5;
          fVar47 = auVar19._8_4_ * fVar5;
          fVar48 = auVar19._12_4_ * fVar5;
          fVar28 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fb6e8;
          fVar34 = fVar34 + fVar34;
          fVar35 = fVar35 + fVar35;
          fVar47 = fVar47 + fVar47;
          fVar48 = fVar48 + fVar48;
          fVar28 = fVar28 + fVar28;
        }
        fVar37 = (float)*(undefined8 *)param_6 * fVar5;
        fVar44 = (float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5;
        fVar33 = param_6[2] * DAT_1804fb6e8;
        if (((-1 < (int)(uVar13 | param_4)) && ((int)param_2 <= *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
          auVar41._0_4_ = fVar37 + fVar34;
          auVar41._4_4_ = fVar44 + fVar35;
          auVar41._8_4_ = fVar5 * 0.0 + fVar47;
          auVar41._12_4_ = fVar5 * 0.0 + fVar48;
          auVar19 = vmovshdup_avx(auVar41);
          uVar9 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar15;
          lVar6 = (ulonglong)uVar9 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)(auVar41._0_4_ * fVar5);
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)(auVar19._0_4_ * fVar5);
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)((fVar33 + fVar28) * fVar5);
          if (0x1ffff < uVar9) goto LAB_1803cc94b;
          bVar4 = (byte)uVar9 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar9 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          fVar37 = (float)*(undefined8 *)param_6 * fVar5;
          fVar44 = (float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5;
          fVar33 = param_6[2] * DAT_1804fb6e8;
        }
        uVar9 = param_2 + 1;
        uVar17 = param_3 | uVar9;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar47 = 0.0;
        fVar48 = 0.0;
        fVar28 = 0.0;
        if (((-1 < (int)(uVar17 | param_4)) && ((int)uVar9 < *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar9) * 3;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x10 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar34 = auVar19._0_4_ * fVar5;
          fVar35 = auVar19._4_4_ * fVar5;
          fVar47 = auVar19._8_4_ * fVar5;
          fVar48 = auVar19._12_4_ * fVar5;
          fVar28 = (float)*(byte *)(param_1 + 0x12 + lVar6) * DAT_1804fb6e8;
          fVar34 = fVar34 + fVar34;
          fVar35 = fVar35 + fVar35;
          fVar47 = fVar47 + fVar47;
          fVar48 = fVar48 + fVar48;
          fVar28 = fVar28 + fVar28;
        }
        if ((((-1 < (int)(uVar17 | param_4)) && ((int)uVar9 < *(int *)(param_1 + 4))) &&
            ((int)param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
          auVar42._0_4_ = fVar37 + fVar34;
          auVar42._4_4_ = fVar44 + fVar35;
          auVar42._8_4_ = fVar5 * 0.0 + fVar47;
          auVar42._12_4_ = fVar5 * 0.0 + fVar48;
          auVar19 = vmovshdup_avx(auVar42);
          uVar10 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar9;
          lVar6 = (ulonglong)uVar10 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)(auVar42._0_4_ * fVar5);
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)(auVar19._0_4_ * fVar5);
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)((fVar33 + fVar28) * fVar5);
          if (0x1ffff < uVar10) goto LAB_1803cc94b;
          bVar4 = (byte)uVar10 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          fVar37 = (float)*(undefined8 *)param_6 * fVar5;
          fVar44 = (float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5;
          fVar33 = param_6[2] * DAT_1804fb6e8;
        }
        auVar29._0_4_ = (int)fVar37;
        auVar29._4_4_ = (int)fVar44;
        auVar29._8_4_ = (int)(fVar5 * 0.0);
        auVar29._12_4_ = (int)(fVar5 * 0.0);
        auVar19 = vpackusdw_avx(auVar29,auVar29);
        auVar19 = vpackuswb_avx(auVar19,auVar19);
        uVar36 = auVar19._0_2_;
        uVar12 = (undefined1)(int)fVar33;
        if (((-1 < (int)(uVar7 | uVar13)) && ((int)param_2 <= *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar7 < *(int *)(param_1 + 0xc))))) {
          uVar10 = (*(int *)(param_1 + 8) * uVar7 + param_3) * *(int *)(param_1 + 4) + uVar15;
          lVar6 = (ulonglong)uVar10 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = auVar19[0];
          *(char *)(param_1 + 0x11 + lVar6) = auVar19[1];
          *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
          if (0x1ffff < uVar10) goto LAB_1803cc94b;
          bVar4 = (byte)uVar10 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar10 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar30._0_4_ = (int)((float)*(undefined8 *)param_6 * fVar5);
          auVar30._4_4_ = (int)((float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5);
          auVar30._8_4_ = (int)(fVar5 * 0.0);
          auVar30._12_4_ = (int)(fVar5 * 0.0);
          auVar19 = vpackusdw_avx(auVar30,auVar30);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)(param_6[2] * DAT_1804fb6e8);
        }
        if (((-1 < (int)(uVar7 | uVar17)) && ((int)uVar9 < *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar7 < *(int *)(param_1 + 0xc))))) {
          uVar7 = (*(int *)(param_1 + 8) * uVar7 + param_3) * *(int *)(param_1 + 4) + uVar9;
          lVar6 = (ulonglong)uVar7 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
          *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
          *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
          if (0x1ffff < uVar7) goto LAB_1803cc94b;
          bVar4 = (byte)uVar7 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar31._0_4_ = (int)((float)*(undefined8 *)param_6 * fVar5);
          auVar31._4_4_ = (int)((float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5);
          auVar31._8_4_ = (int)(fVar5 * 0.0);
          auVar31._12_4_ = (int)(fVar5 * 0.0);
          auVar19 = vpackusdw_avx(auVar31,auVar31);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)(param_6[2] * DAT_1804fb6e8);
        }
        if ((((-1 < (int)(uVar13 | uVar8)) && ((int)param_2 <= *(int *)(param_1 + 4))) &&
            ((int)param_3 < *(int *)(param_1 + 8))) && ((int)uVar8 < *(int *)(param_1 + 0xc))) {
          uVar15 = (*(int *)(param_1 + 8) * uVar8 + param_3) * *(int *)(param_1 + 4) + uVar15;
          lVar6 = (ulonglong)uVar15 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
          *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
          *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
          if (0x1ffff < uVar15) goto LAB_1803cc94b;
          bVar4 = (byte)uVar15 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar20._0_4_ = (int)((float)*(undefined8 *)param_6 * fVar5);
          auVar20._4_4_ = (int)((float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5);
          auVar20._8_4_ = (int)(fVar5 * 0.0);
          auVar20._12_4_ = (int)(fVar5 * 0.0);
          auVar19 = vpackusdw_avx(auVar20,auVar20);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)(param_6[2] * DAT_1804fb6e8);
        }
        if ((int)(uVar17 | uVar8) < 0) {
          return;
        }
        if (*(int *)(param_1 + 4) <= (int)uVar9) {
          return;
        }
        if (*(int *)(param_1 + 8) <= (int)param_3) {
          return;
        }
        if (*(int *)(param_1 + 0xc) <= (int)uVar8) {
          return;
        }
        uVar9 = (*(int *)(param_1 + 8) * uVar8 + param_3) * *(int *)(param_1 + 4) + uVar9;
      }
      else {
        if (((-1 < (int)(param_3 | param_2 | param_4)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
          fVar33 = auVar19._0_4_ * DAT_1804fb6e8;
          fVar28 = fVar28 * DAT_1804fb6e8;
          uVar15 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + param_2;
          lVar6 = (ulonglong)uVar15 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)(auVar38._0_4_ * DAT_1804fb6e8);
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)fVar33;
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)fVar28;
          if (0x1ffff < uVar15) goto LAB_1803cc94b;
          bVar4 = (byte)uVar15 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar15 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar38._0_4_ = (float)*param_5 * fVar5;
          auVar38._4_4_ = (float)((ulonglong)*param_5 >> 0x20) * fVar5;
          auVar38._8_4_ = fVar5 * 0.0;
          auVar38._12_4_ = fVar5 * 0.0;
          fVar28 = *(float *)(param_5 + 1) * DAT_1804fb6e8;
        }
        uVar15 = param_4 + 1;
        if ((((-1 < (int)(param_3 | param_2 | uVar15)) && ((int)param_2 < *(int *)(param_1 + 4))) &&
            ((int)param_3 < *(int *)(param_1 + 8))) && ((int)uVar15 < *(int *)(param_1 + 0xc))) {
          auVar19 = vmovshdup_avx(auVar38);
          uVar7 = (*(int *)(param_1 + 8) * uVar15 + param_3) * *(int *)(param_1 + 4) + param_2;
          lVar6 = (ulonglong)uVar7 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)auVar38._0_4_;
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)auVar19._0_4_;
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)fVar28;
          if (0x1ffff < uVar7) goto LAB_1803cc94b;
          bVar4 = (byte)uVar7 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
        uVar8 = param_2 - 1;
        uVar7 = param_3 | uVar8 | param_4;
        auVar46 = SUB6416(ZEXT864(0),0);
        fVar28 = 0.0;
        if (((-1 < (int)uVar7) && ((int)param_2 <= *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar8) * 3;
          fVar28 = (float)*(byte *)(param_1 + 0x10 + lVar6) * DAT_1804fb6e8;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x11 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar33 = auVar19._0_4_ * fVar5;
          fVar34 = auVar19._4_4_ * fVar5;
          fVar35 = auVar19._8_4_ * fVar5;
          fVar47 = auVar19._12_4_ * fVar5;
          fVar28 = fVar28 + fVar28;
          auVar46._0_4_ = fVar33 + fVar33;
          auVar46._4_4_ = fVar34 + fVar34;
          auVar46._8_4_ = fVar35 + fVar35;
          auVar46._12_4_ = fVar47 + fVar47;
        }
        auVar43._0_4_ = (float)*(undefined8 *)param_6 * fVar5;
        auVar43._4_4_ = (float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5;
        auVar43._8_4_ = fVar5 * 0.0;
        auVar43._12_4_ = fVar5 * 0.0;
        fVar33 = param_6[2] * DAT_1804fb6e8;
        if (((-1 < (int)uVar7) && ((int)param_2 <= *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
          auVar19 = vmovshdup_avx(auVar43);
          auVar23 = vmovshdup_avx(auVar46);
          uVar7 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar8;
          lVar6 = (ulonglong)uVar7 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)((auVar43._0_4_ + fVar28) * fVar5);
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)((auVar19._0_4_ + auVar46._0_4_) * fVar5);
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)((fVar33 + auVar23._0_4_) * fVar5);
          if (0x1ffff < uVar7) goto LAB_1803cc94b;
          bVar4 = (byte)uVar7 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar43._0_4_ = (float)*(undefined8 *)param_6 * fVar5;
          auVar43._4_4_ = (float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5;
          auVar43._8_4_ = fVar5 * 0.0;
          auVar43._12_4_ = fVar5 * 0.0;
          fVar33 = param_6[2] * DAT_1804fb6e8;
        }
        uVar9 = param_2 + 1;
        uVar7 = param_3 | uVar9 | param_4;
        auVar45 = ZEXT416(0) << 0x20;
        fVar28 = 0.0;
        if ((((-1 < (int)uVar7) && ((int)uVar9 < *(int *)(param_1 + 4))) &&
            ((int)param_3 < *(int *)(param_1 + 8))) && ((int)param_4 < *(int *)(param_1 + 0xc))) {
          lVar6 = (ulonglong)
                  ((*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar9) * 3;
          fVar28 = (float)*(byte *)(param_1 + 0x10 + lVar6) * DAT_1804fb6e8;
          auVar19 = vpmovzxbd_avx(ZEXT216(*(ushort *)(param_1 + 0x11 + lVar6)));
          auVar19 = vcvtdq2ps_avx(auVar19);
          fVar34 = auVar19._0_4_ * fVar5;
          fVar35 = auVar19._4_4_ * fVar5;
          fVar47 = auVar19._8_4_ * fVar5;
          fVar48 = auVar19._12_4_ * fVar5;
          fVar28 = fVar28 + fVar28;
          auVar45._0_4_ = fVar34 + fVar34;
          auVar45._4_4_ = fVar35 + fVar35;
          auVar45._8_4_ = fVar47 + fVar47;
          auVar45._12_4_ = fVar48 + fVar48;
        }
        if (((-1 < (int)uVar7) && ((int)uVar9 < *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)param_4 < *(int *)(param_1 + 0xc))))) {
          auVar19 = vmovshdup_avx(auVar43);
          auVar23 = vmovshdup_avx(auVar45);
          uVar7 = (*(int *)(param_1 + 8) * param_4 + param_3) * *(int *)(param_1 + 4) + uVar9;
          lVar6 = (ulonglong)uVar7 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = (char)(int)((auVar43._0_4_ + fVar28) * fVar5);
          *(char *)(param_1 + 0x11 + lVar6) = (char)(int)((auVar19._0_4_ + auVar45._0_4_) * fVar5);
          *(char *)(param_1 + 0x12 + lVar6) = (char)(int)((fVar33 + auVar23._0_4_) * fVar5);
          if (0x1ffff < uVar7) goto LAB_1803cc94b;
          bVar4 = (byte)uVar7 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar7 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar43._0_4_ = (float)*(undefined8 *)param_6 * fVar5;
          auVar43._4_4_ = (float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5;
          auVar43._8_4_ = fVar5 * 0.0;
          auVar43._12_4_ = fVar5 * 0.0;
          fVar33 = param_6[2] * DAT_1804fb6e8;
        }
        auVar32._0_4_ = (int)auVar43._0_4_;
        auVar32._4_4_ = (int)auVar43._4_4_;
        auVar32._8_4_ = (int)auVar43._8_4_;
        auVar32._12_4_ = (int)auVar43._12_4_;
        auVar19 = vpackusdw_avx(auVar32,auVar32);
        auVar19 = vpackuswb_avx(auVar19,auVar19);
        uVar36 = auVar19._0_2_;
        uVar12 = (undefined1)(int)fVar33;
        if (((-1 < (int)(param_3 | uVar8 | uVar15)) && ((int)param_2 <= *(int *)(param_1 + 4))) &&
           (((int)param_3 < *(int *)(param_1 + 8) && ((int)uVar15 < *(int *)(param_1 + 0xc))))) {
          uVar8 = (*(int *)(param_1 + 8) * uVar15 + param_3) * *(int *)(param_1 + 4) + uVar8;
          lVar6 = (ulonglong)uVar8 * 3;
          *(char *)(param_1 + 0x10 + lVar6) = auVar19[0];
          *(char *)(param_1 + 0x11 + lVar6) = auVar19[1];
          *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
          if (0x1ffff < uVar8) goto LAB_1803cc94b;
          bVar4 = (byte)uVar8 & 0x3f;
          puVar1 = (ulonglong *)(param_1 + 0x60010 + (ulonglong)(uVar8 >> 6) * 8);
          *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
          auVar21._0_4_ = (int)((float)*(undefined8 *)param_6 * fVar5);
          auVar21._4_4_ = (int)((float)((ulonglong)*(undefined8 *)param_6 >> 0x20) * fVar5);
          auVar21._8_4_ = (int)(fVar5 * 0.0);
          auVar21._12_4_ = (int)(fVar5 * 0.0);
          auVar19 = vpackusdw_avx(auVar21,auVar21);
          auVar19 = vpackuswb_avx(auVar19,auVar19);
          uVar36 = auVar19._0_2_;
          uVar12 = (undefined1)(int)(param_6[2] * DAT_1804fb6e8);
        }
        if ((int)(param_3 | uVar9 | uVar15) < 0) {
          return;
        }
        if (*(int *)(param_1 + 4) <= (int)uVar9) {
          return;
        }
        if (*(int *)(param_1 + 8) <= (int)param_3) {
          return;
        }
        if (*(int *)(param_1 + 0xc) <= (int)uVar15) {
          return;
        }
        uVar9 = (*(int *)(param_1 + 8) * uVar15 + param_3) * *(int *)(param_1 + 4) + uVar9;
      }
      uVar11 = (ulonglong)uVar9;
      lVar6 = uVar11 * 3;
      *(char *)(param_1 + 0x10 + lVar6) = (char)uVar36;
      *(char *)(param_1 + 0x11 + lVar6) = (char)((ushort)uVar36 >> 8);
      *(undefined1 *)(param_1 + 0x12 + lVar6) = uVar12;
    }
  }
  if ((uint)uVar11 < 0x20000) {
    bVar4 = (byte)uVar11 & 0x3f;
    puVar1 = (ulonglong *)(param_1 + 0x60010 + (uVar11 >> 6) * 8);
    *puVar1 = *puVar1 & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
    return;
  }
LAB_1803cc94b:
  FUN_18013ae60();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}
