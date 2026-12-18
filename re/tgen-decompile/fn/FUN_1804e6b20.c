// FUN_1804e6b20 @ 1804e6b20 size 2200\n// from decomp-zone-column.txt\n=== (GhidraScript)  

INFO  DecompTargets.java> 

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */



ushort * FUN_1804e6b20(ushort *param_1,uint param_2,uint param_3,uint param_4,float param_5,

                      float param_6,uint *param_7)



{

  byte bVar1;

  int iVar2;

  ushort uVar3;

  uint uVar4;

  longlong lVar5;

  undefined1 uVar6;

  uint uVar7;

  float fVar8;

  double dVar9;

  undefined1 auVar10 [16];

  double dVar11;

  undefined1 auVar12 [16];

  undefined1 auVar13 [64];

  undefined1 auVar14 [64];

  undefined1 auVar15 [64];

  undefined1 auVar16 [64];

  

  *(undefined1 (*) [16])(param_1 + 0x14) = ZEXT416(DAT_1804fb290);

  *(undefined1 *)(param_1 + 0x1c) = 2;

  uVar3 = 0xb;

  if (param_6 <= DAT_1804fe518) {

    auVar13 = ZEXT864((ulonglong)((double)param_3 * DAT_1804ff050));

    dVar11 = (double)param_3 * DAT_1804ff050 + DAT_180534030;

    auVar14 = ZEXT864((ulonglong)((double)param_2 * DAT_1804ff050));

    dVar9 = (double)param_2 * DAT_1804ff050 + DAT_18052f1a8;

    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)

                    + 0x3c);

    auVar12._8_8_ = 0;

    auVar12._0_8_ = dVar11;

    auVar10._8_8_ = 0;

    auVar10._0_8_ = dVar9;

    if (param_5 <= DAT_1804fb6e8) {

      if (iVar2 < DAT_18059c578) {

        auVar15 = ZEXT1664(auVar12);

        auVar16 = ZEXT1664(auVar10);

        FUN_1804eec14(&DAT_18059c578);

        dVar9 = auVar16._0_8_;

        dVar11 = auVar15._0_8_;

        if (DAT_18059c578 == -1) {

          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);

          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);

          _DAT_18059c058 = _DAT_180533d08;

          uRam000000018059c060 = _UNK_180533d10;

          uRam000000018059c068 = _UNK_180533d18;

          uRam000000018059c070 = _UNK_180533d20;

          _DAT_18059c078 = _DAT_180533d28;

          uRam000000018059c080 = _UNK_180533d30;

          uRam000000018059c088 = _UNK_180533d38;

          uRam000000018059c090 = _UNK_180533d40;

          _DAT_18059c098 = _DAT_180533d48;

          uRam000000018059c0a0 = _UNK_180533d50;

          uRam000000018059c0a8 = _UNK_180533d58;

          uRam000000018059c0b0 = _UNK_180533d60;

          _DAT_18059c0b8 = _DAT_180533d68;

          uRam000000018059c0c0 = _UNK_180533d70;

          uRam000000018059c0c8 = _UNK_180533d78;

          uRam000000018059c0d0 = _UNK_180533d80;

          _DAT_18059c0d8 = _DAT_180533d88;

          uRam000000018059c0e0 = _UNK_180533d90;

          uRam000000018059c0e8 = _UNK_180533d98;

          uRam000000018059c0f0 = _UNK_180533da0;

          _DAT_18059c0f8 = _DAT_180533da8;

          uRam000000018059c100 = _UNK_180533db0;

          uRam000000018059c108 = _UNK_180533db8;

          uRam000000018059c110 = _UNK_180533dc0;

          _DAT_18059c118 = _DAT_180533dc8;

          uRam000000018059c120 = _UNK_180533dd0;

          uRam000000018059c128 = _UNK_180533dd8;

          uRam000000018059c130 = _UNK_180533de0;

          _DAT_18059c138 = _DAT_180533de8;

          uRam000000018059c140 = _UNK_180533df0;

          uRam000000018059c148 = _UNK_180533df8;

          uRam000000018059c150 = _UNK_180533e00;

          DAT_18059c558 = _DAT_1804ff020;

          DAT_18059c560 = _UNK_1804ff028;

          uRam000000018059c568 = _UNK_1804ff030;

          uRam000000018059c570 = _UNK_1804ff038;

          lVar5 = 0;

          do {

            bVar1 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

            (&DAT_18059c158)[lVar5] = bVar1;

            (&DAT_18059c358)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

            bVar1 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

            (&DAT_18059c159)[lVar5] = bVar1;

            (&DAT_18059c359)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

            lVar5 = lVar5 + 2;

          } while (lVar5 != 0x200);

          auVar13 = ZEXT1664(auVar13._0_16_);

          auVar14 = ZEXT1664(auVar14._0_16_);

          auVar15 = ZEXT1664(auVar15._0_16_);

          auVar16 = ZEXT1664(auVar16._0_16_);

          _Init_thread_footer(&DAT_18059c578);

          dVar11 = auVar15._0_8_;

          dVar9 = auVar16._0_8_;

        }

      }

      fVar8 = (float)FUN_1800e2850(&DAT_18059bb38,dVar9,dVar11);

      if (fVar8 <= DAT_1804fe69c) goto LAB_1804e6cd6;

      dVar11 = auVar13._0_8_ + DAT_180534038;

      dVar9 = auVar14._0_8_ + DAT_180534010;

      if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +

                  0x3c) < DAT_18059c578) {

        FUN_1804eec14(&DAT_18059c578);

        if (DAT_18059c578 == -1) {

          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);

          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);

          _DAT_18059c058 = _DAT_180533d08;

          uRam000000018059c060 = _UNK_180533d10;

          uRam000000018059c068 = _UNK_180533d18;

          uRam000000018059c070 = _UNK_180533d20;

          _DAT_18059c078 = _DAT_180533d28;

          uRam000000018059c080 = _UNK_180533d30;

          uRam000000018059c088 = _UNK_180533d38;

          uRam000000018059c090 = _UNK_180533d40;

          _DAT_18059c098 = _DAT_180533d48;

          uRam000000018059c0a0 = _UNK_180533d50;

          uRam000000018059c0a8 = _UNK_180533d58;

          uRam000000018059c0b0 = _UNK_180533d60;

          _DAT_18059c0b8 = _DAT_180533d68;

          uRam000000018059c0c0 = _UNK_180533d70;

          uRam000000018059c0c8 = _UNK_180533d78;

          uRam000000018059c0d0 = _UNK_180533d80;

          _DAT_18059c0d8 = _DAT_180533d88;

          uRam000000018059c0e0 = _UNK_180533d90;

          uRam000000018059c0e8 = _UNK_180533d98;

          uRam000000018059c0f0 = _UNK_180533da0;

          _DAT_18059c0f8 = _DAT_180533da8;

          uRam000000018059c100 = _UNK_180533db0;

          uRam000000018059c108 = _UNK_180533db8;

          uRam000000018059c110 = _UNK_180533dc0;

          _DAT_18059c118 = _DAT_180533dc8;

          uRam000000018059c120 = _UNK_180533dd0;

          uRam000000018059c128 = _UNK_180533dd8;

          uRam000000018059c130 = _UNK_180533de0;

          _DAT_18059c138 = _DAT_180533de8;

          uRam000000018059c140 = _UNK_180533df0;

          uRam000000018059c148 = _UNK_180533df8;

          uRam000000018059c150 = _UNK_180533e00;

          DAT_18059c558 = _DAT_1804ff020;

          DAT_18059c560 = _UNK_1804ff028;

          uRam000000018059c568 = _UNK_1804ff030;

          uRam000000018059c570 = _UNK_1804ff038;

          lVar5 = 0;

          do {

            bVar1 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

            (&DAT_18059c158)[lVar5] = bVar1;

            (&DAT_18059c358)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

            bVar1 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

            (&DAT_18059c159)[lVar5] = bVar1;

            (&DAT_18059c359)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

            lVar5 = lVar5 + 2;

          } while (lVar5 != 0x200);

          _Init_thread_footer(&DAT_18059c578);

        }

      }

      fVar8 = (float)FUN_1800e2850(&DAT_18059bb38,dVar9,dVar11);

      uVar3 = (ushort)(fVar8 <= 0.0);

    }

    else {

      if (iVar2 < DAT_18059c578) {

        auVar15 = ZEXT1664(auVar12);

        auVar16 = ZEXT1664(auVar10);

        FUN_1804eec14(&DAT_18059c578);

        dVar9 = auVar16._0_8_;

        dVar11 = auVar15._0_8_;

        if (DAT_18059c578 == -1) {

          memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);

          memcpy(&DAT_18059bc58,&DAT_180533908,0x400);

          _DAT_18059c058 = _DAT_180533d08;

          uRam000000018059c060 = _UNK_180533d10;

          uRam000000018059c068 = _UNK_180533d18;

          uRam000000018059c070 = _UNK_180533d20;

          _DAT_18059c078 = _DAT_180533d28;

          uRam000000018059c080 = _UNK_180533d30;

          uRam000000018059c088 = _UNK_180533d38;

          uRam000000018059c090 = _UNK_180533d40;

          _DAT_18059c098 = _DAT_180533d48;

          uRam000000018059c0a0 = _UNK_180533d50;

          uRam000000018059c0a8 = _UNK_180533d58;

          uRam000000018059c0b0 = _UNK_180533d60;

          _DAT_18059c0b8 = _DAT_180533d68;

          uRam000000018059c0c0 = _UNK_180533d70;

          uRam000000018059c0c8 = _UNK_180533d78;

          uRam000000018059c0d0 = _UNK_180533d80;

          _DAT_18059c0d8 = _DAT_180533d88;

          uRam000000018059c0e0 = _UNK_180533d90;

          uRam000000018059c0e8 = _UNK_180533d98;

          uRam000000018059c0f0 = _UNK_180533da0;

          _DAT_18059c0f8 = _DAT_180533da8;

          uRam000000018059c100 = _UNK_180533db0;

          uRam000000018059c108 = _UNK_180533db8;

          uRam000000018059c110 = _UNK_180533dc0;

          _DAT_18059c118 = _DAT_180533dc8;

          uRam000000018059c120 = _UNK_180533dd0;

          uRam000000018059c128 = _UNK_180533dd8;

          uRam000000018059c130 = _UNK_180533de0;

          _DAT_18059c138 = _DAT_180533de8;

          uRam000000018059c140 = _UNK_180533df0;

          uRam000000018059c148 = _UNK_180533df8;

          uRam000000018059c150 = _UNK_180533e00;

          DAT_18059c558 = _DAT_1804ff020;

          DAT_18059c560 = _UNK_1804ff028;

          uRam000000018059c568 = _UNK_1804ff030;

          uRam000000018059c570 = _UNK_1804ff038;

          lVar5 = 0;

          do {

            bVar1 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

            (&DAT_18059c158)[lVar5] = bVar1;

            (&DAT_18059c358)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

            bVar1 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

            (&DAT_18059c159)[lVar5] = bVar1;

            (&DAT_18059c359)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

            lVar5 = lVar5 + 2;

          } while (lVar5 != 0x200);

          auVar13 = ZEXT1664(auVar13._0_16_);

          auVar14 = ZEXT1664(auVar14._0_16_);

          auVar15 = ZEXT1664(auVar15._0_16_);

          auVar16 = ZEXT1664(auVar16._0_16_);

          _Init_thread_footer(&DAT_18059c578);

          dVar11 = auVar15._0_8_;

          dVar9 = auVar16._0_8_;

        }

      }

      fVar8 = (float)FUN_1800e2850(&DAT_18059bb38,dVar9,dVar11);

      if (DAT_1804fe69c < fVar8) {

        dVar11 = auVar13._0_8_ + DAT_180534038;

        dVar9 = auVar14._0_8_ + DAT_180534010;

        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)

                    + 0x3c) < DAT_18059c578) {

          FUN_1804eec14(&DAT_18059c578);

          if (DAT_18059c578 == -1) {

            memcpy(&DAT_18059bb38,&DAT_1805337e8,0x120);

            memcpy(&DAT_18059bc58,&DAT_180533908,0x400);

            _DAT_18059c058 = _DAT_180533d08;

            uRam000000018059c060 = _UNK_180533d10;

            uRam000000018059c068 = _UNK_180533d18;

            uRam000000018059c070 = _UNK_180533d20;

            _DAT_18059c078 = _DAT_180533d28;

            uRam000000018059c080 = _UNK_180533d30;

            uRam000000018059c088 = _UNK_180533d38;

            uRam000000018059c090 = _UNK_180533d40;

            _DAT_18059c098 = _DAT_180533d48;

            uRam000000018059c0a0 = _UNK_180533d50;

            uRam000000018059c0a8 = _UNK_180533d58;

            uRam000000018059c0b0 = _UNK_180533d60;

            _DAT_18059c0b8 = _DAT_180533d68;

            uRam000000018059c0c0 = _UNK_180533d70;

            uRam000000018059c0c8 = _UNK_180533d78;

            uRam000000018059c0d0 = _UNK_180533d80;

            _DAT_18059c0d8 = _DAT_180533d88;

            uRam000000018059c0e0 = _UNK_180533d90;

            uRam000000018059c0e8 = _UNK_180533d98;

            uRam000000018059c0f0 = _UNK_180533da0;

            _DAT_18059c0f8 = _DAT_180533da8;

            uRam000000018059c100 = _UNK_180533db0;

            uRam000000018059c108 = _UNK_180533db8;

            uRam000000018059c110 = _UNK_180533dc0;

            _DAT_18059c118 = _DAT_180533dc8;

            uRam000000018059c120 = _UNK_180533dd0;

            uRam000000018059c128 = _UNK_180533dd8;

            uRam000000018059c130 = _UNK_180533de0;

            _DAT_18059c138 = _DAT_180533de8;

            uRam000000018059c140 = _UNK_180533df0;

            uRam000000018059c148 = _UNK_180533df8;

            uRam000000018059c150 = _UNK_180533e00;

            DAT_18059c558 = _DAT_1804ff020;

            DAT_18059c560 = _UNK_1804ff028;

            uRam000000018059c568 = _UNK_1804ff030;

            uRam000000018059c570 = _UNK_1804ff038;

            lVar5 = 0;

            do {

              bVar1 = (&DAT_18059c058)[(uint)lVar5 & 0xfe];

              (&DAT_18059c158)[lVar5] = bVar1;

              (&DAT_18059c358)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

              bVar1 = (&DAT_18059c058)[(uint)lVar5 + 1 & 0xff];

              (&DAT_18059c159)[lVar5] = bVar1;

              (&DAT_18059c359)[lVar5] = bVar1 + (bVar1 / 3 & 0xfc) * -3;

              lVar5 = lVar5 + 2;

            } while (lVar5 != 0x200);

            _Init_thread_footer(&DAT_18059c578);

          }

        }

        fVar8 = (float)FUN_1800e2850(&DAT_18059bb38,dVar9,dVar11);

        uVar3 = 0.0 < fVar8 | 2;

        goto LAB_1804e6b81;

      }

LAB_1804e6cd6:

      uVar3 = FUN_1804e88b0(param_2,param_3);

    }

    *param_1 = uVar3;

    uVar6 = 0x82;

    if ((0xb < uVar3) || ((0x88fU >> (uVar3 & 0x1f) & 1) == 0)) goto LAB_1804e6cfe;

  }

  else {

LAB_1804e6b81:

    *param_1 = uVar3;

  }

  *(undefined1 *)(param_1 + 0x1c) = 6;

  uVar6 = 0x86;

LAB_1804e6cfe:

  uVar4 = *param_7;

  uVar7 = (uVar4 >> 0x10 ^ uVar4 ^ 0x3d) * 9;

  uVar7 = (uVar7 >> 4 ^ uVar7) * 0x27d4eb2d;

  uVar7 = uVar7 >> 0xf ^ uVar7;

  if ((uVar7 * -0x3d70a3d7 >> 2 | uVar7 * 0x40000000) < 0x28f5c29) {

    *(undefined1 *)(param_1 + 0x1c) = uVar6;

  }

  *param_7 = uVar4 + 2;

  uVar4 = (uVar4 + 1 >> 0x10 ^ uVar4 + 1 ^ 0x3d) * 9;

  uVar4 = (uVar4 >> 4 ^ uVar4) * 0x27d4eb2d;

  *(float *)(param_1 + 0x12) = (float)((uVar4 >> 0xf ^ uVar4) % 0x168);

  *(ulonglong *)(param_1 + 4) = (ulonglong)param_2 << 0x20 | 0x80000000;

  *(ulonglong *)(param_1 + 8) = (ulonglong)param_3 << 0x20 | 0x80000000;

  *(ulonglong *)(param_1 + 0xc) = (ulonglong)param_4 << 0x20;

  param_1[0x10] = 0x999a;

  param_1[0x11] = 0x3d99;

  return param_1;

}



 (GhidraScript)  

INFO  DecompTargets.java>
