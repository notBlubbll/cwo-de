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
=== FUN_1802d2b20 @ 1802d2b20  (size 28) === (GhidraScript)

void FUN_1802d2b20(longlong param_1)

{
  FUN_18030a150();
  *(undefined2 *)(param_1 + 0xc8240) = 0;
  return;
}

 (GhidraScript)
=== FUN_1802d2be0 @ 1802d2be0  (size 381) === (GhidraScript)

void FUN_1802d2be0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 local_30;
  float fStack_2c;

  if (*(char *)(param_1 + 0xc8240) == '\x01') {
    FUN_180307fe0(param_1,&local_30);
    auVar4._8_8_ = CONCAT44(fStack_2c,local_30);
    auVar4._0_8_ = CONCAT44(fStack_2c,local_30);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = DAT_180504ed0;
    auVar1 = vcmpps_avx(auVar5,auVar4,2);
    auVar4 = vcmpps_avx(auVar4,auVar5,1);
    auVar1 = vblendps_avx(auVar4,auVar1,3);
    if (((((SUB161(auVar1 >> 0x1f,0) & 1) == 0 && (SUB161(auVar1 >> 0x3f,0) & 1) == 0) &&
         (SUB161(auVar1 >> 0x5f,0) & 1) == 0) && -1 < auVar1[0xf]) &&
       (uVar3 = (uint)(((DAT_180504ee0 - fStack_2c) + DAT_1804e46c0) / DAT_1804e45d8), uVar3 < 7)) {
      cVar2 = (char)uVar3 + '\x01';
    }
    else {
      cVar2 = '\0';
    }
    *(char *)(param_1 + 0xc8241) = cVar2;
    FUN_1803084a0(param_1,param_2,param_3,param_4,1);
    param_1 = param_1 + 0x30;
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x5f);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x53);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x47);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x3b);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x2f);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x23);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x17);
    return;
  }
  return;
}

 (GhidraScript)
=== FUN_1802d2d60 @ 1802d2d60  (size 381) === (GhidraScript)

void FUN_1802d2d60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  char cVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 local_30;
  float fStack_2c;

  if (*(char *)(param_1 + 0xc8240) == '\x01') {
    FUN_180307fe0(param_1,&local_30);
    auVar4._8_8_ = CONCAT44(fStack_2c,local_30);
    auVar4._0_8_ = CONCAT44(fStack_2c,local_30);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = DAT_180504ed0;
    auVar1 = vcmpps_avx(auVar5,auVar4,2);
    auVar4 = vcmpps_avx(auVar4,auVar5,1);
    auVar1 = vblendps_avx(auVar4,auVar1,3);
    if (((((SUB161(auVar1 >> 0x1f,0) & 1) == 0 && (SUB161(auVar1 >> 0x3f,0) & 1) == 0) &&
         (SUB161(auVar1 >> 0x5f,0) & 1) == 0) && -1 < auVar1[0xf]) &&
       (uVar3 = (uint)(((DAT_180504ee0 - fStack_2c) + DAT_1804e46c0) / DAT_1804e45d8), uVar3 < 7)) {
      cVar2 = (char)uVar3 + '\x01';
    }
    else {
      cVar2 = '\0';
    }
    *(char *)(param_1 + 0xc8241) = cVar2;
    FUN_180308e00(param_1,param_2,param_3,param_4,1);
    param_1 = param_1 + 0x30;
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x5f);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x53);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x47);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x3b);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x2f);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x23);
    FUN_18018b3e0(DAT_180601200,param_1,0x30,0x17);
    return;
  }
  return;
}

 (GhidraScript)
=== FUN_1802dcbd0 @ 1802dcbd0  (size 857) === (GhidraScript)

void FUN_1802dcbd0(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong local_40;

  if (((*(byte *)(param_1 + 0xc82b8) & 1) != 0) &&
     (puVar3 = *(undefined8 **)(param_1 + 0xc8240), puVar3 != (undefined8 *)0x0)) {
    uVar4 = *(undefined8 *)(param_1 + 0xc8248);
    uVar5 = *(undefined8 *)(param_1 + 0xc8250);
    uVar6 = *(undefined8 *)(param_1 + 0xc8258);
    uVar7 = *(undefined8 *)(param_1 + 0xc8260);
    uVar8 = *(undefined8 *)(param_1 + 0xc8268);
    uVar9 = *(undefined8 *)(param_1 + 0xc8270);
    uVar10 = *(undefined8 *)(param_1 + 0xc8278);
    puVar3[3] = *(undefined8 *)(param_1 + 0xc8260);
    puVar3[4] = uVar8;
    puVar3[5] = uVar9;
    puVar3[6] = uVar10;
    *puVar3 = uVar4;
    puVar3[1] = uVar5;
    puVar3[2] = uVar6;
    puVar3[3] = uVar7;
  }
  *(undefined1 *)(param_1 + 0xc82b8) = 0;
  *(undefined4 *)(param_1 + 0xc82bc) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc82cc) = 0;
  *(undefined8 *)(param_1 + 0xc8240) = 0;
  FUN_18030a150(param_1);
  lVar15 = 0xc82e4;
  uVar11 = DAT_1807176e8;
  do {
    uVar2 = *(uint *)(param_1 + lVar15);
    uVar12 = (ulonglong)uVar2;
    if ((uVar2 < uVar11) && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
      uVar14 = 1L << ((byte)uVar2 & 0x3f);
      uVar16 = (ulonglong)(uVar2 >> 6);
      local_40 = *(ulonglong *)(DAT_18071c628 + uVar16 * 8);
      uVar13 = local_40 >> (uVar12 & 0x3f) & 1;
      while (uVar13 != 0) {
        if (local_40 == *(ulonglong *)(DAT_18071c628 + uVar16 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar16 * 8);
          do {
            __std_atomic_wait_direct(puVar1,&local_40,8,0xffffffff);
          } while (local_40 == *puVar1);
        }
        local_40 = *(ulonglong *)(DAT_18071c628 + uVar16 * 8);
        uVar13 = local_40 & uVar14;
      }
      *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
      LOCK();
      puVar1 = (ulonglong *)(DAT_18071c628 + uVar16 * 8);
      *puVar1 = *puVar1 | uVar14;
      UNLOCK();
      uVar11 = DAT_1807176e8;
    }
    lVar15 = lVar15 + 4;
  } while (lVar15 != 0xc831c);
  uVar2 = *(uint *)(param_1 + 0xc82d4);
  uVar12 = (ulonglong)uVar2;
  if ((uVar2 < uVar11) && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
    uVar13 = 1L << ((byte)uVar2 & 0x3f);
    uVar16 = (ulonglong)(uVar2 >> 6);
    local_40 = *(ulonglong *)(DAT_18071c628 + uVar16 * 8);
    if ((local_40 >> (uVar12 & 0x3f) & 1) != 0) {
      do {
        if (local_40 == *(ulonglong *)(DAT_18071c628 + uVar16 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar16 * 8);
          do {
            __std_atomic_wait_direct(puVar1,&local_40,8,0xffffffff);
          } while (local_40 == *puVar1);
        }
        local_40 = *(ulonglong *)(DAT_18071c628 + uVar16 * 8);
      } while ((local_40 & uVar13) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar16 * 8);
    *puVar1 = *puVar1 | uVar13;
    UNLOCK();
    uVar11 = DAT_1807176e8;
  }
  uVar2 = *(uint *)(param_1 + 0xc82d8);
  uVar12 = (ulonglong)uVar2;
  if ((uVar2 < uVar11) && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
    uVar13 = 1L << ((byte)uVar2 & 0x3f);
    uVar16 = (ulonglong)(uVar2 >> 6);
    local_40 = *(ulonglong *)(DAT_18071c628 + uVar16 * 8);
    if ((local_40 >> (uVar12 & 0x3f) & 1) != 0) {
      do {
        if (local_40 == *(ulonglong *)(DAT_18071c628 + uVar16 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar16 * 8);
          do {
            __std_atomic_wait_direct(puVar1,&local_40,8,0xffffffff);
          } while (local_40 == *puVar1);
        }
        local_40 = *(ulonglong *)(DAT_18071c628 + uVar16 * 8);
      } while ((local_40 & uVar13) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar16 * 8);
    *puVar1 = *puVar1 | uVar13;
    UNLOCK();
    uVar11 = DAT_1807176e8;
  }
  uVar2 = *(uint *)(param_1 + 0xc82dc);
  uVar12 = (ulonglong)uVar2;
  if ((uVar2 < uVar11) && (*(int *)(DAT_18071c2c8 + uVar12 * 4) != -1)) {
    uVar16 = 1L << ((byte)uVar2 & 0x3f);
    uVar13 = (ulonglong)(uVar2 >> 6);
    local_40 = *(ulonglong *)(DAT_18071c628 + uVar13 * 8);
    if ((local_40 >> (uVar12 & 0x3f) & 1) != 0) {
      do {
        if (local_40 == *(ulonglong *)(DAT_18071c628 + uVar13 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar13 * 8);
          do {
            __std_atomic_wait_direct(puVar1,&local_40,8,0xffffffff);
          } while (local_40 == *puVar1);
        }
        local_40 = *(ulonglong *)(DAT_18071c628 + uVar13 * 8);
      } while ((local_40 & uVar16) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar12 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar13 * 8);
    *puVar1 = *puVar1 | uVar16;
    UNLOCK();
  }
  return;
}

 (GhidraScript)
=== FUN_1802a9ee0 @ 1802a9ee0  (size 1261) === (GhidraScript)

void FUN_1802a9ee0(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong local_50 [2];

  local_50[1] = 0xfffffffffffffffe;
  iVar3 = _Mtx_lock(param_1 + 0xc8a00);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8a4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xc8a4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  *(undefined1 *)(param_1 + 0xc89f9) = 0;
  *(undefined1 *)(param_1 + 0xc89f8) = 0;
  FUN_18030a150(param_1);
  *(undefined1 *)(param_1 + 0xc8a50) = 0;
  LOCK();
  *(undefined1 *)(param_1 + 0xc89c6) = 0;
  UNLOCK();
  FUN_1802a66a0(param_1);
  uVar2 = *(uint *)(param_1 + 0xc89b8);
  uVar5 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar5 * 4) != -1)) {
    uVar6 = 1L << ((byte)uVar2 & 0x3f);
    uVar7 = (ulonglong)(uVar2 >> 6);
    uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
    if ((uVar4 >> (uVar5 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar4;
        if (uVar4 == *(ulonglong *)(DAT_18071c628 + uVar7 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
      } while ((uVar4 & uVar6) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar5 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
    *puVar1 = *puVar1 | uVar6;
    UNLOCK();
    uVar2 = *(uint *)(param_1 + 0xc89bc);
    if (DAT_1807176e8 <= uVar2) goto LAB_1802aa0e9;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc89bc);
    if (DAT_1807176e8 <= uVar2) goto LAB_1802aa0e9;
  }
  uVar5 = (ulonglong)uVar2;
  if (*(int *)(DAT_18071c2c8 + uVar5 * 4) != -1) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar6 = (ulonglong)(uVar2 >> 6);
    uVar4 = *(ulonglong *)(DAT_18071c628 + uVar6 * 8);
    if ((uVar4 >> (uVar5 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar4;
        if (uVar4 == *(ulonglong *)(DAT_18071c628 + uVar6 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar6 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar4 = *(ulonglong *)(DAT_18071c628 + uVar6 * 8);
      } while ((uVar4 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar5 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar6 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
LAB_1802aa0e9:
  uVar2 = *(uint *)(param_1 + 0xc89c0);
  uVar5 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar5 * 4) != -1)) {
    uVar6 = 1L << ((byte)uVar2 & 0x3f);
    uVar7 = (ulonglong)(uVar2 >> 6);
    uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
    if ((uVar4 >> (uVar5 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar4;
        if (uVar4 == *(ulonglong *)(DAT_18071c628 + uVar7 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
      } while ((uVar4 & uVar6) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar5 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
    *puVar1 = *puVar1 | uVar6;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc8af4);
  uVar5 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar5 * 4) != -1)) {
    uVar6 = 1L << ((byte)uVar2 & 0x3f);
    uVar7 = (ulonglong)(uVar2 >> 6);
    uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
    if ((uVar4 >> (uVar5 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar4;
        if (uVar4 == *(ulonglong *)(DAT_18071c628 + uVar7 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
      } while ((uVar4 & uVar6) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar5 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
    *puVar1 = *puVar1 | uVar6;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc8af8);
  uVar5 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar5 * 4) != -1)) {
    uVar6 = 1L << ((byte)uVar2 & 0x3f);
    uVar7 = (ulonglong)(uVar2 >> 6);
    uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
    if ((uVar4 >> (uVar5 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar4;
        if (uVar4 == *(ulonglong *)(DAT_18071c628 + uVar7 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar4 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
      } while ((uVar4 & uVar6) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar5 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
    *puVar1 = *puVar1 | uVar6;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc8afc);
  uVar5 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar5 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar6 = (ulonglong)(uVar2 >> 6);
    uVar4 = *(ulonglong *)(DAT_18071c628 + uVar6 * 8);
    if ((uVar4 >> (uVar5 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar4;
        if (uVar4 == *(ulonglong *)(DAT_18071c628 + uVar6 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar6 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar4 = *(ulonglong *)(DAT_18071c628 + uVar6 * 8);
      } while ((uVar4 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar5 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar6 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  _Mtx_unlock(param_1 + 0xc8a00);
  return;
}

 (GhidraScript)
=== FUN_1802df490 @ 1802df490  (size 2259) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802df490(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_50 [2];

  local_50[1] = 0xfffffffffffffffe;
  iVar4 = _Mtx_lock(param_1 + 0xc8248);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(6);
  }
  FUN_18030a150(param_1);
  LOCK();
  *(undefined1 *)(param_1 + 0xc8240) = 0;
  UNLOCK();
  uVar2 = *(uint *)(param_1 + 0xc82c0);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
    uVar2 = *(uint *)(param_1 + 0xc82c4);
    if (DAT_1807176e8 <= uVar2) goto LAB_1802df682;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0xc82c4);
    if (DAT_1807176e8 <= uVar2) goto LAB_1802df682;
  }
  uVar6 = (ulonglong)uVar2;
  if (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1) {
    uVar8 = 1L << ((byte)uVar2 & 0x3f);
    uVar7 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar7 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar7 * 8);
      } while ((uVar5 & uVar8) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar7 * 8);
    *puVar1 = *puVar1 | uVar8;
    UNLOCK();
  }
LAB_1802df682:
  uVar2 = *(uint *)(param_1 + 0xc82d8);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82dc);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82e0);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82e4);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82e8);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82c8);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82cc);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82d0);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  uVar2 = *(uint *)(param_1 + 0xc82d4);
  uVar6 = (ulonglong)uVar2;
  if ((uVar2 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar6 * 4) != -1)) {
    uVar7 = 1L << ((byte)uVar2 & 0x3f);
    uVar8 = (ulonglong)(uVar2 >> 6);
    uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
    if ((uVar5 >> (uVar6 & 0x3f) & 1) != 0) {
      do {
        local_50[0] = uVar5;
        if (uVar5 == *(ulonglong *)(DAT_18071c628 + uVar8 * 8)) {
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
          do {
            __std_atomic_wait_direct(puVar1,local_50,8,0xffffffff);
          } while (local_50[0] == *puVar1);
        }
        uVar5 = *(ulonglong *)(DAT_18071c628 + uVar8 * 8);
      } while ((uVar5 & uVar7) != 0);
    }
    *(undefined4 *)(DAT_18071c2c8 + uVar6 * 4) = 0xffffffff;
    LOCK();
    puVar1 = (ulonglong *)(DAT_18071c628 + uVar8 * 8);
    *puVar1 = *puVar1 | uVar7;
    UNLOCK();
  }
  *(undefined1 *)(param_1 + 0xc8298) = 0;
  *(undefined4 *)(param_1 + 0xc82a0) = 0xffffffff;
  uVar3 = _UNK_1804ea348;
  *(undefined8 *)(param_1 + 0xc82a4) = _DAT_1804ea340;
  *(undefined8 *)(param_1 + 0xc82ac) = uVar3;
  *(undefined4 *)(param_1 + 0xc82b4) = 0;
  _Mtx_unlock(param_1 + 0xc8248);
  return;
}

 (GhidraScript)
=== FUN_1802e2010 @ 1802e2010  (size 8941) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802e2010(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  bool bVar20;
  float fVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float fVar30;
  float fVar31;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  float fVar35;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar36;
  float fVar42;
  float fVar43;
  undefined1 auVar37 [16];
  float fVar44;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  double dVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar53;
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 in_ZMM8 [64];
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auVar54 [64];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [64];
  float fVar61;
  float fVar62;
  float fVar68;
  float fVar69;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  float fVar70;
  undefined1 in_ZMM11 [64];
  float fVar76;
  float fVar78;
  float fVar79;
  float fVar80;
  undefined1 auVar77 [64];
  float fVar81;
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  float fVar85;
  undefined1 in_ZMM13 [64];
  undefined1 auVar86 [64];
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  undefined1 in_ZMM15 [64];
  undefined **local_2e8;
  longlong local_2e0;
  undefined ***local_2b0;
  undefined1 local_2a8 [16];
  undefined8 local_298;
  undefined4 local_290;
  undefined8 local_28c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  longlong local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined1 local_238 [8];
  float fStack_230;
  float fStack_22c;
  undefined1 local_228 [8];
  float fStack_220;
  float fStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined1 local_1f8 [8];
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined1 local_1d8 [4];
  undefined1 auStack_1d4 [8];
  float fStack_1cc;
  undefined1 local_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  float local_1b0;
  float local_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_180;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  longlong local_140;
  ulonglong local_138;
  longlong local_130;
  uint local_124;
  float local_120;
  float fStack_11c;
  uint local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  uint local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  longlong local_f8;
  undefined8 local_f0;
  undefined1 local_c8 [16];
  undefined1 local_98 [16];
  undefined1 local_78 [16];
  undefined1 local_58 [16];

  local_58 = in_ZMM15._0_16_;
  local_78 = in_ZMM13._0_16_;
  local_98 = in_ZMM11._0_16_;
  local_c8 = in_ZMM8._0_16_;
  local_f0 = 0xfffffffffffffffe;
  if ((*(byte *)(param_1 + 0xc8240) & 1) != 0) {
    iVar6 = _Mtx_trylock(param_1 + 0xc8248);
    if (iVar6 == 0) {
      local_250 = param_1 + 0xc8248;
      local_f8 = param_1;
      FUN_180308e00(param_1,param_2,param_3,param_4,1);
      if (*(longlong *)(local_f8 + 0xc8210) != 0) {
        FUN_180307fe0(local_f8,&local_120);
        lVar16 = local_f8;
        uVar18 = *(uint *)(local_f8 + 0xc81f0);
        if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x3c) < DAT_18071e088) &&
           (FUN_1804d5384(&DAT_18071e088), DAT_18071e088 == -1)) {
          _DAT_18071e058 = _DAT_180505ff0;
          uRam000000018071e060 = _UNK_180505ff8;
          _DAT_18071e068 = _UNK_180506000;
          uRam000000018071e070 = _UNK_180506008;
          _DAT_18071e038 = _DAT_180505fd0;
          uRam000000018071e040 = _UNK_180505fd8;
          _DAT_18071e048 = _UNK_180505fe0;
          uRam000000018071e050 = _UNK_180505fe8;
          _DAT_18071e078 = ZEXT816(0) << 0x20;
          _Init_thread_footer(&DAT_18071e088);
        }
        puVar12 = (undefined8 *)&DAT_18071e038;
        if (uVar18 < DAT_1807176e8) {
          puVar12 = (undefined8 *)((ulonglong)uVar18 * 0x50 + _DAT_18071c378);
        }
        local_198 = *puVar12;
        uStack_190 = puVar12[1];
        local_248 = puVar12[2];
        uStack_240 = puVar12[3];
        _local_1c8 = *(undefined1 (*) [16])(puVar12 + 4);
        local_1a8 = puVar12[6];
        uStack_1a0 = puVar12[7];
        local_114 = *(undefined4 *)(puVar12 + 8);
        local_110 = *(undefined4 *)((longlong)puVar12 + 0x44);
        local_10c = *(undefined4 *)(puVar12 + 9);
        local_2a8._4_4_ = DAT_1804e1290;
        local_2a8._0_4_ = DAT_1804e1290;
        local_2a8._8_4_ = DAT_1804e1290;
        local_2a8._12_4_ = DAT_1804e1290;
        local_298 = 0;
        local_290 = *(undefined4 *)(lVar16 + 0x28);
        local_28c = vmovlpd_avx(local_2a8);
        if (*(char *)(lVar16 + 0xc8298) == '\x01') {
          local_2e8 = std::
                      _Func_impl_no_alloc<`public:_virtual_void___cdecl_plasma::vendor_widget::move_2d(w::vec3<float>_const&___ptr64,w::vec3<float>_const&___ptr64,float)___ptr64'::`1'::<lambda_0>,void>
                      ::vftable;
          local_2e0 = local_f8;
          local_2b0 = &local_2e8;
          FUN_180167db0(DAT_180601200);
        }
        uVar8 = _Query_perf_frequency();
        uVar9 = _Query_perf_counter();
        lVar16 = local_f8;
        if (uVar8 == 10000000) {
          lVar13 = uVar9 * 100;
        }
        else if (uVar8 == 24000000) {
          lVar13 = (((longlong)uVar9 % 24000000) * 1000000000) / 24000000 +
                   ((longlong)uVar9 / 24000000) * 1000000000;
        }
        else {
          if ((uVar9 | uVar8) >> 0x20 == 0) {
            uVar10 = (uVar9 & 0xffffffff) / (uVar8 & 0xffffffff);
            uVar9 = (uVar9 & 0xffffffff) % (uVar8 & 0xffffffff);
          }
          else {
            uVar10 = (longlong)uVar9 / (longlong)uVar8;
            uVar9 = (longlong)uVar9 % (longlong)uVar8;
          }
          uVar9 = uVar9 * 1000000000;
          if ((uVar8 | uVar9) >> 0x20 == 0) {
            uVar9 = (uVar9 & 0xffffffff) / (uVar8 & 0xffffffff);
          }
          else {
            uVar9 = (longlong)uVar9 / (longlong)uVar8;
          }
          lVar13 = uVar9 + uVar10 * 1000000000;
        }
        dVar45 = (double)(lVar13 % 10000000000) / DAT_1804fbaf8;
        uVar8 = _Query_perf_frequency();
        uVar9 = _Query_perf_counter();
        if (uVar8 == 10000000) {
          lVar13 = uVar9 * 100;
        }
        else {
          lVar16 = local_f8;
          if (uVar8 == 24000000) {
            lVar13 = (((longlong)uVar9 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar9 / 24000000) * 1000000000;
          }
          else {
            if ((uVar9 | uVar8) >> 0x20 == 0) {
              uVar10 = (uVar9 & 0xffffffff) / (uVar8 & 0xffffffff);
              uVar9 = (uVar9 & 0xffffffff) % (uVar8 & 0xffffffff);
            }
            else {
              uVar10 = (longlong)uVar9 / (longlong)uVar8;
              uVar9 = (longlong)uVar9 % (longlong)uVar8;
            }
            uVar9 = uVar9 * 1000000000;
            if ((uVar8 | uVar9) >> 0x20 == 0) {
              uVar9 = (uVar9 & 0xffffffff) / (uVar8 & 0xffffffff);
            }
            else {
              uVar9 = (longlong)uVar9 / (longlong)uVar8;
            }
            lVar13 = uVar9 + uVar10 * 1000000000;
          }
        }
        dVar45 = dVar45 * DAT_1804fbb00;
        dVar22 = (double)(lVar13 % 5000000000) / DAT_1804fbb08;
        fVar21 = cosf((float)((dVar22 + dVar22) * DAT_1804e4870));
        lVar13 = DAT_180601200;
        fVar21 = (fVar21 + DAT_1804e1290) * DAT_1804fbb10;
        uVar18 = *(uint *)(lVar16 + 0xc82b8);
        cVar4 = FUN_180146fb0(DAT_180601200);
        lVar17 = lVar13 + 0x101d64c0;
        if (cVar4 == '\0') {
          lVar17 = lVar13 + 0x100b5380;
        }
        local_130 = lVar17 + 0x308;
        if (uVar18 == 0) {
          local_130 = lVar17;
        }
        local_138 = (ulonglong)uVar18;
        bVar5 = FUN_1802e1630(lVar16,&local_120);
        local_124 = (uint)bVar5;
        if (*(char *)(lVar16 + 0xc8298) != '\0') {
          local_124 = 3;
        }
        local_108 = 0xffffffff;
        if ((((((DAT_1804e1fc8 <= local_120) && (local_120 < DAT_1804f81b0)) &&
              ((fStack_11c < DAT_1804fdb94 || (local_108 = 0, DAT_1804fdb98 <= fStack_11c)))) &&
             ((fStack_11c < DAT_1804fdb9c || (local_108 = 1, DAT_1804e7a54 <= fStack_11c)))) &&
            ((fStack_11c < DAT_1804e7a58 || (local_108 = 2, DAT_1804fdba0 <= fStack_11c)))) &&
           ((fStack_11c < DAT_1804e4b5c || (local_108 = 3, DAT_1804fdba4 <= fStack_11c)))) {
          auVar28 = vcmpps_avx(ZEXT416((uint)fStack_11c),ZEXT416(DAT_1804e4aa0),5);
          auVar47 = vcmpps_avx(ZEXT416((uint)DAT_1804e1290),ZEXT416((uint)fStack_11c),6);
          local_108 = auVar47._0_4_ | auVar28._0_4_ | 4;
        }
        local_1b0 = (float)dVar45;
        local_1ac = fVar21 + DAT_1804e1ef0;
        local_140 = 3;
        if ((*(byte *)(lVar16 + 0xc8241) & 1) != 0) {
          local_140 = 0xe;
        }
        local_278 = (float)((int)local_140 + 0xc);
        auVar86 = ZEXT1264(ZEXT812(0));
        local_268 = (float)local_248 * DAT_1804e4730;
        fStack_264 = local_248._4_4_ * DAT_1804e4730;
        fStack_260 = (float)uStack_240 * DAT_1804e4730;
        fStack_25c = uStack_240._4_4_ * DAT_1804e4730;
        fVar21 = local_1c8._0_4_;
        fVar53 = local_1c8._4_4_;
        fVar67 = local_1c8._8_4_;
        fVar70 = local_1c8._12_4_;
        local_218 = (float)local_1a8 * 0.0;
        fStack_214 = local_1a8._4_4_ * 0.0;
        fStack_210 = (float)uStack_1a0 * 0.0;
        fStack_20c = uStack_1a0._4_4_ * 0.0;
        local_238._0_4_ = local_218 + fVar21 * 0.0 + (float)local_198 + (float)local_248 * 0.0;
        local_238._4_4_ = fStack_214 + fVar53 * 0.0 + local_198._4_4_ + local_248._4_4_ * 0.0;
        fStack_230 = fStack_210 + fVar67 * 0.0 + (float)uStack_190 + (float)uStack_240 * 0.0;
        fStack_22c = fStack_20c + fVar70 * 0.0 + uStack_190._4_4_ + uStack_240._4_4_ * 0.0;
        local_228._0_4_ = local_218 + fVar21 * 0.0 + (float)local_198 * 0.0 + (float)local_248;
        local_228._4_4_ = fStack_214 + fVar53 * 0.0 + local_198._4_4_ * 0.0 + local_248._4_4_;
        fStack_220 = fStack_210 + fVar67 * 0.0 + (float)uStack_190 * 0.0 + (float)uStack_240;
        fStack_21c = fStack_20c + fVar70 * 0.0 + uStack_190._4_4_ * 0.0 + uStack_240._4_4_;
        local_218 = local_218 + (float)local_198 * 0.0 + (float)local_248 * 0.0 + fVar21;
        fStack_214 = fStack_214 + local_198._4_4_ * 0.0 + local_248._4_4_ * 0.0 + fVar53;
        fStack_210 = fStack_210 + (float)uStack_190 * 0.0 + (float)uStack_240 * 0.0 + fVar67;
        fStack_20c = fStack_20c + uStack_190._4_4_ * 0.0 + uStack_240._4_4_ * 0.0 + fVar70;
        local_208 = (float)local_228._0_4_ * 0.0;
        fStack_204 = (float)local_228._4_4_ * 0.0;
        fStack_200 = fStack_220 * 0.0;
        fStack_1fc = fStack_21c * 0.0;
        auVar77 = ZEXT1664(CONCAT412(fStack_22c * 0.0,
                                     CONCAT48(fStack_230 * 0.0,
                                              CONCAT44((float)local_238._4_4_ * 0.0,
                                                       (float)local_238._0_4_ * 0.0))));
        local_1f8._0_4_ = (float)local_238._0_4_ * 0.0 + local_208;
        local_1f8._4_4_ = (float)local_238._4_4_ * 0.0 + fStack_204;
        fStack_1f0 = fStack_230 * 0.0 + fStack_200;
        fStack_1ec = fStack_22c * 0.0 + fStack_1fc;
        auVar60 = ZEXT1664(CONCAT412(fStack_20c * 0.0,
                                     CONCAT48(fStack_210 * 0.0,
                                              CONCAT44(fStack_214 * 0.0,local_218 * 0.0))));
        local_1e8 = local_218 * 0.0 + (float)local_1f8._0_4_;
        fStack_1e4 = fStack_214 * 0.0 + (float)local_1f8._4_4_;
        fStack_1e0 = fStack_210 * 0.0 + fStack_1f0;
        fStack_1dc = fStack_20c * 0.0 + fStack_1ec;
        local_118 = 2;
        uVar18 = 0;
        local_1d8 = (undefined1  [4])(fVar21 * DAT_1804e1fc8);
        auStack_1d4._0_4_ = fVar53 * DAT_1804e1fc8;
        auStack_1d4._4_4_ = fVar67 * DAT_1804e1fc8;
        fStack_1cc = fVar70 * DAT_1804e1fc8;
        auVar54 = ZEXT1264(ZEXT812(0));
        do {
          uVar11 = *(uint *)(DAT_180601200 + 500 + (ulonglong)uVar18 * 4);
          if (uVar11 == 0xffffffff) {
            uVar11 = *(uint *)(DAT_180601200 + 0xc0);
          }
          fVar21 = (float)(int)((int)local_140 + uVar18 * 0xc);
          fVar53 = DAT_1804fdc44;
          if ((((fVar21 <= local_120) && (local_120 < (float)(int)(uVar18 * 0xc + (int)local_278)))
              && (DAT_1804fdc5c <= fStack_11c)) && (fStack_11c < DAT_1804fdc50)) {
            fVar53 = DAT_1804fdc4c;
            local_118 = uVar18;
          }
          lVar16 = (ulonglong)uVar11 * 0x640c0 + *(longlong *)(DAT_180601200 + 0x443820);
          iVar6 = _Mtx_lock(lVar16 + 0x64068);
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lVar16 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar16 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          lVar13 = *(longlong *)(lVar16 + 0x64030);
          uVar11 = *(uint *)(lVar16 + 0x64010);
          _Mtx_unlock(lVar16 + 0x64068);
          fVar21 = fVar21 + DAT_1804e45cc;
          local_150 = fVar21 * (float)local_198 + local_268 + (float)local_1d8 + (float)local_1a8;
          fStack_14c = fVar21 * local_198._4_4_ + fStack_264 + (float)auStack_1d4._0_4_ +
                       local_1a8._4_4_;
          fStack_148 = fVar21 * (float)uStack_190 + fStack_260 + (float)auStack_1d4._4_4_ +
                       (float)uStack_1a0;
          fStack_144 = fVar21 * uStack_190._4_4_ + fStack_25c + fStack_1cc + uStack_1a0._4_4_;
          fVar76 = auVar86._0_4_;
          fVar21 = fVar76 * local_150;
          fVar78 = auVar86._4_4_;
          fVar67 = fVar78 * fStack_14c;
          fVar79 = auVar86._8_4_;
          fVar70 = fVar79 * fStack_148;
          fVar80 = auVar86._12_4_;
          fVar73 = fVar80 * fStack_144;
          auVar32._0_4_ = fVar21 + auVar60._0_4_ + fVar53 * (float)local_238._0_4_ + local_208;
          auVar32._4_4_ = fVar67 + auVar60._4_4_ + fVar53 * (float)local_238._4_4_ + fStack_204;
          auVar32._8_4_ = fVar70 + auVar60._8_4_ + fVar53 * fStack_230 + fStack_200;
          auVar32._12_4_ = fVar73 + auVar60._12_4_ + fVar53 * fStack_22c + fStack_1fc;
          auVar37._0_4_ = fVar21 + auVar60._0_4_ + auVar77._0_4_ + fVar53 * (float)local_228._0_4_;
          auVar37._4_4_ = fVar67 + auVar60._4_4_ + auVar77._4_4_ + fVar53 * (float)local_228._4_4_;
          auVar37._8_4_ = fVar70 + auVar60._8_4_ + auVar77._8_4_ + fVar53 * fStack_220;
          auVar37._12_4_ = fVar73 + auVar60._12_4_ + auVar77._12_4_ + fVar53 * fStack_21c;
          auVar49._0_4_ = fVar21 + fVar53 * local_218 + (float)local_1f8._0_4_;
          auVar49._4_4_ = fVar67 + fVar53 * fStack_214 + (float)local_1f8._4_4_;
          auVar49._8_4_ = fVar70 + fVar53 * fStack_210 + fStack_1f0;
          auVar49._12_4_ = fVar73 + fVar53 * fStack_20c + fStack_1ec;
          local_150 = local_150 + local_1e8;
          fStack_14c = fStack_14c + fStack_1e4;
          fStack_148 = fStack_148 + fStack_1e0;
          fStack_144 = fStack_144 + fStack_1dc;
          auVar28 = vshufps_avx(auVar37,auVar37,0xe9);
          auVar47 = vshufps_avx(auVar32,auVar32,0xe9);
          auVar82._0_4_ = auVar47._0_4_ * fVar76 + auVar28._0_4_ * DAT_1804e1400;
          auVar82._4_4_ = auVar47._4_4_ * fVar78 + auVar28._4_4_ * DAT_1804e1400;
          auVar82._8_4_ = auVar47._8_4_ * fVar79 + auVar28._8_4_ * DAT_1804e1400;
          auVar82._12_4_ = auVar47._12_4_ * fVar80 + auVar28._12_4_ * DAT_1804e1400;
          auVar47 = vshufps_avx(auVar37,auVar37,0xff);
          auVar40 = vshufps_avx(auVar32,auVar32,0xff);
          auVar28 = vblendps_avx(auVar49,ZEXT416((uint)(auVar54._0_4_ * auVar32._0_4_ +
                                                       DAT_1804e1400 * auVar37._0_4_)),3);
          auVar82 = vshufps_avx(auVar28,auVar82,0x4c);
          auVar28 = vinsertps_avx(auVar49,ZEXT416((uint)(auVar40._0_4_ * auVar54._0_4_ +
                                                        auVar47._0_4_ * DAT_1804e1400)),0x30);
          fVar21 = fVar76 * auVar49._0_4_;
          fVar53 = fVar78 * auVar49._4_4_;
          fVar67 = fVar79 * auVar49._8_4_;
          fVar70 = fVar80 * auVar49._12_4_;
          auVar47 = vshufps_avx(auVar82,auVar82,0x78);
          fVar61 = fVar76 * local_150;
          fVar68 = fVar78 * fStack_14c;
          fVar71 = fVar79 * fStack_148;
          fVar74 = fVar80 * fStack_144;
          fVar81 = fVar61 + fVar76 * auVar37._0_4_ + auVar32._0_4_ + fVar21;
          fVar83 = fVar68 + fVar78 * auVar37._4_4_ + auVar32._4_4_ + fVar53;
          fVar84 = fVar71 + fVar79 * auVar37._8_4_ + auVar32._8_4_ + fVar67;
          fVar85 = fVar74 + fVar80 * auVar37._12_4_ + auVar32._12_4_ + fVar70;
          fVar36 = fVar61 + fVar21 + fVar76 * auVar32._0_4_ + auVar37._0_4_;
          fVar42 = fVar68 + fVar53 + fVar78 * auVar32._4_4_ + auVar37._4_4_;
          fVar43 = fVar71 + fVar67 + fVar79 * auVar32._8_4_ + auVar37._8_4_;
          fVar44 = fVar74 + fVar70 + fVar80 * auVar32._12_4_ + auVar37._12_4_;
          fVar61 = fVar61 + auVar47._0_4_ + auVar28._0_4_;
          fVar68 = fVar68 + auVar47._4_4_ + auVar28._4_4_;
          fVar71 = fVar71 + auVar47._8_4_ + auVar28._8_4_;
          fVar74 = fVar74 + auVar47._12_4_ + auVar28._12_4_;
          local_150 = local_150 + fVar21 + fVar76 * auVar37._0_4_ + fVar76 * auVar32._0_4_;
          fStack_14c = fStack_14c + fVar53 + fVar78 * auVar37._4_4_ + fVar78 * auVar32._4_4_;
          fStack_148 = fStack_148 + fVar67 + fVar79 * auVar37._8_4_ + fVar79 * auVar32._8_4_;
          fStack_144 = fStack_144 + fVar70 + fVar80 * auVar37._12_4_ + fVar80 * auVar32._12_4_;
          fVar21 = fVar76 * fVar36;
          fVar53 = fVar78 * fVar42;
          fVar67 = fVar79 * fVar43;
          fVar35 = fVar80 * fVar44;
          fVar62 = fVar61 * fVar76;
          fVar69 = fVar68 * fVar78;
          fVar72 = fVar71 * fVar79;
          fVar75 = fVar74 * fVar80;
          fVar87 = fVar76 * local_150;
          fVar88 = fVar78 * fStack_14c;
          fVar89 = fVar79 * fStack_148;
          fVar90 = fVar80 * fStack_144;
          fVar70 = fVar87 + fVar62 + fVar81 + fVar21;
          fVar73 = fVar88 + fVar69 + fVar83 + fVar53;
          fVar30 = fVar89 + fVar72 + fVar84 + fVar67;
          fVar31 = fVar90 + fVar75 + fVar85 + fVar35;
          fVar36 = fVar87 + fVar62 + fVar81 * DAT_1804e1400 + fVar36;
          fVar42 = fVar88 + fVar69 + fVar83 * DAT_1804e1400 + fVar42;
          fVar43 = fVar89 + fVar72 + fVar84 * DAT_1804e1400 + fVar43;
          fVar44 = fVar90 + fVar75 + fVar85 * DAT_1804e1400 + fVar44;
          fVar21 = fVar81 * fVar76 + fVar21;
          fVar53 = fVar83 * fVar78 + fVar53;
          fVar67 = fVar84 * fVar79 + fVar67;
          fVar35 = fVar85 * fVar80 + fVar35;
          fVar87 = fVar87 + fVar61 + fVar21;
          fVar88 = fVar88 + fVar68 + fVar53;
          fVar89 = fVar89 + fVar71 + fVar67;
          fVar90 = fVar90 + fVar74 + fVar35;
          local_150 = local_150 + fVar62 + fVar21;
          fStack_14c = fStack_14c + fVar69 + fVar53;
          fStack_148 = fStack_148 + fVar72 + fVar67;
          fStack_144 = fStack_144 + fVar75 + fVar35;
          fStack_178 = fStack_148 * 0.0 + fVar89 * 0.0 + fVar30 + fVar79 * fVar43;
          fStack_174 = fStack_144 * 0.0 + fVar90 * 0.0 + fVar31 + fVar80 * fVar44;
          fStack_170 = local_150 * 0.0 + fVar87 * 0.0 + fVar76 * fVar70 + fVar36;
          fStack_16c = fStack_14c * 0.0 + fVar88 * 0.0 + fVar78 * fVar73 + fVar42;
          fStack_168 = fStack_148 * 0.0 + fVar89 * 0.0 + fVar79 * fVar30 + fVar43;
          fStack_164 = fStack_144 * 0.0 + fVar90 * 0.0 + fVar80 * fVar31 + fVar44;
          local_180 = CONCAT44(fStack_14c * 0.0 + fVar88 * 0.0 + fVar73 + fVar78 * fVar42,
                               local_150 * 0.0 + fVar87 * 0.0 + fVar70 + fVar76 * fVar36);
          local_160 = fVar76 * local_150 + fVar87 + fVar76 * fVar70 + fVar76 * fVar36;
          fStack_15c = fVar78 * fStack_14c + fVar88 + fVar78 * fVar73 + fVar78 * fVar42;
          fStack_158 = fVar79 * fStack_148 + fVar89 + fVar79 * fVar30 + fVar79 * fVar43;
          fStack_154 = fVar80 * fStack_144 + fVar90 + fVar80 * fVar31 + fVar80 * fVar44;
          fVar21 = (float)*(int *)(lVar16 + 8) * DAT_1804e4520;
          fVar53 = (float)*(int *)(lVar16 + 4) * DAT_1804e4520;
          fVar67 = (float)*(int *)(lVar16 + 0xc) * DAT_1804e4520;
          local_150 = local_150 + fVar67 * fVar87 + fVar53 * fVar70 + fVar36 * fVar21;
          fStack_14c = fStack_14c + fVar67 * fVar88 + fVar53 * fVar73 + fVar42 * fVar21;
          fStack_148 = fStack_148 + fVar67 * fVar89 + fVar53 * fVar30 + fVar43 * fVar21;
          fStack_144 = fStack_144 + fVar67 * fVar90 + fVar53 * fVar31 + fVar44 * fVar21;
          local_104 = local_114;
          local_100 = local_110;
          local_fc = local_10c;
          auVar54 = ZEXT1664(auVar54._0_16_);
          auVar60 = ZEXT1664(auVar60._0_16_);
          auVar77 = ZEXT1664(auVar77._0_16_);
          auVar86 = ZEXT1664(auVar86._0_16_);
          FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(local_f8 + 0xc82c0 + (ulonglong)uVar18 * 4),
                        &local_180,&local_104,-(uint)(lVar13 == 0) | uVar11,0,local_2a8);
          lVar16 = local_f8;
          uVar18 = uVar18 + 1;
        } while (uVar18 < 2);
        *(uint *)(local_f8 + 0xc82bc) = local_118;
        lVar13 = DAT_180601200;
        iVar6 = *(int *)(local_f8 + 0xc82b8);
        cVar4 = FUN_180146fb0(DAT_180601200);
        lVar17 = lVar13 + 0x101d64c0;
        if (cVar4 == '\0') {
          lVar17 = lVar13 + 0x100b5380;
        }
        lVar13 = lVar17 + 0x308;
        if (iVar6 == 0) {
          lVar13 = lVar17;
        }
        if ((int)*(ulonglong *)(lVar13 + 0x300) + -5 < 1 || *(ulonglong *)(lVar13 + 0x300) < 6) {
          uVar18 = *(uint *)(lVar16 + 0xc82cc);
          uVar9 = (ulonglong)uVar18;
          if ((uVar18 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar9 * 4) != -1)) {
            uVar19 = 1L << ((byte)uVar18 & 0x3f);
            uVar10 = (ulonglong)(uVar18 >> 6);
            uVar8 = *(ulonglong *)(DAT_18071c628 + uVar10 * 8);
            if ((uVar8 >> (uVar9 & 0x3f) & 1) != 0) {
              do {
                local_180 = uVar8;
                if (uVar8 == *(ulonglong *)(DAT_18071c628 + uVar10 * 8)) {
                  puVar1 = (ulonglong *)(DAT_18071c628 + uVar10 * 8);
                  do {
                    __std_atomic_wait_direct(puVar1,&local_180,8,0xffffffff);
                  } while (local_180 == *puVar1);
                }
                uVar8 = *(ulonglong *)(DAT_18071c628 + uVar10 * 8);
              } while ((uVar8 & uVar19) != 0);
            }
            *(undefined4 *)(DAT_18071c2c8 + uVar9 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + uVar10 * 8);
            *puVar1 = *puVar1 | uVar19;
            UNLOCK();
          }
          uVar18 = *(uint *)(lVar16 + 0xc82d0);
          uVar9 = (ulonglong)uVar18;
          if ((uVar18 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar9 * 4) != -1)) {
            uVar19 = 1L << ((byte)uVar18 & 0x3f);
            uVar10 = (ulonglong)(uVar18 >> 6);
            uVar8 = *(ulonglong *)(DAT_18071c628 + uVar10 * 8);
            if ((uVar8 >> (uVar9 & 0x3f) & 1) != 0) {
              do {
                local_180 = uVar8;
                if (uVar8 == *(ulonglong *)(DAT_18071c628 + uVar10 * 8)) {
                  puVar1 = (ulonglong *)(DAT_18071c628 + uVar10 * 8);
                  do {
                    __std_atomic_wait_direct(puVar1,&local_180,8,0xffffffff);
                  } while (local_180 == *puVar1);
                }
                uVar8 = *(ulonglong *)(DAT_18071c628 + uVar10 * 8);
              } while ((uVar8 & uVar19) != 0);
            }
            *(undefined4 *)(DAT_18071c2c8 + uVar9 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + uVar10 * 8);
            *puVar1 = *puVar1 | uVar19;
            UNLOCK();
          }
        }
        else {
          uVar18 = *(uint *)(DAT_180601200 + 400);
          if (*(uint *)(DAT_180601200 + 400) == 0xffffffff) {
            uVar18 = *(uint *)(DAT_180601200 + 0xc0);
          }
          lVar13 = *(longlong *)(DAT_180601200 + 0x443820);
          bVar20 = (char)local_124 == '\x01';
          lVar17 = lVar13 + (ulonglong)uVar18 * 0x640c0 + 0x64068;
          iVar6 = _Mtx_lock(lVar17);
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          lVar13 = lVar13 + (ulonglong)uVar18 * 0x640c0;
          if (*(int *)(lVar13 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar13 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          fVar21 = *(float *)(&DAT_1804fdc20 + (ulonglong)bVar20 * 4);
          lVar2 = *(longlong *)(lVar13 + 0x64030);
          uVar18 = *(uint *)(lVar13 + 0x64010);
          _Mtx_unlock(lVar17);
          fVar81 = DAT_1804fdc2c * (float)local_198;
          fVar83 = DAT_1804fdc2c * local_198._4_4_;
          fVar84 = DAT_1804fdc2c * (float)uStack_190;
          fVar85 = DAT_1804fdc2c * uStack_190._4_4_;
          local_150 = fVar81 + DAT_1804fdc28 * (float)local_248 + (float)local_1d8 +
                      (float)local_1a8;
          fStack_14c = fVar83 + DAT_1804fdc28 * local_248._4_4_ + (float)auStack_1d4._0_4_ +
                       local_1a8._4_4_;
          fStack_148 = fVar84 + DAT_1804fdc28 * (float)uStack_240 + (float)auStack_1d4._4_4_ +
                       (float)uStack_1a0;
          fStack_144 = fVar85 + DAT_1804fdc28 * uStack_240._4_4_ + fStack_1cc + uStack_1a0._4_4_;
          fVar53 = local_150 * 0.0;
          fVar67 = fStack_14c * 0.0;
          fVar70 = fStack_148 * 0.0;
          fVar73 = fStack_144 * 0.0;
          auVar26._0_4_ = fVar53 + local_218 * 0.0 + (float)local_238._0_4_ * fVar21 + local_208;
          auVar26._4_4_ = fVar67 + fStack_214 * 0.0 + (float)local_238._4_4_ * fVar21 + fStack_204;
          auVar26._8_4_ = fVar70 + fStack_210 * 0.0 + fStack_230 * fVar21 + fStack_200;
          auVar26._12_4_ = fVar73 + fStack_20c * 0.0 + fStack_22c * fVar21 + fStack_1fc;
          auVar38._0_4_ =
               fVar53 + (float)local_238._0_4_ * 0.0 + fVar21 * (float)local_228._0_4_ +
                        local_218 * 0.0;
          auVar38._4_4_ =
               fVar67 + (float)local_238._4_4_ * 0.0 + fVar21 * (float)local_228._4_4_ +
                        fStack_214 * 0.0;
          auVar38._8_4_ = fVar70 + fStack_230 * 0.0 + fVar21 * fStack_220 + fStack_210 * 0.0;
          auVar38._12_4_ = fVar73 + fStack_22c * 0.0 + fVar21 * fStack_21c + fStack_20c * 0.0;
          auVar50._0_4_ = fVar53 + local_218 * fVar21 + (float)local_1f8._0_4_;
          auVar50._4_4_ = fVar67 + fStack_214 * fVar21 + (float)local_1f8._4_4_;
          auVar50._8_4_ = fVar70 + fStack_210 * fVar21 + fStack_1f0;
          auVar50._12_4_ = fVar73 + fStack_20c * fVar21 + fStack_1ec;
          local_150 = local_150 + local_1e8;
          fStack_14c = fStack_14c + fStack_1e4;
          fStack_148 = fStack_148 + fStack_1e0;
          fStack_144 = fStack_144 + fStack_1dc;
          auVar28 = vshufps_avx(auVar38,auVar38,0xe9);
          auVar47 = vshufps_avx(auVar26,auVar26,0xe9);
          auVar63._0_4_ = auVar47._0_4_ * 0.0 + auVar28._0_4_ * DAT_1804e1400;
          auVar63._4_4_ = auVar47._4_4_ * 0.0 + auVar28._4_4_ * DAT_1804e1400;
          auVar63._8_4_ = auVar47._8_4_ * 0.0 + auVar28._8_4_ * DAT_1804e1400;
          auVar63._12_4_ = auVar47._12_4_ * 0.0 + auVar28._12_4_ * DAT_1804e1400;
          auVar47 = vshufps_avx(auVar26,auVar26,0xff);
          auVar40 = vshufps_avx(auVar38,auVar38,0xff);
          auVar28 = vblendps_avx(auVar50,ZEXT416((uint)(auVar26._0_4_ * 0.0 +
                                                       DAT_1804e1400 * auVar38._0_4_)),3);
          auVar82 = vshufps_avx(auVar28,auVar63,0x4c);
          fVar21 = auVar50._0_4_ * 0.0;
          fVar53 = auVar50._4_4_ * 0.0;
          fVar67 = auVar50._8_4_ * 0.0;
          fVar70 = auVar50._12_4_ * 0.0;
          auVar28 = vinsertps_avx(auVar50,ZEXT416((uint)(auVar47._0_4_ * 0.0 +
                                                        auVar40._0_4_ * DAT_1804e1400)),0x30);
          fVar61 = local_150 * 0.0;
          fVar68 = fStack_14c * 0.0;
          fVar71 = fStack_148 * 0.0;
          fVar74 = fStack_144 * 0.0;
          fVar76 = fVar61 + fVar21 + auVar38._0_4_ * 0.0 + auVar26._0_4_;
          fVar78 = fVar68 + fVar53 + auVar38._4_4_ * 0.0 + auVar26._4_4_;
          fVar79 = fVar71 + fVar67 + auVar38._8_4_ * 0.0 + auVar26._8_4_;
          fVar80 = fVar74 + fVar70 + auVar38._12_4_ * 0.0 + auVar26._12_4_;
          fVar36 = fVar61 + fVar21 + auVar26._0_4_ * 0.0 + auVar38._0_4_;
          fVar42 = fVar68 + fVar53 + auVar26._4_4_ * 0.0 + auVar38._4_4_;
          fVar43 = fVar71 + fVar67 + auVar26._8_4_ * 0.0 + auVar38._8_4_;
          fVar44 = fVar74 + fVar70 + auVar26._12_4_ * 0.0 + auVar38._12_4_;
          auVar47 = vshufps_avx(auVar82,auVar82,0x78);
          fVar61 = fVar61 + auVar47._0_4_ + auVar28._0_4_;
          fVar68 = fVar68 + auVar47._4_4_ + auVar28._4_4_;
          fVar71 = fVar71 + auVar47._8_4_ + auVar28._8_4_;
          fVar74 = fVar74 + auVar47._12_4_ + auVar28._12_4_;
          local_150 = local_150 + fVar21 + auVar38._0_4_ * 0.0 + auVar26._0_4_ * 0.0;
          fStack_14c = fStack_14c + fVar53 + auVar38._4_4_ * 0.0 + auVar26._4_4_ * 0.0;
          fStack_148 = fStack_148 + fVar67 + auVar38._8_4_ * 0.0 + auVar26._8_4_ * 0.0;
          fStack_144 = fStack_144 + fVar70 + auVar38._12_4_ * 0.0 + auVar26._12_4_ * 0.0;
          fVar21 = fVar36 * 0.0;
          fVar53 = fVar42 * 0.0;
          fVar67 = fVar43 * 0.0;
          fVar35 = fVar44 * 0.0;
          fVar62 = fVar61 * 0.0;
          fVar69 = fVar68 * 0.0;
          fVar72 = fVar71 * 0.0;
          fVar75 = fVar74 * 0.0;
          fVar87 = local_150 * 0.0;
          fVar88 = fStack_14c * 0.0;
          fVar89 = fStack_148 * 0.0;
          fVar90 = fStack_144 * 0.0;
          fVar70 = fVar87 + fVar62 + fVar76 + fVar21;
          fVar73 = fVar88 + fVar69 + fVar78 + fVar53;
          fVar30 = fVar89 + fVar72 + fVar79 + fVar67;
          fVar31 = fVar90 + fVar75 + fVar80 + fVar35;
          fVar36 = fVar87 + fVar62 + fVar76 * DAT_1804e1400 + fVar36;
          fVar42 = fVar88 + fVar69 + fVar78 * DAT_1804e1400 + fVar42;
          fVar43 = fVar89 + fVar72 + fVar79 * DAT_1804e1400 + fVar43;
          fVar44 = fVar90 + fVar75 + fVar80 * DAT_1804e1400 + fVar44;
          fVar21 = fVar76 * 0.0 + fVar21;
          fVar53 = fVar78 * 0.0 + fVar53;
          fVar67 = fVar79 * 0.0 + fVar67;
          fVar35 = fVar80 * 0.0 + fVar35;
          fVar87 = fVar87 + fVar21 + fVar61;
          fVar88 = fVar88 + fVar53 + fVar68;
          fVar89 = fVar89 + fVar67 + fVar71;
          fVar90 = fVar90 + fVar35 + fVar74;
          local_150 = local_150 + fVar62 + fVar21;
          fStack_14c = fStack_14c + fVar69 + fVar53;
          fStack_148 = fStack_148 + fVar72 + fVar67;
          fStack_144 = fStack_144 + fVar75 + fVar35;
          fStack_178 = fStack_148 * 0.0 + fVar30 + fVar43 * 0.0 + fVar89 * 0.0;
          fStack_174 = fStack_144 * 0.0 + fVar31 + fVar44 * 0.0 + fVar90 * 0.0;
          fStack_170 = local_150 * 0.0 + fVar70 * 0.0 + fVar36 + fVar87 * 0.0;
          fStack_16c = fStack_14c * 0.0 + fVar73 * 0.0 + fVar42 + fVar88 * 0.0;
          fStack_168 = fStack_148 * 0.0 + fVar30 * 0.0 + fVar43 + fVar89 * 0.0;
          fStack_164 = fStack_144 * 0.0 + fVar31 * 0.0 + fVar44 + fVar90 * 0.0;
          local_180 = CONCAT44(fStack_14c * 0.0 + fVar73 + fVar42 * 0.0 + fVar88 * 0.0,
                               local_150 * 0.0 + fVar70 + fVar36 * 0.0 + fVar87 * 0.0);
          local_160 = local_150 * 0.0 + fVar87 + fVar70 * 0.0 + fVar36 * 0.0;
          fStack_15c = fStack_14c * 0.0 + fVar88 + fVar73 * 0.0 + fVar42 * 0.0;
          fStack_158 = fStack_148 * 0.0 + fVar89 + fVar30 * 0.0 + fVar43 * 0.0;
          fStack_154 = fStack_144 * 0.0 + fVar90 + fVar31 * 0.0 + fVar44 * 0.0;
          fVar21 = (float)*(int *)(lVar13 + 8) * DAT_1804e4520;
          fVar53 = (float)*(int *)(lVar13 + 4) * DAT_1804e4520;
          fVar67 = (float)*(int *)(lVar13 + 0xc) * DAT_1804e4520;
          local_150 = local_150 + fVar67 * fVar87 + fVar53 * fVar70 + fVar36 * fVar21;
          fStack_14c = fStack_14c + fVar67 * fVar88 + fVar53 * fVar73 + fVar42 * fVar21;
          fStack_148 = fStack_148 + fVar67 * fVar89 + fVar53 * fVar30 + fVar43 * fVar21;
          fStack_144 = fStack_144 + fVar67 * fVar90 + fVar53 * fVar31 + fVar44 * fVar21;
          local_104 = local_114;
          local_100 = local_110;
          local_fc = local_10c;
          FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(lVar16 + 0xc82cc),&local_180,&local_104,
                        -(uint)(lVar2 == 0) | uVar18,0,local_2a8);
          bVar20 = (char)local_124 == '\x02';
          iVar6 = _Mtx_lock(lVar17);
          lVar16 = local_f8;
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lVar13 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar13 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          fVar21 = *(float *)(&DAT_1804fdc20 + (ulonglong)bVar20 * 4);
          lVar2 = *(longlong *)(lVar13 + 0x64030);
          uVar18 = *(uint *)(lVar13 + 0x64010);
          _Mtx_unlock(lVar17);
          local_150 = fVar81 + DAT_1804e45cc * (float)local_248 + (float)local_1d8 +
                      (float)local_1a8;
          fStack_14c = fVar83 + DAT_1804e45cc * local_248._4_4_ + (float)auStack_1d4._0_4_ +
                       local_1a8._4_4_;
          fStack_148 = fVar84 + DAT_1804e45cc * (float)uStack_240 + (float)auStack_1d4._4_4_ +
                       (float)uStack_1a0;
          fStack_144 = fVar85 + DAT_1804e45cc * uStack_240._4_4_ + fStack_1cc + uStack_1a0._4_4_;
          fVar53 = local_150 * 0.0;
          fVar67 = fStack_14c * 0.0;
          fVar70 = fStack_148 * 0.0;
          fVar73 = fStack_144 * 0.0;
          auVar27._0_4_ = fVar53 + local_218 * 0.0 + (float)local_238._0_4_ * fVar21 + local_208;
          auVar27._4_4_ = fVar67 + fStack_214 * 0.0 + (float)local_238._4_4_ * fVar21 + fStack_204;
          auVar27._8_4_ = fVar70 + fStack_210 * 0.0 + fStack_230 * fVar21 + fStack_200;
          auVar27._12_4_ = fVar73 + fStack_20c * 0.0 + fStack_22c * fVar21 + fStack_1fc;
          auVar39._0_4_ =
               fVar53 + (float)local_238._0_4_ * 0.0 + fVar21 * (float)local_228._0_4_ +
                        local_218 * 0.0;
          auVar39._4_4_ =
               fVar67 + (float)local_238._4_4_ * 0.0 + fVar21 * (float)local_228._4_4_ +
                        fStack_214 * 0.0;
          auVar39._8_4_ = fVar70 + fStack_230 * 0.0 + fVar21 * fStack_220 + fStack_210 * 0.0;
          auVar39._12_4_ = fVar73 + fStack_22c * 0.0 + fVar21 * fStack_21c + fStack_20c * 0.0;
          auVar46._0_4_ = fVar53 + local_218 * fVar21 + (float)local_1f8._0_4_;
          auVar46._4_4_ = fVar67 + fStack_214 * fVar21 + (float)local_1f8._4_4_;
          auVar46._8_4_ = fVar70 + fStack_210 * fVar21 + fStack_1f0;
          auVar46._12_4_ = fVar73 + fStack_20c * fVar21 + fStack_1ec;
          local_150 = local_150 + local_1e8;
          fStack_14c = fStack_14c + fStack_1e4;
          fStack_148 = fStack_148 + fStack_1e0;
          fStack_144 = fStack_144 + fStack_1dc;
          auVar28 = vshufps_avx(auVar39,auVar39,0xe9);
          auVar47 = vshufps_avx(auVar27,auVar27,0xe9);
          auVar58._0_4_ = auVar47._0_4_ * 0.0 + DAT_1804e1400 * auVar28._0_4_;
          auVar58._4_4_ = auVar47._4_4_ * 0.0 + DAT_1804e1400 * auVar28._4_4_;
          auVar58._8_4_ = auVar47._8_4_ * 0.0 + DAT_1804e1400 * auVar28._8_4_;
          auVar58._12_4_ = auVar47._12_4_ * 0.0 + DAT_1804e1400 * auVar28._12_4_;
          auVar47 = vshufps_avx(auVar27,auVar27,0xff);
          auVar40 = vshufps_avx(auVar39,auVar39,0xff);
          auVar28 = vblendps_avx(auVar46,ZEXT416((uint)(auVar27._0_4_ * 0.0 +
                                                       DAT_1804e1400 * auVar39._0_4_)),3);
          auVar82 = vshufps_avx(auVar28,auVar58,0x4c);
          fVar21 = auVar46._0_4_ * 0.0;
          fVar53 = auVar46._4_4_ * 0.0;
          fVar67 = auVar46._8_4_ * 0.0;
          fVar70 = auVar46._12_4_ * 0.0;
          auVar28 = vinsertps_avx(auVar46,ZEXT416((uint)(auVar47._0_4_ * 0.0 +
                                                        auVar40._0_4_ * DAT_1804e1400)),0x30);
          fVar61 = local_150 * 0.0;
          fVar68 = fStack_14c * 0.0;
          fVar71 = fStack_148 * 0.0;
          fVar74 = fStack_144 * 0.0;
          auVar64._0_4_ = fVar61 + fVar21 + auVar27._0_4_ + auVar39._0_4_ * 0.0;
          auVar64._4_4_ = fVar68 + fVar53 + auVar27._4_4_ + auVar39._4_4_ * 0.0;
          auVar64._8_4_ = fVar71 + fVar67 + auVar27._8_4_ + auVar39._8_4_ * 0.0;
          auVar64._12_4_ = fVar74 + fVar70 + auVar27._12_4_ + auVar39._12_4_ * 0.0;
          auVar40._0_4_ = fVar61 + fVar21 + auVar27._0_4_ * 0.0 + auVar39._0_4_;
          auVar40._4_4_ = fVar68 + fVar53 + auVar27._4_4_ * 0.0 + auVar39._4_4_;
          auVar40._8_4_ = fVar71 + fVar67 + auVar27._8_4_ * 0.0 + auVar39._8_4_;
          auVar40._12_4_ = fVar74 + fVar70 + auVar27._12_4_ * 0.0 + auVar39._12_4_;
          auVar47 = vshufps_avx(auVar82,auVar82,0x78);
          fVar61 = fVar61 + auVar47._0_4_ + auVar28._0_4_;
          fVar68 = fVar68 + auVar47._4_4_ + auVar28._4_4_;
          fVar71 = fVar71 + auVar47._8_4_ + auVar28._8_4_;
          fVar74 = fVar74 + auVar47._12_4_ + auVar28._12_4_;
          local_150 = local_150 + fVar21 + auVar27._0_4_ * 0.0 + auVar39._0_4_ * 0.0;
          fStack_14c = fStack_14c + fVar53 + auVar27._4_4_ * 0.0 + auVar39._4_4_ * 0.0;
          fStack_148 = fStack_148 + fVar67 + auVar27._8_4_ * 0.0 + auVar39._8_4_ * 0.0;
          fStack_144 = fStack_144 + fVar70 + auVar27._12_4_ * 0.0 + auVar39._12_4_ * 0.0;
          auVar28._0_4_ = auVar40._0_4_ * DAT_1804e4ce0;
          auVar28._4_4_ = auVar40._4_4_ * DAT_1804e4ce0;
          auVar28._8_4_ = auVar40._8_4_ * DAT_1804e4ce0;
          auVar28._12_4_ = auVar40._12_4_ * DAT_1804e4ce0;
          auVar28 = vsubps_avx(auVar28,auVar64);
          fVar62 = fVar61 * 0.0;
          fVar69 = fVar68 * 0.0;
          fVar72 = fVar71 * 0.0;
          fVar75 = fVar74 * 0.0;
          fVar87 = local_150 * 0.0;
          fVar88 = fStack_14c * 0.0;
          fVar89 = fStack_148 * 0.0;
          fVar35 = fStack_144 * 0.0;
          fVar70 = fVar87 + fVar62 + auVar28._0_4_;
          fVar73 = fVar88 + fVar69 + auVar28._4_4_;
          fVar30 = fVar89 + fVar72 + auVar28._8_4_;
          fVar31 = fVar35 + fVar75 + auVar28._12_4_;
          auVar47._0_4_ = auVar64._0_4_ * DAT_1804e4f34;
          auVar47._4_4_ = auVar64._4_4_ * DAT_1804e4f34;
          auVar47._8_4_ = auVar64._8_4_ * DAT_1804e4f34;
          auVar47._12_4_ = auVar64._12_4_ * DAT_1804e4f34;
          auVar28 = vsubps_avx(auVar47,auVar40);
          fVar36 = fVar87 + fVar62 + auVar28._0_4_;
          fVar42 = fVar88 + fVar69 + auVar28._4_4_;
          fVar43 = fVar89 + fVar72 + auVar28._8_4_;
          fVar44 = fVar35 + fVar75 + auVar28._12_4_;
          fVar21 = auVar64._0_4_ * 0.0 + auVar40._0_4_ * 0.0;
          fVar53 = auVar64._4_4_ * 0.0 + auVar40._4_4_ * 0.0;
          fVar67 = auVar64._8_4_ * 0.0 + auVar40._8_4_ * 0.0;
          fVar90 = auVar64._12_4_ * 0.0 + auVar40._12_4_ * 0.0;
          fVar87 = fVar61 + fVar21 + fVar87;
          fVar88 = fVar68 + fVar53 + fVar88;
          fVar89 = fVar71 + fVar67 + fVar89;
          fVar35 = fVar74 + fVar90 + fVar35;
          local_150 = local_150 + fVar62 + fVar21;
          fStack_14c = fStack_14c + fVar69 + fVar53;
          fStack_148 = fStack_148 + fVar72 + fVar67;
          fStack_144 = fStack_144 + fVar75 + fVar90;
          fStack_178 = fStack_148 * 0.0 + fVar43 * 0.0 + fVar30 + fVar89 * 0.0;
          fStack_174 = fStack_144 * 0.0 + fVar44 * 0.0 + fVar31 + fVar35 * 0.0;
          fStack_170 = local_150 * 0.0 + fVar70 * 0.0 + fVar36 + fVar87 * 0.0;
          fStack_16c = fStack_14c * 0.0 + fVar73 * 0.0 + fVar42 + fVar88 * 0.0;
          fStack_168 = fStack_148 * 0.0 + fVar30 * 0.0 + fVar43 + fVar89 * 0.0;
          fStack_164 = fStack_144 * 0.0 + fVar31 * 0.0 + fVar44 + fVar35 * 0.0;
          local_180 = CONCAT44(fStack_14c * 0.0 + fVar42 * 0.0 + fVar73 + fVar88 * 0.0,
                               local_150 * 0.0 + fVar36 * 0.0 + fVar70 + fVar87 * 0.0);
          local_160 = local_150 * 0.0 + fVar87 + fVar70 * 0.0 + fVar36 * 0.0;
          fStack_15c = fStack_14c * 0.0 + fVar88 + fVar73 * 0.0 + fVar42 * 0.0;
          fStack_158 = fStack_148 * 0.0 + fVar89 + fVar30 * 0.0 + fVar43 * 0.0;
          fStack_154 = fStack_144 * 0.0 + fVar35 + fVar31 * 0.0 + fVar44 * 0.0;
          fVar21 = (float)*(int *)(lVar13 + 8) * DAT_1804e4520;
          fVar53 = (float)*(int *)(lVar13 + 4) * DAT_1804e4520;
          fVar67 = (float)*(int *)(lVar13 + 0xc) * DAT_1804e4520;
          local_150 = local_150 + fVar67 * fVar87 + fVar53 * fVar70 + fVar36 * fVar21;
          fStack_14c = fStack_14c + fVar67 * fVar88 + fVar53 * fVar73 + fVar42 * fVar21;
          fStack_148 = fStack_148 + fVar67 * fVar89 + fVar53 * fVar30 + fVar43 * fVar21;
          fStack_144 = fStack_144 + fVar67 * fVar35 + fVar53 * fVar31 + fVar44 * fVar21;
          local_104 = local_114;
          local_100 = local_110;
          local_fc = local_10c;
          FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(lVar16 + 0xc82d0),&local_180,&local_104,
                        -(uint)(lVar2 == 0) | uVar18,0,local_2a8);
          lVar16 = local_f8;
        }
        lVar13 = DAT_180601200;
        iVar6 = *(int *)(lVar16 + 0xc82b8);
        cVar4 = FUN_180146fb0(DAT_180601200);
        lVar17 = lVar13 + 0x101d64c0;
        if (cVar4 == '\0') {
          lVar17 = lVar13 + 0x100b5380;
        }
        lVar13 = lVar17 + 0x308;
        if (iVar6 == 0) {
          lVar13 = lVar17;
        }
        if ((int)*(ulonglong *)(lVar13 + 0x300) + -5 < 1 || *(ulonglong *)(lVar13 + 0x300) < 6) {
          uVar18 = *(uint *)(lVar16 + 0xc82d4);
          uVar9 = (ulonglong)uVar18;
          if ((uVar18 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar9 * 4) != -1)) {
            uVar19 = 1L << ((byte)uVar18 & 0x3f);
            uVar10 = (ulonglong)(uVar18 >> 6);
            uVar8 = *(ulonglong *)(DAT_18071c628 + uVar10 * 8);
            if ((uVar8 >> (uVar9 & 0x3f) & 1) != 0) {
              do {
                local_180 = uVar8;
                if (uVar8 == *(ulonglong *)(DAT_18071c628 + uVar10 * 8)) {
                  puVar1 = (ulonglong *)(DAT_18071c628 + uVar10 * 8);
                  do {
                    __std_atomic_wait_direct(puVar1,&local_180,8,0xffffffff);
                  } while (local_180 == *puVar1);
                }
                uVar8 = *(ulonglong *)(DAT_18071c628 + uVar10 * 8);
              } while ((uVar8 & uVar19) != 0);
            }
            *(undefined4 *)(DAT_18071c2c8 + uVar9 * 4) = 0xffffffff;
            LOCK();
            puVar1 = (ulonglong *)(DAT_18071c628 + uVar10 * 8);
            *puVar1 = *puVar1 | uVar19;
            UNLOCK();
          }
        }
        else {
          uVar18 = *(uint *)(DAT_180601200 + 0x194);
          if (*(uint *)(DAT_180601200 + 0x194) == 0xffffffff) {
            uVar18 = *(uint *)(DAT_180601200 + 0xc0);
          }
          lVar13 = *(longlong *)(DAT_180601200 + 0x443820);
          bVar20 = (char)local_124 == '\x03';
          lVar17 = lVar13 + (ulonglong)uVar18 * 0x640c0 + 0x64068;
          iVar6 = _Mtx_lock(lVar17);
          if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          lVar13 = lVar13 + (ulonglong)uVar18 * 0x640c0;
          if (*(int *)(lVar13 + 0x640b4) == 0x7fffffff) {
            *(undefined4 *)(lVar13 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          fVar21 = *(float *)(&DAT_1804fdc30 + (ulonglong)bVar20 * 4);
          lVar2 = *(longlong *)(lVar13 + 0x64030);
          uVar18 = *(uint *)(lVar13 + 0x64010);
          _Mtx_unlock(lVar17);
          lVar17 = DAT_180601200;
          fVar53 = (float)*(int *)(lVar13 + 0xc);
          fVar67 = (float)*(int *)(lVar13 + 8);
          fVar70 = (float)*(int *)(lVar13 + 4);
          iVar6 = *(int *)(lVar16 + 0xc82b8);
          cVar4 = FUN_180146fb0(DAT_180601200);
          lVar13 = lVar17 + 0x101d64c0;
          if (cVar4 == '\0') {
            lVar13 = lVar17 + 0x100b5380;
          }
          fVar53 = fVar53 * DAT_1804e4520;
          fVar67 = fVar67 * DAT_1804e4520;
          fVar70 = fVar70 * DAT_1804e4520;
          lVar17 = lVar13 + 0x308;
          if (iVar6 == 0) {
            lVar17 = lVar13;
          }
          uVar11 = (int)*(ulonglong *)(lVar17 + 0x300) - 5;
          if (*(ulonglong *)(lVar17 + 0x300) < 6) {
            uVar11 = 0;
          }
          fVar73 = DAT_1804fdc38;
          if (0 < (int)uVar11) {
            uVar9 = (ulonglong)(uVar11 >> 1) + (longlong)*(int *)(lVar16 + 0xc8368) * 0x30;
            if (uVar9 >> 0x20 == 0) {
              iVar6 = (int)((uVar9 & 0xffffffff) / (ulonglong)uVar11);
            }
            else {
              iVar6 = (int)(uVar9 / uVar11);
            }
            fVar73 = (float)(iVar6 + 0x2f) + DAT_1804e45cc;
          }
          fVar73 = DAT_1804fdc3c - fVar73;
          local_150 = DAT_1804fdc40 * (float)local_1c8._0_4_ +
                      DAT_1804fdc2c * (float)local_198 + fVar73 * (float)local_248 +
                      (float)local_1a8;
          fStack_14c = DAT_1804fdc40 * (float)local_1c8._4_4_ +
                       DAT_1804fdc2c * local_198._4_4_ + fVar73 * local_248._4_4_ + local_1a8._4_4_;
          fStack_148 = DAT_1804fdc40 * fStack_1c0 +
                       DAT_1804fdc2c * (float)uStack_190 + fVar73 * (float)uStack_240 +
                       (float)uStack_1a0;
          fStack_144 = DAT_1804fdc40 * fStack_1bc +
                       DAT_1804fdc2c * uStack_190._4_4_ + fVar73 * uStack_240._4_4_ +
                       uStack_1a0._4_4_;
          fVar73 = local_150 * 0.0;
          fVar30 = fStack_14c * 0.0;
          fVar31 = fStack_148 * 0.0;
          fVar87 = fStack_144 * 0.0;
          auVar33._0_4_ = fVar73 + local_218 * 0.0 + (float)local_238._0_4_ * fVar21 + local_208;
          auVar33._4_4_ = fVar30 + fStack_214 * 0.0 + (float)local_238._4_4_ * fVar21 + fStack_204;
          auVar33._8_4_ = fVar31 + fStack_210 * 0.0 + fStack_230 * fVar21 + fStack_200;
          auVar33._12_4_ = fVar87 + fStack_20c * 0.0 + fStack_22c * fVar21 + fStack_1fc;
          auVar48._0_4_ =
               fVar73 + (float)local_238._0_4_ * 0.0 + fVar21 * (float)local_228._0_4_ +
                        local_218 * 0.0;
          auVar48._4_4_ =
               fVar30 + (float)local_238._4_4_ * 0.0 + fVar21 * (float)local_228._4_4_ +
                        fStack_214 * 0.0;
          auVar48._8_4_ = fVar31 + fStack_230 * 0.0 + fVar21 * fStack_220 + fStack_210 * 0.0;
          auVar48._12_4_ = fVar87 + fStack_22c * 0.0 + fVar21 * fStack_21c + fStack_20c * 0.0;
          auVar51._0_4_ = fVar73 + local_218 * fVar21 + (float)local_1f8._0_4_;
          auVar51._4_4_ = fVar30 + fStack_214 * fVar21 + (float)local_1f8._4_4_;
          auVar51._8_4_ = fVar31 + fStack_210 * fVar21 + fStack_1f0;
          auVar51._12_4_ = fVar87 + fStack_20c * fVar21 + fStack_1ec;
          local_150 = local_150 + local_1e8;
          fStack_14c = fStack_14c + fStack_1e4;
          fStack_148 = fStack_148 + fStack_1e0;
          fStack_144 = fStack_144 + fStack_1dc;
          auVar28 = vshufps_avx(auVar48,auVar48,0xe9);
          auVar47 = vshufps_avx(auVar33,auVar33,0xe9);
          auVar65._0_4_ = auVar47._0_4_ * 0.0 + auVar28._0_4_ * DAT_1804e1400;
          auVar65._4_4_ = auVar47._4_4_ * 0.0 + auVar28._4_4_ * DAT_1804e1400;
          auVar65._8_4_ = auVar47._8_4_ * 0.0 + auVar28._8_4_ * DAT_1804e1400;
          auVar65._12_4_ = auVar47._12_4_ * 0.0 + auVar28._12_4_ * DAT_1804e1400;
          auVar47 = vshufps_avx(auVar33,auVar33,0xff);
          auVar40 = vshufps_avx(auVar48,auVar48,0xff);
          auVar28 = vblendps_avx(auVar51,ZEXT416((uint)(auVar33._0_4_ * 0.0 +
                                                       DAT_1804e1400 * auVar48._0_4_)),3);
          auVar82 = vshufps_avx(auVar28,auVar65,0x4c);
          fVar21 = auVar51._0_4_ * 0.0;
          fVar73 = auVar51._4_4_ * 0.0;
          fVar30 = auVar51._8_4_ * 0.0;
          fVar31 = auVar51._12_4_ * 0.0;
          auVar28 = vinsertps_avx(auVar51,ZEXT416((uint)(auVar47._0_4_ * 0.0 +
                                                        auVar40._0_4_ * DAT_1804e1400)),0x30);
          fVar90 = local_150 * 0.0;
          fVar42 = fStack_14c * 0.0;
          fVar44 = fStack_148 * 0.0;
          fVar68 = fStack_144 * 0.0;
          fVar85 = fVar90 + fVar21 + auVar48._0_4_ * 0.0 + auVar33._0_4_;
          fVar76 = fVar42 + fVar73 + auVar48._4_4_ * 0.0 + auVar33._4_4_;
          fVar78 = fVar44 + fVar30 + auVar48._8_4_ * 0.0 + auVar33._8_4_;
          fVar79 = fVar68 + fVar31 + auVar48._12_4_ * 0.0 + auVar33._12_4_;
          fVar87 = fVar90 + fVar21 + auVar33._0_4_ * 0.0 + auVar48._0_4_;
          fVar88 = fVar42 + fVar73 + auVar33._4_4_ * 0.0 + auVar48._4_4_;
          fVar89 = fVar44 + fVar30 + auVar33._8_4_ * 0.0 + auVar48._8_4_;
          fVar35 = fVar68 + fVar31 + auVar33._12_4_ * 0.0 + auVar48._12_4_;
          auVar47 = vshufps_avx(auVar82,auVar82,0x78);
          fVar90 = fVar90 + auVar47._0_4_ + auVar28._0_4_;
          fVar42 = fVar42 + auVar47._4_4_ + auVar28._4_4_;
          fVar44 = fVar44 + auVar47._8_4_ + auVar28._8_4_;
          fVar68 = fVar68 + auVar47._12_4_ + auVar28._12_4_;
          local_150 = local_150 + fVar21 + auVar48._0_4_ * 0.0 + auVar33._0_4_ * 0.0;
          fStack_14c = fStack_14c + fVar73 + auVar48._4_4_ * 0.0 + auVar33._4_4_ * 0.0;
          fStack_148 = fStack_148 + fVar30 + auVar48._8_4_ * 0.0 + auVar33._8_4_ * 0.0;
          fStack_144 = fStack_144 + fVar31 + auVar48._12_4_ * 0.0 + auVar33._12_4_ * 0.0;
          fVar74 = fVar87 * 0.0;
          fVar62 = fVar88 * 0.0;
          fVar69 = fVar89 * 0.0;
          fVar72 = fVar35 * 0.0;
          fVar75 = fVar90 * 0.0;
          fVar81 = fVar42 * 0.0;
          fVar83 = fVar44 * 0.0;
          fVar84 = fVar68 * 0.0;
          fVar36 = local_150 * 0.0;
          fVar43 = fStack_14c * 0.0;
          fVar61 = fStack_148 * 0.0;
          fVar71 = fStack_144 * 0.0;
          fVar21 = fVar36 + fVar75 + fVar85 + fVar74;
          fVar73 = fVar43 + fVar81 + fVar76 + fVar62;
          fVar30 = fVar61 + fVar83 + fVar78 + fVar69;
          fVar31 = fVar71 + fVar84 + fVar79 + fVar72;
          fVar87 = fVar36 + fVar75 + fVar85 * DAT_1804e1400 + fVar87;
          fVar88 = fVar43 + fVar81 + fVar76 * DAT_1804e1400 + fVar88;
          fVar89 = fVar61 + fVar83 + fVar78 * DAT_1804e1400 + fVar89;
          fVar35 = fVar71 + fVar84 + fVar79 * DAT_1804e1400 + fVar35;
          fVar74 = fVar85 * 0.0 + fVar74;
          fVar62 = fVar76 * 0.0 + fVar62;
          fVar69 = fVar78 * 0.0 + fVar69;
          fVar72 = fVar79 * 0.0 + fVar72;
          fVar36 = fVar36 + fVar74 + fVar90;
          fVar43 = fVar43 + fVar62 + fVar42;
          fVar61 = fVar61 + fVar69 + fVar44;
          fVar71 = fVar71 + fVar72 + fVar68;
          local_150 = fVar75 + fVar74 + local_150;
          fStack_14c = fVar81 + fVar62 + fStack_14c;
          fStack_148 = fVar83 + fVar69 + fStack_148;
          fStack_144 = fVar84 + fVar72 + fStack_144;
          fStack_178 = fStack_148 * 0.0 + fVar61 * 0.0 + fVar89 * 0.0 + fVar30;
          fStack_174 = fStack_144 * 0.0 + fVar71 * 0.0 + fVar35 * 0.0 + fVar31;
          fStack_170 = local_150 * 0.0 + fVar36 * 0.0 + fVar21 * 0.0 + fVar87;
          fStack_16c = fStack_14c * 0.0 + fVar43 * 0.0 + fVar73 * 0.0 + fVar88;
          fStack_168 = fStack_148 * 0.0 + fVar61 * 0.0 + fVar30 * 0.0 + fVar89;
          fStack_164 = fStack_144 * 0.0 + fVar71 * 0.0 + fVar31 * 0.0 + fVar35;
          local_180 = CONCAT44(fStack_14c * 0.0 + fVar43 * 0.0 + fVar88 * 0.0 + fVar73,
                               local_150 * 0.0 + fVar36 * 0.0 + fVar87 * 0.0 + fVar21);
          local_160 = fVar21 * 0.0 + fVar87 * 0.0 + fVar36 + local_150 * 0.0;
          fStack_15c = fVar73 * 0.0 + fVar88 * 0.0 + fVar43 + fStack_14c * 0.0;
          fStack_158 = fVar30 * 0.0 + fVar89 * 0.0 + fVar61 + fStack_148 * 0.0;
          fStack_154 = fVar31 * 0.0 + fVar35 * 0.0 + fVar71 + fStack_144 * 0.0;
          local_150 = local_150 + fVar53 * fVar36 + fVar70 * fVar21 + fVar67 * fVar87;
          fStack_14c = fStack_14c + fVar53 * fVar43 + fVar70 * fVar73 + fVar67 * fVar88;
          fStack_148 = fStack_148 + fVar53 * fVar61 + fVar70 * fVar30 + fVar67 * fVar89;
          fStack_144 = fStack_144 + fVar53 * fVar71 + fVar70 * fVar31 + fVar67 * fVar35;
          local_104 = local_114;
          local_100 = local_110;
          local_fc = local_10c;
          FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(lVar16 + 0xc82d4),&local_180,&local_104,
                        -(uint)(lVar2 == 0) | uVar18,0,local_2a8);
          lVar16 = local_f8;
        }
        uVar18 = *(uint *)(DAT_180601200 + 300);
        if (*(uint *)(DAT_180601200 + 300) == 0xffffffff) {
          uVar18 = *(uint *)(DAT_180601200 + 0xc0);
        }
        iVar6 = (int)local_140 + (int)local_138 * 0xc;
        fVar21 = (float)iVar6;
        auVar54 = ZEXT464((uint)DAT_1804fdc44);
        lVar13 = (ulonglong)uVar18 * 0x640c0 + *(longlong *)(DAT_180601200 + 0x443820);
        if ((fVar21 <= local_120) && (local_120 < (float)(iVar6 + 0xc))) {
          auVar28 = vcmpss_avx(ZEXT416((uint)fStack_11c),ZEXT416(DAT_1804fdc48),1);
          auVar25._4_4_ = DAT_1804fdc4c;
          auVar25._0_4_ = DAT_1804fdc4c;
          auVar25._8_4_ = DAT_1804fdc4c;
          auVar25._12_4_ = DAT_1804fdc4c;
          auVar28 = vblendvps_avx(ZEXT416((uint)DAT_1804fdc44),auVar25,auVar28);
          auVar47 = vcmpss_avx(ZEXT416((uint)DAT_1804fdc50),ZEXT416((uint)fStack_11c),2);
          auVar28 = vblendvps_avx(ZEXT416((uint)DAT_1804fdc44),auVar28,auVar47);
          auVar54 = ZEXT1664(auVar28);
        }
        iVar6 = _Mtx_lock(lVar13 + 0x64068);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(5);
        }
        if (*(int *)(lVar13 + 0x640b4) == 0x7fffffff) {
          *(undefined4 *)(lVar13 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          std::_Throw_Cpp_error(6);
        }
        auVar3._12_4_ = 0;
        auVar3._0_12_ = _auStack_1d4;
        _local_1d8 = auVar3 << 0x20;
        lVar17 = *(longlong *)(lVar13 + 0x64030);
        uVar18 = *(uint *)(lVar13 + 0x64010);
        _Mtx_unlock(lVar13 + 0x64068);
        fVar21 = fVar21 + DAT_1804e45cc;
        local_150 = DAT_1804fdc40 * (float)local_1c8._0_4_ + fVar21 * (float)local_198 + local_268 +
                    (float)local_1a8;
        fStack_14c = DAT_1804fdc40 * (float)local_1c8._4_4_ + fVar21 * local_198._4_4_ + fStack_264
                     + local_1a8._4_4_;
        fStack_148 = DAT_1804fdc40 * fStack_1c0 + fVar21 * (float)uStack_190 + fStack_260 +
                     (float)uStack_1a0;
        fStack_144 = DAT_1804fdc40 * fStack_1bc + fVar21 * uStack_190._4_4_ + fStack_25c +
                     uStack_1a0._4_4_;
        fVar21 = auVar54._0_4_;
        local_268 = local_218 * 0.0;
        fStack_264 = fStack_214 * 0.0;
        fStack_260 = fStack_210 * 0.0;
        fStack_25c = fStack_20c * 0.0;
        fVar53 = local_150 * 0.0;
        fVar67 = fStack_14c * 0.0;
        fVar70 = fStack_148 * 0.0;
        fVar73 = fStack_144 * 0.0;
        auVar29._0_4_ = fVar53 + local_268 + (float)local_238._0_4_ * fVar21 + local_208;
        auVar29._4_4_ = fVar67 + fStack_264 + (float)local_238._4_4_ * fVar21 + fStack_204;
        auVar29._8_4_ = fVar70 + fStack_260 + fStack_230 * fVar21 + fStack_200;
        auVar29._12_4_ = fVar73 + fStack_25c + fStack_22c * fVar21 + fStack_1fc;
        local_278 = (float)local_238._0_4_ * 0.0;
        fStack_274 = (float)local_238._4_4_ * 0.0;
        fStack_270 = fStack_230 * 0.0;
        fStack_26c = fStack_22c * 0.0;
        auVar34._0_4_ = fVar53 + local_268 + local_278 + fVar21 * (float)local_228._0_4_;
        auVar34._4_4_ = fVar67 + fStack_264 + fStack_274 + fVar21 * (float)local_228._4_4_;
        auVar34._8_4_ = fVar70 + fStack_260 + fStack_270 + fVar21 * fStack_220;
        auVar34._12_4_ = fVar73 + fStack_25c + fStack_26c + fVar21 * fStack_21c;
        auVar52._0_4_ = fVar53 + local_218 * fVar21 + (float)local_1f8._0_4_;
        auVar52._4_4_ = fVar67 + fStack_214 * fVar21 + (float)local_1f8._4_4_;
        auVar52._8_4_ = fVar70 + fStack_210 * fVar21 + fStack_1f0;
        auVar52._12_4_ = fVar73 + fStack_20c * fVar21 + fStack_1ec;
        auVar28 = vshufps_avx(auVar34,auVar34,0xe9);
        auVar47 = vshufps_avx(auVar29,auVar29,0xe9);
        auVar59._0_4_ = auVar47._0_4_ * 0.0 + DAT_1804e1400 * auVar28._0_4_;
        auVar59._4_4_ = auVar47._4_4_ * 0.0 + DAT_1804e1400 * auVar28._4_4_;
        auVar59._8_4_ = auVar47._8_4_ * 0.0 + DAT_1804e1400 * auVar28._8_4_;
        auVar59._12_4_ = auVar47._12_4_ * 0.0 + DAT_1804e1400 * auVar28._12_4_;
        auVar47 = vshufps_avx(auVar34,auVar34,0xff);
        auVar40 = vshufps_avx(auVar29,auVar29,0xff);
        local_150 = local_150 + local_1e8;
        fStack_14c = fStack_14c + fStack_1e4;
        fStack_148 = fStack_148 + fStack_1e0;
        fStack_144 = fStack_144 + fStack_1dc;
        auVar28 = vblendps_avx(auVar52,ZEXT416((uint)(auVar29._0_4_ * 0.0 +
                                                     DAT_1804e1400 * auVar34._0_4_)),3);
        auVar82 = vshufps_avx(auVar28,auVar59,0x4c);
        auVar28 = vinsertps_avx(auVar52,ZEXT416((uint)(auVar40._0_4_ * 0.0 +
                                                      DAT_1804e1400 * auVar47._0_4_)),0x30);
        fVar70 = auVar52._0_4_ * 0.0;
        fVar73 = auVar52._4_4_ * 0.0;
        fVar30 = auVar52._8_4_ * 0.0;
        fVar31 = auVar52._12_4_ * 0.0;
        auVar47 = vshufps_avx(auVar82,auVar82,0x78);
        fVar61 = local_150 * 0.0;
        fVar68 = fStack_14c * 0.0;
        fVar71 = fStack_148 * 0.0;
        fVar74 = fStack_144 * 0.0;
        fVar81 = fVar61 + auVar34._0_4_ * 0.0 + auVar29._0_4_ + fVar70;
        fVar83 = fVar68 + auVar34._4_4_ * 0.0 + auVar29._4_4_ + fVar73;
        fVar84 = fVar71 + auVar34._8_4_ * 0.0 + auVar29._8_4_ + fVar30;
        fVar85 = fVar74 + auVar34._12_4_ * 0.0 + auVar29._12_4_ + fVar31;
        fVar21 = fVar61 + fVar70 + auVar29._0_4_ * 0.0 + auVar34._0_4_;
        fVar53 = fVar68 + fVar73 + auVar29._4_4_ * 0.0 + auVar34._4_4_;
        fVar67 = fVar71 + fVar30 + auVar29._8_4_ * 0.0 + auVar34._8_4_;
        fVar35 = fVar74 + fVar31 + auVar29._12_4_ * 0.0 + auVar34._12_4_;
        fVar61 = fVar61 + auVar47._0_4_ + auVar28._0_4_;
        fVar68 = fVar68 + auVar47._4_4_ + auVar28._4_4_;
        fVar71 = fVar71 + auVar47._8_4_ + auVar28._8_4_;
        fVar74 = fVar74 + auVar47._12_4_ + auVar28._12_4_;
        local_150 = local_150 + fVar70 + auVar34._0_4_ * 0.0 + auVar29._0_4_ * 0.0;
        fStack_14c = fStack_14c + fVar73 + auVar34._4_4_ * 0.0 + auVar29._4_4_ * 0.0;
        fStack_148 = fStack_148 + fVar30 + auVar34._8_4_ * 0.0 + auVar29._8_4_ * 0.0;
        fStack_144 = fStack_144 + fVar31 + auVar34._12_4_ * 0.0 + auVar29._12_4_ * 0.0;
        fVar36 = fVar21 * 0.0;
        fVar42 = fVar53 * 0.0;
        fVar43 = fVar67 * 0.0;
        fVar44 = fVar35 * 0.0;
        fVar62 = fVar61 * 0.0;
        fVar69 = fVar68 * 0.0;
        fVar72 = fVar71 * 0.0;
        fVar75 = fVar74 * 0.0;
        fVar87 = local_150 * 0.0;
        fVar88 = fStack_14c * 0.0;
        fVar89 = fStack_148 * 0.0;
        fVar90 = fStack_144 * 0.0;
        fVar70 = fVar87 + fVar62 + fVar81 + fVar36;
        fVar73 = fVar88 + fVar69 + fVar83 + fVar42;
        fVar30 = fVar89 + fVar72 + fVar84 + fVar43;
        fVar31 = fVar90 + fVar75 + fVar85 + fVar44;
        fVar76 = fVar87 + fVar62 + fVar81 * DAT_1804e1400 + fVar21;
        fVar78 = fVar88 + fVar69 + fVar83 * DAT_1804e1400 + fVar53;
        fVar79 = fVar89 + fVar72 + fVar84 * DAT_1804e1400 + fVar67;
        fVar35 = fVar90 + fVar75 + fVar85 * DAT_1804e1400 + fVar35;
        fVar36 = fVar81 * 0.0 + fVar36;
        fVar42 = fVar83 * 0.0 + fVar42;
        fVar43 = fVar84 * 0.0 + fVar43;
        fVar44 = fVar85 * 0.0 + fVar44;
        fVar87 = fVar87 + fVar61 + fVar36;
        fVar88 = fVar88 + fVar68 + fVar42;
        fVar89 = fVar89 + fVar71 + fVar43;
        fVar90 = fVar90 + fVar74 + fVar44;
        local_150 = local_150 + fVar62 + fVar36;
        fStack_14c = fStack_14c + fVar69 + fVar42;
        fStack_148 = fStack_148 + fVar72 + fVar43;
        fStack_144 = fStack_144 + fVar75 + fVar44;
        fStack_178 = fStack_148 * 0.0 + fVar79 * 0.0 + fVar30 + fVar89 * 0.0;
        fStack_174 = fStack_144 * 0.0 + fVar35 * 0.0 + fVar31 + fVar90 * 0.0;
        fStack_170 = local_150 * 0.0 + fVar70 * 0.0 + fVar76 + fVar87 * 0.0;
        fStack_16c = fStack_14c * 0.0 + fVar73 * 0.0 + fVar78 + fVar88 * 0.0;
        fStack_168 = fStack_148 * 0.0 + fVar30 * 0.0 + fVar79 + fVar89 * 0.0;
        fStack_164 = fStack_144 * 0.0 + fVar31 * 0.0 + fVar35 + fVar90 * 0.0;
        local_180 = CONCAT44(fStack_14c * 0.0 + fVar78 * 0.0 + fVar73 + fVar88 * 0.0,
                             local_150 * 0.0 + fVar76 * 0.0 + fVar70 + fVar87 * 0.0);
        local_160 = local_150 * 0.0 + fVar87 + fVar70 * 0.0 + fVar76 * 0.0;
        fStack_15c = fStack_14c * 0.0 + fVar88 + fVar73 * 0.0 + fVar78 * 0.0;
        fStack_158 = fStack_148 * 0.0 + fVar89 + fVar30 * 0.0 + fVar79 * 0.0;
        fStack_154 = fStack_144 * 0.0 + fVar90 + fVar31 * 0.0 + fVar35 * 0.0;
        fVar21 = (float)*(int *)(lVar13 + 8) * DAT_1804e4520;
        fVar53 = (float)*(int *)(lVar13 + 4) * DAT_1804e4520;
        fVar67 = (float)*(int *)(lVar13 + 0xc) * DAT_1804e4520;
        local_150 = local_150 + fVar67 * fVar87 + fVar53 * fVar70 + fVar76 * fVar21;
        fStack_14c = fStack_14c + fVar67 * fVar88 + fVar53 * fVar73 + fVar78 * fVar21;
        fStack_148 = fStack_148 + fVar67 * fVar89 + fVar53 * fVar30 + fVar79 * fVar21;
        fStack_144 = fStack_144 + fVar67 * fVar90 + fVar53 * fVar31 + fVar35 * fVar21;
        local_104 = local_114;
        local_100 = local_110;
        local_fc = local_10c;
        auVar54 = ZEXT1264(ZEXT812(0));
        FUN_180207bf0(&DAT_1807176e8,*(undefined4 *)(lVar16 + 0xc82c8),&local_180,&local_104,
                      -(uint)(lVar17 == 0) | uVar18,0,local_2a8);
        local_140 = local_f8 + 0xc82f0;
        local_118 = (int)(float)local_138 * 0x165667b1;
        local_138 = CONCAT44(local_138._4_4_,local_1ac * DAT_1804e4534);
        auVar28 = vpmovsxbq_avx(ZEXT216((ushort)UINT_180505650));
        auVar60 = ZEXT1664(auVar28);
        local_198 = CONCAT44(DAT_1804e47e4 * local_198._4_4_,DAT_1804e47e4 * (float)local_198);
        uStack_190 = CONCAT44(DAT_1804e47e4 * uStack_190._4_4_,DAT_1804e47e4 * (float)uStack_190);
        local_1c8._0_4_ = DAT_1804e45d0 * (float)local_1c8._0_4_;
        local_1c8._4_4_ = DAT_1804e45d0 * (float)local_1c8._4_4_;
        fStack_1c0 = DAT_1804e45d0 * fStack_1c0;
        fStack_1bc = DAT_1804e45d0 * fStack_1bc;
        uVar11 = 0;
        lVar13 = local_130;
        lVar16 = local_f8;
        uVar18 = local_108;
        do {
          while( true ) {
            uVar9 = (ulonglong)uVar11;
            uVar8 = (longlong)*(int *)(lVar16 + 0xc8368) + uVar9;
            if ((uVar11 == uVar18) && (uVar8 < *(ulonglong *)(lVar13 + 0x300))) {
              auVar60 = ZEXT1664(*(undefined1 (*) [16])(lVar13 + 4 + uVar8 * 0x18));
              local_1d8 = (undefined1  [4])*(undefined4 *)(lVar13 + 0x14 + uVar8 * 0x18);
            }
            uVar7 = *(uint *)(lVar16 + 0xc82d8 + uVar9 * 4);
            uVar10 = (ulonglong)uVar7;
            if (uVar10 != 0xffffffff) break;
LAB_1802e3ad0:
            auVar28 = auVar60._0_16_;
            uVar11 = uVar11 + 1;
            if (4 < uVar11) goto LAB_1802e3a18;
          }
          if ((uVar8 < *(ulonglong *)(lVar13 + 0x300)) &&
             (*(int *)(local_140 + uVar9 * 0x18 + 8) != -1)) {
            lVar17 = FUN_180393e90(DAT_180601200);
            lVar13 = lVar17 + 0x64068;
            iVar6 = _Mtx_lock(lVar13);
            if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (*(int *)(lVar17 + 0x640b4) == 0x7fffffff) {
              *(undefined4 *)(lVar17 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            lVar2 = *(longlong *)(lVar17 + 0x64030);
            iVar6 = *(int *)(lVar17 + 0x64010);
            _Mtx_unlock();
            lVar16 = local_f8;
            if ((lVar2 == 0) || (iVar6 != 0)) {
              fVar21 = DAT_1804fdc54 / *(float *)(lVar17 + 0x64060);
              auVar77 = ZEXT464((uint)(fVar21 * DAT_1804f7e08));
              if (uVar11 != local_108) {
                auVar77 = ZEXT1664(CONCAT124(SUB6012((undefined1  [60])0x0,0),fVar21));
              }
              iVar6 = _Mtx_lock(lVar13);
              if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              if (*(int *)(lVar17 + 0x640b4) == 0x7fffffff) {
                *(undefined4 *)(lVar17 + 0x640b4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              lVar16 = *(longlong *)(lVar17 + 0x64030);
              uVar18 = *(uint *)(lVar17 + 0x64010);
              _Mtx_unlock(lVar13);
              fVar73 = (float)*(int *)(lVar17 + 0xc) * DAT_1804e4520;
              uVar7 = uVar11 * 0x27d4eb2f + local_118;
              uVar7 = (uVar7 >> 0xd ^ uVar7) * 0x4bf19f61;
              fVar30 = (float)*(int *)(lVar17 + 8) * DAT_1804e4520;
              fVar31 = (float)*(int *)(lVar17 + 4) * DAT_1804e4520;
              fVar21 = ((float)((uVar7 >> 0x10 ^ uVar7) % 0x168) + local_1b0) * DAT_1804e4534;
              auVar86 = ZEXT464((uint)fVar21);
              fVar87 = cosf(fVar21);
              fVar88 = sinf(auVar86._0_4_);
              auVar86 = ZEXT464((uint)(float)local_138);
              fVar89 = cosf((float)local_138);
              fVar35 = sinf(auVar86._0_4_);
              fVar21 = DAT_1804fdc58 - ((float)(int)(uVar11 * 0x11 + 0x23) + DAT_1804e45d0);
              local_150 = fVar21 * (float)local_248 + (float)local_198 + (float)local_1c8._0_4_ +
                          (float)local_1a8;
              fStack_14c = fVar21 * local_248._4_4_ + local_198._4_4_ + (float)local_1c8._4_4_ +
                           local_1a8._4_4_;
              fStack_148 = fVar21 * (float)uStack_240 + (float)uStack_190 + fStack_1c0 +
                           (float)uStack_1a0;
              fStack_144 = fVar21 * uStack_240._4_4_ + uStack_190._4_4_ + fStack_1bc +
                           uStack_1a0._4_4_;
              fVar74 = auVar77._0_4_;
              fVar21 = auVar54._0_4_;
              fVar90 = local_150 * fVar21;
              fVar53 = auVar54._4_4_;
              fVar36 = fStack_14c * fVar53;
              fVar67 = auVar54._8_4_;
              fVar42 = fStack_148 * fVar67;
              fVar70 = auVar54._12_4_;
              fVar43 = fStack_144 * fVar70;
              fVar44 = fVar90 + local_268 + fVar74 * (float)local_238._0_4_ + local_208;
              fVar61 = fVar36 + fStack_264 + fVar74 * (float)local_238._4_4_ + fStack_204;
              fVar68 = fVar42 + fStack_260 + fVar74 * fStack_230 + fStack_200;
              fVar71 = fVar43 + fStack_25c + fVar74 * fStack_22c + fStack_1fc;
              fVar62 = fVar90 + local_268 + fVar74 * (float)local_228._0_4_ + local_278;
              fVar72 = fVar36 + fStack_264 + fVar74 * (float)local_228._4_4_ + fStack_274;
              fVar81 = fVar42 + fStack_260 + fVar74 * fStack_220 + fStack_270;
              fVar84 = fVar43 + fStack_25c + fVar74 * fStack_21c + fStack_26c;
              fVar90 = fVar90 + fVar74 * local_218 + (float)local_1f8._0_4_;
              fVar36 = fVar36 + fVar74 * fStack_214 + (float)local_1f8._4_4_;
              fVar42 = fVar42 + fVar74 * fStack_210 + fStack_1f0;
              fVar43 = fVar43 + fVar74 * fStack_20c + fStack_1ec;
              auVar66._0_4_ = fVar44 * fVar21;
              auVar66._4_4_ = fVar61 * fVar53;
              auVar66._8_4_ = fVar68 * fVar67;
              auVar66._12_4_ = fVar71 * fVar70;
              local_150 = local_150 + local_1e8;
              fStack_14c = fStack_14c + fStack_1e4;
              fStack_148 = fStack_148 + fStack_1e0;
              fStack_144 = fStack_144 + fStack_1dc;
              auVar23._0_4_ = fVar62 * fVar35;
              auVar23._4_4_ = fVar72 * fVar35;
              auVar23._8_4_ = fVar81 * fVar35;
              auVar23._12_4_ = fVar84 * fVar35;
              auVar28 = vsubps_avx(auVar66,auVar23);
              fVar74 = local_150 * fVar21;
              fVar69 = fStack_14c * fVar53;
              fVar75 = fStack_148 * fVar67;
              fVar83 = fStack_144 * fVar70;
              fVar44 = fVar74 + fVar90 * fVar21 + fVar44 + fVar62 * fVar21;
              fVar61 = fVar69 + fVar36 * fVar53 + fVar61 + fVar72 * fVar53;
              fVar68 = fVar75 + fVar42 * fVar67 + fVar68 + fVar81 * fVar67;
              fVar71 = fVar83 + fVar43 * fVar70 + fVar71 + fVar84 * fVar70;
              fVar80 = fVar35 * fVar90 + auVar66._0_4_ + fVar62 * fVar89 + fVar74;
              fVar55 = fVar35 * fVar36 + auVar66._4_4_ + fVar72 * fVar89 + fVar69;
              fVar56 = fVar35 * fVar42 + auVar66._8_4_ + fVar81 * fVar89 + fVar75;
              fVar57 = fVar35 * fVar43 + auVar66._12_4_ + fVar84 * fVar89 + fVar83;
              fVar74 = fVar74 + fVar89 * fVar90 + auVar28._0_4_;
              fVar69 = fVar69 + fVar89 * fVar36 + auVar28._4_4_;
              fVar75 = fVar75 + fVar89 * fVar42 + auVar28._8_4_;
              fVar83 = fVar83 + fVar89 * fVar43 + auVar28._12_4_;
              local_150 = local_150 + fVar90 * fVar21 + auVar66._0_4_ + fVar62 * fVar21;
              fStack_14c = fStack_14c + fVar36 * fVar53 + auVar66._4_4_ + fVar72 * fVar53;
              fStack_148 = fStack_148 + fVar42 * fVar67 + auVar66._8_4_ + fVar81 * fVar67;
              fStack_144 = fStack_144 + fVar43 * fVar70 + auVar66._12_4_ + fVar84 * fVar70;
              fVar85 = fVar74 * fVar21;
              fVar76 = fVar69 * fVar53;
              fVar78 = fVar75 * fVar67;
              fVar79 = fVar83 * fVar70;
              auVar41._0_4_ = fVar80 * fVar87;
              auVar41._4_4_ = fVar55 * fVar87;
              auVar41._8_4_ = fVar56 * fVar87;
              auVar41._12_4_ = fVar57 * fVar87;
              auVar24._0_4_ = fVar88 * fVar44;
              auVar24._4_4_ = fVar88 * fVar61;
              auVar24._8_4_ = fVar88 * fVar68;
              auVar24._12_4_ = fVar88 * fVar71;
              auVar28 = vsubps_avx(auVar41,auVar24);
              fVar62 = local_150 * fVar21;
              fVar72 = fStack_14c * fVar53;
              fVar81 = fStack_148 * fVar67;
              fVar84 = fStack_144 * fVar70;
              fVar89 = fVar62 + fVar85 + fVar87 * fVar44 + fVar80 * fVar88;
              fVar35 = fVar72 + fVar76 + fVar87 * fVar61 + fVar55 * fVar88;
              fVar90 = fVar81 + fVar78 + fVar87 * fVar68 + fVar56 * fVar88;
              fVar87 = fVar84 + fVar79 + fVar87 * fVar71 + fVar57 * fVar88;
              fVar88 = fVar62 + fVar85 + auVar28._0_4_;
              fVar36 = fVar72 + fVar76 + auVar28._4_4_;
              fVar42 = fVar81 + fVar78 + auVar28._8_4_;
              fVar43 = fVar84 + fVar79 + auVar28._12_4_;
              fVar44 = fVar44 * fVar21 + fVar80 * fVar21;
              fVar61 = fVar61 * fVar53 + fVar55 * fVar53;
              fVar68 = fVar68 * fVar67 + fVar56 * fVar67;
              fVar71 = fVar71 * fVar70 + fVar57 * fVar70;
              fVar62 = fVar62 + fVar44 + fVar74;
              fVar72 = fVar72 + fVar61 + fVar69;
              fVar81 = fVar81 + fVar68 + fVar75;
              fVar84 = fVar84 + fVar71 + fVar83;
              local_150 = local_150 + fVar85 + fVar44;
              fStack_14c = fStack_14c + fVar76 + fVar61;
              fStack_148 = fStack_148 + fVar78 + fVar68;
              fStack_144 = fStack_144 + fVar79 + fVar71;
              fStack_178 = fStack_148 * 0.0 + fVar81 * 0.0 + fVar90 + fVar42 * fVar67;
              fStack_174 = fStack_144 * 0.0 + fVar84 * 0.0 + fVar87 + fVar43 * fVar70;
              fStack_170 = local_150 * 0.0 + fVar62 * 0.0 + fVar89 * fVar21 + fVar88;
              fStack_16c = fStack_14c * 0.0 + fVar72 * 0.0 + fVar35 * fVar53 + fVar36;
              fStack_168 = fStack_148 * 0.0 + fVar81 * 0.0 + fVar90 * fVar67 + fVar42;
              fStack_164 = fStack_144 * 0.0 + fVar84 * 0.0 + fVar87 * fVar70 + fVar43;
              local_180 = CONCAT44(fStack_14c * 0.0 + fVar72 * 0.0 + fVar35 + fVar36 * fVar53,
                                   local_150 * 0.0 + fVar62 * 0.0 + fVar89 + fVar88 * fVar21);
              local_160 = local_150 * fVar21 + fVar62 + fVar89 * fVar21 + fVar88 * fVar21;
              fStack_15c = fStack_14c * fVar53 + fVar72 + fVar35 * fVar53 + fVar36 * fVar53;
              fStack_158 = fStack_148 * fVar67 + fVar81 + fVar90 * fVar67 + fVar42 * fVar67;
              fStack_154 = fStack_144 * fVar70 + fVar84 + fVar87 * fVar70 + fVar43 * fVar70;
              local_150 = local_150 + fVar73 * fVar62 + fVar31 * fVar89 + fVar30 * fVar88;
              fStack_14c = fStack_14c + fVar73 * fVar72 + fVar31 * fVar35 + fVar30 * fVar36;
              fStack_148 = fStack_148 + fVar73 * fVar81 + fVar31 * fVar90 + fVar30 * fVar42;
              fStack_144 = fStack_144 + fVar73 * fVar84 + fVar31 * fVar87 + fVar30 * fVar43;
              local_104 = local_114;
              local_100 = local_110;
              local_fc = local_10c;
              auVar54 = ZEXT1664(auVar54._0_16_);
              auVar60 = ZEXT1664(auVar60._0_16_);
              FUN_180207bf0(&DAT_1807176e8,uVar10,&local_180,&local_104,
                            -(uint)(lVar16 == 0) | uVar18,0,local_2a8);
              lVar13 = local_130;
              lVar16 = local_f8;
              uVar18 = local_108;
            }
            else {
              lVar13 = local_130;
              uVar18 = local_108;
              if ((uVar7 < DAT_1807176e8) && (*(int *)(DAT_18071c2c8 + uVar10 * 4) != -1)) {
                uVar14 = 1L << ((byte)uVar7 & 0x3f);
                uVar15 = (ulonglong)(uVar7 >> 6);
                uVar9 = *(ulonglong *)(DAT_18071c628 + uVar15 * 8);
                uVar8 = uVar9 >> (uVar10 & 0x3f) & 1;
                uVar19 = local_180;
                while (local_180 = uVar9, uVar8 != 0) {
                  if (local_180 == *(ulonglong *)(DAT_18071c628 + uVar15 * 8)) {
                    puVar1 = (ulonglong *)(DAT_18071c628 + uVar15 * 8);
                    do {
                      __std_atomic_wait_direct(puVar1,&local_180,8,0xffffffff);
                    } while (local_180 == *puVar1);
                  }
                  uVar9 = *(ulonglong *)(DAT_18071c628 + uVar15 * 8);
                  uVar8 = uVar9 & uVar14;
                  uVar19 = local_180;
                }
                goto LAB_1802e3cb1;
              }
            }
            goto LAB_1802e3ad0;
          }
          if ((DAT_1807176e8 <= uVar7) || (*(int *)(DAT_18071c2c8 + uVar10 * 4) == -1))
          goto LAB_1802e3ad0;
          uVar14 = 1L << ((byte)uVar7 & 0x3f);
          uVar15 = (ulonglong)(uVar7 >> 6);
          uVar9 = *(ulonglong *)(DAT_18071c628 + uVar15 * 8);
          uVar8 = uVar9 >> (uVar10 & 0x3f) & 1;
          uVar19 = local_180;
          while (local_180 = uVar9, uVar8 != 0) {
            if (local_180 == *(ulonglong *)(DAT_18071c628 + uVar15 * 8)) {
              puVar1 = (ulonglong *)(DAT_18071c628 + uVar15 * 8);
              do {
                __std_atomic_wait_direct(puVar1,&local_180,8,0xffffffff);
              } while (local_180 == *puVar1);
            }
            uVar9 = *(ulonglong *)(DAT_18071c628 + uVar15 * 8);
            uVar8 = uVar9 & uVar14;
            uVar19 = local_180;
          }
LAB_1802e3cb1:
          local_180 = uVar19;
          auVar28 = auVar60._0_16_;
          *(undefined4 *)(DAT_18071c2c8 + uVar10 * 4) = 0xffffffff;
          LOCK();
          puVar1 = (ulonglong *)(DAT_18071c628 + uVar15 * 8);
          *puVar1 = *puVar1 | uVar14;
          UNLOCK();
          uVar11 = uVar11 + 1;
          lVar13 = local_130;
          uVar18 = local_108;
        } while (uVar11 < 5);
LAB_1802e3a18:
        *(undefined1 (*) [16])(lVar16 + 0xc82a4) = auVar28;
        *(undefined1 (*) [4])(lVar16 + 0xc82b4) = local_1d8;
        *(uint *)(lVar16 + 0xc82a0) = -(uint)(auVar28._0_4_ == 0) | uVar18;
      }
      _Mtx_unlock(local_250);
    }
  }
  return;
}

 (GhidraScript)
=== FUN_1802e0f90 @ 1802e0f90  (size 112) === (GhidraScript)

void FUN_1802e0f90(longlong param_1)

{
  int iVar1;

  iVar1 = _Mtx_lock(param_1 + 0xc8248);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8294) != 0x7fffffff) {
    FUN_180307cf0(param_1);
    _Mtx_unlock(param_1 + 0xc8248);
    return;
  }
  *(undefined4 *)(param_1 + 0xc8294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}

 (GhidraScript)
=== FUN_18026bcd0 @ 18026bcd0  (size 112) === (GhidraScript)

void FUN_18026bcd0(longlong param_1)

{
  int iVar1;

  iVar1 = _Mtx_lock(param_1 + 0xc84f8);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::_Throw_Cpp_error(5);
  }
  if (*(int *)(param_1 + 0xc8544) != 0x7fffffff) {
    FUN_180307cf0(param_1);
    _Mtx_unlock(param_1 + 0xc84f8);
    return;
  }
  *(undefined4 *)(param_1 + 0xc8544) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  std::_Throw_Cpp_error(6);
}

 (GhidraScript)
=== FUN_1802a3a20 @ 1802a3a20  (size 1999) === (GhidraScript)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1802a3a20(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  basic_ostream<char,std::char_traits<char>_> *pbVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [32];
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar12;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 uVar13;

  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffa0 >> 0x20);
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_1 + 0x24) = 0x100;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar2 = _UNK_180503c14;
  uVar1 = _UNK_180503c0c;
  uVar7 = _UNK_180503c04;
  param_1[6] = _DAT_180503bfc;
  param_1[7] = uVar7;
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  uVar2 = _UNK_180503c34;
  uVar1 = _UNK_180503c2c;
  uVar7 = _UNK_180503c24;
  param_1[10] = _DAT_180503c1c;
  param_1[0xb] = uVar7;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar2;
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
  uVar7 = 0;
  memset(param_1 + 0xc826,0,0x64010);
  param_1[0x1903c] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19033) = 2;
  *(undefined1 *)(param_1 + 0x1903d) = 0;
  param_1[0x19042] = 0;
  param_1[0x19047] = 0;
  *param_1 = plasma::skill_widget::vftable;
  memset(param_1 + 0x19048,(int)CONCAT71((int7)((ulonglong)uVar7 >> 8),0xff),0x5c0);
  param_1[0x19100] = 0;
  *(undefined4 *)(param_1 + 0x19101) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc880c) = 0;
  param_1[0x19102] = 0xffffffff;
  param_1[0x19103] = 0;
  *(undefined4 *)(param_1 + 0x19104) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc8824) = 0;
  param_1[0x19105] = 0xffffffff;
  param_1[0x19106] = 0;
  *(undefined4 *)(param_1 + 0x19107) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc883c) = 0;
  param_1[0x19108] = 0xffffffff;
  param_1[0x19109] = 0;
  *(undefined4 *)(param_1 + 0x1910a) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc8854) = 0;
  param_1[0x1910b] = 0xffffffff;
  param_1[0x1910c] = 0;
  *(undefined4 *)(param_1 + 0x1910d) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc886c) = 0;
  param_1[0x1910e] = 0xffffffff;
  param_1[0x1910f] = 0;
  *(undefined4 *)(param_1 + 0x19110) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc8884) = 0;
  param_1[0x19111] = 0xffffffff;
  param_1[0x19112] = 0;
  *(undefined4 *)(param_1 + 0x19113) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc889c) = 0;
  param_1[0x19114] = 0xffffffff;
  param_1[0x19115] = 0;
  *(undefined4 *)(param_1 + 0x19116) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc88b4) = 0;
  param_1[0x19117] = 0xffffffff;
  param_1[0x19118] = 0;
  *(undefined4 *)(param_1 + 0x19119) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc88cc) = 0;
  param_1[0x1911a] = 0xffffffff;
  param_1[0x1911b] = 0;
  *(undefined4 *)(param_1 + 0x1911c) = 0xffffffff;
  *(undefined1 *)((longlong)param_1 + 0xc88e4) = 0;
  *(undefined1 (*) [16])(param_1 + 0x1911d) = ZEXT416(DAT_1805001d0);
  *(undefined4 *)(param_1 + 0x1911f) = 1;
  auVar9._0_12_ = ZEXT812(0);
  auVar9._12_4_ = 0;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc88fc) = auVar9;
  *(undefined4 *)((longlong)param_1 + 0xc890c) = 1;
  *(undefined1 (*) [16])(param_1 + 0x19122) = auVar9;
  *(undefined4 *)(param_1 + 0x19124) = 1;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8924) = auVar9;
  *(undefined4 *)((longlong)param_1 + 0xc8934) = 1;
  *(undefined1 (*) [16])(param_1 + 0x19127) = auVar9;
  *(undefined4 *)(param_1 + 0x19129) = 1;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc894c) = auVar9;
  *(undefined4 *)((longlong)param_1 + 0xc895c) = 1;
  *(undefined1 (*) [16])(param_1 + 0x1912c) = auVar9;
  *(undefined4 *)(param_1 + 0x1912e) = 1;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc8974) = auVar9;
  *(undefined4 *)((longlong)param_1 + 0xc8984) = 1;
  *(undefined1 (*) [16])(param_1 + 0x19131) = auVar9;
  *(undefined4 *)(param_1 + 0x19133) = 1;
  *(undefined1 (*) [16])((longlong)param_1 + 0xc899c) = auVar9;
  *(undefined8 *)((longlong)param_1 + 0xc89ac) = 1;
  *(undefined4 *)((longlong)param_1 + 0xc89b4) = 0;
  *(undefined4 *)(param_1 + 0x19138) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0xc89c4) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc89c6) = 0;
  *(undefined4 *)(param_1 + 0x19139) = 0;
  param_1[0x1913a] = 1;
  auVar10._0_12_ = ZEXT812(0);
  auVar10._12_4_ = 0;
  *(undefined1 (*) [32])(param_1 + 0x19145) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])(param_1 + 0x19141) = ZEXT1632(auVar10);
  auVar11 = ZEXT1632(auVar10);
  *(undefined1 (*) [32])(param_1 + 0x1913b) = auVar11;
  *(undefined2 *)(param_1 + 0x1913f) = 0;
  param_1[0x19149] = 0xffffffff;
  *(undefined4 *)(param_1 + 0x19140) = 2;
  *(undefined1 *)(param_1 + 0x1914a) = 0;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8a54) = auVar11;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8a74) = auVar11;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8a94) = auVar11;
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8ab4) = ZEXT1632(auVar10);
  *(undefined1 (*) [32])((longlong)param_1 + 0xc8ad3) = ZEXT1632(auVar10);
  *(undefined1 *)((longlong)param_1 + 0xc8af3) = 1;
  *(undefined8 *)((longlong)param_1 + 0xc8af4) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0xc8afc) = 0xffffffff;
  param_1[5] = DAT_1804fdb00;
  uVar7 = _UNK_1805042d8;
  param_1[0xe] = _DAT_1805042d0;
  param_1[0xf] = uVar7;
  memset(param_1 + 0xc010,0,0x4000);
  uVar7 = _UNK_1805042e8;
  param_1[0xc826] = _DAT_1805042e0;
  param_1[0xc827] = uVar7;
  memset(param_1 + 0xc828,0,0x37aa0);
  memset(param_1 + 0x18828,0,0x4000);
  FUN_1803061b0(param_1,0,0,0,CONCAT44(uVar12,0xbe),CONCAT44(uVar13,200));
  FUN_180307c60(param_1);
  uVar4 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar4) {
    pbVar5 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar6 + *(int *)(*(longlong *)pbVar6 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6,cVar3);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6);
  }
  *(uint *)((longlong)param_1 + 0xc8af4) = uVar4;
  uVar4 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar4) {
    pbVar5 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar6 + *(int *)(*(longlong *)pbVar6 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6,cVar3);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6);
  }
  *(uint *)(param_1 + 0x1915f) = uVar4;
  uVar4 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar4) {
    pbVar5 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar6 + *(int *)(*(longlong *)pbVar6 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6,cVar3);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6);
  }
  *(uint *)((longlong)param_1 + 0xc8afc) = uVar4;
  for (lVar8 = 0xc89b8; lVar8 != 0xc89c0; lVar8 = lVar8 + 4) {
    uVar4 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,
                          &DAT_18071c610);
    if (DAT_18071c7c0 <= uVar4) {
      pbVar5 = (basic_ostream<char,std::char_traits<char>_> *)
               FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
      pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar5,uVar4);
      cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                        ((basic_ios<char,std::char_traits<char>_> *)
                         (pbVar6 + *(int *)(*(longlong *)pbVar6 + 4)),'\n');
      std::basic_ostream<char,std::char_traits<char>_>::put
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar6,cVar3);
      std::basic_ostream<char,std::char_traits<char>_>::flush
                ((basic_ostream<char,std::char_traits<char>_> *)pbVar6);
    }
    *(uint *)((longlong)param_1 + lVar8) = uVar4;
  }
  uVar4 = FUN_1800deaf0(&DAT_18071c760,0,&DAT_18071c628,&DAT_18071c640,&DAT_18071c5f8,&DAT_18071c610
                       );
  if (DAT_18071c7c0 <= uVar4) {
    pbVar5 = (basic_ostream<char,std::char_traits<char>_> *)
             FUN_1800a4660(cout_exref,"instance ID OUT OF RANGE!!!!!  ");
    pbVar6 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar5,uVar4);
    cVar3 = std::basic_ios<char,std::char_traits<char>_>::widen
                      ((basic_ios<char,std::char_traits<char>_> *)
                       (pbVar6 + *(int *)(*(longlong *)pbVar6 + 4)),'\n');
    std::basic_ostream<char,std::char_traits<char>_>::put
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6,cVar3);
    std::basic_ostream<char,std::char_traits<char>_>::flush
              ((basic_ostream<char,std::char_traits<char>_> *)pbVar6);
  }
  *(uint *)(param_1 + 0x19138) = uVar4;
  return param_1;
}

 (GhidraScript)