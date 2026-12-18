=== FUN_18025c940 @ 18025c940  (size 2180) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18025c940(undefined8 *param_1)

{
  undefined8 *_Dst;
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  byte bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  basic_ostream<char,std::char_traits<char>_> *pbVar16;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar17;
  uint uVar18;
  undefined8 *_Dst_00;
  byte bVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  byte bVar30;
  uint uVar31;
  ulonglong uVar32;
  uint uVar33;
  longlong lVar34;
  uint uVar35;
  uint uVar36;
  byte bVar37;
  ulonglong uVar38;
  uint uVar39;
  uint uVar40;
  undefined1 auVar41 [16];
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar42;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar43;
  uint local_d4;
  undefined8 local_50;
  undefined4 local_48;

  uVar42 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar43 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  uVar12 = _UNK_1804fc534;
  uVar11 = _UNK_1804fc52c;
  uVar10 = _UNK_1804fc524;
  param_1[6] = _DAT_1804fc51c;
  param_1[7] = uVar10;
  param_1[8] = uVar11;
  param_1[9] = uVar12;
  uVar12 = _UNK_1804fc554;
  uVar11 = _UNK_1804fc54c;
  uVar10 = _UNK_1804fc544;
  param_1[10] = _DAT_1804fc53c;
  param_1[0xb] = uVar10;
  param_1[0xc] = uVar11;
  param_1[0xd] = uVar12;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  _Dst_00 = param_1 + 0x10;
  memset(_Dst_00,0,0x60000);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0xc828,0,0x60000);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = plasma::character_slot_widget::vftable;
  *(undefined1 (*) [32])(param_1 + 0x19049) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x1904d) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(param_1 + 0x19048) = 2;
  uVar10 = _UNK_1804fc6b8;
  param_1[0x19051] = _DAT_1804fc6b0;
  param_1[0x19052] = uVar10;
  param_1[0x19053] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x19054) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0xc82a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc82ac) = 0xffffffffffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc82b4) = ZEXT816(0) << 0x20;
  *(undefined8 *)((longlong)param_1 + 0xc82c1) = 0;
  uVar10 = _UNK_1804fc6c8;
  param_1[0xe] = _DAT_1804fc6c0;
  param_1[0xf] = uVar10;
  _Dst = param_1 + 0xc010;
  memset(_Dst,0,0x4000);
  uVar10 = _UNK_1804fc6d8;
  param_1[0xc826] = _DAT_1804fc6d0;
  param_1[0xc827] = uVar10;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar42,100),CONCAT44(uVar43,200));
  FUN_180307c60(param_1);
  uVar14 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                         &DAT_18071c610);
  if (DAT_18071c7c0 <= uVar14) {
    pbVar16 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar17 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar16,uVar14);
    cVar13 = std::basic_ios<char,std::char_traits<char>_>::widen
                       ((basic_ios<char,std::char_traits<char>_> *)
                        (pbVar17 + *(int *)(*(longlong *)pbVar17 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar17,cVar13);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar17);
  }
  *(uint *)((longlong)param_1 + 0xc829c) = uVar14;
  uVar14 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                         &DAT_18071c610);
  if (DAT_18071c7c0 <= uVar14) {
    pbVar16 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar17 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar16,uVar14);
    cVar13 = std::basic_ios<char,std::char_traits<char>_>::widen
                       ((basic_ios<char,std::char_traits<char>_> *)
                        (pbVar17 + *(int *)(*(longlong *)pbVar17 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar17,cVar13);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar17);
  }
  *(uint *)(param_1 + 0x19054) = uVar14;
  *(undefined8 *)((longlong)param_1 + 0xc82a4) = 0;
  uVar14 = *(int *)(param_1 + 0xf) * *(int *)((longlong)param_1 + 0x74) *
           *(int *)((longlong)param_1 + 0x7c);
  if (0 < (int)uVar14) {
    memset(_Dst_00,0,(ulonglong)uVar14 * 3);
  }
  iVar23 = 0;
  memset(_Dst,0,0x4000);
  auVar41._4_4_ = DAT_1804f8190;
  auVar41._0_4_ = DAT_1804f8190;
  auVar41._8_4_ = DAT_1804f8190;
  auVar41._12_4_ = DAT_1804f8190;
  local_50 = vmovlps_avx(auVar41);
  local_48 = 0x42fe0000;
  FUN_180306fe0(param_1,0,0,0,*(undefined4 *)(param_1 + 0x19052),
                *(undefined4 *)((longlong)param_1 + 0xc8294),&local_50);
  iVar5 = *(int *)((longlong)param_1 + 0x74);
  iVar6 = *(int *)(param_1 + 0xf);
  iVar7 = *(int *)((longlong)param_1 + 0x7c);
  local_d4 = iVar6 - 0xc;
  uVar32 = (ulonglong)DAT_1806009ec;
  iVar20 = (iVar6 * 5 + -0xc) * iVar5;
  iVar21 = (iVar6 * 4 + -0xc) * iVar5;
  iVar22 = (iVar6 * 3 + -0xc) * iVar5;
  uVar14 = DAT_1806009f4;
  uVar18 = DAT_1806009f8;
  iVar15 = DAT_1806009f0;
  do {
    iVar24 = 8;
    lVar34 = 0;
    do {
      bVar4 = "EMPTY SLOT"[lVar34];
      if ((iVar15 != 0 && (int)uVar32 != 0) && (uVar18 != 0 && uVar14 != 0)) {
        uVar8 = (ulonglong)(*(uint *)(&DAT_180600dfc + (ulonglong)bVar4 * 4) * uVar14);
        uVar35 = 0;
        iVar15 = (int)(uVar8 / uVar32) * uVar18;
        lVar27 = (ulonglong)(*(uint *)(&DAT_180600dfc + (ulonglong)bVar4 * 4) == (uint)bVar4) * 4;
        fVar1 = *(float *)(&DAT_1804fc6e0 + lVar27);
        fVar2 = *(float *)(&DAT_1804fc6e8 + lVar27);
        fVar3 = *(float *)(&DAT_1804fc6f0 + lVar27);
        uVar33 = iVar20 + iVar24;
        uVar31 = iVar21 + iVar24;
        uVar39 = iVar22 + iVar24;
        uVar25 = 1;
        do {
          if (uVar25 == 0) {
            uVar25 = 0;
          }
          else {
            uVar25 = uVar18;
            if ((int)(uVar35 + iVar24) < iVar5) {
              uVar38 = 0;
              uVar40 = uVar39;
              uVar28 = local_d4;
              uVar29 = uVar31;
              uVar36 = uVar33;
              do {
                uVar14 = *(uint *)(&DAT_1805c09ec +
                                  (ulonglong)
                                  ((iVar15 + (int)uVar38) * DAT_1806009ec +
                                  uVar35 + (int)(uVar8 % uVar32)) * 4);
                if (0xffffff < uVar14) {
                  bVar19 = (byte)(int)(fVar2 * (float)(uVar14 >> 8 & 0xff));
                  bVar30 = (byte)(int)(fVar3 * (float)(uVar14 >> 0x10 & 0xff));
                  bVar37 = (byte)(int)(fVar1 * (float)(uVar14 & 0xff));
                  if (bVar37 < 3) {
                    bVar37 = 2;
                  }
                  if (bVar19 < 3) {
                    bVar19 = 2;
                  }
                  if (bVar30 < 3) {
                    bVar30 = 2;
                  }
                  if ((int)uVar28 < iVar6) {
                    uVar14 = uVar28 | uVar35 + iVar24;
                    if (-1 < (int)uVar14 && 2 < iVar7) {
                      lVar27 = (ulonglong)uVar40 * 3;
                      *(byte *)((longlong)_Dst_00 + lVar27) = bVar37;
                      *(byte *)((longlong)param_1 + lVar27 + 0x81) = bVar19;
                      *(byte *)((longlong)param_1 + lVar27 + 0x82) = bVar30;
                      if (0x1ffff < uVar40) goto LAB_18025d1ff;
                      bVar9 = (byte)uVar40 & 0x3f;
                      _Dst[uVar40 >> 6] =
                           _Dst[uVar40 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
                    }
                    if (-1 < (int)uVar14 && 3 < iVar7) {
                      lVar27 = (ulonglong)uVar29 * 3;
                      *(byte *)((longlong)_Dst_00 + lVar27) = bVar37;
                      *(byte *)((longlong)param_1 + lVar27 + 0x81) = bVar19;
                      *(byte *)((longlong)param_1 + lVar27 + 0x82) = bVar30;
                      if (0x1ffff < uVar29) goto LAB_18025d1ff;
                      bVar9 = (byte)uVar29 & 0x3f;
                      _Dst[uVar29 >> 6] =
                           _Dst[uVar29 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
                    }
                    uVar18 = DAT_1806009f8;
                    if (-1 < (int)uVar14 && 4 < iVar7) {
                      lVar27 = (ulonglong)uVar36 * 3;
                      *(byte *)((longlong)_Dst_00 + lVar27) = bVar37;
                      *(byte *)((longlong)param_1 + lVar27 + 0x81) = bVar19;
                      *(byte *)((longlong)param_1 + lVar27 + 0x82) = bVar30;
                      if (0x1ffff < uVar36) {
LAB_18025d1ff:
                    /* WARNING: Subroutine does not return */
                        FUN_1801345c0();
                      }
                      bVar37 = (byte)uVar36 & 0x3f;
                      _Dst[uVar36 >> 6] =
                           _Dst[uVar36 >> 6] &
                           (-2L << bVar37 | 0xfffffffffffffffeU >> 0x40 - bVar37);
                      uVar18 = DAT_1806009f8;
                    }
                  }
                }
                uVar38 = uVar38 + 1;
                uVar36 = uVar36 - iVar5;
                uVar29 = uVar29 - iVar5;
                uVar28 = uVar28 - 1;
                uVar40 = uVar40 - iVar5;
                uVar14 = DAT_1806009f4;
                uVar25 = uVar18;
              } while (uVar38 < uVar18);
            }
          }
          uVar35 = uVar35 + 1;
          uVar33 = uVar33 + 1;
          uVar31 = uVar31 + 1;
          uVar39 = uVar39 + 1;
        } while (uVar35 < uVar14);
        uVar32 = (ulonglong)DAT_1806009ec;
        iVar15 = DAT_1806009f0;
      }
      iVar26 = 0;
      if ((((uVar14 != 0) && (uVar18 != 0)) && ((int)uVar32 != 0)) && (iVar15 != 0)) {
        iVar26 = *(int *)(&DAT_1806009fc + (ulonglong)bVar4 * 4);
      }
      iVar24 = iVar26 + iVar24;
      lVar34 = lVar34 + 1;
    } while (lVar34 != 10);
    iVar23 = iVar23 + 1;
    iVar20 = iVar20 + iVar5 * -0x18;
    iVar21 = iVar21 + iVar5 * -0x18;
    local_d4 = local_d4 - 0x18;
    iVar22 = iVar22 + iVar5 * -0x18;
    if (iVar23 == 8) {
      FUN_180307bd0(param_1);
      return param_1;
    }
  } while( true );
}

 (GhidraScript)
=== FUN_18025fd90 @ 18025fd90  (size 651) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_18025fd90(undefined8 *param_1,uint param_2,int param_3,undefined8 *param_4,undefined8 *param_5,
             undefined8 *param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined1 local_50 [24];

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  uVar3 = _UNK_1804fc7d4;
  uVar2 = _UNK_1804fc7cc;
  uVar1 = _UNK_1804fc7c4;
  param_1[6] = _DAT_1804fc7bc;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  uVar3 = _UNK_1804fc7f4;
  uVar2 = _UNK_1804fc7ec;
  uVar1 = _UNK_1804fc7e4;
  param_1[10] = _DAT_1804fc7dc;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0xe,0,0x64010);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0xc826,0,0x64010);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = plasma::charge_bar_widget::vftable;
  *(undefined1 *)(param_1 + 0x19048) = 0;
  param_1[0x1904d] = param_4[4];
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  param_1[0x19049] = *param_4;
  param_1[0x1904a] = uVar1;
  param_1[0x1904b] = uVar2;
  param_1[0x1904c] = uVar3;
  param_1[0x1904e] = *param_5;
  *(undefined4 *)(param_1 + 0x1904f) = *(undefined4 *)(param_5 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc8284) = *(undefined4 *)(param_6 + 1);
  *(undefined8 *)((longlong)param_1 + 0xc827c) = *param_6;
  auVar5._4_4_ = DAT_1804e13c0;
  auVar5._0_4_ = DAT_1804e13c0;
  auVar5._8_4_ = DAT_1804e13c0;
  auVar5._12_4_ = DAT_1804e13c0;
  uVar1 = vmovlps_avx(auVar5);
  param_1[0x19051] = uVar1;
  *(uint *)(param_1 + 0x19052) = param_2;
  *(int *)((longlong)param_1 + 0xc8294) = param_3;
  uVar4 = param_3 + 5;
  if ((((uVar4 < 0x20001) && (param_2 < 0x20001)) && (-1 < (int)(uVar4 | param_2))) &&
     ((ulonglong)param_2 * (ulonglong)uVar4 < 0x6667)) {
    *(undefined4 *)(param_1 + 0xe) = 0;
    *(uint *)((longlong)param_1 + 0x74) = param_2;
    *(uint *)(param_1 + 0xf) = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x7c) = 5;
    memset(param_1 + 0xc010,0,0x4000);
    *(undefined4 *)(param_1 + 0xc826) = 0;
    *(uint *)((longlong)param_1 + 0x64134) = param_2;
    *(uint *)(param_1 + 0xc827) = uVar4;
    *(undefined4 *)((longlong)param_1 + 0x6413c) = 2;
    memset(param_1 + 0x18828,0,0x4000);
    return param_1;
  }
  FUN_180134460(local_50,"Sprite dimensions exceed fixed voxel capacity");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_50,(ThrowInfo *)&DAT_18053fc90);
}

 (GhidraScript)
=== FUN_1802af920 @ 1802af920  (size 1999) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802af920(undefined8 *param_1)

{
  void *_Memory;
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 (*pauVar9) [32];
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  longlong lVar12;
  uint *puVar13;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auVar14 [32];
  undefined1 extraout_var [56];
  undefined1 auVar15 [64];
  undefined1 extraout_var_00 [56];
  undefined1 extraout_var_01 [56];
  undefined1 extraout_var_02 [56];
  longlong local_58;

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  uVar4 = _UNK_18050458c;
  uVar3 = _UNK_180504584;
  uVar2 = _UNK_18050457c;
  param_1[6] = _DAT_180504574;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = uVar4;
  uVar4 = _UNK_1805045ac;
  uVar3 = _UNK_1805045a4;
  uVar2 = _UNK_18050459c;
  param_1[10] = _DAT_180504594;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar4;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  param_1[0xc81c] = 0;
  param_1[0xc81d] = 0;
  param_1[0xc81e] = 0;
  param_1[0xc81f] = 0;
  param_1[0xc820] = 0;
  param_1[0xc821] = 0;
  param_1[0xc822] = 0;
  param_1[0xc823] = 0;
  memset(param_1 + 0xe,0,0x64010);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  param_1[0x19034] = 0;
  param_1[0x19035] = 0;
  param_1[0x19036] = 0;
  param_1[0x19037] = 0;
  param_1[0x19038] = 0;
  param_1[0x19039] = 0;
  param_1[0x1903a] = 0;
  param_1[0x1903b] = 0;
  memset(param_1 + 0xc826,0,0x64010);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = plasma::journal_widget::vftable;
  param_1[0x19049] = 0;
  param_1[0x1904a] = 0;
  param_1[0x1904b] = 0;
  param_1[0x1904c] = 0;
  param_1[0x1904d] = 0;
  param_1[0x1904e] = 0;
  param_1[0x1904f] = 0;
  param_1[0x19050] = 0;
  param_1[0x19051] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19048) = 2;
  param_1[0x19052] = 0x10100010000;
  *(undefined1 *)(param_1 + 0x1905e) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1905f) = (undefined1  [16])0x0;
  param_1[0x19061] = 0xffffffff00000000;
  param_1[0x19062] = 0;
  param_1[0x19063] = 0;
  param_1[0x19064] = 0;
  param_1[0x19065] = 0;
  param_1[0x19066] = 0;
  param_1[0x19067] = 0;
  param_1[0x19068] = 0;
  param_1[0x19069] = 0;
  param_1[0x1906a] = 0;
  param_1[0x1906b] = 0;
  param_1[0x1906c] = 0;
  param_1[0x1906d] = 0;
  param_1[0x1906e] = 0;
  param_1[0x1906f] = 0;
  param_1[0x19070] = 0;
  param_1[0x19071] = 0;
  param_1[0x19072] = 0;
  param_1[0x19073] = 0;
  param_1[0x19074] = 0;
  param_1[0x19075] = 0;
  param_1[0x19076] = 0;
  param_1[0x19077] = 0;
  param_1[0x19078] = 0;
  param_1[0x19079] = 0;
  param_1[0x1907a] = 0;
  param_1[0x1907b] = 0;
  param_1[0x1907c] = 0;
  param_1[0x1907d] = 0;
  param_1[0x1907e] = 0;
  param_1[0x1907f] = 0;
  param_1[0x19080] = 0;
  param_1[0x19081] = 0;
  param_1[0x19082] = 0;
  param_1[0x19083] = 0;
  param_1[0x19084] = 0;
  param_1[0x19085] = 0;
  param_1[0x19085] = 0;
  param_1[0x19086] = 0;
  param_1[0x19087] = 0;
  param_1[0x19088] = 0;
  *(undefined4 *)(param_1 + 0x19089) = 0x30;
  param_1[0x1908a] = 0;
  param_1[0x1908b] = 0;
  param_1[0x1908c] = 0;
  param_1[0x1908d] = 0;
  param_1[0x1908d] = 0;
  param_1[0x1908e] = 0;
  param_1[0x1908f] = 0;
  param_1[0x19090] = 0;
  *(undefined4 *)(param_1 + 0x19091) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc848c) = 0;
  param_1[0x19092] = 0xffffffff;
  param_1[0x19093] = 0;
  *(undefined4 *)(param_1 + 0x19094) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc84a4) = 0;
  param_1[0x19095] = 0xffffffff;
  param_1[0x19096] = 0;
  *(undefined4 *)(param_1 + 0x19097) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc84bc) = 0;
  param_1[0x19098] = 0xffffffff;
  param_1[0x19099] = 0;
  *(undefined4 *)(param_1 + 0x1909a) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc84d4) = 0;
  param_1[0x1909b] = 0xffffffff;
  param_1[0x1909c] = 0;
  *(undefined4 *)(param_1 + 0x1909d) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc84ec) = 0;
  param_1[0x1909e] = 0xffffffff;
  FUN_1802c0f90(param_1 + 0x1909f);
  lVar8 = 0xefd04;
  while( true ) {
    *(undefined8 *)((longlong)param_1 + lVar8 + -0x2c) = 0;
    *(undefined4 *)((longlong)param_1 + lVar8 + -0x24) = 0xffffffff;
    *(undefined1 *)((longlong)param_1 + lVar8 + -0x20) = 0;
    *(undefined8 *)((longlong)param_1 + lVar8 + -0x1c) = 0xffffffff;
    if (lVar8 == 0xf04e4) break;
    *(undefined8 *)((longlong)param_1 + lVar8 + -0x14) = 0;
    *(undefined4 *)((longlong)param_1 + lVar8 + -0xc) = 0xffffffff;
    *(undefined1 *)((longlong)param_1 + lVar8 + -8) = 0;
    *(undefined8 *)((longlong)param_1 + lVar8 + -4) = 0xffffffff;
    lVar8 = lVar8 + 0x30;
  }
  param_1[0x2a8a6] = 0;
  param_1[0x2a8ab] = 0;
  *(undefined4 *)(param_1 + 0x2a8ac) = 0;
  param_1[0x2a8ae] = 0;
  param_1[0x2a8af] = 0;
  param_1[0x2a8b0] = 0;
  param_1[0x2a8b1] = 0;
  param_1[0x2a8b2] = 0;
  param_1[0x2a8b3] = 0;
  param_1[0x2a8b4] = 0;
  param_1[0x2a8b5] = 0;
  memset(param_1 + 0x1e09a,0,0x64040);
  param_1[0x2a8b6] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2a8ad) = 2;
  *(undefined1 *)(param_1 + 0x2a8b7) = 0;
  param_1[0x370be] = 0;
  param_1[0x370c3] = 0;
  *(undefined4 *)(param_1 + 0x370c4) = 0;
  param_1[0x370c6] = 0;
  param_1[0x370c7] = 0;
  param_1[0x370c8] = 0;
  param_1[0x370c9] = 0;
  param_1[0x370ca] = 0;
  param_1[0x370cb] = 0;
  param_1[0x370cc] = 0;
  param_1[0x370cd] = 0;
  memset(param_1 + 0x2a8b8,0,0x64010);
  param_1[0x370ce] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x370c5) = 2;
  *(undefined1 *)(param_1 + 0x370cf) = 0;
  param_1[0x370d0] = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_1 + 0x370fd) = (undefined1  [16])0x0;
  param_1[0x370ff] = 0;
  *(undefined1 (*) [16])(param_1 + 0x37103) = (undefined1  [16])0x0;
  *(undefined4 *)(param_1 + 5) = 0x3f4ccccd;
  uVar2 = _UNK_180504778;
  param_1[0xe] = _DAT_180504770;
  param_1[0xf] = uVar2;
  memset(param_1 + 0xc010,0,0x4000);
  auVar1 = vpmovsxbd_avx(ZEXT416(DAT_180504790));
  *(undefined1 (*) [16])(param_1 + 0xc826) = auVar1;
  memset(param_1 + 0x18829,0,0x3ff8);
  *(undefined2 *)(param_1 + 0xc828) = 0x202;
  *(undefined1 *)((longlong)param_1 + 0x64142) = 2;
  param_1[0x18828] = 0;
  auVar15._0_8_ = FUN_180307c60(param_1);
  auVar15._8_56_ = extraout_var;
  for (lVar8 = 0xf04d0; lVar8 != 0xf04e0; lVar8 = lVar8 + 8) {
    pauVar9 = (undefined1 (*) [32])FUN_1804d5294(0x58);
    auVar15 = ZEXT1664((undefined1  [16])0x0);
    auVar14 = auVar15._0_32_;
    *(undefined1 (*) [32])(pauVar9[1] + 0x18) = auVar14;
    pauVar9[1] = auVar14;
    *pauVar9 = auVar14;
    _Memory = *(void **)((longlong)param_1 + lVar8);
    *(undefined1 (**) [32])((longlong)param_1 + lVar8) = pauVar9;
    if (_Memory != (void *)0x0) {
      auVar15._0_8_ = FUN_1801e38b0(_Memory);
      auVar15._8_56_ = extraout_var_00;
      free(_Memory);
    }
  }
  local_58 = 0x1b8688;
  while (local_58 != 0x1b86c8) {
    lVar8 = local_58 + 0x20;
    lVar12 = local_58 + 0x20;
    for (puVar13 = (uint *)((longlong)param_1 + local_58); local_58 = lVar12,
        puVar13 != (uint *)((longlong)param_1 + lVar8); puVar13 = puVar13 + 1) {
      uVar7 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                            &DAT_18071c610);
      auVar15._8_56_ = extraout_var_01;
      auVar15._0_8_ = extraout_XMM0_Qa;
      if (DAT_18071c7c0 <= uVar7) {
        pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                  FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
        auVar15._8_56_ = extraout_var_02;
        auVar15._0_8_ = extraout_XMM0_Qa_00;
        pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar7);
        cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar6);
        std::basic_ostream<char,std::char_traits<char>_>::flush
                  ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
      }
      *puVar13 = uVar7;
    }
  }
  auVar14 = vpcmpeqd_avx2(auVar15._0_32_,auVar15._0_32_);
  *(undefined1 (*) [32])(param_1 + 0x370f9) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370f5) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370f1) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370ed) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370e9) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370e5) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370e1) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370dd) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x370d9) = auVar14;
  pcVar5 = cout_exref;
  for (lVar8 = 0x1b8800; lVar8 != 0x1b8818; lVar8 = lVar8 + 4) {
    uVar7 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar7) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(pcVar5,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar7);
      cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar6);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)((longlong)param_1 + lVar8) = uVar7;
  }
  return param_1;
}

 (GhidraScript)