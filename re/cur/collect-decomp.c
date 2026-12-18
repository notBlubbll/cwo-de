// plasma::controller_ui::collect lambda bodies - decompiled Sun Nov 01 17:01:07 CET 2026

// ===== FUN_1801d4e30 @ 1801d4e30 =====

void FUN_1801d4e30(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = plasma::start_screen_widget::vftable;
  if (0xf < (ulonglong)param_1[0x3e914]) {
    pvVar1 = (void *)param_1[0x3e911];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0x3e914] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  param_1[0x3e913] = 0;
  param_1[0x3e914] = 0xf;
  *(undefined1 *)(param_1 + 0x3e911) = 0;
  if (0xf < (ulonglong)param_1[0x19056]) {
    pvVar1 = (void *)param_1[0x19053];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0x19056] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  param_1[0x19055] = 0;
  param_1[0x19056] = 0xf;
  *(undefined1 *)(param_1 + 0x19053) = 0;
  return;
}



// ===== FUN_1802d2ee0 @ 1802d2ee0 =====

/* WARNING: Removing unreachable block (ram,0x0001802d3240) */

undefined8 * FUN_1802d2ee0(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined1 auVar5 [16];
  char cVar6;
  int iVar7;
  uint uVar8;
  basic_ostream<char,std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *this_00;
  void *pvVar9;
  undefined1 *puVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  char *local_f8;
  undefined8 local_f0;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined1 local_b8;
  undefined4 uStack_b7;
  undefined1 uStack_b3;
  undefined2 uStack_b2;
  undefined6 uStack_b0;
  undefined2 uStack_aa;
  undefined8 uStack_a8;
  ulonglong uStack_a0;
  longlong local_98;
  undefined1 local_88 [6];
  undefined1 auStack_82 [10];
  undefined8 local_78;
  ulonglong local_70;
  undefined8 local_60;
  undefined1 auVar13 [64];
  
  local_60 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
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
  *param_1 = plasma::start_screen_widget::vftable;
  *(undefined1 (*) [32])(param_1 + 0x19049) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x1904d) = ZEXT1232(ZEXT812(0));
  param_1[0x19051] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19048) = 2;
  local_c8 = param_1 + 0x19053;
  *(undefined1 (*) [16])(param_1 + 0x19053) = ZEXT416(0) << 0x20;
  param_1[0x19055] = 0;
  *(undefined4 *)((longlong)param_1 + 0xc828f) = 0;
  param_1[0x19056] = 0xf;
  param_1[0x2585d] = 0;
  param_1[0x25862] = 0;
  *(undefined4 *)(param_1 + 0x25863) = 0;
  *(undefined1 (*) [32])(param_1 + 0x25869) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(param_1 + 0x25865) = ZEXT1232(ZEXT812(0));
  memset(param_1 + 0x19057,0,0x64010);
  param_1[0x2586d] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x25864) = 2;
  *(undefined1 *)(param_1 + 0x2586e) = 0;
  FUN_1801d2510(param_1 + 0x2586f,&DAT_1805801dc);
  FUN_1801d2510(param_1 + 0x320bd);
  local_c0 = param_1 + 0x3e911;
  auVar12._0_12_ = ZEXT812(0);
  auVar12._12_4_ = 0;
  auVar13 = ZEXT1664(auVar12);
  *(undefined1 (*) [16])(param_1 + 0x3e911) = auVar12;
  param_1[0x3e913] = 0;
  param_1[0x3e90f] = 0;
  *(undefined4 *)((longlong)param_1 + 0x1f487f) = 0;
  param_1[0x3e914] = 0xf;
  *(undefined4 *)(param_1 + 0x3e915) = 0;
  param_1[0xe] = 0x14000000000;
  param_1[0xf] = 0x1000000b0;
  memset(param_1 + 0xc010,0,0x4000);
  local_f8 = "sprites/cube-world.cub";
  local_f0 = 0x16;
  FUN_180392ea0(param_1 + 0x19057,&local_f8,0);
  auVar11._8_4_ = 0x43520000;
  auVar11._0_8_ = 0x4352000043520000;
  auVar11._12_4_ = 0x43520000;
  local_d8 = vmovlps_avx(auVar11);
  local_d0 = 0x43520000;
  auStack_82 = auVar13._6_10_;
  local_88 = (undefined1  [6])0x312e322e3076;
  auVar5 = _local_88;
  local_b8 = 0x76;
  uStack_b7 = 0x2e322e30;
  uStack_b3 = 0x31;
  uStack_b2 = auVar13._6_2_;
  uStack_b0 = auVar13._8_6_;
  auStack_82._8_2_ = auVar13._14_2_;
  uStack_aa = auStack_82._8_2_;
  uStack_a8 = 6;
  uStack_a0 = 0xf;
  local_78 = 0;
  local_70 = 0xf;
  stack0xffffffffffffff79 = auVar5._1_15_;
  auVar5[0xf] = 0;
  auVar5._0_15_ = stack0xffffffffffffff79;
  _local_88 = auVar5 << 8;
  local_e8 = &local_b8;
  local_e0 = 6;
  FUN_1801b3200(param_1 + 0x320bd,&local_e8,0,0,&local_d8);
  if (0xf < uStack_a0) {
    pvVar4 = (void *)CONCAT26(uStack_b2,CONCAT15(uStack_b3,CONCAT41(uStack_b7,local_b8)));
    pvVar9 = pvVar4;
    if ((0xfff < uStack_a0 + 1) &&
       (pvVar9 = *(void **)((longlong)pvVar4 + -8),
       0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  uStack_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = 0;
  if (0xf < local_70) {
    pvVar9 = _local_88;
    if ((0xfff < local_70 + 1) &&
       (pvVar9 = *(void **)((longlong)_local_88 + -8),
       0x1f < (ulonglong)((longlong)_local_88 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  iVar7 = _Mtx_lock(param_1 + 0x25864);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)((longlong)param_1 + 0x12c36c) != 0x7fffffff) {
    local_98 = param_1[0x2585d];
    uVar3 = param_1[0x25859];
    uStack_a8 = param_1[0x2585b];
    uStack_a0 = param_1[0x2585c];
    local_b8 = (undefined1)uVar3;
    uStack_b7 = (undefined4)((ulonglong)uVar3 >> 8);
    uStack_b3 = (undefined1)((ulonglong)uVar3 >> 0x28);
    uStack_b2 = (undefined2)((ulonglong)uVar3 >> 0x30);
    uStack_b0 = (undefined6)param_1[0x2585a];
    uStack_aa = (undefined2)((ulonglong)param_1[0x2585a] >> 0x30);
    _Mtx_unlock(param_1 + 0x25864);
    lVar1 = local_98 * 4;
    for (puVar10 = &local_b8; puVar10 != &local_b8 + lVar1; puVar10 = puVar10 + 4) {
      uVar8 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                            &DAT_18071c610);
      if (DAT_18071c7c0 <= uVar8) {
        this = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
        this_00 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,uVar8);
        cVar6 = std::basic_ios<char,std::char_traits<char>_>::widen
                          ((basic_ios<char,std::char_traits<char>_> *)
                           (this_00 + *(int *)(*(longlong *)this_00 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put
                  ((basic_ostream<char,std::char_traits<char>_> *)this_00,cVar6);
        std::basic_ostream<char,std::char_traits<char>_>::flush
                  ((basic_ostream<char,std::char_traits<char>_> *)this_00);
      }
      lVar2 = param_1[0x3e90f];
      param_1[0x3e90f] = lVar2 + 1;
      *(uint *)((longlong)param_1 + lVar2 * 4 + 0x1f4858) = uVar8;
    }
    return param_1;
  }
  *(undefined4 *)((longlong)param_1 + 0x12c36c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}



// ===== FUN_180259cd0 @ 180259cd0 =====

undefined8 * FUN_180259cd0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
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
  param_1[0xe] = 0x7800000000;
  param_1[0xf] = 0x500000064;
  memset(param_1 + 0xc010,0,0x4000);
  param_1[0xc826] = 0x7800000000;
  param_1[0xc827] = 0x200000064;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,0x78,100);
  FUN_180307c60(param_1);
  FUN_180259ee0(param_1,0,1,0,0,0);
  return param_1;
}



// ===== FUN_18025c940 @ 18025c940 =====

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
  char cVar10;
  uint uVar11;
  int iVar12;
  basic_ostream<char,std::char_traits<char>_> *pbVar13;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar14;
  uint uVar15;
  undefined8 *_Dst_00;
  byte bVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  longlong lVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  uint uVar28;
  ulonglong uVar29;
  uint uVar30;
  longlong lVar31;
  uint uVar32;
  uint uVar33;
  byte bVar34;
  ulonglong uVar35;
  uint uVar36;
  uint uVar37;
  undefined1 auVar38 [16];
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar39;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar40;
  uint local_d4;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar39 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  uVar40 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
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
  param_1[0x19051] = 0xffffffff;
  param_1[0x19052] = 0xc800000064;
  param_1[0x19053] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x19054) = 0xffffffff;
  *(undefined8 *)((longlong)param_1 + 0xc82a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc82ac) = 0xffffffffffffffff;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc82b4) = ZEXT816(0) << 0x20;
  *(undefined8 *)((longlong)param_1 + 0xc82c1) = 0;
  param_1[0xe] = 0x6400000000;
  param_1[0xf] = 0x5000000c8;
  _Dst = param_1 + 0xc010;
  memset(_Dst,0,0x4000);
  param_1[0xc826] = 0x6400000000;
  param_1[0xc827] = 0x2000000c8;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar39,100),CONCAT44(uVar40,200));
  FUN_180307c60(param_1);
  uVar11 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                         &DAT_18071c610);
  if (DAT_18071c7c0 <= uVar11) {
    pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar13,uVar11);
    cVar10 = std::basic_ios<char,std::char_traits<char>_>::widen
                       ((basic_ios<char,std::char_traits<char>_> *)
                        (pbVar14 + *(int *)(*(longlong *)pbVar14 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar14,cVar10);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar14);
  }
  *(uint *)((longlong)param_1 + 0xc829c) = uVar11;
  uVar11 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                         &DAT_18071c610);
  if (DAT_18071c7c0 <= uVar11) {
    pbVar13 = (basic_ostream<char,std::char_traits<char>_> *)
              FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar14 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar13,uVar11);
    cVar10 = std::basic_ios<char,std::char_traits<char>_>::widen
                       ((basic_ios<char,std::char_traits<char>_> *)
                        (pbVar14 + *(int *)(*(longlong *)pbVar14 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar14,cVar10);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar14);
  }
  *(uint *)(param_1 + 0x19054) = uVar11;
  *(undefined8 *)((longlong)param_1 + 0xc82a4) = 0;
  uVar11 = *(int *)(param_1 + 0xf) * *(int *)((longlong)param_1 + 0x74) *
           *(int *)((longlong)param_1 + 0x7c);
  if (0 < (int)uVar11) {
    memset(_Dst_00,0,(ulonglong)uVar11 * 3);
  }
  iVar20 = 0;
  memset(_Dst,0,0x4000);
  auVar38._8_4_ = 0x42fe0000;
  auVar38._0_8_ = 0x42fe000042fe0000;
  auVar38._12_4_ = 0x42fe0000;
  local_50 = vmovlps_avx(auVar38);
  local_48 = 0x42fe0000;
  FUN_180306fe0(param_1,0,0,0,*(undefined4 *)(param_1 + 0x19052),
                *(undefined4 *)((longlong)param_1 + 0xc8294),&local_50);
  iVar5 = *(int *)((longlong)param_1 + 0x74);
  iVar6 = *(int *)(param_1 + 0xf);
  iVar7 = *(int *)((longlong)param_1 + 0x7c);
  local_d4 = iVar6 - 0xc;
  uVar29 = (ulonglong)DAT_1806009ec;
  iVar17 = (iVar6 * 5 + -0xc) * iVar5;
  iVar18 = (iVar6 * 4 + -0xc) * iVar5;
  iVar19 = (iVar6 * 3 + -0xc) * iVar5;
  uVar11 = DAT_1806009f4;
  uVar15 = DAT_1806009f8;
  iVar12 = DAT_1806009f0;
  do {
    iVar21 = 8;
    lVar31 = 0;
    do {
      bVar4 = "EMPTY SLOT"[lVar31];
      if ((iVar12 != 0 && (int)uVar29 != 0) && (uVar15 != 0 && uVar11 != 0)) {
        uVar8 = (ulonglong)(*(uint *)(&DAT_180600dfc + (ulonglong)bVar4 * 4) * uVar11);
        uVar32 = 0;
        iVar12 = (int)(uVar8 / uVar29) * uVar15;
        lVar24 = (ulonglong)(*(uint *)(&DAT_180600dfc + (ulonglong)bVar4 * 4) == (uint)bVar4) * 4;
        fVar1 = *(float *)(&DAT_1804fc6e0 + lVar24);
        fVar2 = *(float *)(&DAT_1804fc6e8 + lVar24);
        fVar3 = *(float *)(&DAT_1804fc6f0 + lVar24);
        uVar30 = iVar17 + iVar21;
        uVar28 = iVar18 + iVar21;
        uVar36 = iVar19 + iVar21;
        uVar22 = 1;
        do {
          if (uVar22 == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = uVar15;
            if ((int)(uVar32 + iVar21) < iVar5) {
              uVar35 = 0;
              uVar37 = uVar36;
              uVar25 = local_d4;
              uVar26 = uVar28;
              uVar33 = uVar30;
              do {
                uVar11 = *(uint *)(&DAT_1805c09ec +
                                  (ulonglong)
                                  ((iVar12 + (int)uVar35) * DAT_1806009ec +
                                  uVar32 + (int)(uVar8 % uVar29)) * 4);
                if (0xffffff < uVar11) {
                  bVar16 = (byte)(int)(fVar2 * (float)(uVar11 >> 8 & 0xff));
                  bVar27 = (byte)(int)(fVar3 * (float)(uVar11 >> 0x10 & 0xff));
                  bVar34 = (byte)(int)(fVar1 * (float)(uVar11 & 0xff));
                  if (bVar34 < 3) {
                    bVar34 = 2;
                  }
                  if (bVar16 < 3) {
                    bVar16 = 2;
                  }
                  if (bVar27 < 3) {
                    bVar27 = 2;
                  }
                  if ((int)uVar25 < iVar6) {
                    uVar11 = uVar25 | uVar32 + iVar21;
                    if (-1 < (int)uVar11 && 2 < iVar7) {
                      lVar24 = (ulonglong)uVar37 * 3;
                      *(byte *)((longlong)_Dst_00 + lVar24) = bVar34;
                      *(byte *)((longlong)param_1 + lVar24 + 0x81) = bVar16;
                      *(byte *)((longlong)param_1 + lVar24 + 0x82) = bVar27;
                      if (0x1ffff < uVar37) goto LAB_18025d1ff;
                      bVar9 = (byte)uVar37 & 0x3f;
                      _Dst[uVar37 >> 6] =
                           _Dst[uVar37 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
                    }
                    if (-1 < (int)uVar11 && 3 < iVar7) {
                      lVar24 = (ulonglong)uVar26 * 3;
                      *(byte *)((longlong)_Dst_00 + lVar24) = bVar34;
                      *(byte *)((longlong)param_1 + lVar24 + 0x81) = bVar16;
                      *(byte *)((longlong)param_1 + lVar24 + 0x82) = bVar27;
                      if (0x1ffff < uVar26) goto LAB_18025d1ff;
                      bVar9 = (byte)uVar26 & 0x3f;
                      _Dst[uVar26 >> 6] =
                           _Dst[uVar26 >> 6] & (-2L << bVar9 | 0xfffffffffffffffeU >> 0x40 - bVar9);
                    }
                    uVar15 = DAT_1806009f8;
                    if (-1 < (int)uVar11 && 4 < iVar7) {
                      lVar24 = (ulonglong)uVar33 * 3;
                      *(byte *)((longlong)_Dst_00 + lVar24) = bVar34;
                      *(byte *)((longlong)param_1 + lVar24 + 0x81) = bVar16;
                      *(byte *)((longlong)param_1 + lVar24 + 0x82) = bVar27;
                      if (0x1ffff < uVar33) {
LAB_18025d1ff:
                    /* WARNING: Subroutine does not return */
                        FUN_1801345c0();
                      }
                      bVar34 = (byte)uVar33 & 0x3f;
                      _Dst[uVar33 >> 6] =
                           _Dst[uVar33 >> 6] &
                           (-2L << bVar34 | 0xfffffffffffffffeU >> 0x40 - bVar34);
                      uVar15 = DAT_1806009f8;
                    }
                  }
                }
                uVar35 = uVar35 + 1;
                uVar33 = uVar33 - iVar5;
                uVar26 = uVar26 - iVar5;
                uVar25 = uVar25 - 1;
                uVar37 = uVar37 - iVar5;
                uVar11 = DAT_1806009f4;
                uVar22 = uVar15;
              } while (uVar35 < uVar15);
            }
          }
          uVar32 = uVar32 + 1;
          uVar30 = uVar30 + 1;
          uVar28 = uVar28 + 1;
          uVar36 = uVar36 + 1;
        } while (uVar32 < uVar11);
        uVar29 = (ulonglong)DAT_1806009ec;
        iVar12 = DAT_1806009f0;
      }
      iVar23 = 0;
      if ((((uVar11 != 0) && (uVar15 != 0)) && ((int)uVar29 != 0)) && (iVar12 != 0)) {
        iVar23 = *(int *)(&DAT_1806009fc + (ulonglong)bVar4 * 4);
      }
      iVar21 = iVar23 + iVar21;
      lVar31 = lVar31 + 1;
    } while (lVar31 != 10);
    iVar20 = iVar20 + 1;
    iVar17 = iVar17 + iVar5 * -0x18;
    iVar18 = iVar18 + iVar5 * -0x18;
    local_d4 = local_d4 - 0x18;
    iVar19 = iVar19 + iVar5 * -0x18;
    if (iVar20 == 8) {
      FUN_180307bd0(param_1);
      return param_1;
    }
  } while( true );
}



// ===== FUN_1801ace70 @ 1801ace70 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1801ace70(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  char cVar8;
  uint uVar9;
  basic_ostream<char,std::char_traits<char>_> *pbVar10;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_var [56];
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  undefined1 auVar19 [64];
  undefined2 local_140;
  undefined1 local_13e;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 local_110;
  longlong local_108;
  uint *local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  undefined4 local_80;
  longlong local_78;
  undefined8 local_70;
  
  local_70 = 0xfffffffffffffffe;
  FUN_180287d00();
  *(undefined2 *)(param_1 + 0x191c70) = 0;
  *(undefined8 *)(param_1 + 0x191c78) = 0;
  *(undefined1 *)(param_1 + 0x191c80) = 0;
  *(undefined8 *)(param_1 + 0x191c84) = 0;
  *(undefined2 *)(param_1 + 0x191c8c) = 0x100;
  *(undefined8 *)(param_1 + 0x191c90) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x191c98) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x191ca0) = 0;
  *(undefined8 *)(param_1 + 0x191ca8) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x191cb0) = 0;
  *(undefined8 *)(param_1 + 0x191cb8) = 0;
  *(undefined8 *)(param_1 + 0x191cc0) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x191cc8) = 0;
  *(undefined8 *)(param_1 + 0x191cd0) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x1f5d08) = 0;
  *(undefined8 *)(param_1 + 0x1f5d30) = 0;
  *(undefined4 *)(param_1 + 0x1f5d38) = 0;
  *(undefined8 *)(param_1 + 0x1f5d48) = 0;
  *(undefined8 *)(param_1 + 0x1f5d50) = 0;
  *(undefined8 *)(param_1 + 0x1f5d58) = 0;
  *(undefined8 *)(param_1 + 0x1f5d60) = 0;
  *(undefined8 *)(param_1 + 0x1f5d68) = 0;
  *(undefined8 *)(param_1 + 0x1f5d70) = 0;
  *(undefined8 *)(param_1 + 0x1f5d78) = 0;
  *(undefined8 *)(param_1 + 0x1f5d80) = 0;
  auVar19 = ZEXT1664(ZEXT816(0x3f80000000000000));
  memset((void *)(param_1 + 0x191cd8),0,0x64010);
  *(undefined8 *)(param_1 + 0x1f5d88) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1f5d40) = 2;
  *(undefined1 *)(param_1 + 0x1f5d90) = 0;
  *(undefined8 *)(param_1 + 0x259dc8) = 0;
  *(undefined8 *)(param_1 + 0x259df0) = 0;
  *(undefined4 *)(param_1 + 0x259df8) = 0;
  *(undefined8 *)(param_1 + 0x259e08) = 0;
  *(undefined8 *)(param_1 + 0x259e10) = 0;
  *(undefined8 *)(param_1 + 0x259e18) = 0;
  *(undefined8 *)(param_1 + 0x259e20) = 0;
  *(undefined8 *)(param_1 + 0x259e28) = 0;
  *(undefined8 *)(param_1 + 0x259e30) = 0;
  *(undefined8 *)(param_1 + 0x259e38) = 0;
  *(undefined8 *)(param_1 + 0x259e40) = 0;
  auVar19 = ZEXT1664(auVar19._0_16_);
  memset((void *)(param_1 + 0x1f5d98),0,0x64010);
  *(undefined8 *)(param_1 + 0x259e48) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259e00) = 2;
  *(undefined1 *)(param_1 + 0x259e50) = 0;
  *(undefined8 *)(param_1 + 0x259e78) = 0;
  *(undefined8 *)(param_1 + 0x259ea0) = 0;
  *(undefined ***)(param_1 + 0x191c68) = plasma::world_map_navigation_widget::vftable;
  *(undefined8 *)(param_1 + 0x259eb0) = 0;
  *(undefined8 *)(param_1 + 0x259eb8) = 0;
  *(undefined8 *)(param_1 + 0x259ec0) = 0;
  *(undefined8 *)(param_1 + 0x259ec8) = 0;
  *(undefined8 *)(param_1 + 0x259ed0) = 0;
  *(undefined8 *)(param_1 + 0x259ed8) = 0;
  *(undefined8 *)(param_1 + 0x259ee0) = 0;
  *(undefined8 *)(param_1 + 0x259ee8) = 0;
  *(undefined4 *)(param_1 + 0x259ef0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x259ea8) = 2;
  *(undefined8 *)(param_1 + 0x259ef4) = 0;
  *(undefined8 *)(param_1 + 0x259efc) = 0;
  *(undefined8 *)(param_1 + 0x259f04) = 0;
  *(undefined8 *)(param_1 + 0x259f0c) = 0;
  *(undefined8 *)(param_1 + 0x259f14) = 0;
  *(undefined8 *)(param_1 + 0x259f1c) = 0;
  *(undefined8 *)(param_1 + 0x259f24) = 0;
  *(undefined8 *)(param_1 + 0x259f2c) = 0;
  *(undefined8 *)(param_1 + 0x259f34) = 0;
  *(undefined8 *)(param_1 + 0x259f3c) = 0;
  *(undefined8 *)(param_1 + 0x259f44) = 0;
  *(undefined8 *)(param_1 + 0x259f4c) = 0;
  *(undefined8 *)(param_1 + 0x259f54) = 0;
  *(undefined8 *)(param_1 + 0x259f5c) = 0;
  *(undefined8 *)(param_1 + 0x259f64) = 0;
  *(undefined8 *)(param_1 + 0x259f6c) = 0;
  *(undefined8 *)(param_1 + 0x259f74) = 0;
  *(undefined8 *)(param_1 + 0x259f7c) = 0;
  *(undefined8 *)(param_1 + 0x259f84) = 0;
  *(undefined8 *)(param_1 + 0x259f8c) = 0;
  *(undefined8 *)(param_1 + 0x259f94) = 0;
  *(undefined8 *)(param_1 + 0x259f9c) = 0;
  *(undefined8 *)(param_1 + 0x259fa4) = 0;
  *(undefined8 *)(param_1 + 0x259fac) = 0;
  *(undefined8 *)(param_1 + 0x259fb0) = 0;
  *(undefined8 *)(param_1 + 0x259fb8) = 0;
  *(undefined8 *)(param_1 + 0x259fc0) = 0;
  *(undefined8 *)(param_1 + 0x259fc8) = 0;
  *(undefined4 *)(param_1 + 0x259fd0) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x259fd4) = 0;
  local_f8 = param_1 + 0x259fd8;
  auVar19 = ZEXT1664(auVar19._0_16_);
  local_78 = param_1;
  FUN_180260950();
  FUN_1802e45e0(local_78 + 0x3ea580);
  local_f0 = local_78 + 0x4b2a08;
  FUN_1802deb90();
  local_e8 = local_78 + 0x57ad78;
  FUN_1802a3a20();
  local_e0 = local_78 + 0x643878;
  FUN_1802af920();
  FUN_18025c940(local_78 + 0x7fc0a0);
  FUN_180259cd0(local_78 + 0x8c4370);
  FUN_1802d1f40(local_78 + 0x98c5d0);
  local_d8 = local_78 + 0xa54818;
  FUN_1802d2ee0();
  FUN_1802d5ba0(local_78 + 0xc490c8);
  FUN_1802d9800(local_78 + 0xd11428);
  FUN_180259410(local_78 + 0xdd9748);
  FUN_180259410(local_78 + 0xea1998);
  local_88 = SUB648(ZEXT464(0x435c0000),0);
  local_80 = 0x41c80000;
  local_13e = 0;
  local_140 = 0x5048;
  local_120 = 2;
  FUN_180252b20(local_78 + 0xf69be8,0x50,0x11,&local_140,&local_88);
  local_88 = 0x41c8000043340000;
  local_80 = 0x43340000;
  local_118 = 0x41c8000000000000;
  local_110 = 0x43340000;
  local_13e = 0;
  local_140 = 0x504d;
  local_120 = 2;
  FUN_18025fd90(local_78 + 0x1031e70,0x50,0x11,&local_140,&local_118,&local_88);
  lVar13 = local_78;
  *(undefined2 *)(local_78 + 0x10fa110) = 0;
  *(undefined8 *)(local_78 + 0x10fa118) = 0;
  *(undefined1 *)(local_78 + 0x10fa120) = 0;
  *(undefined8 *)(local_78 + 0x10fa124) = 0;
  *(undefined2 *)(local_78 + 0x10fa12c) = 0x100;
  *(longlong *)(local_78 + 0x10fa130) = auVar19._0_8_;
  *(undefined8 *)(local_78 + 0x10fa138) = 0x3f800000;
  *(undefined8 *)(local_78 + 0x10fa140) = 0;
  *(undefined8 *)(local_78 + 0x10fa148) = 0x3f80000000000000;
  *(undefined8 *)(local_78 + 0x10fa150) = 0;
  *(undefined8 *)(local_78 + 0x10fa158) = 0;
  *(undefined8 *)(local_78 + 0x10fa160) = 0x3f800000;
  *(undefined8 *)(local_78 + 0x10fa168) = 0;
  *(undefined8 *)(local_78 + 0x10fa170) = 0x3f80000000000000;
  *(undefined8 *)(local_78 + 0x115e1a8) = 0;
  *(undefined8 *)(local_78 + 0x115e1d0) = 0;
  *(undefined4 *)(local_78 + 0x115e1d8) = 0;
  *(undefined1 (*) [32])(local_78 + 0x115e1e8) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(local_78 + 0x115e208) = ZEXT832(0) << 0x20;
  auVar19 = ZEXT1664(auVar19._0_16_);
  memset((void *)(local_78 + 0x10fa178),0,0x64010);
  *(undefined8 *)(lVar13 + 0x115e228) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x115e1e0) = 2;
  *(undefined1 *)(lVar13 + 0x115e230) = 0;
  *(undefined8 *)(lVar13 + 0x11c2268) = 0;
  *(undefined8 *)(lVar13 + 0x11c2290) = 0;
  *(undefined4 *)(lVar13 + 0x11c2298) = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c22a8) = ZEXT1232(ZEXT812(0));
  *(undefined1 (*) [32])(lVar13 + 0x11c22c8) = ZEXT1232(ZEXT812(0));
  auVar19 = ZEXT1664(auVar19._0_16_);
  memset((void *)(lVar13 + 0x115e238),0,0x64010);
  *(undefined8 *)(lVar13 + 0x11c22e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x11c22a0) = 2;
  *(undefined1 *)(lVar13 + 0x11c22f0) = 0;
  *(undefined8 *)(lVar13 + 0x11c2318) = 0;
  *(undefined8 *)(lVar13 + 0x11c2340) = 0;
  *(undefined ***)(lVar13 + 0x10fa108) = plasma::mini_bar_widget::vftable;
  auVar7 = _DAT_1804f7540;
  *(undefined1 (*) [16])(lVar13 + 0x11c2348) = _DAT_1804f7540;
  *(undefined1 *)(lVar13 + 0x11c2358) = 0;
  auVar16._0_12_ = ZEXT812(0);
  auVar16._12_4_ = 0;
  *(undefined1 (*) [32])(lVar13 + 0x11c2360) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2380) = ZEXT1632(auVar16);
  *(undefined1 (*) [32])(lVar13 + 0x11c2390) = ZEXT1632(auVar16);
  *(undefined8 *)(lVar13 + 0x11c23b0) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x11c23b8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23c0) = 0;
  *(undefined2 *)(lVar13 + 0x11c23d0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23d8) = 0;
  *(undefined1 *)(lVar13 + 0x11c23e0) = 0;
  *(undefined8 *)(lVar13 + 0x11c23e4) = 0;
  *(undefined2 *)(lVar13 + 0x11c23ec) = 0x100;
  *(longlong *)(lVar13 + 0x11c23f0) = auVar19._0_8_;
  *(undefined8 *)(lVar13 + 0x11c23f8) = 0x3f800000;
  *(undefined8 *)(lVar13 + 0x11c2400) = 0;
  *(undefined8 *)(lVar13 + 0x11c2408) = 0x3f80000000000000;
  *(undefined8 *)(lVar13 + 0x11c2410) = 0;
  *(undefined8 *)(lVar13 + 0x11c2418) = 0;
  *(undefined8 *)(lVar13 + 0x11c2420) = 0x3f800000;
  *(undefined8 *)(lVar13 + 0x11c2428) = 0;
  *(undefined8 *)(lVar13 + 0x11c2430) = 0x3f80000000000000;
  *(undefined8 *)(lVar13 + 0x1226468) = 0;
  *(undefined8 *)(lVar13 + 0x1226490) = 0;
  *(undefined4 *)(lVar13 + 0x1226498) = 0;
  *(undefined8 *)(lVar13 + 0x12264a8) = 0;
  *(undefined8 *)(lVar13 + 0x12264b0) = 0;
  *(undefined8 *)(lVar13 + 0x12264b8) = 0;
  *(undefined8 *)(lVar13 + 0x12264c0) = 0;
  *(undefined8 *)(lVar13 + 0x12264c8) = 0;
  *(undefined8 *)(lVar13 + 0x12264d0) = 0;
  *(undefined8 *)(lVar13 + 0x12264d8) = 0;
  *(undefined8 *)(lVar13 + 0x12264e0) = 0;
  auVar19 = ZEXT1664(auVar19._0_16_);
  auVar17 = ZEXT1664(auVar7);
  memset((void *)(lVar13 + 0x11c2438),0,0x64010);
  *(undefined8 *)(lVar13 + 0x12264e8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x12264a0) = 2;
  *(undefined1 *)(lVar13 + 0x12264f0) = 0;
  *(undefined8 *)(lVar13 + 0x128a528) = 0;
  *(undefined8 *)(lVar13 + 0x128a550) = 0;
  *(undefined4 *)(lVar13 + 0x128a558) = 0;
  *(undefined8 *)(lVar13 + 0x128a568) = 0;
  *(undefined8 *)(lVar13 + 0x128a570) = 0;
  *(undefined8 *)(lVar13 + 0x128a578) = 0;
  *(undefined8 *)(lVar13 + 0x128a580) = 0;
  *(undefined8 *)(lVar13 + 0x128a588) = 0;
  *(undefined8 *)(lVar13 + 0x128a590) = 0;
  *(undefined8 *)(lVar13 + 0x128a598) = 0;
  *(undefined8 *)(lVar13 + 0x128a5a0) = 0;
  auVar19 = ZEXT1664(auVar19._0_16_);
  auVar18 = ZEXT1664(auVar17._0_16_);
  memset((void *)(lVar13 + 0x12264f8),0,0x64010);
  *(undefined8 *)(lVar13 + 0x128a5a8) = 0xffffffff;
  *(undefined4 *)(lVar13 + 0x128a560) = 2;
  *(undefined1 *)(lVar13 + 0x128a5b0) = 0;
  *(undefined8 *)(lVar13 + 0x128a5d8) = 0;
  *(undefined8 *)(lVar13 + 0x128a600) = 0;
  *(undefined ***)(lVar13 + 0x11c23c8) = plasma::mini_bar_widget::vftable;
  *(undefined1 (*) [16])(lVar13 + 0x128a608) = auVar18._0_16_;
  *(undefined1 *)(lVar13 + 0x128a618) = 0;
  *(undefined8 *)(lVar13 + 0x128a620) = 0;
  *(undefined8 *)(lVar13 + 0x128a628) = 0;
  *(undefined8 *)(lVar13 + 0x128a630) = 0;
  *(undefined8 *)(lVar13 + 0x128a638) = 0;
  *(undefined8 *)(lVar13 + 0x128a640) = 0;
  *(undefined8 *)(lVar13 + 0x128a648) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a650) = 0;
  *(undefined8 *)(lVar13 + 0x128a658) = 0;
  *(undefined8 *)(lVar13 + 0x128a660) = 0;
  *(undefined8 *)(lVar13 + 0x128a668) = 0;
  *(undefined8 *)(lVar13 + 0x128a670) = 0xffffffffffffffff;
  *(undefined8 *)(lVar13 + 0x128a678) = 0;
  *(undefined1 *)(lVar13 + 0x128a680) = 0;
  auVar17 = ZEXT1664(auVar19._0_16_);
  auVar18 = ZEXT1664(auVar18._0_16_);
  auVar19._0_8_ = FUN_180256f00(lVar13 + 0x128a688);
  lVar1 = local_78;
  auVar19._8_56_ = extraout_var;
  lVar13 = local_78 + 0x10fa108;
  local_108 = local_78 + 0x11c23c8;
  local_100 = (uint *)(local_78 + 0x14e3210);
  auVar7 = vpcmpeqd_avx(auVar19._0_16_,auVar19._0_16_);
  *(undefined1 (*) [16])(local_78 + 0x14e3210) = auVar7;
  lVar15 = 0x15ab4d8;
  do {
    *(undefined2 *)(lVar1 + -0xc82b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc82a8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc82a0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc829c + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc8294 + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8290 + lVar15) = auVar17._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8288 + lVar15);
    *puVar5 = 0x3f800000;
    puVar5[1] = 0;
    puVar5[2] = 0x3f80000000000000;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xc8268 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0x3f800000;
    puVar5[2] = 0;
    puVar5[3] = 0x3f80000000000000;
    *(undefined8 *)(lVar1 + -0x64218 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x641f0 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x641e8 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641d8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x641b8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar19 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + -0xc8248 + lVar15),0,0x64010);
    *(undefined8 *)(lVar1 + -0x64198 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x641e0 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -410000 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x158 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x130 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x128 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x118 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xf8 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar17 = ZEXT1664(auVar19._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64188),0,0x64010);
    *(undefined8 *)(lVar1 + -0xd8 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x120 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0xd0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xa8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x80 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc82b8 + lVar15) = plasma::mini_bar_widget::vftable;
    *(undefined1 (*) [16])(lVar1 + -0x78 + lVar15) = auVar18._0_16_;
    *(undefined1 *)(lVar1 + -0x68 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x60 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x40 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0x10 + lVar15) = 0xffffffffffffffff;
    *(undefined8 *)(lVar1 + -8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + lVar15) = 0;
    lVar15 = lVar15 + 0xc82c0;
  } while (lVar15 != 0x2eb0cd8);
  lVar15 = 0x2eb0de0;
  auVar19 = ZEXT1664(_DAT_1804f7550);
  do {
    *(undefined2 *)(lVar1 + -0xc83b8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83b0 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0xc83a8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0xc83a4 + lVar15) = 0;
    *(undefined2 *)(lVar1 + -0xc839c + lVar15) = 0;
    *(longlong *)(lVar1 + -0xc8398 + lVar15) = auVar17._0_8_;
    puVar5 = (undefined8 *)(lVar1 + -0xc8390 + lVar15);
    *puVar5 = 0x3f800000;
    puVar5[1] = 0;
    puVar5[2] = 0x3f80000000000000;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0xc8370 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0x3f800000;
    puVar5[2] = 0;
    puVar5[3] = 0x3f80000000000000;
    *(undefined8 *)(lVar1 + -0x64320 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x642f8 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x642f0 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642e0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x642c0 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar17 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar19._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc3480),0,0x5b140);
    *(undefined8 *)(lVar1 + -0x642a0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x642e8 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x64298 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x260 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x238 + lVar15) = 0;
    *(undefined4 *)(lVar1 + -0x230 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x220 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x200 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    auVar19 = ZEXT1664(auVar17._0_16_);
    auVar18 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + lVar15 + -0x64290),0,0x64010);
    *(undefined8 *)(lVar1 + -0x1e0 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x228 + lVar15) = 2;
    *(undefined1 *)(lVar1 + -0x1d8 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x1b0 + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x188 + lVar15) = 0;
    *(undefined ***)(lVar1 + -0xc83c0 + lVar15) = plasma::player_nameplate_widget::vftable;
    puVar5 = (undefined8 *)(lVar1 + -0x178 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x158 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined4 *)(lVar1 + -0x138 + lVar15) = 0xffffffff;
    *(undefined4 *)(lVar1 + -0x180 + lVar15) = 2;
    *(undefined8 *)(lVar1 + -0x134 + lVar15) = 0x200000000;
    puVar5 = (undefined8 *)(lVar1 + -0x128 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x108 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined8 *)(lVar1 + -0xe8 + lVar15) = 0xffffffff;
    *(undefined1 *)(lVar1 + -0xb8 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x8c + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x60 + lVar15) = 0;
    *(undefined1 *)(lVar1 + -0x5c + lVar15) = 0;
    *(undefined8 *)(lVar1 + -0x58 + lVar15) = 1;
    *(undefined4 *)(lVar1 + lVar15) = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x22 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x30 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5 = (undefined8 *)(lVar1 + -0x50 + lVar15);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined1 (*) [16])(lVar1 + -0xc8350 + lVar15) = auVar18._0_16_;
    auVar17 = ZEXT1664(auVar19._0_16_);
    auVar19 = ZEXT1664(auVar18._0_16_);
    memset((void *)(lVar1 + lVar15 + -0xc8340),0,0x4ec0);
    memset((void *)(lVar1 + lVar15 + -0x68340),0,0x4000);
    lVar15 = lVar15 + 0xc83c8;
  } while (lVar15 != 0x47b86e0);
  local_d0 = lVar1 + 0x46f0340;
  FUN_1801d0f20();
  lVar1 = local_78 + 0x47fca00;
  FUN_1801d2510(lVar1,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4860c70,&DAT_1805801dc);
  lVar15 = local_78;
  *(undefined8 *)(local_78 + 0x48c4f08) = 0;
  *(undefined8 *)(local_78 + 0x48c4f10) = 0;
  *(undefined8 *)(local_78 + 0x48c4f18) = 0;
  *(undefined8 *)(local_78 + 0x48c4f20) = 0;
  *(undefined8 *)(local_78 + 0x48c4ee8) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef0) = 0;
  *(undefined8 *)(local_78 + 0x48c4ef8) = 0;
  *(undefined8 *)(local_78 + 0x48c4f00) = 0;
  *(undefined4 *)(local_78 + 0x48c4f28) = 0xffffffff;
  *(undefined4 *)(local_78 + 0x48c4ee0) = 2;
  *(undefined8 *)(local_78 + 0x48c4f2c) = 0x200000000;
  *(undefined8 *)(local_78 + 0x48c4f38) = 0;
  *(undefined8 *)(local_78 + 0x48c4f40) = 0;
  *(undefined8 *)(local_78 + 0x48c4f48) = 0;
  *(undefined8 *)(local_78 + 0x48c4f50) = 0;
  *(undefined8 *)(local_78 + 0x48c4f58) = 0;
  *(undefined8 *)(local_78 + 0x48c4f60) = 0;
  *(undefined8 *)(local_78 + 0x48c4f68) = 0;
  *(undefined8 *)(local_78 + 0x48c4f70) = 0;
  *(undefined8 *)(local_78 + 0x48c4f78) = 0xffffffff;
  *(undefined1 *)(local_78 + 0x48c509c) = 0;
  *(undefined1 *)(local_78 + 0x48c51bc) = 0;
  *(undefined1 *)(local_78 + 0x48c52dc) = 0;
  *(undefined1 *)(local_78 + 0x48c52e0) = 0;
  *(undefined8 *)(local_78 + 0x48c52e8) = 1;
  *(undefined8 *)(local_78 + 0x48c52f0) = 0;
  *(undefined8 *)(local_78 + 0x48c52f8) = 0;
  *(undefined8 *)(local_78 + 0x48c5300) = 0;
  *(undefined8 *)(local_78 + 0x48c5308) = 0;
  *(undefined8 *)(local_78 + 0x48c5310) = 0;
  *(undefined8 *)(local_78 + 0x48c5318) = 0;
  *(undefined8 *)(local_78 + 0x48c5320) = 0;
  *(undefined8 *)(local_78 + 0x48c5328) = 0;
  *(undefined8 *)(local_78 + 0x48c5330) = 0;
  *(undefined8 *)(local_78 + 0x48c5338) = 0;
  *(undefined8 *)(local_78 + 0x48c5340) = 0;
  *(undefined8 *)(local_78 + 0x48c5348) = 0;
  *(undefined8 *)(local_78 + 0x48c5350) = 0;
  *(undefined8 *)(local_78 + 0x48c5358) = 0;
  *(undefined8 *)(local_78 + 0x48c5360) = 0;
  *(undefined8 *)(local_78 + 0x48c5368) = 0;
  *(undefined8 *)(local_78 + 0x48c5370) = 0;
  *(undefined8 *)(local_78 + 0x48c5378) = 0;
  *(undefined8 *)(local_78 + 0x48c5380) = 0;
  *(undefined8 *)(local_78 + 0x48c5388) = 0;
  *(undefined8 *)(local_78 + 0x48c5390) = 0;
  *(undefined8 *)(local_78 + 0x48c5398) = 0;
  *(undefined8 *)(local_78 + 0x48c53a0) = 0;
  *(undefined8 *)(local_78 + 0x48c53a8) = 0;
  *(undefined8 *)(local_78 + 0x48c53b0) = 0;
  *(undefined8 *)(local_78 + 0x48c53b8) = 0;
  *(undefined8 *)(local_78 + 0x48c53c0) = 0;
  *(undefined8 *)(local_78 + 0x48c53c8) = 0;
  *(undefined8 *)(local_78 + 0x48c53d0) = 0;
  *(undefined8 *)(local_78 + 0x48c53d8) = 0;
  *(undefined8 *)(local_78 + 0x48c53e0) = 0;
  *(undefined8 *)(local_78 + 0x48c53e8) = 0;
  *(undefined8 *)(local_78 + 0x48c53f0) = 0;
  FUN_1801d1e70(local_78 + 0x48c53f8);
  *(undefined8 *)(lVar15 + 0x4f06380) = 0;
  *(undefined8 *)(lVar15 + 0x4f06388) = 0;
  *(undefined8 *)(lVar15 + 0x4f06390) = 0;
  *(undefined8 *)(lVar15 + 0x4f06398) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063a8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b0) = 0;
  *(undefined8 *)(lVar15 + 0x4f063b8) = 0;
  *(undefined8 *)(lVar15 + 0x4f063c0) = 0xffffffff;
  *(undefined4 *)(lVar15 + 0x4f06378) = 2;
  FUN_1801d2510(lVar15 + 0x4f063c8,&DAT_1805801dc);
  FUN_1801d2510(local_78 + 0x4f6a638,&DAT_1805801dc);
  lVar15 = local_78 + 0x4fce8a8;
  FUN_1801d2510(lVar15,&DAT_1805801dc);
  lVar2 = local_78 + 0x5032b18;
  FUN_1801d2510(lVar2,&DAT_1805801dc);
  lVar3 = local_78 + 0x5096d88;
  FUN_1801d2510(lVar3,&DAT_1805c09ec);
  FUN_1801d2780(local_78 + 0x50faff8);
  FUN_1801d2f40(local_78 + 0x515f9a8);
  local_c8 = local_78 + 0x541d068;
  FUN_18026b560();
  local_c0 = local_78 + 0x54e55b8;
  FUN_180489fa0();
  lVar14 = local_78;
  local_b8 = local_78 + 0xe05a5f8;
  FUN_1802a2470();
  FUN_1802a2470(lVar14 + 0xe186938);
  FUN_1802a2470(lVar14 + 0xe2b2c78);
  FUN_1802a2470(lVar14 + 0xe3defb8);
  FUN_1802a2470(lVar14 + 0xe50b2f8);
  FUN_1802a2470(lVar14 + 0xe637638);
  FUN_1802a2470(lVar14 + 0xe763978);
  FUN_18029dad0(lVar14 + 0xe88fcb8);
  local_b0 = local_78 + 0xe9bc010;
  FUN_180253670();
  *(undefined8 *)(local_78 + 0xeae8858) = 0;
  *(undefined8 *)(local_78 + 0xeae8860) = 0;
  *(undefined8 *)(local_78 + 0xeae8868) = 0;
  *(undefined8 *)(local_78 + 0xeae8870) = 0;
  *(undefined8 *)(local_78 + 0xeae8838) = 0;
  *(undefined8 *)(local_78 + 0xeae8840) = 0;
  *(undefined8 *)(local_78 + 0xeae8848) = 0;
  *(undefined8 *)(local_78 + 0xeae8850) = 0;
  *(undefined8 *)(local_78 + 0xeae8878) = 0xffffffff;
  *(undefined4 *)(local_78 + 0xeae8830) = 2;
  *(undefined1 *)(local_78 + 0xeae8880) = 0;
  *(undefined4 *)(local_78 + 0xeae8884) = 0xffffffff;
  *(undefined1 *)(local_78 + 0xeae8888) = 0;
  *(undefined8 *)(local_78 + 0xeae888c) = 0;
  *(undefined8 *)(local_78 + 0xeae8894) = 0;
  *(undefined8 *)(local_78 + 0xeae889c) = 0;
  *(undefined8 *)(local_78 + 0xeae88a4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ac) = 0;
  *(undefined8 *)(local_78 + 0xeae88b4) = 0;
  *(undefined8 *)(local_78 + 0xeae88bc) = 0;
  *(undefined8 *)(local_78 + 0xeae88c4) = 0;
  *(undefined8 *)(local_78 + 0xeae88cc) = 0;
  *(undefined8 *)(local_78 + 0xeae88d4) = 0;
  *(undefined8 *)(local_78 + 0xeae88dc) = 0;
  *(undefined8 *)(local_78 + 0xeae88e4) = 0;
  *(undefined8 *)(local_78 + 0xeae88ec) = 0;
  *(undefined8 *)(local_78 + 0xeae88f4) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae88fc) = 0;
  *(undefined8 *)(local_78 + 0xeae8904) = 0;
  *(undefined8 *)(local_78 + 0xeae890c) = 0;
  *(undefined8 *)(local_78 + 0xeae8914) = 0;
  *(undefined8 *)(local_78 + 0xeae8920) = 0;
  *(undefined8 *)(local_78 + 0xeae8928) = 0;
  *(undefined8 *)(local_78 + 0xeae8930) = 0;
  *(undefined8 *)(local_78 + 0xeae8938) = 0;
  *(undefined1 *)(local_78 + 0xeae8920) = 0x24;
  *(undefined1 *)(local_78 + 0xeae8930) = 0x24;
  FUN_180254dd0(local_78 + 0xeae8940);
  FUN_180254dd0(local_78 + 0xebb0b90);
  *(undefined1 *)(local_78 + 0xec78de0) = 0x24;
  *(undefined8 *)(local_78 + 0xec78de8) = 0;
  *(undefined1 *)(local_78 + 0xec78df0) = 0;
  *(undefined1 *)(local_78 + 0xec78df8) = 0x24;
  *(undefined8 *)(local_78 + 0xec78e00) = 0;
  *(undefined1 *)(local_78 + 0xec78e08) = 0;
  local_a8 = local_78 + 0xec78e10;
  FUN_1801d39d0();
  local_a0 = local_78 + 0xf2ba768;
  FUN_1801d3dd0();
  local_98 = local_78 + 0xf4aec88;
  FUN_1801d4410();
  local_90 = local_78 + 0xf63f078;
  FUN_18029f2d0();
  lVar14 = 0x14e3220;
  do {
    FUN_18029c470(local_78 + lVar14,0x20,8,1);
    lVar14 = lVar14 + 0xc82c0;
  } while (lVar14 != 0x2de8a20);
  FUN_18029c470(lVar13,0x3c,8,0);
  FUN_18029c470(local_108,0x3c,8,0);
  lVar13 = 0x2de8a20;
  do {
    (**(code **)(*(longlong *)(local_78 + lVar13) + 0x18))(local_78 + lVar13);
    lVar13 = lVar13 + 0xc83c8;
  } while (lVar13 != 0x46f0320);
  FUN_1801b8dd0(lVar1);
  LOCK();
  bVar6 = *(byte *)(local_78 + 0x48c52e0);
  *(byte *)(local_78 + 0x48c52e0) = 0;
  UNLOCK();
  if ((bVar6 & 1) != 0) {
    LOCK();
    *(longlong *)(local_78 + 0x48c52e8) = *(longlong *)(local_78 + 0x48c52e8) + 1;
    UNLOCK();
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf0);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_1807176e8) {
    if (((*(ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_18071c628 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  uVar9 = *(uint *)(local_78 + 0x4860cf4);
  uVar12 = (ulonglong)uVar9;
  if (uVar9 < DAT_180713b28) {
    if (((*(ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)
       && (*(int *)(DAT_1807171d0 + uVar12 * 4) != -1)) {
      *(undefined4 *)(DAT_1807171d0 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar4 = (ulonglong *)(DAT_180717530 + (ulonglong)(uVar9 >> 6) * 8);
      *puVar4 = *puVar4 | 1L << ((byte)uVar9 & 0x3f);
      UNLOCK();
    }
  }
  FUN_1801b8dd0(lVar15);
  FUN_1801b8dd0(lVar2);
  FUN_1801b8dd0(lVar3);
  for (lVar13 = 0x48c53f8; lVar13 != 0x4f06378; lVar13 = lVar13 + 0x640f8) {
    uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,
                          &DAT_180717518);
    if (DAT_1807176c8 <= uVar9) {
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
    *(uint *)(local_78 + 0x20 + lVar13) = uVar9;
  }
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
  *local_100 = uVar9;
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
  *(uint *)(local_78 + 0x14e3214) = uVar9;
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
  *(uint *)(local_78 + 0x14e3218) = uVar9;
  uVar9 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar9) {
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
  *(uint *)(local_78 + 0x14e321c) = uVar9;
  return;
}



// ===== FUN_1801b2440 @ 1801b2440 =====

void FUN_1801b2440(undefined8 *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  FUN_18029fe50(param_1 + 0x1ec7e0f);
  param_1[0x1e95d91] = plasma::interaction_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0x1ec7e0e]) {
    pvVar1 = (void *)param_1[0x1ec7e0b];
    _Memory = pvVar1;
    if ((0xfff < param_1[0x1ec7e0e] + 1) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  param_1[0x1ec7e0d] = 0;
  param_1[0x1ec7e0e] = 0xf;
  *(undefined1 *)(param_1 + 0x1ec7e0b) = 0;
  FUN_1801d47a0(param_1 + 0x1e574ed);
  FUN_1801e32b0(param_1 + 0x1d8f1c2);
  FUN_180393b60(param_1 + 0x1d508a9);
  FUN_180393b60(param_1 + 0x1d44056);
  FUN_180393b60(param_1 + 0x1d37803);
  param_1[0x1d11f97] = plasma::quick_item_widget::vftable;
  FUN_180393b60(param_1 + 0x1d2afe3);
  FUN_1801d4910(param_1 + 0x1c0b4bf);
  FUN_18048b490(param_1 + 0xa9cab7);
  param_1[0xa83a0d] = plasma::info_widget::vftable;
  FUN_180393b60(param_1 + 0xa9caa9);
  FUN_180393b60(param_1 + 0xa9caa6);
  FUN_180393b60(param_1 + 0xa9caa3);
  FUN_180393b60(param_1 + 0xa9caa0);
  FUN_1801d4c90(param_1 + 0x8de068);
  FUN_180393b60(param_1 + 0x29c624);
  FUN_180393b60(param_1 + 0x276d7a);
  FUN_1801d4e30(param_1 + 0x14a903);
  FUN_1801d4f70(param_1 + 0xc870f);
  param_1[0xaf5af] = plasma::skill_widget::vftable;
  FUN_180393b60(param_1 + 0xc86ca);
  FUN_180393b60(param_1 + 0xc86c7);
  FUN_180393b60(param_1 + 0xc86c4);
  FUN_180393b60(param_1 + 0xc86c1);
  FUN_180393b60(param_1 + 0xc86be);
  FUN_180393b60(param_1 + 0xc86bb);
  FUN_180393b60(param_1 + 0xc86b8);
  FUN_180393b60(param_1 + 0xc86b5);
  FUN_180393b60(param_1 + 0xc86b2);
  FUN_180393b60(param_1 + 0xc86af);
  param_1[0x96541] = plasma::vendor_widget::vftable;
  FUN_180393b60(param_1 + 0xaf5ab);
  FUN_180393b60(param_1 + 0xaf5a8);
  FUN_180393b60(param_1 + 0xaf5a5);
  FUN_180393b60(param_1 + 0xaf5a2);
  FUN_180393b60(param_1 + 0xaf59f);
  param_1[0x7d4b0] = plasma::voxel_widget::vftable;
  FUN_180393b60(param_1 + 0x96524);
  FUN_180393b60(param_1 + 0x96521);
  param_1[0x4b3fb] = plasma::crafting_widget::vftable;
  FUN_180393b60(param_1 + 0x64472);
  FUN_180393b60(param_1 + 0x6446f);
  FUN_180393b60(param_1 + 0x6446c);
  FUN_180393b60(param_1 + 0x64469);
  FUN_180393b60(param_1 + 0x64466);
  *param_1 = plasma::inventory_widget::vftable;
  FUN_180393b60(param_1 + 0x1908a);
  FUN_180393b60(param_1 + 0x19087);
  FUN_180393b60(param_1 + 0x19084);
  FUN_180393b60(param_1 + 0x19081);
  FUN_180393b60(param_1 + 0x1907e);
  FUN_180393b60(param_1 + 0x1906c);
  FUN_180393b60(param_1 + 0x19069);
  FUN_180393b60(param_1 + 0x19066);
  FUN_180393b60(param_1 + 0x19063);
  FUN_180393b60(param_1 + 0x19060);
  return;
}



// ===== FUN_18029dad0 @ 18029dad0 =====

void FUN_18029dad0(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,std::char_traits<char>_> *pbVar3;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [64];
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar8;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar9;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  local_40 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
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
  *param_1 = plasma::quick_item_widget::vftable;
  param_1[0x19048] = 0x1400000014;
  param_1[0x19049] = 0;
  *(undefined4 *)(param_1 + 0x1904a) = 1;
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8254) = auVar6;
  *(undefined8 *)((longlong)param_1 + 0xc8264) = 0xffffffff00000000;
  *(undefined1 *)((longlong)param_1 + 0xc826c) = 0;
  *(undefined4 *)(param_1 + 0x1904e) = 0xffffffff;
  param_1[0x25858] = 0;
  param_1[0x2585d] = 0;
  *(undefined4 *)(param_1 + 0x2585e) = 0;
  *(undefined1 (*) [32])(param_1 + 0x25860) = ZEXT832(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x25864) = ZEXT832(0) << 0x20;
  auVar7 = ZEXT1664(auVar6);
  memset(param_1 + 0x19052,0,0x64010);
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8274) = auVar7._0_16_;
  *(undefined4 *)((longlong)param_1 + 0xc8284) = 0;
  param_1[0x25868] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2585f) = 2;
  *(undefined1 *)(param_1 + 0x25869) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12c354) = 0;
  param_1[0xe] = 0x1500000000;
  param_1[0xf] = 0x500000015;
  memset(param_1 + 0xc010,0,0x4000);
  param_1[0xc826] = 0x1400000000;
  param_1[0xc827] = 0x200000014;
  memset(param_1 + 0x18828,0,0x4000);
  local_48 = param_1;
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar8,0x14),CONCAT44(uVar9,0x14));
  FUN_180307c60(local_48);
  uVar2 = *(int *)(local_48 + 0xf) * *(int *)((longlong)local_48 + 0x74) *
          *(int *)((longlong)local_48 + 0x7c);
  if (0 < (int)uVar2) {
    memset(param_1 + 0x10,0,(ulonglong)uVar2 * 3);
  }
  memset(param_1 + 0xc010,0,0x4000);
  auVar5._8_4_ = 0x42fe0000;
  auVar5._0_8_ = 0x42fe000042fe0000;
  auVar5._12_4_ = 0x42fe0000;
  local_58 = vmovlps_avx(auVar5);
  local_50 = 0x42fe0000;
  FUN_180306fe0(local_48,0,0,0,*(undefined4 *)(local_48 + 0x19048),
                *(undefined4 *)((longlong)local_48 + 0xc8244),&local_58);
  FUN_180307bd0(local_48);
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
  }
  *(uint *)(local_48 + 0x19051) = uVar2;
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    pbVar3 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar4 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar3,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar4 + *(int *)(*(longlong *)pbVar4 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar4);
  }
  *(uint *)(local_48 + 0x2586a) = uVar2;
  return;
}



// ===== FUN_1801d4910 @ 1801d4910 =====

void FUN_1801d4910(undefined8 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  param_1[0xe1270] = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0xfa2be]) {
    pvVar1 = (void *)param_1[0xfa2bb];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0xfa2be] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) goto LAB_1801d4c0d;
    free(pvVar2);
  }
  param_1[0xfa2bd] = 0;
  param_1[0xfa2be] = 0xf;
  *(undefined1 *)(param_1 + 0xfa2bb) = 0;
  param_1[0xbba08] = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0xd4a56]) {
    pvVar1 = (void *)param_1[0xd4a53];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0xd4a56] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) goto LAB_1801d4c0d;
    free(pvVar2);
  }
  param_1[0xd4a55] = 0;
  param_1[0xd4a56] = 0xf;
  *(undefined1 *)(param_1 + 0xd4a53) = 0;
  param_1[0x961a0] = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0xaf1ee]) {
    pvVar1 = (void *)param_1[0xaf1eb];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0xaf1ee] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) goto LAB_1801d4c0d;
    free(pvVar2);
  }
  param_1[0xaf1ed] = 0;
  param_1[0xaf1ee] = 0xf;
  *(undefined1 *)(param_1 + 0xaf1eb) = 0;
  param_1[0x70938] = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0x89986]) {
    pvVar1 = (void *)param_1[0x89983];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0x89986] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) goto LAB_1801d4c0d;
    free(pvVar2);
  }
  param_1[0x89985] = 0;
  param_1[0x89986] = 0xf;
  *(undefined1 *)(param_1 + 0x89983) = 0;
  param_1[0x4b0d0] = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0x6411e]) {
    pvVar1 = (void *)param_1[0x6411b];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0x6411e] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) goto LAB_1801d4c0d;
    free(pvVar2);
  }
  param_1[0x6411d] = 0;
  param_1[0x6411e] = 0xf;
  *(undefined1 *)(param_1 + 0x6411b) = 0;
  param_1[0x25868] = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0x3e8b6]) {
    pvVar1 = (void *)param_1[0x3e8b3];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0x3e8b6] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) goto LAB_1801d4c0d;
    free(pvVar2);
  }
  param_1[0x3e8b5] = 0;
  param_1[0x3e8b6] = 0xf;
  *(undefined1 *)(param_1 + 0x3e8b3) = 0;
  *param_1 = plasma::skill_button_widget::vftable;
  if (0xf < (ulonglong)param_1[0x1904e]) {
    pvVar1 = (void *)param_1[0x1904b];
    pvVar2 = pvVar1;
    if ((0xfff < param_1[0x1904e] + 1) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
LAB_1801d4c0d:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
  }
  param_1[0x1904d] = 0;
  param_1[0x1904e] = 0xf;
  *(undefined1 *)(param_1 + 0x1904b) = 0;
  return;
}



// ===== FUN_1802a2470 @ 1802a2470 =====

undefined8 * FUN_1802a2470(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  basic_ostream<char,std::char_traits<char>_> *this;
  basic_ostream<char,struct_std::char_traits<char>_> *this_00;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar5;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 uVar6;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 *local_30;
  undefined8 local_28;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffffb0 >> 0x20);
  local_28 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  param_1[5] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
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
  *param_1 = plasma::skill_button_widget::vftable;
  param_1[0x19048] = 0x1400000014;
  param_1[0x19049] = 0x1f100b5;
  *(undefined1 *)(param_1 + 0x1904a) = 0;
  local_30 = param_1 + 0x1904b;
  auVar3._0_12_ = ZEXT812(0);
  auVar3._12_4_ = 0;
  *(undefined1 (*) [16])(param_1 + 0x1904b) = auVar3;
  param_1[0x1904d] = 0;
  param_1[0x1904e] = 0xf;
  param_1[0x25855] = 0;
  param_1[0x2585a] = 0;
  *(undefined4 *)(param_1 + 0x2585b) = 0;
  *(undefined1 (*) [32])(param_1 + 0x25861) = ZEXT432(0) << 0x20;
  *(undefined1 (*) [32])(param_1 + 0x2585d) = ZEXT432(0) << 0x20;
  memset(param_1 + 0x1904f,0,0x64010);
  param_1[0x25865] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2585c) = 2;
  *(undefined1 *)(param_1 + 0x25866) = 0;
  *(undefined1 *)((longlong)param_1 + 0x12c33c) = 0;
  param_1[0xe] = 0x1400000000;
  param_1[0xf] = 0x500000014;
  memset(param_1 + 0xc010,0,0x4000);
  param_1[0xc826] = 0x1400000000;
  param_1[0xc827] = 0x200000014;
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar5,0x14),CONCAT44(uVar6,0x14));
  FUN_180307c60(param_1);
  uVar2 = *(int *)(param_1 + 0xf) * *(int *)((longlong)param_1 + 0x74) *
          *(int *)((longlong)param_1 + 0x7c);
  if (0 < (int)uVar2) {
    memset(param_1 + 0x10,0,(ulonglong)uVar2 * 3);
  }
  memset(param_1 + 0xc010,0,0x4000);
  auVar4._8_4_ = 0x42fe0000;
  auVar4._0_8_ = 0x42fe000042fe0000;
  auVar4._12_4_ = 0x42fe0000;
  local_40 = vmovlps_avx(auVar4);
  local_38 = 0x42fe0000;
  FUN_180306fe0(param_1,0,0,0,*(undefined4 *)(param_1 + 0x19048),
                *(undefined4 *)((longlong)param_1 + 0xc8244),&local_40);
  FUN_180307bd0(param_1);
  uVar2 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar2) {
    this = (basic_ostream<char,std::char_traits<char>_> *)
           FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    this_00 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(this,uVar2);
    cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (this_00 + *(int *)(*(longlong *)this_00 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)this_00,cVar1);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)this_00);
  }
  *(uint *)(param_1 + 0x25867) = uVar2;
  return param_1;
}



// ===== FUN_180252b20 @ 180252b20 =====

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
  param_1[5] = 0x3f80000000000000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0x3f80000000000000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f80000000000000;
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



// ===== FUN_180307cf0 @ 180307cf0 =====

void FUN_180307cf0(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if (((((*(byte *)(param_1 + 0x64128) & 1) == 0) && ((*(byte *)(param_1 + 0xc81e8) & 1) == 0)) &&
      ((*(byte *)(param_1 + 8) & 1) == 0)) && ((*(byte *)(param_1 + 9) & 1) == 0)) {
    return;
  }
  uVar5 = _Query_perf_frequency();
  uVar6 = _Query_perf_counter();
  if (uVar5 == 10000000) {
    lVar7 = uVar6 * 100;
  }
  else if (uVar5 == 24000000) {
    lVar7 = (((longlong)uVar6 % 24000000) * 1000000000) / 24000000 +
            ((longlong)uVar6 / 24000000) * 1000000000;
  }
  else {
    if ((uVar6 | uVar5) >> 0x20 == 0) {
      uVar8 = (uVar6 & 0xffffffff) / (uVar5 & 0xffffffff);
      uVar6 = (uVar6 & 0xffffffff) % (uVar5 & 0xffffffff);
    }
    else {
      uVar8 = (longlong)uVar6 / (longlong)uVar5;
      uVar6 = (longlong)uVar6 % (longlong)uVar5;
    }
    uVar6 = uVar6 * 1000000000;
    if ((uVar5 | uVar6) >> 0x20 == 0) {
      uVar6 = (uVar6 & 0xffffffff) / (uVar5 & 0xffffffff);
    }
    else {
      uVar6 = (longlong)uVar6 / (longlong)uVar5;
    }
    lVar7 = uVar6 + uVar8 * 1000000000;
  }
  if ((ulonglong)(lVar7 / 1000000) < *(ulonglong *)(param_1 + 0x10)) {
    return;
  }
  *(ulonglong *)(param_1 + 0x10) = lVar7 / 1000000 + 100;
  if ((*(byte *)(param_1 + 0xc81e8) & 1) == 0) {
    if ((*(byte *)(param_1 + 9) & 1) != 0) {
      iVar4 = _Mtx_lock(param_1 + 0xc8198);
      if (iVar4 != 0) goto LAB_180307fa5;
      if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) goto LAB_180307faf;
      uVar1 = *(undefined8 *)(param_1 + 0xc8160);
      _Mtx_unlock(param_1 + 0xc8198);
      bVar3 = FUN_180307810(param_1,param_1 + 0xc8218,uVar1);
      goto LAB_180307e28;
    }
  }
  else {
    cVar2 = FUN_1803908d0(param_1 + 0x64130,0);
    if (cVar2 != '\0') {
      iVar4 = _Mtx_lock(param_1 + 0xc8198);
      if (iVar4 != 0) goto LAB_180307fa5;
      if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
LAB_180307faf:
        *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      uVar1 = *(undefined8 *)(param_1 + 0xc8160);
      _Mtx_unlock(param_1 + 0xc8198);
      bVar3 = FUN_180307810(param_1,param_1 + 0xc8218,uVar1);
LAB_180307e28:
      LOCK();
      *(byte *)(param_1 + 9) = bVar3 ^ 1;
      UNLOCK();
    }
  }
  if ((*(byte *)(param_1 + 0x64128) & 1) == 0) {
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      return;
    }
    iVar4 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar4 != 0) goto LAB_180307fa5;
    if (*(int *)(param_1 + 0x64124) == 0x7fffffff) goto LAB_180307fc3;
    uVar1 = *(undefined8 *)(param_1 + 0x640a0);
    _Mtx_unlock(param_1 + 0x640d8);
    bVar3 = FUN_180307810(param_1,param_1 + 0xc81f0,uVar1);
  }
  else {
    cVar2 = FUN_1803908d0(param_1 + 0x70,0);
    if (cVar2 == '\0') {
      return;
    }
    iVar4 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar4 != 0) {
LAB_180307fa5:
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(5);
    }
    if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
LAB_180307fc3:
      *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    uVar1 = *(undefined8 *)(param_1 + 0x640a0);
    _Mtx_unlock(param_1 + 0x640d8);
    bVar3 = FUN_180307810(param_1,param_1 + 0xc81f0,uVar1);
  }
  LOCK();
  *(byte *)(param_1 + 8) = bVar3 ^ 1;
  UNLOCK();
  return;
}



// ===== FUN_1803084a0 @ 1803084a0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803084a0(longlong param_1,undefined1 (*param_2) [16],float *param_3,undefined8 param_4,
                  int param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  uint *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 extraout_XMM0_Db;
  undefined1 auVar13 [16];
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Db_01;
  undefined4 extraout_XMM0_Db_02;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  undefined1 in_ZMM3 [64];
  undefined1 auVar28 [16];
  undefined1 in_ZMM4 [64];
  float fVar29;
  float fVar31;
  float fVar32;
  undefined1 auVar30 [16];
  float fVar33;
  float fVar34;
  float fVar37;
  float fVar38;
  undefined1 auVar35 [16];
  float fVar39;
  undefined1 auVar36 [16];
  float fVar43;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  float fVar44;
  undefined1 auVar42 [64];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 in_ZMM8 [64];
  undefined1 auVar47 [64];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar57;
  undefined1 auVar53 [16];
  float fVar55;
  float fVar56;
  undefined1 auVar54 [64];
  float fVar58;
  undefined1 auVar59 [16];
  float fVar64;
  undefined1 auVar60 [16];
  float fVar62;
  float fVar63;
  undefined1 auVar61 [64];
  undefined4 local_264;
  undefined4 local_260;
  uint local_25c;
  undefined1 local_258 [16];
  undefined8 local_248;
  undefined8 local_240;
  undefined4 local_238;
  longlong local_228;
  longlong local_220;
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined1 local_1f8 [16];
  undefined1 local_1e8 [16];
  undefined1 local_1d8 [16];
  undefined1 local_1c8 [16];
  undefined8 local_1b8;
  undefined8 local_1a8;
  undefined1 local_198 [16];
  undefined8 local_188;
  undefined8 local_178;
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  longlong local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  longlong local_f8;
  undefined1 local_c8 [16];
  
  local_c8 = in_ZMM8._0_16_;
  auVar54 = ZEXT1664(in_ZMM3._0_16_);
  iVar6 = _Mtx_lock(param_1 + 0xc8198);
  if (iVar6 == 0) {
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    local_f8 = *(longlong *)(param_1 + 0xc8160);
    local_118 = *(undefined8 *)(param_1 + 0xc8140);
    uStack_110 = *(undefined8 *)(param_1 + 0xc8148);
    uStack_108 = *(undefined8 *)(param_1 + 0xc8150);
    uStack_100 = *(undefined8 *)(param_1 + 0xc8158);
    auVar42 = ZEXT1664(in_ZMM4._0_16_);
    auVar47 = ZEXT1664(in_ZMM8._0_16_);
    auVar54 = ZEXT1664(auVar54._0_16_);
    _Mtx_unlock(param_1 + 0xc8198);
    iVar6 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar6 == 0) {
      if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      local_128 = *(longlong *)(param_1 + 0x640a0);
      local_148 = *(undefined8 *)(param_1 + 0x64080);
      uStack_140 = *(undefined8 *)(param_1 + 0x64088);
      uStack_138 = *(undefined8 *)(param_1 + 0x64090);
      uStack_130 = *(undefined8 *)(param_1 + 0x64098);
      auVar42 = ZEXT1664(auVar42._0_16_);
      auVar47 = ZEXT1664(auVar47._0_16_);
      auVar54 = ZEXT1664(auVar54._0_16_);
      _Mtx_unlock(param_1 + 0x640d8);
      local_220 = *(longlong *)(param_1 + 0xc8238);
      if ((local_220 == local_f8) &&
         (local_228 = *(longlong *)(param_1 + 0xc8210), local_228 == local_128)) {
        bVar2 = *(byte *)(param_1 + 0x25);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = DAT_18070273c;
        auVar17._8_8_ = 0;
        auVar17._0_8_ = _DAT_180702378;
        auVar20._1_3_ = 0;
        auVar20[0] = bVar2;
        auVar20[4] = bVar2;
        auVar20._5_3_ = 0;
        auVar20[8] = bVar2;
        auVar20._9_3_ = 0;
        auVar20[0xc] = bVar2;
        auVar20._13_3_ = 0;
        auVar20 = vpslld_avx(auVar20,0x1f);
        auVar13 = vblendvps_avx(auVar17,auVar13,auVar20);
        auVar61 = ZEXT1664(auVar13);
        puVar8 = &DAT_180702380;
        if (bVar2 != 0) {
          puVar8 = &DAT_180702744;
        }
        uVar3 = *puVar8;
        if (param_5 == 0) {
          local_168._0_4_ = (undefined4)-*(int *)(param_1 + 0x78);
          local_168._4_12_ = auVar42._4_12_;
        }
        else {
          local_168 = SUB6416(ZEXT864(0),0) << 0x20;
          if (param_5 == 1) {
            local_168 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x78) * 0.5));
          }
        }
        local_158 = ZEXT416((uint)((float)-*(int *)(param_1 + 0x74) * 0.5));
        fVar43 = 0.017453292;
        fVar9 = (*param_3 + 180.0) * 0.017453292;
        auVar42 = ZEXT464((uint)fVar9);
        fVar9 = cosf(fVar9);
        local_178 = CONCAT44(extraout_XMM0_Db,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_188 = CONCAT44(extraout_XMM0_Db_00,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[1]));
        fVar9 = cosf(fVar43 * param_3[1]);
        local_1b8 = CONCAT44(extraout_XMM0_Db_01,fVar9);
        fVar9 = sinf(auVar42._0_4_);
        local_1a8 = CONCAT44(extraout_XMM0_Db_02,fVar9);
        auVar42 = ZEXT464((uint)(fVar43 * param_3[2]));
        fVar10 = cosf(fVar43 * param_3[2]);
        fVar11 = sinf(auVar42._0_4_);
        fVar44 = (float)(longlong)(*(longlong *)param_2[1] - ((ulonglong)uVar3 << 0x20)) *
                 2.3283064e-10;
        auVar59 = auVar61._0_16_;
        auVar13 = vunpcklps_avx(ZEXT416(0) << 0x20,auVar59);
        auVar13 = vpsubq_avx(*param_2,auVar13);
        fVar9 = auVar54._0_4_ * 0.0 + 0.0;
        auVar23._0_4_ = (float)auVar13._8_8_;
        auVar23._4_12_ = auVar47._4_12_;
        auVar18._0_4_ = (float)auVar13._0_8_;
        auVar18._4_12_ = auVar47._4_12_;
        auVar13 = vinsertps_avx(auVar18,auVar23,0x1c);
        fVar58 = auVar13._0_4_ * 2.3283064e-10;
        fVar62 = auVar13._4_4_ * 2.3283064e-10;
        fVar63 = auVar13._8_4_ * 2.3283064e-10;
        fVar64 = auVar13._12_4_ * 2.3283064e-10;
        local_208._4_4_ = fVar9;
        local_208._0_4_ = fVar9;
        local_208._8_4_ = fVar9;
        local_208._12_4_ = fVar9;
        auVar13 = vblendps_avx(auVar54._0_16_,local_208,2);
        auVar45._0_4_ = auVar13._0_4_ + 0.0;
        auVar45._4_4_ = auVar13._4_4_ + 0.0;
        auVar45._8_4_ = auVar13._8_4_ + 0.0;
        auVar45._12_4_ = auVar13._12_4_ + 0.0;
        fVar12 = fVar44 * 0.0;
        local_1e8 = ZEXT416((uint)(fVar12 + fVar9));
        auVar13 = vmovshdup_avx(auVar45);
        fVar26 = auVar13._0_4_;
        local_1f8 = ZEXT416((uint)(fVar26 + fVar12));
        fVar43 = auVar45._0_4_ + fVar12;
        local_1d8 = ZEXT416((uint)fVar43);
        auVar14._4_4_ = auVar45._0_4_;
        auVar14._0_4_ = auVar45._0_4_;
        auVar14._8_4_ = auVar45._0_4_;
        auVar14._12_4_ = auVar45._0_4_;
        auVar13 = vblendps_avx(auVar14,local_208,1);
        fVar52 = fVar58 * 0.0;
        fVar55 = fVar62 * 0.0;
        fVar56 = fVar63 * 0.0;
        fVar57 = fVar64 * 0.0;
        auVar21._0_4_ = fVar52 + auVar13._0_4_;
        auVar21._4_4_ = fVar55 + auVar13._4_4_;
        auVar21._8_4_ = fVar56 + auVar13._8_4_;
        auVar21._12_4_ = fVar57 + auVar13._12_4_;
        auVar35._0_4_ = fVar52 + auVar45._0_4_;
        auVar35._4_4_ = fVar55 + auVar45._4_4_;
        auVar35._8_4_ = fVar56 + auVar45._8_4_;
        auVar35._12_4_ = fVar57 + auVar45._12_4_;
        auVar53._0_4_ = fVar52 + fVar9;
        auVar53._4_4_ = fVar55 + fVar9;
        auVar53._8_4_ = fVar56 + fVar9;
        auVar53._12_4_ = fVar57 + fVar9;
        auVar60._0_4_ = fVar58 + 0.0;
        auVar60._4_4_ = fVar62 + 0.0;
        auVar60._8_4_ = fVar63 + 0.0;
        auVar60._12_4_ = fVar64 + 0.0;
        local_1c8 = ZEXT416((uint)(auVar60._0_4_ * 0.0 +
                                  auVar53._0_4_ * 0.0 +
                                  (fVar10 * auVar21._0_4_ - fVar11 * auVar35._0_4_)));
        fVar44 = fVar44 + 0.0;
        fVar52 = fVar26 * 0.0 + (fVar10 * fVar9 - fVar26 * fVar11) + 0.0;
        local_218 = ZEXT416((uint)fVar52);
        auVar28._0_4_ =
             auVar60._0_4_ * 0.0 +
             auVar53._0_4_ * 0.0 + fVar10 * auVar35._0_4_ + fVar11 * auVar21._0_4_;
        auVar28._4_4_ =
             auVar60._4_4_ * 0.0 +
             auVar53._4_4_ * 0.0 + fVar10 * auVar35._4_4_ + fVar11 * auVar21._4_4_;
        auVar28._8_4_ =
             auVar60._8_4_ * 0.0 +
             auVar53._8_4_ * 0.0 + fVar10 * auVar35._8_4_ + fVar11 * auVar21._8_4_;
        auVar28._12_4_ =
             auVar60._12_4_ * 0.0 +
             auVar53._12_4_ * 0.0 + fVar10 * auVar35._12_4_ + fVar11 * auVar21._12_4_;
        auVar13 = vinsertps_avx(auVar28,ZEXT416((uint)(fVar44 * 0.0 +
                                                      fVar10 * (fVar26 + fVar12) +
                                                      fVar11 * (fVar12 + fVar9) + fVar43 * 0.0)),
                                0x20);
        auVar20 = vinsertps_avx(auVar13,ZEXT416((uint)(fVar26 * 0.0 +
                                                       fVar10 * fVar26 + fVar9 * fVar11 + 0.0)),0x30
                               );
        auVar13 = vmovshdup_avx(auVar21);
        auVar13 = vinsertps_avx(auVar13,local_1e8,0x10);
        auVar15._0_4_ = fVar10 * auVar13._0_4_;
        auVar15._4_4_ = fVar10 * auVar13._4_4_;
        auVar15._8_4_ = fVar10 * auVar13._8_4_;
        auVar15._12_4_ = fVar10 * auVar13._12_4_;
        auVar13 = vmovshdup_avx(auVar35);
        auVar13 = vinsertps_avx(auVar13,local_1f8,0x10);
        auVar24._0_4_ = fVar11 * auVar13._0_4_;
        auVar24._4_4_ = fVar11 * auVar13._4_4_;
        auVar24._8_4_ = fVar11 * auVar13._8_4_;
        auVar24._12_4_ = fVar11 * auVar13._12_4_;
        auVar14 = vsubps_avx(auVar15,auVar24);
        auVar13 = vmovshdup_avx(auVar53);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x10);
        auVar17 = vmovshdup_avx(auVar60);
        auVar17 = vinsertps_avx(auVar17,ZEXT416((uint)fVar44),0x10);
        auVar25._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0 + auVar14._0_4_;
        auVar25._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0 + auVar14._4_4_;
        auVar25._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0 + auVar14._8_4_;
        auVar25._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0 + auVar14._12_4_;
        auVar13 = vinsertps_avx(auVar21,local_1e8,0x20);
        auVar13 = vblendps_avx(auVar13,local_208,8);
        auVar17 = vmovlhps_avx(auVar35,auVar45);
        auVar17 = vinsertps_avx(auVar17,local_1f8,0x20);
        auVar16._0_4_ = auVar17._0_4_ * 0.0 + auVar13._0_4_ * 0.0;
        auVar16._4_4_ = auVar17._4_4_ * 0.0 + auVar13._4_4_ * 0.0;
        auVar16._8_4_ = auVar17._8_4_ * 0.0 + auVar13._8_4_ * 0.0;
        auVar16._12_4_ = auVar17._12_4_ * 0.0 + auVar13._12_4_ * 0.0;
        auVar13 = vblendps_avx(auVar16,auVar53,2);
        auVar17 = vblendps_avx(auVar53,auVar16,2);
        auVar19._0_4_ = auVar60._0_4_ * 0.0 + auVar13._0_4_ + auVar17._0_4_;
        auVar19._4_4_ = auVar60._4_4_ * 0.0 + auVar13._4_4_ + auVar17._4_4_;
        auVar19._8_4_ = auVar60._8_4_ * 0.0 + auVar13._8_4_ + auVar17._8_4_;
        auVar19._12_4_ = auVar60._12_4_ * 0.0 + auVar13._12_4_ + auVar17._12_4_;
        auVar13 = vshufpd_avx(auVar16,auVar16,1);
        fVar9 = fVar44 * 0.0 + fVar43 + auVar13._0_4_;
        auVar14 = vshufps_avx(auVar16,auVar16,0xff);
        auVar13 = vmovlhps_avx(auVar53,auVar45);
        auVar13 = vinsertps_avx(auVar13,local_1d8,0x20);
        auVar17 = vinsertps_avx(auVar60,ZEXT416((uint)fVar44),0x20);
        auVar17 = vinsertps_avx(auVar17,ZEXT416(0x3f800000),0x30);
        fVar12 = auVar13._0_4_ * 0.0 + auVar16._0_4_ + auVar17._0_4_;
        fVar10 = auVar13._4_4_ * 0.0 + auVar16._4_4_ + auVar17._4_4_;
        fVar11 = auVar13._8_4_ * 0.0 + auVar16._8_4_ + auVar17._8_4_;
        fVar55 = auVar13._12_4_ * 0.0 + auVar16._12_4_ + auVar17._12_4_;
        auVar13 = vmovlhps_avx(local_1c8,auVar25);
        auVar13 = vshufps_avx(auVar13,auVar25,0xd8);
        auVar17 = vinsertps_avx(auVar13,ZEXT416((uint)fVar52),0x30);
        fVar34 = auVar17._0_4_ * 0.0;
        fVar37 = auVar17._4_4_ * 0.0;
        fVar38 = auVar17._8_4_ * 0.0;
        fVar39 = auVar17._12_4_ * 0.0;
        auVar22._4_4_ = 0;
        auVar22._0_4_ = fVar9;
        auVar22._8_4_ = fVar9;
        auVar22._12_4_ = 0;
        auVar13 = vinsertps_avx(auVar22,ZEXT416((uint)(fVar26 + auVar14._0_4_)),0x30);
        fVar48 = auVar20._0_4_;
        fVar49 = auVar20._4_4_;
        fVar50 = auVar20._8_4_;
        fVar51 = auVar20._12_4_;
        auVar30._0_4_ = fVar48 * (float)local_1b8 + fVar34;
        auVar30._4_4_ = fVar49 * (float)local_1b8 + fVar37;
        auVar30._8_4_ = fVar50 * (float)local_1b8 + fVar38;
        auVar30._12_4_ = fVar51 * (float)local_1b8 + fVar39;
        auVar13 = vblendps_avx(auVar13,auVar19,3);
        fVar9 = auVar13._0_4_;
        auVar46._0_4_ = (float)local_1a8 * fVar9;
        fVar43 = auVar13._4_4_;
        auVar46._4_4_ = (float)local_1a8 * fVar43;
        fVar44 = auVar13._8_4_;
        auVar46._8_4_ = (float)local_1a8 * fVar44;
        fVar52 = auVar13._12_4_;
        auVar46._12_4_ = (float)local_1a8 * fVar52;
        auVar13 = vsubps_avx(auVar30,auVar46);
        fVar56 = fVar12 * 0.0;
        fVar57 = fVar10 * 0.0;
        fVar58 = fVar11 * 0.0;
        fVar62 = fVar55 * 0.0;
        fVar29 = fVar56 + auVar13._0_4_;
        fVar31 = fVar57 + auVar13._4_4_;
        fVar32 = fVar58 + auVar13._8_4_;
        fVar33 = fVar62 + auVar13._12_4_;
        fVar63 = fVar56 + fVar9 * 0.0 + fVar48 * 0.0 + auVar17._0_4_;
        fVar64 = fVar57 + fVar43 * 0.0 + fVar49 * 0.0 + auVar17._4_4_;
        fVar26 = fVar58 + fVar44 * 0.0 + fVar50 * 0.0 + auVar17._8_4_;
        fVar27 = fVar62 + fVar52 * 0.0 + fVar51 * 0.0 + auVar17._12_4_;
        fVar56 = fVar56 + (float)local_1b8 * fVar9 + fVar48 * (float)local_1a8 + fVar34;
        fVar57 = fVar57 + (float)local_1b8 * fVar43 + fVar49 * (float)local_1a8 + fVar37;
        fVar58 = fVar58 + (float)local_1b8 * fVar44 + fVar50 * (float)local_1a8 + fVar38;
        fVar62 = fVar62 + (float)local_1b8 * fVar52 + fVar51 * (float)local_1a8 + fVar39;
        fVar12 = fVar12 + fVar9 * 0.0 + fVar48 * 0.0 + fVar34;
        fVar10 = fVar10 + fVar43 * 0.0 + fVar49 * 0.0 + fVar37;
        fVar11 = fVar11 + fVar44 * 0.0 + fVar50 * 0.0 + fVar38;
        fVar55 = fVar55 + fVar52 * 0.0 + fVar51 * 0.0 + fVar39;
        auVar36._0_4_ = fVar29 * 0.0;
        auVar36._4_4_ = fVar31 * 0.0;
        auVar36._8_4_ = fVar32 * 0.0;
        auVar36._12_4_ = fVar33 * 0.0;
        auVar41._0_4_ = fVar63 * (float)local_188;
        auVar41._4_4_ = fVar64 * (float)local_188;
        auVar41._8_4_ = fVar26 * (float)local_188;
        auVar41._12_4_ = fVar27 * (float)local_188;
        auVar13 = vsubps_avx(auVar36,auVar41);
        fVar9 = fVar12 * 0.0;
        fVar43 = fVar10 * 0.0;
        fVar44 = fVar11 * 0.0;
        fVar52 = fVar55 * 0.0;
        fVar34 = fVar9 + fVar56 * 0.0 + fVar29 + fVar63 * 0.0;
        fVar37 = fVar43 + fVar57 * 0.0 + fVar31 + fVar64 * 0.0;
        fVar38 = fVar44 + fVar58 * 0.0 + fVar32 + fVar26 * 0.0;
        fVar39 = fVar52 + fVar62 * 0.0 + fVar33 + fVar27 * 0.0;
        fVar29 = fVar9 + (float)local_188 * fVar56 + auVar36._0_4_ + (float)local_178 * fVar63;
        fVar31 = fVar43 + (float)local_188 * fVar57 + auVar36._4_4_ + (float)local_178 * fVar64;
        fVar32 = fVar44 + (float)local_188 * fVar58 + auVar36._8_4_ + (float)local_178 * fVar26;
        fVar33 = fVar52 + (float)local_188 * fVar62 + auVar36._12_4_ + (float)local_178 * fVar27;
        fVar9 = fVar9 + (float)local_178 * fVar56 + auVar13._0_4_;
        fVar43 = fVar43 + (float)local_178 * fVar57 + auVar13._4_4_;
        fVar44 = fVar44 + (float)local_178 * fVar58 + auVar13._8_4_;
        fVar52 = fVar52 + (float)local_178 * fVar62 + auVar13._12_4_;
        fVar12 = fVar12 + fVar56 * 0.0 + auVar36._0_4_ + fVar63 * 0.0;
        fVar10 = fVar10 + fVar57 * 0.0 + auVar36._4_4_ + fVar64 * 0.0;
        fVar11 = fVar11 + fVar58 * 0.0 + auVar36._8_4_ + fVar26 * 0.0;
        fVar55 = fVar55 + fVar62 * 0.0 + auVar36._12_4_ + fVar27 * 0.0;
        *(float *)(param_1 + 0x30) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 + fVar29 * 0.0;
        *(float *)(param_1 + 0x34) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 + fVar31 * 0.0;
        *(float *)(param_1 + 0x38) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 + fVar32 * 0.0;
        *(float *)(param_1 + 0x3c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 + fVar33 * 0.0;
        *(float *)(param_1 + 0x40) = fVar12 * 0.0 + fVar9 * 0.0 + fVar34 * 0.0 + fVar29;
        *(float *)(param_1 + 0x44) = fVar10 * 0.0 + fVar43 * 0.0 + fVar37 * 0.0 + fVar31;
        *(float *)(param_1 + 0x48) = fVar11 * 0.0 + fVar44 * 0.0 + fVar38 * 0.0 + fVar32;
        *(float *)(param_1 + 0x4c) = fVar55 * 0.0 + fVar52 * 0.0 + fVar39 * 0.0 + fVar33;
        *(float *)(param_1 + 0x50) = fVar12 * 0.0 + fVar9 + fVar34 * 0.0 + fVar29 * 0.0;
        *(float *)(param_1 + 0x54) = fVar10 * 0.0 + fVar43 + fVar37 * 0.0 + fVar31 * 0.0;
        *(float *)(param_1 + 0x58) = fVar11 * 0.0 + fVar44 + fVar38 * 0.0 + fVar32 * 0.0;
        *(float *)(param_1 + 0x5c) = fVar55 * 0.0 + fVar52 + fVar39 * 0.0 + fVar33 * 0.0;
        *(float *)(param_1 + 0x60) =
             fVar12 + fVar9 * 0.0 +
                      (float)local_158._0_4_ * fVar34 + (float)local_168._0_4_ * fVar29;
        *(float *)(param_1 + 100) =
             fVar10 + fVar43 * 0.0 +
                      (float)local_158._0_4_ * fVar37 + (float)local_168._0_4_ * fVar31;
        *(float *)(param_1 + 0x68) =
             fVar11 + fVar44 * 0.0 +
                      (float)local_158._0_4_ * fVar38 + (float)local_168._0_4_ * fVar32;
        *(float *)(param_1 + 0x6c) =
             fVar55 + fVar52 * 0.0 +
                      (float)local_158._0_4_ * fVar39 + (float)local_168._0_4_ * fVar33;
        local_198._0_4_ = auVar61._0_4_;
        uVar4 = local_198._0_4_;
        local_198._4_4_ = auVar61._4_4_;
        uVar5 = local_198._4_4_;
        lVar1 = param_1 + 0x30;
        local_198 = auVar59;
        if (local_228 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
          uVar40 = 0x3e99999a00000000;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) != '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_228 == lVar7) goto LAB_180308c42;
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc81f0 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_148 + lVar7 * 4),9,local_258);
            lVar7 = lVar7 + 1;
          } while (local_228 != lVar7);
        }
LAB_180308c42:
        if (local_220 != 0) {
          lVar7 = 0;
          auVar54 = ZEXT1664(CONCAT412(0x3f800000,CONCAT48(0x3f800000,0x3f8000003f800000)));
          uVar40 = 0x3e99999a00000000;
          do {
            while (local_258 = auVar54._0_16_, local_248 = uVar40,
                  *(char *)(param_1 + 0x25) == '\x01') {
              local_240 = *(undefined8 *)(param_1 + 0x28);
              local_238 = 0x3f800000;
              local_264 = uVar4;
              local_260 = uVar5;
              auVar54 = ZEXT1664(local_258);
              local_25c = uVar3;
              FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                            &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258
                           );
              lVar7 = lVar7 + 1;
              if (local_220 == lVar7) {
                return;
              }
            }
            local_240 = *(undefined8 *)(param_1 + 0x28);
            local_238 = 0x3f800000;
            local_264 = uVar4;
            local_260 = uVar5;
            auVar54 = ZEXT1664(local_258);
            local_25c = uVar3;
            FUN_1800df240(&DAT_180713b28,*(undefined4 *)(param_1 + 0xc8218 + lVar7 * 4),lVar1,
                          &local_264,*(undefined4 *)((longlong)&local_118 + lVar7 * 4),5,local_258);
            lVar7 = lVar7 + 1;
          } while (local_220 != lVar7);
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== FUN_180308e00 @ 180308e00 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180308e00(longlong param_1,float *param_2,float *param_3,undefined8 param_4,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 in_ZMM3 [64];
  float fVar20;
  float fVar22;
  float fVar23;
  undefined1 auVar21 [16];
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar38 [64];
  undefined1 auVar43 [16];
  float fVar45;
  float fVar46;
  undefined1 auVar44 [64];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  
  auVar44 = ZEXT1664(in_ZMM3._0_16_);
  iVar4 = _Mtx_lock(param_1 + 0xc8198);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0xc81e4) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0xc81e4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      std::_Throw_Cpp_error(6);
    }
    lVar1 = *(longlong *)(param_1 + 0xc8160);
    _Mtx_unlock(param_1 + 0xc8198);
    iVar4 = _Mtx_lock(param_1 + 0x640d8);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x64124) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x64124) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      lVar2 = *(longlong *)(param_1 + 0x640a0);
      _Mtx_unlock(param_1 + 0x640d8);
      if ((*(longlong *)(param_1 + 0xc8238) == lVar1) && (*(longlong *)(param_1 + 0xc8210) == lVar2)
         ) {
        if (param_5 == 0) {
          fVar5 = (float)-*(int *)(param_1 + 0x78);
        }
        else {
          fVar5 = 0.0;
          if (param_5 == 1) {
            fVar5 = (float)-*(int *)(param_1 + 0x78) * 0.5;
          }
        }
        fVar3 = (float)-*(int *)(param_1 + 0x74) * 0.5;
        fVar26 = (*param_3 + 180.0) * 0.017453292;
        auVar38 = ZEXT464((uint)fVar26);
        fVar6 = cosf(fVar26);
        fVar7 = sinf(auVar38._0_4_);
        auVar38 = ZEXT464((uint)(param_3[2] * -0.017453292));
        fVar8 = cosf(param_3[2] * -0.017453292);
        fVar9 = sinf(auVar38._0_4_);
        fVar32 = auVar44._0_4_ * 0.0;
        fVar26 = fVar32 + 0.0;
        fVar33 = *param_2 * 0.0;
        fVar31 = fVar33 + fVar26;
        auVar37 = vinsertps_avx(auVar44._0_16_,ZEXT416((uint)fVar32),0x10);
        auVar11._0_4_ = auVar37._0_4_ + 0.0;
        auVar11._4_4_ = auVar37._4_4_ + 0.0;
        auVar11._8_4_ = auVar37._8_4_ + 0.0;
        auVar11._12_4_ = auVar37._12_4_ + 0.0;
        fVar32 = fVar33 + auVar11._0_4_;
        auVar18 = vmovshdup_avx(auVar11);
        fVar33 = auVar18._0_4_ + fVar33;
        fVar16 = fVar26 + 0.0;
        auVar37 = vinsertps_avx(ZEXT416((uint)fVar26),auVar11,0x1c);
        fVar34 = (float)*(undefined8 *)(param_2 + 1);
        fVar26 = fVar34 * 0.0;
        fVar39 = (float)((ulonglong)*(undefined8 *)(param_2 + 1) >> 0x20);
        fVar30 = fVar39 * 0.0;
        auVar43._0_4_ = fVar26 + auVar37._0_4_;
        auVar43._4_4_ = fVar30 + auVar37._4_4_;
        auVar43._8_4_ = auVar37._8_4_ + 0.0;
        auVar43._12_4_ = auVar37._12_4_ + 0.0;
        auVar47._4_4_ = fVar16;
        auVar47._0_4_ = fVar16;
        auVar47._8_4_ = fVar16;
        auVar47._12_4_ = fVar16;
        auVar51._0_4_ = fVar16 + fVar26;
        auVar51._4_4_ = fVar16 + fVar30;
        auVar51._8_4_ = fVar16 + 0.0;
        auVar51._12_4_ = fVar16 + 0.0;
        auVar27._0_4_ = fVar26 + auVar11._0_4_;
        auVar27._4_4_ = fVar30 + auVar11._4_4_;
        auVar27._8_4_ = auVar11._8_4_ + 0.0;
        auVar27._12_4_ = auVar11._12_4_ + 0.0;
        auVar37 = vmovlhps_avx(ZEXT416((uint)fVar33),auVar27);
        auVar37 = vshufps_avx(auVar37,auVar27,0xd8);
        auVar37 = vinsertps_avx(auVar37,auVar11,0x70);
        auVar49._0_4_ = auVar37._0_4_ * 0.0;
        auVar49._4_4_ = auVar37._4_4_ * 0.0;
        auVar49._8_4_ = auVar37._8_4_ * 0.0;
        auVar49._12_4_ = auVar37._12_4_ * 0.0;
        fVar26 = *param_2 + 0.0;
        fVar30 = fVar26 * 0.0;
        auVar37 = vshufps_avx(auVar49,auVar49,0xe9);
        auVar50._0_4_ = auVar51._0_4_ * fVar8 + auVar37._0_4_;
        auVar50._4_4_ = auVar51._4_4_ * fVar8 + auVar37._4_4_;
        auVar50._8_4_ = auVar51._8_4_ * fVar8 + auVar37._8_4_;
        auVar50._12_4_ = auVar51._12_4_ * fVar8 + auVar37._12_4_;
        auVar28._0_4_ = auVar43._0_4_ * fVar9;
        auVar28._4_4_ = auVar43._4_4_ * fVar9;
        auVar28._8_4_ = auVar43._8_4_ * fVar9;
        auVar28._12_4_ = auVar43._12_4_ * fVar9;
        auVar11 = vsubps_avx(auVar50,auVar28);
        auVar12._0_4_ = fVar34 + 0.0;
        auVar12._4_4_ = fVar39 + 0.0;
        auVar12._8_8_ = 0;
        fVar34 = auVar12._0_4_ * 0.0;
        fVar39 = auVar12._4_4_ * 0.0;
        auVar48._0_4_ = fVar34 + auVar43._0_4_ * 0.0 + auVar51._0_4_ * 0.0 + auVar27._0_4_;
        auVar48._4_4_ = fVar39 + auVar43._4_4_ * 0.0 + auVar51._4_4_ * 0.0 + auVar27._4_4_;
        auVar48._8_4_ = auVar43._8_4_ * 0.0 + auVar51._8_4_ * 0.0 + auVar27._8_4_ + 0.0;
        auVar48._12_4_ = auVar43._12_4_ * 0.0 + auVar51._12_4_ * 0.0 + auVar27._12_4_ + 0.0;
        auVar21._0_4_ = fVar34 + auVar11._0_4_;
        auVar21._4_4_ = fVar39 + auVar11._4_4_;
        auVar21._8_4_ = auVar11._8_4_ + 0.0;
        auVar21._12_4_ = auVar11._12_4_ + 0.0;
        auVar36._0_4_ = fVar34 + auVar43._0_4_ * fVar8 + auVar37._0_4_ + auVar51._0_4_ * fVar9;
        auVar36._4_4_ = fVar39 + auVar43._4_4_ * fVar8 + auVar37._4_4_ + auVar51._4_4_ * fVar9;
        auVar36._8_4_ = auVar43._8_4_ * fVar8 + auVar37._8_4_ + auVar51._8_4_ * fVar9 + 0.0;
        auVar36._12_4_ = auVar43._12_4_ * fVar8 + auVar37._12_4_ + auVar51._12_4_ * fVar9 + 0.0;
        auVar17 = vshufps_avx(auVar49,auVar49,0xff);
        auVar37 = vmovlhps_avx(ZEXT416((uint)fVar32),auVar51);
        auVar37 = vshufps_avx(auVar37,auVar51,0xd8);
        auVar37 = vblendps_avx(auVar37,auVar47,8);
        auVar11 = vblendps_avx(auVar47,ZEXT416((uint)fVar31),3);
        auVar11 = vshufps_avx(auVar11,auVar43,0x4c);
        auVar10 = vshufps_avx(auVar11,auVar11,0x78);
        auVar11 = vblendps_avx(ZEXT416((uint)fVar26),_DAT_1804e4540,0xc);
        auVar11 = vshufps_avx(auVar11,auVar12,0x4c);
        auVar11 = vshufps_avx(auVar11,auVar11,0x78);
        fVar34 = auVar10._0_4_ * 0.0 + auVar49._0_4_ + auVar37._0_4_ * 0.0 + auVar11._0_4_;
        fVar39 = auVar10._4_4_ * 0.0 + auVar49._4_4_ + auVar37._4_4_ * 0.0 + auVar11._4_4_;
        fVar14 = auVar10._8_4_ * 0.0 + auVar49._8_4_ + auVar37._8_4_ * 0.0 + auVar11._8_4_;
        fVar15 = auVar10._12_4_ * 0.0 + auVar49._12_4_ + auVar37._12_4_ * 0.0 + auVar11._12_4_;
        auVar37 = vmovlhps_avx(ZEXT416((uint)(fVar30 + fVar31 * 0.0 + fVar33 + fVar32 * 0.0)),
                               auVar48);
        auVar37 = vshufps_avx(auVar37,auVar48,0xd8);
        auVar37 = vinsertps_avx(auVar37,ZEXT416((uint)(auVar18._0_4_ + fVar16 * 0.0 + fVar16 * 0.0 +
                                                      0.0)),0x30);
        auVar11 = vmovlhps_avx(ZEXT416((uint)(((auVar49._0_4_ + fVar8 * fVar32) - fVar31 * fVar9) +
                                             fVar30)),auVar21);
        auVar11 = vshufps_avx(auVar11,auVar21,0xd8);
        auVar11 = vinsertps_avx(auVar11,ZEXT416((uint)(((fVar8 * fVar16 + auVar17._0_4_) -
                                                       fVar16 * fVar9) + 0.0)),0x30);
        auVar18 = vmovlhps_avx(ZEXT416((uint)(fVar8 * fVar31 + auVar49._0_4_ + fVar9 * fVar32 +
                                             fVar30)),auVar36);
        auVar18 = vshufps_avx(auVar18,auVar36,0xd8);
        auVar18 = vinsertps_avx(auVar18,ZEXT416((uint)(fVar8 * fVar16 +
                                                       fVar16 * fVar9 + auVar17._0_4_ + 0.0)),0x30);
        fVar16 = auVar37._0_4_;
        fVar30 = auVar37._4_4_;
        fVar8 = auVar37._8_4_;
        fVar9 = auVar37._12_4_;
        auVar29._0_4_ = auVar11._0_4_ * 0.0;
        auVar29._4_4_ = auVar11._4_4_ * 0.0;
        auVar29._8_4_ = auVar11._8_4_ * 0.0;
        auVar29._12_4_ = auVar11._12_4_ * 0.0;
        fVar26 = auVar18._0_4_;
        fVar31 = auVar18._4_4_;
        fVar32 = auVar18._8_4_;
        fVar33 = auVar18._12_4_;
        auVar37._0_4_ = fVar16 * fVar7;
        auVar37._4_4_ = fVar30 * fVar7;
        auVar37._8_4_ = fVar8 * fVar7;
        auVar37._12_4_ = fVar9 * fVar7;
        auVar37 = vsubps_avx(auVar29,auVar37);
        fVar35 = fVar34 * 0.0;
        fVar40 = fVar39 * 0.0;
        fVar41 = fVar14 * 0.0;
        fVar42 = fVar15 * 0.0;
        auVar10._0_4_ = fVar35 + fVar26 * 0.0 + fVar16 * 0.0 + auVar11._0_4_;
        auVar10._4_4_ = fVar40 + fVar31 * 0.0 + fVar30 * 0.0 + auVar11._4_4_;
        auVar10._8_4_ = fVar41 + fVar32 * 0.0 + fVar8 * 0.0 + auVar11._8_4_;
        auVar10._12_4_ = fVar42 + fVar33 * 0.0 + fVar9 * 0.0 + auVar11._12_4_;
        fVar20 = fVar35 + fVar7 * fVar26 + auVar29._0_4_ + fVar16 * fVar6;
        fVar22 = fVar40 + fVar7 * fVar31 + auVar29._4_4_ + fVar30 * fVar6;
        fVar23 = fVar41 + fVar7 * fVar32 + auVar29._8_4_ + fVar8 * fVar6;
        fVar24 = fVar42 + fVar7 * fVar33 + auVar29._12_4_ + fVar9 * fVar6;
        auVar25._0_4_ = fVar35 + fVar6 * fVar26 + auVar37._0_4_;
        auVar25._4_4_ = fVar40 + fVar6 * fVar31 + auVar37._4_4_;
        auVar25._8_4_ = fVar41 + fVar6 * fVar32 + auVar37._8_4_;
        auVar25._12_4_ = fVar42 + fVar6 * fVar33 + auVar37._12_4_;
        fVar34 = fVar34 + fVar26 * 0.0 + auVar29._0_4_ + fVar16 * 0.0;
        fVar39 = fVar39 + fVar31 * 0.0 + auVar29._4_4_ + fVar30 * 0.0;
        fVar14 = fVar14 + fVar32 * 0.0 + auVar29._8_4_ + fVar8 * 0.0;
        fVar15 = fVar15 + fVar33 * 0.0 + auVar29._12_4_ + fVar9 * 0.0;
        auVar13._0_4_ = fVar20 * 0.0;
        auVar13._4_4_ = fVar22 * 0.0;
        auVar13._8_4_ = fVar23 * 0.0;
        auVar13._12_4_ = fVar24 * 0.0;
        auVar37 = vshufps_avx(auVar10,auVar10,0xe9);
        auVar11 = vshufps_avx(auVar13,auVar13,0xe9);
        auVar17._0_4_ = auVar37._0_4_ * 0.0 + auVar11._0_4_;
        auVar17._4_4_ = auVar37._4_4_ * 0.0 + auVar11._4_4_;
        auVar17._8_4_ = auVar37._8_4_ * 0.0 + auVar11._8_4_;
        auVar17._12_4_ = auVar37._12_4_ * 0.0 + auVar11._12_4_;
        auVar11 = vshufps_avx(auVar10,auVar10,0xff);
        auVar18 = vshufps_avx(auVar13,auVar13,0xff);
        auVar37 = vblendps_avx(auVar25,ZEXT416((uint)(auVar10._0_4_ * 0.0 + auVar13._0_4_)),3);
        auVar17 = vshufps_avx(auVar37,auVar17,0x4c);
        fVar41 = auVar25._0_4_ * 0.0;
        fVar42 = auVar25._4_4_ * 0.0;
        fVar45 = auVar25._8_4_ * 0.0;
        fVar46 = auVar25._12_4_ * 0.0;
        auVar37 = vinsertps_avx(auVar25,ZEXT416((uint)(auVar11._0_4_ * 0.0 + auVar18._0_4_)),0x30);
        fVar26 = fVar34 * 0.0;
        fVar31 = fVar39 * 0.0;
        fVar32 = fVar14 * 0.0;
        fVar33 = fVar15 * 0.0;
        fVar16 = fVar26 + fVar41 + auVar10._0_4_ + auVar13._0_4_;
        fVar30 = fVar31 + fVar42 + auVar10._4_4_ + auVar13._4_4_;
        fVar6 = fVar32 + fVar45 + auVar10._8_4_ + auVar13._8_4_;
        fVar7 = fVar33 + fVar46 + auVar10._12_4_ + auVar13._12_4_;
        auVar11 = vshufps_avx(auVar17,auVar17,0x78);
        fVar8 = fVar26 + fVar41 + auVar10._0_4_ * 0.0 + fVar20;
        fVar9 = fVar31 + fVar42 + auVar10._4_4_ * 0.0 + fVar22;
        fVar35 = fVar32 + fVar45 + auVar10._8_4_ * 0.0 + fVar23;
        fVar40 = fVar33 + fVar46 + auVar10._12_4_ * 0.0 + fVar24;
        fVar26 = fVar26 + auVar11._0_4_ + auVar37._0_4_;
        fVar31 = fVar31 + auVar11._4_4_ + auVar37._4_4_;
        fVar32 = fVar32 + auVar11._8_4_ + auVar37._8_4_;
        fVar33 = fVar33 + auVar11._12_4_ + auVar37._12_4_;
        fVar34 = fVar34 + fVar41 + fVar3 * auVar10._0_4_ + fVar5 * fVar20;
        fVar39 = fVar39 + fVar42 + fVar3 * auVar10._4_4_ + fVar5 * fVar22;
        fVar14 = fVar14 + fVar45 + fVar3 * auVar10._8_4_ + fVar5 * fVar23;
        fVar15 = fVar15 + fVar46 + fVar3 * auVar10._12_4_ + fVar5 * fVar24;
        *(float *)(param_1 + 0x40) = fVar8;
        *(float *)(param_1 + 0x44) = fVar9;
        *(float *)(param_1 + 0x48) = fVar35;
        *(float *)(param_1 + 0x4c) = fVar40;
        *(float *)(param_1 + 0x30) = fVar16;
        *(float *)(param_1 + 0x34) = fVar30;
        *(float *)(param_1 + 0x38) = fVar6;
        *(float *)(param_1 + 0x3c) = fVar7;
        *(float *)(param_1 + 0x60) = fVar34;
        *(float *)(param_1 + 100) = fVar39;
        *(float *)(param_1 + 0x68) = fVar14;
        *(float *)(param_1 + 0x6c) = fVar15;
        *(float *)(param_1 + 0x50) = fVar26;
        *(float *)(param_1 + 0x54) = fVar31;
        *(float *)(param_1 + 0x58) = fVar32;
        *(float *)(param_1 + 0x5c) = fVar33;
        if (*(char *)(param_1 + 0x24) == '\x01') {
          *(float *)(param_1 + 0x30) = fVar34 * 0.0 + fVar26 * 0.0 + fVar16 + fVar8 * 0.0;
          *(float *)(param_1 + 0x34) = fVar39 * 0.0 + fVar31 * 0.0 + fVar30 + fVar9 * 0.0;
          *(float *)(param_1 + 0x38) = fVar14 * 0.0 + fVar32 * 0.0 + fVar6 + fVar35 * 0.0;
          *(float *)(param_1 + 0x3c) = fVar15 * 0.0 + fVar33 * 0.0 + fVar7 + fVar40 * 0.0;
          *(float *)(param_1 + 0x40) = fVar34 * 0.0 + fVar26 * 0.0 + fVar16 * 0.0 + fVar8;
          *(float *)(param_1 + 0x44) = fVar39 * 0.0 + fVar31 * 0.0 + fVar30 * 0.0 + fVar9;
          *(float *)(param_1 + 0x48) = fVar14 * 0.0 + fVar32 * 0.0 + fVar6 * 0.0 + fVar35;
          *(float *)(param_1 + 0x4c) = fVar15 * 0.0 + fVar33 * 0.0 + fVar7 * 0.0 + fVar40;
          auVar18._0_4_ = fVar16 * 0.0 + fVar8 * 0.0;
          auVar18._4_4_ = fVar30 * 0.0 + fVar9 * 0.0;
          auVar18._8_4_ = fVar6 * 0.0 + fVar35 * 0.0;
          auVar18._12_4_ = fVar7 * 0.0 + fVar40 * 0.0;
          auVar19._0_4_ = fVar26 + fVar26;
          auVar19._4_4_ = fVar31 + fVar31;
          auVar19._8_4_ = fVar32 + fVar32;
          auVar19._12_4_ = fVar33 + fVar33;
          auVar37 = vsubps_avx(auVar18,auVar19);
          *(float *)(param_1 + 0x50) = fVar34 * 0.0 + fVar26 + auVar18._0_4_;
          *(float *)(param_1 + 0x54) = fVar39 * 0.0 + fVar31 + auVar18._4_4_;
          *(float *)(param_1 + 0x58) = fVar14 * 0.0 + fVar32 + auVar18._8_4_;
          *(float *)(param_1 + 0x5c) = fVar15 * 0.0 + fVar33 + auVar18._12_4_;
          *(float *)(param_1 + 0x60) = fVar34 + auVar37._0_4_;
          *(float *)(param_1 + 100) = fVar39 + auVar37._4_4_;
          *(float *)(param_1 + 0x68) = fVar14 + auVar37._8_4_;
          *(float *)(param_1 + 0x6c) = fVar15 + auVar37._12_4_;
        }
        FUN_180309460(param_1,param_1 + 0x30);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(5);
}



// ===== free @ 1804d5340 =====

void __cdecl free(void *_Memory)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(_Memory);
  return;
}



// ===== _invalid_parameter_noinfo_noreturn @ EXTERNAL:000001ab =====
// decompile failed

// ===== widen @ EXTERNAL:00000130 =====
// decompile failed

// ===== FUN_1800deaf0 @ 1800deaf0 =====

ulonglong FUN_1800deaf0(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4,
                       longlong *param_5,longlong *param_6)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  uint uVar7;
  undefined4 uVar8;
  longlong lVar9;
  void *pvVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  ulonglong uVar15;
  uint *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  bool bVar25;
  
  iVar14 = _Mtx_lock();
  if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  uVar15 = *(ulonglong *)(param_1 + 0x58);
  uVar23 = 0xffffffff;
  if (param_2 < uVar15) {
    if (*(longlong *)(param_1 + 0x70) != 0) {
      uVar15 = 0;
      do {
        *(undefined4 *)(*(longlong *)(param_1 + 0x68) + uVar15 * 4) = 0;
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ulonglong *)(param_1 + 0x70));
      uVar15 = *(ulonglong *)(param_1 + 0x58);
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
    uVar18 = 0;
    if (uVar15 != 0) {
      do {
        while( true ) {
          lVar22 = *(longlong *)(param_1 + 0x58);
          uVar7 = *(uint *)(*(longlong *)(param_1 + 0x50) + -4 + lVar22 * 4);
          uVar23 = (ulonglong)uVar7;
          *(longlong *)(param_1 + 0x58) = lVar22 + -1;
          *(undefined4 *)(*(longlong *)(param_1 + 0x50) + -4 + lVar22 * 4) = 0;
          uVar20 = 1L << ((byte)uVar7 & 0x3f);
          uVar24 = (ulonglong)(uVar7 >> 6);
          if (((((*(ulonglong *)(*param_3 + uVar24 * 8) >> (uVar23 & 0x3f) & 1) == 0) &&
               ((*(ulonglong *)(*param_4 + uVar24 * 8) & uVar20) == 0)) &&
              ((*(ulonglong *)(*param_5 + uVar24 * 8) & uVar20) == 0)) &&
             ((*(ulonglong *)(*param_6 + uVar24 * 8) & uVar20) == 0)) goto LAB_1800dede6;
          uVar23 = *(ulonglong *)(param_1 + 0x70);
          uVar24 = *(ulonglong *)(param_1 + 0x78);
          if (uVar24 <= uVar23) break;
LAB_1800deba0:
          *(ulonglong *)(param_1 + 0x70) = uVar23 + 1;
          *(uint *)(*(longlong *)(param_1 + 0x68) + uVar23 * 4) = uVar7;
          uVar18 = uVar18 + 1;
          if (uVar15 <= uVar18) goto LAB_1800dede1;
        }
        uVar20 = uVar24 * 2;
        if (uVar24 == 0) {
          uVar20 = 4;
        }
        if (uVar20 <= uVar24) goto LAB_1800deba0;
        puVar16 = (uint *)thunk_FUN_1804d5294(-(ulonglong)(uVar20 >> 0x3e != 0) | uVar20 * 4);
        pvVar10 = *(void **)(param_1 + 0x68);
        if (uVar23 == 0) {
          if (pvVar10 != (void *)0x0) goto LAB_1800dedab;
          *(uint **)(param_1 + 0x68) = puVar16;
          *(ulonglong *)(param_1 + 0x78) = uVar20;
          *(undefined8 *)(param_1 + 0x70) = 1;
          *puVar16 = uVar7;
        }
        else {
          if (uVar23 < 4) {
            uVar24 = 0;
          }
          else {
            uVar24 = 0;
            if (0x7f < (ulonglong)((longlong)puVar16 - (longlong)pvVar10)) {
              if (uVar23 < 0x20) {
                uVar21 = 0;
              }
              else {
                uVar24 = uVar23 & 0xffffffffffffffe0;
                uVar21 = 0;
                do {
                  puVar2 = (undefined8 *)((longlong)pvVar10 + uVar21 * 4);
                  uVar11 = puVar2[1];
                  uVar12 = puVar2[2];
                  uVar13 = puVar2[3];
                  auVar4 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar21 * 4 + 0x20);
                  auVar5 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar21 * 4 + 0x40);
                  auVar6 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar21 * 4 + 0x60);
                  puVar1 = puVar16 + uVar21;
                  *(undefined8 *)puVar1 = *puVar2;
                  *(undefined8 *)(puVar1 + 2) = uVar11;
                  *(undefined8 *)(puVar1 + 4) = uVar12;
                  *(undefined8 *)(puVar1 + 6) = uVar13;
                  *(undefined1 (*) [32])(puVar16 + uVar21 + 8) = auVar4;
                  *(undefined1 (*) [32])(puVar16 + uVar21 + 0x10) = auVar5;
                  *(undefined1 (*) [32])(puVar16 + uVar21 + 0x18) = auVar6;
                  uVar21 = uVar21 + 0x20;
                } while (uVar24 != uVar21);
                if (uVar23 == uVar24) goto LAB_1800dedab;
                uVar21 = uVar24;
                if ((uVar23 & 0x1c) == 0) goto LAB_1800ded49;
              }
              uVar24 = uVar23 & 0xfffffffffffffffc;
              do {
                puVar2 = (undefined8 *)((longlong)pvVar10 + uVar21 * 4);
                uVar11 = puVar2[1];
                *(undefined8 *)(puVar16 + uVar21) = *puVar2;
                *(undefined8 *)(puVar16 + uVar21 + 2) = uVar11;
                uVar21 = uVar21 + 4;
              } while (uVar24 != uVar21);
              if (uVar23 == uVar24) goto LAB_1800dedab;
            }
          }
LAB_1800ded49:
          uVar19 = uVar24;
          for (uVar21 = uVar23 & 3; uVar21 != 0; uVar21 = uVar21 - 1) {
            puVar16[uVar19] = *(uint *)((longlong)pvVar10 + uVar19 * 4);
            uVar19 = uVar19 + 1;
          }
          if (uVar24 - uVar23 < 0xfffffffffffffffd) {
            do {
              puVar16[uVar19] = *(uint *)((longlong)pvVar10 + uVar19 * 4);
              puVar16[uVar19 + 1] = *(uint *)((longlong)pvVar10 + uVar19 * 4 + 4);
              puVar16[uVar19 + 2] = *(uint *)((longlong)pvVar10 + uVar19 * 4 + 8);
              puVar16[uVar19 + 3] = *(uint *)((longlong)pvVar10 + uVar19 * 4 + 0xc);
              uVar19 = uVar19 + 4;
            } while (uVar23 != uVar19);
          }
LAB_1800dedab:
          free(pvVar10);
          lVar22 = *(longlong *)(param_1 + 0x70);
          *(uint **)(param_1 + 0x68) = puVar16;
          *(ulonglong *)(param_1 + 0x78) = uVar20;
          *(longlong *)(param_1 + 0x70) = lVar22 + 1;
          puVar16[lVar22] = uVar7;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < uVar15);
    }
LAB_1800dede1:
    uVar23 = 0xffffffff;
LAB_1800dede6:
    lVar22 = *(longlong *)(param_1 + 0x70);
    while (bVar25 = lVar22 != 0, lVar22 = lVar22 + -1, bVar25) {
      lVar9 = *(longlong *)(param_1 + 0x68);
      uVar15 = *(ulonglong *)(param_1 + 0x58);
      uVar18 = *(ulonglong *)(param_1 + 0x60);
      if (uVar18 <= uVar15) {
        uVar24 = uVar18 * 2;
        if (uVar18 == 0) {
          uVar24 = 4;
        }
        if (uVar18 < uVar24) {
          lVar17 = thunk_FUN_1804d5294(-(ulonglong)(uVar24 >> 0x3e != 0) | uVar24 * 4);
          pvVar10 = *(void **)(param_1 + 0x50);
          if (uVar15 == 0) {
            if (pvVar10 != (void *)0x0) goto LAB_1800dedfb;
            uVar15 = 0;
          }
          else {
            if (uVar15 < 4) {
              uVar18 = 0;
            }
            else {
              uVar18 = 0;
              if (0x7f < (ulonglong)(lVar17 - (longlong)pvVar10)) {
                if (uVar15 < 0x20) {
                  uVar20 = 0;
                }
                else {
                  uVar18 = uVar15 & 0xffffffffffffffe0;
                  uVar20 = 0;
                  do {
                    puVar2 = (undefined8 *)((longlong)pvVar10 + uVar20 * 4);
                    uVar11 = puVar2[1];
                    uVar12 = puVar2[2];
                    uVar13 = puVar2[3];
                    auVar4 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar20 * 4 + 0x20);
                    auVar5 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar20 * 4 + 0x40);
                    auVar6 = *(undefined1 (*) [32])((longlong)pvVar10 + uVar20 * 4 + 0x60);
                    puVar3 = (undefined8 *)(lVar17 + uVar20 * 4);
                    *puVar3 = *puVar2;
                    puVar3[1] = uVar11;
                    puVar3[2] = uVar12;
                    puVar3[3] = uVar13;
                    *(undefined1 (*) [32])(lVar17 + 0x20 + uVar20 * 4) = auVar4;
                    *(undefined1 (*) [32])(lVar17 + 0x40 + uVar20 * 4) = auVar5;
                    *(undefined1 (*) [32])(lVar17 + 0x60 + uVar20 * 4) = auVar6;
                    uVar20 = uVar20 + 0x20;
                  } while (uVar18 != uVar20);
                  if (uVar15 == uVar18) goto LAB_1800dedfb;
                  uVar20 = uVar18;
                  if ((uVar15 & 0x1c) == 0) goto LAB_1800def2c;
                }
                uVar18 = uVar15 & 0xfffffffffffffffc;
                do {
                  puVar2 = (undefined8 *)((longlong)pvVar10 + uVar20 * 4);
                  uVar11 = puVar2[1];
                  puVar3 = (undefined8 *)(lVar17 + uVar20 * 4);
                  *puVar3 = *puVar2;
                  puVar3[1] = uVar11;
                  uVar20 = uVar20 + 4;
                } while (uVar18 != uVar20);
                if (uVar15 == uVar18) goto LAB_1800dedfb;
              }
            }
LAB_1800def2c:
            uVar21 = uVar18;
            for (uVar20 = uVar15 & 3; uVar20 != 0; uVar20 = uVar20 - 1) {
              *(undefined4 *)(lVar17 + uVar21 * 4) = *(undefined4 *)((longlong)pvVar10 + uVar21 * 4)
              ;
              uVar21 = uVar21 + 1;
            }
            if (uVar18 - uVar15 < 0xfffffffffffffffd) {
              do {
                *(undefined4 *)(lVar17 + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4);
                *(undefined4 *)(lVar17 + 4 + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4 + 4);
                *(undefined4 *)(lVar17 + 8 + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4 + 8);
                *(undefined4 *)(lVar17 + 0xc + uVar21 * 4) =
                     *(undefined4 *)((longlong)pvVar10 + uVar21 * 4 + 0xc);
                uVar21 = uVar21 + 4;
              } while (uVar15 != uVar21);
            }
LAB_1800dedfb:
            free(pvVar10);
            uVar15 = *(ulonglong *)(param_1 + 0x58);
          }
          *(longlong *)(param_1 + 0x50) = lVar17;
          *(ulonglong *)(param_1 + 0x60) = uVar24;
        }
      }
      uVar8 = *(undefined4 *)(lVar9 + lVar22 * 4);
      *(ulonglong *)(param_1 + 0x58) = uVar15 + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x50) + uVar15 * 4) = uVar8;
    }
  }
  _Mtx_unlock(param_1);
  return uVar23;
}



// ===== _Throw_Cpp_error @ 1804d95e0 =====

void __cdecl std::_Throw_Cpp_error(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d95e0. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _Throw_Cpp_error(param_1);
  return;
}



// ===== FUN_1801b3200 @ 1801b3200 =====
// decompile failed

// ===== _Mtx_unlock @ 1804d9750 =====

void _Mtx_unlock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_unlock();
  return;
}



// ===== FUN_180392ea0 @ 180392ea0 =====

void FUN_180392ea0(undefined4 *param_1,undefined8 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  byte bVar5;
  int iStack_134;
  longlong local_130 [2];
  undefined **local_120 [3];
  longlong *local_108;
  longlong *local_e8;
  int *local_d0;
  undefined1 local_b0 [12];
  char local_a4;
  longlong local_a0;
  longlong local_98;
  int local_90;
  ios_base local_80 [96];
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  *param_1 = 0;
  FUN_1800a5800(local_130,*param_2,0x20,0x40,1);
  if (local_a0 != 0) {
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 1),4);
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 2),4);
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 3),4);
    uVar2 = param_1[2] * param_1[1] * param_1[3];
    uVar4 = 0x20000;
    if (uVar2 < 0x20000) {
      uVar4 = uVar2;
    }
    std::basic_istream<char,std::char_traits<char>_>::read
              ((basic_istream<char,std::char_traits<char>_> *)local_130,(char *)(param_1 + 4),
               (ulonglong)(uVar4 * 3));
    memset(param_1 + 0x18004,0,0x4000);
    lVar3 = 0x12;
    do {
      while( true ) {
        bVar1 = *(byte *)((longlong)param_1 + lVar3 + -2);
        bVar5 = *(byte *)((longlong)param_1 + lVar3 + -1);
        if (bVar1 == 0) break;
        if ((bVar1 != 0xff) || (bVar5 != 0)) goto LAB_180392f90;
        if (*(char *)((longlong)param_1 + lVar3) != '\0') goto LAB_180392f87;
LAB_180393026:
        *(undefined2 *)((longlong)param_1 + lVar3 + -2) = 0;
        *(undefined1 *)((longlong)param_1 + lVar3) = 0;
        lVar3 = lVar3 + 3;
        if (lVar3 == 0x60012) goto LAB_18039303d;
      }
      if (bVar5 == 0) {
        if (*(char *)((longlong)param_1 + lVar3) != -1) {
LAB_180392f87:
          bVar5 = 0;
          goto LAB_180392f90;
        }
        goto LAB_180393026;
      }
      if ((bVar5 == 0xff) && (bVar5 = 0xff, *(char *)((longlong)param_1 + lVar3) == '\0'))
      goto LAB_180393026;
LAB_180392f90:
      *(char *)((longlong)param_1 + lVar3 + -2) = (char)(int)((double)bVar1 * 0.75);
      *(char *)((longlong)param_1 + lVar3 + -1) = (char)(int)((double)bVar5 * 0.75);
      *(char *)((longlong)param_1 + lVar3) =
           (char)(int)((double)*(byte *)((longlong)param_1 + lVar3) * 0.75);
      lVar3 = lVar3 + 3;
    } while (lVar3 != 0x60012);
LAB_18039303d:
    if (param_3 == 0) {
      FUN_1803908d0(param_1,1);
    }
  }
  *(undefined ***)((longlong)local_130 + (longlong)*(int *)(local_130[0] + 4)) =
       std::basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_134 + (longlong)*(int *)(local_130[0] + 4)) =
       *(int *)(local_130[0] + 4) + -0xb0;
  local_120[0] = std::basic_filebuf<char,std::char_traits<char>_>::vftable;
  if ((local_a0 != 0) && ((undefined1 *)*local_108 == local_b0)) {
    *local_108 = local_98;
    *local_e8 = local_98;
    *local_d0 = local_90 - (int)local_98;
  }
  if (local_a4 == '\x01') {
    FUN_1800a7540(local_120);
  }
  std::basic_streambuf<char,std::char_traits<char>_>::~basic_streambuf<char,std::char_traits<char>_>
            ((basic_streambuf<char,std::char_traits<char>_> *)local_120);
  std::ios_base::~ios_base(local_80);
  return;
}



// ===== memset @ 1804d9c50 =====

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001804d9c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



// ===== _Mtx_lock @ 1804d9730 =====

void _Mtx_lock(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001804d9730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Mtx_lock();
  return;
}



// ===== operator<< @ EXTERNAL:000000f6 =====
// decompile failed

// ===== FUN_1801d2510 @ 1801d2510 =====

undefined8 * FUN_1801d2510(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  basic_ostream<char,std::char_traits<char>_> *pbVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = param_2;
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 4) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])(param_1 + 8) = ZEXT1632(auVar10);
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 3) = 2;
  auVar6._0_12_ = ZEXT812(0);
  auVar6._12_4_ = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 100) = auVar6;
  *(undefined1 (*) [16])(param_1 + 0xe) = auVar6;
  param_1[0x10] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((longlong)param_1 + 0x8c) = 0;
  param_1[0x12] = 0;
  auVar7._8_4_ = 0x437f0000;
  auVar7._0_8_ = 0x437f0000437f0000;
  auVar7._12_4_ = 0x437f0000;
  uVar1 = vmovlps_avx(auVar7);
  param_1[0x13] = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0x437f0000;
  param_1[0xc81b] = 0;
  param_1[0xc820] = 0;
  *(undefined4 *)(param_1 + 0xc821) = 0;
  *(undefined1 (*) [32])(param_1 + 0xc827) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])(param_1 + 0xc823) = ZEXT1632(auVar10);
  memset(param_1 + 0x15,0,0x64010);
  param_1[0xc82b] = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc822) = 2;
  *(undefined1 *)(param_1 + 0xc82c) = 0;
  auVar8._0_12_ = ZEXT812(0);
  auVar8._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0xc82d) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0xc831) = ZEXT1632(auVar8);
  auVar9 = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0xc835) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0xc839) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0xc83d) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0xc841) = auVar9;
  *(undefined1 (*) [32])(param_1 + 0xc845) = ZEXT1632(auVar8);
  *(undefined1 (*) [32])(param_1 + 0xc849) = ZEXT1632(auVar8);
  param_1[0xc84d] = 0;
  uVar3 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar3) {
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    cVar2 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar2);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
  }
  *(uint *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_1800deaf0(&DAT_180717668,0,&DAT_180717530,&DAT_180717548,&DAT_180717500,&DAT_180717518
                       );
  if (DAT_1807176c8 <= uVar3) {
    pbVar4 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar5 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar4,uVar3);
    cVar2 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar5 + *(int *)(*(longlong *)pbVar5 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5,cVar2);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar5);
  }
  *(uint *)((longlong)param_1 + 0x84) = uVar3;
  return param_1;
}



// ===== put @ EXTERNAL:00000120 =====
// decompile failed

// ===== flush @ EXTERNAL:00000116 =====
// decompile failed

// ===== FUN_1800a4660 @ 1800a4660 =====

basic_ostream<char,std::char_traits<char>_> *
FUN_1800a4660(basic_ostream<char,std::char_traits<char>_> *param_1,char *param_2)

{
  longlong *plVar1;
  basic_ostream<char,std::char_traits<char>_> *this;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  longlong lVar5;
  size_t sVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  sVar4 = strlen(param_2);
  lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  lVar5 = *(longlong *)(param_1 + lVar7 + 0x28);
  lVar10 = lVar5 - sVar4;
  lVar9 = 0;
  if (lVar10 != 0 && (longlong)sVar4 <= lVar5) {
    lVar9 = lVar10;
  }
  if (lVar5 < 1) {
    lVar9 = 0;
  }
  plVar1 = *(longlong **)(param_1 + lVar7 + 0x48);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    lVar7 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  }
  bVar2 = std::ios_base::good((ios_base *)(param_1 + lVar7));
  if (!bVar2) {
    uVar8 = 4;
    goto LAB_1800a482a;
  }
  this = *(basic_ostream<char,std::char_traits<char>_> **)
          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x50);
  if (this != (basic_ostream<char,std::char_traits<char>_> *)0x0 && this != param_1) {
    std::basic_ostream<char,std::char_traits<char>_>::flush(this);
    bVar2 = std::ios_base::good((ios_base *)(param_1 + *(int *)(*(longlong *)param_1 + 4)));
    uVar8 = 4;
    if (!bVar2) goto LAB_1800a482a;
  }
  lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
  if (((*(uint *)(param_1 + lVar5 + 0x18) & 0x1c0) != 0x40) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar10;
      lVar10 = lVar10 + -1;
    } while (bVar2);
    lVar5 = (longlong)*(int *)(*(longlong *)param_1 + 4);
    lVar9 = 0;
  }
  sVar6 = (**(code **)(**(longlong **)(param_1 + lVar5 + 0x48) + 0x48))
                    (*(longlong **)(param_1 + lVar5 + 0x48),param_2);
  uVar8 = (uint)(sVar6 != sVar4) << 2;
  if ((sVar6 == sVar4) && (0 < lVar9)) {
    do {
      iVar3 = std::basic_streambuf<char,std::char_traits<char>_>::sputc
                        (*(basic_streambuf<char,std::char_traits<char>_> **)
                          (param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48),
                         (char)param_1[(longlong)*(int *)(*(longlong *)param_1 + 4) + 0x58]);
      if (iVar3 == -1) goto LAB_1800a4810;
      bVar2 = 1 < lVar9;
      lVar9 = lVar9 + -1;
    } while (bVar2);
  }
LAB_1800a4819:
  *(undefined8 *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x28) = 0;
LAB_1800a482a:
  std::basic_ios<char,std::char_traits<char>_>::clear
            ((basic_ios<char,std::char_traits<char>_> *)
             (param_1 + *(int *)(*(longlong *)param_1 + 4)),
             uVar8 | *(uint *)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x10),false)
  ;
  iVar3 = std::uncaught_exceptions();
  if (iVar3 == 0) {
    std::basic_ostream<char,std::char_traits<char>_>::_Osfx(param_1);
  }
  if (*(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) !=
      (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + (longlong)*(int *)(*(longlong *)param_1 + 4) + 0x48) +
                0x10))();
  }
  return param_1;
LAB_1800a4810:
  uVar8 = 4;
  goto LAB_1800a4819;
}


