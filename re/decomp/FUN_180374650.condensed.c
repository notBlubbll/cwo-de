=== FUN_180374650 @ 180374650  (size 1574) === (GhidraScript)  

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180374650(undefined8 *param_1,int param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  bool bVar11;
  int iVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 local_60 [8];
  char local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  
  local_54 = 0;
  uStack_4c = 0;
  local_44 = 0;
  FUN_1801122c0(param_2,param_3,local_60);
  if ((byte)(local_58 - 0xfU) < 5) {
    auVar15._4_4_ = DAT_1804e1808;
    auVar15._0_4_ = DAT_1804e1808;
    auVar15._8_4_ = DAT_1804e1808;
    auVar15._12_4_ = DAT_1804e1808;
  }
  else {
    iVar6 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1;
    auVar13._4_4_ = iVar6;
    auVar13._0_4_ = iVar6;
    auVar13._8_4_ = iVar6;
    auVar13._12_4_ = iVar6;
    auVar15 = vpaddd_avx(auVar13,_DAT_1804e8120);
    auVar13 = vpsrld_avx(auVar15,0xd);
    auVar14._4_4_ = DAT_1804e7c00;
    auVar14._0_4_ = DAT_1804e7c00;
    auVar14._8_4_ = DAT_1804e7c00;
    auVar14._12_4_ = DAT_1804e7c00;
    auVar15 = vpmulld_avx(auVar13 ^ auVar15,auVar14);
    auVar14 = vpsrld_avx(auVar15,0x10);
    auVar14 = auVar14 ^ auVar15;
    auVar15 = vpshufd_avx(auVar14,0xf5);
    auVar20._4_4_ = DAT_1804e7930;
    auVar20._0_4_ = DAT_1804e7930;
    auVar20._8_4_ = DAT_1804e7930;
    auVar20._12_4_ = DAT_1804e7930;
    auVar15 = vpmuludq_avx(auVar15,auVar20);
    auVar13 = vpmuludq_avx(auVar14,auVar20);
    auVar13 = vpshufd_avx(auVar13,0xf5);
    auVar15 = vpblendd_avx2(auVar13,auVar15,10);
    auVar15 = vpsrld_avx(auVar15,5);
    auVar21._4_4_ = DAT_1804e7c04;
    auVar21._0_4_ = DAT_1804e7c04;
    auVar21._8_4_ = DAT_1804e7c04;
    auVar21._12_4_ = DAT_1804e7c04;
    auVar15 = vpmulld_avx(auVar15,auVar21);
    auVar15 = vpsubd_avx(auVar14,auVar15);
    auVar16._4_4_ = DAT_1804e79b0;
    auVar16._0_4_ = DAT_1804e79b0;
    auVar16._8_4_ = DAT_1804e79b0;
    auVar16._12_4_ = DAT_1804e79b0;
    auVar15 = vpaddd_avx(auVar15,auVar16);
  }
  uVar5 = param_3 * 0x27d4eb2f + param_2 * 0x165667b1 + 0xbadbd598;
  iVar6 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  auVar17._4_4_ = DAT_1804e7c08;
  auVar17._0_4_ = DAT_1804e7c08;
  auVar17._8_4_ = DAT_1804e7c08;
  auVar17._12_4_ = DAT_1804e7c08;
  auVar15 = vpmaxud_avx(auVar15,auVar17);
  auVar18._4_4_ = DAT_1804e7c0c;
  auVar18._0_4_ = DAT_1804e7c0c;
  auVar18._8_4_ = DAT_1804e7c0c;
  auVar18._12_4_ = DAT_1804e7c0c;
  auVar15 = vpaddd_avx(auVar15,auVar18);
  auVar19._4_4_ = DAT_1804e7c10;
  auVar19._0_4_ = DAT_1804e7c10;
  auVar19._8_4_ = DAT_1804e7c10;
  auVar19._12_4_ = DAT_1804e7c10;
  auVar15 = vpminud_avx(auVar15,auVar19);
  cVar2 = *(char *)(param_4 + 4);
  bVar3 = 1;
  iVar12 = auVar15._0_4_;
  iVar8 = auVar15._4_4_;
  if ((byte)(cVar2 - 0xfU) < 5) {
    if (iVar12 - 1U <= iVar12 + 0x14U) {
      if (iVar8 - 1U <= iVar8 + 0x14U) {
        uVar5 = iVar8 * 0x40;
        lVar1 = param_4 + 6;
        uVar9 = (ulonglong)(iVar12 - 1U);
        do {
          uVar10 = (uint)uVar9 & 0x3f;
          if (((((((*(ushort *)(lVar1 + (ulonglong)(uVar10 | (iVar8 - 1U & 0x3f) << 6) * 0x18) <
                    0x1fd) || (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5) * 0x18) < 0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x40 & 0xfc0) * 0x18) < 0x1fd))
                || (((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x80 & 0xfc0) * 0x18) < 0x1fd
                     || (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0xc0 & 0xfc0) * 0x18) <
                         0x1fd)) ||
                    ((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x100 & 0xfc0) * 0x18) <
                      0x1fd || ((*(ushort *)
                                  (lVar1 + (ulonglong)(uVar10 | uVar5 + 0x140 & 0xfc0) * 0x18) <
                                 0x1fd || (*(ushort *)
                                            (lVar1 + (ulonglong)(uVar10 | uVar5 + 0x180 & 0xfc0) *
                                                     0x18) < 0x1fd)))))))) ||
               ((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x1c0 & 0xfc0) * 0x18) < 0x1fd ||
                (((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x200 & 0xfc0) * 0x18) < 0x1fd
                  || (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x240 & 0xfc0) * 0x18) <
                      0x1fd)) ||
                 (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x280 & 0xfc0) * 0x18) < 0x1fd)))
                ))) || (((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x2c0 & 0xfc0) * 0x18) <
                          0x1fd || (*(ushort *)
                                     (lVar1 + (ulonglong)(uVar10 | uVar5 + 0x300 & 0xfc0) * 0x18) <
                                    0x1fd)) ||
                        (((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x340 & 0xfc0) * 0x18) <
                           0x1fd || ((*(ushort *)
                                       (lVar1 + (ulonglong)(uVar10 | uVar5 + 0x380 & 0xfc0) * 0x18)
                                      < 0x1fd ||
                                     (*(ushort *)
                                       (lVar1 + (ulonglong)(uVar10 | uVar5 + 0x3c0 & 0xfc0) * 0x18)
                                      < 0x1fd)))) ||
                         (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x400 & 0xfc0) * 0x18) <
                          0x1fd)))))) ||
             ((((*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x440 & 0xfc0) * 0x18) < 0x1fd ||
                (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x480 & 0xfc0) * 0x18) < 0x1fd))
               || (*(ushort *)(lVar1 + (ulonglong)(uVar10 | uVar5 + 0x4c0 & 0xfc0) * 0x18) < 0x1fd))
              || (*(ushort *)(lVar1 + (ulonglong)(uVar10 | (iVar8 + 0x14U & 0x3f) << 6) * 0x18) <
                  0x1fd)))) {
            bVar3 = 0;
            break;
          }
          bVar11 = uVar9 < iVar12 + 0x14U;
          uVar9 = uVar9 + 1;
        } while (bVar11);
      }
    }
  }
  *param_1 = auVar15._0_8_;
  *(byte *)(param_1 + 1) = (byte)((uint)iVar6 >> 0x10) ^ (byte)iVar6;
  uVar5 = param_2 * 0x165667b1 + param_3 * 0x27d4eb2f + 0x54f5c5f1;
  uVar5 = (uVar5 >> 0xd ^ uVar5) * 0x4bf19f61;
  uVar5 = (uVar5 >> 0x10 ^ uVar5) % 100;
  if ((param_3 + param_2 & 1U) == 0) {
    cVar7 = '\x05';
    if (0x18 < uVar5) {
      cVar7 = (uVar5 < 0x32) * '\x02';
    }
  }
  else {
    cVar7 = '\x02' - (uVar5 < 0x55);
  }
  *(char *)((longlong)param_1 + 9) = cVar7;
  if ((bool)(bVar3 ^ 1 | cVar2 == '\r')) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_18037a850(iVar12,iVar8,param_4);
  }
  *(undefined1 *)((longlong)param_1 + 10) = uVar4;
  return param_1;
}

 (GhidraScript)  

INFO  REPORT: Save succeeded for processed file: /cubeworld-avx2.dll (HeadlessAnalyzer)  
