// FUN_180462bb0 -- real 0.2.5 (ghidra-proj/cwo025, SHA256 574fe21b...), creature part painter, decompiled 2026-12-04
INFO  DecompCreate.java> 
/* WARNING: Removing unreachable block (ram,0x00018046390e) */
/* WARNING: Removing unreachable block (ram,0x000180463961) */
/* WARNING: Removing unreachable block (ram,0x000180463966) */
/* WARNING: Removing unreachable block (ram,0x00018046396b) */
/* WARNING: Removing unreachable block (ram,0x00018046398d) */
/* WARNING: Removing unreachable block (ram,0x000180463930) */
/* WARNING: Removing unreachable block (ram,0x00018046394e) */

void FUN_180462bb0(undefined8 *param_1,uint param_2,float *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *_Dst;
  undefined8 *_Dst_00;
  byte bVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  bool bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  int iVar29;
  ulonglong uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  uint uVar33;
  uint uVar34;
  undefined1 uVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  longlong lVar39;
  undefined1 uVar40;
  uint uVar41;
  uint uVar42;
  int iVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  longlong lVar49;
  int iVar50;
  int iVar51;
  longlong lVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  undefined1 in_ZMM6 [64];
  ulonglong local_148;
  char local_13c;
  ulonglong local_138;
  char local_12c;
  ulonglong local_120;
  ulonglong local_100;
  ulonglong local_d8;
  undefined1 local_d0;
  undefined1 local_cc;
  undefined4 local_8c;
  undefined8 local_88;
  float local_80;
  undefined4 local_7c;
  undefined8 local_78;
  float local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  
  local_68 = in_ZMM6._0_16_;
  local_d8 = (ulonglong)param_2;
  uVar13 = (param_2 >> 0x10 ^ param_2 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar20 = (uVar13 >> 0xf ^ uVar13) & 1;
  uVar26 = (ulonglong)uVar20;
  uVar47 = uVar20 + 9;
  uVar22 = (ulonglong)uVar47;
  *param_1 = 0x800000000;
  *(uint *)(param_1 + 1) = uVar47;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0x10;
  _Dst_00 = param_1 + 0xc002;
  _Dst = param_1 + 2;
  iVar50 = 0;
  memset(_Dst,0,(ulonglong)(uVar47 * 0x180));
  memset(_Dst_00,0,0x4000);
  local_8c = 0;
  local_88 = *(undefined8 *)param_3;
  local_80 = param_3[2];
  local_7c = 0;
  local_78 = *(undefined8 *)param_3;
  local_70 = param_3[2];
  local_6c = 0;
  uVar13 = (param_2 + 1 >> 0x10 ^ param_2 + 1 ^ 0x3d) * 9;
  uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
  uVar21 = (uVar13 >> 0xf ^ uVar13) & 1;
  uVar27 = (ulonglong)uVar21;
  iVar14 = uVar21 + 6;
  uVar15 = uVar21 + 9;
  FUN_1804828e0(param_1,&local_8c,0xffffffff,0,1,10,uVar47,uVar15);
  uVar13 = *(uint *)((longlong)param_1 + 4);
  uVar36 = (ulonglong)uVar13;
  iVar29 = *(int *)(param_1 + 1);
  uVar37 = (ulonglong)iVar29;
  uVar17 = *(uint *)((longlong)param_1 + 0xc);
  lVar39 = (longlong)(int)uVar17;
  uVar16 = iVar29 * uVar13;
  uVar28 = uVar16 * 2;
  do {
    uVar38 = uVar37;
    if (iVar50 < (int)uVar13) {
      uVar44 = 0;
      uVar41 = uVar16;
      uVar33 = uVar28;
      do {
        if ((longlong)uVar44 < (longlong)uVar37 && 1 < (int)uVar17) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar41 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar41 * 3 + 0x12) = 0;
          if (0x1ffff < uVar41) goto LAB_180463f49;
          bVar3 = (byte)uVar41 & 0x3f;
          _Dst_00[uVar41 >> 6] =
               _Dst_00[uVar41 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          if (2 < uVar17) {
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar33 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar33 * 3 + 0x12) = 0;
            if (0x1ffff < uVar33) goto LAB_180463f49;
            bVar3 = (byte)uVar33 & 0x3f;
            _Dst_00[uVar33 >> 6] =
                 _Dst_00[uVar33 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
        }
        uVar44 = uVar44 + 1;
        uVar33 = uVar33 + uVar13;
        uVar41 = uVar41 + uVar13;
      } while (uVar22 != uVar44);
    }
    iVar50 = iVar50 + 1;
    uVar28 = uVar28 + 1;
    uVar16 = uVar16 + 1;
  } while (iVar50 != 8);
  if (0 < (int)uVar13) {
    uVar16 = iVar29 * uVar13 * uVar15;
    uVar44 = 0;
    uVar28 = uVar16;
    do {
      if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
        if (0x1ffff < uVar28) goto LAB_180463f49;
        bVar3 = (byte)uVar28 & 0x3f;
        _Dst_00[uVar28 >> 6] =
             _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar44 = uVar44 + 1;
      uVar28 = uVar28 + uVar13;
    } while (uVar22 != uVar44);
    if (uVar13 != 1) {
      uVar28 = uVar16 + 1;
      uVar44 = 0;
      do {
        if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
          *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
          *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
          if (0x1ffff < uVar28) goto LAB_180463f49;
          bVar3 = (byte)uVar28 & 0x3f;
          _Dst_00[uVar28 >> 6] =
               _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        uVar44 = uVar44 + 1;
        uVar28 = uVar28 + uVar13;
      } while (uVar22 != uVar44);
      if (2 < (int)uVar13) {
        uVar28 = uVar16 + 2;
        uVar44 = 0;
        do {
          if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
            *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
            *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
            if (0x1ffff < uVar28) goto LAB_180463f49;
            bVar3 = (byte)uVar28 & 0x3f;
            _Dst_00[uVar28 >> 6] =
                 _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
          uVar44 = uVar44 + 1;
          uVar28 = uVar28 + uVar13;
        } while (uVar22 != uVar44);
        if (uVar13 != 3) {
          uVar28 = uVar16 + 3;
          uVar44 = 0;
          do {
            if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
              *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
              *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
              if (0x1ffff < uVar28) goto LAB_180463f49;
              bVar3 = (byte)uVar28 & 0x3f;
              _Dst_00[uVar28 >> 6] =
                   _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
            uVar44 = uVar44 + 1;
            uVar28 = uVar28 + uVar13;
          } while (uVar22 != uVar44);
          if (4 < (int)uVar13) {
            uVar28 = uVar16 + 4;
            uVar44 = 0;
            do {
              if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
                *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
                *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
                if (0x1ffff < uVar28) goto LAB_180463f49;
                bVar3 = (byte)uVar28 & 0x3f;
                _Dst_00[uVar28 >> 6] =
                     _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
              }
              uVar44 = uVar44 + 1;
              uVar28 = uVar28 + uVar13;
            } while (uVar22 != uVar44);
            if (uVar13 != 5) {
              uVar28 = uVar16 + 5;
              uVar44 = 0;
              do {
                if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
                  *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
                  *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
                  if (0x1ffff < uVar28) goto LAB_180463f49;
                  bVar3 = (byte)uVar28 & 0x3f;
                  _Dst_00[uVar28 >> 6] =
                       _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                }
                uVar44 = uVar44 + 1;
                uVar28 = uVar28 + uVar13;
              } while (uVar22 != uVar44);
              if (6 < (int)uVar13) {
                local_12c = '\x01';
                uVar28 = uVar16 + 6;
                uVar44 = 0;
                do {
                  if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
                    *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0;
                    *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0;
                    if (0x1ffff < uVar28) goto LAB_180463f49;
                    bVar3 = (byte)uVar28 & 0x3f;
                    _Dst_00[uVar28 >> 6] =
                         _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3)
                    ;
                  }
                  uVar44 = uVar44 + 1;
                  uVar28 = uVar28 + uVar13;
                } while (uVar22 != uVar44);
                if (uVar13 != 7) {
                  uVar16 = uVar16 + 7;
                  uVar44 = 0;
                  do {
                    if (((longlong)uVar44 < (longlong)uVar37) && ((int)uVar15 < (int)uVar17)) {
                      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar16 * 3) = 0;
                      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar16 * 3 + 0x12) = 0;
                      if (0x1ffff < uVar16) goto LAB_180463f49;
                      bVar3 = (byte)uVar16 & 0x3f;
                      _Dst_00[uVar16 >> 6] =
                           _Dst_00[uVar16 >> 6] &
                           (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
                    }
                    uVar44 = uVar44 + 1;
                    uVar16 = uVar16 + uVar13;
                  } while (uVar22 != uVar44);
                }
              }
              local_12c = '\x01';
              local_13c = '\x01';
              goto LAB_180462f71;
            }
          }
        }
        local_13c = '\x01';
        local_12c = '\0';
        goto LAB_180462f71;
      }
    }
  }
  local_12c = '\0';
  local_13c = '\0';
LAB_180462f71:
  local_138 = uVar27 + 9;
  uVar28 = (param_2 + 2 >> 0x10 ^ param_2 + 2 ^ 0x3d) * 9;
  uVar16 = (uVar28 >> 4 ^ uVar28) * 0x27d4eb2d;
  uVar16 = uVar16 >> 0xf ^ uVar16;
  uVar28 = (param_2 + 4 >> 0x10 ^ param_2 + 4 ^ 0x3d) * 9;
  uVar28 = (uVar28 >> 4 ^ uVar28) * 0x27d4eb2d;
  uVar33 = (uVar28 >> 0xf ^ uVar28) & 1;
  iVar50 = uVar15 + uVar16 % 3;
  uVar46 = iVar50 + 3;
  local_148 = (ulonglong)uVar46;
  uVar41 = uVar47 >> 1;
  fVar55 = (float)(uVar16 % 3 + 3);
  uVar42 = uVar33 + 1;
  uVar16 = (iVar29 * uVar15 + uVar41) * uVar13;
  local_100 = (ulonglong)uVar16;
  uVar47 = uVar47 >> 1;
  uVar28 = (uint)local_138;
  if (((int)uVar42 < (int)uVar13) && ((int)uVar41 < iVar29)) {
    uVar32 = 1;
    uVar35 = 1;
    uVar40 = 1;
    if (uVar15 < uVar28) {
      fVar54 = (float)(int)(uVar28 - uVar15) / fVar55;
      uVar32 = (undefined1)(int)((fVar54 * DAT_18051921c + DAT_1804fbfc8) * DAT_1804fb6e8);
      uVar35 = (undefined1)(int)((fVar54 * DAT_18051fe18 + DAT_1804fbfc8) * DAT_1804fb6e8);
      uVar40 = (undefined1)(int)((fVar54 * DAT_1804fe648 + DAT_1804fbfc8) * DAT_1804fb6e8);
    }
    if ((longlong)local_138 < lVar39) {
      uVar22 = (ulonglong)((uVar28 * iVar29 + uVar47) * uVar13) + (ulonglong)uVar42;
      lVar18 = uVar22 * 3;
      *(undefined1 *)((longlong)_Dst + lVar18) = uVar32;
      *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
      *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar40;
      if ((uVar16 + uVar33) - 0x1ffff < 0xfffe0000) goto LAB_180463f49;
      bVar3 = (byte)uVar22 & 0x3f;
      _Dst_00[uVar22 >> 6] =
           _Dst_00[uVar22 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    fVar11 = DAT_18051fe18;
    fVar5 = DAT_18051921c;
    fVar53 = DAT_1804fe648;
    fVar4 = DAT_1804fbfc8;
    fVar54 = DAT_1804fb6e8;
    uVar22 = uVar27 + 10;
    uVar34 = ((uVar21 + 10) * iVar29 + uVar47) * uVar13;
    iVar43 = 1;
    do {
      if ((longlong)uVar22 < lVar39) {
        fVar56 = (float)iVar43 / fVar55;
        uVar44 = (ulonglong)uVar34 + (ulonglong)uVar42;
        lVar18 = uVar44 * 3;
        *(char *)((longlong)_Dst + lVar18) = (char)(int)((fVar56 * fVar5 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar18 + 0x11) =
             (char)(int)((fVar56 * fVar11 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar18 + 0x12) =
             (char)(int)((fVar56 * fVar53 + fVar4) * fVar54);
        if (0x1ffff < uVar44) goto LAB_180463f49;
        bVar3 = (byte)uVar44 & 0x3f;
        _Dst_00[uVar44 >> 6] =
             _Dst_00[uVar44 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar22 = uVar22 + 1;
      iVar43 = iVar43 + 1;
      uVar34 = uVar34 + uVar13 * iVar29;
    } while (uVar22 < local_148);
  }
  uVar34 = (param_2 + 3 >> 0x10 ^ param_2 + 3 ^ 0x3d) * 9;
  uVar34 = (uVar34 >> 4 ^ uVar34) * 0x27d4eb2d;
  iVar50 = iVar50 + 2;
  iVar43 = iVar29 * iVar50;
  iVar48 = (uVar41 + iVar43 + 1) * uVar13;
  uVar22 = (ulonglong)uVar47 + 1;
  uVar44 = (ulonglong)(((uVar34 >> 0xf ^ uVar34) & 1) + uVar47 + 2);
  if ((int)uVar42 < (int)uVar13) {
    uVar42 = iVar48 + uVar33 + 1;
    fVar53 = (float)(int)(iVar50 - uVar15) / fVar55;
    fVar54 = (fVar53 * DAT_18051921c + DAT_1804fbfc8) * DAT_1804fb6e8;
    fVar4 = (fVar53 * DAT_18051fe18 + DAT_1804fbfc8) * DAT_1804fb6e8;
    fVar53 = (fVar53 * DAT_1804fe648 + DAT_1804fbfc8) * DAT_1804fb6e8;
    uVar34 = (iVar43 + uVar47 + 1) * uVar13 + uVar33 + 1;
    uVar45 = uVar22;
    do {
      if (((longlong)uVar45 < (longlong)uVar37) && ((int)uVar46 <= (int)uVar17)) {
        lVar18 = (ulonglong)uVar34 * 3;
        *(char *)((longlong)_Dst + lVar18) = (char)(int)fVar54;
        *(char *)((longlong)param_1 + lVar18 + 0x11) = (char)(int)fVar4;
        *(char *)((longlong)param_1 + lVar18 + 0x12) = (char)(int)fVar53;
        if (0x1ffff < uVar42) goto LAB_180463f49;
        bVar3 = (byte)uVar34 & 0x3f;
        _Dst_00[uVar34 >> 6] =
             _Dst_00[uVar34 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar45 = uVar45 + 1;
      uVar42 = uVar42 + uVar13;
      uVar34 = uVar34 + uVar13;
    } while (uVar44 != uVar45);
  }
  fVar4 = DAT_1804fbfc8;
  fVar54 = DAT_1804fb6e8;
  uVar34 = 6 - uVar33;
  uVar30 = (ulonglong)uVar34;
  uVar42 = (uVar16 - uVar33) + 6;
  local_100 = (ulonglong)uVar42;
  fVar53 = (float)(int)(uVar28 - uVar15) / fVar55;
  uVar25 = (ulonglong)((iVar29 * uVar28 + uVar47) * uVar13);
  uVar45 = uVar27 + 10;
  local_d0 = (undefined1)(int)((fVar53 * DAT_1804fe648 + DAT_1804fbfc8) * DAT_1804fb6e8);
  local_cc = (undefined1)(int)((fVar53 * DAT_18051fe18 + DAT_1804fbfc8) * DAT_1804fb6e8);
  uVar32 = (undefined1)(int)((fVar53 * DAT_18051921c + DAT_1804fbfc8) * DAT_1804fb6e8);
  if (((int)uVar34 < (int)uVar13) && ((int)uVar41 < iVar29)) {
    if ((longlong)local_138 < lVar39) {
      uVar40 = local_cc;
      uVar35 = local_d0;
      if (local_138 <= uVar15) {
        uVar35 = 1;
        uVar40 = 1;
      }
      uVar31 = uVar32;
      if (uVar28 <= uVar15) {
        uVar31 = 1;
      }
      uVar23 = uVar25 + uVar30;
      lVar18 = uVar23 * 3;
      *(undefined1 *)((longlong)_Dst + lVar18) = uVar31;
      *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar40;
      *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar35;
      if (0x1ffff < uVar42) goto LAB_180463f49;
      bVar3 = (byte)uVar23 & 0x3f;
      _Dst_00[uVar23 >> 6] =
           _Dst_00[uVar23 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    fVar11 = DAT_18051fe18;
    fVar5 = DAT_18051921c;
    fVar53 = DAT_1804fe648;
    uVar42 = ((uVar21 + 10) * iVar29 + uVar47) * uVar13;
    uVar38 = (ulonglong)(uVar13 * iVar29);
    iVar51 = 1;
    uVar23 = uVar45;
    do {
      if ((longlong)uVar23 < lVar39) {
        fVar56 = (float)iVar51 / fVar55;
        uVar24 = uVar42 + uVar30;
        lVar18 = uVar24 * 3;
        *(char *)((longlong)_Dst + lVar18) = (char)(int)((fVar56 * fVar5 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar18 + 0x11) =
             (char)(int)((fVar56 * fVar11 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar18 + 0x12) =
             (char)(int)((fVar56 * fVar53 + fVar4) * fVar54);
        if (0x1ffff < uVar24) goto LAB_180463f49;
        bVar3 = (byte)uVar24 & 0x3f;
        _Dst_00[uVar24 >> 6] =
             _Dst_00[uVar24 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar23 = uVar23 + 1;
      iVar51 = iVar51 + 1;
      uVar42 = uVar42 + uVar13 * iVar29;
    } while (uVar23 < local_148);
  }
  lVar18 = (longlong)(int)uVar13;
  local_120 = uVar30 + 1;
  if ((local_120 < (uVar33 ^ 7)) && ((longlong)local_120 < lVar18 && (int)uVar41 < iVar29)) {
    if ((longlong)local_138 < lVar39) {
      if (local_138 <= uVar15) {
        local_d0 = 1;
        local_cc = 1;
      }
      if (uVar28 <= uVar15) {
        uVar32 = 1;
      }
      uVar25 = uVar25 + local_120;
      lVar1 = uVar25 * 3;
      *(undefined1 *)((longlong)_Dst + lVar1) = uVar32;
      *(undefined1 *)((longlong)param_1 + lVar1 + 0x11) = local_cc;
      *(undefined1 *)((longlong)param_1 + lVar1 + 0x12) = local_d0;
      if ((uVar16 - uVar33) - 0x1fff9 < 0xfffe0000) goto LAB_180463f49;
      bVar3 = (byte)uVar25 & 0x3f;
      _Dst_00[uVar25 >> 6] =
           _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
    }
    fVar11 = DAT_18051fe18;
    fVar5 = DAT_18051921c;
    fVar53 = DAT_1804fe648;
    uVar28 = ((uVar21 + 10) * iVar29 + uVar47) * uVar13;
    iVar51 = 1;
    do {
      if ((longlong)uVar45 < lVar39) {
        fVar56 = (float)iVar51 / fVar55;
        uVar25 = uVar28 + local_120;
        lVar1 = uVar25 * 3;
        *(char *)((longlong)_Dst + lVar1) = (char)(int)((fVar56 * fVar5 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar1 + 0x11) =
             (char)(int)((fVar56 * fVar11 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar1 + 0x12) =
             (char)(int)((fVar56 * fVar53 + fVar4) * fVar54);
        uVar38 = (ulonglong)(uVar13 * iVar29);
        if (0x1ffff < uVar25) goto LAB_180463f49;
        bVar3 = (byte)uVar25 & 0x3f;
        _Dst_00[uVar25 >> 6] =
             _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar45 = uVar45 + 1;
      uVar28 = uVar28 + uVar13 * iVar29;
      iVar51 = iVar51 + 1;
    } while (uVar45 < local_148);
  }
  fVar55 = (float)(int)(iVar50 - uVar15) / fVar55;
  fVar53 = fVar55 * DAT_18051921c;
  fVar5 = fVar55 * DAT_18051fe18;
  uVar28 = (iVar48 - uVar33) + 6;
  fVar55 = fVar55 * DAT_1804fe648;
  if ((int)uVar34 < (int)uVar13) {
    uVar15 = ((iVar43 + uVar47 + 1) * uVar13 - uVar33) + 6;
    do {
      if (((longlong)uVar22 < (longlong)uVar37) && ((int)uVar46 <= (int)uVar17)) {
        lVar1 = (ulonglong)uVar15 * 3;
        *(char *)((longlong)_Dst + lVar1) = (char)(int)((fVar53 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar1 + 0x11) = (char)(int)((fVar5 + fVar4) * fVar54);
        *(char *)((longlong)param_1 + lVar1 + 0x12) = (char)(int)((fVar55 + fVar4) * fVar54);
        uVar38 = uVar37;
        if (0x1ffff < uVar28) goto LAB_180463f49;
        bVar3 = (byte)uVar15 & 0x3f;
        _Dst_00[uVar15 >> 6] =
             _Dst_00[uVar15 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      uVar22 = uVar22 + 1;
      uVar28 = uVar28 + uVar13;
      uVar15 = uVar15 + uVar13;
    } while (uVar44 != uVar22);
  }
  local_d8 = (ulonglong)(param_2 + 5);
  lVar1 = uVar27 + 6;
  lVar2 = uVar27 + 7;
  local_100 = uVar26 + 7;
  iVar50 = (int)lVar2 * iVar29;
  uVar45 = (ulonglong)(((int)local_100 + iVar50) * uVar13);
  local_120 = uVar45 * 3;
  lVar52 = (longlong)param_1 + 0x12;
  local_148 = (ulonglong)((iVar29 * iVar14 + uVar20 + 7) * uVar13);
  uVar22 = (ulonglong)((iVar50 + uVar20 + 6) * uVar13);
  lVar6 = uVar22 * 3;
  uVar44 = (ulonglong)((iVar29 * iVar14 + uVar20 + 6) * uVar13);
  lVar7 = uVar44 * 3;
  lVar19 = 0;
  do {
    if (lVar19 < lVar18) {
      if ((longlong)(uVar26 | 6) < (longlong)uVar37) {
        if (lVar1 < lVar39) {
          uVar25 = uVar44 + lVar19;
          *(undefined2 *)(lVar52 + -2 + lVar7) = 0x101;
          *(undefined1 *)(lVar52 + lVar7) = 1;
          uVar38 = uVar37;
          if (0x1ffff < uVar25) goto LAB_180463f49;
          bVar3 = (byte)uVar25 & 0x3f;
          _Dst_00[uVar25 >> 6] =
               _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (lVar2 < lVar39) {
          uVar25 = uVar22 + lVar19;
          *(undefined2 *)(lVar52 + -2 + lVar6) = 0x101;
          *(undefined1 *)(lVar52 + lVar6) = 1;
          uVar38 = uVar37;
          if (0x1ffff < uVar25) goto LAB_180463f49;
          bVar3 = (byte)uVar25 & 0x3f;
          _Dst_00[uVar25 >> 6] =
               _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
      if ((longlong)local_100 < (longlong)uVar37) {
        if (lVar1 < lVar39) {
          uVar25 = local_148 + lVar19;
          *(undefined2 *)(lVar52 + -2 + local_148 * 3) = 0x101;
          *(undefined1 *)(lVar52 + local_148 * 3) = 1;
          uVar38 = uVar37;
          if (0x1ffff < uVar25) goto LAB_180463f49;
          bVar3 = (byte)uVar25 & 0x3f;
          _Dst_00[uVar25 >> 6] =
               _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (lVar2 < lVar39) {
          uVar25 = uVar45 + lVar19;
          *(undefined2 *)(lVar52 + -2 + local_120) = 0x101;
          *(undefined1 *)(lVar52 + local_120) = 1;
          uVar38 = uVar37;
          if (0x1ffff < uVar25) goto LAB_180463f49;
          bVar3 = (byte)uVar25 & 0x3f;
          _Dst_00[uVar25 >> 6] =
               _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
    }
    lVar19 = lVar19 + 1;
    lVar52 = lVar52 + 3;
  } while (lVar19 != 8);
  local_138 = (ulonglong)(uVar20 + 7);
  iVar50 = (uVar21 + 5) * iVar29;
  local_120 = (ulonglong)((iVar50 + uVar20 + 7) * uVar13);
  iVar43 = (uVar21 + 7) * iVar29;
  uVar45 = (ulonglong)((iVar43 + uVar20 + 7) * uVar13);
  local_148 = uVar27 + 8;
  uVar22 = (ulonglong)(((uVar21 | 8) * iVar29 + uVar20 + 7) * uVar13);
  lVar6 = uVar22 * 3;
  lVar52 = (longlong)param_1 + 0x15;
  lVar7 = uVar45 * 3;
  uVar44 = (ulonglong)((iVar29 * iVar14 + uVar20 + 7) * uVar13);
  lVar19 = uVar44 * 3;
  lVar49 = 1;
  do {
    if (lVar49 < lVar18 && (int)(uVar20 + 7) < iVar29) {
      if ((longlong)(uVar27 + 5) < lVar39) {
        uVar25 = local_120 + lVar49;
        *(undefined2 *)(lVar52 + -2 + local_120 * 3) = 0x101;
        *(undefined1 *)(lVar52 + local_120 * 3) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar25) goto LAB_180463f49;
        bVar3 = (byte)uVar25 & 0x3f;
        _Dst_00[uVar25 >> 6] =
             _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      if (lVar1 < lVar39) {
        uVar25 = uVar44 + lVar49;
        *(undefined2 *)(lVar52 + -2 + lVar19) = 0x101;
        *(undefined1 *)(lVar52 + lVar19) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar25) goto LAB_180463f49;
        bVar3 = (byte)uVar25 & 0x3f;
        _Dst_00[uVar25 >> 6] =
             _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      if (lVar2 < lVar39) {
        uVar25 = uVar45 + lVar49;
        *(undefined2 *)(lVar52 + -2 + lVar7) = 0x101;
        *(undefined1 *)(lVar52 + lVar7) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar25) goto LAB_180463f49;
        bVar3 = (byte)uVar25 & 0x3f;
        _Dst_00[uVar25 >> 6] =
             _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      if ((longlong)local_148 < lVar39) {
        uVar25 = uVar22 + lVar49;
        *(undefined2 *)(lVar52 + -2 + lVar6) = 0x101;
        *(undefined1 *)(lVar52 + lVar6) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar25) goto LAB_180463f49;
        bVar3 = (byte)uVar25 & 0x3f;
        _Dst_00[uVar25 >> 6] =
             _Dst_00[uVar25 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
    lVar49 = lVar49 + 1;
    lVar52 = lVar52 + 3;
  } while (lVar49 != 7);
  uVar44 = (ulonglong)((iVar50 + uVar20 + 8) * uVar13);
  uVar22 = (ulonglong)((iVar43 + uVar20 + 8) * uVar13);
  local_148 = uVar26 + 8;
  local_120 = (ulonglong)(uVar20 | 8);
  lVar6 = uVar22 * 3;
  lVar52 = (longlong)param_1 + 0x15;
  uVar26 = (ulonglong)((iVar29 * iVar14 + uVar20 + 8) * uVar13);
  lVar7 = uVar26 * 3;
  lVar19 = uVar44 * 3;
  lVar49 = 1;
  do {
    if (lVar49 < lVar18 && (int)(uVar20 | 8) < iVar29) {
      if ((longlong)(uVar27 + 5) < lVar39) {
        uVar45 = uVar44 + lVar49;
        *(undefined2 *)(lVar52 + -2 + lVar19) = 0x101;
        *(undefined1 *)(lVar52 + lVar19) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar45) goto LAB_180463f49;
        bVar3 = (byte)uVar45 & 0x3f;
        _Dst_00[uVar45 >> 6] =
             _Dst_00[uVar45 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      if (lVar1 < lVar39) {
        uVar45 = uVar26 + lVar49;
        *(undefined2 *)(lVar52 + -2 + lVar7) = 0x101;
        *(undefined1 *)(lVar52 + lVar7) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar45) goto LAB_180463f49;
        bVar3 = (byte)uVar45 & 0x3f;
        _Dst_00[uVar45 >> 6] =
             _Dst_00[uVar45 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      if (lVar2 < lVar39) {
        uVar45 = uVar22 + lVar49;
        *(undefined2 *)(lVar52 + -2 + lVar6) = 0x101;
        *(undefined1 *)(lVar52 + lVar6) = 1;
        uVar38 = uVar37;
        if (0x1ffff < (uint)uVar45) goto LAB_180463f49;
        bVar3 = (byte)uVar45 & 0x3f;
        _Dst_00[uVar45 >> 6] =
             _Dst_00[uVar45 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
    }
    lVar49 = lVar49 + 1;
    lVar52 = lVar52 + 3;
  } while (lVar49 != 7);
  do {
    uVar13 = ((uint)(local_d8 >> 0x10) ^ (uint)local_d8 ^ 0x3d) * 9;
    uVar13 = (uVar13 >> 4 ^ uVar13) * 0x27d4eb2d;
    uVar13 = (uVar13 >> 0xf ^ uVar13) & 1;
    iVar29 = 2 - uVar13;
    uVar17 = (uint)uVar36;
    iVar50 = (int)uVar37;
    iVar43 = (int)lVar39;
    uVar38 = uVar37;
    if (((iVar29 < (int)uVar17) && ((int)local_120 < iVar50)) && (iVar14 < iVar43)) {
      uVar28 = (iVar50 * iVar14 + (int)local_120) * uVar17 + iVar29;
      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar28 * 3) = 0x7f7f;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar28 * 3 + 0x12) = 0x7f;
      if (uVar28 < 0x20000) {
        bVar3 = (byte)uVar28 & 0x3f;
        _Dst_00[uVar28 >> 6] =
             _Dst_00[uVar28 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        goto LAB_180463fe8;
      }
    }
    else {
LAB_180463fe8:
      iVar29 = uVar13 + 5;
      if (((iVar29 < (int)uVar17) && ((int)local_120 < iVar50)) && (iVar14 < iVar43)) {
        uVar13 = (iVar14 * iVar50 + (int)local_120) * uVar17 + iVar29;
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar13 * 3) = 0x7f7f;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 0x7f;
        if (0x1ffff < uVar13) goto LAB_180463f49;
        bVar3 = (byte)uVar13 & 0x3f;
        _Dst_00[uVar13 >> 6] =
             _Dst_00[uVar13 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
      }
      iVar29 = (int)local_100;
      if ((int)uVar17 < 2) {
LAB_180464105:
        bVar12 = false;
        bVar8 = false;
        bVar9 = false;
LAB_180464115:
        bVar10 = false;
      }
      else {
        iVar48 = (uVar20 + iVar50 * 4 + 7) * uVar17;
        uVar40 = (undefined1)(int)((DAT_1804fe5a0 * *param_3 + DAT_1804fe5a0) * fVar54);
        uVar35 = (undefined1)(int)((DAT_1804fe5a0 * param_3[1] + DAT_1804fe5a0) * fVar54);
        uVar32 = (undefined1)(int)((DAT_1804fe5a0 * param_3[2] + DAT_1804fe5a0) * fVar54);
        if (4 < iVar43 && (int)local_138 < iVar50) {
          uVar26 = (ulonglong)((iVar29 + iVar50 * 4) * uVar17) + 1;
          lVar18 = uVar26 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (iVar48 - 0x1ffffU < 0xfffe0000) goto LAB_180463f49;
          bVar3 = (byte)uVar26 & 0x3f;
          _Dst_00[uVar26 >> 6] =
               _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (uVar17 == 2) goto LAB_180464105;
        if (4 < iVar43 && (int)local_138 < iVar50) {
          uVar26 = (ulonglong)((iVar29 + iVar50 * 4) * uVar17) + 2;
          lVar18 = uVar26 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (iVar48 - 0x1fffeU < 0xfffe0000) goto LAB_180463f49;
          bVar3 = (byte)uVar26 & 0x3f;
          _Dst_00[uVar26 >> 6] =
               _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (uVar17 < 4) {
LAB_180464670:
          bVar10 = false;
          bVar8 = false;
        }
        else {
          if (4 < iVar43 && (int)local_138 < iVar50) {
            uVar26 = (ulonglong)((iVar29 + iVar50 * 4) * uVar17) + 3;
            lVar18 = uVar26 * 3;
            *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
            if (iVar48 - 0x1fffdU < 0xfffe0000) goto LAB_180463f49;
            bVar3 = (byte)uVar26 & 0x3f;
            _Dst_00[uVar26 >> 6] =
                 _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
          if (uVar17 == 4) goto LAB_180464670;
          if (4 < iVar43 && (int)local_138 < iVar50) {
            uVar26 = (ulonglong)((iVar29 + iVar50 * 4) * uVar17) + 4;
            lVar18 = uVar26 * 3;
            *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
            if (iVar48 - 0x1fffcU < 0xfffe0000) goto LAB_180463f49;
            bVar3 = (byte)uVar26 & 0x3f;
            _Dst_00[uVar26 >> 6] =
                 _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          }
          if (uVar17 < 6) {
            bVar8 = true;
            bVar10 = false;
          }
          else {
            if (4 < iVar43 && (int)local_138 < iVar50) {
              uVar26 = (ulonglong)((iVar29 + iVar50 * 4) * uVar17) + 5;
              lVar18 = uVar26 * 3;
              *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
              if (iVar48 - 0x1fffbU < 0xfffe0000) goto LAB_180463f49;
              bVar3 = (byte)uVar26 & 0x3f;
              _Dst_00[uVar26 >> 6] =
                   _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
            bVar10 = true;
            if ((uVar17 != 6) && (4 < iVar43 && (int)local_138 < iVar50)) {
              uVar26 = (ulonglong)((iVar29 + iVar50 * 4) * uVar17) + 6;
              lVar18 = uVar26 * 3;
              *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
              if (iVar48 - 0x1fffaU < 0xfffe0000) goto LAB_180463f49;
              bVar3 = (byte)uVar26 & 0x3f;
              _Dst_00[uVar26 >> 6] =
                   _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
            bVar8 = true;
          }
        }
        iVar48 = (uVar20 + iVar50 * 4 + 8) * uVar17;
        if (iVar43 < 5 || iVar50 <= (int)local_120) {
          if (3 < uVar17) goto LAB_18046477c;
LAB_1804646fb:
          bVar9 = false;
        }
        else {
          uVar26 = (ulonglong)(((int)local_148 + iVar50 * 4) * uVar17) + 2;
          lVar18 = uVar26 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (iVar48 - 0x1fffeU < 0xfffe0000) goto LAB_180463f49;
          bVar3 = (byte)uVar26 & 0x3f;
          _Dst_00[uVar26 >> 6] =
               _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
          if (uVar17 < 4) goto LAB_1804646fb;
LAB_18046477c:
          bVar9 = true;
          if (4 < iVar43 && (int)local_120 < iVar50) {
            uVar26 = (ulonglong)(((int)local_148 + iVar50 * 4) * uVar17) + 3;
            lVar18 = uVar26 * 3;
            *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
            *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
            *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
            if (iVar48 - 0x1fffdU < 0xfffe0000) goto LAB_180463f49;
            bVar3 = (byte)uVar26 & 0x3f;
            _Dst_00[uVar26 >> 6] =
                 _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            bVar9 = true;
          }
        }
        if (!bVar8) {
          bVar12 = false;
LAB_18046486f:
          if (bVar10) {
LAB_18046487b:
            bVar8 = true;
            if (4 < iVar43 && (int)local_120 < iVar50) {
              uVar26 = (ulonglong)(((int)local_148 + iVar50 * 4) * uVar17) + 5;
              lVar18 = uVar26 * 3;
              *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
              *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
              *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
              if (iVar48 - 0x1fffbU < 0xfffe0000) goto LAB_180463f49;
              bVar3 = (byte)uVar26 & 0x3f;
              _Dst_00[uVar26 >> 6] =
                   _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
            }
            bVar10 = true;
            goto LAB_180464118;
          }
          bVar8 = true;
          goto LAB_180464115;
        }
        bVar12 = true;
        if (iVar43 < 5 || iVar50 <= (int)local_120) goto LAB_18046486f;
        uVar26 = (ulonglong)(((int)local_148 + iVar50 * 4) * uVar17) + 4;
        lVar18 = uVar26 * 3;
        *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
        *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
        *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
        if (iVar48 - 0x1fffcU < 0xfffe0000) goto LAB_180463f49;
        bVar3 = (byte)uVar26 & 0x3f;
        _Dst_00[uVar26 >> 6] =
             _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        if (bVar10) {
          bVar12 = true;
          goto LAB_18046487b;
        }
        bVar12 = true;
        bVar10 = false;
        bVar8 = true;
      }
LAB_180464118:
      uVar13 = iVar50 * 3;
      uVar26 = (ulonglong)uVar13;
      iVar48 = (uVar20 + uVar13 + 7) * uVar17;
      uVar40 = (undefined1)(int)((fVar54 * *param_3 + DAT_1804fe5d4) * fVar54);
      uVar35 = (undefined1)(int)((fVar54 * param_3[1] + DAT_1804fe5d4) * fVar54);
      uVar32 = (undefined1)(int)((fVar54 * param_3[2] + DAT_1804fe5d4) * fVar54);
      if (bVar8) {
        if (3 < iVar43 && (longlong)local_100 < (longlong)uVar37) {
          uVar27 = (ulonglong)((uVar13 + iVar29) * uVar17) + 2;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 2U) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (3 < iVar43 && (longlong)local_148 < (longlong)uVar37) {
          uVar27 = (ulonglong)(((int)local_148 + uVar13) * uVar17) + 2;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 2U + uVar17) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
      if (bVar9) {
        if (3 < iVar43 && (longlong)local_100 < (longlong)uVar37) {
          uVar27 = (ulonglong)((uVar13 + iVar29) * uVar17) + 3;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 3U) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (3 < iVar43 && (longlong)local_148 < (longlong)uVar37) {
          uVar27 = (ulonglong)(((int)local_148 + uVar13) * uVar17) + 3;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 3U + uVar17) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
      if (bVar12) {
        if (3 < iVar43 && (longlong)local_100 < (longlong)uVar37) {
          uVar27 = (ulonglong)((uVar13 + iVar29) * uVar17) + 4;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 4U) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (3 < iVar43 && (longlong)local_148 < (longlong)uVar37) {
          uVar27 = (ulonglong)(((int)local_148 + uVar13) * uVar17) + 4;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 4U + uVar17) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
      if (bVar10) {
        if (3 < iVar43 && (longlong)local_100 < (longlong)uVar37) {
          uVar27 = (ulonglong)((iVar29 + uVar13) * uVar17) + 5;
          lVar18 = uVar27 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 5U) goto LAB_180463f49;
          bVar3 = (byte)uVar27 & 0x3f;
          _Dst_00[uVar27 >> 6] =
               _Dst_00[uVar27 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
        if (3 < iVar43 && (longlong)local_148 < (longlong)uVar37) {
          uVar26 = (ulonglong)((uVar13 + (int)local_148) * uVar17) + 5;
          lVar18 = uVar26 * 3;
          *(undefined1 *)((longlong)_Dst + lVar18) = uVar40;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x11) = uVar35;
          *(undefined1 *)((longlong)param_1 + lVar18 + 0x12) = uVar32;
          if (0x1ffff < iVar48 + 5U + uVar17) goto LAB_180463f49;
          bVar3 = (byte)uVar26 & 0x3f;
          _Dst_00[uVar26 >> 6] =
               _Dst_00[uVar26 >> 6] & (-2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3);
        }
      }
      if ((local_13c != '\0') && (2 < iVar43 && (int)local_138 < iVar50)) {
        uVar28 = ((int)local_138 + iVar50 * 2) * uVar17;
        uVar13 = uVar28 + 2;
        *(undefined2 *)((longlong)_Dst + (ulonglong)uVar13 * 3) = 0x101;
        *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
        if (0x1fffd < uVar28) goto LAB_180463f49;
        bVar3 = (byte)uVar13 & 0x3f;
        uVar26 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
        _Dst_00[uVar13 >> 6] = _Dst_00[uVar13 >> 6] & uVar26;
      }
      if ((local_12c == '\0') || (iVar43 < 3 || iVar50 <= (int)local_138)) goto LAB_180464569;
      uVar17 = ((int)local_138 + iVar50 * 2) * uVar17;
      uVar13 = uVar17 + 5;
      *(undefined2 *)((longlong)_Dst + (ulonglong)uVar13 * 3) = 0x101;
      *(undefined1 *)((longlong)param_1 + (ulonglong)uVar13 * 3 + 0x12) = 1;
      if (uVar17 < 0x1fffb) {
        bVar3 = (byte)uVar13 & 0x3f;
        uVar26 = -2L << bVar3 | 0xfffffffffffffffeU >> 0x40 - bVar3;
        _Dst_00[uVar13 >> 6] = _Dst_00[uVar13 >> 6] & uVar26;
LAB_180464569:
        FUN_1803a62b0(param_1,CONCAT71((int7)(uVar26 >> 8),1));
        return;
      }
    }
LAB_180463f49:
    fVar54 = (float)FUN_18013ae60();
    uVar37 = uVar38;
  } while( true );
}
