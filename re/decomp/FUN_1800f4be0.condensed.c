// FUN_1800f4be0 @ 1800f4be0 size 3569
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800f4be0(longlong param_1,ulonglong param_2,ulonglong param_3,longlong param_4)

{
  int iVar1;
  uint *puVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined *puVar24;
  ulonglong uVar25;
  undefined *puVar26;
  ulonglong uVar27;
  undefined *puVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined4 uVar38;
  char cVar39;
  undefined4 local_1e0;
  undefined8 local_1dc;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined8 local_1cc;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
  ulonglong local_1a0;
  ulonglong local_198;
  ulonglong local_190;
  longlong local_188;
  ulonglong local_180;
  uint local_178;
  int local_174;
  int local_170;
  int local_16c;
  int local_168;
  undefined4 local_15c;
  undefined8 local_148;
  undefined4 local_140;
  char local_96;
  char local_95;
  
  uVar8 = (uint)param_2;
  uVar31 = uVar8 * 2 & 0xffffffe;
  uVar19 = (uint)param_3;
  uVar10 = uVar19 * 2 & 0xffffffe;
  uVar22 = uVar31 - 1;
  if (uVar31 == 0) {
    uVar22 = 0;
  }
  uVar14 = uVar31 + 2;
  if (uVar22 <= uVar14) {
    uVar17 = uVar10 - 1;
    if (uVar10 == 0) {
      uVar17 = 0;
    }
    if (uVar17 <= uVar10 + 2) {
      iVar15 = (uVar10 != 0) + 3;
      iVar21 = iVar15;
      uVar20 = uVar17;
      local_188 = param_4;
      do {
        puVar26 = &DAT_180587398;
        if (*(uint *)(param_4 + 0x360) <= uVar22) {
          puVar26 = &DAT_180587398;
          if (((*(uint *)(param_4 + 0x364) <= uVar20) &&
              (puVar26 = &DAT_180587398, uVar22 <= *(int *)(param_4 + 0x368) - 1U)) &&
             (puVar26 = &DAT_180587398, uVar20 <= *(int *)(param_4 + 0x36c) - 1U)) {
            puVar26 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar22 - *(uint *)(param_4 + 0x360)) +
                      (ulonglong)(uVar20 - *(uint *)(param_4 + 0x364)) * 6) * 0x18);
          }
        }
        if (puVar26[0xf] == ' ') {
          FUN_18010ed80(&local_178,param_4,uVar22,uVar20);
          cVar9 = local_95;
          iVar1 = local_174;
          uVar11 = local_178;
          local_1e0 = 0;
          local_1d4 = local_140;
          local_1dc = local_148;
          local_1d0 = 0;
          local_1c4 = local_140;
          local_1cc = local_148;
          local_1c0 = 5;
          local_1bc = local_15c;
          local_1b8 = 6;
          local_1b0 = 0;
          iVar5 = local_174 + -2;
          iVar6 = local_178 - 2;
          cVar39 = local_96;
          FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar6,iVar5,
                        local_170 + -2,4,4,4);
          FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,uVar11 - 1,
                        iVar1 + -1,local_170 + 2,2,2,local_168 + -4);
          FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar6,iVar5,
                        local_170 + local_168 + -2,4,4,2);
          iVar6 = local_16c;
          iVar5 = local_174;
          uVar11 = local_178;
          if (cVar39 != ' ') {
            iVar1 = local_174 + -2;
            iVar30 = local_16c + local_178 + -2;
            FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar30,iVar1,
                          local_170 + -2,4,4,4);
            FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,
                          iVar6 + uVar11 + -1,iVar5 + -1,local_170 + 2,2,2,local_168 + -4);
            FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar30,iVar1,
                          local_170 + local_168 + -2,4,4,2);
          }
          iVar6 = local_16c;
          iVar5 = local_174;
          uVar11 = local_178;
          param_4 = local_188;
          if (cVar9 != ' ') {
            iVar30 = local_16c + local_174 + -2;
            iVar1 = local_178 - 2;
            FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar1,iVar30,
                          local_170 + -2,4,4,4);
            FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,uVar11 - 1,
                          iVar6 + iVar5 + -1,local_170 + 2,2,2,local_168 + -4);
            FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar1,iVar30,
                          local_170 + local_168 + -2,4,4,2);
            iVar6 = local_16c;
            iVar5 = local_174;
            uVar11 = local_178;
            param_4 = local_188;
            if (cVar39 != ' ') {
              iVar30 = local_174 + local_16c + -2;
              iVar1 = (local_178 - 2) + local_16c;
              FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar1,
                            iVar30,local_170 + -2,4,4,4,iVar30);
              FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,
                            (uVar11 - 1) + iVar6,iVar5 + iVar6 + -1,local_170 + 2,2,2,local_168 + -4
                           );
              FUN_180110440(param_1,param_2 & 0xffffffff,param_3 & 0xffffffff,&local_1e0,iVar1,
                            iVar30,local_170 + local_168 + -2,4,4,2);
              param_4 = local_188;
            }
          }
        }
        iVar21 = iVar21 + -1;
        uVar20 = uVar20 + 1;
      } while ((iVar21 != 0) ||
              (bVar33 = uVar22 != uVar14, iVar21 = iVar15, uVar20 = uVar17, uVar22 = uVar22 + 1,
              bVar33));
    }
  }
  uVar22 = uVar19 * 0x20;
  local_180 = (ulonglong)(uVar8 * 0x20 + 0x20);
  local_190 = param_2 << 0x25;
  local_198 = param_3 << 0x25;
  local_1a0 = local_180 << 0x20;
  local_1a8 = (ulonglong)(uVar22 + 0x20) << 0x20;
  uVar19 = (uVar8 & 0x7ffffff) * 0x2caccf62 + (uVar19 & 0x7ffffff) * 0x4fa9d65e;
  fVar34 = DAT_180501e60;
  fVar35 = DAT_1804fede4;
  uVar36 = _DAT_180501da0;
  uVar37 = _UNK_180501da8;
  do {
    uVar11 = uVar31 - 1;
    uVar12 = uVar31 + 1;
    iVar21 = 0;
    uVar20 = uVar19;
    uVar17 = uVar22;
    do {
      uVar13 = uVar10 + iVar21;
      uVar29 = *(uint *)(param_4 + 0x360);
      puVar26 = &DAT_180587398;
      if (uVar29 <= uVar31) {
        puVar26 = &DAT_180587398;
        if (((*(uint *)(param_4 + 0x364) <= uVar13) &&
            (puVar26 = &DAT_180587398, uVar31 <= *(int *)(param_4 + 0x368) - 1U)) &&
           (puVar26 = &DAT_180587398, uVar13 <= *(int *)(param_4 + 0x36c) - 1U)) {
          puVar26 = (undefined *)
                    (param_4 +
                    ((ulonglong)(uVar31 - uVar29) +
                    (ulonglong)(uVar13 - *(uint *)(param_4 + 0x364)) * 6) * 0x18);
        }
      }
      if (puVar26[0xf] == ' ') {
        puVar26 = &DAT_180587398;
        if (uVar29 <= uVar11) {
          puVar26 = &DAT_180587398;
          if (((*(uint *)(param_4 + 0x364) <= uVar13) &&
              (puVar26 = &DAT_180587398, uVar11 <= *(int *)(param_4 + 0x368) - 1U)) &&
             (puVar26 = &DAT_180587398, uVar13 <= *(int *)(param_4 + 0x36c) - 1U)) {
            puVar26 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar11 - uVar29) +
                      (ulonglong)(uVar13 - *(uint *)(param_4 + 0x364)) * 6) * 0x18);
          }
        }
        puVar24 = &DAT_180587398;
        if (uVar29 <= uVar12) {
          puVar24 = &DAT_180587398;
          if (((*(uint *)(param_4 + 0x364) <= uVar13) &&
              (puVar24 = &DAT_180587398, uVar31 < *(int *)(param_4 + 0x368) - 1U)) &&
             (puVar24 = &DAT_180587398, uVar13 <= *(int *)(param_4 + 0x36c) - 1U)) {
            puVar24 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar12 - uVar29) +
                      (ulonglong)(uVar13 - *(uint *)(param_4 + 0x364)) * 6) * 0x18);
          }
        }
        cVar9 = DAT_1805873a7;
        if (uVar31 < uVar29) {
LAB_1800f4ef0:
          puVar28 = &DAT_180587398;
        }
        else {
          uVar32 = (uVar10 - 1) + iVar21;
          uVar23 = *(uint *)(param_4 + 0x364);
          puVar28 = &DAT_180587398;
          if (((uVar23 <= uVar32) &&
              (puVar28 = &DAT_180587398, uVar31 <= *(int *)(param_4 + 0x368) - 1U)) &&
             (puVar28 = &DAT_180587398, uVar32 <= *(int *)(param_4 + 0x36c) - 1U)) {
            puVar28 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar31 - uVar29) + (ulonglong)(uVar32 - uVar23) * 6) * 0x18);
          }
          cVar9 = puVar28[0xf];
          if (uVar10 + iVar21 + 1 < uVar23) {
LAB_1800f4f7d:
            puVar28 = &DAT_180587398;
          }
          else {
            if (*(int *)(param_4 + 0x368) - 1U < uVar31) goto LAB_1800f4ef0;
            if (*(int *)(param_4 + 0x36c) - 1U <= uVar13) goto LAB_1800f4f7d;
            puVar28 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar31 - uVar29) + (ulonglong)((uVar13 - uVar23) + 1) * 6) * 0x18
                      );
          }
        }
        cVar39 = puVar24[0xf];
        cVar4 = puVar28[0xf];
        if ((((puVar26[0xf] == ' ') && (cVar39 == ' ')) && (cVar9 == ' ')) && (cVar4 == ' ')) {
          uVar23 = (uVar20 >> 0xd ^ uVar20) * 0x4bf19f61;
          uVar23 = uVar23 >> 0x10 ^ uVar23;
        }
        else {
          if (((puVar26[0xf] == ' ') == (cVar39 == ' ')) || ((cVar9 == ' ') == (cVar4 == ' ')))
          goto LAB_1800f4db5;
          uVar23 = (uint)(cVar4 != ' ') + (uint)(cVar39 != ' ') * 2;
        }
        puVar26 = &DAT_180587398;
        if (uVar29 <= uVar31) {
          puVar26 = &DAT_180587398;
          if (((*(uint *)(param_4 + 0x364) <= uVar13) &&
              (puVar26 = &DAT_180587398, uVar31 <= *(int *)(param_4 + 0x368) - 1U)) &&
             (puVar26 = &DAT_180587398, uVar13 <= *(int *)(param_4 + 0x36c) - 1U)) {
            puVar26 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar31 - uVar29) +
                      (ulonglong)(uVar13 - *(uint *)(param_4 + 0x364)) * 6) * 0x18);
          }
        }
        puVar24 = &DAT_180587398;
        if (uVar29 <= uVar31) {
          puVar24 = &DAT_180587398;
          if (((*(uint *)(param_4 + 0x364) <= uVar13) &&
              (puVar24 = &DAT_180587398, uVar31 <= *(int *)(param_4 + 0x368) - 1U)) &&
             (puVar24 = &DAT_180587398, uVar13 <= *(int *)(param_4 + 0x36c) - 1U)) {
            puVar24 = (undefined *)
                      (param_4 +
                      ((ulonglong)(uVar31 - uVar29) +
                      (ulonglong)(uVar13 - *(uint *)(param_4 + 0x364)) * 6) * 0x18);
          }
        }
        uVar25 = (ulonglong)(uVar23 + (byte)puVar26[0x16] & 3);
        uVar29 = *(int *)(&DAT_180500eb0 + uVar25 * 0x14) + uVar31 * 0x10;
        if (uVar8 * 0x20 <= uVar29) {
          iVar15 = *(int *)(&DAT_180500eb4 + uVar25 * 0x14);
          uVar13 = uVar17 + iVar15;
          if (((uVar13 < uVar22 + 0x20) && (uVar29 < (uint)local_180)) && (uVar22 <= uVar13)) {
            uVar23 = *(ushort *)(puVar24 + 2) + 6;
            puVar2 = (uint *)(((ulonglong)(uVar13 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                              *(longlong *)(param_1 + 0xb8) * 0x90d20 + 0x18 +
                             ((ulonglong)(uVar29 >> 5) % (ulonglong)*(uint *)(param_1 + 4)) *
                             0x90d20 + *(longlong *)(param_1 + 0xb0));
            if ((*puVar2 <= uVar23) && (uVar23 - *puVar2 < (uint)(*(int *)(param_1 + 8) << 5))) {
              iVar5 = *(int *)(&DAT_180500eb8 + uVar25 * 0x14);
              iVar6 = *(int *)(&DAT_180500ebc + uVar25 * 0x14);
              uVar38 = *(undefined4 *)(&DAT_180500ec0 + uVar25 * 0x14);
              FUN_1800e0420(param_1,&local_178,uVar29,uVar13,uVar23);
              if (((0x14 < local_178 >> 0x18) ||
                  ((0x100403U >> (local_178 >> 0x18 & 0x1f) & 1) == 0)) &&
                 ((((cVar9 = FUN_180109c60(param_1,param_2,param_3,iVar5 + uVar29,
                                           iVar15 + iVar6 + uVar17,uVar23), cVar9 != '\0' &&
                    (uVar25 = (longlong)((float)iVar5 * fVar34 * fVar35) +
                              ((ulonglong)uVar29 << 0x20 | 0x80000000), local_190 <= uVar25)) &&
                   (uVar27 = (longlong)((float)iVar6 * fVar34 * fVar35) +
                             ((ulonglong)uVar13 << 0x20 | 0x80000000), local_198 <= uVar27)) &&
                  ((uVar25 < local_1a0 && (uVar27 < local_1a8)))))) {
                lVar18 = ((param_2 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) * 0x90d20 +
                         *(longlong *)(param_1 + 0xb0);
                lVar16 = ((param_3 & 0xffffffff) % (ulonglong)*(uint *)(param_1 + 4)) *
                         *(longlong *)(param_1 + 0xb8) * 0x90d20;
                uVar7 = *(ulonglong *)(lVar16 + 0x80048 + lVar18);
                if (uVar7 < 0x2000) {
                  lVar16 = lVar16 + lVar18;
                  *(ulonglong *)(lVar16 + 0x80048) = uVar7 + 1;
                  lVar18 = uVar7 * 0x40;
                  *(undefined2 *)(lVar16 + 0x48 + lVar18) = 0x53;
                  *(ulonglong *)(lVar16 + 0x50 + lVar18) = uVar25;
                  *(ulonglong *)(lVar16 + 0x58 + lVar18) = uVar27;
                  *(ulonglong *)(lVar16 + 0x60 + lVar18) = (ulonglong)uVar23 << 0x20;
                  *(undefined4 *)(lVar16 + 0x68 + lVar18) = 0x3d99999a;
                  *(undefined4 *)(lVar16 + 0x6c + lVar18) = uVar38;
                  puVar3 = (undefined8 *)(lVar16 + 0x70 + lVar18);
                  *puVar3 = uVar36;
                  puVar3[1] = uVar37;
                  *(undefined1 *)(lVar16 + 0x80 + lVar18) = 1;
                }
              }
            }
          }
        }
      }
LAB_1800f4db5:
      iVar21 = iVar21 + 1;
      uVar17 = uVar17 + 0x10;
      uVar20 = uVar20 + 0x27d4eb2f;
    } while (iVar21 != 2);
    uVar19 = uVar19 + 0x165667b1;
    uVar31 = uVar12;
    if (uVar12 == uVar14) {
      return;
    }
  } while( true );
}
