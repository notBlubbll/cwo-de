=== FUN_180260950 @ 180260950  (size 2815) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180260950(undefined8 *param_1)

{
  ulonglong *_Dst;
  undefined8 *_Dst_00;
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  undefined1 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 local_60;

  local_60 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  uVar7 = _UNK_1804fd558;
  uVar6 = _UNK_1804fd550;
  uVar5 = _UNK_1804fd548;
  param_1[6] = _DAT_1804fd540;
  param_1[7] = uVar5;
  param_1[8] = uVar6;
  param_1[9] = uVar7;
  uVar7 = _UNK_1804fd578;
  uVar6 = _UNK_1804fd570;
  uVar5 = _UNK_1804fd568;
  param_1[10] = _DAT_1804fd560;
  param_1[0xb] = uVar5;
  param_1[0xc] = uVar6;
  param_1[0xd] = uVar7;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0x10,0,0x60000);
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
  *param_1 = plasma::crafting_widget::vftable;
  *(undefined2 *)(param_1 + 0x19048) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc8242) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1904a) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x1904e) = ZEXT1232(ZEXT812(0));
  param_1[0x19052] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19049) = 2;
  *(undefined1 *)(param_1 + 0x19053) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc829c) = 0;
  uVar5 = _UNK_1804e9848;
  param_1[0x19054] = _DAT_1804e9840;
  param_1[0x19055] = uVar5;
  param_1[0x19056] = 0;
  param_1[0x19057] = 2000000000;
  auVar16 = ZEXT816(0) << 0x20;
  *(undefined1 (*) [16])(param_1 + 0x19058) = auVar16;
  param_1[0x1905a] = 0x100000000;
  param_1[0x1905d] = 0;
  param_1[0x1905b] = 0;
  *(undefined8 *)((longlong)param_1 + 0xc82df) = 0;
  *(undefined4 *)(param_1 + 0x1905e) = 1;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc82f4) = auVar16;
  *(undefined4 *)((longlong)param_1 + 0xc8304) = 1;
  param_1[0x19061] = 0;
  param_1[0x19062] = 0;
  param_1[0x19063] = 0;
  param_1[0x19064] = 0;
  param_1[0x19065] = 0;
  auVar17 = vpcmpeqd_avx((undefined1  [16])0x0,(undefined1  [16])0x0);
  *(undefined1 (*) [16])(param_1 + 0x19066) = auVar17;
  *(undefined1 (*) [16])(param_1 + 0x19068) = auVar16;
  *(undefined4 *)(param_1 + 0x1906a) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1906b) = auVar16;
  *(undefined4 *)(param_1 + 0x1906c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1906d) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc836c) = auVar16;
  *(undefined4 *)((longlong)param_1 + 0xc837c) = 0;
  *(undefined4 *)(param_1 + 0x1906f) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19070) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8384) = auVar16;
  *(undefined8 *)((longlong)param_1 + 0xc8394) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x19072) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc839c) = auVar16;
  *(undefined8 *)((longlong)param_1 + 0xc83ac) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x19075) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc83b4) = auVar16;
  *(undefined8 *)((longlong)param_1 + 0xc83c4) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x19078) = 0xffffffff;
  param_1[0x25880] = 0;
  param_1[0x25885] = 0;
  *(undefined4 *)(param_1 + 0x25886) = 0;
  *(undefined1 (*) [32])(param_1 + 0x2588c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x25888) = ZEXT832(0) << 0x20;
  memset((void *)((longlong)param_1 + 0xc83cc),0,0x64014);
  param_1[0x25890] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x25887) = 2;
  *(undefined1 *)(param_1 + 0x25891) = 0;
  param_1[0x32098] = 0;
  param_1[0x3209d] = 0;
  *(undefined4 *)(param_1 + 0x3209e) = 0;
  *(undefined1 (*) [32])(param_1 + 0x320a0) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x320a4) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0x25892,0,0x64010);
  param_1[0x320a8] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3209f) = 2;
  *(undefined1 *)(param_1 + 0x320a9) = 0;
  auVar17._0_12_ = ZEXT812(0);
  auVar17._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x320aa) = ZEXT1632(auVar17);
  *(undefined1 (*) [32])(param_1 + 0x320ae) = ZEXT1632(auVar17);
  *(undefined1 (*) [32])((longlong)param_1 + 0x190584) = ZEXT1632(auVar17);
  param_1[5] = DAT_1804fdb00;
  uVar5 = _UNK_1804fdb18;
  param_1[0xe] = _DAT_1804fdb10;
  param_1[0xf] = uVar5;
  memset(param_1 + 0xc010,0,0x4000);
  uVar5 = _UNK_1804fdb28;
  param_1[0xc826] = _DAT_1804fdb20;
  param_1[0xc827] = uVar5;
  memset(param_1 + 0x18828,0,0x4000);
  for (lVar14 = 0xc8318; lVar14 != 0xc8330; lVar14 = lVar14 + 4) {
    uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)((longlong)param_1 + lVar14) = uVar9;
  }
  for (lVar14 = 0xc8340; lVar14 != 0xc8354; lVar14 = lVar14 + 4) {
    uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)((longlong)param_1 + lVar14) = uVar9;
  }
  auVar18 = ZEXT1264(ZEXT812(0));
  local_78._0_12_ = ZEXT412(0xffffffff) << 0x40;
  local_78._12_4_ = 0;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x1906b,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar18._12_4_;
  local_78._0_8_ = auVar18._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x1906e,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar18._12_4_;
  local_78._0_8_ = auVar18._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x19071,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar18._12_4_;
  local_78._0_8_ = auVar18._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x19074,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar18._12_4_;
  local_78._0_8_ = auVar18._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x19077);
  FUN_180393b60(local_78);
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(param_1 + 0x19066) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)((longlong)param_1 + 0xc8334) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)(param_1 + 0x19067) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar9) {
    pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
    cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
  }
  *(uint *)((longlong)param_1 + 0xc833c) = uVar9;
  *(undefined4 *)(param_1 + 0x1905d) = 0x44;
  uVar5 = _UNK_1804fdb38;
  param_1[0x1907a] = _DAT_1804fdb30;
  param_1[0x1907b] = uVar5;
  _Dst = param_1 + 0x2507c;
  uVar13 = 0;
  memset(_Dst,0,0x4000);
  uVar5 = _UNK_1804fdb48;
  param_1[0x25892] = _DAT_1804fdb40;
  param_1[0x25893] = uVar5;
  _Dst_00 = param_1 + 0x31894;
  memset(_Dst_00,0,0x4000);
  puVar12 = (undefined1 *)((longlong)param_1 + 0xc8412);
  do {
    if (uVar13 < 0x10) {
      *(undefined2 *)(puVar12 + -0x32) = 0x7f7f;
      bVar4 = (byte)uVar13 & 0x3f;
      puVar12[-0x30] = 0x7f;
      *_Dst = *_Dst & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
      *(undefined2 *)(puVar12 + -2) = 0x7f7f;
      *puVar12 = 0x7f;
      *_Dst = *_Dst & ~(0x10000L << ((byte)uVar13 & 0x3f));
    }
    uVar13 = uVar13 + 1;
    puVar12 = puVar12 + 3;
  } while (uVar13 != 0x10);
  iVar2 = *(int *)((longlong)param_1 + 0x12c494);
  if (0 < iVar2) {
    iVar3 = *(int *)(param_1 + 0x25893);
    uVar9 = *(uint *)((longlong)param_1 + 0x12c49c);
    uVar15 = 0;
    lVar14 = 0;
    do {
      if (lVar14 < iVar3 && 0 < (int)uVar9) {
        *(undefined2 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12c4a0) = 0x7f7f;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar15 * 3 + 0x12c4a2) = 0x7f;
        if (0x1ffff < uVar15) {
LAB_180261379:
                    /* WARNING: Subroutine does not return */
          FUN_1801345c0();
        }
        bVar4 = (byte)uVar15 & 0x3f;
        _Dst_00[uVar15 >> 6] =
             _Dst_00[uVar15 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        if (1 < uVar9) {
          uVar1 = iVar3 * iVar2 + uVar15;
          *(undefined2 *)((longlong)param_1 + (ulonglong)uVar1 * 3 + 0x12c4a0) = 0x7f7f;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar1 * 3 + 0x12c4a2) = 0x7f;
          if (0x1ffff < uVar1) goto LAB_180261379;
          bVar4 = (byte)uVar1 & 0x3f;
          _Dst_00[uVar1 >> 6] =
               _Dst_00[uVar1 >> 6] & (-2L << bVar4 | 0xfffffffffffffffeU >> 0x40 - bVar4);
        }
      }
      lVar14 = lVar14 + 1;
      uVar15 = uVar15 + iVar2;
    } while (lVar14 != 0xe);
  }
  FUN_1803908d0(param_1 + 0x1907a,0);
  FUN_1803908d0(param_1 + 0x25892,0);
  for (lVar14 = 0x190550; lVar14 != 0x1905a0; lVar14 = lVar14 + 4) {
    uVar9 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar9) {
      pbVar10 = (basic_ostream<char,std::char_traits<char>_> *)
                FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar11 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar10,uVar9);
      cVar8 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar11 + *(int *)(*(longlong *)pbVar11 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11,cVar8);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar11);
    }
    *(uint *)((longlong)param_1 + lVar14) = uVar9;
  }
  FUN_1802614d0(param_1);
  return param_1;
}

 (GhidraScript)
=== FUN_1802e45e0 @ 1802e45e0  (size 2096) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802e45e0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  uint uVar5;
  basic_ostream<char,std::char_traits<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined8 *puVar10;

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar3 = _UNK_1805063d0;
  uVar2 = _UNK_1805063c8;
  uVar1 = _UNK_1805063c0;
  param_1[6] = _DAT_1805063b8;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  uVar3 = _UNK_1805063f0;
  uVar2 = _UNK_1805063e8;
  uVar1 = _UNK_1805063e0;
  param_1[10] = _DAT_1805063d8;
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
  *param_1 = plasma::voxel_widget::vftable;
  *(undefined2 *)(param_1 + 0x19048) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc8242) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1904a) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x1904e) = ZEXT1232(ZEXT812(0));
  *(undefined4 *)(param_1 + 0x19049) = 2;
  uVar1 = _UNK_180507218;
  param_1[0x19052] = _DAT_180507210;
  param_1[0x19053] = uVar1;
  *(undefined4 *)(param_1 + 0x19054) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc82dc) = 0;
  *(undefined1 *)(param_1 + 0x1905c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82e4) = 0;
  *(undefined1 *)(param_1 + 0x1905d) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82ec) = 0;
  *(undefined1 *)(param_1 + 0x1905e) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82f4) = 0;
  *(undefined1 *)(param_1 + 0x1905f) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc82fc) = 0;
  *(undefined1 *)(param_1 + 0x19060) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8304) = 0;
  *(undefined1 *)(param_1 + 0x19061) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc830c) = 0;
  *(undefined1 *)(param_1 + 0x19062) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8314) = 0;
  *(undefined1 *)(param_1 + 0x19063) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc831c) = 0;
  *(undefined1 *)(param_1 + 0x19064) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8324) = 0;
  *(undefined1 *)(param_1 + 0x19065) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc832c) = 0;
  *(undefined1 *)(param_1 + 0x19066) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8334) = 0;
  *(undefined1 *)(param_1 + 0x19067) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc833c) = 0;
  *(undefined1 *)(param_1 + 0x19068) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc8344) = 0;
  *(undefined1 *)(param_1 + 0x19069) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc834c) = 0;
  *(undefined1 *)(param_1 + 0x1906a) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc82b9) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 0xc82a4) = ZEXT1232(ZEXT812(0));
  uVar1 = _UNK_180507228;
  *(undefined8 *)((longlong)param_1 + 0xc8354) = _DAT_180507220;
  *(undefined8 *)((longlong)param_1 + 0xc835c) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0xc8364) = 0x100000000;
  auVar9 = ZEXT816(0) << 0x20;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc836c) = auVar9;
  *(undefined4 *)((longlong)param_1 + 0xc837c) = 1;
  *(undefined1 (*) [16])(param_1 + 0x19070) = auVar9;
  *(undefined4 *)(param_1 + 0x19072) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc8394) = 0;
  param_1[0x19073] = 0xffffffff;
  puVar10 = param_1 + 0x19074;
  param_1[0x19074] = 0;
  *(undefined4 *)(param_1 + 0x19075) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc83ac) = 0;
  param_1[0x19076] = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc83b7) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc83bb) = 1;
  *(undefined1 *)((longlong)param_1 + 0xc83be) = 0x6c;
  *(undefined2 *)((longlong)param_1 + 0xc83bc) = 0x6460;
  uVar3 = _UNK_1805063f0;
  uVar2 = _UNK_1805063e8;
  uVar1 = _UNK_1805063e0;
  param_1[0x1907c] = _DAT_1805063d8;
  param_1[0x1907d] = uVar1;
  param_1[0x1907e] = uVar2;
  param_1[0x1907f] = uVar3;
  uVar3 = _UNK_1805063d0;
  uVar2 = _UNK_1805063c8;
  uVar1 = _UNK_1805063c0;
  param_1[0x19078] = _DAT_1805063b8;
  param_1[0x19079] = uVar1;
  param_1[0x1907a] = uVar2;
  param_1[0x1907b] = uVar3;
  *(undefined1 *)(param_1 + 0x19080) = 0;
  *(undefined1 (*) [16])(param_1 + 0x19084) = auVar9;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8404) = auVar9;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc840d) = auVar9;
  uVar1 = _UNK_180507238;
  param_1[0x19086] = _DAT_180507230;
  param_1[0x19087] = uVar1;
  param_1[0x19088] = 0xffffffff00000000;
  *(undefined2 *)(param_1 + 0x19089) = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc844c) = auVar9;
  *(undefined4 *)((longlong)param_1 + 0xc845c) = 0;
  param_1[0x1908c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x1908d) = 0;
  param_1[0x1908e] = 0;
  *(undefined4 *)(param_1 + 0x1908f) = 0;
  *(undefined2 *)((longlong)param_1 + 0xc847c) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0xc847e) = 0;
  param_1[0x19090] = 0;
  param_1[5] = DAT_1804f77a0;
  uVar1 = _UNK_180507248;
  param_1[0xe] = _DAT_180507240;
  param_1[0xf] = uVar1;
  memset(param_1 + 0xc010,0,0x4000);
  uVar1 = _UNK_180507258;
  param_1[0xc826] = _DAT_180507250;
  param_1[0xc827] = uVar1;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1802e4e70(param_1);
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                        ,puVar10);
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)(param_1 + 0x19053) = uVar5;
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)((longlong)param_1 + 0xc829c) = uVar5;
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)(param_1 + 0x19054) = uVar5;
  for (lVar8 = 0xc82a4; lVar8 != 0xc82b4; lVar8 = lVar8 + 4) {
    uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar5) {
      pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
      cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
    }
    *(uint *)((longlong)param_1 + lVar8) = uVar5;
  }
  for (lVar8 = 0xc82b4; lVar8 != 0xc82d4; lVar8 = lVar8 + 4) {
    uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar5) {
      pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
      cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
    }
    *(uint *)((longlong)param_1 + lVar8) = uVar5;
  }
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)(param_1 + 0x1906b) = uVar5;
  return;
}

 (GhidraScript)
=== FUN_1802deb90 @ 1802deb90  (size 1895) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802deb90(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  basic_ostream<char,std::char_traits<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar11 [64];
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 local_60;

  local_60 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  uVar4 = _UNK_180505fe8;
  uVar3 = _UNK_180505fe0;
  uVar2 = _UNK_180505fd8;
  param_1[6] = _DAT_180505fd0;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[9] = uVar4;
  uVar4 = _UNK_180506008;
  uVar3 = _UNK_180506000;
  uVar2 = _UNK_180505ff8;
  param_1[10] = _DAT_180505ff0;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar4;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  auVar11 = ZEXT1664(in_ZMM1._0_16_);
  memset(param_1 + 0x10,0,0x60000);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  auVar11 = ZEXT1664(auVar11._0_16_);
  memset(param_1 + 0xc828,0,0x60000);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = plasma::vendor_widget::vftable;
  *(undefined2 *)(param_1 + 0x19048) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1904a) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x1904e) = ZEXT1232(ZEXT812(0));
  param_1[0x19052] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19049) = 2;
  *(undefined1 *)(param_1 + 0x19053) = 0;
  *(undefined4 *)((longlong)param_1 + 0xc829c) = 0;
  uVar2 = _UNK_180506368;
  param_1[0x19054] = _DAT_180506360;
  param_1[0x19055] = uVar2;
  auVar10 = ZEXT816(0) << 0x20;
  *(undefined1 (*) [16])(param_1 + 0x19056) = auVar10;
  param_1[0x19058] = 0;
  auVar1 = vpcmpeqd_avx(auVar11._0_16_,auVar11._0_16_);
  *(undefined1 (*) [16])(param_1 + 0x19059) = auVar1;
  *(undefined1 (*) [16])(param_1 + 0x1905b) = auVar10;
  *(undefined4 *)(param_1 + 0x1905d) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1905e) = auVar10;
  *(undefined4 *)(param_1 + 0x1905f) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19060) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8304) = auVar10;
  *(undefined8 *)((longlong)param_1 + 0xc8314) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x19062) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc831c) = auVar10;
  *(undefined8 *)((longlong)param_1 + 0xc832c) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x19065) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8334) = auVar10;
  *(undefined8 *)((longlong)param_1 + 0xc8344) = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x19068) = 0xffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc834c) = auVar10;
  *(undefined4 *)((longlong)param_1 + 0xc835c) = 0;
  *(undefined4 *)(param_1 + 0x1906b) = 0xffffffff;
  param_1[0x1906c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1906d) = 0;
  param_1[5] = DAT_1804fdb00;
  uVar2 = _UNK_1804fdb18;
  param_1[0xe] = _DAT_1804fdb10;
  param_1[0xf] = uVar2;
  memset(param_1 + 0xc010,0,0x4000);
  uVar2 = _UNK_1804fdb28;
  param_1[0xc826] = _DAT_1804fdb20;
  param_1[0xc827] = uVar2;
  memset(param_1 + 0x18828,0,0x4000);
  for (lVar9 = 0xc82c0; lVar9 != 0xc82c8; lVar9 = lVar9 + 4) {
    uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar6) {
      pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
      cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
    }
    *(uint *)((longlong)param_1 + lVar9) = uVar6;
  }
  for (lVar9 = 0xc82d8; lVar9 != 0xc82ec; lVar9 = lVar9 + 4) {
    uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar6) {
      pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
      cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
    }
    *(uint *)((longlong)param_1 + lVar9) = uVar6;
  }
  auVar11 = ZEXT1264(ZEXT812(0));
  local_78._0_12_ = ZEXT412(0xffffffff) << 0x40;
  local_78._12_4_ = 0;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x1905e,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar11._12_4_;
  local_78._0_8_ = auVar11._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x19061,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar11._12_4_;
  local_78._0_8_ = auVar11._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x19064,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar11._12_4_;
  local_78._0_8_ = auVar11._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x19067,local_78);
  FUN_180393b60(local_78);
  local_78._12_4_ = auVar11._12_4_;
  local_78._0_8_ = auVar11._0_8_;
  local_78._8_4_ = 0xffffffff;
  local_68 = 0xffffffff;
  FUN_180393c90(param_1 + 0x1906a,local_78);
  FUN_180393b60(local_78);
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)(param_1 + 0x19059) = uVar6;
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)((longlong)param_1 + 0xc82cc) = uVar6;
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)(param_1 + 0x1905a) = uVar6;
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)((longlong)param_1 + 0xc82d4) = uVar6;
  FUN_1802df350(param_1);
  return param_1;
}

 (GhidraScript)
=== FUN_1802d1f40 @ 1802d1f40  (size 451) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802d1f40(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  uVar3 = _UNK_180504e80;
  uVar2 = _UNK_180504e78;
  uVar1 = _UNK_180504e70;
  param_1[6] = _DAT_180504e68;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  uVar3 = _UNK_180504ea0;
  uVar2 = _UNK_180504e98;
  uVar1 = _UNK_180504e90;
  param_1[10] = _DAT_180504e88;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0x10,0,0x60000);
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
  *param_1 = plasma::system_widget::vftable;
  *(undefined2 *)(param_1 + 0x19048) = 0;
  param_1[5] = DAT_1804f77b0;
  uVar1 = _UNK_180504eb8;
  param_1[0xe] = _DAT_180504eb0;
  param_1[0xf] = uVar1;
  memset(param_1 + 0xc010,0,0x4000);
  uVar1 = _UNK_180504ec8;
  param_1[0xc826] = _DAT_180504ec0;
  param_1[0xc827] = uVar1;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,0x60,0x72);
  FUN_180307c60(param_1);
  FUN_1802d2110(param_1);
  return param_1;
}

 (GhidraScript)
=== FUN_1802d5ba0 @ 1802d5ba0  (size 1026) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1802d5ba0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  basic_ostream<char,std::char_traits<char>_> *pbVar6;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 uVar10;
  undefined8 in_stack_ffffffffffffffd0;
  undefined4 uVar11;

  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffd0 >> 0x20);
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  lVar3 = _UNK_180505318;
  lVar2 = _UNK_180505310;
  lVar1 = _UNK_180505308;
  param_1[6] = _DAT_180505300;
  param_1[7] = lVar1;
  param_1[8] = lVar2;
  param_1[9] = lVar3;
  lVar3 = _UNK_180505338;
  lVar2 = _UNK_180505330;
  lVar1 = _UNK_180505328;
  param_1[10] = _DAT_180505320;
  param_1[0xb] = lVar1;
  param_1[0xc] = lVar2;
  param_1[0xd] = lVar3;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0x10,0,0x60000);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0x1449c,0,0x21c60);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = (longlong)plasma::controls_widget::vftable;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x19048) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0x1904c) = ZEXT1632(auVar8);
  auVar9 = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0x19050) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0x19054) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0x19058) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0x1905c) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0x19060) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0x19063) = ZEXT1632(auVar8);
  *(undefined1 *)(param_1 + 0x19067) = 0x1e;
  *(undefined1 *)((longlong)param_1 + 0xc833c) = 0;
  param_1[0x19068] = -0x100000000;
  *(undefined4 *)(param_1 + 0x19069) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0xc834c) = 1;
  *(undefined1 *)((longlong)param_1 + 0xc834e) = 0;
  lVar1 = _UNK_180505348;
  param_1[0x1906a] = _DAT_180505340;
  param_1[0x1906b] = lVar1;
  lVar1 = _UNK_180505358;
  param_1[0xe] = _DAT_180505350;
  param_1[0xf] = lVar1;
  memset(param_1 + 0xc010,0,0x4000);
  lVar1 = _UNK_180505368;
  param_1[0xc826] = _DAT_180505360;
  param_1[0xc827] = lVar1;
  memset(param_1 + 0xc828,0,0x3e3a0);
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar10,0xec),CONCAT44(uVar11,0xb4));
  FUN_180307c60(param_1);
  FUN_1802d5fb0(param_1);
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)((longlong)param_1 + 0xc8354) = uVar5;
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)(param_1 + 0x1906b) = uVar5;
  uVar5 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar5) {
    pbVar6 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar7 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar6,uVar5);
    cVar4 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar7 + *(int *)(*(longlong *)pbVar7 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7,cVar4);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar7);
  }
  *(uint *)((longlong)param_1 + 0xc835c) = uVar5;
  (**(code **)(*param_1 + 0x18))(param_1);
  return param_1;
}

 (GhidraScript)
=== FUN_1802d9800 @ 1802d9800  (size 1233) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1802d9800(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  basic_ostream<char,std::char_traits<char>_> *pbVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar12;

  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  lVar3 = _UNK_1805054c8;
  lVar2 = _UNK_1805054c0;
  lVar9 = _UNK_1805054b8;
  param_1[6] = _DAT_1805054b0;
  param_1[7] = lVar9;
  param_1[8] = lVar2;
  param_1[9] = lVar3;
  lVar3 = _UNK_1805054e8;
  lVar2 = _UNK_1805054e0;
  lVar9 = _UNK_1805054d8;
  param_1[10] = _DAT_1805054d0;
  param_1[0xb] = lVar9;
  param_1[0xc] = lVar2;
  param_1[0xd] = lVar3;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0x10,0,0x60000);
  param_1[0xc824] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc81b) = 2;
  *(undefined1 *)(param_1 + 0xc825) = 0;
  param_1[0x1902c] = 0;
  param_1[0x19031] = 0;
  *(undefined4 *)(param_1 + 0x19032) = 0;
  *(undefined1 (*) [32])(param_1 + 0x19034) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x19038) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0x1449c,0,0x21c60);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x19047) = auVar10;
  *param_1 = (longlong)plasma::options_widget::vftable;
  lVar3 = _UNK_1804e9378;
  lVar2 = _UNK_1804e9370;
  lVar9 = _UNK_1804e9368;
  param_1[0x19049] = _DAT_1804e9360;
  param_1[0x1904a] = lVar9;
  param_1[0x1904b] = lVar2;
  param_1[0x1904c] = lVar3;
  lVar3 = _UNK_180505518;
  lVar2 = _UNK_180505510;
  lVar9 = _UNK_180505508;
  param_1[0x1904d] = _DAT_180505500;
  param_1[0x1904e] = lVar9;
  param_1[0x1904f] = lVar2;
  param_1[0x19050] = lVar3;
  uVar1 = DAT_1804e1290;
  *(undefined4 *)(param_1 + 0x19051) = DAT_1804e1290;
  *(undefined4 *)((longlong)param_1 + 0xc828c) = uVar1;
  *(undefined4 *)(param_1 + 0x19052) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xc8294) = uVar1;
  *(undefined4 *)(param_1 + 0x19053) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xc829c) = uVar1;
  *(undefined4 *)(param_1 + 0x19054) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xc82a4) = uVar1;
  lVar9 = _UNK_1804e4b38;
  param_1[0x19055] = _DAT_1804e4b30;
  param_1[0x19056] = lVar9;
  *(undefined1 *)(param_1 + 0x19057) = 0;
  uVar4 = _UNK_1804e9848;
  *(undefined8 *)((longlong)param_1 + 0xc82bc) = _DAT_1804e9840;
  *(undefined8 *)((longlong)param_1 + 0xc82c4) = uVar4;
  *(undefined1 *)((longlong)param_1 + 0xc82cc) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1905a) = auVar10;
  *(undefined2 *)(param_1 + 0x1905c) = 1;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc82e4) = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc82fc) = ZEXT432(0) << 0x20;
  lVar9 = _UNK_180505358;
  param_1[0xe] = _DAT_180505350;
  param_1[0xf] = lVar9;
  memset(param_1 + 0xc010,0,0x4000);
  lVar9 = _UNK_180505368;
  param_1[0xc826] = _DAT_180505360;
  param_1[0xc827] = lVar9;
  memset(param_1 + 0xc828,0,0x3e3a0);
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar11,0xec),CONCAT44(uVar12,0xb4));
  FUN_180307c60(param_1);
  FUN_1802d9ce0(param_1);
  lVar9 = 0xc82e4;
  do {
    uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar6) {
      pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
      cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
    }
    *(uint *)((longlong)param_1 + lVar9) = uVar6;
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0xc831c);
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)((longlong)param_1 + 0xc82d4) = uVar6;
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)(param_1 + 0x1905b) = uVar6;
  uVar6 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar6) {
    pbVar7 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar8 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar7,uVar6);
    cVar5 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar8 + *(int *)(*(longlong *)pbVar8 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8,cVar5);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar8);
  }
  *(uint *)((longlong)param_1 + 0xc82dc) = uVar6;
  (**(code **)(*param_1 + 0x18))(param_1);
  return param_1;
}

 (GhidraScript)
=== FUN_180256f00 @ 180256f00  (size 479) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_180256f00(undefined4 *param_1)

{
  undefined1 auVar1 [32];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined2 local_80;
  undefined1 local_7e;
  undefined8 local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined1 extraout_var [56];
  undefined1 extraout_var_00 [56];

  local_40 = 0xfffffffffffffffe;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0xffffffff;
  *param_1 = 2;
  local_50 = vmovlps_avx(ZEXT416(DAT_1804e4684));
  local_48 = 0x43340000;
  local_7e = 0;
  local_80 = 0x5058;
  local_60 = 2;
  auVar11 = ZEXT1664(ZEXT416(DAT_1804e4684));
  FUN_180252b20(param_1 + 0x14,0x72,0xf,&local_80,&local_50);
  auVar10._0_8_ = FUN_1801d2510(param_1 + 0x320b6,&DAT_1805801dc);
  auVar10._8_56_ = extraout_var;
  local_58 = param_1 + 0x4b152;
  *(undefined8 *)(param_1 + 0x4b152) = 0;
  param_1[0x4b154] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4b155) = 0;
  *(undefined8 *)(param_1 + 0x4b156) = 0xffffffff;
  auVar1 = vpcmpeqd_avx2(auVar10._0_32_,auVar10._0_32_);
  *(undefined1 (*) [32])(param_1 + 0x4b158) = auVar1;
  *(undefined1 (*) [32])(param_1 + 0x4b160) = auVar1;
  local_50 = vmovlps_avx(auVar11._0_16_);
  local_48 = 0x43340000;
  local_7e = 0;
  local_80 = 0x5058;
  local_60 = 2;
  FUN_180252b20(param_1 + 0x4b168,0x72,0xf,&local_80,&local_50);
  auVar11._0_8_ = FUN_1801d2510(param_1 + 0x7d20a,&DAT_1805801dc);
  auVar11._8_56_ = extraout_var_00;
  *(undefined8 *)(param_1 + 0x962a6) = 0;
  param_1[0x962a8] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x962a9) = 0;
  *(undefined8 *)(param_1 + 0x962aa) = 0xffffffff;
  auVar1 = vpcmpeqd_avx2(auVar11._0_32_,auVar11._0_32_);
  *(undefined1 (*) [32])(param_1 + 0x962ac) = auVar1;
  *(undefined1 (*) [32])(param_1 + 0x962b4) = auVar1;
  *(undefined8 *)(param_1 + 0x962bc) = 0;
  param_1[0x962be] = 1;
  *(undefined8 *)(param_1 + 0x962bf) = 0;
  *(undefined2 *)(param_1 + 0x962c1) = 0;
  uVar5 = _UNK_1804fbe84;
  uVar4 = _UNK_1804fbe7c;
  uVar3 = _UNK_1804fbe74;
  uVar2 = _DAT_1804fbe6c;
  *(undefined8 *)(param_1 + 0x962c2) = _DAT_1804fbe6c;
  *(undefined8 *)(param_1 + 0x962c4) = uVar3;
  *(undefined8 *)(param_1 + 0x962c6) = uVar4;
  *(undefined8 *)(param_1 + 0x962c8) = uVar5;
  uVar9 = _UNK_1804fbea4;
  uVar8 = _UNK_1804fbe9c;
  uVar7 = _UNK_1804fbe94;
  uVar6 = _DAT_1804fbe8c;
  *(undefined8 *)(param_1 + 0x962ca) = _DAT_1804fbe8c;
  *(undefined8 *)(param_1 + 0x962cc) = uVar7;
  *(undefined8 *)(param_1 + 0x962ce) = uVar8;
  *(undefined8 *)(param_1 + 0x962d0) = uVar9;
  *(undefined8 *)(param_1 + 0x962da) = uVar6;
  *(undefined8 *)(param_1 + 0x962dc) = uVar7;
  *(undefined8 *)(param_1 + 0x962de) = uVar8;
  *(undefined8 *)(param_1 + 0x962e0) = uVar9;
  *(undefined8 *)(param_1 + 0x962d2) = uVar2;
  *(undefined8 *)(param_1 + 0x962d4) = uVar3;
  *(undefined8 *)(param_1 + 0x962d6) = uVar4;
  *(undefined8 *)(param_1 + 0x962d8) = uVar5;
  return param_1;
}

 (GhidraScript)
=== FUN_180252b20 @ 180252b20  (size 606) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180252b20(undefined8 *param_1,uint param_2,int param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined1 local_48 [24];

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  uVar3 = _UNK_1804fba24;
  uVar2 = _UNK_1804fba1c;
  uVar1 = _UNK_1804fba14;
  param_1[6] = _DAT_1804fba0c;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  uVar3 = _UNK_1804fba44;
  uVar2 = _UNK_1804fba3c;
  uVar1 = _UNK_1804fba34;
  param_1[10] = _DAT_1804fba2c;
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
  *param_1 = plasma::bar_widget::vftable;
  *(undefined1 *)(param_1 + 0x19048) = 0;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  param_1[0x19049] = *param_4;
  param_1[0x1904a] = uVar1;
  param_1[0x1904b] = uVar2;
  param_1[0x1904c] = uVar3;
  param_1[0x1904d] = param_4[4];
  *(undefined4 *)(param_1 + 0x1904f) = *(undefined4 *)(param_5 + 1);
  param_1[0x1904e] = *param_5;
  *(undefined4 *)((longlong)param_1 + 0xc827c) = 0xbf800000;
  *(uint *)(param_1 + 0x19050) = param_2;
  *(int *)((longlong)param_1 + 0xc8284) = param_3;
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
  FUN_180134460(local_48,"Sprite dimensions exceed fixed voxel capacity");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_48,(ThrowInfo *)&DAT_18053fc90);
}

 (GhidraScript)
=== FUN_180259cd0 @ 180259cd0  (size 522) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180259cd0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  uVar3 = _UNK_1804fc318;
  uVar2 = _UNK_1804fc310;
  uVar1 = _UNK_1804fc308;
  param_1[6] = _DAT_1804fc300;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  uVar3 = _UNK_1804fc338;
  uVar2 = _UNK_1804fc330;
  uVar1 = _UNK_1804fc328;
  param_1[10] = _DAT_1804fc320;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0x10,0,0x60000);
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
  *param_1 = plasma::character_creation_widget::vftable;
  param_1[0x19048] = 0x6400000078;
  *(undefined4 *)(param_1 + 0x19049) = 0x24;
  *(undefined1 *)((longlong)param_1 + 0xc824c) = 0;
  param_1[0x1904a] = 0;
  *(undefined8 *)((longlong)param_1 + 0xc8255) = 0;
  uVar1 = _UNK_1804fc458;
  param_1[0xe] = _DAT_1804fc450;
  param_1[0xf] = uVar1;
  memset(param_1 + 0xc010,0,0x4000);
  uVar1 = _UNK_1804fc468;
  param_1[0xc826] = _DAT_1804fc460;
  param_1[0xc827] = uVar1;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,0x78,100);
  FUN_180307c60(param_1);
  FUN_180259ee0(param_1,0,1,0,0,0);
  return param_1;
}

 (GhidraScript)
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
=== FUN_180259410 @ 180259410  (size 458) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180259410(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  uVar3 = _UNK_1804fc1e4;
  uVar2 = _UNK_1804fc1dc;
  uVar1 = _UNK_1804fc1d4;
  param_1[6] = _DAT_1804fc1cc;
  param_1[7] = uVar1;
  param_1[8] = uVar2;
  param_1[9] = uVar3;
  uVar3 = _UNK_1804fc204;
  uVar2 = _UNK_1804fc1fc;
  uVar1 = _UNK_1804fc1f4;
  param_1[10] = _DAT_1804fc1ec;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0xc814] = 0;
  param_1[0xc819] = 0;
  *(undefined4 *)(param_1 + 0xc81a) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc81c) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0xc820) = ZEXT832(0) << 0x20;
  memset(param_1 + 0x10,0,0x60000);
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
  *param_1 = plasma::button_widget::vftable;
  param_1[0x19048] = 0x1800000050;
  *(undefined1 *)(param_1 + 0x19049) = 0;
  uVar1 = _UNK_1804fc218;
  param_1[0xe] = _DAT_1804fc210;
  param_1[0xf] = uVar1;
  memset(param_1 + 0xc010,0,0x4000);
  uVar1 = _UNK_1804fc228;
  param_1[0xc826] = _DAT_1804fc220;
  param_1[0xc827] = uVar1;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,0x50,0x18);
  FUN_180307c60(param_1);
  return param_1;
}

 (GhidraScript)
=== FUN_1802ee170 @ 1802ee170  (size 1043) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_1802ee170(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [16];
  undefined1 auVar8 [64];
  undefined1 auVar9 [16];
  undefined1 auVar10 [64];
  undefined4 local_54;
  undefined8 *local_50;
  undefined1 local_41;
  undefined8 local_40;

  local_40 = 0xfffffffffffffffe;
  *param_1 = param_2;
  *(undefined1 (*) [32])(param_1 + 2) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 6) = ZEXT1232(ZEXT812(0));
  param_1[10] = 0xffffffff;
  *(undefined4 *)(param_1 + 1) = 0x102;
  local_54 = 0;
  FUN_180304620(param_1 + 0xb,&local_54,&local_41,param_4,param_1 + 0xb);
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0x16] = 0;
  *(undefined8 *)((longlong)param_1 + 0xb6) = 0;
  *(undefined1 (*) [32])(param_1 + 0x18) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])((longlong)param_1 + 0xd1) = ZEXT1232(ZEXT812(0));
  local_50 = param_1;
  FUN_1801d2510(param_1 + 0x1f,&DAT_1805c09ec);
  FUN_1801d2510(local_50 + 0xc86d,&DAT_1805c09ec);
  FUN_1801d2510(local_50 + 0x190bb,&DAT_1805c09ec);
  local_50[0x25909] = 0;
  FUN_1801d2510(local_50 + 0x2590a);
  puVar4 = local_50;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(local_50 + 0x32158) = auVar7;
  auVar9._4_4_ = DAT_1804e1290;
  auVar9._0_4_ = DAT_1804e1290;
  auVar9._8_4_ = DAT_1804e1290;
  auVar9._12_4_ = DAT_1804e1290;
  uVar1 = vmovlps_avx(auVar9);
  local_50[0x3215a] = uVar1;
  auVar5._0_12_ = ZEXT812(0);
  auVar5._12_4_ = 0;
  *(undefined1 (*) [32])(local_50 + 0x3215b) = ZEXT1632(auVar5);
  *(undefined1 (*) [32])(local_50 + 0x3215f) = ZEXT1632(auVar5);
  *(undefined1 (*) [32])((longlong)local_50 + 0x190b04) = ZEXT1632(auVar5);
  *(undefined4 *)(local_50 + 0x32165) = 0xffffffff;
  *(undefined1 (*) [16])(local_50 + 0x32166) = auVar7;
  *(undefined1 *)(local_50 + 0x32168) = 1;
  local_50[0x32169] = DAT_180509e40;
  *(undefined1 (*) [16])(local_50 + 0x3216a) = auVar7;
  *(undefined8 *)((longlong)local_50 + 0x190b5e) = 0;
  local_50[0x3216d] = 0;
  *(undefined8 *)((longlong)local_50 + 0x190b6d) = 0;
  *(undefined1 (*) [16])(local_50 + 0x32172) = auVar7;
  local_50[0x32174] = 0;
  *(undefined1 (*) [16])(local_50 + 0x3216f) = auVar7;
  *(undefined4 *)(local_50 + 0x32171) = 0;
  local_50[0x32175] = 0xf;
  *(undefined1 (*) [16])(local_50 + 0x32176) = auVar7;
  local_50[0x32178] = 0;
  local_50[0x32179] = 0xf;
  *(undefined1 (*) [16])(local_50 + 0x3217a) = auVar7;
  local_50[0x3217c] = 0;
  local_50[0x3217d] = 0xf;
  local_50[0x32188] = 0;
  *(undefined8 *)((longlong)local_50 + 0x190d1c) = 0;
  *(undefined1 (*) [16])(local_50 + 0x321a5) = auVar7;
  local_50[0x321a7] = 0;
  *(undefined1 (*) [16])(local_50 + 0x3217e) = auVar7;
  local_50[0x32180] = 0;
  *(undefined1 (*) [32])(local_50 + 0x32190) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_50 + 0x32194) = ZEXT832(0) << 0x20;
  auVar6 = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_50 + 0x32198) = auVar6;
  *(undefined1 (*) [32])(local_50 + 0x3219c) = auVar6;
  *(undefined1 (*) [32])((longlong)local_50 + 0x190cfb) = auVar6;
  local_50[0x321a8] = 0xf;
  *(undefined1 (*) [16])(local_50 + 0x321a9) = auVar7;
  local_50[0x321ab] = 0;
  local_50[0x321ac] = 0xf;
  local_50[0x321ad] = plasma::widget::vftable;
  *(undefined2 *)(local_50 + 0x321ae) = 0;
  local_50[0x321af] = 0;
  *(undefined1 *)(local_50 + 0x321b0) = 0;
  *(undefined8 *)((longlong)local_50 + 0x190d84) = 0;
  *(undefined2 *)((longlong)local_50 + 0x190d8c) = 0x100;
  local_50[0x321b2] = DAT_1804e16a0;
  uVar3 = _UNK_1805075f0;
  uVar2 = _UNK_1805075e8;
  uVar1 = _UNK_1805075e0;
  local_50[0x321b3] = _DAT_1805075d8;
  local_50[0x321b4] = uVar1;
  local_50[0x321b5] = uVar2;
  local_50[0x321b6] = uVar3;
  uVar3 = _UNK_180507610;
  uVar2 = _UNK_180507608;
  uVar1 = _UNK_180507600;
  local_50[0x321b7] = _DAT_1805075f8;
  local_50[0x321b8] = uVar1;
  local_50[0x321b9] = uVar2;
  local_50[0x321ba] = uVar3;
  local_50[0x3e9c1] = 0;
  local_50[0x3e9c6] = 0;
  *(undefined4 *)(local_50 + 0x3e9c7) = 0;
  *(undefined1 (*) [32])(local_50 + 0x3e9cd) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_50 + 0x3e9c9) = ZEXT832(0) << 0x20;
  auVar8 = ZEXT1664(auVar7);
  auVar10 = ZEXT1664(auVar9);
  memset(local_50 + 0x321bb,0,0x64010);
  puVar4[0x3e9d1] = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x3e9c8) = 2;
  *(undefined1 *)(puVar4 + 0x3e9d2) = 0;
  puVar4[0x4b1d9] = 0;
  puVar4[0x4b1de] = 0;
  *(undefined4 *)(puVar4 + 0x4b1df) = 0;
  *(undefined1 (*) [32])(puVar4 + 0x4b1e1) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(puVar4 + 0x4b1e5) = ZEXT1232(ZEXT812(0));
  auVar8 = ZEXT1664(auVar8._0_16_);
  auVar10 = ZEXT1664(auVar10._0_16_);
  memset(puVar4 + 0x3e9d3,0,0x64010);
  puVar4[0x4b1e9] = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x4b1e0) = 2;
  *(undefined1 *)(puVar4 + 0x4b1ea) = 0;
  puVar4[0x4b1ef] = 0;
  *(undefined1 (*) [16])(puVar4 + 0x4b1f4) = auVar8._0_16_;
  uVar1 = vmovlps_avx(auVar10._0_16_);
  puVar4[0x4b1f6] = uVar1;
  return puVar4;
}

 (GhidraScript)
=== FUN_1801d0f20 @ 1801d0f20  (size 3595) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1801d0f20(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 uVar3;
  longlong *plVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [32];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [64];

  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = DAT_1804e16a0;
  lVar2 = _UNK_1804f3238;
  lVar1 = _UNK_1804f3230;
  lVar6 = _UNK_1804f3228;
  param_1[6] = _DAT_1804f3220;
  param_1[7] = lVar6;
  param_1[8] = lVar1;
  param_1[9] = lVar2;
  lVar2 = _UNK_1804f3258;
  lVar1 = _UNK_1804f3250;
  lVar6 = _UNK_1804f3248;
  param_1[10] = _DAT_1804f3240;
  param_1[0xb] = lVar6;
  param_1[0xc] = lVar1;
  param_1[0xd] = lVar2;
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
  *param_1 = (longlong)plasma::social_widget::vftable;
  FUN_1801d5a90(param_1 + 0x19048,"WOLLAY_PLATFORM_PIPE");
  FUN_1801d5a90();
  uVar3 = FUN_1801d5d70("WOLLAY_EVENTS_PIPE");
  *(undefined1 *)(param_1 + 0x1d0b8) = uVar3;
  uVar3 = FUN_1801d5d70("WOLLAY_ANNOUNCEMENTS");
  *(undefined1 *)((longlong)param_1 + 0xe85c1) = uVar3;
  *(undefined1 (*) [32])(param_1 + 0x1d0b9) = ZEXT1232(ZEXT812(0));
  param_1[0x1d0bd] = 0;
  plVar4 = (longlong *)FUN_1804d5294(0x10);
  plVar4[1] = 0;
  param_1[0x1d0b9] = (longlong)plVar4;
  *plVar4 = (longlong)(param_1 + 0x1d0b9);
  *(undefined2 *)(param_1 + 0x1d0be) = 0;
  auVar7._0_12_ = ZEXT812(0);
  auVar7._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x1d0c3) = auVar7;
  *(undefined1 (*) [16])((longlong)param_1 + 0xe8622) = auVar7;
  *(undefined1 (*) [16])(param_1 + 0x1d0c7) = auVar7;
  *(undefined1 (*) [16])(param_1 + 0x1d0bf) = auVar7;
  *(undefined1 (*) [16])((longlong)param_1 + 0xe8604) = auVar7;
  uVar3 = FUN_1801d5d70("WOLLAY_SOCIAL_SETTINGS");
  *(undefined1 *)(param_1 + 0x1d0c9) = uVar3;
  uVar3 = FUN_1801d5d70("WOLLAY_REALMS");
  *(undefined1 *)((longlong)param_1 + 0xe8649) = uVar3;
  *(undefined2 *)((longlong)param_1 + 0xe864a) = 0;
  *(undefined1 *)((longlong)param_1 + 0xe864c) = 0;
  *(undefined1 (*) [32])(param_1 + 0x1edd0) = ZEXT1232(ZEXT812(0));
  *(undefined1 *)(param_1 + 0x1edd4) = 0;
  *(undefined2 *)(param_1 + 0x1edd5) = 0;
  memset(param_1 + 0x1d0ca,0,0xe829);
  *(undefined1 *)((longlong)param_1 + 0xf6eaa) = 1;
  *(undefined4 *)((longlong)param_1 + 0xf72dc) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf6eab) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf6eae) = 0;
  memset((void *)((longlong)param_1 + 0xf6eb4),0,0x426);
  param_1[0x1ee5c] = -1;
  *(undefined4 *)(param_1 + 0x1ee5d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ee6e) = 0;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0xf72ec) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf730c) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf732c) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])((longlong)param_1 + 0xf734c) = ZEXT1632(auVar8);
  *(undefined2 *)((longlong)param_1 + 0xf736c) = 0;
  auVar17._0_12_ = ZEXT812(0);
  auVar17._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x1ee6f) = auVar17;
  param_1[0x1ee71] = -1;
  param_1[0x1ee72] = 0;
  *(undefined4 *)(param_1 + 0x1ee73) = 0;
  *(undefined2 *)(param_1 + 0x1ee74) = 1;
  *(undefined1 *)((longlong)param_1 + 0xf73a2) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1ee75) = auVar17;
  param_1[0x1ee77] = 0;
  auVar18 = ZEXT1664(auVar17);
  pvVar5 = (void *)FUN_1804d5294(0x502320);
  memset(pvVar5,0,0x502320);
  FUN_1801e13d0(pvVar5);
  param_1[0x1ee78] = (longlong)pvVar5;
  *(undefined1 (*) [16])(param_1 + 0x1ee79) = auVar18._0_16_;
  *(undefined1 *)(param_1 + 0x1ee7b) = 0;
  memset(param_1 + 0x1ee7d,0,0x105f0);
  param_1[0x1ee7c] = 1;
  *(undefined1 *)(param_1 + 0x1f292) = 0;
  *(undefined2 *)(param_1 + 0x1f294) = 1;
  *(undefined1 *)((longlong)param_1 + 0xfb542) = 0;
  *(undefined2 *)(param_1 + 0x1f6ac) = 1;
  *(undefined1 *)((longlong)param_1 + 0xfd602) = 0;
  *(undefined2 *)(param_1 + 0x1fac4) = 1;
  *(undefined1 *)((longlong)param_1 + 0xff6c2) = 0;
  *(undefined2 *)(param_1 + 0x1fedc) = 1;
  *(undefined1 *)((longlong)param_1 + 0x101782) = 0;
  *(undefined2 *)(param_1 + 0x202f4) = 1;
  *(undefined1 *)((longlong)param_1 + 0x103842) = 0;
  *(undefined2 *)(param_1 + 0x2070c) = 1;
  *(undefined1 *)((longlong)param_1 + 0x105902) = 0;
  *(undefined2 *)(param_1 + 0x20b24) = 1;
  *(undefined1 *)((longlong)param_1 + 0x1079c2) = 0;
  param_1[0x20f8a] = 0;
  *(undefined1 *)(param_1 + 0x20f8b) = 0;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x107a63) = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f4b) = ZEXT1632(auVar9);
  auVar14 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f47) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f43) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f3f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f3b) = auVar14;
  auVar14 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f85) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f81) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f7d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f79) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f75) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f71) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f6d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f69) = auVar14;
  auVar14 = ZEXT1632(auVar9);
  *(undefined1 (*) [32])(param_1 + 0x20f65) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f61) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f5d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f59) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f55) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x20f51) = auVar14;
  *(undefined4 *)((longlong)param_1 + 0x107c47) = 0;
  *(undefined2 *)((longlong)param_1 + 0x107c5c) = 1;
  memset((void *)((longlong)param_1 + 0x107c5e),0,0x244b);
  memset((void *)((longlong)param_1 + 0x10a0aa),0,0x1602);
  uVar3 = FUN_1801d5d70("WOLLAY_REALM_SWITCH");
  *(undefined1 *)((longlong)param_1 + 0x10b6ac) = uVar3;
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b6ad) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b6cd) = ZEXT1632(auVar10);
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b6ed) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b70d) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b72d) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b74d) = auVar14;
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b76d) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b78b) = auVar14;
  *(undefined2 *)((longlong)param_1 + 0x10b7ac) = 0;
  param_1[0x216f6] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x216f8) = 0;
  param_1[0x217c3] = 0;
  *(undefined1 *)(param_1 + 0x216f7) = 0;
  *(undefined1 (*) [32])(param_1 + 0x216f9) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x216fd) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21701) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21705) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21709) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2170d) = auVar14;
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])(param_1 + 0x21711) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21715) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21719) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2171d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21721) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21725) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21729) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2172d) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21731) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b993) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb74) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb54) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb34) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bb14) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10baf4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bad4) = auVar14;
  auVar14 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bab4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba94) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba74) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba54) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba34) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10ba14) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b9f4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b9d4) = auVar14;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10b9b4) = auVar14;
  *(undefined4 *)((longlong)param_1 + 0x10bb93) = 0;
  *(undefined1 (*) [32])(param_1 + 0x217ab) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217a7) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217a3) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2179f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2179b) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21797) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21793) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2178f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2178b) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21787) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21783) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2177f) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x2177b) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21777) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x21773) = auVar14;
  *(undefined4 *)((longlong)param_1 + 0x10bd77) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0x10bdf3) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217bc) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217b8) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217b4) = auVar14;
  *(undefined1 (*) [32])(param_1 + 0x217b0) = auVar14;
  pvVar5 = (void *)FUN_1804d5294(0xe0000);
  lVar6 = 0;
  memset(pvVar5,0,0xe0000);
  auVar11._0_12_ = ZEXT812(0);
  auVar11._12_4_ = 0;
  auVar15._0_12_ = ZEXT812(0);
  auVar15._12_4_ = 0;
  do {
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xa0) = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x80) = ZEXT1632(auVar15);
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x60) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x40) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x20) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0xbf) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 200) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0xd8) = 0;
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xe0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x100) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x120) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x140) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x160) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x180) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x19f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x1a8) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x1b8) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x260) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x240) = auVar14;
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x220) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x200) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1c0) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x27f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x288) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x298) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x300) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 800) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x340) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x35f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x368) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x378) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x420) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x400) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x380) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x43f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x448) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x458) = 0;
    auVar14 = ZEXT1632(auVar15);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x500) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x480) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x460) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x51f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x528) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x538) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x580) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x560) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x540) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x5ff) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x608) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x618) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x680) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x660) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x640) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x620) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x6df) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x6e8) = auVar11;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x6f8) = 0;
    lVar6 = lVar6 + 0x700;
  } while (lVar6 != 0xe0000);
  param_1[0x217c4] = (longlong)pvVar5;
  pvVar5 = (void *)FUN_1804d5294(0xe0000);
  lVar6 = 0;
  memset(pvVar5,0,0xe0000);
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  do {
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xa0) = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x80) = ZEXT1632(auVar12);
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x60) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x40) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x20) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0xbf) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 200) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0xd8) = 0;
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0xe0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x100) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x120) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x140) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x160) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x180) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x19f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x1a8) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x1b8) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x260) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x240) = auVar14;
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x220) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x200) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x1c0) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x27f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x288) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x298) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x2e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x300) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 800) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x340) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x35f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x368) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x378) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x420) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x400) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x3a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x380) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x43f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x448) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x458) = 0;
    auVar14 = ZEXT1632(auVar12);
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x500) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x4a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x480) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x460) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x51f) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x528) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x538) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5e0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x5a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x580) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x560) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x540) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x5ff) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x608) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x618) = 0;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6c0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x6a0) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x680) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x660) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x640) = auVar14;
    *(undefined1 (*) [32])((longlong)pvVar5 + lVar6 + 0x620) = auVar14;
    *(undefined4 *)((longlong)pvVar5 + lVar6 + 0x6df) = 0;
    *(undefined1 (*) [16])((longlong)pvVar5 + lVar6 + 0x6e8) = auVar16;
    *(undefined1 *)((longlong)pvVar5 + lVar6 + 0x6f8) = 0;
    lVar6 = lVar6 + 0x700;
  } while (lVar6 != 0xe0000);
  param_1[0x217c5] = (longlong)pvVar5;
  param_1[0x217c6] = 0;
  param_1[0x217c7] = 1;
  param_1[0x217c8] = 1;
  memset(param_1 + 0x217c9,0,0x824);
  *(undefined4 *)((longlong)param_1 + 0x10c66c) = 1;
  auVar13._0_12_ = ZEXT812(0);
  auVar13._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x218ce) = auVar13;
  *(undefined1 (*) [16])((longlong)param_1 + 0x10c679) = auVar13;
  lVar6 = _UNK_1804f8148;
  param_1[0xe] = _DAT_1804f8140;
  param_1[0xf] = lVar6;
  memset(param_1 + 0xc010,0,0x4000);
  lVar6 = _UNK_1804f8158;
  param_1[0xc826] = _DAT_1804f8150;
  param_1[0xc827] = lVar6;
  memset(param_1 + 0xc828,0,0x3f000);
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,0xe0,0xc0);
  FUN_180307c60(param_1);
  FUN_1801d5f00(param_1);
  FUN_1802d4f20(param_1);
  (**(code **)(*param_1 + 0x18))();
  return param_1;
}

 (GhidraScript)