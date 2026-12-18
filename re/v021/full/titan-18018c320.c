=== FUN_18018c320 @ 18018c320  (size 49795) === (GhidraScript)
// FUN_18018c320  (official binary, 49795 bytes of code)
// decompiled with DecompBig.java (simplification style: decompile)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00018018d00d) */
/* WARNING: Removing unreachable block (ram,0x00018018d013) */
/* WARNING: Removing unreachable block (ram,0x00018018d01c) */
/* WARNING: Removing unreachable block (ram,0x00018018d023) */
/* WARNING: Removing unreachable block (ram,0x00018018d000) */
/* WARNING: Removing unreachable block (ram,0x00018018d0c8) */
/* WARNING: Removing unreachable block (ram,0x00018018d0cb) */
/* WARNING: Removing unreachable block (ram,0x00018018cfeb) */
/* WARNING: Removing unreachable block (ram,0x00018018d143) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18018c320(longlong *param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [32];
  undefined1 auVar16 [32];
  undefined1 auVar17 [15];
  undefined1 auVar18 [32];
  undefined1 auVar19 [16];
  undefined1 auVar20 [32];
  undefined1 auVar21 [32];
  undefined1 auVar22 [16];
  undefined1 auVar23 [32];
  unkuint10 Var24;
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 uVar31;
  undefined2 uVar32;
  undefined2 uVar33;
  undefined2 uVar34;
  undefined2 uVar35;
  undefined2 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  short sVar41;
  undefined2 uVar42;
  undefined2 uVar43;
  undefined6 uVar44;
  char cVar45;
  undefined1 uVar46;
  u_short uVar47;
  u_long uVar48;
  int iVar49;
  int iVar50;
  uint uVar51;
  SOCKET SVar52;
  size_t sVar53;
  char *pcVar54;
  undefined8 uVar55;
  basic_ostream<char,std::char_traits<char>_> *pbVar56;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar57;
  undefined1 (*pauVar58) [16];
  ulonglong uVar59;
  longlong lVar60;
  longlong lVar61;
  undefined8 *puVar62;
  ulonglong uVar63;
  undefined6 uVar64;
  char cVar65;
  byte bVar66;
  byte bVar67;
  DWORD dwMilliseconds;
  void *pvVar68;
  undefined4 *puVar69;
  char *pcVar70;
  short *psVar71;
  char *pcVar72;
  void *pvVar73;
  longlong *plVar74;
  undefined1 *_Dst;
  char cVar75;
  ulonglong uVar76;
  longlong *plVar77;
  undefined2 uVar78;
  longlong lVar79;
  ulonglong uVar80;
  longlong lVar81;
  longlong lVar82;
  short sVar83;
  size_t sVar84;
  undefined1 (*_Buf) [16];
  longlong lVar85;
  bool bVar86;
  float fVar87;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  float fVar88;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  undefined1 auVar103 [64];
  undefined1 auVar104 [64];
  float fVar105;
  undefined1 in_ZMM7 [64];
  undefined1 in_ZMM9 [64];
  undefined1 auVar106 [64];
  undefined1 in_ZMM10 [64];
  undefined1 auVar107 [64];
  float fVar108;
  LPWSTR lpWideCharStr;
  uint *in_stack_fffffffffff99d28;
  undefined4 uVar109;
  byte bStack_66289;
  longlong lStack_66288;
  uint uStack_6627c;
  undefined1 auStack_66278 [2];
  undefined1 uStack_66276;
  undefined1 uStack_66275;
  int iStack_66274;
  undefined1 (*pauStack_66270) [16];
  undefined1 uStack_66265;
  int iStack_66264;
  uint uStack_66260;
  byte bStack_6625b;
  undefined1 uStack_6625a;
  undefined1 uStack_66259;
  undefined1 (*pauStack_66258) [16];
  longlong lStack_66250;
  char *pcStack_66248;
  undefined1 auStack_66240 [16];
  ulonglong uStack_66230;
  undefined1 (*pauStack_66228) [16];
  longlong lStack_66220;
  longlong lStack_66218;
  short *psStack_66210;
  longlong lStack_66208;
  longlong lStack_66200;
  undefined8 *puStack_661f8;
  char *pcStack_661f0;
  longlong lStack_661e8;
  undefined1 auStack_661e0 [32];
  void *pvStack_661a8;
  short *psStack_661a0;
  ulonglong uStack_66198;
  longlong lStack_66190;
  longlong lStack_66188;
  void *pvStack_66180;
  u_long uStack_66174;
  undefined1 auStack_66170 [16];
  sockaddr sStack_66160;
  undefined1 (*pauStack_66148) [16];
  undefined1 (*pauStack_66140) [16];
  undefined8 *puStack_66138;
  undefined1 (*pauStack_66130) [16];
  ulonglong uStack_66128;
  longlong *plStack_66120;
  longlong lStack_66118;
  longlong lStack_66110;
  ulonglong uStack_66108;
  longlong lStack_66100;
  longlong lStack_660f8;
  longlong lStack_660f0;
  LPWSTR pWStack_660e8;
  undefined1 (*pauStack_660e0) [16];
  void *pvStack_660d8;
  longlong lStack_660d0;
  longlong lStack_660c8;
  longlong lStack_660c0;
  longlong lStack_660b8;
  longlong lStack_660b0;
  longlong lStack_660a8;
  longlong lStack_660a0;
  longlong lStack_66098;
  longlong lStack_66090;
  longlong lStack_66088;
  longlong lStack_66080;
  longlong lStack_66078;
  longlong lStack_66070;
  longlong lStack_66068;
  longlong lStack_66060;
  longlong lStack_66058;
  longlong lStack_66050;
  longlong lStack_66048;
  longlong lStack_66040;
  longlong lStack_66038;
  longlong lStack_66030;
  longlong lStack_66028;
  longlong lStack_66020;
  longlong lStack_66018;
  longlong lStack_66010;
  longlong lStack_66008;
  longlong lStack_66000;
  longlong lStack_65ff8;
  longlong lStack_65ff0;
  longlong lStack_65fe8;
  longlong lStack_65fe0;
  longlong lStack_65fd8;
  longlong lStack_65fd0;
  undefined8 *puStack_65fc8;
  undefined8 *puStack_65fc0;
  longlong lStack_65fb8;
  undefined1 (*pauStack_65fb0) [32];
  undefined1 (*pauStack_65fa8) [32];
  void *pvStack_65fa0;
  void *pvStack_65f98;
  undefined1 (*pauStack_65f90) [32];
  longlong lStack_65f88;
  undefined1 (*pauStack_65f80) [32];
  undefined1 (*pauStack_65f78) [32];
  char *pcStack_65f70;
  ulonglong uStack_65f68;
  ulonglong uStack_65f60;
  ulonglong uStack_65f58;
  char *pcStack_65f50;
  size_t sStack_65f48;
  char *pcStack_65f40;
  undefined8 uStack_65f38;
  char *pcStack_65f30;
  undefined8 uStack_65f28;
  undefined1 auStack_65f20 [14];
  undefined2 uStack_65f12;
  undefined6 uStack_65f10;
  undefined1 auStack_65f00 [16];
  undefined8 uStack_65ef0;
  undefined8 uStack_65ee8;
  undefined8 *puStack_65ea0;
  undefined8 *puStack_65e60;
  undefined1 auStack_65e58 [56];
  undefined8 *puStack_65e20;
  undefined8 *puStack_65de0;
  undefined8 *puStack_65da0;
  undefined1 (*pauStack_65d60) [16];
  uint *puStack_65d58;
  code *pcStack_65d50;
  undefined1 auStack_65d48 [32];
  undefined1 auStack_65d28 [32];
  undefined1 auStack_65d08 [32];
  undefined1 auStack_65ce8 [32];
  undefined1 auStack_65cc8 [18];
  undefined8 uStack_65cb6;
  undefined6 uStack_65cae;
  undefined2 uStack_65ca8;
  byte bStack_65ca6;
  undefined1 auStack_65ca5 [29];
  undefined1 auStack_65c88 [32];
  undefined1 auStack_65c68 [32];
  undefined1 auStack_65c48 [32];
  undefined1 auStack_65c28 [32];
  undefined1 auStack_65c08 [32];
  undefined1 auStack_65be8 [20];
  undefined1 auStack_65bd4 [12];
  undefined1 auStack_65bc8 [20];
  longlong lStack_65bb0;
  ulonglong uStack_65ba8;
  longlong lStack_65ba0;
  undefined6 uStack_65b98;
  undefined2 uStack_65b92;
  char cStack_65b90;
  char cStack_65b8f;
  byte bStack_65b8e;
  char cStack_65b8d;
  char cStack_65b8c;
  char acStack_65b8b [3];
  undefined1 auStack_65b88 [4];
  char acStack_65b84 [516];
  undefined **ppuStack_65980;
  longlong lStack_65978;
  int iStack_65970;
  undefined ***pppuStack_65948;
  undefined **ppuStack_65940;
  longlong lStack_65938;
  undefined1 uStack_65930;
  undefined ***pppuStack_65908;
  undefined1 auStack_65900 [32];
  undefined1 auStack_658e0 [32];
  undefined1 auStack_658c0 [32];
  undefined1 auStack_658a0 [32];
  undefined1 auStack_65880 [32];
  undefined1 auStack_65860 [32];
  undefined1 auStack_65840 [32];
  undefined1 auStack_65820 [32];
  undefined1 auStack_65800 [32];
  undefined1 auStack_657e0 [32];
  undefined1 auStack_657c0 [32];
  undefined1 auStack_657a0 [32];
  undefined1 auStack_65780 [32];
  undefined1 auStack_65760 [32];
  undefined1 auStack_65740 [32];
  undefined1 auStack_65720 [32];
  undefined8 uStack_65700;
  undefined8 uStack_656f8;
  undefined8 uStack_656f0;
  undefined8 uStack_656e8;
  undefined **ppuStack_656d0;
  longlong lStack_656c8;
  undefined ***pppuStack_65698;
  undefined **ppuStack_65690;
  longlong lStack_65688;
  undefined ***pppuStack_65658;
  undefined **ppuStack_65650;
  longlong lStack_65648;
  undefined ***pppuStack_65618;
  undefined1 auStack_65610 [24];
  int aiStack_655f8 [2];
  uint *puStack_655f0;
  code *pcStack_655e8;
  undefined1 auStack_655e0 [32];
  undefined1 auStack_655c0 [32];
  undefined1 auStack_655a0 [32];
  undefined1 auStack_65580 [32];
  undefined1 auStack_65560 [32];
  undefined1 auStack_65540 [32];
  undefined1 auStack_65520 [32];
  undefined1 auStack_65500 [32];
  undefined1 auStack_654e0 [32];
  undefined1 auStack_654c0 [32];
  undefined1 auStack_654a0 [32];
  undefined1 auStack_65480 [20];
  undefined1 auStack_6546c [12];
  undefined1 auStack_65460 [20];
  undefined1 auStack_65448 [30];
  undefined2 uStack_6542a;
  undefined6 uStack_65428;
  undefined1 auStack_65420 [520];
  int iStack_65218;
  undefined1 auStack_65210 [16];
  undefined8 uStack_65200;
  undefined1 uStack_651f8;
  byte bStack_651f7;
  undefined1 auStack_651f6 [16];
  undefined8 uStack_651e6;
  undefined7 uStack_651de;
  byte bStack_651d7;
  undefined8 uStack_651d6;
  undefined8 uStack_651ce;
  undefined8 uStack_651c6;
  undefined7 uStack_651be;
  byte bStack_651b7;
  undefined8 uStack_651b6;
  undefined8 uStack_651ae;
  undefined8 uStack_651a6;
  undefined7 uStack_6519e;
  byte bStack_65197;
  undefined8 uStack_65196;
  undefined8 uStack_6518e;
  undefined8 uStack_65186;
  undefined7 uStack_6517e;
  byte bStack_65177;
  undefined8 uStack_65176;
  undefined8 uStack_6516e;
  undefined1 uStack_65166;
  undefined1 auStack_65165 [14];
  undefined1 auStack_65157 [17];
  undefined1 uStack_65146;
  undefined2 uStack_65144;
  undefined8 uStack_65142;
  undefined8 uStack_6513a;
  undefined1 uStack_65132;
  undefined7 uStack_65131;
  ulonglong uStack_6512a;
  undefined1 uStack_65122;
  undefined8 uStack_65121;
  undefined8 uStack_65119;
  undefined1 auStack_65110 [32];
  undefined1 auStack_650f0 [32];
  ushort uStack_650d0;
  int iStack_650cc;
  undefined8 uStack_650c8;
  undefined8 uStack_650c0;
  undefined8 uStack_650b8;
  undefined8 uStack_650b0;
  undefined8 uStack_650a8;
  undefined8 uStack_650a0;
  undefined8 uStack_65098;
  undefined8 uStack_65090;
  undefined8 uStack_65088;
  undefined8 uStack_65080;
  undefined8 uStack_65078;
  undefined8 uStack_65070;
  undefined1 auStack_65068 [484];
  undefined2 uStack_64e84;
  undefined1 auStack_64e80 [32];
  undefined1 auStack_64e60 [32];
  undefined1 auStack_64e40 [32];
  undefined1 auStack_64e20 [32];
  undefined1 auStack_64e00 [32];
  undefined1 auStack_64de0 [32];
  undefined1 auStack_64dc0 [32];
  undefined1 auStack_64da0 [32];
  undefined1 auStack_64d80 [32];
  undefined1 auStack_64d60 [32];
  undefined1 auStack_64d40 [32];
  undefined1 auStack_64d20 [32];
  undefined1 auStack_64d00 [32];
  undefined1 auStack_64ce0 [32];
  undefined1 auStack_64cc0 [32];
  undefined1 auStack_64ca0 [32];
  undefined8 uStack_64c80;
  undefined8 uStack_64c78;
  undefined8 uStack_64c70;
  undefined8 uStack_64bce;
  undefined1 auStack_64bc3 [8];
  undefined1 auStack_64bbb [8];
  undefined8 auStack_64bb3 [2];
  undefined8 uStack_64ba2;
  undefined1 auStack_64b9a [2];
  undefined4 uStack_64b98;
  undefined2 uStack_64b94;
  undefined8 uStack_64b92;
  undefined1 auStack_64b87 [8];
  undefined1 auStack_64b7f [8];
  undefined8 auStack_64b77 [2];
  undefined8 uStack_64b66;
  undefined1 auStack_64b5e [2];
  undefined4 uStack_64b5c;
  undefined2 uStack_64b58;
  undefined8 uStack_64b56;
  undefined1 auStack_64b4b [8];
  undefined1 auStack_64b43 [8];
  undefined8 auStack_64b3b [2];
  undefined8 uStack_64b2a;
  undefined1 auStack_64b22 [2];
  undefined4 uStack_64b20;
  undefined2 uStack_64b1c;
  undefined8 uStack_64b1a;
  undefined1 auStack_64b0f [8];
  undefined1 auStack_64b07 [8];
  undefined8 auStack_64aff [2];
  undefined8 uStack_64aee;
  undefined1 auStack_64ae6 [2];
  undefined4 uStack_64ae4;
  undefined4 uStack_64ae0;
  undefined4 uStack_64adc;
  undefined8 uStack_64ad8;
  undefined8 uStack_64ad0;
  ulonglong uStack_64ac8;
  undefined8 uStack_64ac0;
  undefined1 auStack_64aba [10];
  undefined4 uStack_64ab0;
  undefined1 auStack_64aac [4];
  undefined4 uStack_64aa8;
  undefined2 uStack_64aa4;
  undefined1 uStack_64aa2;
  undefined4 uStack_64aa0;
  undefined1 auStack_64a9c [4];
  undefined1 auStack_64a98 [14];
  undefined2 uStack_64a8a;
  undefined1 auStack_64a88 [16];
  undefined4 uStack_64a78;
  undefined1 auStack_64a74 [30];
  undefined2 uStack_64a56;
  undefined1 auStack_64a54 [8];
  undefined1 auStack_64a4c [15];
  undefined4 uStack_64a3d;
  undefined4 uStack_64a38;
  undefined2 auStack_64a34 [2];
  undefined4 uStack_64a30;
  undefined2 uStack_64a2c;
  undefined2 uStack_64a2a;
  undefined1 auStack_64a28 [10];
  undefined8 uStack_64a1e;
  undefined4 auStack_64a14 [6];
  undefined2 uStack_649fa;
  undefined2 uStack_649f6;
  undefined4 uStack_649f2;
  undefined1 auStack_649ee [29];
  undefined3 uStack_649d1;
  undefined5 uStack_649ce;
  undefined2 uStack_649c0;
  undefined2 uStack_649bc;
  undefined4 uStack_649b8;
  undefined1 auStack_649b4 [29];
  undefined3 uStack_64997;
  undefined5 uStack_64994;
  undefined2 uStack_64986;
  undefined2 uStack_64982;
  undefined4 uStack_6497e;
  undefined1 auStack_6497a [29];
  undefined3 uStack_6495d;
  undefined5 uStack_6495a;
  undefined2 uStack_6494c;
  undefined2 uStack_64948;
  undefined4 uStack_64944;
  undefined1 auStack_64940 [29];
  undefined3 uStack_64923;
  undefined5 uStack_64920;
  undefined2 uStack_64912;
  undefined2 uStack_6490e;
  undefined4 uStack_6490a;
  undefined1 auStack_64906 [29];
  undefined3 uStack_648e9;
  undefined5 uStack_648e6;
  undefined2 uStack_648d8;
  undefined2 uStack_648d4;
  undefined4 uStack_648d0;
  undefined1 auStack_648cc [29];
  undefined3 uStack_648af;
  undefined5 uStack_648ac;
  undefined2 uStack_6489e;
  undefined2 uStack_6489a;
  undefined4 uStack_64896;
  undefined1 auStack_64892 [29];
  undefined3 uStack_64875;
  undefined5 uStack_64872;
  undefined2 uStack_64864;
  undefined2 uStack_64860;
  undefined4 uStack_6485c;
  undefined1 auStack_64858 [29];
  undefined3 uStack_6483b;
  undefined5 uStack_64838;
  undefined2 uStack_6482a;
  undefined2 uStack_64826;
  undefined4 uStack_64822;
  undefined1 auStack_6481e [29];
  undefined3 uStack_64801;
  undefined5 uStack_647fe;
  undefined2 uStack_647f0;
  undefined2 uStack_647ec;
  undefined4 uStack_647e8;
  undefined1 auStack_647e4 [29];
  undefined3 uStack_647c7;
  undefined5 uStack_647c4;
  undefined2 uStack_647b6;
  undefined2 uStack_647b2;
  undefined4 uStack_647ae;
  undefined1 auStack_647aa [29];
  undefined3 uStack_6478d;
  undefined5 uStack_6478a;
  undefined4 uStack_6477c;
  undefined2 uStack_64778;
  undefined1 uStack_64776;
  undefined4 uStack_64774;
  undefined1 auStack_64770 [29];
  undefined3 uStack_64753;
  undefined5 uStack_64750;
  undefined8 uStack_6474a;
  undefined4 uStack_64742;
  undefined2 uStack_6473e;
  undefined1 uStack_6473c;
  undefined4 uStack_6473a;
  undefined1 auStack_64736 [29];
  undefined3 uStack_64719;
  undefined5 uStack_64716;
  undefined8 uStack_64710;
  undefined4 uStack_64708;
  undefined2 uStack_64704;
  undefined1 uStack_64702;
  undefined4 uStack_64700;
  undefined1 auStack_646fc [29];
  undefined3 uStack_646df;
  undefined5 uStack_646dc;
  undefined8 uStack_646d6;
  undefined4 uStack_646ce;
  undefined2 uStack_646ca;
  undefined1 uStack_646c8;
  undefined4 uStack_646c6;
  undefined1 auStack_646c2 [29];
  undefined3 uStack_646a5;
  undefined5 uStack_646a2;
  undefined8 uStack_6469c;
  undefined4 uStack_64694;
  undefined2 uStack_64690;
  undefined1 uStack_6468e;
  undefined4 uStack_6468c;
  undefined8 uStack_64688;
  undefined4 uStack_64680;
  undefined1 auStack_6467c [16];
  undefined4 uStack_6466c;
  undefined1 auStack_64668 [16];
  undefined4 uStack_64658;
  undefined1 auStack_64654 [16];
  undefined4 uStack_64644;
  undefined1 auStack_64640 [16];
  undefined4 uStack_64630;
  undefined1 auStack_6462c [16];
  undefined4 uStack_6461c;
  undefined1 auStack_64618 [16];
  undefined4 uStack_64608;
  undefined1 auStack_64604 [16];
  undefined4 uStack_645f4;
  undefined1 auStack_645f0 [16];
  undefined4 uStack_645e0;
  undefined1 auStack_645dc [16];
  undefined4 uStack_645cc;
  undefined1 auStack_645c8 [32];
  undefined1 auStack_645a8 [32];
  undefined1 auStack_64588 [32];
  undefined1 auStack_64568 [28];
  undefined4 uStack_6454c;
  undefined1 auStack_64548 [28];
  undefined1 auStack_64528 [16];
  undefined8 uStack_64518;
  undefined4 uStack_64510;
  unkbyte9 Stack_64508;
  undefined1 auStack_644ff [23];
  unkbyte9 Stack_644e8;
  undefined2 uStack_644de;
  undefined1 uStack_644dc;
  undefined2 uStack_644da;
  undefined1 uStack_644d8;
  undefined1 uStack_644d0;
  undefined1 auStack_644cc [13];
  undefined3 uStack_644bf;
  undefined5 uStack_644bc;
  undefined1 auStack_644b4 [13];
  undefined3 uStack_644a7;
  undefined5 uStack_644a4;
  undefined1 auStack_6449c [13];
  undefined3 uStack_6448f;
  undefined5 uStack_6448c;
  undefined1 auStack_64484 [13];
  undefined3 uStack_64477;
  undefined5 uStack_64474;
  undefined1 auStack_6446c [13];
  undefined3 uStack_6445f;
  undefined5 uStack_6445c;
  undefined1 auStack_64454 [13];
  undefined3 uStack_64447;
  undefined5 uStack_64444;
  undefined1 auStack_6443c [13];
  undefined3 uStack_6442f;
  undefined5 uStack_6442c;
  undefined1 auStack_64424 [44];
  undefined1 auStack_643f8 [32];
  undefined1 auStack_643d8 [32];
  undefined1 auStack_643b8 [32];
  undefined1 auStack_64398 [32];
  undefined1 auStack_64378 [32];
  undefined1 auStack_64358 [32];
  undefined1 auStack_64338 [32];
  undefined1 auStack_64318 [32];
  undefined1 auStack_642f8 [32];
  undefined1 auStack_642d8 [32];
  undefined1 auStack_642b8 [32];
  undefined1 auStack_64298 [32];
  undefined1 auStack_64278 [32];
  undefined1 auStack_64258 [32];
  undefined1 auStack_64238 [32];
  undefined1 auStack_64218 [32];
  undefined1 auStack_641f8 [32];
  undefined1 auStack_641d8 [32];
  undefined1 auStack_641b8 [32];
  undefined1 auStack_64198 [32];
  undefined1 auStack_64178 [32];
  undefined1 auStack_64158 [32];
  undefined1 auStack_64138 [32];
  undefined1 auStack_64118 [32];
  undefined1 auStack_640f8 [32];
  undefined1 auStack_640d8 [32];
  undefined1 auStack_640b8 [32];
  undefined1 auStack_64098 [32];
  undefined1 auStack_64078 [32];
  undefined1 auStack_64058 [32];
  undefined1 auStack_64038 [32];
  undefined1 auStack_64018 [32];
  undefined1 auStack_63ff8 [32];
  undefined1 auStack_63fd8 [32];
  undefined1 auStack_63fb8 [32];
  undefined1 auStack_63f98 [32];
  undefined1 auStack_63f78 [32];
  undefined1 auStack_63f58 [32];
  undefined1 auStack_63f38 [32];
  undefined1 auStack_63f18 [32];
  undefined1 auStack_63ef8 [32];
  undefined1 auStack_63ed8 [32];
  undefined1 auStack_63eb8 [32];
  undefined1 auStack_63e98 [32];
  undefined1 auStack_63e78 [32];
  undefined1 auStack_63e58 [32];
  undefined1 auStack_63e38 [32];
  undefined1 auStack_63e18 [32];
  undefined1 auStack_63df8 [32];
  undefined1 auStack_63dd8 [32];
  undefined1 auStack_63db8 [32];
  undefined1 auStack_63d98 [32];
  undefined1 auStack_63d78 [32];
  undefined1 auStack_63d58 [32];
  undefined1 auStack_63d38 [32];
  undefined1 auStack_63d18 [32];
  undefined1 auStack_63cf8 [32];
  undefined1 auStack_63cd8 [32];
  undefined1 auStack_63cb8 [32];
  undefined1 auStack_63c98 [32];
  undefined1 auStack_63c78 [32];
  undefined1 auStack_63c58 [32];
  undefined1 auStack_63c38 [32];
  undefined1 auStack_63c18 [32];
  undefined1 auStack_63bf8 [32];
  undefined1 auStack_63bd8 [32];
  undefined1 auStack_63bb8 [32];
  undefined1 auStack_63b98 [32];
  undefined1 auStack_63b78 [32];
  undefined1 auStack_63b58 [32];
  undefined1 auStack_63b38 [32];
  undefined1 auStack_63b18 [32];
  undefined1 auStack_63af8 [32];
  undefined1 auStack_63ad8 [32];
  undefined1 auStack_63ab8 [32];
  undefined1 auStack_63a98 [32];
  undefined1 auStack_63a78 [32];
  undefined1 auStack_63a58 [32];
  undefined1 auStack_63a38 [32];
  undefined1 auStack_63a18 [32];
  undefined1 auStack_639f8 [32];
  undefined1 auStack_639d8 [32];
  undefined1 auStack_639b8 [32];
  undefined1 auStack_63998 [32];
  undefined1 auStack_63978 [32];
  undefined1 auStack_63958 [32];
  undefined1 auStack_63938 [32];
  undefined1 auStack_63918 [32];
  undefined1 auStack_638f8 [32];
  undefined1 auStack_638d8 [32];
  undefined1 auStack_638b8 [32];
  undefined1 auStack_63898 [32];
  undefined1 auStack_63878 [32];
  undefined1 auStack_63858 [32];
  undefined1 auStack_63838 [32];
  undefined1 auStack_63818 [32];
  undefined1 auStack_637f8 [32];
  undefined1 auStack_637d8 [32];
  undefined1 auStack_637b8 [32];
  undefined1 auStack_63798 [32];
  undefined1 auStack_63778 [32];
  undefined1 auStack_63758 [32];
  undefined1 auStack_63738 [32];
  undefined1 auStack_63718 [32];
  undefined1 auStack_636f8 [32];
  undefined1 auStack_636d8 [32];
  undefined1 auStack_636b8 [32];
  undefined1 auStack_63698 [32];
  undefined1 auStack_63678 [32];
  undefined1 auStack_63658 [32];
  undefined1 auStack_63638 [32];
  undefined1 auStack_63618 [32];
  undefined1 auStack_635f8 [32];
  undefined1 auStack_635d8 [32];
  undefined1 auStack_635b8 [32];
  undefined1 auStack_63598 [32];
  undefined1 auStack_63578 [32];
  undefined1 auStack_63558 [32];
  undefined1 auStack_63538 [32];
  undefined1 auStack_63518 [32];
  undefined1 auStack_634f8 [32];
  undefined1 auStack_634d8 [32];
  undefined1 auStack_634b8 [32];
  undefined1 auStack_63498 [32];
  undefined1 auStack_63478 [32];
  undefined1 auStack_63458 [32];
  undefined1 auStack_63438 [32];
  undefined1 auStack_63418 [32];
  undefined1 auStack_633f8 [32];
  undefined1 auStack_633d8 [32];
  undefined1 auStack_633b8 [32];
  undefined1 auStack_63398 [32];
  undefined1 auStack_63378 [32];
  undefined1 auStack_63358 [32];
  undefined1 auStack_63338 [32];
  undefined1 auStack_63318 [32];
  undefined1 auStack_632f8 [32];
  undefined1 auStack_632d8 [32];
  undefined1 auStack_632b8 [32];
  undefined1 auStack_63298 [32];
  undefined1 auStack_63278 [32];
  undefined1 auStack_63258 [32];
  undefined1 auStack_63238 [32];
  undefined1 auStack_63218 [32];
  undefined1 auStack_631f8 [32];
  undefined1 auStack_631d8 [32];
  undefined1 auStack_631b8 [32];
  undefined1 auStack_63198 [32];
  undefined1 auStack_63178 [32];
  undefined1 auStack_63158 [32];
  undefined1 auStack_63138 [32];
  undefined1 auStack_63118 [16];
  undefined4 uStack_63108;
  undefined1 auStack_63100 [16];
  undefined1 auStack_630f0 [16];
  undefined8 uStack_630e0;
  undefined1 auStack_630d8 [16];
  undefined8 uStack_630c8;
  undefined1 auStack_630c0 [16];
  undefined8 uStack_630b0;
  undefined1 auStack_630a8 [16];
  undefined8 uStack_63098;
  undefined1 auStack_63090 [16];
  undefined8 uStack_63080;
  undefined1 auStack_63078 [16];
  undefined8 uStack_63068;
  undefined1 auStack_63060 [16];
  undefined8 uStack_63050;
  undefined1 auStack_63048 [16];
  undefined8 uStack_63038;
  undefined1 auStack_63030 [16];
  undefined4 uStack_63020;
  undefined4 uStack_6301c;
  undefined1 auStack_63018 [16];
  undefined8 uStack_63008;
  undefined1 auStack_63000 [16];
  undefined8 uStack_62ff0;
  undefined1 auStack_62fe8 [16];
  undefined8 uStack_62fd8;
  undefined1 auStack_62fd0 [16];
  undefined8 uStack_62fc0;
  undefined1 auStack_62fb8 [16];
  undefined8 uStack_62fa8;
  undefined1 auStack_62fa0 [16];
  undefined8 uStack_62f90;
  undefined1 auStack_62f88 [16];
  undefined8 uStack_62f78;
  undefined1 auStack_62f70 [16];
  undefined4 uStack_62f60;
  undefined4 uStack_62f5c;
  undefined1 auStack_62f58 [16];
  undefined4 uStack_62f48;
  undefined4 uStack_62f44;
  undefined1 auStack_62f40 [16];
  undefined4 uStack_62f30;
  undefined4 uStack_62f2c;
  undefined1 auStack_62f28 [16];
  undefined4 uStack_62f18;
  undefined4 uStack_62f14;
  undefined1 auStack_62f10 [16];
  undefined4 uStack_62f00;
  undefined4 uStack_62efc;
  undefined1 auStack_62ef8 [16];
  undefined4 uStack_62ee8;
  undefined4 uStack_62ee4;
  undefined1 auStack_62ee0 [16];
  undefined4 uStack_62ed0;
  undefined4 uStack_62ecc;
  undefined1 auStack_62ec8 [16];
  undefined4 uStack_62eb8;
  undefined4 uStack_62eb4;
  undefined1 auStack_62eb0 [16];
  undefined4 uStack_62ea0;
  undefined4 uStack_62e9c;
  undefined1 auStack_62e98 [16];
  undefined4 uStack_62e88;
  undefined4 uStack_62e84;
  undefined1 auStack_62e80 [16];
  undefined4 uStack_62e70;
  undefined4 uStack_62e6c;
  undefined1 auStack_62e68 [16];
  undefined4 uStack_62e58;
  undefined4 uStack_62e54;
  undefined1 auStack_62e50 [16];
  undefined4 uStack_62e40;
  undefined4 uStack_62e3c;
  undefined1 auStack_62e38 [16];
  undefined4 uStack_62e28;
  undefined4 uStack_62e24;
  undefined1 auStack_62e20 [16];
  undefined4 uStack_62e10;
  undefined4 uStack_62e0c;
  undefined1 auStack_62e08 [12];
  undefined4 uStack_62dfc;
  undefined1 auStack_62df8 [12];
  undefined4 uStack_62dec;
  undefined1 auStack_62de8 [16];
  undefined4 uStack_62dd8;
  undefined4 uStack_62dd4;
  undefined1 auStack_62dd0 [16];
  undefined4 uStack_62dc0;
  undefined4 uStack_62dbc;
  undefined1 auStack_62db8 [16];
  undefined4 uStack_62da8;
  undefined4 uStack_62da4;
  undefined1 auStack_62da0 [16];
  undefined4 uStack_62d90;
  undefined4 uStack_62d8c;
  undefined1 auStack_62d88 [16];
  undefined4 uStack_62d78;
  undefined4 uStack_62d74;
  undefined1 auStack_62d70 [16];
  undefined4 uStack_62d60;
  undefined4 uStack_62d5c;
  undefined1 auStack_62d58 [16];
  undefined4 uStack_62d48;
  undefined4 uStack_62d44;
  undefined1 auStack_62d40 [16];
  undefined4 uStack_62d30;
  undefined4 uStack_62d2c;
  undefined1 auStack_62d28 [16];
  undefined4 uStack_62d18;
  undefined4 uStack_62d14;
  undefined1 auStack_62d10 [16];
  undefined4 uStack_62d00;
  undefined4 uStack_62cfc;
  undefined1 auStack_62cf8 [16];
  undefined4 uStack_62ce8;
  undefined4 uStack_62ce4;
  undefined1 auStack_62ce0 [16];
  undefined4 uStack_62cd0;
  undefined4 uStack_62ccc;
  undefined1 auStack_62cc8 [16];
  undefined4 uStack_62cb8;
  undefined4 uStack_62cb4;
  undefined1 auStack_62cb0 [16];
  undefined4 uStack_62ca0;
  undefined4 uStack_62c9c;
  undefined1 auStack_62c98 [16];
  undefined4 uStack_62c88;
  undefined4 uStack_62c84;
  undefined1 auStack_62c80 [16];
  undefined4 uStack_62c70;
  undefined4 uStack_62c6c;
  undefined1 auStack_62c68 [16];
  undefined4 uStack_62c58;
  undefined4 uStack_62c54;
  undefined1 auStack_62c50 [16];
  undefined4 uStack_62c40;
  undefined4 uStack_62c3c;
  undefined1 auStack_62c38 [16];
  undefined4 uStack_62c28;
  undefined4 uStack_62c24;
  undefined1 auStack_62c20 [16];
  undefined4 uStack_62c10;
  undefined4 uStack_62c0c;
  undefined1 auStack_62c08 [16];
  undefined4 uStack_62bf8;
  undefined4 uStack_62bf4;
  undefined1 auStack_62bf0 [16];
  undefined4 uStack_62be0;
  undefined4 uStack_62bdc;
  undefined1 auStack_62bd8 [16];
  undefined4 uStack_62bc8;
  undefined4 uStack_62bc4;
  undefined1 auStack_62bc0 [16];
  undefined4 uStack_62bb0;
  undefined4 uStack_62bac;
  undefined1 auStack_62ba8 [16];
  undefined4 uStack_62b98;
  undefined4 uStack_62b94;
  undefined1 auStack_62b90 [16];
  undefined4 uStack_62b80;
  undefined4 uStack_62b7c;
  undefined1 auStack_62b78 [16];
  undefined4 uStack_62b68;
  undefined4 uStack_62b64;
  undefined1 auStack_62b60 [16];
  undefined4 uStack_62b50;
  undefined4 uStack_62b4c;
  undefined1 auStack_62b48 [16];
  undefined4 uStack_62b38;
  undefined4 uStack_62b34;
  undefined1 auStack_62b30 [16];
  undefined4 uStack_62b20;
  undefined4 uStack_62b1c;
  undefined1 auStack_62b18 [16];
  undefined4 uStack_62b08;
  undefined4 uStack_62b04;
  undefined1 auStack_62b00 [16];
  undefined1 auStack_62af0 [56320];
  undefined1 auStack_54ef0 [5916];
  undefined4 uStack_537d4;
  undefined4 uStack_537d0;
  undefined1 uStack_537c8;
  undefined1 auStack_537c4 [16];
  undefined4 uStack_537b4;
  undefined4 uStack_537b0;
  undefined4 uStack_537ac;
  undefined1 uStack_537a4;
  undefined1 auStack_537a0 [16];
  undefined4 uStack_53790;
  undefined4 uStack_5378c;
  undefined4 uStack_53788;
  undefined1 uStack_53780;
  undefined1 auStack_5377c [16];
  undefined4 uStack_5376c;
  undefined4 uStack_53768;
  undefined4 uStack_53764;
  undefined1 uStack_5375c;
  undefined1 auStack_53758 [16];
  undefined4 uStack_53748;
  undefined8 uStack_53744;
  undefined1 uStack_53738;
  undefined1 auStack_53734 [16];
  undefined4 uStack_53724;
  undefined8 uStack_53720;
  undefined1 uStack_53714;
  undefined1 auStack_53710 [16];
  undefined4 uStack_53700;
  undefined8 uStack_536fc;
  undefined1 uStack_536f0;
  undefined1 auStack_536ec [16];
  undefined4 uStack_536dc;
  undefined8 uStack_536d8;
  undefined1 uStack_536cc;
  undefined1 auStack_536c8 [16];
  undefined4 uStack_536b8;
  undefined8 uStack_536b4;
  undefined1 uStack_536a8;
  undefined1 auStack_536a4 [16];
  undefined4 uStack_53694;
  undefined8 uStack_53690;
  undefined1 uStack_53684;
  undefined1 auStack_53680 [16];
  undefined4 uStack_53670;
  undefined8 uStack_5366c;
  undefined1 uStack_53660;
  undefined1 auStack_5365c [16];
  undefined4 uStack_5364c;
  undefined8 uStack_53648;
  undefined1 uStack_5363c;
  undefined1 auStack_53638 [16];
  undefined4 uStack_53628;
  undefined8 uStack_53624;
  undefined1 uStack_53618;
  undefined1 auStack_53614 [16];
  undefined4 uStack_53604;
  undefined8 uStack_53600;
  undefined1 uStack_535f4;
  undefined1 auStack_535f0 [16];
  undefined4 uStack_535e0;
  undefined8 uStack_535dc;
  undefined1 uStack_535d0;
  undefined1 auStack_535cc [16];
  undefined4 uStack_535bc;
  undefined8 uStack_535b8;
  undefined1 uStack_535ac;
  undefined1 auStack_535a8 [16];
  undefined4 uStack_53598;
  undefined8 uStack_53594;
  undefined1 uStack_53588;
  undefined1 auStack_53584 [16];
  undefined4 uStack_53574;
  undefined8 uStack_53570;
  undefined1 uStack_53564;
  undefined1 auStack_53560 [16];
  undefined4 uStack_53550;
  undefined8 uStack_5354c;
  undefined1 uStack_53544;
  undefined1 uStack_53540;
  undefined1 auStack_5353c [16];
  undefined4 uStack_5352c;
  undefined8 uStack_53528;
  undefined1 uStack_53520;
  undefined1 uStack_5351c;
  undefined1 auStack_53518 [16];
  undefined4 uStack_53508;
  undefined8 uStack_53504;
  undefined1 uStack_534fc;
  undefined1 uStack_534f8;
  undefined1 auStack_534f4 [16];
  undefined4 uStack_534e4;
  undefined8 uStack_534e0;
  undefined1 uStack_534d8;
  undefined1 uStack_534d4;
  undefined1 auStack_534d0 [16];
  undefined4 uStack_534c0;
  undefined8 uStack_534bc;
  undefined1 uStack_534b4;
  undefined1 uStack_534b0;
  undefined1 auStack_534ac [16];
  undefined4 uStack_5349c;
  undefined8 uStack_53498;
  undefined1 uStack_53490;
  undefined1 uStack_5348c;
  undefined1 auStack_53488 [16];
  undefined4 uStack_53478;
  undefined8 uStack_53474;
  undefined1 uStack_5346c;
  undefined1 uStack_53468;
  undefined1 auStack_53464 [16];
  undefined4 uStack_53454;
  undefined8 uStack_53450;
  undefined1 uStack_53448;
  undefined1 uStack_53444;
  undefined1 auStack_53440 [16];
  undefined4 uStack_53430;
  undefined8 uStack_5342c;
  undefined1 uStack_53424;
  undefined1 uStack_53420;
  undefined1 auStack_5341c [16];
  undefined4 uStack_5340c;
  undefined8 uStack_53408;
  undefined1 uStack_53400;
  undefined1 uStack_533fc;
  undefined1 auStack_533f8 [16];
  undefined4 uStack_533e8;
  undefined8 uStack_533e4;
  undefined1 uStack_533dc;
  undefined1 uStack_533d8;
  undefined1 auStack_533d4 [16];
  undefined4 uStack_533c4;
  undefined8 uStack_533c0;
  undefined1 uStack_533b8;
  undefined1 uStack_533b4;
  undefined1 auStack_533b0 [16];
  undefined4 uStack_533a0;
  undefined8 uStack_5339c;
  undefined1 uStack_53394;
  undefined1 uStack_53390;
  undefined1 auStack_5338c [16];
  undefined4 uStack_5337c;
  undefined8 uStack_53378;
  undefined1 uStack_53370;
  undefined2 uStack_5336c;
  undefined4 uStack_53368;
  undefined1 auStack_53360 [3840];
  undefined1 auStack_52460 [32];
  undefined4 uStack_52440;
  undefined4 uStack_52438;
  undefined8 uStack_52430;
  undefined8 uStack_52428;
  undefined8 uStack_52420;
  undefined8 uStack_52418;
  undefined8 uStack_52410;
  undefined8 uStack_52408;
  undefined8 uStack_52400;
  undefined8 uStack_523f8;
  undefined8 uStack_523f0;
  undefined2 uStack_523e8;
  undefined6 uStack_523e6;
  undefined2 uStack_523e0;
  undefined6 uStack_523de;
  undefined2 uStack_523d8;
  undefined6 uStack_523d6;
  undefined2 uStack_523d0;
  undefined8 uStack_523ce;
  undefined4 uStack_523c0;
  undefined1 auStack_523b8 [16];
  undefined8 uStack_523a8;
  undefined4 uStack_523a0;
  undefined4 uStack_52398;
  undefined8 uStack_52390;
  undefined8 uStack_52388;
  undefined8 uStack_52380;
  undefined8 uStack_52378;
  undefined8 uStack_52370;
  undefined8 uStack_52368;
  undefined8 uStack_52360;
  undefined8 uStack_52358;
  undefined8 uStack_52350;
  undefined2 uStack_52348;
  undefined6 uStack_52346;
  undefined2 uStack_52340;
  undefined6 uStack_5233e;
  undefined2 uStack_52338;
  undefined6 uStack_52336;
  undefined2 uStack_52330;
  undefined8 uStack_5232e;
  undefined4 uStack_52320;
  undefined1 auStack_52318 [16];
  undefined8 uStack_52308;
  undefined4 uStack_52300;
  undefined4 uStack_522f8;
  undefined8 uStack_522f0;
  undefined8 uStack_522e8;
  undefined8 uStack_522e0;
  undefined8 uStack_522d8;
  undefined8 uStack_522d0;
  undefined8 uStack_522c8;
  undefined8 uStack_522c0;
  undefined8 uStack_522b8;
  undefined8 uStack_522b0;
  undefined2 uStack_522a8;
  undefined6 uStack_522a6;
  undefined2 uStack_522a0;
  undefined6 uStack_5229e;
  undefined2 uStack_52298;
  undefined6 uStack_52296;
  undefined2 uStack_52290;
  undefined8 uStack_5228e;
  undefined4 uStack_52280;
  undefined1 auStack_52278 [16];
  undefined8 uStack_52268;
  undefined4 uStack_52260;
  undefined4 uStack_52258;
  undefined8 uStack_52250;
  undefined8 uStack_52248;
  undefined8 uStack_52240;
  undefined8 uStack_52238;
  undefined8 uStack_52230;
  undefined8 uStack_52228;
  undefined8 uStack_52220;
  undefined8 uStack_52218;
  undefined8 uStack_52210;
  undefined2 uStack_52208;
  undefined6 uStack_52206;
  undefined2 uStack_52200;
  undefined6 uStack_521fe;
  undefined2 uStack_521f8;
  undefined6 uStack_521f6;
  undefined2 uStack_521f0;
  undefined8 uStack_521ee;
  undefined4 uStack_521e0;
  undefined1 auStack_521d8 [16];
  undefined8 uStack_521c8;
  undefined4 uStack_521c0;
  undefined4 uStack_521b8;
  undefined8 uStack_521b0;
  undefined8 uStack_521a8;
  undefined8 uStack_521a0;
  undefined8 uStack_52198;
  undefined8 uStack_52190;
  undefined8 uStack_52188;
  undefined8 uStack_52180;
  undefined8 uStack_52178;
  undefined8 uStack_52170;
  undefined2 uStack_52168;
  undefined6 uStack_52166;
  undefined2 uStack_52160;
  undefined6 uStack_5215e;
  undefined2 uStack_52158;
  undefined6 uStack_52156;
  undefined2 uStack_52150;
  undefined8 uStack_5214e;
  undefined4 uStack_52140;
  undefined1 auStack_52138 [16];
  undefined8 uStack_52128;
  undefined4 uStack_52120;
  undefined4 uStack_52118;
  undefined8 uStack_52110;
  undefined8 uStack_52108;
  undefined8 uStack_52100;
  undefined8 uStack_520f8;
  undefined8 uStack_520f0;
  undefined8 uStack_520e8;
  undefined8 uStack_520e0;
  undefined8 uStack_520d8;
  undefined8 uStack_520d0;
  undefined2 uStack_520c8;
  undefined6 uStack_520c6;
  undefined2 uStack_520c0;
  undefined6 uStack_520be;
  undefined2 uStack_520b8;
  undefined6 uStack_520b6;
  undefined2 uStack_520b0;
  undefined8 uStack_520ae;
  undefined4 uStack_520a0;
  undefined1 auStack_52098 [16];
  undefined8 uStack_52088;
  undefined4 uStack_52080;
  undefined4 uStack_52078;
  undefined8 uStack_52070;
  undefined8 uStack_52068;
  undefined8 uStack_52060;
  undefined8 uStack_52058;
  undefined8 uStack_52050;
  undefined8 uStack_52048;
  undefined8 uStack_52040;
  undefined8 uStack_52038;
  undefined8 uStack_52030;
  undefined2 uStack_52028;
  undefined6 uStack_52026;
  undefined2 uStack_52020;
  undefined6 uStack_5201e;
  undefined2 uStack_52018;
  undefined6 uStack_52016;
  undefined2 uStack_52010;
  undefined8 uStack_5200e;
  undefined4 uStack_52000;
  undefined1 auStack_51ff8 [16];
  undefined8 uStack_51fe8;
  undefined4 uStack_51fe0;
  undefined4 uStack_51fd8;
  undefined8 uStack_51fd0;
  undefined8 uStack_51fc8;
  undefined8 uStack_51fc0;
  undefined8 uStack_51fb8;
  undefined8 uStack_51fb0;
  undefined8 uStack_51fa8;
  undefined8 uStack_51fa0;
  undefined8 uStack_51f98;
  undefined8 uStack_51f90;
  undefined2 uStack_51f88;
  undefined6 uStack_51f86;
  undefined2 uStack_51f80;
  undefined6 uStack_51f7e;
  undefined2 uStack_51f78;
  undefined6 uStack_51f76;
  undefined2 uStack_51f70;
  undefined8 uStack_51f6e;
  undefined4 uStack_51f60;
  undefined1 auStack_51f58 [16];
  undefined8 uStack_51f48;
  undefined4 uStack_51f40;
  undefined4 uStack_51f38;
  undefined8 uStack_51f30;
  undefined8 uStack_51f28;
  undefined8 uStack_51f20;
  undefined8 uStack_51f18;
  undefined8 uStack_51f10;
  undefined8 uStack_51f08;
  undefined8 uStack_51f00;
  undefined8 uStack_51ef8;
  undefined8 uStack_51ef0;
  undefined2 uStack_51ee8;
  undefined6 uStack_51ee6;
  undefined2 uStack_51ee0;
  undefined6 uStack_51ede;
  undefined2 uStack_51ed8;
  undefined6 uStack_51ed6;
  undefined2 uStack_51ed0;
  undefined8 uStack_51ece;
  undefined4 uStack_51ec0;
  undefined1 auStack_51eb8 [16];
  undefined8 uStack_51ea8;
  undefined4 uStack_51ea0;
  undefined4 uStack_51e98;
  undefined8 uStack_51e90;
  undefined8 uStack_51e88;
  undefined8 uStack_51e80;
  undefined8 uStack_51e78;
  undefined8 uStack_51e70;
  undefined8 uStack_51e68;
  undefined8 uStack_51e60;
  undefined8 uStack_51e58;
  undefined8 uStack_51e50;
  undefined2 uStack_51e48;
  undefined6 uStack_51e46;
  undefined2 uStack_51e40;
  undefined6 uStack_51e3e;
  undefined2 uStack_51e38;
  undefined6 uStack_51e36;
  undefined2 uStack_51e30;
  undefined8 uStack_51e2e;
  undefined4 uStack_51e20;
  undefined1 auStack_51e18 [16];
  undefined8 uStack_51e08;
  undefined4 uStack_51e00;
  undefined4 uStack_51df8;
  undefined8 uStack_51df0;
  undefined8 uStack_51de8;
  undefined8 uStack_51de0;
  undefined8 uStack_51dd8;
  undefined8 uStack_51dd0;
  undefined8 uStack_51dc8;
  undefined8 uStack_51dc0;
  undefined8 uStack_51db8;
  undefined8 uStack_51db0;
  undefined2 uStack_51da8;
  undefined6 uStack_51da6;
  undefined2 uStack_51da0;
  undefined6 uStack_51d9e;
  undefined2 uStack_51d98;
  undefined6 uStack_51d96;
  undefined2 uStack_51d90;
  undefined8 uStack_51d8e;
  undefined4 uStack_51d80;
  undefined1 auStack_51d78 [16];
  undefined8 uStack_51d68;
  undefined4 uStack_51d60;
  undefined4 uStack_51d58;
  undefined8 uStack_51d50;
  undefined8 uStack_51d48;
  undefined8 uStack_51d40;
  undefined8 uStack_51d38;
  undefined8 uStack_51d30;
  undefined8 uStack_51d28;
  undefined8 uStack_51d20;
  undefined8 uStack_51d18;
  undefined8 uStack_51d10;
  undefined2 uStack_51d08;
  undefined6 uStack_51d06;
  undefined2 uStack_51d00;
  undefined6 uStack_51cfe;
  undefined2 uStack_51cf8;
  undefined6 uStack_51cf6;
  undefined2 uStack_51cf0;
  undefined8 uStack_51cee;
  undefined4 uStack_51ce0;
  undefined1 auStack_51cd8 [16];
  undefined8 uStack_51cc8;
  undefined4 uStack_51cc0;
  undefined4 uStack_51cb8;
  undefined8 uStack_51cb0;
  undefined8 uStack_51ca8;
  undefined8 uStack_51ca0;
  undefined8 uStack_51c98;
  undefined8 uStack_51c90;
  undefined8 uStack_51c88;
  undefined8 uStack_51c80;
  undefined8 uStack_51c78;
  undefined8 uStack_51c70;
  undefined2 uStack_51c68;
  undefined6 uStack_51c66;
  undefined2 uStack_51c60;
  undefined6 uStack_51c5e;
  undefined2 uStack_51c58;
  undefined6 uStack_51c56;
  undefined2 uStack_51c50;
  undefined8 uStack_51c4e;
  undefined4 uStack_51c40;
  undefined1 auStack_51c38 [16];
  undefined8 uStack_51c28;
  undefined8 uStack_51c20;
  undefined4 uStack_51c18;
  undefined8 uStack_51c10;
  undefined8 uStack_51c08;
  undefined8 uStack_51c00;
  undefined8 uStack_51bf8;
  undefined8 uStack_51bf0;
  undefined8 uStack_51be8;
  undefined8 uStack_51be0;
  undefined8 uStack_51bd8;
  undefined8 uStack_51bd0;
  undefined2 uStack_51bc8;
  undefined6 uStack_51bc6;
  undefined2 uStack_51bc0;
  undefined6 uStack_51bbe;
  undefined2 uStack_51bb8;
  undefined6 uStack_51bb6;
  undefined2 uStack_51bb0;
  undefined8 uStack_51bae;
  undefined8 uStack_51ba4;
  undefined1 auStack_51b98 [16];
  undefined8 uStack_51b88;
  undefined8 uStack_51b80;
  undefined4 uStack_51b78;
  undefined8 uStack_51b70;
  undefined8 uStack_51b68;
  undefined8 uStack_51b60;
  undefined8 uStack_51b58;
  undefined8 uStack_51b50;
  undefined8 uStack_51b48;
  undefined8 uStack_51b40;
  undefined8 uStack_51b38;
  undefined8 uStack_51b30;
  undefined2 uStack_51b28;
  undefined6 uStack_51b26;
  undefined2 uStack_51b20;
  undefined6 uStack_51b1e;
  undefined2 uStack_51b18;
  undefined6 uStack_51b16;
  undefined2 uStack_51b10;
  undefined8 uStack_51b0e;
  undefined8 uStack_51b04;
  undefined1 auStack_51af8 [16];
  undefined8 uStack_51ae8;
  undefined8 uStack_51ae0;
  undefined4 uStack_51ad8;
  undefined8 uStack_51ad0;
  undefined8 uStack_51ac8;
  undefined8 uStack_51ac0;
  undefined8 uStack_51ab8;
  undefined8 uStack_51ab0;
  undefined8 uStack_51aa8;
  undefined8 uStack_51aa0;
  undefined8 uStack_51a98;
  undefined8 uStack_51a90;
  undefined2 uStack_51a88;
  undefined6 uStack_51a86;
  undefined2 uStack_51a80;
  undefined6 uStack_51a7e;
  undefined2 uStack_51a78;
  undefined6 uStack_51a76;
  undefined2 uStack_51a70;
  undefined8 uStack_51a6e;
  undefined8 uStack_51a64;
  undefined1 auStack_51a58 [16];
  undefined8 uStack_51a48;
  undefined8 uStack_51a40;
  undefined4 uStack_51a38;
  undefined8 uStack_51a30;
  undefined8 uStack_51a28;
  undefined8 uStack_51a20;
  undefined8 uStack_51a18;
  undefined8 uStack_51a10;
  undefined8 uStack_51a08;
  undefined8 uStack_51a00;
  undefined8 uStack_519f8;
  undefined8 uStack_519f0;
  undefined2 uStack_519e8;
  undefined6 uStack_519e6;
  undefined2 uStack_519e0;
  undefined6 uStack_519de;
  undefined2 uStack_519d8;
  undefined6 uStack_519d6;
  undefined2 uStack_519d0;
  undefined8 uStack_519ce;
  undefined8 uStack_519c4;
  undefined1 auStack_519b8 [16];
  undefined8 uStack_519a8;
  undefined8 uStack_519a0;
  undefined4 uStack_51998;
  undefined8 uStack_51990;
  undefined8 uStack_51988;
  undefined8 uStack_51980;
  undefined8 uStack_51978;
  undefined8 uStack_51970;
  undefined8 uStack_51968;
  undefined8 uStack_51960;
  undefined8 uStack_51958;
  undefined8 uStack_51950;
  undefined2 uStack_51948;
  undefined6 uStack_51946;
  undefined2 uStack_51940;
  undefined6 uStack_5193e;
  undefined2 uStack_51938;
  undefined6 uStack_51936;
  undefined2 uStack_51930;
  undefined8 uStack_5192e;
  undefined8 uStack_51924;
  undefined1 auStack_51918 [16];
  undefined8 uStack_51908;
  undefined8 uStack_51900;
  undefined4 uStack_518f8;
  undefined8 uStack_518f0;
  undefined8 uStack_518e8;
  undefined8 uStack_518e0;
  undefined8 uStack_518d8;
  undefined8 uStack_518d0;
  undefined8 uStack_518c8;
  undefined8 uStack_518c0;
  undefined8 uStack_518b8;
  undefined8 uStack_518b0;
  undefined2 uStack_518a8;
  undefined6 uStack_518a6;
  undefined2 uStack_518a0;
  undefined6 uStack_5189e;
  undefined2 uStack_51898;
  undefined6 uStack_51896;
  undefined2 uStack_51890;
  undefined8 uStack_5188e;
  undefined8 uStack_51884;
  undefined1 auStack_51878 [16];
  undefined8 uStack_51868;
  undefined8 uStack_51860;
  undefined4 uStack_51858;
  undefined8 uStack_51850;
  undefined8 uStack_51848;
  undefined8 uStack_51840;
  undefined8 uStack_51838;
  undefined8 uStack_51830;
  undefined8 uStack_51828;
  undefined8 uStack_51820;
  undefined8 uStack_51818;
  undefined8 uStack_51810;
  undefined2 uStack_51808;
  undefined6 uStack_51806;
  undefined2 uStack_51800;
  undefined6 uStack_517fe;
  undefined2 uStack_517f8;
  undefined6 uStack_517f6;
  undefined2 uStack_517f0;
  undefined8 uStack_517ee;
  undefined8 uStack_517e4;
  undefined1 auStack_517d8 [16];
  undefined8 uStack_517c8;
  undefined8 uStack_517c0;
  undefined4 uStack_517b8;
  undefined8 uStack_517b0;
  undefined8 uStack_517a8;
  undefined8 uStack_517a0;
  undefined8 uStack_51798;
  undefined8 uStack_51790;
  undefined8 uStack_51788;
  undefined8 uStack_51780;
  undefined8 uStack_51778;
  undefined8 uStack_51770;
  undefined2 uStack_51768;
  undefined6 uStack_51766;
  undefined2 uStack_51760;
  undefined6 uStack_5175e;
  undefined2 uStack_51758;
  undefined6 uStack_51756;
  undefined2 uStack_51750;
  undefined8 uStack_5174e;
  undefined8 uStack_51744;
  undefined1 auStack_51738 [16];
  undefined8 uStack_51728;
  undefined8 uStack_51720;
  undefined4 uStack_51718;
  undefined8 uStack_51710;
  undefined8 uStack_51708;
  undefined8 uStack_51700;
  undefined8 uStack_516f8;
  undefined8 uStack_516f0;
  undefined8 uStack_516e8;
  undefined8 uStack_516e0;
  undefined8 uStack_516d8;
  undefined8 uStack_516d0;
  undefined2 uStack_516c8;
  undefined6 uStack_516c6;
  undefined2 uStack_516c0;
  undefined6 uStack_516be;
  undefined2 uStack_516b8;
  undefined6 uStack_516b6;
  undefined2 uStack_516b0;
  undefined8 uStack_516ae;
  undefined8 uStack_516a4;
  undefined1 auStack_51698 [16];
  undefined8 uStack_51688;
  undefined8 uStack_51680;
  undefined4 uStack_51678;
  undefined8 uStack_51670;
  undefined8 uStack_51668;
  undefined8 uStack_51660;
  undefined8 uStack_51658;
  undefined8 uStack_51650;
  undefined8 uStack_51648;
  undefined8 uStack_51640;
  undefined8 uStack_51638;
  undefined8 uStack_51630;
  undefined2 uStack_51628;
  undefined6 uStack_51626;
  undefined2 uStack_51620;
  undefined6 uStack_5161e;
  undefined2 uStack_51618;
  undefined6 uStack_51616;
  undefined2 uStack_51610;
  undefined8 uStack_5160e;
  undefined8 uStack_51604;
  undefined1 auStack_515f8 [16];
  undefined8 uStack_515e8;
  undefined8 uStack_515e0;
  undefined4 uStack_515d8;
  undefined8 uStack_515d0;
  undefined8 uStack_515c8;
  undefined8 uStack_515c0;
  undefined8 uStack_515b8;
  undefined8 uStack_515b0;
  undefined8 uStack_515a8;
  undefined8 uStack_515a0;
  undefined8 uStack_51598;
  undefined8 uStack_51590;
  undefined2 uStack_51588;
  undefined6 uStack_51586;
  undefined2 uStack_51580;
  undefined6 uStack_5157e;
  undefined2 uStack_51578;
  undefined6 uStack_51576;
  undefined2 uStack_51570;
  undefined8 uStack_5156e;
  undefined8 uStack_51564;
  undefined1 auStack_51558 [16];
  undefined8 uStack_51548;
  undefined8 uStack_51540;
  undefined4 uStack_51538;
  undefined8 uStack_51530;
  undefined8 uStack_51528;
  undefined8 uStack_51520;
  undefined8 uStack_51518;
  undefined8 uStack_51510;
  undefined8 uStack_51508;
  undefined8 uStack_51500;
  undefined8 uStack_514f8;
  undefined8 uStack_514f0;
  undefined2 uStack_514e8;
  undefined6 uStack_514e6;
  undefined2 uStack_514e0;
  undefined6 uStack_514de;
  undefined2 uStack_514d8;
  undefined6 uStack_514d6;
  undefined2 uStack_514d0;
  undefined8 uStack_514ce;
  undefined8 uStack_514c4;
  undefined1 auStack_514b8 [16];
  undefined8 uStack_514a8;
  undefined8 uStack_514a0;
  undefined4 uStack_51498;
  undefined8 uStack_51490;
  undefined8 uStack_51488;
  undefined8 uStack_51480;
  undefined8 uStack_51478;
  undefined8 uStack_51470;
  undefined8 uStack_51468;
  undefined8 uStack_51460;
  undefined8 uStack_51458;
  undefined8 uStack_51450;
  undefined2 uStack_51448;
  undefined6 uStack_51446;
  undefined2 uStack_51440;
  undefined6 uStack_5143e;
  undefined2 uStack_51438;
  undefined6 uStack_51436;
  undefined2 uStack_51430;
  undefined8 uStack_5142e;
  undefined8 uStack_51424;
  undefined1 auStack_51418 [16];
  undefined8 uStack_51408;
  undefined8 uStack_51400;
  undefined4 uStack_513f8;
  undefined8 uStack_513f0;
  undefined8 uStack_513e8;
  undefined8 uStack_513e0;
  undefined8 uStack_513d8;
  undefined8 uStack_513d0;
  undefined8 uStack_513c8;
  undefined8 uStack_513c0;
  undefined8 uStack_513b8;
  undefined8 uStack_513b0;
  undefined2 uStack_513a8;
  undefined6 uStack_513a6;
  undefined2 uStack_513a0;
  undefined6 uStack_5139e;
  undefined2 uStack_51398;
  undefined6 uStack_51396;
  undefined2 uStack_51390;
  undefined8 uStack_5138e;
  undefined8 uStack_51384;
  undefined1 auStack_51378 [16];
  undefined8 uStack_51368;
  undefined8 uStack_51360;
  undefined4 uStack_51358;
  undefined8 uStack_51350;
  undefined8 uStack_51348;
  undefined8 uStack_51340;
  undefined8 uStack_51338;
  undefined8 uStack_51330;
  undefined8 uStack_51328;
  undefined8 uStack_51320;
  undefined8 uStack_51318;
  undefined8 uStack_51310;
  undefined2 uStack_51308;
  undefined6 uStack_51306;
  undefined2 uStack_51300;
  undefined6 uStack_512fe;
  undefined2 uStack_512f8;
  undefined6 uStack_512f6;
  undefined2 uStack_512f0;
  undefined8 uStack_512ee;
  undefined8 uStack_512e4;
  undefined1 auStack_512d8 [16];
  undefined8 uStack_512c8;
  undefined8 uStack_512c0;
  undefined4 uStack_512b8;
  undefined8 uStack_512b0;
  undefined8 uStack_512a8;
  undefined8 uStack_512a0;
  undefined8 uStack_51298;
  undefined8 uStack_51290;
  undefined8 uStack_51288;
  undefined8 uStack_51280;
  undefined8 uStack_51278;
  undefined8 uStack_51270;
  undefined2 uStack_51268;
  undefined6 uStack_51266;
  undefined2 uStack_51260;
  undefined6 uStack_5125e;
  undefined2 uStack_51258;
  undefined6 uStack_51256;
  undefined2 uStack_51250;
  undefined8 uStack_5124e;
  undefined8 uStack_51244;
  undefined1 auStack_51238 [16];
  undefined8 uStack_51228;
  undefined8 uStack_51220;
  undefined4 uStack_51218;
  undefined8 uStack_51210;
  undefined8 uStack_51208;
  undefined8 uStack_51200;
  undefined8 uStack_511f8;
  undefined8 uStack_511f0;
  undefined8 uStack_511e8;
  undefined8 uStack_511e0;
  undefined8 uStack_511d8;
  undefined8 uStack_511d0;
  undefined2 uStack_511c8;
  undefined6 uStack_511c6;
  undefined2 uStack_511c0;
  undefined6 uStack_511be;
  undefined2 uStack_511b8;
  undefined6 uStack_511b6;
  undefined2 uStack_511b0;
  undefined8 uStack_511ae;
  undefined8 uStack_511a4;
  undefined1 auStack_51198 [16];
  undefined8 uStack_51188;
  undefined8 uStack_51180;
  undefined4 uStack_51178;
  undefined8 uStack_51170;
  undefined8 uStack_51168;
  undefined8 uStack_51160;
  undefined8 uStack_51158;
  undefined8 uStack_51150;
  undefined8 uStack_51148;
  undefined8 uStack_51140;
  undefined8 uStack_51138;
  undefined8 uStack_51130;
  undefined2 uStack_51128;
  undefined6 uStack_51126;
  undefined2 uStack_51120;
  undefined6 uStack_5111e;
  undefined2 uStack_51118;
  undefined6 uStack_51116;
  undefined2 uStack_51110;
  undefined8 uStack_5110e;
  undefined8 uStack_51104;
  undefined1 auStack_510f8 [16];
  undefined8 uStack_510e8;
  undefined8 uStack_510e0;
  undefined4 uStack_510d8;
  undefined8 uStack_510d0;
  undefined8 uStack_510c8;
  undefined8 uStack_510c0;
  undefined8 uStack_510b8;
  undefined8 uStack_510b0;
  undefined8 uStack_510a8;
  undefined8 uStack_510a0;
  undefined8 uStack_51098;
  undefined8 uStack_51090;
  undefined2 uStack_51088;
  undefined6 uStack_51086;
  undefined2 uStack_51080;
  undefined6 uStack_5107e;
  undefined2 uStack_51078;
  undefined6 uStack_51076;
  undefined2 uStack_51070;
  undefined8 uStack_5106e;
  undefined8 uStack_51064;
  undefined8 uStack_51058;
  undefined8 uStack_51050;
  undefined8 uStack_51048;
  undefined8 uStack_51040;
  undefined8 uStack_51038;
  undefined8 uStack_51030;
  undefined4 uStack_51028;
  undefined4 uStack_51024;
  undefined8 uStack_51020;
  undefined4 uStack_51018;
  undefined4 uStack_51014;
  undefined8 uStack_51010;
  undefined4 uStack_51008;
  undefined4 uStack_51004;
  undefined8 uStack_51000;
  undefined4 uStack_50ff8;
  undefined4 uStack_50ff4;
  undefined8 uStack_50ff0;
  undefined4 uStack_50fe8;
  undefined4 uStack_50fe4;
  undefined8 uStack_50fe0;
  undefined4 uStack_50fd8;
  undefined4 uStack_50fd4;
  undefined8 uStack_50fd0;
  undefined4 uStack_50fc8;
  undefined4 uStack_50fc4;
  undefined8 uStack_50fc0;
  undefined4 uStack_50fb8;
  undefined4 uStack_50fb4;
  undefined8 uStack_50fb0;
  undefined4 uStack_50fa8;
  undefined4 uStack_50fa4;
  undefined8 uStack_50fa0;
  undefined4 uStack_50f98;
  undefined4 uStack_50f94;
  undefined8 uStack_50f90;
  undefined4 uStack_50f88;
  undefined4 uStack_50f84;
  undefined8 uStack_50f80;
  undefined4 uStack_50f78;
  undefined4 uStack_50f74;
  undefined8 uStack_50f70;
  undefined4 uStack_50f68;
  undefined4 uStack_50f64;
  undefined8 uStack_50f60;
  undefined4 uStack_50f58;
  undefined4 uStack_50f54;
  undefined1 auStack_50f50 [3328];
  undefined8 uStack_50250;
  undefined4 uStack_50248;
  undefined1 uStack_50243;
  undefined1 auStack_50240 [14];
  undefined2 uStack_50232;
  undefined1 auStack_50230 [14];
  undefined8 uStack_5021c;
  undefined4 uStack_50214;
  undefined1 uStack_5020f;
  undefined1 auStack_5020c [14];
  undefined2 uStack_501fe;
  undefined1 auStack_501fc [14];
  undefined8 uStack_501e8;
  undefined4 uStack_501e0;
  undefined1 uStack_501db;
  undefined1 auStack_501d8 [14];
  undefined2 uStack_501ca;
  undefined1 auStack_501c8 [14];
  undefined8 uStack_501b4;
  undefined4 uStack_501ac;
  undefined1 uStack_501a7;
  undefined1 auStack_501a4 [14];
  undefined2 uStack_50196;
  undefined1 auStack_50194 [14];
  undefined8 uStack_50180;
  undefined4 uStack_50178;
  undefined1 uStack_50173;
  undefined1 auStack_50170 [14];
  undefined2 uStack_50162;
  undefined1 auStack_50160 [14];
  undefined8 uStack_5014c;
  undefined4 uStack_50144;
  undefined1 uStack_5013f;
  undefined1 auStack_5013c [14];
  undefined2 uStack_5012e;
  undefined1 auStack_5012c [14];
  undefined8 uStack_50118;
  undefined4 uStack_50110;
  undefined1 uStack_5010b;
  undefined1 auStack_50108 [14];
  undefined2 uStack_500fa;
  undefined1 auStack_500f8 [14];
  undefined8 uStack_500e4;
  undefined4 uStack_500dc;
  undefined1 uStack_500d7;
  undefined1 auStack_500d4 [14];
  undefined2 uStack_500c6;
  undefined1 auStack_500c4 [14];
  undefined8 uStack_500b0;
  undefined4 uStack_500a8;
  undefined1 uStack_500a3;
  undefined1 auStack_500a0 [14];
  undefined2 uStack_50092;
  undefined1 auStack_50090 [14];
  undefined8 uStack_5007c;
  undefined4 uStack_50074;
  undefined1 uStack_5006f;
  undefined1 auStack_5006c [14];
  undefined2 uStack_5005e;
  undefined1 auStack_5005c [14];
  undefined8 uStack_50048;
  undefined4 uStack_50040;
  undefined1 uStack_5003b;
  undefined1 auStack_50038 [14];
  undefined2 uStack_5002a;
  undefined1 auStack_50028 [14];
  undefined8 uStack_50014;
  undefined4 uStack_5000c;
  undefined1 uStack_50007;
  undefined1 auStack_50004 [14];
  undefined2 uStack_4fff6;
  undefined1 auStack_4fff4 [14];
  undefined8 uStack_4ffe0;
  undefined4 uStack_4ffd8;
  undefined1 uStack_4ffd3;
  undefined1 auStack_4ffd0 [14];
  undefined2 uStack_4ffc2;
  undefined1 auStack_4ffc0 [14];
  undefined8 uStack_4ffac;
  undefined4 uStack_4ffa4;
  undefined1 uStack_4ff9f;
  undefined1 auStack_4ff9c [14];
  undefined2 uStack_4ff8e;
  undefined1 auStack_4ff8c [14];
  undefined8 uStack_4ff78;
  undefined4 uStack_4ff70;
  undefined1 uStack_4ff6b;
  undefined1 auStack_4ff68 [14];
  undefined2 uStack_4ff5a;
  undefined1 auStack_4ff58 [14];
  undefined8 uStack_4ff44;
  undefined4 uStack_4ff3c;
  undefined1 uStack_4ff37;
  undefined1 auStack_4ff34 [14];
  undefined2 uStack_4ff26;
  undefined1 auStack_4ff24 [14];
  undefined8 uStack_4ff10;
  undefined4 uStack_4ff08;
  undefined1 uStack_4ff03;
  undefined1 auStack_4ff00 [14];
  undefined2 uStack_4fef2;
  undefined1 auStack_4fef0 [14];
  undefined8 uStack_4fedc;
  undefined4 uStack_4fed4;
  undefined1 uStack_4fecf;
  undefined1 auStack_4fecc [14];
  undefined2 uStack_4febe;
  undefined1 auStack_4febc [14];
  undefined8 uStack_4fea8;
  undefined4 uStack_4fea0;
  undefined2 uStack_4fe9c;
  undefined1 auStack_4fe98 [14];
  undefined2 uStack_4fe8a;
  undefined1 auStack_4fe88 [14];
  undefined4 uStack_4fe78;
  undefined8 uStack_4fe74;
  undefined4 uStack_4fe6c;
  undefined2 uStack_4fe68;
  undefined1 auStack_4fe64 [14];
  undefined2 uStack_4fe56;
  undefined1 auStack_4fe54 [14];
  undefined4 uStack_4fe44;
  undefined8 uStack_4fe40;
  undefined4 uStack_4fe38;
  undefined2 uStack_4fe34;
  undefined1 auStack_4fe30 [14];
  undefined2 uStack_4fe22;
  undefined1 auStack_4fe20 [14];
  undefined4 uStack_4fe10;
  undefined8 uStack_4fe0c;
  undefined4 uStack_4fe04;
  undefined2 uStack_4fe00;
  undefined1 auStack_4fdfc [14];
  undefined2 uStack_4fdee;
  undefined1 auStack_4fdec [14];
  undefined4 uStack_4fddc;
  undefined8 uStack_4fdd8;
  undefined4 uStack_4fdd0;
  undefined2 uStack_4fdcc;
  undefined1 auStack_4fdc8 [14];
  undefined2 uStack_4fdba;
  undefined1 auStack_4fdb8 [14];
  undefined4 uStack_4fda8;
  undefined8 uStack_4fda4;
  undefined4 uStack_4fd9c;
  undefined2 uStack_4fd98;
  undefined1 auStack_4fd94 [14];
  undefined2 uStack_4fd86;
  undefined1 auStack_4fd84 [14];
  undefined4 uStack_4fd74;
  undefined8 uStack_4fd70;
  undefined4 uStack_4fd68;
  undefined2 uStack_4fd64;
  undefined1 auStack_4fd60 [14];
  undefined2 uStack_4fd52;
  undefined1 auStack_4fd50 [14];
  undefined4 uStack_4fd40;
  undefined8 uStack_4fd3c;
  undefined4 uStack_4fd34;
  undefined2 uStack_4fd30;
  undefined1 auStack_4fd2c [14];
  undefined2 uStack_4fd1e;
  undefined1 auStack_4fd1c [14];
  undefined4 uStack_4fd0c;
  undefined8 uStack_4fd08;
  undefined4 uStack_4fd00;
  undefined2 uStack_4fcfc;
  undefined1 auStack_4fcf8 [14];
  undefined2 uStack_4fcea;
  undefined1 auStack_4fce8 [14];
  undefined4 uStack_4fcd8;
  undefined8 uStack_4fcd4;
  undefined4 uStack_4fccc;
  undefined2 uStack_4fcc8;
  undefined1 auStack_4fcc4 [14];
  undefined2 uStack_4fcb6;
  undefined1 auStack_4fcb4 [14];
  undefined4 uStack_4fca4;
  undefined8 uStack_4fca0;
  undefined4 uStack_4fc98;
  undefined2 uStack_4fc94;
  undefined1 auStack_4fc90 [14];
  undefined2 uStack_4fc82;
  undefined1 auStack_4fc80 [14];
  undefined4 uStack_4fc70;
  undefined8 uStack_4fc6c;
  undefined4 uStack_4fc64;
  undefined2 uStack_4fc60;
  undefined1 auStack_4fc5c [14];
  undefined2 uStack_4fc4e;
  undefined1 auStack_4fc4c [14];
  undefined4 uStack_4fc3c;
  undefined8 uStack_4fc38;
  undefined4 uStack_4fc30;
  undefined2 uStack_4fc2c;
  undefined1 auStack_4fc28 [14];
  undefined2 uStack_4fc1a;
  undefined1 auStack_4fc18 [14];
  undefined4 uStack_4fc08;
  undefined8 uStack_4fc04;
  undefined4 uStack_4fbfc;
  undefined2 uStack_4fbf8;
  undefined1 auStack_4fbf4 [14];
  undefined2 uStack_4fbe6;
  undefined1 auStack_4fbe4 [14];
  undefined4 uStack_4fbd4;
  undefined1 auStack_4fbd0 [32];
  undefined1 auStack_4fbb0 [32];
  undefined1 auStack_4fb90 [32];
  undefined1 auStack_4fb70 [32];
  undefined1 auStack_4fb50 [32];
  undefined1 auStack_4fb30 [32];
  undefined1 auStack_4fb10 [32];
  undefined1 auStack_4faf0 [32];
  undefined1 auStack_4fad0 [32];
  undefined1 auStack_4fab0 [32];
  undefined1 auStack_4fa90 [32];
  undefined1 auStack_4fa70 [32];
  undefined1 auStack_4fa50 [4132];
  undefined8 uStack_4ea2c;
  undefined8 uStack_4ea24;
  undefined8 uStack_4ea1c;
  undefined8 uStack_4ea14;
  undefined8 uStack_4ea0c;
  undefined8 uStack_4ea04;
  undefined8 uStack_4e9fc;
  undefined8 uStack_4e9f4;
  undefined8 uStack_4e9ec;
  undefined8 uStack_4e9e4;
  undefined8 uStack_4e9dc;
  undefined8 uStack_4e9d4;
  undefined8 uStack_4e9cc;
  undefined8 uStack_4e9c4;
  undefined8 uStack_4e9bc;
  undefined8 uStack_4e9b4;
  undefined1 auStack_4e9a8 [5268];
  undefined4 uStack_4d514;
  undefined1 auStack_4d510 [32];
  undefined1 auStack_4d4f0 [32];
  undefined1 auStack_4d4d0 [32];
  undefined1 auStack_4d4b0 [32];
  undefined1 auStack_4d490 [32];
  undefined1 auStack_4d470 [28];
  undefined4 uStack_4d454;
  undefined1 auStack_4d450 [28];
  undefined1 aauStack_4d420 [79] [16];
  undefined8 uStack_4cf2e;
  undefined1 auStack_4cf23 [8];
  undefined1 auStack_4cf1b [8];
  undefined8 auStack_4cf13 [2];
  undefined8 uStack_4cf02;
  undefined1 auStack_4cefa [2];
  undefined4 uStack_4cef8;
  undefined2 uStack_4cef4;
  undefined8 uStack_4cef2;
  undefined1 auStack_4cee7 [8];
  undefined1 auStack_4cedf [8];
  undefined8 auStack_4ced7 [2];
  undefined8 uStack_4cec6;
  undefined1 auStack_4cebe [2];
  undefined4 uStack_4cebc;
  undefined2 uStack_4ceb8;
  undefined8 uStack_4ceb6;
  undefined1 auStack_4ceab [8];
  undefined1 auStack_4cea3 [8];
  undefined8 auStack_4ce9b [2];
  undefined8 uStack_4ce8a;
  undefined1 auStack_4ce82 [2];
  undefined4 uStack_4ce80;
  undefined2 uStack_4ce7c;
  undefined8 uStack_4ce7a;
  undefined1 auStack_4ce6f [8];
  undefined1 auStack_4ce67 [8];
  undefined8 auStack_4ce5f [2];
  undefined8 uStack_4ce4e;
  undefined1 auStack_4ce46 [2];
  undefined4 uStack_4ce44;
  undefined2 uStack_4ce40;
  undefined2 uStack_4ce3e;
  uint uStack_4ce3c;
  undefined4 uStack_4ce38;
  undefined4 uStack_4ce34;
  undefined2 uStack_4ce30;
  undefined2 uStack_4ce2e;
  undefined2 uStack_4ce2c;
  undefined2 uStack_4ce2a;
  undefined4 uStack_4ce28;
  undefined4 uStack_4ce24;
  undefined4 uStack_4ce20;
  undefined1 auStack_4ce1c [4];
  undefined2 uStack_4ce18;
  ushort uStack_4ce16;
  undefined2 uStack_4ce14;
  undefined2 uStack_4ce12;
  undefined4 uStack_4ce10;
  undefined2 uStack_4ce0c;
  undefined2 uStack_4ce0a;
  undefined4 uStack_4ce08;
  undefined2 uStack_4ce04;
  undefined1 uStack_4ce02;
  undefined1 uStack_4ce01;
  undefined4 uStack_4ce00;
  uint uStack_4cdfc;
  undefined1 uStack_4cdf8;
  undefined1 uStack_4cdf7;
  ushort uStack_4cdf6;
  undefined4 uStack_4cdf4;
  undefined4 uStack_4cdf0;
  undefined2 uStack_4cdec;
  undefined2 uStack_4cdea;
  undefined1 auStack_4cde8 [4];
  undefined4 uStack_4cde4;
  undefined4 uStack_4cde0;
  undefined2 uStack_4cddc;
  undefined2 uStack_4cdda;
  undefined4 uStack_4cdd8;
  undefined4 uStack_4cdd4;
  undefined4 uStack_4cdd0;
  uint uStack_4cdcc;
  undefined4 uStack_4cdc8;
  undefined2 uStack_4cdc4;
  undefined2 uStack_4cdc2;
  undefined4 uStack_4cdc0;
  undefined2 uStack_4cdbc;
  undefined2 uStack_4cdba;
  undefined2 uStack_4cdb8;
  ushort uStack_4cdb6;
  undefined1 auStack_4cdb4 [4];
  undefined2 uStack_4cdb0;
  undefined2 uStack_4cdae;
  undefined4 uStack_4cdac;
  undefined1 uStack_4cda8;
  undefined1 uStack_4cda7;
  undefined1 auStack_4cda6 [6];
  uint uStack_4cda0;
  uint uStack_4cd9c;
  undefined4 uStack_4cd98;
  undefined2 uStack_4cd94;
  undefined2 uStack_4cd92;
  undefined4 uStack_4cd90;
  undefined1 auStack_4cd8c [4];
  undefined7 uStack_4cd88;
  undefined1 uStack_4cd81;
  undefined1 auStack_4cd80 [7];
  undefined1 uStack_4cd79;
  undefined8 uStack_4cd78;
  undefined6 uStack_4cd70;
  undefined1 uStack_4cd6a;
  undefined1 uStack_4cd69;
  undefined4 uStack_4cd68;
  undefined4 uStack_4cd64;
  undefined4 uStack_4cd60;
  undefined2 uStack_4cd5c;
  undefined2 uStack_4cd5a;
  undefined1 uStack_4cd58;
  undefined1 uStack_4cd57;
  ushort uStack_4cd56;
  ushort uStack_4cd54;
  ushort uStack_4cd52;
  undefined2 uStack_4cd50;
  undefined6 uStack_4cd4e;
  uint7 uStack_4cd48;
  undefined1 uStack_4cd41;
  undefined8 uStack_4cd40;
  undefined7 uStack_4cd38;
  undefined1 uStack_4cd31;
  undefined2 uStack_4cd30;
  undefined5 uStack_4cd2e;
  undefined7 uStack_4cd29;
  undefined2 uStack_4cd22;
  undefined2 uStack_4cd20;
  undefined2 uStack_4cd1e;
  undefined2 uStack_4cd1c;
  undefined2 uStack_4cd1a;
  int iStack_4cd18;
  undefined8 uStack_4cd14;
  undefined4 uStack_4cd0c;
  undefined1 uStack_4cd08;
  undefined1 uStack_4cd07;
  undefined6 uStack_4cd06;
  unkbyte9 Stack_4cd00;
  undefined3 uStack_4ccf7;
  undefined5 uStack_4ccf4;
  undefined2 auStack_4cce6 [2];
  undefined2 uStack_4cce2;
  undefined4 uStack_4ccde;
  undefined1 auStack_4ccda [29];
  undefined3 uStack_4ccbd;
  undefined5 uStack_4ccba;
  undefined2 uStack_4ccac;
  undefined2 uStack_4cca8;
  undefined4 uStack_4cca4;
  undefined1 auStack_4cca0 [29];
  undefined3 uStack_4cc83;
  undefined5 uStack_4cc80;
  undefined2 uStack_4cc72;
  undefined2 uStack_4cc6e;
  undefined4 uStack_4cc6a;
  undefined1 auStack_4cc66 [29];
  undefined3 uStack_4cc49;
  undefined5 uStack_4cc46;
  undefined2 uStack_4cc38;
  undefined2 uStack_4cc34;
  undefined4 uStack_4cc30;
  undefined1 auStack_4cc2c [29];
  undefined3 uStack_4cc0f;
  undefined5 uStack_4cc0c;
  undefined2 uStack_4cbfe;
  undefined2 uStack_4cbfa;
  undefined4 uStack_4cbf6;
  undefined1 auStack_4cbf2 [29];
  undefined3 uStack_4cbd5;
  undefined5 uStack_4cbd2;
  undefined2 uStack_4cbc4;
  undefined2 uStack_4cbc0;
  undefined4 uStack_4cbbc;
  undefined1 auStack_4cbb8 [29];
  undefined3 uStack_4cb9b;
  undefined5 uStack_4cb98;
  undefined2 uStack_4cb8a;
  undefined2 uStack_4cb86;
  undefined4 uStack_4cb82;
  undefined1 auStack_4cb7e [29];
  undefined3 uStack_4cb61;
  undefined5 uStack_4cb5e;
  undefined2 uStack_4cb50;
  undefined2 uStack_4cb4c;
  undefined4 uStack_4cb48;
  undefined1 auStack_4cb44 [29];
  undefined3 uStack_4cb27;
  undefined5 uStack_4cb24;
  undefined2 uStack_4cb16;
  undefined2 uStack_4cb12;
  undefined4 uStack_4cb0e;
  undefined1 auStack_4cb0a [29];
  undefined3 uStack_4caed;
  undefined5 uStack_4caea;
  undefined4 uStack_4cadc;
  undefined2 uStack_4cad8;
  undefined1 uStack_4cad6;
  undefined4 uStack_4cad4;
  undefined1 auStack_4cad0 [29];
  undefined3 uStack_4cab3;
  undefined5 uStack_4cab0;
  undefined8 uStack_4caaa;
  undefined4 uStack_4caa2;
  undefined2 uStack_4ca9e;
  undefined1 uStack_4ca9c;
  undefined4 uStack_4ca9a;
  undefined1 auStack_4ca96 [29];
  undefined3 uStack_4ca79;
  undefined5 uStack_4ca76;
  undefined8 uStack_4ca70;
  undefined4 uStack_4ca68;
  undefined2 uStack_4ca64;
  undefined1 uStack_4ca62;
  undefined4 uStack_4ca60;
  undefined1 auStack_4ca5c [29];
  undefined3 uStack_4ca3f;
  undefined5 uStack_4ca3c;
  undefined8 uStack_4ca36;
  undefined4 uStack_4ca2e;
  undefined2 uStack_4ca2a;
  undefined1 uStack_4ca28;
  undefined4 uStack_4ca26;
  undefined1 auStack_4ca22 [29];
  undefined3 uStack_4ca05;
  undefined5 uStack_4ca02;
  undefined8 uStack_4c9fc;
  undefined4 uStack_4c9f4;
  undefined2 uStack_4c9f0;
  undefined1 uStack_4c9ee;
  undefined4 uStack_4c9ec;
  undefined8 uStack_4c9e8;
  undefined4 uStack_4c9e0;
  undefined1 auStack_4c9dc [16];
  undefined4 uStack_4c9cc;
  undefined1 auStack_4c9c8 [16];
  undefined4 uStack_4c9b8;
  undefined1 auStack_4c9b4 [16];
  undefined4 uStack_4c9a4;
  undefined1 auStack_4c9a0 [16];
  undefined4 uStack_4c990;
  undefined1 auStack_4c98c [16];
  undefined4 uStack_4c97c;
  undefined1 auStack_4c978 [16];
  undefined4 uStack_4c968;
  undefined1 auStack_4c964 [16];
  undefined4 uStack_4c954;
  undefined1 auStack_4c950 [16];
  undefined4 uStack_4c940;
  undefined1 auStack_4c93c [16];
  undefined4 uStack_4c92c;
  undefined1 auStack_4c928 [32];
  undefined1 auStack_4c908 [32];
  undefined1 auStack_4c8e8 [32];
  undefined1 auStack_4c8c8 [28];
  undefined4 uStack_4c8ac;
  undefined1 auStack_4c8a8 [28];
  undefined1 auStack_4c888 [16];
  undefined8 uStack_4c878;
  undefined4 uStack_4c870;
  unkbyte9 Stack_4c868;
  undefined1 auStack_4c85f [23];
  unkbyte9 Stack_4c848;
  undefined2 uStack_4c83e;
  undefined1 uStack_4c83c;
  undefined2 uStack_4c83a;
  undefined1 uStack_4c838;
  undefined1 uStack_4c830;
  undefined1 auStack_4c82c [13];
  undefined3 uStack_4c81f;
  undefined5 uStack_4c81c;
  undefined1 auStack_4c814 [13];
  undefined3 uStack_4c807;
  undefined5 uStack_4c804;
  undefined1 auStack_4c7fc [13];
  undefined3 uStack_4c7ef;
  undefined5 uStack_4c7ec;
  undefined1 auStack_4c7e4 [13];
  undefined3 uStack_4c7d7;
  undefined5 uStack_4c7d4;
  undefined1 auStack_4c7cc [13];
  undefined3 uStack_4c7bf;
  undefined5 uStack_4c7bc;
  undefined1 auStack_4c7b4 [13];
  undefined3 uStack_4c7a7;
  undefined5 uStack_4c7a4;
  undefined1 auStack_4c79c [13];
  undefined3 uStack_4c78f;
  undefined5 uStack_4c78c;
  undefined1 auStack_4c784 [44];
  undefined1 auStack_4c758 [32];
  undefined1 auStack_4c738 [32];
  undefined1 auStack_4c718 [32];
  undefined1 auStack_4c6f8 [32];
  undefined1 auStack_4c6d8 [32];
  undefined1 auStack_4c6b8 [32];
  undefined1 auStack_4c698 [32];
  undefined1 auStack_4c678 [32];
  undefined1 auStack_4c658 [32];
  undefined1 auStack_4c638 [32];
  undefined1 auStack_4c618 [32];
  undefined1 auStack_4c5f8 [32];
  undefined1 auStack_4c5d8 [32];
  undefined1 auStack_4c5b8 [32];
  undefined1 auStack_4c598 [32];
  undefined1 auStack_4c578 [32];
  undefined1 auStack_4c558 [32];
  undefined1 auStack_4c538 [32];
  undefined1 auStack_4c518 [32];
  undefined1 auStack_4c4f8 [32];
  undefined1 auStack_4c4d8 [32];
  undefined1 auStack_4c4b8 [32];
  undefined1 auStack_4c498 [32];
  undefined1 auStack_4c478 [32];
  undefined1 auStack_4c458 [32];
  undefined1 auStack_4c438 [32];
  undefined1 auStack_4c418 [32];
  undefined1 auStack_4c3f8 [32];
  undefined1 auStack_4c3d8 [32];
  undefined1 auStack_4c3b8 [32];
  undefined1 auStack_4c398 [32];
  undefined1 auStack_4c378 [32];
  undefined1 auStack_4c358 [32];
  undefined1 auStack_4c338 [32];
  undefined1 auStack_4c318 [32];
  undefined1 auStack_4c2f8 [32];
  undefined1 auStack_4c2d8 [32];
  undefined1 auStack_4c2b8 [32];
  undefined1 auStack_4c298 [32];
  undefined1 auStack_4c278 [32];
  undefined1 auStack_4c258 [32];
  undefined1 auStack_4c238 [32];
  undefined1 auStack_4c218 [32];
  undefined1 auStack_4c1f8 [32];
  undefined1 auStack_4c1d8 [32];
  undefined1 auStack_4c1b8 [32];
  undefined1 auStack_4c198 [32];
  undefined1 auStack_4c178 [32];
  undefined1 auStack_4c158 [32];
  undefined1 auStack_4c138 [32];
  undefined1 auStack_4c118 [32];
  undefined1 auStack_4c0f8 [32];
  undefined1 auStack_4c0d8 [32];
  undefined1 auStack_4c0b8 [32];
  undefined1 auStack_4c098 [32];
  undefined1 auStack_4c078 [32];
  undefined1 auStack_4c058 [32];
  undefined1 auStack_4c038 [32];
  undefined1 auStack_4c018 [32];
  undefined1 auStack_4bff8 [32];
  undefined1 auStack_4bfd8 [32];
  undefined1 auStack_4bfb8 [32];
  undefined1 auStack_4bf98 [32];
  undefined1 auStack_4bf78 [32];
  undefined1 auStack_4bf58 [32];
  undefined1 auStack_4bf38 [32];
  undefined1 auStack_4bf18 [32];
  undefined1 auStack_4bef8 [32];
  undefined1 auStack_4bed8 [32];
  undefined1 auStack_4beb8 [32];
  undefined1 auStack_4be98 [32];
  undefined1 auStack_4be78 [32];
  undefined1 auStack_4be58 [32];
  undefined1 auStack_4be38 [32];
  undefined1 auStack_4be18 [32];
  undefined1 auStack_4bdf8 [32];
  undefined1 auStack_4bdd8 [32];
  undefined1 auStack_4bdb8 [32];
  undefined1 auStack_4bd98 [32];
  undefined1 auStack_4bd78 [32];
  undefined1 auStack_4bd58 [32];
  undefined1 auStack_4bd38 [32];
  undefined1 auStack_4bd18 [32];
  undefined1 auStack_4bcf8 [32];
  undefined1 auStack_4bcd8 [32];
  undefined1 auStack_4bcb8 [32];
  undefined1 auStack_4bc98 [32];
  undefined1 auStack_4bc78 [32];
  undefined1 auStack_4bc58 [32];
  undefined1 auStack_4bc38 [32];
  undefined1 auStack_4bc18 [32];
  undefined1 auStack_4bbf8 [32];
  undefined1 auStack_4bbd8 [32];
  undefined1 auStack_4bbb8 [32];
  undefined1 auStack_4bb98 [32];
  undefined1 auStack_4bb78 [32];
  undefined1 auStack_4bb58 [32];
  undefined1 auStack_4bb38 [32];
  undefined1 auStack_4bb18 [32];
  undefined1 auStack_4baf8 [32];
  undefined1 auStack_4bad8 [32];
  undefined1 auStack_4bab8 [32];
  undefined1 auStack_4ba98 [32];
  undefined1 auStack_4ba78 [32];
  undefined1 auStack_4ba58 [32];
  undefined1 auStack_4ba38 [32];
  undefined1 auStack_4ba18 [32];
  undefined1 auStack_4b9f8 [32];
  undefined1 auStack_4b9d8 [32];
  undefined1 auStack_4b9b8 [32];
  undefined1 auStack_4b998 [32];
  undefined1 auStack_4b978 [32];
  undefined1 auStack_4b958 [32];
  undefined1 auStack_4b938 [32];
  undefined1 auStack_4b918 [32];
  undefined1 auStack_4b8f8 [32];
  undefined1 auStack_4b8d8 [32];
  undefined1 auStack_4b8b8 [32];
  undefined1 auStack_4b898 [32];
  undefined1 auStack_4b878 [32];
  undefined1 auStack_4b858 [32];
  undefined1 auStack_4b838 [32];
  undefined1 auStack_4b818 [32];
  undefined1 auStack_4b7f8 [32];
  undefined1 auStack_4b7d8 [32];
  undefined1 auStack_4b7b8 [32];
  undefined1 auStack_4b798 [32];
  undefined1 auStack_4b778 [32];
  undefined1 auStack_4b758 [32];
  undefined1 auStack_4b738 [32];
  undefined1 auStack_4b718 [32];
  undefined1 auStack_4b6f8 [32];
  undefined1 auStack_4b6d8 [32];
  undefined1 auStack_4b6b8 [32];
  undefined1 auStack_4b698 [32];
  undefined1 auStack_4b678 [32];
  undefined1 auStack_4b658 [32];
  undefined1 auStack_4b638 [32];
  undefined1 auStack_4b618 [32];
  undefined1 auStack_4b5f8 [32];
  undefined1 auStack_4b5d8 [32];
  undefined1 auStack_4b5b8 [32];
  undefined1 auStack_4b598 [32];
  undefined1 auStack_4b578 [32];
  undefined1 auStack_4b558 [32];
  undefined1 auStack_4b538 [32];
  undefined1 auStack_4b518 [32];
  undefined1 auStack_4b4f8 [32];
  undefined1 auStack_4b4d8 [32];
  undefined1 auStack_4b4b8 [32];
  undefined1 auStack_4b498 [32];
  undefined1 auStack_4b478 [16];
  undefined4 uStack_4b468;
  undefined1 auStack_4b460 [16];
  undefined1 auStack_4b450 [16];
  undefined4 uStack_4b440;
  undefined4 uStack_4b43c;
  undefined1 auStack_4b438 [16];
  undefined4 uStack_4b428;
  undefined4 uStack_4b424;
  undefined1 auStack_4b420 [16];
  undefined4 uStack_4b410;
  undefined4 uStack_4b40c;
  undefined1 auStack_4b408 [16];
  undefined4 uStack_4b3f8;
  undefined4 uStack_4b3f4;
  undefined1 auStack_4b3f0 [16];
  undefined4 uStack_4b3e0;
  undefined4 uStack_4b3dc;
  undefined1 auStack_4b3d8 [16];
  undefined4 uStack_4b3c8;
  undefined4 uStack_4b3c4;
  undefined1 auStack_4b3c0 [16];
  undefined4 uStack_4b3b0;
  undefined4 uStack_4b3ac;
  undefined1 auStack_4b3a8 [16];
  undefined4 uStack_4b398;
  undefined4 uStack_4b394;
  undefined1 auStack_4b390 [16];
  undefined4 uStack_4b380;
  undefined4 uStack_4b37c;
  undefined1 auStack_4b378 [16];
  undefined4 uStack_4b368;
  undefined4 uStack_4b364;
  undefined1 auStack_4b360 [16];
  undefined4 uStack_4b350;
  undefined4 uStack_4b34c;
  undefined1 auStack_4b348 [16];
  undefined4 uStack_4b338;
  undefined4 uStack_4b334;
  undefined1 auStack_4b330 [16];
  undefined4 uStack_4b320;
  undefined4 uStack_4b31c;
  undefined1 auStack_4b318 [16];
  undefined4 uStack_4b308;
  undefined4 uStack_4b304;
  undefined1 auStack_4b300 [16];
  undefined4 uStack_4b2f0;
  undefined4 uStack_4b2ec;
  undefined1 auStack_4b2e8 [16];
  undefined4 uStack_4b2d8;
  undefined4 uStack_4b2d4;
  undefined1 auStack_4b2d0 [16];
  undefined4 uStack_4b2c0;
  undefined4 uStack_4b2bc;
  undefined1 auStack_4b2b8 [16];
  undefined4 uStack_4b2a8;
  undefined4 uStack_4b2a4;
  undefined1 auStack_4b2a0 [16];
  undefined4 uStack_4b290;
  undefined4 uStack_4b28c;
  undefined1 auStack_4b288 [16];
  undefined4 uStack_4b278;
  undefined4 uStack_4b274;
  undefined1 auStack_4b270 [16];
  undefined4 uStack_4b260;
  undefined4 uStack_4b25c;
  undefined1 auStack_4b258 [16];
  undefined4 uStack_4b248;
  undefined4 uStack_4b244;
  undefined1 auStack_4b240 [16];
  undefined4 uStack_4b230;
  undefined4 uStack_4b22c;
  undefined1 auStack_4b228 [16];
  undefined4 uStack_4b218;
  undefined4 uStack_4b214;
  undefined1 auStack_4b210 [16];
  undefined4 uStack_4b200;
  undefined4 uStack_4b1fc;
  undefined1 auStack_4b1f8 [16];
  undefined4 uStack_4b1e8;
  undefined4 uStack_4b1e4;
  undefined1 auStack_4b1e0 [16];
  undefined4 uStack_4b1d0;
  undefined4 uStack_4b1cc;
  undefined1 auStack_4b1c8 [16];
  undefined4 uStack_4b1b8;
  undefined4 uStack_4b1b4;
  undefined1 auStack_4b1b0 [16];
  undefined4 uStack_4b1a0;
  undefined4 uStack_4b19c;
  undefined1 auStack_4b198 [16];
  undefined4 uStack_4b188;
  undefined4 uStack_4b184;
  undefined1 auStack_4b180 [16];
  undefined4 uStack_4b170;
  undefined4 uStack_4b16c;
  undefined1 auStack_4b168 [12];
  undefined4 uStack_4b15c;
  undefined1 auStack_4b158 [12];
  undefined4 uStack_4b14c;
  undefined1 auStack_4b148 [16];
  undefined4 uStack_4b138;
  undefined4 uStack_4b134;
  undefined1 auStack_4b130 [16];
  undefined4 uStack_4b120;
  undefined4 uStack_4b11c;
  undefined1 auStack_4b118 [16];
  undefined4 uStack_4b108;
  undefined4 uStack_4b104;
  undefined1 auStack_4b100 [16];
  undefined4 uStack_4b0f0;
  undefined4 uStack_4b0ec;
  undefined1 auStack_4b0e8 [16];
  undefined4 uStack_4b0d8;
  undefined4 uStack_4b0d4;
  undefined1 auStack_4b0d0 [16];
  undefined4 uStack_4b0c0;
  undefined4 uStack_4b0bc;
  undefined1 auStack_4b0b8 [16];
  undefined4 uStack_4b0a8;
  undefined4 uStack_4b0a4;
  undefined1 auStack_4b0a0 [16];
  undefined4 uStack_4b090;
  undefined4 uStack_4b08c;
  undefined1 auStack_4b088 [16];
  undefined4 uStack_4b078;
  undefined4 uStack_4b074;
  undefined1 auStack_4b070 [16];
  undefined4 uStack_4b060;
  undefined4 uStack_4b05c;
  undefined1 auStack_4b058 [16];
  undefined4 uStack_4b048;
  undefined4 uStack_4b044;
  undefined1 auStack_4b040 [16];
  undefined4 uStack_4b030;
  undefined4 uStack_4b02c;
  undefined1 auStack_4b028 [16];
  undefined4 uStack_4b018;
  undefined4 uStack_4b014;
  undefined1 auStack_4b010 [16];
  undefined4 uStack_4b000;
  undefined4 uStack_4affc;
  undefined1 auStack_4aff8 [16];
  undefined4 uStack_4afe8;
  undefined4 uStack_4afe4;
  undefined1 auStack_4afe0 [16];
  undefined4 uStack_4afd0;
  undefined4 uStack_4afcc;
  undefined1 auStack_4afc8 [16];
  undefined4 uStack_4afb8;
  undefined4 uStack_4afb4;
  undefined1 auStack_4afb0 [16];
  undefined4 uStack_4afa0;
  undefined4 uStack_4af9c;
  undefined1 auStack_4af98 [16];
  undefined4 uStack_4af88;
  undefined4 uStack_4af84;
  undefined1 auStack_4af80 [16];
  undefined4 uStack_4af70;
  undefined4 uStack_4af6c;
  undefined1 auStack_4af68 [16];
  undefined4 uStack_4af58;
  undefined4 uStack_4af54;
  undefined1 auStack_4af50 [16];
  undefined4 uStack_4af40;
  undefined4 uStack_4af3c;
  undefined1 auStack_4af38 [16];
  undefined4 uStack_4af28;
  undefined4 uStack_4af24;
  undefined1 auStack_4af20 [16];
  undefined4 uStack_4af10;
  undefined4 uStack_4af0c;
  undefined1 auStack_4af08 [16];
  undefined4 uStack_4aef8;
  undefined4 uStack_4aef4;
  undefined1 auStack_4aef0 [16];
  undefined4 uStack_4aee0;
  undefined4 uStack_4aedc;
  undefined1 auStack_4aed8 [16];
  undefined4 uStack_4aec8;
  undefined4 uStack_4aec4;
  undefined1 auStack_4aec0 [16];
  undefined4 uStack_4aeb0;
  undefined4 uStack_4aeac;
  undefined1 auStack_4aea8 [16];
  undefined4 uStack_4ae98;
  undefined4 uStack_4ae94;
  undefined1 auStack_4ae90 [16];
  undefined4 uStack_4ae80;
  undefined4 uStack_4ae7c;
  undefined1 auStack_4ae78 [16];
  undefined4 uStack_4ae68;
  undefined4 uStack_4ae64;
  undefined1 auStack_4ae60 [16];
  undefined1 auStack_4ae50 [56320];
  undefined1 auStack_3d250 [5916];
  undefined4 uStack_3bb34;
  undefined4 uStack_3bb30;
  undefined1 uStack_3bb28;
  undefined1 auStack_3bb24 [16];
  undefined4 uStack_3bb14;
  undefined8 uStack_3bb10;
  undefined1 uStack_3bb04;
  undefined1 auStack_3bb00 [16];
  undefined4 uStack_3baf0;
  undefined8 uStack_3baec;
  undefined1 uStack_3bae0;
  undefined1 auStack_3badc [16];
  undefined4 uStack_3bacc;
  undefined8 uStack_3bac8;
  undefined1 uStack_3babc;
  undefined1 auStack_3bab8 [16];
  undefined4 uStack_3baa8;
  undefined8 uStack_3baa4;
  undefined1 uStack_3ba98;
  undefined1 auStack_3ba94 [16];
  undefined4 uStack_3ba84;
  undefined8 uStack_3ba80;
  undefined1 uStack_3ba74;
  undefined1 auStack_3ba70 [16];
  undefined4 uStack_3ba60;
  undefined8 uStack_3ba5c;
  undefined1 uStack_3ba50;
  undefined1 auStack_3ba4c [16];
  undefined4 uStack_3ba3c;
  undefined8 uStack_3ba38;
  undefined1 uStack_3ba2c;
  undefined1 auStack_3ba28 [16];
  undefined4 uStack_3ba18;
  undefined8 uStack_3ba14;
  undefined1 uStack_3ba08;
  undefined1 auStack_3ba04 [16];
  undefined4 uStack_3b9f4;
  undefined8 uStack_3b9f0;
  undefined1 uStack_3b9e4;
  undefined1 auStack_3b9e0 [16];
  undefined4 uStack_3b9d0;
  undefined8 uStack_3b9cc;
  undefined1 uStack_3b9c0;
  undefined1 auStack_3b9bc [16];
  undefined4 uStack_3b9ac;
  undefined8 uStack_3b9a8;
  undefined1 uStack_3b99c;
  undefined1 auStack_3b998 [16];
  undefined4 uStack_3b988;
  undefined8 uStack_3b984;
  undefined1 uStack_3b978;
  undefined1 auStack_3b974 [16];
  undefined4 uStack_3b964;
  undefined8 uStack_3b960;
  undefined1 uStack_3b954;
  undefined1 auStack_3b950 [16];
  undefined4 uStack_3b940;
  undefined8 uStack_3b93c;
  undefined1 uStack_3b930;
  undefined1 auStack_3b92c [16];
  undefined4 uStack_3b91c;
  undefined8 uStack_3b918;
  undefined1 uStack_3b90c;
  undefined1 auStack_3b908 [16];
  undefined4 uStack_3b8f8;
  undefined8 uStack_3b8f4;
  undefined1 uStack_3b8e8;
  undefined1 auStack_3b8e4 [16];
  undefined4 uStack_3b8d4;
  undefined8 uStack_3b8d0;
  undefined1 uStack_3b8c4;
  undefined1 auStack_3b8c0 [16];
  undefined4 uStack_3b8b0;
  undefined8 uStack_3b8ac;
  undefined1 uStack_3b8a4;
  undefined1 uStack_3b8a0;
  undefined1 auStack_3b89c [16];
  undefined4 uStack_3b88c;
  undefined8 uStack_3b888;
  undefined1 uStack_3b880;
  undefined1 uStack_3b87c;
  undefined1 auStack_3b878 [16];
  undefined4 uStack_3b868;
  undefined8 uStack_3b864;
  undefined1 uStack_3b85c;
  undefined1 uStack_3b858;
  undefined1 auStack_3b854 [16];
  undefined4 uStack_3b844;
  undefined8 uStack_3b840;
  undefined1 uStack_3b838;
  undefined1 uStack_3b834;
  undefined1 auStack_3b830 [16];
  undefined4 uStack_3b820;
  undefined8 uStack_3b81c;
  undefined1 uStack_3b814;
  undefined1 uStack_3b810;
  undefined1 auStack_3b80c [16];
  undefined4 uStack_3b7fc;
  undefined8 uStack_3b7f8;
  undefined1 uStack_3b7f0;
  undefined1 uStack_3b7ec;
  undefined1 auStack_3b7e8 [16];
  undefined4 uStack_3b7d8;
  undefined8 uStack_3b7d4;
  undefined1 uStack_3b7cc;
  undefined1 uStack_3b7c8;
  undefined1 auStack_3b7c4 [16];
  undefined4 uStack_3b7b4;
  undefined8 uStack_3b7b0;
  undefined1 uStack_3b7a8;
  undefined1 uStack_3b7a4;
  undefined1 auStack_3b7a0 [16];
  undefined4 uStack_3b790;
  undefined8 uStack_3b78c;
  undefined1 uStack_3b784;
  undefined1 uStack_3b780;
  undefined1 auStack_3b77c [16];
  undefined4 uStack_3b76c;
  undefined8 uStack_3b768;
  undefined1 uStack_3b760;
  undefined1 uStack_3b75c;
  undefined1 auStack_3b758 [16];
  undefined4 uStack_3b748;
  undefined8 uStack_3b744;
  undefined1 uStack_3b73c;
  undefined1 uStack_3b738;
  undefined1 auStack_3b734 [16];
  undefined4 uStack_3b724;
  undefined8 uStack_3b720;
  undefined1 uStack_3b718;
  undefined1 uStack_3b714;
  undefined1 auStack_3b710 [16];
  undefined4 uStack_3b700;
  undefined8 uStack_3b6fc;
  undefined1 uStack_3b6f4;
  undefined1 uStack_3b6f0;
  undefined1 auStack_3b6ec [16];
  undefined4 uStack_3b6dc;
  undefined8 uStack_3b6d8;
  undefined1 uStack_3b6d0;
  undefined2 uStack_3b6cc;
  undefined4 uStack_3b6c8;
  undefined1 auStack_3b6c0 [3840];
  undefined1 auStack_3a7c0 [32];
  undefined4 uStack_3a7a0;
  undefined4 uStack_3a798;
  undefined8 uStack_3a790;
  undefined8 uStack_3a788;
  undefined8 uStack_3a780;
  undefined8 uStack_3a778;
  undefined8 uStack_3a770;
  undefined8 uStack_3a768;
  undefined8 uStack_3a760;
  undefined8 uStack_3a758;
  undefined8 uStack_3a750;
  undefined2 uStack_3a748;
  undefined6 uStack_3a746;
  undefined2 uStack_3a740;
  undefined6 uStack_3a73e;
  undefined2 uStack_3a738;
  undefined6 uStack_3a736;
  undefined2 uStack_3a730;
  undefined8 uStack_3a72e;
  undefined4 uStack_3a720;
  undefined1 auStack_3a718 [16];
  undefined8 uStack_3a708;
  undefined4 uStack_3a700;
  undefined4 uStack_3a6f8;
  undefined8 uStack_3a6f0;
  undefined8 uStack_3a6e8;
  undefined8 uStack_3a6e0;
  undefined8 uStack_3a6d8;
  undefined8 uStack_3a6d0;
  undefined8 uStack_3a6c8;
  undefined8 uStack_3a6c0;
  undefined8 uStack_3a6b8;
  undefined8 uStack_3a6b0;
  undefined2 uStack_3a6a8;
  undefined6 uStack_3a6a6;
  undefined2 uStack_3a6a0;
  undefined6 uStack_3a69e;
  undefined2 uStack_3a698;
  undefined6 uStack_3a696;
  undefined2 uStack_3a690;
  undefined8 uStack_3a68e;
  undefined4 uStack_3a680;
  undefined1 auStack_3a678 [16];
  undefined8 uStack_3a668;
  undefined4 uStack_3a660;
  undefined4 uStack_3a658;
  undefined8 uStack_3a650;
  undefined8 uStack_3a648;
  undefined8 uStack_3a640;
  undefined8 uStack_3a638;
  undefined8 uStack_3a630;
  undefined8 uStack_3a628;
  undefined8 uStack_3a620;
  undefined8 uStack_3a618;
  undefined8 uStack_3a610;
  undefined2 uStack_3a608;
  undefined6 uStack_3a606;
  undefined2 uStack_3a600;
  undefined6 uStack_3a5fe;
  undefined2 uStack_3a5f8;
  undefined6 uStack_3a5f6;
  undefined2 uStack_3a5f0;
  undefined8 uStack_3a5ee;
  undefined4 uStack_3a5e0;
  undefined1 auStack_3a5d8 [16];
  undefined8 uStack_3a5c8;
  undefined4 uStack_3a5c0;
  undefined4 uStack_3a5b8;
  undefined8 uStack_3a5b0;
  undefined8 uStack_3a5a8;
  undefined8 uStack_3a5a0;
  undefined8 uStack_3a598;
  undefined8 uStack_3a590;
  undefined8 uStack_3a588;
  undefined8 uStack_3a580;
  undefined8 uStack_3a578;
  undefined8 uStack_3a570;
  undefined2 uStack_3a568;
  undefined6 uStack_3a566;
  undefined2 uStack_3a560;
  undefined6 uStack_3a55e;
  undefined2 uStack_3a558;
  undefined6 uStack_3a556;
  undefined2 uStack_3a550;
  undefined8 uStack_3a54e;
  undefined4 uStack_3a540;
  undefined1 auStack_3a538 [16];
  undefined8 uStack_3a528;
  undefined4 uStack_3a520;
  undefined4 uStack_3a518;
  undefined8 uStack_3a510;
  undefined8 uStack_3a508;
  undefined8 uStack_3a500;
  undefined8 uStack_3a4f8;
  undefined8 uStack_3a4f0;
  undefined8 uStack_3a4e8;
  undefined8 uStack_3a4e0;
  undefined8 uStack_3a4d8;
  undefined8 uStack_3a4d0;
  undefined2 uStack_3a4c8;
  undefined6 uStack_3a4c6;
  undefined2 uStack_3a4c0;
  undefined6 uStack_3a4be;
  undefined2 uStack_3a4b8;
  undefined6 uStack_3a4b6;
  undefined2 uStack_3a4b0;
  undefined8 uStack_3a4ae;
  undefined4 uStack_3a4a0;
  undefined1 auStack_3a498 [16];
  undefined8 uStack_3a488;
  undefined4 uStack_3a480;
  undefined4 uStack_3a478;
  undefined8 uStack_3a470;
  undefined8 uStack_3a468;
  undefined8 uStack_3a460;
  undefined8 uStack_3a458;
  undefined8 uStack_3a450;
  undefined8 uStack_3a448;
  undefined8 uStack_3a440;
  undefined8 uStack_3a438;
  undefined8 uStack_3a430;
  undefined2 uStack_3a428;
  undefined6 uStack_3a426;
  undefined2 uStack_3a420;
  undefined6 uStack_3a41e;
  undefined2 uStack_3a418;
  undefined6 uStack_3a416;
  undefined2 uStack_3a410;
  undefined8 uStack_3a40e;
  undefined4 uStack_3a400;
  undefined1 auStack_3a3f8 [16];
  undefined8 uStack_3a3e8;
  undefined4 uStack_3a3e0;
  undefined4 uStack_3a3d8;
  undefined8 uStack_3a3d0;
  undefined8 uStack_3a3c8;
  undefined8 uStack_3a3c0;
  undefined8 uStack_3a3b8;
  undefined8 uStack_3a3b0;
  undefined8 uStack_3a3a8;
  undefined8 uStack_3a3a0;
  undefined8 uStack_3a398;
  undefined8 uStack_3a390;
  undefined2 uStack_3a388;
  undefined6 uStack_3a386;
  undefined2 uStack_3a380;
  undefined6 uStack_3a37e;
  undefined2 uStack_3a378;
  undefined6 uStack_3a376;
  undefined2 uStack_3a370;
  undefined8 uStack_3a36e;
  undefined4 uStack_3a360;
  undefined1 auStack_3a358 [16];
  undefined8 uStack_3a348;
  undefined4 uStack_3a340;
  undefined4 uStack_3a338;
  undefined8 uStack_3a330;
  undefined8 uStack_3a328;
  undefined8 uStack_3a320;
  undefined8 uStack_3a318;
  undefined8 uStack_3a310;
  undefined8 uStack_3a308;
  undefined8 uStack_3a300;
  undefined8 uStack_3a2f8;
  undefined8 uStack_3a2f0;
  undefined2 uStack_3a2e8;
  undefined6 uStack_3a2e6;
  undefined2 uStack_3a2e0;
  undefined6 uStack_3a2de;
  undefined2 uStack_3a2d8;
  undefined6 uStack_3a2d6;
  undefined2 uStack_3a2d0;
  undefined8 uStack_3a2ce;
  undefined4 uStack_3a2c0;
  undefined1 auStack_3a2b8 [16];
  undefined8 uStack_3a2a8;
  undefined4 uStack_3a2a0;
  undefined4 uStack_3a298;
  undefined8 uStack_3a290;
  undefined8 uStack_3a288;
  undefined8 uStack_3a280;
  undefined8 uStack_3a278;
  undefined8 uStack_3a270;
  undefined8 uStack_3a268;
  undefined8 uStack_3a260;
  undefined8 uStack_3a258;
  undefined8 uStack_3a250;
  undefined2 uStack_3a248;
  undefined6 uStack_3a246;
  undefined2 uStack_3a240;
  undefined6 uStack_3a23e;
  undefined2 uStack_3a238;
  undefined6 uStack_3a236;
  undefined2 uStack_3a230;
  undefined8 uStack_3a22e;
  undefined4 uStack_3a220;
  undefined1 auStack_3a218 [16];
  undefined8 uStack_3a208;
  undefined4 uStack_3a200;
  undefined4 uStack_3a1f8;
  undefined8 uStack_3a1f0;
  undefined8 uStack_3a1e8;
  undefined8 uStack_3a1e0;
  undefined8 uStack_3a1d8;
  undefined8 uStack_3a1d0;
  undefined8 uStack_3a1c8;
  undefined8 uStack_3a1c0;
  undefined8 uStack_3a1b8;
  undefined8 uStack_3a1b0;
  undefined2 uStack_3a1a8;
  undefined6 uStack_3a1a6;
  undefined2 uStack_3a1a0;
  undefined6 uStack_3a19e;
  undefined2 uStack_3a198;
  undefined6 uStack_3a196;
  undefined2 uStack_3a190;
  undefined8 uStack_3a18e;
  undefined4 uStack_3a180;
  undefined1 auStack_3a178 [16];
  undefined8 uStack_3a168;
  undefined4 uStack_3a160;
  undefined4 uStack_3a158;
  undefined8 uStack_3a150;
  undefined8 uStack_3a148;
  undefined8 uStack_3a140;
  undefined8 uStack_3a138;
  undefined8 uStack_3a130;
  undefined8 uStack_3a128;
  undefined8 uStack_3a120;
  undefined8 uStack_3a118;
  undefined8 uStack_3a110;
  undefined2 uStack_3a108;
  undefined6 uStack_3a106;
  undefined2 uStack_3a100;
  undefined6 uStack_3a0fe;
  undefined2 uStack_3a0f8;
  undefined6 uStack_3a0f6;
  undefined2 uStack_3a0f0;
  undefined8 uStack_3a0ee;
  undefined4 uStack_3a0e0;
  undefined1 auStack_3a0d8 [16];
  undefined8 uStack_3a0c8;
  undefined4 uStack_3a0c0;
  undefined4 uStack_3a0b8;
  undefined8 uStack_3a0b0;
  undefined8 uStack_3a0a8;
  undefined8 uStack_3a0a0;
  undefined8 uStack_3a098;
  undefined8 uStack_3a090;
  undefined8 uStack_3a088;
  undefined8 uStack_3a080;
  undefined8 uStack_3a078;
  undefined8 uStack_3a070;
  undefined2 uStack_3a068;
  undefined6 uStack_3a066;
  undefined2 uStack_3a060;
  undefined6 uStack_3a05e;
  undefined2 uStack_3a058;
  undefined6 uStack_3a056;
  undefined2 uStack_3a050;
  undefined8 uStack_3a04e;
  undefined4 uStack_3a040;
  undefined1 auStack_3a038 [16];
  undefined8 uStack_3a028;
  undefined4 uStack_3a020;
  undefined4 uStack_3a018;
  undefined8 uStack_3a010;
  undefined8 uStack_3a008;
  undefined8 uStack_3a000;
  undefined8 uStack_39ff8;
  undefined8 uStack_39ff0;
  undefined8 uStack_39fe8;
  undefined8 uStack_39fe0;
  undefined8 uStack_39fd8;
  undefined8 uStack_39fd0;
  undefined2 uStack_39fc8;
  undefined6 uStack_39fc6;
  undefined2 uStack_39fc0;
  undefined6 uStack_39fbe;
  undefined2 uStack_39fb8;
  undefined6 uStack_39fb6;
  undefined2 uStack_39fb0;
  undefined8 uStack_39fae;
  undefined4 uStack_39fa0;
  undefined1 auStack_39f98 [16];
  undefined8 uStack_39f88;
  undefined8 uStack_39f80;
  undefined4 uStack_39f78;
  undefined8 uStack_39f70;
  undefined8 uStack_39f68;
  undefined8 uStack_39f60;
  undefined8 uStack_39f58;
  undefined8 uStack_39f50;
  undefined8 uStack_39f48;
  undefined8 uStack_39f40;
  undefined8 uStack_39f38;
  undefined8 uStack_39f30;
  undefined2 uStack_39f28;
  undefined6 uStack_39f26;
  undefined2 uStack_39f20;
  undefined6 uStack_39f1e;
  undefined2 uStack_39f18;
  undefined6 uStack_39f16;
  undefined2 uStack_39f10;
  undefined8 uStack_39f0e;
  undefined8 uStack_39f04;
  undefined1 auStack_39ef8 [16];
  undefined8 uStack_39ee8;
  undefined8 uStack_39ee0;
  undefined4 uStack_39ed8;
  undefined8 uStack_39ed0;
  undefined8 uStack_39ec8;
  undefined8 uStack_39ec0;
  undefined8 uStack_39eb8;
  undefined8 uStack_39eb0;
  undefined8 uStack_39ea8;
  undefined8 uStack_39ea0;
  undefined8 uStack_39e98;
  undefined8 uStack_39e90;
  undefined2 uStack_39e88;
  undefined6 uStack_39e86;
  undefined2 uStack_39e80;
  undefined6 uStack_39e7e;
  undefined2 uStack_39e78;
  undefined6 uStack_39e76;
  undefined2 uStack_39e70;
  undefined8 uStack_39e6e;
  undefined8 uStack_39e64;
  undefined1 auStack_39e58 [16];
  undefined8 uStack_39e48;
  undefined8 uStack_39e40;
  undefined4 uStack_39e38;
  undefined8 uStack_39e30;
  undefined8 uStack_39e28;
  undefined8 uStack_39e20;
  undefined8 uStack_39e18;
  undefined8 uStack_39e10;
  undefined8 uStack_39e08;
  undefined8 uStack_39e00;
  undefined8 uStack_39df8;
  undefined8 uStack_39df0;
  undefined2 uStack_39de8;
  undefined6 uStack_39de6;
  undefined2 uStack_39de0;
  undefined6 uStack_39dde;
  undefined2 uStack_39dd8;
  undefined6 uStack_39dd6;
  undefined2 uStack_39dd0;
  undefined8 uStack_39dce;
  undefined8 uStack_39dc4;
  undefined1 auStack_39db8 [16];
  undefined8 uStack_39da8;
  undefined8 uStack_39da0;
  undefined4 uStack_39d98;
  undefined8 uStack_39d90;
  undefined8 uStack_39d88;
  undefined8 uStack_39d80;
  undefined8 uStack_39d78;
  undefined8 uStack_39d70;
  undefined8 uStack_39d68;
  undefined8 uStack_39d60;
  undefined8 uStack_39d58;
  undefined8 uStack_39d50;
  undefined2 uStack_39d48;
  undefined6 uStack_39d46;
  undefined2 uStack_39d40;
  undefined6 uStack_39d3e;
  undefined2 uStack_39d38;
  undefined6 uStack_39d36;
  undefined2 uStack_39d30;
  undefined8 uStack_39d2e;
  undefined8 uStack_39d24;
  undefined1 auStack_39d18 [16];
  undefined8 uStack_39d08;
  undefined8 uStack_39d00;
  undefined4 uStack_39cf8;
  undefined8 uStack_39cf0;
  undefined8 uStack_39ce8;
  undefined8 uStack_39ce0;
  undefined8 uStack_39cd8;
  undefined8 uStack_39cd0;
  undefined8 uStack_39cc8;
  undefined8 uStack_39cc0;
  undefined8 uStack_39cb8;
  undefined8 uStack_39cb0;
  undefined2 uStack_39ca8;
  undefined6 uStack_39ca6;
  undefined2 uStack_39ca0;
  undefined6 uStack_39c9e;
  undefined2 uStack_39c98;
  undefined6 uStack_39c96;
  undefined2 uStack_39c90;
  undefined8 uStack_39c8e;
  undefined8 uStack_39c84;
  undefined1 auStack_39c78 [16];
  undefined8 uStack_39c68;
  undefined8 uStack_39c60;
  undefined4 uStack_39c58;
  undefined8 uStack_39c50;
  undefined8 uStack_39c48;
  undefined8 uStack_39c40;
  undefined8 uStack_39c38;
  undefined8 uStack_39c30;
  undefined8 uStack_39c28;
  undefined8 uStack_39c20;
  undefined8 uStack_39c18;
  undefined8 uStack_39c10;
  undefined2 uStack_39c08;
  undefined6 uStack_39c06;
  undefined2 uStack_39c00;
  undefined6 uStack_39bfe;
  undefined2 uStack_39bf8;
  undefined6 uStack_39bf6;
  undefined2 uStack_39bf0;
  undefined8 uStack_39bee;
  undefined8 uStack_39be4;
  undefined1 auStack_39bd8 [16];
  undefined8 uStack_39bc8;
  undefined8 uStack_39bc0;
  undefined4 uStack_39bb8;
  undefined8 uStack_39bb0;
  undefined8 uStack_39ba8;
  undefined8 uStack_39ba0;
  undefined8 uStack_39b98;
  undefined8 uStack_39b90;
  undefined8 uStack_39b88;
  undefined8 uStack_39b80;
  undefined8 uStack_39b78;
  undefined8 uStack_39b70;
  undefined2 uStack_39b68;
  undefined6 uStack_39b66;
  undefined2 uStack_39b60;
  undefined6 uStack_39b5e;
  undefined2 uStack_39b58;
  undefined6 uStack_39b56;
  undefined2 uStack_39b50;
  undefined8 uStack_39b4e;
  undefined8 uStack_39b44;
  undefined1 auStack_39b38 [16];
  undefined8 uStack_39b28;
  undefined8 uStack_39b20;
  undefined4 uStack_39b18;
  undefined8 uStack_39b10;
  undefined8 uStack_39b08;
  undefined8 uStack_39b00;
  undefined8 uStack_39af8;
  undefined8 uStack_39af0;
  undefined8 uStack_39ae8;
  undefined8 uStack_39ae0;
  undefined8 uStack_39ad8;
  undefined8 uStack_39ad0;
  undefined2 uStack_39ac8;
  undefined6 uStack_39ac6;
  undefined2 uStack_39ac0;
  undefined6 uStack_39abe;
  undefined2 uStack_39ab8;
  undefined6 uStack_39ab6;
  undefined2 uStack_39ab0;
  undefined8 uStack_39aae;
  undefined8 uStack_39aa4;
  undefined1 auStack_39a98 [16];
  undefined8 uStack_39a88;
  undefined8 uStack_39a80;
  undefined4 uStack_39a78;
  undefined8 uStack_39a70;
  undefined8 uStack_39a68;
  undefined8 uStack_39a60;
  undefined8 uStack_39a58;
  undefined8 uStack_39a50;
  undefined8 uStack_39a48;
  undefined8 uStack_39a40;
  undefined8 uStack_39a38;
  undefined8 uStack_39a30;
  undefined2 uStack_39a28;
  undefined6 uStack_39a26;
  undefined2 uStack_39a20;
  undefined6 uStack_39a1e;
  undefined2 uStack_39a18;
  undefined6 uStack_39a16;
  undefined2 uStack_39a10;
  undefined8 uStack_39a0e;
  undefined8 uStack_39a04;
  undefined1 auStack_399f8 [16];
  undefined8 uStack_399e8;
  undefined8 uStack_399e0;
  undefined4 uStack_399d8;
  undefined8 uStack_399d0;
  undefined8 uStack_399c8;
  undefined8 uStack_399c0;
  undefined8 uStack_399b8;
  undefined8 uStack_399b0;
  undefined8 uStack_399a8;
  undefined8 uStack_399a0;
  undefined8 uStack_39998;
  undefined8 uStack_39990;
  undefined2 uStack_39988;
  undefined6 uStack_39986;
  undefined2 uStack_39980;
  undefined6 uStack_3997e;
  undefined2 uStack_39978;
  undefined6 uStack_39976;
  undefined2 uStack_39970;
  undefined8 uStack_3996e;
  undefined8 uStack_39964;
  undefined1 auStack_39958 [16];
  undefined8 uStack_39948;
  undefined8 uStack_39940;
  undefined4 uStack_39938;
  undefined8 uStack_39930;
  undefined8 uStack_39928;
  undefined8 uStack_39920;
  undefined8 uStack_39918;
  undefined8 uStack_39910;
  undefined8 uStack_39908;
  undefined8 uStack_39900;
  undefined8 uStack_398f8;
  undefined8 uStack_398f0;
  undefined2 uStack_398e8;
  undefined6 uStack_398e6;
  undefined2 uStack_398e0;
  undefined6 uStack_398de;
  undefined2 uStack_398d8;
  undefined6 uStack_398d6;
  undefined2 uStack_398d0;
  undefined8 uStack_398ce;
  undefined8 uStack_398c4;
  undefined1 auStack_398b8 [16];
  undefined8 uStack_398a8;
  undefined8 uStack_398a0;
  undefined4 uStack_39898;
  undefined8 uStack_39890;
  undefined8 uStack_39888;
  undefined8 uStack_39880;
  undefined8 uStack_39878;
  undefined8 uStack_39870;
  undefined8 uStack_39868;
  undefined8 uStack_39860;
  undefined8 uStack_39858;
  undefined8 uStack_39850;
  undefined2 uStack_39848;
  undefined6 uStack_39846;
  undefined2 uStack_39840;
  undefined6 uStack_3983e;
  undefined2 uStack_39838;
  undefined6 uStack_39836;
  undefined2 uStack_39830;
  undefined8 uStack_3982e;
  undefined8 uStack_39824;
  undefined1 auStack_39818 [16];
  undefined8 uStack_39808;
  undefined8 uStack_39800;
  undefined4 uStack_397f8;
  undefined8 uStack_397f0;
  undefined8 uStack_397e8;
  undefined8 uStack_397e0;
  undefined8 uStack_397d8;
  undefined8 uStack_397d0;
  undefined8 uStack_397c8;
  undefined8 uStack_397c0;
  undefined8 uStack_397b8;
  undefined8 uStack_397b0;
  undefined2 uStack_397a8;
  undefined6 uStack_397a6;
  undefined2 uStack_397a0;
  undefined6 uStack_3979e;
  undefined2 uStack_39798;
  undefined6 uStack_39796;
  undefined2 uStack_39790;
  undefined8 uStack_3978e;
  undefined8 uStack_39784;
  undefined1 auStack_39778 [16];
  undefined8 uStack_39768;
  undefined8 uStack_39760;
  undefined4 uStack_39758;
  undefined8 uStack_39750;
  undefined8 uStack_39748;
  undefined8 uStack_39740;
  undefined8 uStack_39738;
  undefined8 uStack_39730;
  undefined8 uStack_39728;
  undefined8 uStack_39720;
  undefined8 uStack_39718;
  undefined8 uStack_39710;
  undefined2 uStack_39708;
  undefined6 uStack_39706;
  undefined2 uStack_39700;
  undefined6 uStack_396fe;
  undefined2 uStack_396f8;
  undefined6 uStack_396f6;
  undefined2 uStack_396f0;
  undefined8 uStack_396ee;
  undefined8 uStack_396e4;
  undefined1 auStack_396d8 [16];
  undefined8 uStack_396c8;
  undefined8 uStack_396c0;
  undefined4 uStack_396b8;
  undefined8 uStack_396b0;
  undefined8 uStack_396a8;
  undefined8 uStack_396a0;
  undefined8 uStack_39698;
  undefined8 uStack_39690;
  undefined8 uStack_39688;
  undefined8 uStack_39680;
  undefined8 uStack_39678;
  undefined8 uStack_39670;
  undefined2 uStack_39668;
  undefined6 uStack_39666;
  undefined2 uStack_39660;
  undefined6 uStack_3965e;
  undefined2 uStack_39658;
  undefined6 uStack_39656;
  undefined2 uStack_39650;
  undefined8 uStack_3964e;
  undefined8 uStack_39644;
  undefined1 auStack_39638 [16];
  undefined8 uStack_39628;
  undefined8 uStack_39620;
  undefined4 uStack_39618;
  undefined8 uStack_39610;
  undefined8 uStack_39608;
  undefined8 uStack_39600;
  undefined8 uStack_395f8;
  undefined8 uStack_395f0;
  undefined8 uStack_395e8;
  undefined8 uStack_395e0;
  undefined8 uStack_395d8;
  undefined8 uStack_395d0;
  undefined2 uStack_395c8;
  undefined6 uStack_395c6;
  undefined2 uStack_395c0;
  undefined6 uStack_395be;
  undefined2 uStack_395b8;
  undefined6 uStack_395b6;
  undefined2 uStack_395b0;
  undefined8 uStack_395ae;
  undefined8 uStack_395a4;
  undefined1 auStack_39598 [16];
  undefined8 uStack_39588;
  undefined8 uStack_39580;
  undefined4 uStack_39578;
  undefined8 uStack_39570;
  undefined8 uStack_39568;
  undefined8 uStack_39560;
  undefined8 uStack_39558;
  undefined8 uStack_39550;
  undefined8 uStack_39548;
  undefined8 uStack_39540;
  undefined8 uStack_39538;
  undefined8 uStack_39530;
  undefined2 uStack_39528;
  undefined6 uStack_39526;
  undefined2 uStack_39520;
  undefined6 uStack_3951e;
  undefined2 uStack_39518;
  undefined6 uStack_39516;
  undefined2 uStack_39510;
  undefined8 uStack_3950e;
  undefined8 uStack_39504;
  undefined1 auStack_394f8 [16];
  undefined8 uStack_394e8;
  undefined8 uStack_394e0;
  undefined4 uStack_394d8;
  undefined8 uStack_394d0;
  undefined8 uStack_394c8;
  undefined8 uStack_394c0;
  undefined8 uStack_394b8;
  undefined8 uStack_394b0;
  undefined8 uStack_394a8;
  undefined8 uStack_394a0;
  undefined8 uStack_39498;
  undefined8 uStack_39490;
  undefined2 uStack_39488;
  undefined6 uStack_39486;
  undefined2 uStack_39480;
  undefined6 uStack_3947e;
  undefined2 uStack_39478;
  undefined6 uStack_39476;
  undefined2 uStack_39470;
  undefined8 uStack_3946e;
  undefined8 uStack_39464;
  undefined1 auStack_39458 [16];
  undefined8 uStack_39448;
  undefined8 uStack_39440;
  undefined4 uStack_39438;
  undefined8 uStack_39430;
  undefined8 uStack_39428;
  undefined8 uStack_39420;
  undefined8 uStack_39418;
  undefined8 uStack_39410;
  undefined8 uStack_39408;
  undefined8 uStack_39400;
  undefined8 uStack_393f8;
  undefined8 uStack_393f0;
  undefined2 uStack_393e8;
  undefined6 uStack_393e6;
  undefined2 uStack_393e0;
  undefined6 uStack_393de;
  undefined2 uStack_393d8;
  undefined6 uStack_393d6;
  undefined2 uStack_393d0;
  undefined8 uStack_393ce;
  undefined8 uStack_393c4;
  undefined8 uStack_393b8;
  undefined8 uStack_393b0;
  undefined8 uStack_393a8;
  undefined8 uStack_393a0;
  undefined8 uStack_39398;
  undefined8 uStack_39390;
  undefined4 uStack_39388;
  undefined4 uStack_39384;
  undefined8 uStack_39380;
  undefined4 uStack_39378;
  undefined4 uStack_39374;
  undefined8 uStack_39370;
  undefined4 uStack_39368;
  undefined4 uStack_39364;
  undefined8 uStack_39360;
  undefined4 uStack_39358;
  undefined4 uStack_39354;
  undefined8 uStack_39350;
  undefined4 uStack_39348;
  undefined4 uStack_39344;
  undefined8 uStack_39340;
  undefined4 uStack_39338;
  undefined4 uStack_39334;
  undefined8 uStack_39330;
  undefined4 uStack_39328;
  undefined4 uStack_39324;
  undefined8 uStack_39320;
  undefined4 uStack_39318;
  undefined4 uStack_39314;
  undefined8 uStack_39310;
  undefined4 uStack_39308;
  undefined4 uStack_39304;
  undefined8 uStack_39300;
  undefined4 uStack_392f8;
  undefined4 uStack_392f4;
  undefined8 uStack_392f0;
  undefined4 uStack_392e8;
  undefined4 uStack_392e4;
  undefined8 uStack_392e0;
  undefined4 uStack_392d8;
  undefined4 uStack_392d4;
  undefined8 uStack_392d0;
  undefined4 uStack_392c8;
  undefined4 uStack_392c4;
  undefined8 uStack_392c0;
  undefined4 uStack_392b8;
  undefined4 uStack_392b4;
  undefined1 auStack_392b0 [3328];
  undefined8 uStack_385b0;
  undefined4 uStack_385a8;
  undefined1 uStack_385a3;
  undefined1 auStack_385a0 [14];
  undefined2 uStack_38592;
  undefined1 auStack_38590 [14];
  undefined8 uStack_3857c;
  undefined4 uStack_38574;
  undefined1 uStack_3856f;
  undefined1 auStack_3856c [14];
  undefined2 uStack_3855e;
  undefined1 auStack_3855c [14];
  undefined8 uStack_38548;
  undefined4 uStack_38540;
  undefined1 uStack_3853b;
  undefined1 auStack_38538 [14];
  undefined2 uStack_3852a;
  undefined1 auStack_38528 [14];
  undefined8 uStack_38514;
  undefined4 uStack_3850c;
  undefined1 uStack_38507;
  undefined1 auStack_38504 [14];
  undefined2 uStack_384f6;
  undefined1 auStack_384f4 [14];
  undefined8 uStack_384e0;
  undefined4 uStack_384d8;
  undefined1 uStack_384d3;
  undefined1 auStack_384d0 [14];
  undefined2 uStack_384c2;
  undefined1 auStack_384c0 [14];
  undefined8 uStack_384ac;
  undefined4 uStack_384a4;
  undefined1 uStack_3849f;
  undefined1 auStack_3849c [14];
  undefined2 uStack_3848e;
  undefined1 auStack_3848c [14];
  undefined8 uStack_38478;
  undefined4 uStack_38470;
  undefined1 uStack_3846b;
  undefined1 auStack_38468 [14];
  undefined2 uStack_3845a;
  undefined1 auStack_38458 [14];
  undefined8 uStack_38444;
  undefined4 uStack_3843c;
  undefined1 uStack_38437;
  undefined1 auStack_38434 [14];
  undefined2 uStack_38426;
  undefined1 auStack_38424 [14];
  undefined8 uStack_38410;
  undefined4 uStack_38408;
  undefined1 uStack_38403;
  undefined1 auStack_38400 [14];
  undefined2 uStack_383f2;
  undefined1 auStack_383f0 [14];
  undefined8 uStack_383dc;
  undefined4 uStack_383d4;
  undefined1 uStack_383cf;
  undefined1 auStack_383cc [14];
  undefined2 uStack_383be;
  undefined1 auStack_383bc [14];
  undefined8 uStack_383a8;
  undefined4 uStack_383a0;
  undefined1 uStack_3839b;
  undefined1 auStack_38398 [14];
  undefined2 uStack_3838a;
  undefined1 auStack_38388 [14];
  undefined8 uStack_38374;
  undefined4 uStack_3836c;
  undefined1 uStack_38367;
  undefined1 auStack_38364 [14];
  undefined2 uStack_38356;
  undefined1 auStack_38354 [14];
  undefined8 uStack_38340;
  undefined4 uStack_38338;
  undefined1 uStack_38333;
  undefined1 auStack_38330 [14];
  undefined2 uStack_38322;
  undefined1 auStack_38320 [14];
  undefined8 uStack_3830c;
  undefined4 uStack_38304;
  undefined1 uStack_382ff;
  undefined1 auStack_382fc [14];
  undefined2 uStack_382ee;
  undefined1 auStack_382ec [14];
  undefined8 uStack_382d8;
  undefined4 uStack_382d0;
  undefined1 uStack_382cb;
  undefined1 auStack_382c8 [14];
  undefined2 uStack_382ba;
  undefined1 auStack_382b8 [14];
  undefined8 uStack_382a4;
  undefined4 uStack_3829c;
  undefined1 uStack_38297;
  undefined1 auStack_38294 [14];
  undefined2 uStack_38286;
  undefined1 auStack_38284 [14];
  undefined8 uStack_38270;
  undefined4 uStack_38268;
  undefined1 uStack_38263;
  undefined1 auStack_38260 [14];
  undefined2 uStack_38252;
  undefined1 auStack_38250 [14];
  undefined8 uStack_3823c;
  undefined4 uStack_38234;
  undefined1 uStack_3822f;
  undefined1 auStack_3822c [14];
  undefined2 uStack_3821e;
  undefined1 auStack_3821c [14];
  undefined8 uStack_38208;
  undefined4 uStack_38200;
  undefined2 uStack_381fc;
  undefined1 auStack_381f8 [14];
  undefined2 uStack_381ea;
  undefined1 auStack_381e8 [14];
  undefined4 uStack_381d8;
  undefined8 uStack_381d4;
  undefined4 uStack_381cc;
  undefined2 uStack_381c8;
  undefined1 auStack_381c4 [14];
  undefined2 uStack_381b6;
  undefined1 auStack_381b4 [14];
  undefined4 uStack_381a4;
  undefined8 uStack_381a0;
  undefined4 uStack_38198;
  undefined2 uStack_38194;
  undefined1 auStack_38190 [14];
  undefined2 uStack_38182;
  undefined1 auStack_38180 [14];
  undefined4 uStack_38170;
  undefined8 uStack_3816c;
  undefined4 uStack_38164;
  undefined2 uStack_38160;
  undefined1 auStack_3815c [14];
  undefined2 uStack_3814e;
  undefined1 auStack_3814c [14];
  undefined4 uStack_3813c;
  undefined8 uStack_38138;
  undefined4 uStack_38130;
  undefined2 uStack_3812c;
  undefined1 auStack_38128 [14];
  undefined2 uStack_3811a;
  undefined1 auStack_38118 [14];
  undefined4 uStack_38108;
  undefined8 uStack_38104;
  undefined4 uStack_380fc;
  undefined2 uStack_380f8;
  undefined1 auStack_380f4 [14];
  undefined2 uStack_380e6;
  undefined1 auStack_380e4 [14];
  undefined4 uStack_380d4;
  undefined8 uStack_380d0;
  undefined4 uStack_380c8;
  undefined2 uStack_380c4;
  undefined1 auStack_380c0 [14];
  undefined2 uStack_380b2;
  undefined1 auStack_380b0 [14];
  undefined4 uStack_380a0;
  undefined8 uStack_3809c;
  undefined4 uStack_38094;
  undefined2 uStack_38090;
  undefined1 auStack_3808c [14];
  undefined2 uStack_3807e;
  undefined1 auStack_3807c [14];
  undefined4 uStack_3806c;
  undefined8 uStack_38068;
  undefined4 uStack_38060;
  undefined2 uStack_3805c;
  undefined1 auStack_38058 [14];
  undefined2 uStack_3804a;
  undefined1 auStack_38048 [14];
  undefined4 uStack_38038;
  undefined8 uStack_38034;
  undefined4 uStack_3802c;
  undefined2 uStack_38028;
  undefined1 auStack_38024 [14];
  undefined2 uStack_38016;
  undefined1 auStack_38014 [14];
  undefined4 uStack_38004;
  undefined8 uStack_38000;
  undefined4 uStack_37ff8;
  undefined2 uStack_37ff4;
  undefined1 auStack_37ff0 [14];
  undefined2 uStack_37fe2;
  undefined1 auStack_37fe0 [14];
  undefined4 uStack_37fd0;
  undefined8 uStack_37fcc;
  undefined4 uStack_37fc4;
  undefined2 uStack_37fc0;
  undefined1 auStack_37fbc [14];
  undefined2 uStack_37fae;
  undefined1 auStack_37fac [14];
  undefined4 uStack_37f9c;
  undefined8 uStack_37f98;
  undefined4 uStack_37f90;
  undefined2 uStack_37f8c;
  undefined1 auStack_37f88 [14];
  undefined2 uStack_37f7a;
  undefined1 auStack_37f78 [14];
  undefined4 uStack_37f68;
  undefined8 uStack_37f64;
  undefined4 uStack_37f5c;
  undefined2 uStack_37f58;
  undefined1 auStack_37f54 [14];
  undefined2 uStack_37f46;
  undefined1 auStack_37f44 [14];
  undefined4 uStack_37f34;
  undefined1 auStack_37f30 [32];
  undefined1 auStack_37f10 [32];
  undefined1 auStack_37ef0 [32];
  undefined1 auStack_37ed0 [32];
  undefined1 auStack_37eb0 [32];
  undefined1 auStack_37e90 [32];
  undefined1 auStack_37e70 [32];
  undefined1 auStack_37e50 [32];
  undefined1 auStack_37e30 [32];
  undefined1 auStack_37e10 [32];
  undefined1 auStack_37df0 [32];
  undefined1 auStack_37dd0 [32];
  undefined1 auStack_37db0 [4132];
  undefined8 uStack_36d8c;
  undefined8 uStack_36d84;
  undefined8 uStack_36d7c;
  undefined8 uStack_36d74;
  undefined8 uStack_36d6c;
  undefined8 uStack_36d64;
  undefined8 uStack_36d5c;
  undefined8 uStack_36d54;
  undefined8 uStack_36d4c;
  undefined8 uStack_36d44;
  undefined8 uStack_36d3c;
  undefined8 uStack_36d34;
  undefined8 uStack_36d2c;
  undefined8 uStack_36d24;
  undefined8 uStack_36d1c;
  undefined8 uStack_36d14;
  undefined1 auStack_36d08 [5268];
  undefined4 uStack_35874;
  undefined1 auStack_35870 [32];
  undefined1 auStack_35850 [32];
  undefined1 auStack_35830 [32];
  undefined1 auStack_35810 [32];
  undefined1 auStack_357f0 [32];
  undefined1 auStack_357d0 [28];
  undefined4 uStack_357b4;
  undefined1 auStack_357b0 [28];
  longlong lStack_2f040;
  WSADATA WStack_2f038;
  undefined8 uStack_2eea0;
  undefined1 uStack_2ee98;
  undefined1 uStack_2ee97;
  short sStack_2ee96;
  undefined2 uStack_2ee94;
  undefined2 uStack_2ee92;
  undefined2 uStack_2ee90;
  undefined4 uStack_2ee8e;
  undefined2 uStack_2ee8a;
  undefined6 uStack_2ee88;
  undefined2 uStack_2ee82;
  ulonglong uStack_2ee80;
  undefined4 uStack_2ee78;
  undefined4 uStack_2ee74;
  undefined8 uStack_2ee70;
  undefined4 uStack_2ee68;
  undefined4 uStack_2ee64;
  undefined1 auStack_2ee60 [32];
  undefined1 auStack_2ee40 [32];
  ulonglong uStack_2ee20;
  undefined8 uStack_2ee18;
  undefined8 uStack_2ee10;
  undefined8 uStack_2ee08;
  undefined8 uStack_2ee00;
  undefined8 uStack_2edf8;
  undefined8 uStack_2edf0;
  undefined8 uStack_2ede8;
  undefined8 uStack_2ede0;
  undefined8 uStack_2edd8;
  undefined8 uStack_2edd0;
  undefined8 uStack_2edc8;
  undefined8 uStack_2edc0;
  undefined8 uStack_2edb8;
  undefined8 uStack_2edb0;
  undefined8 uStack_2eda8;
  uint auStack_11080 [16484];
  int iStack_ef0;
  undefined4 uStack_eec;
  undefined1 local_ec0 [3584];
  undefined1 *local_c0;
  undefined8 local_b0;
  undefined1 local_98 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined8 uStack_48;
  
  uStack_48 = 0x18018c336;
  local_c0 = auStack_66278;
  local_68 = in_ZMM10._0_16_;
  local_78 = in_ZMM9._0_16_;
  local_98 = in_ZMM7._0_16_;
  local_b0 = 0xfffffffffffffffe;
  lVar61 = *param_1;
  *(longlong *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 8)
       = lVar61;
  lStack_66110 = lVar61 + 0x5a17198;
  uStack_4ce40._0_1_ = (char)DAT_1804f8340;
  uStack_4ce40._1_1_ = (char)((ulonglong)DAT_1804f8340 >> 8);
  uStack_4ce3e = (undefined2)((ulonglong)DAT_1804f8340 >> 0x10);
  uStack_4ce3c = (uint)((ulonglong)DAT_1804f8340 >> 0x20);
  uStack_4ce38 = 0x420c0000;
  pcStack_65f30 = "OFFLINE";
  uStack_65f28 = 7;
  lpWideCharStr = (LPWSTR)(auStack_4ce46 + 6);
  FUN_1801b3200(lStack_66110,&pcStack_65f30,0,1,lpWideCharStr);
  *(undefined1 *)(lVar61 + 0x101b5c4e) = 1;
  WSAStartup(0x202,&WStack_2f038);
  SVar52 = socket(2,2,0x11);
  uStack_6627c = (uint)SVar52;
  if ((int)uStack_6627c < 0) {
    FUN_1800a4660(cerr_exref,"socket failed\n");
  }
  else {
    auVar103 = ZEXT1264(ZEXT812(0));
    Var24 = SUB1210(ZEXT812(0),2);
    sStack_66160.sa_data[10] = '\0';
    sStack_66160.sa_data[0xb] = '\0';
    sStack_66160.sa_data[0xc] = '\0';
    sStack_66160.sa_data[0xd] = '\0';
    sStack_66160.sa_data[0] = (char)Var24;
    sStack_66160.sa_data[1] = (char)(Var24 >> 8);
    sStack_66160.sa_data[2] = (char)(Var24 >> 0x10);
    sStack_66160.sa_data[3] = (char)(Var24 >> 0x18);
    sStack_66160.sa_data[4] = (char)(Var24 >> 0x20);
    sStack_66160.sa_data[5] = (char)(Var24 >> 0x28);
    sStack_66160.sa_data[6] = (char)(Var24 >> 0x30);
    sStack_66160.sa_data[7] = (char)(Var24 >> 0x38);
    sStack_66160.sa_data[8] = (char)(Var24 >> 0x40);
    sStack_66160.sa_data[9] = (char)(Var24 >> 0x48);
    sStack_66160.sa_family = 2;
    uVar47 = htons(0);
    sStack_66160.sa_data[0] = (char)uVar47;
    sStack_66160.sa_data[1] = (char)(uVar47 >> 8);
    uVar48 = htonl(0);
    sStack_66160.sa_data[2] = (char)uVar48;
    sStack_66160.sa_data[3] = (char)(uVar48 >> 8);
    sStack_66160.sa_data[4] = (char)(uVar48 >> 0x10);
    sStack_66160.sa_data[5] = (char)(uVar48 >> 0x18);
    iVar49 = bind((longlong)(int)uStack_6627c,&sStack_66160,0x10);
    if (iVar49 < 0) {
      closesocket((longlong)(int)uStack_6627c);
      WSACleanup();
      LOCK();
      *(undefined1 *)(lVar61 + 0x10087ec4) = 0;
      UNLOCK();
    }
    else {
      uStack_66174 = 1;
      ioctlsocket((longlong)(int)uStack_6627c,-0x7ffb9982,&uStack_66174);
      auStack_66240 = auVar103._0_16_;
      iStack_66264 = 0;
      pauStack_66270 = (undefined1 (*) [16])(param_1 + 5);
      lStack_661e8 = lVar61 + 0x100881a8;
      pvStack_660d8 = (void *)(lVar61 + 0x101b5878);
      pvStack_66180 = (void *)(lVar61 + 0x101b5a10);
      pauStack_660e0 = (undefined1 (*) [16])(lVar61 + 0x101b5896);
      pWStack_660e8 = (LPWSTR)(lVar61 + 0x101b5a68);
      lStack_66188 = lVar61 + 0x443838;
      lStack_660f0 = lVar61 + 0x9e28f0;
      pcStack_66248 = "unknown";
      lStack_66288 = lVar61;
LAB_18018c584:
      auVar97 = auVar103._0_16_;
      if ((*(byte *)(lVar61 + 0x10087ec4) & 1) != 0) {
        pauVar58 = pauStack_66270;
        if (0xf < (ulonglong)param_1[8]) {
          pauVar58 = (undefined1 (*) [16])param_1[5];
        }
        pauStack_66258 = (undefined1 (*) [16])CONCAT62(pauStack_66258._2_6_,(short)param_1[9]);
        sVar84 = param_1[7];
        for (sVar53 = sVar84; sVar53 != 0; sVar53 = sVar53 - 1) {
          if (*(char *)((longlong)pauVar58[-1] + sVar53 + 0xf) != '.') {
            if (sVar53 == 9) {
              cVar45 = (char)*(longlong *)*pauVar58;
              cVar65 = cVar45 + ' ';
              if (0x19 < (byte)(cVar45 + 0xbfU)) {
                cVar65 = cVar45;
              }
              if (cVar65 == 'l') {
                cVar45 = *(char *)((longlong)*pauVar58 + 1);
                cVar65 = cVar45 + ' ';
                if (0x19 < (byte)(cVar45 + 0xbfU)) {
                  cVar65 = cVar45;
                }
                if (cVar65 == 'o') {
                  cVar45 = *(char *)((longlong)*pauVar58 + 2);
                  cVar65 = cVar45 + ' ';
                  if (0x19 < (byte)(cVar45 + 0xbfU)) {
                    cVar65 = cVar45;
                  }
                  if (cVar65 == 'c') {
                    cVar45 = *(char *)((longlong)*pauVar58 + 3);
                    cVar65 = cVar45 + ' ';
                    if (0x19 < (byte)(cVar45 + 0xbfU)) {
                      cVar65 = cVar45;
                    }
                    if (cVar65 == 'a') {
                      cVar45 = *(char *)((longlong)*pauVar58 + 4);
                      cVar65 = cVar45 + ' ';
                      if (0x19 < (byte)(cVar45 + 0xbfU)) {
                        cVar65 = cVar45;
                      }
                      if (cVar65 == 'l') {
                        cVar45 = *(char *)((longlong)*pauVar58 + 5);
                        cVar65 = cVar45 + ' ';
                        if (0x19 < (byte)(cVar45 + 0xbfU)) {
                          cVar65 = cVar45;
                        }
                        if (cVar65 == 'h') {
                          cVar45 = *(char *)((longlong)*pauVar58 + 6);
                          cVar65 = cVar45 + ' ';
                          if (0x19 < (byte)(cVar45 + 0xbfU)) {
                            cVar65 = cVar45;
                          }
                          if (cVar65 == 'o') {
                            cVar45 = *(char *)((longlong)*pauVar58 + 7);
                            cVar65 = cVar45 + ' ';
                            if (0x19 < (byte)(cVar45 + 0xbfU)) {
                              cVar65 = cVar45;
                            }
                            if (cVar65 == 's') {
                              cVar45 = (char)*(longlong *)((longlong)*pauVar58 + 8);
                              cVar65 = cVar45 + ' ';
                              if (0x19 < (byte)(cVar45 + 0xbfU)) {
                                cVar65 = cVar45;
                              }
                              if (cVar65 == 't') goto LAB_18018c7f3;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
        }
        uStack_4ce20 = 0;
        uStack_4cddc = 0;
        uStack_4cdda = 0;
        uStack_4cd58 = 0;
        uStack_4cd57 = 0;
        uStack_4cd56 = 0;
        uStack_4cd54 = 0;
        uStack_4cd52 = 0;
        uStack_4cd50 = 0;
        uStack_4cd4e = 0;
        uStack_4cd48 = 0;
        uStack_4cd41 = 0;
        auStack_4cd80 = (undefined1  [7])0x0;
        uStack_4cd79 = 0;
        uStack_4cd78._0_6_ = 0;
        uStack_4cd78._6_1_ = 0;
        uStack_4cd78._7_1_ = 0;
        uStack_4cd70 = 0;
        uStack_4cd6a = 0;
        uStack_4cd69 = 0;
        uStack_4cd68 = 0;
        uStack_4cd64 = 0;
        uStack_4ce3c = 0;
        uStack_4cd98 = (undefined1  [4])0x0;
        uStack_4cd94 = 0;
        uStack_4cd92 = 0;
        uStack_4cd90 = 0;
        auStack_4cd8c[0] = 0;
        auStack_4cd8c[1] = 0;
        auStack_4cd8c[2] = 0;
        auStack_4cd8c[3] = 0;
        uStack_4cd88 = 0;
        uStack_4cd81 = 0;
        uStack_4cdb8 = 0;
        auStack_4cdb4 = (undefined1  [4])0x0;
        uStack_4cdb0 = 0;
        uStack_4cdae = 0;
        uStack_4cdac = 0;
        uStack_4cda8 = 0;
        uStack_4cda7 = 0;
        auStack_4cda6 = (undefined1  [6])0x0;
        uStack_4cdd4 = 0;
        uStack_4cdd0 = 0;
        uStack_4cdcc = 0;
        uStack_4cdc8 = (undefined1  [4])0x0;
        uStack_4cdc4 = 0;
        uStack_4cdc2 = 0;
        uStack_4cdf4 = 0;
        uStack_4cdf0 = 0;
        uStack_4cdec = 0;
        uStack_4cdea = 0;
        auStack_4cde8 = (undefined1  [4])0x0;
        uStack_4cde4 = 0;
        uStack_4ce14 = 0;
        uStack_4ce12 = 0;
        uStack_4ce10 = 0;
        uStack_4ce0c = 0;
        uStack_4ce0a = 0;
        uStack_4ce08 = 0;
        uStack_4ce04 = 0;
        uStack_4ce02 = 0;
        uStack_4ce01 = 0;
        uStack_4ce40._0_1_ = '\0';
        uStack_4ce40._1_1_ = '\0';
        uStack_4ce3e = 0;
        uStack_4ce34 = 0;
        uStack_4ce30 = 0;
        uStack_4ce2e = 0;
        uStack_4ce2c = 0;
        uStack_4ce2a = 0;
        uStack_4ce28 = 0;
        uStack_4ce24 = 0;
        auVar103 = ZEXT1664(auVar97);
        uStack_4ce38 = (int)uStack_4cd98;
        auStack_4ce1c = (undefined1  [4])uStack_4ce3c;
        uStack_4ce18 = uStack_4cdb8;
        uStack_4ce16 = uStack_4cd56;
        uStack_4ce00 = uStack_4ce20;
        uStack_4cdfc = uStack_4ce3c;
        uStack_4cdf8 = uStack_4cd58;
        uStack_4cdf7 = uStack_4cd57;
        uStack_4cdf6 = uStack_4cd56;
        uStack_4cde0 = uStack_4ce20;
        uStack_4cdd8 = uStack_4cd98;
        uStack_4cdc0 = uStack_4ce20;
        uStack_4cdbc = uStack_4cddc;
        uStack_4cdba = uStack_4cdda;
        uStack_4cdb6 = uStack_4cd56;
        uStack_4cda0 = uStack_4ce20;
        uStack_4cd9c = uStack_4ce3c;
        uStack_4cd60 = uStack_4ce20;
        uStack_4cd5c = uStack_4cddc;
        uStack_4cd5a = uStack_4cdda;
        iVar49 = gethostname(auStack_4ce46 + 6,0x100);
        if (iVar49 == 0) {
          uStack_4cd41 = 0;
          sVar53 = strlen(auStack_4ce46 + 6);
          auVar97 = auVar103._0_16_;
          for (; sVar84 != 0; sVar84 = sVar84 - 1) {
            if (*(char *)((longlong)pauVar58[-1] + sVar84 + 0xf) != '.')
            goto joined_r0x00018018c773;
          }
          sVar84 = 0;
joined_r0x00018018c773:
          do {
            if (sVar53 == 0) goto LAB_18018c78f;
            if (auStack_4ce46[sVar53 + 5] != '.') goto LAB_18018c791;
            sVar53 = sVar53 - 1;
          } while( true );
        }
        goto LAB_18018c890;
      }
      bVar66 = *(byte *)(lStack_66288 + 0x10087ec4);
      pcVar72 = pcStack_66248;
      lVar61 = lStack_66288;
      pauVar58 = pauStack_66270;
joined_r0x00018019821e:
      lStack_66288 = lVar61;
      if ((bVar66 & 1) == 0) {
        closesocket((longlong)(int)uStack_6627c);
        WSACleanup();
      }
      else {
        ppuStack_65690 =
             std::
             _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_2>,void>
             ::vftable;
        pppuStack_65658 = &ppuStack_65690;
        lStack_65688 = lVar61;
        FUN_180160940();
        auStack_65f20._12_2_ = 0;
        auStack_65f20._0_12_ = ZEXT812(0);
        uStack_65f12 = 0;
        uStack_65f10 = 0;
        uStack_2eea0._0_1_ = '\0';
        uStack_2ee98 = 0;
        uStack_2ee97 = 0;
        sStack_2ee96 = 0;
        uStack_2ee94 = 0;
        uStack_2ee92 = 0;
        uStack_2ee90 = 0;
        uStack_2ee8e = 0;
        uStack_2ee8a = 0;
        uStack_2ee88 = 0;
        uVar64 = uStack_2ee88;
        uStack_2ee82 = 0;
        uVar78 = uStack_2ee82;
        uStack_2ee80 = 0;
        uVar59 = param_1[7];
        if (0xf < (ulonglong)param_1[8]) {
          pauVar58 = (undefined1 (*) [16])param_1[5];
        }
        if ((longlong)uVar59 < 0) {
LAB_180198649:
                    /* WARNING: Subroutine does not return */
          FUN_1800a72f0();
        }
        uStack_2ee82 = (undefined2)(uVar59 >> 0x30);
        uVar32 = uStack_2ee82;
        uStack_2ee88 = (undefined6)uVar59;
        uVar44 = uStack_2ee88;
        if (uVar59 < 0x10) {
          uStack_2ee80 = 0xf;
          lVar81 = *(longlong *)*pauVar58;
          lVar60 = *(longlong *)((longlong)*pauVar58 + 8);
          uStack_2ee98 = (undefined1)lVar81;
          uStack_2ee97 = (undefined1)((ulonglong)lVar81 >> 8);
          sStack_2ee96 = (short)((ulonglong)lVar81 >> 0x10);
          uStack_2ee94 = (undefined2)((ulonglong)lVar81 >> 0x20);
          uStack_2ee92 = (undefined2)((ulonglong)lVar81 >> 0x30);
          uStack_2ee90 = (undefined2)lVar60;
          uStack_2ee8e = (undefined4)((ulonglong)lVar60 >> 0x10);
          uStack_2ee8a = (undefined2)((ulonglong)lVar60 >> 0x30);
        }
        else {
          uVar63 = uVar59 | 0xf;
          uVar80 = 0x16;
          if (0x16 < uVar63) {
            uVar80 = uVar63;
          }
          uStack_2ee88 = uVar64;
          uStack_2ee82 = uVar78;
          if (uVar63 < 0xfff) {
            pvVar73 = (void *)FUN_1804d5294(uVar80 + 1);
          }
          else {
            lVar81 = FUN_1804d5294(uVar80 + 0x28);
            pvVar73 = (void *)(lVar81 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)((longlong)pvVar73 - 8) = lVar81;
          }
          uStack_2ee98 = SUB81(pvVar73,0);
          uStack_2ee97 = (undefined1)((ulonglong)pvVar73 >> 8);
          sStack_2ee96 = (short)((ulonglong)pvVar73 >> 0x10);
          uStack_2ee94 = (undefined2)((ulonglong)pvVar73 >> 0x20);
          uStack_2ee92 = (undefined2)((ulonglong)pvVar73 >> 0x30);
          uStack_2ee88 = uVar44;
          uStack_2ee82 = uVar32;
          uStack_2ee80 = uVar80;
          memcpy(pvVar73,pauVar58,uVar59 + 1);
        }
        uStack_2ee78 = 0;
        uStack_2ee70 = 1;
        uStack_2ee68 = 30000;
        auVar25._24_8_ = 0;
        auVar25._0_24_ = auStack_2ee60._8_24_;
        auStack_2ee60 = auVar25 << 0x40;
        pauStack_66258 = (undefined1 (*) [16])FUN_1804d5294(0x10);
        uStack_4ce40._0_1_ = 0;
        uStack_4ce38 = CONCAT22(sStack_2ee96,CONCAT11(uStack_2ee97,uStack_2ee98));
        uStack_4ce34 = (undefined4)
                       (CONCAT26(uStack_2ee92,CONCAT24(uStack_2ee94,uStack_4ce38)) >> 0x20);
        uStack_4ce30 = uStack_2ee90;
        uStack_4ce2e = (undefined2)uStack_2ee8e;
        uStack_4ce2c = (undefined2)((uint)uStack_2ee8e >> 0x10);
        uStack_4ce2a = uStack_2ee8a;
        uStack_4ce28 = (undefined4)uStack_2ee88;
        uStack_4ce24 = (undefined4)(CONCAT26(uStack_2ee82,uStack_2ee88) >> 0x20);
        uStack_4ce20 = (undefined4)uStack_2ee80;
        auStack_4ce1c = SUB84(uStack_2ee80 >> 0x20,0);
        uStack_2ee88 = 0;
        uStack_2ee82 = 0;
        uStack_2ee80 = 0xf;
        uStack_2ee98 = 0;
        uStack_4ce18 = (undefined2)uStack_2ee78;
        uStack_4ce16 = (ushort)((uint)uStack_2ee78 >> 0x10);
        uStack_4ce14 = (undefined2)uStack_2ee74;
        uStack_4ce12 = (undefined2)((uint)uStack_2ee74 >> 0x10);
        uStack_4ce10 = (undefined4)uStack_2ee70;
        uStack_4ce0c = (undefined2)((ulonglong)uStack_2ee70 >> 0x20);
        uStack_4ce0a = (undefined2)((ulonglong)uStack_2ee70 >> 0x30);
        uStack_4ce08 = uStack_2ee68;
        uStack_4ce04 = (undefined2)uStack_2ee64;
        uStack_4ce02 = (undefined1)((uint)uStack_2ee64 >> 0x10);
        uStack_4ce01 = (undefined1)((uint)uStack_2ee64 >> 0x18);
        uStack_4ce00 = auStack_2ee60._0_4_;
        uStack_4cdfc = auStack_2ee60._4_4_;
        FUN_1804cfcf0(pauStack_66258,(longlong)(int)uStack_6627c,auStack_4ce46 + 6);
        pauStack_66228 = pauStack_66258;
        uVar59 = param_1[7];
        pauVar58 = pauStack_66270;
        if (0xf < (ulonglong)param_1[8]) {
          pauVar58 = (undefined1 (*) [16])param_1[5];
        }
        auStack_661e0 = ZEXT1232(ZEXT812(0));
        if ((longlong)uVar59 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1800a72f0();
        }
        if (uVar59 < 0x10) {
          auStack_661e0._12_4_ = 0;
          auStack_661e0._0_12_ = ZEXT812(0);
          auStack_661e0._16_8_ = uVar59;
          auStack_661e0._24_8_ = 0xf;
          auStack_661e0._0_16_ = *pauVar58;
        }
        else {
          uVar63 = uVar59 | 0xf;
          uVar80 = 0x16;
          if (0x16 < uVar63) {
            uVar80 = uVar63;
          }
          if (uVar63 < 0xfff) {
            pvVar73 = (void *)FUN_1804d5294(uVar80 + 1);
          }
          else {
            lVar81 = FUN_1804d5294(uVar80 + 0x28);
            pvVar73 = (void *)(lVar81 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)((longlong)pvVar73 - 8) = lVar81;
          }
          auStack_661e0._0_8_ = pvVar73;
          auStack_661e0._16_8_ = uVar59;
          auStack_661e0._24_8_ = uVar80;
          memcpy(pvVar73,pauVar58,uVar59 + 1);
        }
        pcVar54 = (char *)inet_ntop(2,auStack_66240 + 4,auStack_65f20,0x16);
        uVar55 = FUN_1800a4660(cout_exref,"resolved server ");
        pauVar58 = pauStack_66270;
        if (0xf < (ulonglong)param_1[8]) {
          pauVar58 = (undefined1 (*) [16])param_1[5];
        }
        uVar55 = FUN_1800a79f0(uVar55,pauVar58,param_1[7]);
        pbVar56 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(uVar55,0x3a);
        pbVar57 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                            (pbVar56,*(ushort *)(param_1 + 9));
        uVar55 = FUN_1800a4660(pbVar57,&DAT_18052c758);
        pcVar70 = "<unknown>";
        if (pcVar54 != (char *)0x0) {
          pcVar70 = pcVar54;
        }
        uVar55 = FUN_1800a4660(uVar55,pcVar70);
        pbVar56 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(uVar55,0x3a);
        uVar47 = ntohs(auStack_66240._2_2_);
        pbVar57 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar56,uVar47);
        uVar55 = FUN_1800a4660(pbVar57," via ");
        pbVar56 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(uVar55,pcVar72);
        cVar45 = std::basic_ios<char,std::char_traits<char>_>::widen
                           ((basic_ios<char,std::char_traits<char>_> *)
                            (pbVar56 + *(int *)(*(longlong *)pbVar56 + 4)),'\n');
        std::basic_ostream<char,std::char_traits<char>_>::put(pbVar56,cVar45);
        std::basic_ostream<char,std::char_traits<char>_>::flush(pbVar56);
        FUN_1801d5a90(auStack_11080);
        memset(local_ec0,0,0xe00);
        pcStack_65d50 = FUN_1801b2e10;
        auStack_65cc8._0_12_ = ZEXT812(0);
        auStack_65cc8._12_4_ = 0;
        auStack_65d48 = ZEXT1632(auStack_65cc8._0_16_);
        auStack_65d08 = ZEXT1632(auStack_65cc8._0_16_);
        auStack_65cc8._16_2_ = 0;
        uStack_65cb6 = 0;
        uStack_65cae = 0;
        uStack_65ca8 = 0;
        bStack_65ca6 = 0;
        auStack_65ca5 = ZEXT929(auStack_65cc8._3_9_);
        auStack_65c88 = ZEXT1632(auStack_65cc8._0_16_);
        auStack_65be8._16_4_ = 0;
        auStack_65be8._0_16_ = auStack_65cc8._0_16_;
        auStack_65bc8 = ZEXT420(0);
        lStack_65bb0 = 0;
        uStack_65ba8 = 0;
        lStack_65ba0 = 0;
        uStack_65b98 = 0;
        uStack_65b92 = 0;
        cStack_65b90 = '\0';
        cStack_65b8f = '\0';
        bStack_65b8e = 0;
        cStack_65b8d = '\0';
        cStack_65b8c = '\0';
        acStack_65b8b[0] = '\0';
        puStack_65d58 = auStack_11080;
        auStack_65d28 = auStack_65d48;
        auStack_65ce8 = auStack_65d08;
        auStack_65c68 = auStack_65c88;
        auStack_65c48 = auStack_65c88;
        auStack_65c28 = auStack_65c88;
        auStack_65c08 = auStack_65c88;
        auStack_65bd4 = auStack_65cc8._0_12_;
        memset(auStack_65b88,0,0x204);
        FUN_18020e1f0(&puStack_65d58);
        auStack_65f00._0_12_ = ZEXT812(0);
        auStack_65f00._12_4_ = 0;
        uStack_65ef0 = 0;
        uStack_65ee8 = 0xffffffff00000079;
        aiStack_655f8[0] = 0;
        pcStack_655e8 = FUN_1801b2e10;
        auStack_65480._0_12_ = ZEXT812(0);
        auStack_65480._12_4_ = 0;
        auStack_655e0 = ZEXT1632(auStack_65480._0_16_);
        auStack_655a0 = ZEXT1632(auStack_65480._0_16_);
        auStack_65520 = ZEXT1632(auStack_65480._0_16_);
        auStack_65480._16_4_ = 0;
        auStack_65460 = ZEXT420(0);
        auStack_65448 = ZEXT1630(auStack_65480._0_16_);
        uStack_6542a = 0;
        uStack_65428 = 0;
        auVar103 = ZEXT1664(auStack_65f00);
        puStack_655f0 = auStack_11080;
        auStack_655c0 = auStack_655e0;
        auStack_65580 = auStack_655a0;
        auStack_65560 = auStack_655a0;
        auStack_65540 = auStack_655a0;
        auStack_65500 = auStack_65520;
        auStack_654e0 = auStack_65520;
        auStack_654c0 = auStack_65520;
        auStack_654a0 = auStack_65520;
        auStack_6546c = auStack_65480._0_12_;
        memset(auStack_65420,0,0x204);
        FUN_18020e1f0(&puStack_655f0);
        iStack_65218 = -1;
        auStack_65210 = auVar103._0_16_;
        uStack_65200 = 0;
        uStack_651f8 = 1;
        auStack_65165._0_12_ = ZEXT812(0);
        bStack_651f7 = 0;
        auStack_651f6._11_5_ = 0;
        auStack_651f6._0_11_ = auStack_65165._1_11_;
        uStack_651e6 = 0;
        uStack_651de = 0;
        uStack_651d6 = auStack_65165._1_8_;
        uStack_651ce = 0;
        uStack_651c6 = 0;
        uStack_651be = 0;
        uStack_651ae = 0;
        uStack_651a6 = 0;
        uStack_6519e = 0;
        uStack_6518e = 0;
        uStack_65186 = 0;
        uStack_6517e = 0;
        uStack_6516e = 0;
        uStack_65166 = 0;
        auStack_65165._12_2_ = 0;
        auStack_65157 = ZEXT217(0);
        uStack_65146 = 0;
        uStack_65144 = 0xffff;
        auStack_65110 = ZEXT1232(auStack_65165._0_12_);
        uStack_65142 = 0;
        uStack_6513a = 0;
        uStack_65132 = 0;
        uStack_65131 = 0;
        uStack_6512a = (ulonglong)auStack_65165._7_5_;
        uStack_65122 = 0;
        uStack_65121 = 0;
        uStack_65119 = 0;
        uStack_650d0 = 0;
        auVar103 = ZEXT1664(auStack_65210);
        bStack_651d7 = bStack_651f7;
        bStack_651b7 = bStack_651f7;
        uStack_651b6 = uStack_651d6;
        bStack_65197 = bStack_651f7;
        uStack_65196 = uStack_651d6;
        bStack_65177 = bStack_651f7;
        uStack_65176 = uStack_651d6;
        auStack_650f0 = auStack_65110;
        memset(&iStack_650cc,0,0x247);
        auVar97 = auVar103._0_16_;
        uStack_64e84 = 0xffff;
        uStack_4ce40._0_1_ = (char)lVar61;
        uStack_4ce40._1_1_ = (char)((ulonglong)lVar61 >> 8);
        uStack_4ce3e = (undefined2)((ulonglong)lVar61 >> 0x10);
        uStack_4ce3c = (uint)((ulonglong)lVar61 >> 0x20);
        uStack_4ce38 = 0;
        uStack_4ce34 = 0;
        uStack_4ce30 = 0;
        uStack_4ce2e = 0;
        uStack_4ce2c = 0;
        uStack_4ce2a = 0;
        uStack_4ce28 = 0;
        uVar109 = uStack_4ce28;
        uStack_4ce24 = 0;
        uVar28 = uStack_4ce24;
        uStack_4ce20 = 0;
        auStack_4ce1c = (undefined1  [4])0x0;
        uVar59 = param_1[7];
        pauVar58 = pauStack_66270;
        if (0xf < (ulonglong)param_1[8]) {
          pauVar58 = (undefined1 (*) [16])param_1[5];
        }
        if ((longlong)uVar59 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1800a72f0();
        }
        uStack_4ce28 = (undefined4)uVar59;
        uVar29 = uStack_4ce28;
        uStack_4ce24 = (undefined4)(uVar59 >> 0x20);
        uVar30 = uStack_4ce24;
        if (uVar59 < 0x10) {
          uStack_4ce20 = 0xf;
          auStack_4ce1c = (undefined1  [4])0x0;
          lVar81 = *(longlong *)((longlong)*pauVar58 + 8);
          uStack_4ce38 = (int)*(longlong *)*pauVar58;
          uStack_4ce34 = (undefined4)((ulonglong)*(longlong *)*pauVar58 >> 0x20);
          uStack_4ce30 = (undefined2)lVar81;
          uStack_4ce2e = (undefined2)((ulonglong)lVar81 >> 0x10);
          uStack_4ce2c = (undefined2)((ulonglong)lVar81 >> 0x20);
          uStack_4ce2a = (undefined2)((ulonglong)lVar81 >> 0x30);
          uVar80 = 0xf;
        }
        else {
          uVar63 = uVar59 | 0xf;
          uVar80 = 0x16;
          if (0x16 < uVar63) {
            uVar80 = uVar63;
          }
          uStack_4ce28 = uVar109;
          uStack_4ce24 = uVar28;
          if (uVar63 < 0xfff) {
            auVar103 = ZEXT1664(auVar97);
            pvVar73 = (void *)FUN_1804d5294(uVar80 + 1);
          }
          else {
            auVar103 = ZEXT1664(auVar97);
            lVar61 = FUN_1804d5294(uVar80 + 0x28);
            pvVar73 = (void *)(lVar61 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)((longlong)pvVar73 - 8) = lVar61;
          }
          uStack_4ce38 = (int)pvVar73;
          uStack_4ce34 = (undefined4)((ulonglong)pvVar73 >> 0x20);
          uStack_4ce20 = (undefined4)uVar80;
          auStack_4ce1c = SUB84(uVar80 >> 0x20,0);
          uStack_4ce28 = uVar29;
          uStack_4ce24 = uVar30;
          memcpy(pvVar73,pauVar58,uVar59 + 1);
          auVar97 = auVar103._0_16_;
          lVar61 = lStack_66288;
        }
        uVar78 = (undefined2)param_1[9];
        pauStack_65d60 = (undefined1 (*) [16])0x0;
        auVar103 = ZEXT1664(auVar97);
        uStack_4ce18 = uVar78;
        pauVar58 = (undefined1 (*) [16])FUN_1804d5294(0x38);
        auVar97 = auVar103._0_16_;
        *(undefined ***)*pauVar58 =
             std::
             _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_3>,void>
             ::vftable;
        *(longlong *)((longlong)*pauVar58 + 8) = lVar61;
        *(undefined1 (*) [32])(pauVar58 + 1) = ZEXT1232(ZEXT812(0));
        plVar77 = (longlong *)CONCAT44(uStack_4ce34,uStack_4ce38);
        plVar74 = (longlong *)&uStack_4ce38;
        if (0xf < uVar80) {
          plVar74 = plVar77;
        }
        if (uVar59 < 0x10) {
          *(ulonglong *)pauVar58[2] = uVar59;
          *(longlong *)((longlong)pauVar58[2] + 8) = 0xf;
          lVar81 = plVar74[1];
          *(longlong *)pauVar58[1] = *plVar74;
          *(longlong *)((longlong)pauVar58[1] + 8) = lVar81;
        }
        else {
          uVar76 = uVar59 | 0xf;
          uVar63 = 0x16;
          if (0x16 < uVar76) {
            uVar63 = uVar76;
          }
          pauStack_66258 = (undefined1 (*) [16])CONCAT62(pauStack_66258._2_6_,uVar78);
          pauStack_66270 = pauVar58;
          if (uVar76 < 0xfff) {
            auVar103 = ZEXT1664(auVar97);
            pvVar73 = (void *)FUN_1804d5294(uVar63 + 1);
          }
          else {
            auVar103 = ZEXT1664(auVar97);
            lVar61 = FUN_1804d5294(uVar63 + 0x28);
            pvVar73 = (void *)(lVar61 + 0x27U & 0xffffffffffffffe0);
            *(longlong *)((longlong)pvVar73 - 8) = lVar61;
          }
          pauVar58 = pauStack_66270;
          *(void **)pauStack_66270[1] = pvVar73;
          *(ulonglong *)pauStack_66270[2] = uVar59;
          *(ulonglong *)((longlong)pauStack_66270[2] + 8) = uVar63;
          memcpy(pvVar73,plVar74,uVar59 + 1);
          auVar97 = auVar103._0_16_;
          lVar61 = lStack_66288;
          uVar78 = pauStack_66258._0_2_;
        }
        *(undefined2 *)pauVar58[3] = uVar78;
        auVar103 = ZEXT1664(auVar97);
        pauStack_65d60 = pauVar58;
        FUN_180160940(lVar61);
        auVar97 = auVar103._0_16_;
        if (0xf < uVar80) {
          plVar74 = plVar77;
          if ((0xffe < uVar80) &&
             (plVar74 = (longlong *)plVar77[-1],
             0x1f < (ulonglong)((longlong)plVar77 + (-8 - (longlong)plVar74)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(plVar74);
          auVar97 = auVar103._0_16_;
        }
        auVar100._0_12_ = ZEXT812(0);
        auVar100._12_4_ = 0;
        auStack_65740 = ZEXT1632(auVar100);
        auStack_657c0 = ZEXT1632(auVar100);
        auStack_658c0 = ZEXT1632(auVar100);
        auStack_65900 = ZEXT1632(auVar100);
        uStack_66265 = 0;
        uStack_66259 = 0;
        auVar103 = ZEXT1664(auVar97);
        auStack_658e0 = auStack_65900;
        auStack_658a0 = auStack_658c0;
        auStack_65880 = auStack_658c0;
        auStack_65860 = auStack_658c0;
        auStack_65840 = auStack_658c0;
        auStack_65820 = auStack_658c0;
        auStack_65800 = auStack_658c0;
        auStack_657e0 = auStack_658c0;
        auStack_657a0 = auStack_657c0;
        auStack_65780 = auStack_657c0;
        auStack_65760 = auStack_657c0;
        auStack_65720 = auStack_65740;
        uVar80 = _Query_perf_frequency();
        uVar59 = _Query_perf_counter();
        if (uVar80 == 10000000) {
          lStack_66208 = uVar59 * 100;
        }
        else if (uVar80 == 24000000) {
          lStack_66208 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                         ((longlong)uVar59 / 24000000) * 1000000000;
        }
        else {
          if ((uVar59 | uVar80) >> 0x20 == 0) {
            uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
            uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
          }
          else {
            uVar63 = (longlong)uVar59 / (longlong)uVar80;
            uVar59 = (longlong)uVar59 % (longlong)uVar80;
          }
          uVar59 = uVar59 * 1000000000;
          if ((uVar80 | uVar59) >> 0x20 == 0) {
            uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
          }
          else {
            uVar59 = (longlong)uVar59 / (longlong)uVar80;
          }
          lStack_66208 = uVar59 + uVar63 * 1000000000;
          lVar61 = lStack_66288;
        }
        uVar80 = _Query_perf_frequency();
        uVar59 = _Query_perf_counter();
        if (uVar80 == 10000000) {
          lVar81 = uVar59 * 100;
        }
        else if (uVar80 == 24000000) {
          lVar81 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                   ((longlong)uVar59 / 24000000) * 1000000000;
        }
        else {
          if ((uVar59 | uVar80) >> 0x20 == 0) {
            uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
            uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
          }
          else {
            uVar63 = (longlong)uVar59 / (longlong)uVar80;
            uVar59 = (longlong)uVar59 % (longlong)uVar80;
          }
          uVar59 = uVar59 * 1000000000;
          if ((uVar80 | uVar59) >> 0x20 == 0) {
            uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
          }
          else {
            uVar59 = (longlong)uVar59 / (longlong)uVar80;
          }
          lVar81 = uVar59 + uVar63 * 1000000000;
          lVar61 = lStack_66288;
        }
        uVar80 = _Query_perf_frequency();
        uVar59 = _Query_perf_counter();
        if (uVar80 == 10000000) {
          lStack_66220 = uVar59 * 100;
        }
        else if (uVar80 == 24000000) {
          lStack_66220 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                         ((longlong)uVar59 / 24000000) * 1000000000;
        }
        else {
          if ((uVar59 | uVar80) >> 0x20 == 0) {
            uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
            uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
          }
          else {
            uVar63 = (longlong)uVar59 / (longlong)uVar80;
            uVar59 = (longlong)uVar59 % (longlong)uVar80;
          }
          uVar59 = uVar59 * 1000000000;
          if ((uVar80 | uVar59) >> 0x20 == 0) {
            uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
          }
          else {
            uVar59 = (longlong)uVar59 / (longlong)uVar80;
          }
          lStack_66220 = uVar59 + uVar63 * 1000000000;
          lVar61 = lStack_66288;
        }
        bStack_66289 = 0;
        uStack_64ae0 = 0xffffffff;
        uStack_64ad8 = 0;
        uStack_64ad0._0_6_ = 0;
        uStack_64ad0._6_2_ = 0;
        uStack_64ac8 = SUB128(ZEXT812(0),2);
        uStack_64ac0 = 0;
        stack0xfffffffffff9b548 = (undefined1  [14])0x0;
        uStack_64aa8 = 0xffffffff;
        uStack_64aa4 = 3;
        uStack_64aa2 = 0;
        uStack_64aa0 = 0;
        auStack_64a9c[0] = 0;
        auStack_64a98 = auVar103._0_14_;
        uStack_64a8a = auVar103._0_2_;
        auStack_64a88._0_14_ = auVar103._2_14_;
        uStack_64a78 = 0x3f800000;
        auStack_64a74 = ZEXT1230(ZEXT812(0));
        uStack_64a56 = 0;
        auStack_64a54._0_6_ = 0;
        uStack_64a38 = 0;
        auStack_64a34[0] = 0;
        uStack_64a30 = 0;
        uStack_64a2c = 0;
        auStack_64a4c = auVar103._0_15_;
        uStack_64a3d = 0;
        uStack_64a2a = 0x8000;
        auVar103 = ZEXT1664(auVar103._0_16_);
        memset(auStack_64a28,0,0x3a0);
        uStack_649fa = 0xa4;
        uStack_649f6 = 0;
        uStack_649f2 = 0xfffd0000;
        auStack_644ff._0_12_ = ZEXT812(0);
        auStack_644ff._12_4_ = 0;
        auStack_649ee = ZEXT1629(auStack_644ff._0_16_);
        uStack_649d1 = 0;
        uStack_649ce = 0;
        uStack_649c0 = 0xa4;
        uStack_649bc = 0;
        uStack_649b8 = 0xfffd0000;
        auStack_649b4 = ZEXT1629(auStack_644ff._0_16_);
        uStack_64997 = 0;
        uStack_64994 = 0;
        uStack_64986 = 0xa4;
        uStack_64982 = 0;
        uStack_6497e = 0xfffd0000;
        auStack_6497a = ZEXT1629(auStack_644ff._0_16_);
        uStack_6495d = 0;
        uStack_6495a = 0;
        uStack_6494c = 0xa4;
        uStack_64948 = 0;
        uStack_64944 = 0xfffd0000;
        auStack_64940 = ZEXT1629(auStack_644ff._0_16_);
        uStack_64923 = 0;
        uStack_64920 = 0;
        uStack_64912 = 0xa4;
        uStack_6490e = 0;
        uStack_6490a = 0xfffd0000;
        auStack_64906 = ZEXT1629(auStack_644ff._0_16_);
        uStack_648e9 = 0;
        uStack_648e6 = 0;
        uStack_648d8 = 0xa4;
        uStack_648d4 = 0;
        uStack_648d0 = 0xfffd0000;
        auStack_648cc = ZEXT1629(auStack_644ff._0_16_);
        uStack_648af = 0;
        uStack_648ac = 0;
        uStack_6489e = 0xa4;
        uStack_6489a = 0;
        uStack_64896 = 0xfffd0000;
        auStack_64892 = ZEXT1629(auStack_644ff._0_16_);
        uStack_64875 = 0;
        uStack_64872 = 0;
        uStack_64864 = 0xa4;
        uStack_64860 = 0;
        uStack_6485c = 0xfffd0000;
        auStack_64858 = ZEXT1629(auStack_644ff._0_16_);
        uStack_6483b = 0;
        uStack_64838 = 0;
        uStack_6482a = 0xa4;
        uStack_64826 = 0;
        uStack_64822 = 0xfffd0000;
        auStack_6481e = ZEXT1629(auStack_644ff._0_16_);
        uStack_64801 = 0;
        uStack_647fe = 0;
        uStack_647f0 = 0xa4;
        uStack_647ec = 0;
        uStack_647e8 = 0xfffd0000;
        auStack_647e4 = ZEXT1629(auStack_644ff._0_16_);
        uStack_647c7 = 0;
        uStack_647c4 = 0;
        uStack_647b6 = 0xa4;
        uStack_647b2 = 0;
        uStack_647ae = 0xfffd0000;
        auStack_647aa = ZEXT1629(auStack_644ff._0_16_);
        uStack_6478d = 0;
        uStack_6478a = 0;
        uStack_6477c = 0xa4;
        uStack_64778 = 0;
        uStack_64776 = 0;
        uStack_64774 = 0xfffd0000;
        auStack_64770 = ZEXT1629(auStack_644ff._0_16_);
        uStack_64753 = 0;
        uStack_64750 = 0;
        uStack_6474a = 0;
        uStack_64742 = 0xa4;
        uStack_6473e = 0;
        uStack_6473c = 0;
        uStack_6473a = 0xfffd0000;
        auStack_64736 = ZEXT1629(auStack_644ff._0_16_);
        uStack_64719 = 0;
        uStack_64716 = 0;
        uStack_64710 = 0;
        uStack_64708 = 0xa4;
        uStack_64704 = 0;
        uStack_64702 = 0;
        uStack_64700 = 0xfffd0000;
        auStack_646fc = ZEXT1629(auStack_644ff._0_16_);
        uStack_646df = 0;
        uStack_646dc = 0;
        uStack_646d6 = 0;
        uStack_646ce = 0xa4;
        uStack_646ca = 0;
        uStack_646c8 = 0;
        uStack_646c6 = 0xfffd0000;
        auStack_645c8 = ZEXT1632(auStack_644ff._0_16_);
        auStack_646c2 = ZEXT1629(auStack_644ff._0_16_);
        uStack_646a5 = 0;
        uStack_646a2 = 0;
        uStack_6469c = 0;
        uStack_64694 = 0xa4;
        uStack_64690 = 0;
        uStack_6468e = 0;
        uStack_6468c = 0xfffd0000;
        uStack_64688 = 0;
        uStack_64680 = 1;
        auStack_6467c = auVar103._0_16_;
        uStack_6466c = 1;
        uStack_64658 = 1;
        uStack_64644 = 1;
        uStack_64630 = 1;
        uStack_6461c = 1;
        uStack_64608 = 1;
        uStack_645f4 = 1;
        uStack_645e0 = 1;
        uStack_645cc = 1;
        auStack_64548 = ZEXT828(auStack_644ff._4_8_);
        auStack_64568 = ZEXT1628(auStack_644ff._0_16_);
        uStack_6454c = 0;
        uStack_64518 = 1;
        uStack_64510 = 0;
        uStack_644de = 0;
        uStack_644dc = 0;
        Stack_64508 = auStack_644ff._0_9_;
        auStack_644ff._16_7_ = 0;
        Stack_644e8 = 0;
        uStack_644da = 0xffff;
        uStack_644d8 = 0;
        uStack_644d0 = 0;
        auStack_644cc = auVar103._0_13_;
        uStack_644bf = 0;
        uStack_644bc = 0;
        uStack_644a7 = 0;
        uStack_644a4 = 0;
        uStack_6448f = 0;
        uStack_6448c = 0;
        uStack_64477 = 0;
        uStack_64474 = 0;
        uStack_6445f = 0;
        uStack_6445c = 0;
        uStack_64447 = 0;
        uStack_64444 = 0;
        uStack_6442f = 0;
        uStack_6442c = 0;
        auVar103 = ZEXT1664(auStack_6467c);
        auStack_64668 = auStack_6467c;
        auStack_64654 = auStack_6467c;
        auStack_64640 = auStack_6467c;
        auStack_6462c = auStack_6467c;
        auStack_64618 = auStack_6467c;
        auStack_64604 = auStack_6467c;
        auStack_645f0 = auStack_6467c;
        auStack_645dc = auStack_6467c;
        auStack_645a8 = auStack_645c8;
        auStack_64588 = auStack_645c8;
        auStack_64528 = auStack_6467c;
        auStack_644b4 = auStack_644cc;
        auStack_6449c = auStack_644cc;
        auStack_64484 = auStack_644cc;
        auStack_6446c = auStack_644cc;
        auStack_64454 = auStack_644cc;
        auStack_6443c = auStack_644cc;
        memset(auStack_64424,0,0x12ec);
        auStack_643b8 = _DAT_1804f7340;
        auStack_643d8 = _DAT_1804f7360;
        auVar97._8_8_ = 0;
        auVar97._0_8_ = DAT_1804f83c8;
        auStack_63138 = vpmovsxbd_avx2(auVar97);
        auStack_63100 = auStack_63138._0_16_;
        auStack_643f8 = ZEXT1632(auStack_63100);
        auStack_64358 = _DAT_1804f7340;
        auStack_64378 = _DAT_1804f7360;
        auStack_642f8 = _DAT_1804f7340;
        auStack_64318 = _DAT_1804f7360;
        auStack_64338 = ZEXT1632(auStack_63100);
        auStack_64298 = _DAT_1804f7340;
        auStack_642b8 = _DAT_1804f7360;
        auStack_64238 = _DAT_1804f7340;
        auStack_64258 = _DAT_1804f7360;
        auStack_641d8 = _DAT_1804f7340;
        auStack_641f8 = _DAT_1804f7360;
        auStack_64178 = _DAT_1804f7340;
        auStack_64198 = _DAT_1804f7360;
        auStack_641b8 = ZEXT1632(auStack_63100);
        auStack_64118 = _DAT_1804f7340;
        auStack_64138 = _DAT_1804f7360;
        auStack_640b8 = _DAT_1804f7340;
        auStack_640d8 = _DAT_1804f7360;
        auStack_64058 = _DAT_1804f7340;
        auStack_64078 = _DAT_1804f7360;
        auStack_63ff8 = _DAT_1804f7340;
        auStack_64018 = _DAT_1804f7360;
        auStack_63f98 = _DAT_1804f7340;
        auStack_63fb8 = _DAT_1804f7360;
        auStack_63f38 = _DAT_1804f7340;
        auStack_63f58 = _DAT_1804f7360;
        auStack_63ed8 = _DAT_1804f7340;
        auStack_63ef8 = _DAT_1804f7360;
        auStack_63e78 = _DAT_1804f7340;
        auStack_63e98 = _DAT_1804f7360;
        auStack_63eb8 = ZEXT1632(auStack_63100);
        auStack_63e18 = _DAT_1804f7340;
        auStack_63e38 = _DAT_1804f7360;
        auStack_63db8 = _DAT_1804f7340;
        auStack_63dd8 = _DAT_1804f7360;
        auStack_63d58 = _DAT_1804f7340;
        auStack_63d78 = _DAT_1804f7360;
        auStack_63cf8 = _DAT_1804f7340;
        auStack_63d18 = _DAT_1804f7360;
        auStack_63c98 = _DAT_1804f7340;
        auStack_63cb8 = _DAT_1804f7360;
        auStack_63c38 = _DAT_1804f7340;
        auStack_63c58 = _DAT_1804f7360;
        auStack_63bd8 = _DAT_1804f7340;
        auStack_63bf8 = _DAT_1804f7360;
        auStack_63b78 = _DAT_1804f7340;
        auStack_63b98 = _DAT_1804f7360;
        auStack_63b18 = _DAT_1804f7340;
        auStack_63b38 = _DAT_1804f7360;
        auStack_63ab8 = _DAT_1804f7340;
        auStack_63ad8 = _DAT_1804f7360;
        auStack_63a58 = _DAT_1804f7340;
        auStack_63a78 = _DAT_1804f7360;
        auStack_639f8 = _DAT_1804f7340;
        auStack_63a18 = _DAT_1804f7360;
        auStack_63998 = _DAT_1804f7340;
        auStack_639b8 = _DAT_1804f7360;
        auStack_63938 = _DAT_1804f7340;
        auStack_63958 = _DAT_1804f7360;
        auStack_638d8 = _DAT_1804f7340;
        auStack_638f8 = _DAT_1804f7360;
        auStack_63878 = _DAT_1804f7340;
        auStack_63898 = _DAT_1804f7360;
        auStack_638b8 = ZEXT1632(auStack_63100);
        auStack_63818 = _DAT_1804f7340;
        auStack_63838 = _DAT_1804f7360;
        auStack_637b8 = _DAT_1804f7340;
        auStack_637d8 = _DAT_1804f7360;
        auStack_63758 = _DAT_1804f7340;
        auStack_63778 = _DAT_1804f7360;
        auStack_636f8 = _DAT_1804f7340;
        auStack_63718 = _DAT_1804f7360;
        auStack_63698 = _DAT_1804f7340;
        auStack_636b8 = _DAT_1804f7360;
        auStack_63638 = _DAT_1804f7340;
        auStack_63658 = _DAT_1804f7360;
        auStack_635d8 = _DAT_1804f7340;
        auStack_635f8 = _DAT_1804f7360;
        auStack_63578 = _DAT_1804f7340;
        auStack_63598 = _DAT_1804f7360;
        auStack_63518 = _DAT_1804f7340;
        auStack_63538 = _DAT_1804f7360;
        auStack_634b8 = _DAT_1804f7340;
        auStack_634d8 = _DAT_1804f7360;
        auStack_63458 = _DAT_1804f7340;
        auStack_63478 = _DAT_1804f7360;
        auStack_633f8 = _DAT_1804f7340;
        auStack_63418 = _DAT_1804f7360;
        auStack_63398 = _DAT_1804f7340;
        auStack_633b8 = _DAT_1804f7360;
        auStack_63338 = _DAT_1804f7340;
        auStack_63358 = _DAT_1804f7360;
        auStack_632d8 = _DAT_1804f7340;
        auStack_632f8 = _DAT_1804f7360;
        auStack_63278 = _DAT_1804f7340;
        auStack_63298 = _DAT_1804f7360;
        auStack_63218 = _DAT_1804f7340;
        auStack_63238 = _DAT_1804f7360;
        auStack_631b8 = _DAT_1804f7340;
        auStack_631d8 = _DAT_1804f7360;
        auStack_63158 = _DAT_1804f7340;
        auStack_63178 = _DAT_1804f7360;
        auStack_63118 = DAT_1804f7360._0_16_;
        uStack_63108 = 0;
        auStack_630f0 = auVar103._0_16_;
        uStack_630e0 = 0x100000000;
        uStack_630c8 = 0x100000000;
        uStack_630b0 = 0x100000000;
        uStack_63098 = 0x100000000;
        uStack_63080 = 0x100000000;
        uStack_63068 = 0x100000000;
        uStack_63050 = 0x100000000;
        uStack_63038 = 0x100000000;
        uStack_63020 = 0;
        uStack_6301c = 1;
        uStack_63008 = 0x100000000;
        uStack_62ff0 = 0x100000000;
        uStack_62fd8 = 0x100000000;
        uStack_62fc0 = 0x100000000;
        uStack_62fa8 = 0x100000000;
        uStack_62f90 = 0x100000000;
        uStack_62f78 = 0x100000000;
        uStack_62f60 = 0;
        uStack_62f5c = 1;
        uStack_62f48 = 0;
        uStack_62f44 = 1;
        uStack_62f30 = 0;
        uStack_62f2c = 1;
        uStack_62f18 = 0;
        uStack_62f14 = 1;
        uStack_62f00 = 0;
        uStack_62efc = 1;
        uStack_62ee8 = 0;
        uStack_62ee4 = 1;
        uStack_62ed0 = 0;
        uStack_62ecc = 1;
        uStack_62eb8 = 0;
        uStack_62eb4 = 1;
        uStack_62ea0 = 0;
        uStack_62e9c = 1;
        uStack_62e88 = 0;
        uStack_62e84 = 1;
        uStack_62e70 = 0;
        uStack_62e6c = 1;
        uStack_62e58 = 0;
        uStack_62e54 = 1;
        uStack_62e40 = 0;
        uStack_62e3c = 1;
        uStack_62e28 = 0;
        uStack_62e24 = 1;
        uStack_62e10 = 0;
        uStack_62e0c = 1;
        auStack_62df8 = auVar103._4_12_;
        auStack_62e08 = auVar103._0_12_;
        uStack_62dfc = auVar103._12_4_;
        uStack_62dec = 1;
        uStack_62dd8 = 0;
        uStack_62dd4 = 1;
        uStack_62dc0 = 0;
        uStack_62dbc = 1;
        uStack_62da8 = 0;
        uStack_62da4 = 1;
        uStack_62d90 = 0;
        uStack_62d8c = 1;
        uStack_62d78 = 0;
        uStack_62d74 = 1;
        uStack_62d60 = 0;
        uStack_62d5c = 1;
        uStack_62d48 = 0;
        uStack_62d44 = 1;
        uStack_62d30 = 0;
        uStack_62d2c = 1;
        uStack_62d18 = 0;
        uStack_62d14 = 1;
        uStack_62d00 = 0;
        uStack_62cfc = 1;
        uStack_62ce8 = 0;
        uStack_62ce4 = 1;
        uStack_62cd0 = 0;
        uStack_62ccc = 1;
        uStack_62cb8 = 0;
        uStack_62cb4 = 1;
        uStack_62ca0 = 0;
        uStack_62c9c = 1;
        uStack_62c88 = 0;
        uStack_62c84 = 1;
        uStack_62c70 = 0;
        uStack_62c6c = 1;
        uStack_62c58 = 0;
        uStack_62c54 = 1;
        uStack_62c40 = 0;
        uStack_62c3c = 1;
        uStack_62c28 = 0;
        uStack_62c24 = 1;
        uStack_62c10 = 0;
        uStack_62c0c = 1;
        uStack_62bf8 = 0;
        uStack_62bf4 = 1;
        uStack_62be0 = 0;
        uStack_62bdc = 1;
        uStack_62bc8 = 0;
        uStack_62bc4 = 1;
        uStack_62bb0 = 0;
        uStack_62bac = 1;
        uStack_62b98 = 0;
        uStack_62b94 = 1;
        uStack_62b80 = 0;
        uStack_62b7c = 1;
        uStack_62b68 = 0;
        uStack_62b64 = 1;
        uStack_62b50 = 0;
        uStack_62b4c = 1;
        uStack_62b38 = 0;
        uStack_62b34 = 1;
        uStack_62b20 = 0;
        uStack_62b1c = 1;
        uStack_62b08 = 0;
        uStack_62b04 = 1;
        auVar103 = ZEXT1664(auStack_630f0);
        auStack_64398 = auStack_643f8;
        auStack_642d8 = auStack_64338;
        auStack_64278 = auStack_64338;
        auStack_64218 = auStack_64338;
        auStack_64158 = auStack_641b8;
        auStack_640f8 = auStack_641b8;
        auStack_64098 = auStack_641b8;
        auStack_64038 = auStack_641b8;
        auStack_63fd8 = auStack_641b8;
        auStack_63f78 = auStack_641b8;
        auStack_63f18 = auStack_641b8;
        auStack_63e58 = auStack_63eb8;
        auStack_63df8 = auStack_63eb8;
        auStack_63d98 = auStack_63eb8;
        auStack_63d38 = auStack_63eb8;
        auStack_63cd8 = auStack_63eb8;
        auStack_63c78 = auStack_63eb8;
        auStack_63c18 = auStack_63eb8;
        auStack_63bb8 = auStack_63eb8;
        auStack_63b58 = auStack_63eb8;
        auStack_63af8 = auStack_63eb8;
        auStack_63a98 = auStack_63eb8;
        auStack_63a38 = auStack_63eb8;
        auStack_639d8 = auStack_63eb8;
        auStack_63978 = auStack_63eb8;
        auStack_63918 = auStack_63eb8;
        auStack_63858 = auStack_638b8;
        auStack_637f8 = auStack_638b8;
        auStack_63798 = auStack_638b8;
        auStack_63738 = auStack_638b8;
        auStack_636d8 = auStack_638b8;
        auStack_63678 = auStack_638b8;
        auStack_63618 = auStack_638b8;
        auStack_635b8 = auStack_638b8;
        auStack_63558 = auStack_638b8;
        auStack_634f8 = auStack_638b8;
        auStack_63498 = auStack_638b8;
        auStack_63438 = auStack_638b8;
        auStack_633d8 = auStack_638b8;
        auStack_63378 = auStack_638b8;
        auStack_63318 = auStack_638b8;
        auStack_632b8 = auStack_638b8;
        auStack_63258 = auStack_638b8;
        auStack_631f8 = auStack_638b8;
        auStack_63198 = auStack_638b8;
        auStack_630d8 = auStack_630f0;
        auStack_630c0 = auStack_630f0;
        auStack_630a8 = auStack_630f0;
        auStack_63090 = auStack_630f0;
        auStack_63078 = auStack_630f0;
        auStack_63060 = auStack_630f0;
        auStack_63048 = auStack_630f0;
        auStack_63030 = auStack_630f0;
        auStack_63018 = auStack_630f0;
        auStack_63000 = auStack_630f0;
        auStack_62fe8 = auStack_630f0;
        auStack_62fd0 = auStack_630f0;
        auStack_62fb8 = auStack_630f0;
        auStack_62fa0 = auStack_630f0;
        auStack_62f88 = auStack_630f0;
        auStack_62f70 = auStack_630f0;
        auStack_62f58 = auStack_630f0;
        auStack_62f40 = auStack_630f0;
        auStack_62f28 = auStack_630f0;
        auStack_62f10 = auStack_630f0;
        auStack_62ef8 = auStack_630f0;
        auStack_62ee0 = auStack_630f0;
        auStack_62ec8 = auStack_630f0;
        auStack_62eb0 = auStack_630f0;
        auStack_62e98 = auStack_630f0;
        auStack_62e80 = auStack_630f0;
        auStack_62e68 = auStack_630f0;
        auStack_62e50 = auStack_630f0;
        auStack_62e38 = auStack_630f0;
        auStack_62e20 = auStack_630f0;
        auStack_62de8 = auStack_630f0;
        auStack_62dd0 = auStack_630f0;
        auStack_62db8 = auStack_630f0;
        auStack_62da0 = auStack_630f0;
        auStack_62d88 = auStack_630f0;
        auStack_62d70 = auStack_630f0;
        auStack_62d58 = auStack_630f0;
        auStack_62d40 = auStack_630f0;
        auStack_62d28 = auStack_630f0;
        auStack_62d10 = auStack_630f0;
        auStack_62cf8 = auStack_630f0;
        auStack_62ce0 = auStack_630f0;
        auStack_62cc8 = auStack_630f0;
        auStack_62cb0 = auStack_630f0;
        auStack_62c98 = auStack_630f0;
        auStack_62c80 = auStack_630f0;
        auStack_62c68 = auStack_630f0;
        auStack_62c50 = auStack_630f0;
        auStack_62c38 = auStack_630f0;
        auStack_62c20 = auStack_630f0;
        auStack_62c08 = auStack_630f0;
        auStack_62bf0 = auStack_630f0;
        auStack_62bd8 = auStack_630f0;
        auStack_62bc0 = auStack_630f0;
        auStack_62ba8 = auStack_630f0;
        auStack_62b90 = auStack_630f0;
        auStack_62b78 = auStack_630f0;
        auStack_62b60 = auStack_630f0;
        auStack_62b48 = auStack_630f0;
        auStack_62b30 = auStack_630f0;
        auStack_62b18 = auStack_630f0;
        memset(auStack_62b00,0,0xdc10);
        FUN_1801e4370(auStack_62af0);
        memset(auStack_54ef0,0,0x1b84);
        uStack_537d4 = 0xffffffff;
        uStack_537d0 = 0xffffffff;
        uStack_537c8 = 0;
        auStack_537c4 = auVar103._0_16_;
        uStack_537b4 = 0;
        uStack_537b0 = 0xffffffff;
        uStack_537ac = 0xffffffff;
        uStack_537a4 = 0;
        uStack_53790 = 0;
        uStack_5378c = 0xffffffff;
        uStack_53788 = 0xffffffff;
        uStack_53780 = 0;
        uStack_5376c = 0;
        uStack_53768 = 0xffffffff;
        uStack_53764 = 0xffffffff;
        uStack_5375c = 0;
        uStack_53748 = 0;
        uStack_53744 = 0xffffffffffffffff;
        uStack_53738 = 0;
        uStack_53724 = 0;
        uStack_53720 = 0xffffffffffffffff;
        uStack_53714 = 0;
        uStack_53700 = 0;
        uStack_536fc = 0xffffffffffffffff;
        uStack_536f0 = 0;
        uStack_536dc = 0;
        uStack_536d8 = 0xffffffffffffffff;
        uStack_536cc = 0;
        uStack_536b8 = 0;
        uStack_536b4 = 0xffffffffffffffff;
        uStack_536a8 = 0;
        uStack_53694 = 0;
        uStack_53690 = 0xffffffffffffffff;
        uStack_53684 = 0;
        uStack_53670 = 0;
        uStack_5366c = 0xffffffffffffffff;
        uStack_53660 = 0;
        uStack_5364c = 0;
        uStack_53648 = 0xffffffffffffffff;
        uStack_5363c = 0;
        uStack_53628 = 0;
        uStack_53624 = 0xffffffffffffffff;
        uStack_53618 = 0;
        uStack_53604 = 0;
        uStack_53600 = 0xffffffffffffffff;
        uStack_535f4 = 0;
        uStack_535e0 = 0;
        uStack_535dc = 0xffffffffffffffff;
        uStack_535d0 = 0;
        uStack_535bc = 0;
        uStack_535b8 = 0xffffffffffffffff;
        uStack_535ac = 0;
        uStack_53598 = 0;
        uStack_53594 = 0xffffffffffffffff;
        uStack_53588 = 0;
        uStack_53574 = 0;
        uStack_53570 = 0xffffffffffffffff;
        uStack_53564 = 0;
        uStack_53550 = 0;
        uStack_5354c = 0xffffffffffffffff;
        uStack_53544 = 0;
        uStack_53540 = 0;
        uStack_5352c = 0;
        uStack_53528 = 0xffffffffffffffff;
        uStack_53520 = 0;
        uStack_5351c = 0;
        uStack_53508 = 0;
        uStack_53504 = 0xffffffffffffffff;
        uStack_534fc = 0;
        uStack_534f8 = 0;
        uStack_534e4 = 0;
        uStack_534e0 = 0xffffffffffffffff;
        uStack_534d8 = 0;
        uStack_534d4 = 0;
        uStack_534c0 = 0;
        uStack_534bc = 0xffffffffffffffff;
        uStack_534b4 = 0;
        uStack_534b0 = 0;
        uStack_5349c = 0;
        uStack_53498 = 0xffffffffffffffff;
        uStack_53490 = 0;
        uStack_5348c = 0;
        uStack_53478 = 0;
        uStack_53474 = 0xffffffffffffffff;
        uStack_5346c = 0;
        uStack_53468 = 0;
        uStack_53454 = 0;
        uStack_53450 = 0xffffffffffffffff;
        uStack_53448 = 0;
        uStack_53444 = 0;
        uStack_53430 = 0;
        uStack_5342c = 0xffffffffffffffff;
        uStack_53424 = 0;
        uStack_53420 = 0;
        uStack_5340c = 0;
        uStack_53408 = 0xffffffffffffffff;
        uStack_53400 = 0;
        uStack_533fc = 0;
        uStack_533e8 = 0;
        uStack_533e4 = 0xffffffffffffffff;
        uStack_533dc = 0;
        uStack_533d8 = 0;
        uStack_533c4 = 0;
        uStack_533c0 = 0xffffffffffffffff;
        uStack_533b8 = 0;
        uStack_533b4 = 0;
        uStack_533a0 = 0;
        uStack_5339c = 0xffffffffffffffff;
        uStack_53394 = 0;
        uStack_53390 = 0;
        uStack_5337c = 0;
        uStack_53378 = 0xffffffffffffffff;
        uStack_53370 = 0;
        uStack_5336c = 0;
        uStack_53368 = 0xffffffff;
        auStack_537a0 = auStack_537c4;
        auStack_5377c = auStack_537c4;
        auStack_53758 = auStack_537c4;
        auStack_53734 = auStack_537c4;
        auStack_53710 = auStack_537c4;
        auStack_536ec = auStack_537c4;
        auStack_536c8 = auStack_537c4;
        auStack_536a4 = auStack_537c4;
        auStack_53680 = auStack_537c4;
        auStack_5365c = auStack_537c4;
        auStack_53638 = auStack_537c4;
        auStack_53614 = auStack_537c4;
        auStack_535f0 = auStack_537c4;
        auStack_535cc = auStack_537c4;
        auStack_535a8 = auStack_537c4;
        auStack_53584 = auStack_537c4;
        auStack_53560 = auStack_537c4;
        auStack_5353c = auStack_537c4;
        auStack_53518 = auStack_537c4;
        auStack_534f4 = auStack_537c4;
        auStack_534d0 = auStack_537c4;
        auStack_534ac = auStack_537c4;
        auStack_53488 = auStack_537c4;
        auStack_53464 = auStack_537c4;
        auStack_53440 = auStack_537c4;
        auStack_5341c = auStack_537c4;
        auStack_533f8 = auStack_537c4;
        auStack_533d4 = auStack_537c4;
        auStack_533b0 = auStack_537c4;
        auStack_5338c = auStack_537c4;
        memset(auStack_53360,0,0xf00);
        lVar60 = 0x1186e;
        do {
          *(undefined4 *)(auStack_64b9a + lVar60 + 2) = 0;
          *(undefined2 *)((longlong)&uStack_64b94 + lVar60) = 0;
          *(undefined8 *)((longlong)&uStack_64ba2 + lVar60) = 0;
          auStack_64b9a[lVar60] = 0;
          *(undefined8 *)((longlong)&uStack_64bce + lVar60) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b43a + lVar60) = 0;
          *(undefined8 *)(auStack_64bc3 + lVar60 + 5) = 0;
          *(undefined8 *)(auStack_64bbb + lVar60 + 5) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b43a + lVar60 + 3) = 0;
          *(undefined8 *)(auStack_64bbb + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64bb3 + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64bb3 + lVar60 + 8) = 0;
          *(undefined4 *)(auStack_64b5e + lVar60 + 2) = 0;
          *(undefined2 *)((longlong)&uStack_64b58 + lVar60) = 0;
          *(undefined8 *)((longlong)&uStack_64b66 + lVar60) = 0;
          auStack_64b5e[lVar60] = 0;
          *(undefined8 *)((longlong)&uStack_64b92 + lVar60) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b476 + lVar60) = 0;
          *(undefined8 *)(auStack_64b87 + lVar60 + 5) = 0;
          *(undefined8 *)(auStack_64b7f + lVar60 + 5) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b476 + lVar60 + 3) = 0;
          *(undefined8 *)(auStack_64b7f + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64b77 + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64b77 + lVar60 + 8) = 0;
          *(undefined4 *)(auStack_64b22 + lVar60 + 2) = 0;
          *(undefined2 *)((longlong)&uStack_64b1c + lVar60) = 0;
          *(undefined8 *)((longlong)&uStack_64b2a + lVar60) = 0;
          auStack_64b22[lVar60] = 0;
          *(undefined8 *)(&stack0xfffffffffff9b4b2 + lVar60 + 3) = 0;
          *(undefined8 *)(auStack_64b43 + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64b3b + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64b3b + lVar60 + 8) = 0;
          *(undefined8 *)((longlong)&uStack_64b56 + lVar60) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b4b2 + lVar60) = 0;
          *(undefined8 *)(auStack_64b4b + lVar60 + 5) = 0;
          *(undefined8 *)(auStack_64b43 + lVar60 + 5) = 0;
          *(undefined4 *)(auStack_64ae6 + lVar60 + 2) = 0;
          *(undefined2 *)((longlong)&uStack_64ae0 + lVar60) = 0;
          *(undefined8 *)((longlong)&uStack_64aee + lVar60) = 0;
          auStack_64ae6[lVar60] = 0;
          *(undefined8 *)((longlong)&uStack_64b1a + lVar60) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b4ee + lVar60) = 0;
          *(undefined8 *)(auStack_64b0f + lVar60 + 5) = 0;
          *(undefined8 *)(auStack_64b07 + lVar60 + 5) = 0;
          *(undefined8 *)(&stack0xfffffffffff9b4ee + lVar60 + 3) = 0;
          *(undefined8 *)(auStack_64b07 + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64aff + lVar60) = 0;
          *(undefined8 *)((longlong)auStack_64aff + lVar60 + 8) = 0;
          lVar60 = lVar60 + 0xf0;
        } while (lVar60 != 0x1276e);
        lStack_66218 = lVar81;
        memset(auStack_52460,0,0x1410);
        uStack_52440 = 1;
        uStack_52438 = 0;
        uStack_523c0 = 0;
        uStack_52430 = 0;
        uStack_52428 = 0;
        uStack_52420 = 0;
        uStack_52418 = 0;
        uStack_52410 = 0;
        uStack_52408 = 0;
        uStack_52400 = 0;
        uStack_523f8 = 0;
        uStack_523f0 = 0;
        uStack_523e8 = 0;
        uStack_523e6 = 0;
        uStack_523e0 = 0;
        uStack_523de = 0;
        uStack_523d8 = 0;
        uStack_523d6 = 0;
        uStack_523d0 = 0;
        uStack_523ce = 0;
        auStack_523b8._0_12_ = ZEXT812(0);
        auStack_523b8._12_4_ = 0;
        uStack_523a8 = 0;
        uStack_523a0 = 1;
        uStack_52398 = 0;
        uStack_52320 = 0;
        uStack_52390 = 0;
        uStack_52388 = 0;
        uStack_52380 = 0;
        uStack_52378 = 0;
        uStack_52370 = 0;
        uStack_52368 = 0;
        uStack_52360 = 0;
        uStack_52358 = 0;
        uStack_52350 = 0;
        uStack_52348 = 0;
        uStack_52346 = 0;
        uStack_52340 = 0;
        uStack_5233e = 0;
        uStack_52338 = 0;
        uStack_52336 = 0;
        uStack_52330 = 0;
        uStack_5232e = 0;
        uStack_52308 = 0;
        uStack_52300 = 1;
        uStack_522f8 = 0;
        uStack_52280 = 0;
        uStack_522f0 = 0;
        uStack_522e8 = 0;
        uStack_522e0 = 0;
        uStack_522d8 = 0;
        uStack_522d0 = 0;
        uStack_522c8 = 0;
        uStack_522c0 = 0;
        uStack_522b8 = 0;
        uStack_522b0 = 0;
        uStack_522a8 = 0;
        uStack_522a6 = 0;
        uStack_522a0 = 0;
        uStack_5229e = 0;
        uStack_52298 = 0;
        uStack_52296 = 0;
        uStack_52290 = 0;
        uStack_5228e = 0;
        uStack_52268 = 0;
        uStack_52260 = 1;
        uStack_52258 = 0;
        uStack_521e0 = 0;
        uStack_52250 = 0;
        uStack_52248 = 0;
        uStack_52240 = 0;
        uStack_52238 = 0;
        uStack_52230 = 0;
        uStack_52228 = 0;
        uStack_52220 = 0;
        uStack_52218 = 0;
        uStack_52210 = 0;
        uStack_52208 = 0;
        uStack_52206 = 0;
        uStack_52200 = 0;
        uStack_521fe = 0;
        uStack_521f8 = 0;
        uStack_521f6 = 0;
        uStack_521f0 = 0;
        uStack_521ee = 0;
        uStack_521c8 = 0;
        uStack_521c0 = 1;
        uStack_521b8 = 0;
        uStack_52140 = 0;
        uStack_52150 = 0;
        uStack_5214e = 0;
        uStack_52170 = 0;
        uStack_52168 = 0;
        uStack_52166 = 0;
        uStack_52160 = 0;
        uStack_5215e = 0;
        uStack_52158 = 0;
        uStack_52156 = 0;
        uStack_52190 = 0;
        uStack_52188 = 0;
        uStack_52180 = 0;
        uStack_52178 = 0;
        uStack_521b0 = 0;
        uStack_521a8 = 0;
        uStack_521a0 = 0;
        uStack_52198 = 0;
        uStack_52128 = 0;
        uStack_52120 = 1;
        uStack_52118 = 0;
        uStack_520a0 = 0;
        uStack_520b0 = 0;
        uStack_520ae = 0;
        uStack_520d0 = 0;
        uStack_520c8 = 0;
        uStack_520c6 = 0;
        uStack_520c0 = 0;
        uStack_520be = 0;
        uStack_520b8 = 0;
        uStack_520b6 = 0;
        uStack_520f0 = 0;
        uStack_520e8 = 0;
        uStack_520e0 = 0;
        uStack_520d8 = 0;
        uStack_52110 = 0;
        uStack_52108 = 0;
        uStack_52100 = 0;
        uStack_520f8 = 0;
        uStack_52088 = 0;
        uStack_52080 = 1;
        uStack_52078 = 0;
        uStack_52000 = 0;
        uStack_52010 = 0;
        uStack_5200e = 0;
        uStack_52030 = 0;
        uStack_52028 = 0;
        uStack_52026 = 0;
        uStack_52020 = 0;
        uStack_5201e = 0;
        uStack_52018 = 0;
        uStack_52016 = 0;
        uStack_52050 = 0;
        uStack_52048 = 0;
        uStack_52040 = 0;
        uStack_52038 = 0;
        uStack_52070 = 0;
        uStack_52068 = 0;
        uStack_52060 = 0;
        uStack_52058 = 0;
        uStack_51fe8 = 0;
        uStack_51fe0 = 1;
        uStack_51fd8 = 0;
        uStack_51f60 = 0;
        uStack_51f70 = 0;
        uStack_51f6e = 0;
        uStack_51f90 = 0;
        uStack_51f88 = 0;
        uStack_51f86 = 0;
        uStack_51f80 = 0;
        uStack_51f7e = 0;
        uStack_51f78 = 0;
        uStack_51f76 = 0;
        uStack_51fb0 = 0;
        uStack_51fa8 = 0;
        uStack_51fa0 = 0;
        uStack_51f98 = 0;
        uStack_51fd0 = 0;
        uStack_51fc8 = 0;
        uStack_51fc0 = 0;
        uStack_51fb8 = 0;
        uStack_51f48 = 0;
        uStack_51f40 = 1;
        uStack_51f38 = 0;
        uStack_51ec0 = 0;
        uStack_51ed0 = 0;
        uStack_51ece = 0;
        uStack_51ef0 = 0;
        uStack_51ee8 = 0;
        uStack_51ee6 = 0;
        uStack_51ee0 = 0;
        uStack_51ede = 0;
        uStack_51ed8 = 0;
        uStack_51ed6 = 0;
        uStack_51f10 = 0;
        uStack_51f08 = 0;
        uStack_51f00 = 0;
        uStack_51ef8 = 0;
        uStack_51f30 = 0;
        uStack_51f28 = 0;
        uStack_51f20 = 0;
        uStack_51f18 = 0;
        uStack_51ea8 = 0;
        uStack_51ea0 = 1;
        uStack_51e98 = 0;
        uStack_51e20 = 0;
        uStack_51e30 = 0;
        uStack_51e2e = 0;
        uStack_51e50 = 0;
        uStack_51e48 = 0;
        uStack_51e46 = 0;
        uStack_51e40 = 0;
        uStack_51e3e = 0;
        uStack_51e38 = 0;
        uStack_51e36 = 0;
        uStack_51e70 = 0;
        uStack_51e68 = 0;
        uStack_51e60 = 0;
        uStack_51e58 = 0;
        uStack_51e90 = 0;
        uStack_51e88 = 0;
        uStack_51e80 = 0;
        uStack_51e78 = 0;
        uStack_51e08 = 0;
        uStack_51e00 = 1;
        uStack_51df8 = 0;
        uStack_51d80 = 0;
        uStack_51d90 = 0;
        uStack_51d8e = 0;
        uStack_51db0 = 0;
        uStack_51da8 = 0;
        uStack_51da6 = 0;
        uStack_51da0 = 0;
        uStack_51d9e = 0;
        uStack_51d98 = 0;
        uStack_51d96 = 0;
        uStack_51dd0 = 0;
        uStack_51dc8 = 0;
        uStack_51dc0 = 0;
        uStack_51db8 = 0;
        uStack_51df0 = 0;
        uStack_51de8 = 0;
        uStack_51de0 = 0;
        uStack_51dd8 = 0;
        uStack_51d68 = 0;
        uStack_51d60 = 1;
        uStack_51d58 = 0;
        uStack_51ce0 = 0;
        uStack_51cf0 = 0;
        uStack_51cee = 0;
        uStack_51d10 = 0;
        uStack_51d08 = 0;
        uStack_51d06 = 0;
        uStack_51d00 = 0;
        uStack_51cfe = 0;
        uStack_51cf8 = 0;
        uStack_51cf6 = 0;
        uStack_51d30 = 0;
        uStack_51d28 = 0;
        uStack_51d20 = 0;
        uStack_51d18 = 0;
        uStack_51d50 = 0;
        uStack_51d48 = 0;
        uStack_51d40 = 0;
        uStack_51d38 = 0;
        uStack_51cc8 = 0;
        uStack_51cc0 = 1;
        uStack_51cb8 = 0;
        uStack_51c40 = 0;
        uStack_51c50 = 0;
        uStack_51c4e = 0;
        uStack_51c70 = 0;
        uStack_51c68 = 0;
        uStack_51c66 = 0;
        uStack_51c60 = 0;
        uStack_51c5e = 0;
        uStack_51c58 = 0;
        uStack_51c56 = 0;
        uStack_51c90 = 0;
        uStack_51c88 = 0;
        uStack_51c80 = 0;
        uStack_51c78 = 0;
        uStack_51cb0 = 0;
        uStack_51ca8 = 0;
        uStack_51ca0 = 0;
        uStack_51c98 = 0;
        uStack_51c28 = 0;
        uStack_51c20 = 1;
        uStack_51c18 = 0;
        uStack_51ba4 = 0;
        uStack_51bb0 = 0;
        uStack_51bae = 0;
        uStack_51bd0 = 0;
        uStack_51bc8 = 0;
        uStack_51bc6 = 0;
        uStack_51bc0 = 0;
        uStack_51bbe = 0;
        uStack_51bb8 = 0;
        uStack_51bb6 = 0;
        uStack_51bf0 = 0;
        uStack_51be8 = 0;
        uStack_51be0 = 0;
        uStack_51bd8 = 0;
        uStack_51c10 = 0;
        uStack_51c08 = 0;
        uStack_51c00 = 0;
        uStack_51bf8 = 0;
        uStack_51b88 = 0;
        uStack_51b80 = 1;
        uStack_51b78 = 0;
        uStack_51b04 = 0;
        uStack_51b10 = 0;
        uStack_51b0e = 0;
        uStack_51b30 = 0;
        uStack_51b28 = 0;
        uStack_51b26 = 0;
        uStack_51b20 = 0;
        uStack_51b1e = 0;
        uStack_51b18 = 0;
        uStack_51b16 = 0;
        uStack_51b50 = 0;
        uStack_51b48 = 0;
        uStack_51b40 = 0;
        uStack_51b38 = 0;
        uStack_51b70 = 0;
        uStack_51b68 = 0;
        uStack_51b60 = 0;
        uStack_51b58 = 0;
        uStack_51ae8 = 0;
        uStack_51ae0 = 1;
        uStack_51ad8 = 0;
        uStack_51a64 = 0;
        uStack_51a70 = 0;
        uStack_51a6e = 0;
        uStack_51a90 = 0;
        uStack_51a88 = 0;
        uStack_51a86 = 0;
        uStack_51a80 = 0;
        uStack_51a7e = 0;
        uStack_51a78 = 0;
        uStack_51a76 = 0;
        uStack_51ab0 = 0;
        uStack_51aa8 = 0;
        uStack_51aa0 = 0;
        uStack_51a98 = 0;
        uStack_51ad0 = 0;
        uStack_51ac8 = 0;
        uStack_51ac0 = 0;
        uStack_51ab8 = 0;
        uStack_51a48 = 0;
        uStack_51a40 = 1;
        uStack_51a38 = 0;
        uStack_519c4 = 0;
        uStack_519d0 = 0;
        uStack_519ce = 0;
        uStack_519f0 = 0;
        uStack_519e8 = 0;
        uStack_519e6 = 0;
        uStack_519e0 = 0;
        uStack_519de = 0;
        uStack_519d8 = 0;
        uStack_519d6 = 0;
        uStack_51a10 = 0;
        uStack_51a08 = 0;
        uStack_51a00 = 0;
        uStack_519f8 = 0;
        uStack_51a30 = 0;
        uStack_51a28 = 0;
        uStack_51a20 = 0;
        uStack_51a18 = 0;
        uStack_519a8 = 0;
        uStack_519a0 = 1;
        uStack_51998 = 0;
        uStack_51924 = 0;
        uStack_51930 = 0;
        uStack_5192e = 0;
        uStack_51950 = 0;
        uStack_51948 = 0;
        uStack_51946 = 0;
        uStack_51940 = 0;
        uStack_5193e = 0;
        uStack_51938 = 0;
        uStack_51936 = 0;
        uStack_51970 = 0;
        uStack_51968 = 0;
        uStack_51960 = 0;
        uStack_51958 = 0;
        uStack_51990 = 0;
        uStack_51988 = 0;
        uStack_51980 = 0;
        uStack_51978 = 0;
        uStack_51908 = 0;
        uStack_51900 = 1;
        uStack_518f8 = 0;
        uStack_51884 = 0;
        uStack_51890 = 0;
        uStack_5188e = 0;
        uStack_518b0 = 0;
        uStack_518a8 = 0;
        uStack_518a6 = 0;
        uStack_518a0 = 0;
        uStack_5189e = 0;
        uStack_51898 = 0;
        uStack_51896 = 0;
        uStack_518d0 = 0;
        uStack_518c8 = 0;
        uStack_518c0 = 0;
        uStack_518b8 = 0;
        uStack_518f0 = 0;
        uStack_518e8 = 0;
        uStack_518e0 = 0;
        uStack_518d8 = 0;
        uStack_51868 = 0;
        uStack_51860 = 1;
        uStack_51858 = 0;
        uStack_517e4 = 0;
        uStack_517f0 = 0;
        uStack_517ee = 0;
        uStack_51810 = 0;
        uStack_51808 = 0;
        uStack_51806 = 0;
        uStack_51800 = 0;
        uStack_517fe = 0;
        uStack_517f8 = 0;
        uStack_517f6 = 0;
        uStack_51830 = 0;
        uStack_51828 = 0;
        uStack_51820 = 0;
        uStack_51818 = 0;
        uStack_51850 = 0;
        uStack_51848 = 0;
        uStack_51840 = 0;
        uStack_51838 = 0;
        uStack_517c8 = 0;
        uStack_517c0 = 1;
        uStack_517b8 = 0;
        uStack_51744 = 0;
        uStack_51750 = 0;
        uStack_5174e = 0;
        uStack_51770 = 0;
        uStack_51768 = 0;
        uStack_51766 = 0;
        uStack_51760 = 0;
        uStack_5175e = 0;
        uStack_51758 = 0;
        uStack_51756 = 0;
        uStack_51790 = 0;
        uStack_51788 = 0;
        uStack_51780 = 0;
        uStack_51778 = 0;
        uStack_517b0 = 0;
        uStack_517a8 = 0;
        uStack_517a0 = 0;
        uStack_51798 = 0;
        uStack_51728 = 0;
        uStack_51720 = 1;
        uStack_51718 = 0;
        uStack_516a4 = 0;
        uStack_516b0 = 0;
        uStack_516ae = 0;
        uStack_516d0 = 0;
        uStack_516c8 = 0;
        uStack_516c6 = 0;
        uStack_516c0 = 0;
        uStack_516be = 0;
        uStack_516b8 = 0;
        uStack_516b6 = 0;
        uStack_516f0 = 0;
        uStack_516e8 = 0;
        uStack_516e0 = 0;
        uStack_516d8 = 0;
        uStack_51710 = 0;
        uStack_51708 = 0;
        uStack_51700 = 0;
        uStack_516f8 = 0;
        uStack_51688 = 0;
        uStack_51680 = 1;
        uStack_51678 = 0;
        uStack_51604 = 0;
        uStack_51610 = 0;
        uStack_5160e = 0;
        uStack_51630 = 0;
        uStack_51628 = 0;
        uStack_51626 = 0;
        uStack_51620 = 0;
        uStack_5161e = 0;
        uStack_51618 = 0;
        uStack_51616 = 0;
        uStack_51650 = 0;
        uStack_51648 = 0;
        uStack_51640 = 0;
        uStack_51638 = 0;
        uStack_51670 = 0;
        uStack_51668 = 0;
        uStack_51660 = 0;
        uStack_51658 = 0;
        uStack_515e8 = 0;
        uStack_515e0 = 1;
        uStack_515d8 = 0;
        uStack_51564 = 0;
        uStack_51570 = 0;
        uStack_5156e = 0;
        uStack_51590 = 0;
        uStack_51588 = 0;
        uStack_51586 = 0;
        uStack_51580 = 0;
        uStack_5157e = 0;
        uStack_51578 = 0;
        uStack_51576 = 0;
        uStack_515b0 = 0;
        uStack_515a8 = 0;
        uStack_515a0 = 0;
        uStack_51598 = 0;
        uStack_515d0 = 0;
        uStack_515c8 = 0;
        uStack_515c0 = 0;
        uStack_515b8 = 0;
        uStack_51548 = 0;
        uStack_51540 = 1;
        uStack_51538 = 0;
        uStack_514c4 = 0;
        uStack_514d0 = 0;
        uStack_514ce = 0;
        uStack_514f0 = 0;
        uStack_514e8 = 0;
        uStack_514e6 = 0;
        uStack_514e0 = 0;
        uStack_514de = 0;
        uStack_514d8 = 0;
        uStack_514d6 = 0;
        uStack_51510 = 0;
        uStack_51508 = 0;
        uStack_51500 = 0;
        uStack_514f8 = 0;
        uStack_51530 = 0;
        uStack_51528 = 0;
        uStack_51520 = 0;
        uStack_51518 = 0;
        uStack_514a8 = 0;
        uStack_514a0 = 1;
        uStack_51498 = 0;
        uStack_51424 = 0;
        uStack_51430 = 0;
        uStack_5142e = 0;
        uStack_51450 = 0;
        uStack_51448 = 0;
        uStack_51446 = 0;
        uStack_51440 = 0;
        uStack_5143e = 0;
        uStack_51438 = 0;
        uStack_51436 = 0;
        uStack_51470 = 0;
        uStack_51468 = 0;
        uStack_51460 = 0;
        uStack_51458 = 0;
        uStack_51490 = 0;
        uStack_51488 = 0;
        uStack_51480 = 0;
        uStack_51478 = 0;
        uStack_51408 = 0;
        uStack_51400 = 1;
        uStack_513f8 = 0;
        uStack_51384 = 0;
        uStack_51390 = 0;
        uStack_5138e = 0;
        uStack_513b0 = 0;
        uStack_513a8 = 0;
        uStack_513a6 = 0;
        uStack_513a0 = 0;
        uStack_5139e = 0;
        uStack_51398 = 0;
        uStack_51396 = 0;
        uStack_513d0 = 0;
        uStack_513c8 = 0;
        uStack_513c0 = 0;
        uStack_513b8 = 0;
        uStack_513f0 = 0;
        uStack_513e8 = 0;
        uStack_513e0 = 0;
        uStack_513d8 = 0;
        uStack_51368 = 0;
        uStack_51360 = 1;
        uStack_51358 = 0;
        uStack_512e4 = 0;
        uStack_512f0 = 0;
        uStack_512ee = 0;
        uStack_51310 = 0;
        uStack_51308 = 0;
        uStack_51306 = 0;
        uStack_51300 = 0;
        uStack_512fe = 0;
        uStack_512f8 = 0;
        uStack_512f6 = 0;
        uStack_51330 = 0;
        uStack_51328 = 0;
        uStack_51320 = 0;
        uStack_51318 = 0;
        uStack_51350 = 0;
        uStack_51348 = 0;
        uStack_51340 = 0;
        uStack_51338 = 0;
        uStack_512c8 = 0;
        uStack_512c0 = 1;
        uStack_512b8 = 0;
        uStack_51244 = 0;
        uStack_51250 = 0;
        uStack_5124e = 0;
        uStack_51270 = 0;
        uStack_51268 = 0;
        uStack_51266 = 0;
        uStack_51260 = 0;
        uStack_5125e = 0;
        uStack_51258 = 0;
        uStack_51256 = 0;
        uStack_51290 = 0;
        uStack_51288 = 0;
        uStack_51280 = 0;
        uStack_51278 = 0;
        uStack_512b0 = 0;
        uStack_512a8 = 0;
        uStack_512a0 = 0;
        uStack_51298 = 0;
        uStack_51228 = 0;
        uStack_51220 = 1;
        uStack_51218 = 0;
        uStack_511a4 = 0;
        uStack_511b0 = 0;
        uStack_511ae = 0;
        uStack_511d0 = 0;
        uStack_511c8 = 0;
        uStack_511c6 = 0;
        uStack_511c0 = 0;
        uStack_511be = 0;
        uStack_511b8 = 0;
        uStack_511b6 = 0;
        uStack_511f0 = 0;
        uStack_511e8 = 0;
        uStack_511e0 = 0;
        uStack_511d8 = 0;
        uStack_51210 = 0;
        uStack_51208 = 0;
        uStack_51200 = 0;
        uStack_511f8 = 0;
        uStack_51188 = 0;
        uStack_51180 = 1;
        uStack_51178 = 0;
        uStack_51104 = 0;
        uStack_51110 = 0;
        uStack_5110e = 0;
        uStack_51130 = 0;
        uStack_51128 = 0;
        uStack_51126 = 0;
        uStack_51120 = 0;
        uStack_5111e = 0;
        uStack_51118 = 0;
        uStack_51116 = 0;
        uStack_51150 = 0;
        uStack_51148 = 0;
        uStack_51140 = 0;
        uStack_51138 = 0;
        uStack_51170 = 0;
        uStack_51168 = 0;
        uStack_51160 = 0;
        uStack_51158 = 0;
        uStack_510e8 = 0;
        uStack_510e0 = 1;
        uStack_510d8 = 0;
        uStack_51064 = 0;
        uStack_51070 = 0;
        uStack_5106e = 0;
        uStack_51090 = 0;
        uStack_51088 = 0;
        uStack_51086 = 0;
        uStack_51080 = 0;
        uStack_5107e = 0;
        uStack_51078 = 0;
        uStack_51076 = 0;
        uStack_510b0 = 0;
        uStack_510a8 = 0;
        uStack_510a0 = 0;
        uStack_51098 = 0;
        uStack_510d0 = 0;
        uStack_510c8 = 0;
        uStack_510c0 = 0;
        uStack_510b8 = 0;
        uStack_51058 = 0;
        uStack_51050 = 0;
        uStack_51048 = 0;
        uStack_51040 = 0;
        uStack_51038 = 0x100000000;
        uStack_51020 = auStack_523b8._4_8_;
        uStack_51018 = 0;
        uStack_51030 = 0;
        uStack_51028 = 0;
        uStack_51024 = 0;
        uStack_51014 = 1;
        uStack_50ff8 = 0;
        uStack_51010 = 0;
        uStack_51008 = 0;
        uStack_51004 = 0;
        uStack_50ff4 = 1;
        uStack_50fd8 = 0;
        uStack_50ff0 = 0;
        uStack_50fe8 = 0;
        uStack_50fe4 = 0;
        uStack_50fd4 = 1;
        uStack_50fb8 = 0;
        uStack_50fd0 = 0;
        uStack_50fc8 = 0;
        uStack_50fc4 = 0;
        uStack_50fb4 = 1;
        uStack_50f98 = 0;
        uStack_50fb0 = 0;
        uStack_50fa8 = 0;
        uStack_50fa4 = 0;
        uStack_50f94 = 1;
        uStack_50f78 = 0;
        uStack_50f90 = 0;
        uStack_50f88 = 0;
        uStack_50f84 = 0;
        uStack_50f74 = 1;
        uStack_50f58 = 0;
        uStack_50f70 = 0;
        uStack_50f68 = 0;
        uStack_50f64 = 0;
        uStack_50f54 = 1;
        auVar103 = ZEXT1664(auStack_523b8);
        auStack_52318 = auStack_523b8;
        auStack_52278 = auStack_523b8;
        auStack_521d8 = auStack_523b8;
        auStack_52138 = auStack_523b8;
        auStack_52098 = auStack_523b8;
        auStack_51ff8 = auStack_523b8;
        auStack_51f58 = auStack_523b8;
        auStack_51eb8 = auStack_523b8;
        auStack_51e18 = auStack_523b8;
        auStack_51d78 = auStack_523b8;
        auStack_51cd8 = auStack_523b8;
        auStack_51c38 = auStack_523b8;
        auStack_51b98 = auStack_523b8;
        auStack_51af8 = auStack_523b8;
        auStack_51a58 = auStack_523b8;
        auStack_519b8 = auStack_523b8;
        auStack_51918 = auStack_523b8;
        auStack_51878 = auStack_523b8;
        auStack_517d8 = auStack_523b8;
        auStack_51738 = auStack_523b8;
        auStack_51698 = auStack_523b8;
        auStack_515f8 = auStack_523b8;
        auStack_51558 = auStack_523b8;
        auStack_514b8 = auStack_523b8;
        auStack_51418 = auStack_523b8;
        auStack_51378 = auStack_523b8;
        auStack_512d8 = auStack_523b8;
        auStack_51238 = auStack_523b8;
        auStack_51198 = auStack_523b8;
        auStack_510f8 = auStack_523b8;
        uStack_51000 = uStack_51020;
        uStack_50fe0 = uStack_51020;
        uStack_50fc0 = uStack_51020;
        uStack_50fa0 = uStack_51020;
        uStack_50f80 = uStack_51020;
        uStack_50f60 = uStack_51020;
        memset(auStack_50f50,0,0xd00);
        lVar81 = 0x13b90;
        do {
          auVar97 = auVar103._0_16_;
          *(undefined1 (*) [16])((longlong)&uStack_64ae0 + lVar81) = auVar97;
          *(undefined8 *)((longlong)&uStack_64ad0 + lVar81) = 0x100000000;
          *(undefined4 *)(auStack_64aac + lVar81 + -4) = 0;
          *(undefined1 (*) [16])((longlong)&uStack_64ac8 + lVar81) = auVar97;
          *(undefined8 *)((undefined1 *)((longlong)register0x00000020 + -0x64aba) + lVar81) = 0;
          *(undefined1 (*) [16])(auStack_64aac + lVar81) = auVar97;
          *(undefined8 *)(auStack_64a9c + lVar81) = 0x100000000;
          *(undefined4 *)(auStack_64a88 + lVar81 + 0xc) = 0;
          *(undefined1 (*) [16])(auStack_64a98 + lVar81 + 4) = auVar97;
          *(undefined8 *)(auStack_64a88 + lVar81 + 2) = 0;
          *(undefined1 (*) [16])(auStack_64a74 + lVar81 + -4) = auVar97;
          *(undefined8 *)(auStack_64a74 + lVar81 + 0xc) = 0x100000000;
          *(undefined4 *)(auStack_64a4c + lVar81 + 4) = 0;
          *(undefined1 (*) [16])(auStack_64a74 + lVar81 + 0x14) = auVar97;
          *(undefined8 *)(auStack_64a54 + lVar81 + 2) = 0;
          *(undefined1 (*) [16])(auStack_64a4c + lVar81 + 8) = auVar97;
          *(undefined4 *)((longlong)auStack_64a34 + lVar81) = 0;
          *(undefined4 *)((longlong)&uStack_64a30 + lVar81) = 1;
          *(undefined4 *)((longlong)auStack_64a14 + lVar81) = 0;
          *(undefined1 (*) [16])((longlong)&uStack_64a2c + lVar81) = auVar97;
          *(undefined8 *)((longlong)&uStack_64a1e + lVar81) = 0;
          lVar81 = lVar81 + 0xd0;
        } while (lVar81 != 0x14890);
        memset(&uStack_50248,0,0x678);
        uStack_50250 = 0xffffffffffffffff;
        uStack_50248 = 0xffffffff;
        uStack_50243 = 0;
        auStack_50240 = SUB1614((undefined1  [16])0x0,0);
        uStack_50232 = 0;
        auStack_50230 = SUB1614((undefined1  [16])0x0,2);
        uStack_5021c = 0xffffffffffffffff;
        uStack_50214 = 0xffffffff;
        uStack_5020f = 0;
        auStack_5020c = SUB1614((undefined1  [16])0x0,0);
        uStack_501fe = 0;
        auStack_501fc = SUB1614((undefined1  [16])0x0,2);
        uStack_501e8 = 0xffffffffffffffff;
        uStack_501e0 = 0xffffffff;
        uStack_501db = 0;
        auStack_501d8 = SUB1614((undefined1  [16])0x0,0);
        uStack_501ca = 0;
        auStack_501c8 = SUB1614((undefined1  [16])0x0,2);
        uStack_501ac = 0xffffffff;
        uStack_501b4 = 0xffffffffffffffff;
        uStack_501a7 = 0;
        auStack_501a4 = SUB1614((undefined1  [16])0x0,0);
        uStack_50196 = 0;
        auStack_50194 = SUB1614((undefined1  [16])0x0,2);
        uStack_50180 = 0xffffffffffffffff;
        uStack_50178 = 0xffffffff;
        uStack_50173 = 0;
        auStack_50170 = SUB1614((undefined1  [16])0x0,0);
        uStack_50162 = 0;
        auStack_50160 = SUB1614((undefined1  [16])0x0,2);
        uStack_5014c = 0xffffffffffffffff;
        uStack_50144 = 0xffffffff;
        uStack_5013f = 0;
        auStack_5013c = SUB1614((undefined1  [16])0x0,0);
        uStack_5012e = 0;
        auStack_5012c = SUB1614((undefined1  [16])0x0,2);
        uStack_50118 = 0xffffffffffffffff;
        uStack_50110 = 0xffffffff;
        uStack_5010b = 0;
        auStack_500f8 = SUB1614((undefined1  [16])0x0,2);
        auStack_50108 = SUB1614((undefined1  [16])0x0,0);
        uStack_500fa = 0;
        uStack_500dc = 0xffffffff;
        uStack_500e4 = 0xffffffffffffffff;
        uStack_500d7 = 0;
        auStack_500c4 = SUB1614((undefined1  [16])0x0,2);
        auStack_500d4 = SUB1614((undefined1  [16])0x0,0);
        uStack_500c6 = 0;
        uStack_500a8 = 0xffffffff;
        uStack_500b0 = 0xffffffffffffffff;
        uStack_500a3 = 0;
        auStack_50090 = SUB1614((undefined1  [16])0x0,2);
        auStack_500a0 = SUB1614((undefined1  [16])0x0,0);
        uStack_50092 = 0;
        uStack_50074 = 0xffffffff;
        uStack_5007c = 0xffffffffffffffff;
        uStack_5006f = 0;
        auStack_5005c = SUB1614((undefined1  [16])0x0,2);
        auStack_5006c = SUB1614((undefined1  [16])0x0,0);
        uStack_5005e = 0;
        uStack_50040 = 0xffffffff;
        uStack_50048 = 0xffffffffffffffff;
        uStack_5003b = 0;
        auStack_50028 = SUB1614((undefined1  [16])0x0,2);
        auStack_50038 = SUB1614((undefined1  [16])0x0,0);
        uStack_5002a = 0;
        uStack_5000c = 0xffffffff;
        uStack_50014 = 0xffffffffffffffff;
        uStack_50007 = 0;
        auStack_4fff4 = SUB1614((undefined1  [16])0x0,2);
        auStack_50004 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fff6 = 0;
        uStack_4ffd8 = 0xffffffff;
        uStack_4ffe0 = 0xffffffffffffffff;
        uStack_4ffd3 = 0;
        auStack_4ffc0 = SUB1614((undefined1  [16])0x0,2);
        auStack_4ffd0 = SUB1614((undefined1  [16])0x0,0);
        uStack_4ffc2 = 0;
        uStack_4ffa4 = 0xffffffff;
        uStack_4ffac = 0xffffffffffffffff;
        uStack_4ff9f = 0;
        auStack_4ff8c = SUB1614((undefined1  [16])0x0,2);
        auStack_4ff9c = SUB1614((undefined1  [16])0x0,0);
        uStack_4ff8e = 0;
        uStack_4ff70 = 0xffffffff;
        uStack_4ff78 = 0xffffffffffffffff;
        uStack_4ff6b = 0;
        auStack_4ff58 = SUB1614((undefined1  [16])0x0,2);
        auStack_4ff68 = SUB1614((undefined1  [16])0x0,0);
        uStack_4ff5a = 0;
        uStack_4ff3c = 0xffffffff;
        uStack_4ff44 = 0xffffffffffffffff;
        uStack_4ff37 = 0;
        auStack_4ff24 = SUB1614((undefined1  [16])0x0,2);
        auStack_4ff34 = SUB1614((undefined1  [16])0x0,0);
        uStack_4ff26 = 0;
        uStack_4ff08 = 0xffffffff;
        uStack_4ff10 = 0xffffffffffffffff;
        uStack_4ff03 = 0;
        auStack_4fef0 = SUB1614((undefined1  [16])0x0,2);
        auStack_4ff00 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fef2 = 0;
        uStack_4fed4 = 0xffffffff;
        uStack_4fedc = 0xffffffffffffffff;
        uStack_4fecf = 0;
        auStack_4febc = SUB1614((undefined1  [16])0x0,2);
        auStack_4fecc = SUB1614((undefined1  [16])0x0,0);
        uStack_4febe = 0;
        uStack_4fea0 = 0xffffffff;
        uStack_4fea8 = 0xffffffffffffffff;
        uStack_4fe9c = 0;
        uStack_4fe78 = 0;
        auStack_4fe88 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fe98 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fe8a = 0;
        uStack_4fe6c = 0xffffffff;
        uStack_4fe74 = 0xffffffffffffffff;
        uStack_4fe68 = 0;
        uStack_4fe44 = 0;
        auStack_4fe54 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fe64 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fe56 = 0;
        uStack_4fe38 = 0xffffffff;
        uStack_4fe40 = 0xffffffffffffffff;
        uStack_4fe34 = 0;
        uStack_4fe10 = 0;
        auStack_4fe20 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fe30 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fe22 = 0;
        uStack_4fe04 = 0xffffffff;
        uStack_4fe0c = 0xffffffffffffffff;
        uStack_4fe00 = 0;
        uStack_4fddc = 0;
        auStack_4fdec = SUB1614((undefined1  [16])0x0,2);
        auStack_4fdfc = SUB1614((undefined1  [16])0x0,0);
        uStack_4fdee = 0;
        uStack_4fdd0 = 0xffffffff;
        uStack_4fdd8 = 0xffffffffffffffff;
        uStack_4fdcc = 0;
        uStack_4fda8 = 0;
        auStack_4fdb8 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fdc8 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fdba = 0;
        uStack_4fd9c = 0xffffffff;
        uStack_4fda4 = 0xffffffffffffffff;
        uStack_4fd98 = 0;
        uStack_4fd74 = 0;
        auStack_4fd84 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fd94 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fd86 = 0;
        uStack_4fd68 = 0xffffffff;
        uStack_4fd70 = 0xffffffffffffffff;
        uStack_4fd64 = 0;
        uStack_4fd40 = 0;
        auStack_4fd50 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fd60 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fd52 = 0;
        uStack_4fd34 = 0xffffffff;
        uStack_4fd3c = 0xffffffffffffffff;
        uStack_4fd30 = 0;
        uStack_4fd0c = 0;
        auStack_4fd1c = SUB1614((undefined1  [16])0x0,2);
        auStack_4fd2c = SUB1614((undefined1  [16])0x0,0);
        uStack_4fd1e = 0;
        uStack_4fd00 = 0xffffffff;
        uStack_4fd08 = 0xffffffffffffffff;
        uStack_4fcfc = 0;
        uStack_4fcd8 = 0;
        auStack_4fce8 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fcf8 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fcea = 0;
        uStack_4fccc = 0xffffffff;
        uStack_4fcd4 = 0xffffffffffffffff;
        uStack_4fcc8 = 0;
        uStack_4fca4 = 0;
        auStack_4fcb4 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fcc4 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fcb6 = 0;
        uStack_4fc98 = 0xffffffff;
        uStack_4fca0 = 0xffffffffffffffff;
        uStack_4fc94 = 0;
        uStack_4fc70 = 0;
        auStack_4fc80 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fc90 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fc82 = 0;
        uStack_4fc64 = 0xffffffff;
        uStack_4fc6c = 0xffffffffffffffff;
        uStack_4fc60 = 0;
        uStack_4fc3c = 0;
        auStack_4fc4c = SUB1614((undefined1  [16])0x0,2);
        auStack_4fc5c = SUB1614((undefined1  [16])0x0,0);
        uStack_4fc4e = 0;
        uStack_4fc30 = 0xffffffff;
        uStack_4fc38 = 0xffffffffffffffff;
        uStack_4fc2c = 0;
        uStack_4fc08 = 0;
        auStack_4fc18 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fc28 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fc1a = 0;
        uStack_4fbfc = 0xffffffff;
        uStack_4fc04 = 0xffffffffffffffff;
        uStack_4fbf8 = 0;
        auStack_4fbe4 = SUB1614((undefined1  [16])0x0,2);
        auStack_4fbf4 = SUB1614((undefined1  [16])0x0,0);
        uStack_4fbe6 = 0;
        uStack_4fbd4 = 0;
        auStack_4fbd0 =
             vpcmpeqd_avx2(SUB6432(ZEXT1664((undefined1  [16])0x0),0),
                           SUB6432(ZEXT1664((undefined1  [16])0x0),0));
        auStack_4fbb0 = auStack_4fbd0;
        auStack_4fb90 = auStack_4fbd0;
        auStack_4fb70 = auStack_4fbd0;
        auStack_4fb50 = auStack_4fbd0;
        auStack_4fb30 = auStack_4fbd0;
        auStack_4fb10 = auStack_4fbd0;
        auStack_4faf0 = auStack_4fbd0;
        auStack_4fad0 = auStack_4fbd0;
        auStack_4fab0 = auStack_4fbd0;
        auStack_4fa90 = auStack_4fbd0;
        auStack_4fa70 = auStack_4fbd0;
        memset(auStack_4fa50,0,0x1021);
        uStack_4ea2c = _DAT_1804e9840;
        uStack_4ea24 = _UNK_1804e9848;
        uStack_4ea1c = _DAT_1804e9840;
        uStack_4ea14 = _UNK_1804e9848;
        uStack_4ea0c = _DAT_1804e9840;
        uStack_4ea04 = _UNK_1804e9848;
        uStack_4e9fc = _DAT_1804e9840;
        uStack_4e9f4 = _UNK_1804e9848;
        uStack_4e9ec = _DAT_1804e9840;
        uStack_4e9e4 = _UNK_1804e9848;
        uStack_4e9dc = _DAT_1804e9840;
        uStack_4e9d4 = _UNK_1804e9848;
        uStack_65700 = _DAT_1804e9840;
        uStack_656f8 = _UNK_1804e9848;
        uStack_656f0 = _DAT_1804e9840;
        uStack_656e8 = _UNK_1804e9848;
        uStack_4e9cc = _DAT_1804e9840;
        uStack_4e9c4 = _UNK_1804e9848;
        uStack_4e9bc = _DAT_1804e9840;
        uStack_4e9b4 = _UNK_1804e9848;
        memset(auStack_4e9a8,0,0x1494);
        uStack_4d514 = 0xffffffff;
        auVar89._0_12_ = ZEXT812(0);
        auVar89._12_4_ = 0;
        auStack_4d510 = ZEXT1632(auVar89);
        auStack_4d4d0 = ZEXT1632(auVar89);
        auStack_4d470 = ZEXT1628(auVar89);
        uStack_4d454 = 0;
        auStack_4d450 = ZEXT828(auVar89._4_8_);
        uStack_66275 = 0;
        uStack_6625a = 0;
        uStack_66276 = 0;
        uVar78 = (short)*(uint *)(lVar61 + 0x100272a8);
        if (7 < *(uint *)(lVar61 + 0x100272a8)) {
          uVar78 = 0;
        }
        psStack_66210 = (short *)(lVar61 + 0x101cb220);
        *(undefined2 *)(lVar61 + 0x101cb220) = uVar78;
        lStack_66190 = lVar61 + 0x10026ff0;
        psStack_661a0 = (short *)(lVar61 + 0x101d4ae0);
        lStack_660d0 = lVar61 + 0x10027040;
        lStack_66250 = lVar61 + 0x10088248;
        puStack_661f8 = (undefined8 *)(lVar61 + 0x10200870);
        pvStack_661a8 = (void *)(lVar61 + 0x10200ab0);
        pauStack_66130 = (undefined1 (*) [16])(lVar61 + 0x10200a90);
        pauStack_66140 = (undefined1 (*) [16])(lVar61 + 0x101ba448);
        pauStack_65f78 = (undefined1 (*) [32])(lVar61 + 0x101ba468);
        pauStack_66148 = (undefined1 (*) [16])(lVar61 + 0x101ba498);
        pauStack_65f80 = (undefined1 (*) [32])(lVar61 + 0x101ba4b8);
        lStack_65f88 = lVar61 + 0x101ba308;
        pauStack_65f90 = (undefined1 (*) [32])(lVar61 + 0x101cb0d8);
        pvStack_65f98 = (void *)(lVar61 + 0x101ba520);
        pvStack_65fa0 = (void *)(lVar61 + 0x101baf00);
        pauStack_65fa8 = (undefined1 (*) [32])(lVar61 + 0x101cafc8);
        pauStack_65fb0 = (undefined1 (*) [32])(lVar61 + 0x101cafe8);
        lStack_65fb8 = lVar61 + 0x1027ef8;
        pcStack_661f0 = (char *)(lVar61 + 0x443a98);
        plStack_66120 = (longlong *)(lVar61 + 0x699980);
        pauStack_66258 = (undefined1 (*) [16])(lVar61 + 0x10088158);
        lStack_660f8 = lVar61 + 0x108313d8;
        puStack_65fc0 = (undefined8 *)(lVar61 + 0x443ba4);
        puStack_65fc8 = (undefined8 *)(lVar61 + 0x101cb284);
        puStack_66138 = (undefined8 *)(lVar61 + 0x101cb24c);
        lStack_65fd0 = lVar61 + 0x443bd0;
        lStack_65fd8 = lVar61 + 0x101cb2ac;
        lStack_66100 = lVar61 + 0x101cb760;
        lStack_66118 = lVar61 + 0x101afc30;
        lStack_65fe0 = lVar61 + 0x443c30;
        lStack_65fe8 = lVar61 + 0x101cb2e6;
        lStack_65ff0 = lVar61 + 0x443c90;
        lStack_65ff8 = lVar61 + 0x101cb320;
        lStack_66000 = lVar61 + 0x443cf0;
        lStack_66008 = lVar61 + 0x101cb35a;
        lStack_66010 = lVar61 + 0x443d50;
        lStack_66018 = lVar61 + 0x101cb394;
        lStack_66020 = lVar61 + 0x443db0;
        lStack_66028 = lVar61 + 0x101cb3ce;
        lStack_66030 = lVar61 + 0x443e10;
        lStack_66038 = lVar61 + 0x101cb408;
        lStack_66040 = lVar61 + 0x443e70;
        lStack_66048 = lVar61 + 0x101cb442;
        lStack_66050 = lVar61 + 0x443ed0;
        lStack_66058 = lVar61 + 0x101cb47c;
        lStack_66060 = lVar61 + 0x443f30;
        lStack_66068 = lVar61 + 0x101cb4b6;
        lStack_66070 = lVar61 + 0x443f90;
        lStack_66078 = lVar61 + 0x101cb4f0;
        lStack_66080 = lVar61 + 0x443ff0;
        lStack_66088 = lVar61 + 0x101cb52a;
        lStack_66090 = lVar61 + 0x444050;
        lStack_66098 = lVar61 + 0x101cb564;
        lStack_660a0 = lVar61 + 0x4440b0;
        lStack_660a8 = lVar61 + 0x101cb59e;
        lStack_660b0 = lVar61 + 0x444110;
        lStack_660b8 = lVar61 + 0x101cb5d8;
        lStack_660c0 = lVar61 + 0x444170;
        lStack_660c8 = lVar61 + 0x101cb612;
        lStack_66200 = lVar61 + 0x10213754;
        uStack_66128 = 0;
        uStack_66198 = 0;
        uStack_66108 = 0;
        auStack_4d4f0 = auStack_4d510;
        auStack_4d4b0 = auStack_4d4d0;
        auStack_4d490 = auStack_4d4d0;
        while ((*(byte *)(lVar61 + 0x10087ec4) & 1) != 0) {
          auVar103 = ZEXT1264(ZEXT812(0));
          FUN_180166ff0();
          FUN_180166b30(lStack_66288);
          FUN_180167380(lStack_66288);
          iVar49 = _Mtx_lock(lStack_66190);
          lVar61 = lStack_66288;
          if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          if (*(int *)(lStack_66288 + 0x1002703c) == 0x7fffffff) {
            *(undefined4 *)(lStack_66288 + 0x1002703c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(6);
          }
          if (*(char *)(lStack_66288 + 0x10027224) == '\x01') {
            *(undefined1 *)(lStack_66288 + 0x10027224) = 0;
            psVar71 = (short *)(lStack_66288 + 0x10027226);
            if (aiStack_655f8[0] != 6) {
              psVar71 = psStack_661a0;
            }
            if ((*(short *)(lStack_66288 + 0x443b40) != 0x76) ||
               (DAT_1804e4510 <
                *(float *)(lStack_66288 + 0x443af8) * *(float *)(lStack_66288 + 0x443af8) +
                *(float *)(lStack_66288 + 0x443af0) * *(float *)(lStack_66288 + 0x443af0) +
                *(float *)(lStack_66288 + 0x443af4) * *(float *)(lStack_66288 + 0x443af4))) {
              bVar86 = false;
              sVar83 = *psVar71;
              if (aiStack_655f8[0] != 6) goto LAB_180190ab3;
LAB_180190ae0:
              if (-1 < sVar83) {
                cVar45 = FUN_18020ce20(aiStack_655f8,lStack_660d0,sVar83);
                if (cVar45 == '\0') {
                  uStack_65930 = aiStack_655f8[0] == 6;
                  ppuStack_65940 =
                       std::
                       _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_5>,void>
                       ::vftable;
                  lStack_65938 = lVar61;
                  pppuStack_65908 = &ppuStack_65940;
                  FUN_180160940(lVar61);
                }
                else {
                  *(short *)(lVar61 + 0x10027226) = sVar83;
                }
                goto LAB_180190b80;
              }
            }
            else {
              bVar86 = *(float *)(lStack_66288 + 0x443b14) * *(float *)(lStack_66288 + 0x443b14) +
                       *(float *)(lStack_66288 + 0x443b0c) * *(float *)(lStack_66288 + 0x443b0c) +
                       *(float *)(lStack_66288 + 0x443b10) * *(float *)(lStack_66288 + 0x443b10) <=
                       DAT_1804e45e4;
              sVar83 = *psVar71;
              if (aiStack_655f8[0] == 6) goto LAB_180190ae0;
LAB_180190ab3:
              if ((((bStack_66289 == 1) &&
                   (!(bool)(*(short *)(lStack_66288 + 0x443b40) != 0 & (bVar86 ^ 1U)))) &&
                  (0.0 < *(float *)(lStack_66288 + 0x443b6c))) &&
                 (*(char *)(lStack_66288 + 0x1002722a) == '\0')) goto LAB_180190ae0;
            }
            ppuStack_656d0 =
                 std::
                 _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_6>,void>
                 ::vftable;
            lStack_656c8 = lStack_66288;
            pppuStack_65698 = &ppuStack_656d0;
            FUN_180160940(lStack_66288);
          }
LAB_180190b80:
          _Mtx_unlock(lStack_66190);
          FUN_18020d620(aiStack_655f8,&puStack_65d58,&uStack_6627c,auStack_66240,&pauStack_66228);
          iVar49 = iStack_650cc;
          iStack_650cc = 0;
          switch(iVar49) {
          case 0:
            goto switchD_180190be1_caseD_0;
          case 1:
            if ((*(short *)(lStack_66288 + 0x443b40) != 0x76) ||
               (DAT_1804e4510 <
                *(float *)(lStack_66288 + 0x443af8) * *(float *)(lStack_66288 + 0x443af8) +
                *(float *)(lStack_66288 + 0x443af0) * *(float *)(lStack_66288 + 0x443af0) +
                *(float *)(lStack_66288 + 0x443af4) * *(float *)(lStack_66288 + 0x443af4))) {
              bVar86 = false;
              if (bStack_66289 == 1) goto LAB_180194023;
joined_r0x00018019436b:
              bVar66 = 0;
              bVar67 = 0;
              if (aiStack_655f8[0] == 3) goto LAB_180194343;
LAB_18019436d:
              if (bVar67 == 0) break;
            }
            else {
              bVar86 = *(float *)(lStack_66288 + 0x443b14) * *(float *)(lStack_66288 + 0x443b14) +
                       *(float *)(lStack_66288 + 0x443b0c) * *(float *)(lStack_66288 + 0x443b0c) +
                       *(float *)(lStack_66288 + 0x443b10) * *(float *)(lStack_66288 + 0x443b10) <=
                       DAT_1804e45e4;
              if (bStack_66289 != 1) goto joined_r0x00018019436b;
LAB_180194023:
              if (((*(short *)(lStack_66288 + 0x101d4ae0) != *(short *)(lStack_66288 + 0x10027226))
                  || ((bool)(*(short *)(lStack_66288 + 0x443b40) != 0 & (bVar86 ^ 1U)))) ||
                 (*(float *)(lStack_66288 + 0x443b6c) <= 0.0)) goto joined_r0x00018019436b;
              bVar66 = *(byte *)(lStack_66288 + 0x1002722a) ^ 1;
              bVar67 = bVar66;
              if (aiStack_655f8[0] != 3) goto LAB_18019436d;
LAB_180194343:
              if (bVar66 == 0) {
                FUN_180212140(aiStack_655f8,8);
                FUN_180210c20(aiStack_655f8,"CANNOT TRAVEL RIGHT NOW.",0);
                break;
              }
              aiStack_655f8[0] = 4;
              auStack_650f0._16_8_ = 0;
            }
            if (bVar86) {
              *(undefined8 *)(lStack_66288 + 0x443af0) = 0;
              *(undefined4 *)(lStack_66288 + 0x443af8) = 0;
              *(undefined8 *)(lStack_66288 + 0x443b0c) = 0;
              *(undefined4 *)(lStack_66288 + 0x443b14) = 0;
            }
            *(undefined2 *)(lStack_66288 + 0x443b40) = 0x75;
            *(undefined4 *)(lStack_66288 + 0x443b58) = 0;
            *(undefined4 *)(lStack_66288 + 0x443b44) = 0;
            *(undefined1 *)(lStack_66288 + 0x1002722a) = 1;
            *(undefined4 *)(lStack_66288 + 0x1002722c) = 0;
            *(undefined1 *)(lStack_66288 + 0x10027228) = 1;
            break;
          case 2:
          case 5:
            bStack_66289 = 0;
            LOCK();
            *(undefined1 *)(lStack_66288 + 0x101b5c4d) = 0;
            UNLOCK();
            *(undefined1 *)(lStack_66288 + 0x1002722a) = 0;
            *(undefined1 *)(lStack_66288 + 0x10027228) = 1;
            auVar90._4_4_ = DAT_1804f8194;
            auVar90._0_4_ = DAT_1804f8194;
            auVar90._8_4_ = DAT_1804f8194;
            auVar90._12_4_ = DAT_1804f8194;
            uVar55 = vmovlps_avx(auVar90);
            uStack_4ce40._0_1_ = (char)uVar55;
            uStack_4ce40._1_1_ = (char)((ulonglong)uVar55 >> 8);
            uStack_4ce3e = (undefined2)((ulonglong)uVar55 >> 0x10);
            uStack_4ce3c = (uint)((ulonglong)uVar55 >> 0x20);
            uStack_4ce38 = 0x43660000;
            pcStack_65f40 = "SWITCHING REALM";
            uStack_65f38 = 0xf;
            FUN_1801b3200(lStack_66110,&pcStack_65f40,0,1,auStack_4ce46 + 6);
            if (iVar49 == 3) goto switchD_180190be1_caseD_3;
            break;
          case 3:
switchD_180190be1_caseD_3:
            lVar61 = lStack_66288;
            bStack_66289 = 0;
            LOCK();
            *(undefined1 *)(lStack_66288 + 0x101b5c4d) = 0;
            UNLOCK();
            iVar50 = _Mtx_lock(lStack_66250);
            psVar71 = psStack_66210;
            if (iVar50 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (*(int *)(lVar61 + 0x10088294) == 0x7fffffff) {
              *(undefined4 *)(lVar61 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            uVar55 = puStack_661f8[0x1c];
            uVar6 = puStack_661f8[0x1d];
            uStack_4cd60 = (undefined4)uVar55;
            uStack_4cd5c = (undefined2)((ulonglong)uVar55 >> 0x20);
            uStack_4cd5a = (undefined2)((ulonglong)uVar55 >> 0x30);
            uStack_4cd58 = (undefined1)uVar6;
            uStack_4cd57 = (undefined1)((ulonglong)uVar6 >> 8);
            uStack_4cd56 = (ushort)((ulonglong)uVar6 >> 0x10);
            uStack_4cd54 = (ushort)((ulonglong)uVar6 >> 0x20);
            uStack_4cd52 = (ushort)((ulonglong)uVar6 >> 0x30);
            uStack_4cd50 = (undefined2)puStack_661f8[0x1e];
            uStack_4cd4e = (undefined6)((ulonglong)puStack_661f8[0x1e] >> 0x10);
            uStack_4cd48 = (uint7)puStack_661f8[0x1f];
            uStack_4cd41 = (undefined1)((ulonglong)puStack_661f8[0x1f] >> 0x38);
            uVar55 = puStack_661f8[0x19];
            uVar6 = puStack_661f8[0x1a];
            auStack_4cd80 = SUB87(puStack_661f8[0x18],0);
            uStack_4cd79 = (undefined1)((ulonglong)puStack_661f8[0x18] >> 0x38);
            uStack_4cd78._0_6_ = (undefined6)uVar55;
            uStack_4cd78._6_1_ = (undefined1)((ulonglong)uVar55 >> 0x30);
            uStack_4cd78._7_1_ = (undefined1)((ulonglong)uVar55 >> 0x38);
            uStack_4cd70 = (undefined6)uVar6;
            uStack_4cd6a = (undefined1)((ulonglong)uVar6 >> 0x30);
            uStack_4cd69 = (undefined1)((ulonglong)uVar6 >> 0x38);
            uStack_4cd68 = (undefined4)puStack_661f8[0x1b];
            uStack_4cd64 = (undefined4)((ulonglong)puStack_661f8[0x1b] >> 0x20);
            uVar55 = puStack_661f8[0x15];
            uVar6 = puStack_661f8[0x16];
            uStack_4cda0 = (uint)puStack_661f8[0x14];
            uStack_4cd9c = (uint)((ulonglong)puStack_661f8[0x14] >> 0x20);
            uStack_4cd98 = SUB84(uVar55,0);
            uStack_4cd94 = (undefined2)((ulonglong)uVar55 >> 0x20);
            uStack_4cd92 = (undefined2)((ulonglong)uVar55 >> 0x30);
            uStack_4cd90 = (undefined4)uVar6;
            auStack_4cd8c[0] = (undefined1)((ulonglong)uVar6 >> 0x20);
            auStack_4cd8c[1] = (undefined1)((ulonglong)uVar6 >> 0x28);
            auStack_4cd8c[2] = (undefined1)((ulonglong)uVar6 >> 0x30);
            auStack_4cd8c[3] = (undefined1)((ulonglong)uVar6 >> 0x38);
            uStack_4cd88 = (undefined7)puStack_661f8[0x17];
            uStack_4cd81 = (undefined1)((ulonglong)puStack_661f8[0x17] >> 0x38);
            uVar55 = puStack_661f8[0x10];
            uVar6 = puStack_661f8[0x11];
            uVar8 = puStack_661f8[0x12];
            uVar9 = puStack_661f8[0x13];
            uStack_4cdc0 = (undefined4)uVar55;
            uStack_4cdbc = (undefined2)((ulonglong)uVar55 >> 0x20);
            uStack_4cdba = (undefined2)((ulonglong)uVar55 >> 0x30);
            uStack_4cdb8 = (undefined2)uVar6;
            uStack_4cdb6 = (ushort)((ulonglong)uVar6 >> 0x10);
            auStack_4cdb4 = SUB84((ulonglong)uVar6 >> 0x20,0);
            uStack_4cdb0 = (undefined2)uVar8;
            uStack_4cdae = (undefined2)((ulonglong)uVar8 >> 0x10);
            uStack_4cdac = (undefined4)((ulonglong)uVar8 >> 0x20);
            uStack_4cda8 = (undefined1)uVar9;
            uStack_4cda7 = (undefined1)((ulonglong)uVar9 >> 8);
            auStack_4cda6 = SUB86((ulonglong)uVar9 >> 0x10,0);
            uVar55 = *puStack_661f8;
            uVar6 = puStack_661f8[2];
            uVar8 = puStack_661f8[5];
            uVar9 = puStack_661f8[6];
            uVar10 = puStack_661f8[7];
            uVar11 = puStack_661f8[9];
            uVar12 = puStack_661f8[10];
            uVar13 = puStack_661f8[0xc];
            uVar14 = puStack_661f8[0xf];
            uStack_4cde0 = (undefined4)uVar13;
            uStack_4cddc = (undefined2)((ulonglong)uVar13 >> 0x20);
            uStack_4cdda = (undefined2)((ulonglong)uVar13 >> 0x30);
            uStack_4cdd8 = (undefined4)puStack_661f8[0xd];
            uStack_4cdd4 = (undefined4)((ulonglong)puStack_661f8[0xd] >> 0x20);
            uStack_4cdd0 = (undefined4)puStack_661f8[0xe];
            uStack_4cdcc = (uint)((ulonglong)puStack_661f8[0xe] >> 0x20);
            uStack_4cdc8 = SUB84(uVar14,0);
            uStack_4cdc4 = (undefined2)((ulonglong)uVar14 >> 0x20);
            uStack_4cdc2 = (undefined2)((ulonglong)uVar14 >> 0x30);
            uStack_4ce00 = (undefined4)puStack_661f8[8];
            uStack_4cdfc = (uint)((ulonglong)puStack_661f8[8] >> 0x20);
            uStack_4cdf8 = (undefined1)uVar11;
            uStack_4cdf7 = (undefined1)((ulonglong)uVar11 >> 8);
            uStack_4cdf6 = (ushort)((ulonglong)uVar11 >> 0x10);
            uStack_4cdf4 = (undefined4)((ulonglong)uVar11 >> 0x20);
            uStack_4cdf0 = (undefined4)uVar12;
            uStack_4cdec = (undefined2)((ulonglong)uVar12 >> 0x20);
            uStack_4cdea = (undefined2)((ulonglong)uVar12 >> 0x30);
            auStack_4cde8 = SUB84(puStack_661f8[0xb],0);
            uStack_4cde4 = (undefined4)((ulonglong)puStack_661f8[0xb] >> 0x20);
            uStack_4ce20 = (undefined4)puStack_661f8[4];
            auStack_4ce1c = SUB84((ulonglong)puStack_661f8[4] >> 0x20,0);
            uStack_4ce18 = (undefined2)uVar8;
            uStack_4ce16 = (ushort)((ulonglong)uVar8 >> 0x10);
            uStack_4ce14 = (undefined2)((ulonglong)uVar8 >> 0x20);
            uStack_4ce12 = (undefined2)((ulonglong)uVar8 >> 0x30);
            uStack_4ce10 = (undefined4)uVar9;
            uStack_4ce0c = (undefined2)((ulonglong)uVar9 >> 0x20);
            uStack_4ce0a = (undefined2)((ulonglong)uVar9 >> 0x30);
            uStack_4ce08 = (undefined4)uVar10;
            uStack_4ce04 = (undefined2)((ulonglong)uVar10 >> 0x20);
            uStack_4ce02 = (undefined1)((ulonglong)uVar10 >> 0x30);
            uStack_4ce01 = (undefined1)((ulonglong)uVar10 >> 0x38);
            uStack_4ce40._0_1_ = (char)uVar55;
            uStack_4ce40._1_1_ = (char)((ulonglong)uVar55 >> 8);
            uStack_4ce3e = (undefined2)((ulonglong)uVar55 >> 0x10);
            uStack_4ce3c = (uint)((ulonglong)uVar55 >> 0x20);
            uStack_4ce38 = (int)puStack_661f8[1];
            uStack_4ce34 = (undefined4)((ulonglong)puStack_661f8[1] >> 0x20);
            uStack_4ce30 = (undefined2)uVar6;
            uStack_4ce2e = (undefined2)((ulonglong)uVar6 >> 0x10);
            uStack_4ce2c = (undefined2)((ulonglong)uVar6 >> 0x20);
            uStack_4ce2a = (undefined2)((ulonglong)uVar6 >> 0x30);
            uStack_4ce28 = (undefined4)puStack_661f8[3];
            uStack_4ce24 = (undefined4)((ulonglong)puStack_661f8[3] >> 0x20);
            uVar55 = *(undefined8 *)(lVar61 + 0x10200970);
            uVar109 = *(undefined4 *)(lVar61 + 0x10200978);
            auVar103 = ZEXT1664(auVar103._0_16_);
            memset(psStack_66210,0,0x35760);
            FUN_1801b0900(psVar71);
            puStack_661f8[0x1c] = CONCAT26(uStack_4cd5a,CONCAT24(uStack_4cd5c,uStack_4cd60));
            puStack_661f8[0x1d] =
                 CONCAT26(uStack_4cd52,
                          CONCAT24(uStack_4cd54,
                                   CONCAT22(uStack_4cd56,CONCAT11(uStack_4cd57,uStack_4cd58))));
            puStack_661f8[0x1e] = CONCAT62(uStack_4cd4e,uStack_4cd50);
            puStack_661f8[0x1f] = CONCAT17(uStack_4cd41,uStack_4cd48);
            puStack_661f8[0x18] = CONCAT17(uStack_4cd79,auStack_4cd80);
            puStack_661f8[0x19] =
                 CONCAT17(uStack_4cd78._7_1_,CONCAT16(uStack_4cd78._6_1_,(undefined6)uStack_4cd78));
            puStack_661f8[0x1a] = CONCAT17(uStack_4cd69,CONCAT16(uStack_4cd6a,uStack_4cd70));
            puStack_661f8[0x1b] = CONCAT44(uStack_4cd64,uStack_4cd68);
            puStack_661f8[0x14] = CONCAT44(uStack_4cd9c,uStack_4cda0);
            puStack_661f8[0x15] = CONCAT26(uStack_4cd92,CONCAT24(uStack_4cd94,uStack_4cd98));
            puStack_661f8[0x16] =
                 CONCAT17(auStack_4cd8c[3],
                          CONCAT16(auStack_4cd8c[2],
                                   CONCAT15(auStack_4cd8c[1],CONCAT14(auStack_4cd8c[0],uStack_4cd90)
                                           )));
            puStack_661f8[0x17] = CONCAT17(uStack_4cd81,uStack_4cd88);
            puStack_661f8[0x10] = CONCAT26(uStack_4cdba,CONCAT24(uStack_4cdbc,uStack_4cdc0));
            puStack_661f8[0x11] = CONCAT44(auStack_4cdb4,CONCAT22(uStack_4cdb6,uStack_4cdb8));
            puStack_661f8[0x12] = CONCAT44(uStack_4cdac,CONCAT22(uStack_4cdae,uStack_4cdb0));
            puStack_661f8[0x13] = CONCAT62(auStack_4cda6,CONCAT11(uStack_4cda7,uStack_4cda8));
            puStack_661f8[0xc] = CONCAT26(uStack_4cdda,CONCAT24(uStack_4cddc,uStack_4cde0));
            puStack_661f8[0xd] = CONCAT44(uStack_4cdd4,uStack_4cdd8);
            puStack_661f8[0xe] = CONCAT44(uStack_4cdcc,uStack_4cdd0);
            puStack_661f8[0xf] = CONCAT26(uStack_4cdc2,CONCAT24(uStack_4cdc4,uStack_4cdc8));
            puStack_661f8[8] = CONCAT44(uStack_4cdfc,uStack_4ce00);
            puStack_661f8[9] =
                 CONCAT44(uStack_4cdf4,CONCAT22(uStack_4cdf6,CONCAT11(uStack_4cdf7,uStack_4cdf8)));
            puStack_661f8[10] = CONCAT26(uStack_4cdea,CONCAT24(uStack_4cdec,uStack_4cdf0));
            puStack_661f8[0xb] = CONCAT44(uStack_4cde4,auStack_4cde8);
            puStack_661f8[4] = CONCAT44(auStack_4ce1c,uStack_4ce20);
            puStack_661f8[5] =
                 CONCAT26(uStack_4ce12,CONCAT24(uStack_4ce14,CONCAT22(uStack_4ce16,uStack_4ce18)));
            puStack_661f8[6] = CONCAT26(uStack_4ce0a,CONCAT24(uStack_4ce0c,uStack_4ce10));
            puStack_661f8[7] =
                 CONCAT17(uStack_4ce01,CONCAT16(uStack_4ce02,CONCAT24(uStack_4ce04,uStack_4ce08)));
            *puStack_661f8 =
                 CONCAT44(uStack_4ce3c,
                          CONCAT22(uStack_4ce3e,CONCAT11(uStack_4ce40._1_1_,(char)uStack_4ce40)));
            puStack_661f8[1] = CONCAT44(uStack_4ce34,uStack_4ce38);
            puStack_661f8[2] =
                 CONCAT26(uStack_4ce2a,CONCAT24(uStack_4ce2c,CONCAT22(uStack_4ce2e,uStack_4ce30)));
            puStack_661f8[3] = CONCAT44(uStack_4ce24,uStack_4ce28);
            *(undefined8 *)(lVar61 + 0x10200970) = uVar55;
            *(undefined4 *)(lVar61 + 0x10200978) = uVar109;
            *(undefined1 *)(lVar61 + 0x1020097c) = 1;
            *(undefined2 *)(lVar61 + 0x101cb220) = *(undefined2 *)(lVar61 + 0x10027226);
            uStack_66276 = 0;
            auVar103 = ZEXT1664(auVar103._0_16_);
            memset(pvStack_661a8,0,0x4b1500);
            *(undefined4 *)(lVar61 + 0x106b1fb0) = 1;
            *pauStack_66130 = auVar103._0_16_;
            uStack_66265 = 0;
            uStack_66275 = 0;
            uStack_4ce40._0_1_ = 0xff;
            uStack_4ce40._1_1_ = 0xff;
            uStack_4ce3e = 0xffff;
            uStack_4ce18 = 0;
            uStack_4ce16 = 0;
            uStack_4ce14 = 0;
            uStack_4ce12 = 0;
            uStack_4ce10 = 0;
            uStack_4ce0c = 0;
            uStack_4ce38 = 0;
            uStack_4ce34 = 0;
            uStack_4ce30 = 0;
            uStack_4ce2e = 0;
            uStack_4ce2c = 0;
            uStack_4ce2a = 0;
            uStack_4ce28 = 0;
            uStack_4ce24 = 0;
            uStack_4ce20 = 0;
            auStack_4ce1c = (undefined1  [4])0x0;
            uStack_4ce08 = 0xffffffff;
            uStack_4ce04 = 3;
            uStack_4ce02 = 0;
            uStack_4ce00 = 0;
            uStack_4cdfc = uStack_4cdfc & 0xffffff00;
            auStack_4cde8 = auVar103._2_4_;
            uStack_4cde4 = auVar103._6_4_;
            uStack_4cde0 = auVar103._10_4_;
            uStack_4cddc = auVar103._14_2_;
            uStack_4cdf8 = auVar103[0];
            uStack_4cdf7 = auVar103[1];
            uStack_4cdf6 = auVar103._2_2_;
            uStack_4cdf4 = auVar103._4_4_;
            uStack_4cdf0 = auVar103._8_4_;
            uStack_4cdec = auVar103._12_2_;
            uStack_4cdd8 = 0x3f800000;
            uStack_4cdcc = 0;
            uStack_4cdc8 = (undefined1  [4])0x0;
            uStack_4cdc4 = 0;
            uStack_4cdc2 = 0;
            uStack_4cdc0 = 0;
            uStack_4cdbc = 0;
            uStack_4cdba = 0;
            uStack_4cdb8 = 0;
            uStack_4cdb6 = 0;
            auStack_4cdb4 = (undefined1  [4])0x0;
            uStack_4cdb0 = 0;
            uStack_4cd98 = (undefined1  [4])0x0;
            uStack_4cd94 = 0;
            uStack_4cd90 = 0;
            auStack_4cd8c[0] = 0;
            auStack_4cd8c[1] = 0;
            uStack_4cdac = auVar103._0_4_;
            uStack_4cda8 = auVar103[4];
            uStack_4cda7 = auVar103[5];
            auStack_4cda6 = auVar103._6_6_;
            uStack_4cda0 = (uint)auVar103._12_3_;
            uStack_4cd9c = uStack_4cd9c & 0xff000000;
            auStack_4cd8c[2] = 0;
            auStack_4cd8c[3] = 0x80;
            auVar103 = ZEXT1664(auVar103._0_16_);
            uStack_4cdea = uStack_4cddc;
            uStack_4cdd4 = uStack_4ce38;
            uStack_4cdd0 = uStack_4ce34;
            memset(&uStack_4cd88,0,0x3a0);
            uStack_4cd5a = 0xa4;
            uStack_4cd56 = 0;
            uStack_4cd52 = 0;
            uStack_4cd50 = 0xfffd;
            auVar91._0_12_ = ZEXT812(0);
            auVar91._12_4_ = 0;
            uStack_4cd4e = 0;
            uStack_4cd48 = (uint7)auVar91._6_6_;
            uStack_4cd41 = 0;
            uStack_4cd40 = 0;
            uStack_4cd38 = 0;
            uStack_4cd31 = 0;
            uStack_4cd30 = 0;
            uStack_4cd2e = 0;
            uStack_4cd20 = 0xa4;
            uStack_4cd1c = 0;
            iStack_4cd18 = 0xfffd0000;
            uStack_4cd14 = 0;
            uStack_4cd0c = 0;
            uStack_4cd08 = 0;
            uStack_4cd07 = 0;
            uStack_4cd06 = 0;
            Stack_4cd00 = 0;
            uStack_4ccf7 = 0;
            uStack_4ccf4 = 0;
            auStack_4cce6[0] = 0xa4;
            uStack_4cce2 = 0;
            uStack_4ccde = 0xfffd0000;
            auStack_4ccda = ZEXT1629(auVar91);
            uStack_4ccbd = 0;
            uStack_4ccba = 0;
            uStack_4ccac = 0xa4;
            uStack_4cca8 = 0;
            uStack_4cca4 = 0xfffd0000;
            auStack_4cca0 = ZEXT1629(auVar91);
            uStack_4cc83 = 0;
            uStack_4cc80 = 0;
            uStack_4cc72 = 0xa4;
            uStack_4cc6e = 0;
            uStack_4cc6a = 0xfffd0000;
            auStack_4cc66 = ZEXT1629(auVar91);
            uStack_4cc49 = 0;
            uStack_4cc46 = 0;
            uStack_4cc38 = 0xa4;
            uStack_4cc34 = 0;
            uStack_4cc30 = 0xfffd0000;
            auStack_4cc2c = ZEXT1629(auVar91);
            uStack_4cc0f = 0;
            uStack_4cc0c = 0;
            uStack_4cbfe = 0xa4;
            uStack_4cbfa = 0;
            uStack_4cbf6 = 0xfffd0000;
            auStack_4cbf2 = ZEXT1629(auVar91);
            uStack_4cbd5 = 0;
            uStack_4cbd2 = 0;
            uStack_4cbc4 = 0xa4;
            uStack_4cbc0 = 0;
            uStack_4cbbc = 0xfffd0000;
            auStack_4cbb8 = ZEXT1629(auVar91);
            uStack_4cb9b = 0;
            uStack_4cb98 = 0;
            uStack_4cb8a = 0xa4;
            uStack_4cb86 = 0;
            uStack_4cb82 = 0xfffd0000;
            auStack_4cb7e = ZEXT1629(auVar91);
            uStack_4cb61 = 0;
            uStack_4cb5e = 0;
            uStack_4cb50 = 0xa4;
            uStack_4cb4c = 0;
            uStack_4cb48 = 0xfffd0000;
            auStack_4cb44 = ZEXT1629(auVar91);
            uStack_4cb27 = 0;
            uStack_4cb24 = 0;
            uStack_4cb16 = 0xa4;
            uStack_4cb12 = 0;
            uStack_4cb0e = 0xfffd0000;
            auStack_4cb0a = ZEXT1629(auVar91);
            uStack_4caed = 0;
            uStack_4caea = 0;
            uStack_4cadc = 0xa4;
            uStack_4cad8 = 0;
            uStack_4cad6 = 0;
            uStack_4cad4 = 0xfffd0000;
            auStack_4cad0 = ZEXT1629(auVar91);
            uStack_4cab3 = 0;
            uStack_4cab0 = 0;
            uStack_4caaa = 0;
            uStack_4caa2 = 0xa4;
            uStack_4ca9e = 0;
            uStack_4ca9c = 0;
            uStack_4ca9a = 0xfffd0000;
            auStack_4ca96 = ZEXT1629(auVar91);
            uStack_4ca79 = 0;
            uStack_4ca76 = 0;
            uStack_4ca70 = 0;
            uStack_4ca68 = 0xa4;
            uStack_4ca64 = 0;
            uStack_4ca62 = 0;
            uStack_4ca60 = 0xfffd0000;
            auStack_4ca5c = ZEXT1629(auVar91);
            uStack_4ca3f = 0;
            uStack_4ca3c = 0;
            uStack_4ca36 = 0;
            uStack_4ca2e = 0xa4;
            uStack_4ca2a = 0;
            uStack_4ca28 = 0;
            uStack_4ca26 = 0xfffd0000;
            auStack_4c928 = ZEXT1632(auVar91);
            auStack_4ca22 = ZEXT1629(auVar91);
            uStack_4ca05 = 0;
            uStack_4ca02 = 0;
            uStack_4c9fc = 0;
            uStack_4c9f4 = 0xa4;
            uStack_4c9f0 = 0;
            uStack_4c9ee = 0;
            uStack_4c9ec = 0xfffd0000;
            uStack_4c9e8 = 0;
            uStack_4c9e0 = 1;
            auStack_4c9dc = auVar103._0_16_;
            uStack_4c9cc = 1;
            uStack_4c9b8 = 1;
            uStack_4c9a4 = 1;
            uStack_4c990 = 1;
            uStack_4c97c = 1;
            uStack_4c968 = 1;
            uStack_4c954 = 1;
            uStack_4c940 = 1;
            uStack_4c92c = 1;
            auStack_4c8a8 = ZEXT828(auVar91._4_8_);
            auStack_4c8c8 = ZEXT1628(auVar91);
            uStack_4c8ac = 0;
            uStack_4c878 = 1;
            uStack_4c870 = 0;
            uStack_4c83e = 0;
            uStack_4c83c = 0;
            Stack_4c848 = 0;
            Stack_4c868 = auVar91._0_9_;
            auStack_4c85f = ZEXT323(0);
            uStack_4c83a = 0xffff;
            uStack_4c838 = 0;
            uStack_4c830 = 0;
            auStack_4c82c = auVar103._0_13_;
            uStack_4c81f = 0;
            uStack_4c81c = 0;
            uStack_4c807 = 0;
            uStack_4c804 = 0;
            uStack_4c7ef = 0;
            uStack_4c7ec = 0;
            uStack_4c7d7 = 0;
            uStack_4c7d4 = 0;
            uStack_4c7bf = 0;
            uStack_4c7bc = 0;
            uStack_4c7a7 = 0;
            uStack_4c7a4 = 0;
            uStack_4c78f = 0;
            uStack_4c78c = 0;
            auVar103 = ZEXT1664(auStack_4c9dc);
            auStack_4c9c8 = auStack_4c9dc;
            auStack_4c9b4 = auStack_4c9dc;
            auStack_4c9a0 = auStack_4c9dc;
            auStack_4c98c = auStack_4c9dc;
            auStack_4c978 = auStack_4c9dc;
            auStack_4c964 = auStack_4c9dc;
            auStack_4c950 = auStack_4c9dc;
            auStack_4c93c = auStack_4c9dc;
            auStack_4c908 = auStack_4c928;
            auStack_4c8e8 = auStack_4c928;
            auStack_4c888 = auStack_4c9dc;
            auStack_4c814 = auStack_4c82c;
            auStack_4c7fc = auStack_4c82c;
            auStack_4c7e4 = auStack_4c82c;
            auStack_4c7cc = auStack_4c82c;
            auStack_4c7b4 = auStack_4c82c;
            auStack_4c79c = auStack_4c82c;
            memset(auStack_4c784,0,0x12ec);
            auStack_4c718 = _DAT_1804f7340;
            auStack_4c738 = _DAT_1804f7360;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = DAT_1804f83c8;
            auStack_4b498 = vpmovsxbd_avx2(auVar1);
            auStack_4b460 = auStack_4b498._0_16_;
            auStack_4c758 = ZEXT1632(auStack_4b460);
            auStack_4c6b8 = _DAT_1804f7340;
            auStack_4c6d8 = _DAT_1804f7360;
            auStack_4c658 = _DAT_1804f7340;
            auStack_4c678 = _DAT_1804f7360;
            auStack_4c698 = ZEXT1632(auStack_4b460);
            auStack_4c5f8 = _DAT_1804f7340;
            auStack_4c618 = _DAT_1804f7360;
            auStack_4c598 = _DAT_1804f7340;
            auStack_4c5b8 = _DAT_1804f7360;
            auStack_4c538 = _DAT_1804f7340;
            auStack_4c558 = _DAT_1804f7360;
            auStack_4c4d8 = _DAT_1804f7340;
            auStack_4c4f8 = _DAT_1804f7360;
            auStack_4c518 = ZEXT1632(auStack_4b460);
            auStack_4c478 = _DAT_1804f7340;
            auStack_4c498 = _DAT_1804f7360;
            auStack_4c418 = _DAT_1804f7340;
            auStack_4c438 = _DAT_1804f7360;
            auStack_4c3b8 = _DAT_1804f7340;
            auStack_4c3d8 = _DAT_1804f7360;
            auStack_4c358 = _DAT_1804f7340;
            auStack_4c378 = _DAT_1804f7360;
            auStack_4c2f8 = _DAT_1804f7340;
            auStack_4c318 = _DAT_1804f7360;
            auStack_4c298 = _DAT_1804f7340;
            auStack_4c2b8 = _DAT_1804f7360;
            auStack_4c238 = _DAT_1804f7340;
            auStack_4c258 = _DAT_1804f7360;
            auStack_4c1d8 = _DAT_1804f7340;
            auStack_4c1f8 = _DAT_1804f7360;
            auStack_4c218 = ZEXT1632(auStack_4b460);
            auStack_4c178 = _DAT_1804f7340;
            auStack_4c198 = _DAT_1804f7360;
            auStack_4c118 = _DAT_1804f7340;
            auStack_4c138 = _DAT_1804f7360;
            auStack_4c0b8 = _DAT_1804f7340;
            auStack_4c0d8 = _DAT_1804f7360;
            auStack_4c058 = _DAT_1804f7340;
            auStack_4c078 = _DAT_1804f7360;
            auStack_4bff8 = _DAT_1804f7340;
            auStack_4c018 = _DAT_1804f7360;
            auStack_4bf98 = _DAT_1804f7340;
            auStack_4bfb8 = _DAT_1804f7360;
            auStack_4bf38 = _DAT_1804f7340;
            auStack_4bf58 = _DAT_1804f7360;
            auStack_4bed8 = _DAT_1804f7340;
            auStack_4bef8 = _DAT_1804f7360;
            auStack_4be78 = _DAT_1804f7340;
            auStack_4be98 = _DAT_1804f7360;
            auStack_4be18 = _DAT_1804f7340;
            auStack_4be38 = _DAT_1804f7360;
            auStack_4bdb8 = _DAT_1804f7340;
            auStack_4bdd8 = _DAT_1804f7360;
            auStack_4bd58 = _DAT_1804f7340;
            auStack_4bd78 = _DAT_1804f7360;
            auStack_4bcf8 = _DAT_1804f7340;
            auStack_4bd18 = _DAT_1804f7360;
            auStack_4bc98 = _DAT_1804f7340;
            auStack_4bcb8 = _DAT_1804f7360;
            auStack_4bc38 = _DAT_1804f7340;
            auStack_4bc58 = _DAT_1804f7360;
            auStack_4bbd8 = _DAT_1804f7340;
            auStack_4bbf8 = _DAT_1804f7360;
            auStack_4bc18 = ZEXT1632(auStack_4b460);
            auStack_4bb78 = _DAT_1804f7340;
            auStack_4bb98 = _DAT_1804f7360;
            auStack_4bb18 = _DAT_1804f7340;
            auStack_4bb38 = _DAT_1804f7360;
            auStack_4bab8 = _DAT_1804f7340;
            auStack_4bad8 = _DAT_1804f7360;
            auStack_4ba58 = _DAT_1804f7340;
            auStack_4ba78 = _DAT_1804f7360;
            auStack_4b9f8 = _DAT_1804f7340;
            auStack_4ba18 = _DAT_1804f7360;
            auStack_4b998 = _DAT_1804f7340;
            auStack_4b9b8 = _DAT_1804f7360;
            auStack_4b938 = _DAT_1804f7340;
            auStack_4b958 = _DAT_1804f7360;
            auStack_4b8d8 = _DAT_1804f7340;
            auStack_4b8f8 = _DAT_1804f7360;
            auStack_4b878 = _DAT_1804f7340;
            auStack_4b898 = _DAT_1804f7360;
            auStack_4b818 = _DAT_1804f7340;
            auStack_4b838 = _DAT_1804f7360;
            auStack_4b7b8 = _DAT_1804f7340;
            auStack_4b7d8 = _DAT_1804f7360;
            auStack_4b758 = _DAT_1804f7340;
            auStack_4b778 = _DAT_1804f7360;
            auStack_4b6f8 = _DAT_1804f7340;
            auStack_4b718 = _DAT_1804f7360;
            auStack_4b698 = _DAT_1804f7340;
            auStack_4b6b8 = _DAT_1804f7360;
            auStack_4b638 = _DAT_1804f7340;
            auStack_4b658 = _DAT_1804f7360;
            auStack_4b5d8 = _DAT_1804f7340;
            auStack_4b5f8 = _DAT_1804f7360;
            auStack_4b578 = _DAT_1804f7340;
            auStack_4b598 = _DAT_1804f7360;
            auStack_4b518 = _DAT_1804f7340;
            auStack_4b538 = _DAT_1804f7360;
            auStack_4b4b8 = _DAT_1804f7340;
            auStack_4b4d8 = _DAT_1804f7360;
            auStack_4b478 = DAT_1804f7360._0_16_;
            uStack_4b468 = 0;
            auStack_4b450 = auVar103._0_16_;
            uStack_4b440 = 0;
            uStack_4b43c = 1;
            uStack_4b428 = 0;
            uStack_4b424 = 1;
            uStack_4b410 = 0;
            uStack_4b40c = 1;
            uStack_4b3f8 = 0;
            uStack_4b3f4 = 1;
            uStack_4b3e0 = 0;
            uStack_4b3dc = 1;
            uStack_4b3c8 = 0;
            uStack_4b3c4 = 1;
            uStack_4b3b0 = 0;
            uStack_4b3ac = 1;
            uStack_4b398 = 0;
            uStack_4b394 = 1;
            uStack_4b380 = 0;
            uStack_4b37c = 1;
            uStack_4b368 = 0;
            uStack_4b364 = 1;
            uStack_4b350 = 0;
            uStack_4b34c = 1;
            uStack_4b338 = 0;
            uStack_4b334 = 1;
            uStack_4b320 = 0;
            uStack_4b31c = 1;
            uStack_4b308 = 0;
            uStack_4b304 = 1;
            uStack_4b2f0 = 0;
            uStack_4b2ec = 1;
            uStack_4b2d8 = 0;
            uStack_4b2d4 = 1;
            uStack_4b2c0 = 0;
            uStack_4b2bc = 1;
            uStack_4b2a8 = 0;
            uStack_4b2a4 = 1;
            uStack_4b290 = 0;
            uStack_4b28c = 1;
            uStack_4b278 = 0;
            uStack_4b274 = 1;
            uStack_4b260 = 0;
            uStack_4b25c = 1;
            uStack_4b248 = 0;
            uStack_4b244 = 1;
            uStack_4b230 = 0;
            uStack_4b22c = 1;
            uStack_4b218 = 0;
            uStack_4b214 = 1;
            uStack_4b200 = 0;
            uStack_4b1fc = 1;
            uStack_4b1e8 = 0;
            uStack_4b1e4 = 1;
            uStack_4b1d0 = 0;
            uStack_4b1cc = 1;
            uStack_4b1b8 = 0;
            uStack_4b1b4 = 1;
            uStack_4b1a0 = 0;
            uStack_4b19c = 1;
            uStack_4b188 = 0;
            uStack_4b184 = 1;
            uStack_4b170 = 0;
            uStack_4b16c = 1;
            auStack_4b158 = auVar103._4_12_;
            auStack_4b168 = auVar103._0_12_;
            uStack_4b15c = auVar103._12_4_;
            uStack_4b14c = 1;
            uStack_4b138 = 0;
            uStack_4b134 = 1;
            uStack_4b120 = 0;
            uStack_4b11c = 1;
            uStack_4b108 = 0;
            uStack_4b104 = 1;
            uStack_4b0f0 = 0;
            uStack_4b0ec = 1;
            uStack_4b0d8 = 0;
            uStack_4b0d4 = 1;
            uStack_4b0c0 = 0;
            uStack_4b0bc = 1;
            uStack_4b0a8 = 0;
            uStack_4b0a4 = 1;
            uStack_4b090 = 0;
            uStack_4b08c = 1;
            uStack_4b078 = 0;
            uStack_4b074 = 1;
            uStack_4b060 = 0;
            uStack_4b05c = 1;
            uStack_4b048 = 0;
            uStack_4b044 = 1;
            uStack_4b030 = 0;
            uStack_4b02c = 1;
            uStack_4b018 = 0;
            uStack_4b014 = 1;
            uStack_4b000 = 0;
            uStack_4affc = 1;
            uStack_4afe8 = 0;
            uStack_4afe4 = 1;
            uStack_4afd0 = 0;
            uStack_4afcc = 1;
            uStack_4afb8 = 0;
            uStack_4afb4 = 1;
            uStack_4afa0 = 0;
            uStack_4af9c = 1;
            uStack_4af88 = 0;
            uStack_4af84 = 1;
            uStack_4af70 = 0;
            uStack_4af6c = 1;
            uStack_4af58 = 0;
            uStack_4af54 = 1;
            uStack_4af40 = 0;
            uStack_4af3c = 1;
            uStack_4af28 = 0;
            uStack_4af24 = 1;
            uStack_4af10 = 0;
            uStack_4af0c = 1;
            uStack_4aef8 = 0;
            uStack_4aef4 = 1;
            uStack_4aee0 = 0;
            uStack_4aedc = 1;
            uStack_4aec8 = 0;
            uStack_4aec4 = 1;
            uStack_4aeb0 = 0;
            uStack_4aeac = 1;
            uStack_4ae98 = 0;
            uStack_4ae94 = 1;
            uStack_4ae80 = 0;
            uStack_4ae7c = 1;
            uStack_4ae68 = 0;
            uStack_4ae64 = 1;
            auVar103 = ZEXT1664(auStack_4b450);
            auStack_4c6f8 = auStack_4c758;
            auStack_4c638 = auStack_4c698;
            auStack_4c5d8 = auStack_4c698;
            auStack_4c578 = auStack_4c698;
            auStack_4c4b8 = auStack_4c518;
            auStack_4c458 = auStack_4c518;
            auStack_4c3f8 = auStack_4c518;
            auStack_4c398 = auStack_4c518;
            auStack_4c338 = auStack_4c518;
            auStack_4c2d8 = auStack_4c518;
            auStack_4c278 = auStack_4c518;
            auStack_4c1b8 = auStack_4c218;
            auStack_4c158 = auStack_4c218;
            auStack_4c0f8 = auStack_4c218;
            auStack_4c098 = auStack_4c218;
            auStack_4c038 = auStack_4c218;
            auStack_4bfd8 = auStack_4c218;
            auStack_4bf78 = auStack_4c218;
            auStack_4bf18 = auStack_4c218;
            auStack_4beb8 = auStack_4c218;
            auStack_4be58 = auStack_4c218;
            auStack_4bdf8 = auStack_4c218;
            auStack_4bd98 = auStack_4c218;
            auStack_4bd38 = auStack_4c218;
            auStack_4bcd8 = auStack_4c218;
            auStack_4bc78 = auStack_4c218;
            auStack_4bbb8 = auStack_4bc18;
            auStack_4bb58 = auStack_4bc18;
            auStack_4baf8 = auStack_4bc18;
            auStack_4ba98 = auStack_4bc18;
            auStack_4ba38 = auStack_4bc18;
            auStack_4b9d8 = auStack_4bc18;
            auStack_4b978 = auStack_4bc18;
            auStack_4b918 = auStack_4bc18;
            auStack_4b8b8 = auStack_4bc18;
            auStack_4b858 = auStack_4bc18;
            auStack_4b7f8 = auStack_4bc18;
            auStack_4b798 = auStack_4bc18;
            auStack_4b738 = auStack_4bc18;
            auStack_4b6d8 = auStack_4bc18;
            auStack_4b678 = auStack_4bc18;
            auStack_4b618 = auStack_4bc18;
            auStack_4b5b8 = auStack_4bc18;
            auStack_4b558 = auStack_4bc18;
            auStack_4b4f8 = auStack_4bc18;
            auStack_4b438 = auStack_4b450;
            auStack_4b420 = auStack_4b450;
            auStack_4b408 = auStack_4b450;
            auStack_4b3f0 = auStack_4b450;
            auStack_4b3d8 = auStack_4b450;
            auStack_4b3c0 = auStack_4b450;
            auStack_4b3a8 = auStack_4b450;
            auStack_4b390 = auStack_4b450;
            auStack_4b378 = auStack_4b450;
            auStack_4b360 = auStack_4b450;
            auStack_4b348 = auStack_4b450;
            auStack_4b330 = auStack_4b450;
            auStack_4b318 = auStack_4b450;
            auStack_4b300 = auStack_4b450;
            auStack_4b2e8 = auStack_4b450;
            auStack_4b2d0 = auStack_4b450;
            auStack_4b2b8 = auStack_4b450;
            auStack_4b2a0 = auStack_4b450;
            auStack_4b288 = auStack_4b450;
            auStack_4b270 = auStack_4b450;
            auStack_4b258 = auStack_4b450;
            auStack_4b240 = auStack_4b450;
            auStack_4b228 = auStack_4b450;
            auStack_4b210 = auStack_4b450;
            auStack_4b1f8 = auStack_4b450;
            auStack_4b1e0 = auStack_4b450;
            auStack_4b1c8 = auStack_4b450;
            auStack_4b1b0 = auStack_4b450;
            auStack_4b198 = auStack_4b450;
            auStack_4b180 = auStack_4b450;
            auStack_4b148 = auStack_4b450;
            auStack_4b130 = auStack_4b450;
            auStack_4b118 = auStack_4b450;
            auStack_4b100 = auStack_4b450;
            auStack_4b0e8 = auStack_4b450;
            auStack_4b0d0 = auStack_4b450;
            auStack_4b0b8 = auStack_4b450;
            auStack_4b0a0 = auStack_4b450;
            auStack_4b088 = auStack_4b450;
            auStack_4b070 = auStack_4b450;
            auStack_4b058 = auStack_4b450;
            auStack_4b040 = auStack_4b450;
            auStack_4b028 = auStack_4b450;
            auStack_4b010 = auStack_4b450;
            auStack_4aff8 = auStack_4b450;
            auStack_4afe0 = auStack_4b450;
            auStack_4afc8 = auStack_4b450;
            auStack_4afb0 = auStack_4b450;
            auStack_4af98 = auStack_4b450;
            auStack_4af80 = auStack_4b450;
            auStack_4af68 = auStack_4b450;
            auStack_4af50 = auStack_4b450;
            auStack_4af38 = auStack_4b450;
            auStack_4af20 = auStack_4b450;
            auStack_4af08 = auStack_4b450;
            auStack_4aef0 = auStack_4b450;
            auStack_4aed8 = auStack_4b450;
            auStack_4aec0 = auStack_4b450;
            auStack_4aea8 = auStack_4b450;
            auStack_4ae90 = auStack_4b450;
            auStack_4ae78 = auStack_4b450;
            memset(auStack_4ae60,0,0xdc10);
            FUN_1801e4370(auStack_4ae50);
            memset(auStack_3d250,0,0x1b84);
            uStack_3bb34 = 0xffffffff;
            uStack_3bb30 = 0xffffffff;
            uStack_3bb28 = 0;
            auStack_3bb24 = auVar103._0_16_;
            uStack_3bb14 = 0;
            uStack_3bb10 = 0xffffffffffffffff;
            uStack_3bb04 = 0;
            uStack_3baf0 = 0;
            uStack_3baec = 0xffffffffffffffff;
            uStack_3bae0 = 0;
            uStack_3bacc = 0;
            uStack_3bac8 = 0xffffffffffffffff;
            uStack_3babc = 0;
            uStack_3baa8 = 0;
            uStack_3baa4 = 0xffffffffffffffff;
            uStack_3ba98 = 0;
            uStack_3ba84 = 0;
            uStack_3ba80 = 0xffffffffffffffff;
            uStack_3ba74 = 0;
            uStack_3ba60 = 0;
            uStack_3ba5c = 0xffffffffffffffff;
            uStack_3ba50 = 0;
            uStack_3ba3c = 0;
            uStack_3ba38 = 0xffffffffffffffff;
            uStack_3ba2c = 0;
            uStack_3ba18 = 0;
            uStack_3ba14 = 0xffffffffffffffff;
            uStack_3ba08 = 0;
            uStack_3b9f4 = 0;
            uStack_3b9f0 = 0xffffffffffffffff;
            uStack_3b9e4 = 0;
            uStack_3b9d0 = 0;
            uStack_3b9cc = 0xffffffffffffffff;
            uStack_3b9c0 = 0;
            uStack_3b9ac = 0;
            uStack_3b9a8 = 0xffffffffffffffff;
            uStack_3b99c = 0;
            uStack_3b988 = 0;
            uStack_3b984 = 0xffffffffffffffff;
            uStack_3b978 = 0;
            uStack_3b964 = 0;
            uStack_3b960 = 0xffffffffffffffff;
            uStack_3b954 = 0;
            uStack_3b940 = 0;
            uStack_3b93c = 0xffffffffffffffff;
            uStack_3b930 = 0;
            uStack_3b91c = 0;
            uStack_3b918 = 0xffffffffffffffff;
            uStack_3b90c = 0;
            uStack_3b8f8 = 0;
            uStack_3b8f4 = 0xffffffffffffffff;
            uStack_3b8e8 = 0;
            uStack_3b8d4 = 0;
            uStack_3b8d0 = 0xffffffffffffffff;
            uStack_3b8c4 = 0;
            uStack_3b8b0 = 0;
            uStack_3b8ac = 0xffffffffffffffff;
            uStack_3b8a4 = 0;
            uStack_3b8a0 = 0;
            uStack_3b88c = 0;
            uStack_3b888 = 0xffffffffffffffff;
            uStack_3b880 = 0;
            uStack_3b87c = 0;
            uStack_3b868 = 0;
            uStack_3b864 = 0xffffffffffffffff;
            uStack_3b85c = 0;
            uStack_3b858 = 0;
            uStack_3b844 = 0;
            uStack_3b840 = 0xffffffffffffffff;
            uStack_3b838 = 0;
            uStack_3b834 = 0;
            uStack_3b820 = 0;
            uStack_3b81c = 0xffffffffffffffff;
            uStack_3b814 = 0;
            uStack_3b810 = 0;
            uStack_3b7fc = 0;
            uStack_3b7f8 = 0xffffffffffffffff;
            uStack_3b7f0 = 0;
            uStack_3b7ec = 0;
            uStack_3b7d8 = 0;
            uStack_3b7d4 = 0xffffffffffffffff;
            uStack_3b7cc = 0;
            uStack_3b7c8 = 0;
            uStack_3b7b4 = 0;
            uStack_3b7b0 = 0xffffffffffffffff;
            uStack_3b7a8 = 0;
            uStack_3b7a4 = 0;
            uStack_3b790 = 0;
            uStack_3b78c = 0xffffffffffffffff;
            uStack_3b784 = 0;
            uStack_3b780 = 0;
            uStack_3b76c = 0;
            uStack_3b768 = 0xffffffffffffffff;
            uStack_3b760 = 0;
            uStack_3b75c = 0;
            uStack_3b748 = 0;
            uStack_3b744 = 0xffffffffffffffff;
            uStack_3b73c = 0;
            uStack_3b738 = 0;
            uStack_3b724 = 0;
            uStack_3b720 = 0xffffffffffffffff;
            uStack_3b718 = 0;
            uStack_3b714 = 0;
            uStack_3b700 = 0;
            uStack_3b6fc = 0xffffffffffffffff;
            uStack_3b6f4 = 0;
            uStack_3b6f0 = 0;
            uStack_3b6dc = 0;
            uStack_3b6d8 = 0xffffffffffffffff;
            uStack_3b6d0 = 0;
            uStack_3b6cc = 0;
            uStack_3b6c8 = 0xffffffff;
            auStack_3bb00 = auStack_3bb24;
            auStack_3badc = auStack_3bb24;
            auStack_3bab8 = auStack_3bb24;
            auStack_3ba94 = auStack_3bb24;
            auStack_3ba70 = auStack_3bb24;
            auStack_3ba4c = auStack_3bb24;
            auStack_3ba28 = auStack_3bb24;
            auStack_3ba04 = auStack_3bb24;
            auStack_3b9e0 = auStack_3bb24;
            auStack_3b9bc = auStack_3bb24;
            auStack_3b998 = auStack_3bb24;
            auStack_3b974 = auStack_3bb24;
            auStack_3b950 = auStack_3bb24;
            auStack_3b92c = auStack_3bb24;
            auStack_3b908 = auStack_3bb24;
            auStack_3b8e4 = auStack_3bb24;
            auStack_3b8c0 = auStack_3bb24;
            auStack_3b89c = auStack_3bb24;
            auStack_3b878 = auStack_3bb24;
            auStack_3b854 = auStack_3bb24;
            auStack_3b830 = auStack_3bb24;
            auStack_3b80c = auStack_3bb24;
            auStack_3b7e8 = auStack_3bb24;
            auStack_3b7c4 = auStack_3bb24;
            auStack_3b7a0 = auStack_3bb24;
            auStack_3b77c = auStack_3bb24;
            auStack_3b758 = auStack_3bb24;
            auStack_3b734 = auStack_3bb24;
            auStack_3b710 = auStack_3bb24;
            auStack_3b6ec = auStack_3bb24;
            memset(auStack_3b6c0,0,0xf00);
            lVar81 = 0x1186e;
            do {
              *(undefined4 *)(auStack_4cefa + lVar81 + 2) = 0;
              *(undefined2 *)((longlong)&uStack_4cef4 + lVar81) = 0;
              *(undefined8 *)((longlong)&uStack_4cf02 + lVar81) = 0;
              auStack_4cefa[lVar81] = 0;
              *(undefined8 *)((longlong)&uStack_4cf2e + lVar81) = 0;
              *(undefined8 *)(&stack0xfffffffffffb30da + lVar81) = 0;
              *(undefined8 *)(auStack_4cf23 + lVar81 + 5) = 0;
              *(undefined8 *)(auStack_4cf1b + lVar81 + 5) = 0;
              *(undefined8 *)(&stack0xfffffffffffb30da + lVar81 + 3) = 0;
              *(undefined8 *)(auStack_4cf1b + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4cf13 + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4cf13 + lVar81 + 8) = 0;
              *(undefined4 *)(auStack_4cebe + lVar81 + 2) = 0;
              *(undefined2 *)((longlong)&uStack_4ceb8 + lVar81) = 0;
              *(undefined8 *)((longlong)&uStack_4cec6 + lVar81) = 0;
              auStack_4cebe[lVar81] = 0;
              *(undefined8 *)((longlong)&uStack_4cef2 + lVar81) = 0;
              *(undefined8 *)(&stack0xfffffffffffb3116 + lVar81) = 0;
              *(undefined8 *)(auStack_4cee7 + lVar81 + 5) = 0;
              *(undefined8 *)(auStack_4cedf + lVar81 + 5) = 0;
              *(undefined8 *)(&stack0xfffffffffffb3116 + lVar81 + 3) = 0;
              *(undefined8 *)(auStack_4cedf + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4ced7 + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4ced7 + lVar81 + 8) = 0;
              *(undefined4 *)(auStack_4ce82 + lVar81 + 2) = 0;
              *(undefined2 *)((longlong)&uStack_4ce7c + lVar81) = 0;
              *(undefined8 *)((longlong)&uStack_4ce8a + lVar81) = 0;
              auStack_4ce82[lVar81] = 0;
              *(undefined8 *)(&stack0xfffffffffffb3152 + lVar81 + 3) = 0;
              *(undefined8 *)(auStack_4cea3 + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4ce9b + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4ce9b + lVar81 + 8) = 0;
              *(undefined8 *)((longlong)&uStack_4ceb6 + lVar81) = 0;
              *(undefined8 *)(&stack0xfffffffffffb3152 + lVar81) = 0;
              *(undefined8 *)(auStack_4ceab + lVar81 + 5) = 0;
              *(undefined8 *)(auStack_4cea3 + lVar81 + 5) = 0;
              *(undefined4 *)(auStack_4ce46 + lVar81 + 2) = 0;
              *(undefined2 *)(auStack_4ce46 + lVar81 + 6) = 0;
              *(undefined8 *)((longlong)&uStack_4ce4e + lVar81) = 0;
              auStack_4ce46[lVar81] = 0;
              *(undefined8 *)((longlong)&uStack_4ce7a + lVar81) = 0;
              *(undefined8 *)(&stack0xfffffffffffb318e + lVar81) = 0;
              *(undefined8 *)(auStack_4ce6f + lVar81 + 5) = 0;
              *(undefined8 *)(auStack_4ce67 + lVar81 + 5) = 0;
              *(undefined8 *)(&stack0xfffffffffffb318e + lVar81 + 3) = 0;
              *(undefined8 *)(auStack_4ce67 + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4ce5f + lVar81) = 0;
              *(undefined8 *)((longlong)auStack_4ce5f + lVar81 + 8) = 0;
              lVar81 = lVar81 + 0xf0;
            } while (lVar81 != 0x1276e);
            auVar103 = ZEXT1664(auVar103._0_16_);
            memset(auStack_3a7c0,0,0x1410);
            uStack_3a7a0 = 1;
            uStack_3a798 = 0;
            uStack_3a720 = 0;
            uStack_3a790 = 0;
            uStack_3a788 = 0;
            uStack_3a780 = 0;
            uStack_3a778 = 0;
            uStack_3a770 = 0;
            uStack_3a768 = 0;
            uStack_3a760 = 0;
            uStack_3a758 = 0;
            uStack_3a750 = 0;
            uStack_3a748 = 0;
            uStack_3a746 = 0;
            uStack_3a740 = 0;
            uStack_3a73e = 0;
            uStack_3a738 = 0;
            uStack_3a736 = 0;
            uStack_3a730 = 0;
            uStack_3a72e = 0;
            auStack_3a718 = auVar103._0_16_;
            uStack_3a708 = 0;
            uStack_3a700 = 1;
            uStack_3a6f8 = 0;
            uStack_3a680 = 0;
            uStack_3a690 = 0;
            uStack_3a68e = 0;
            uStack_3a6b0 = 0;
            uStack_3a6a8 = 0;
            uStack_3a6a6 = 0;
            uStack_3a6a0 = 0;
            uStack_3a69e = 0;
            uStack_3a698 = 0;
            uStack_3a696 = 0;
            uStack_3a6d0 = 0;
            uStack_3a6c8 = 0;
            uStack_3a6c0 = 0;
            uStack_3a6b8 = 0;
            uStack_3a6f0 = 0;
            uStack_3a6e8 = 0;
            uStack_3a6e0 = 0;
            uStack_3a6d8 = 0;
            uStack_3a668 = 0;
            uStack_3a660 = 1;
            uStack_3a658 = 0;
            uStack_3a5e0 = 0;
            uStack_3a5f0 = 0;
            uStack_3a5ee = 0;
            uStack_3a610 = 0;
            uStack_3a608 = 0;
            uStack_3a606 = 0;
            uStack_3a600 = 0;
            uStack_3a5fe = 0;
            uStack_3a5f8 = 0;
            uStack_3a5f6 = 0;
            uStack_3a630 = 0;
            uStack_3a628 = 0;
            uStack_3a620 = 0;
            uStack_3a618 = 0;
            uStack_3a650 = 0;
            uStack_3a648 = 0;
            uStack_3a640 = 0;
            uStack_3a638 = 0;
            uStack_3a5c8 = 0;
            uStack_3a5c0 = 1;
            uStack_3a5b8 = 0;
            uStack_3a540 = 0;
            uStack_3a550 = 0;
            uStack_3a54e = 0;
            uStack_3a570 = 0;
            uStack_3a568 = 0;
            uStack_3a566 = 0;
            uStack_3a560 = 0;
            uStack_3a55e = 0;
            uStack_3a558 = 0;
            uStack_3a556 = 0;
            uStack_3a590 = 0;
            uStack_3a588 = 0;
            uStack_3a580 = 0;
            uStack_3a578 = 0;
            uStack_3a5b0 = 0;
            uStack_3a5a8 = 0;
            uStack_3a5a0 = 0;
            uStack_3a598 = 0;
            uStack_3a528 = 0;
            uStack_3a520 = 1;
            uStack_3a518 = 0;
            uStack_3a4a0 = 0;
            uStack_3a4b0 = 0;
            uStack_3a4ae = 0;
            uStack_3a4d0 = 0;
            uStack_3a4c8 = 0;
            uStack_3a4c6 = 0;
            uStack_3a4c0 = 0;
            uStack_3a4be = 0;
            uStack_3a4b8 = 0;
            uStack_3a4b6 = 0;
            uStack_3a4f0 = 0;
            uStack_3a4e8 = 0;
            uStack_3a4e0 = 0;
            uStack_3a4d8 = 0;
            uStack_3a510 = 0;
            uStack_3a508 = 0;
            uStack_3a500 = 0;
            uStack_3a4f8 = 0;
            uStack_3a488 = 0;
            uStack_3a480 = 1;
            uStack_3a478 = 0;
            uStack_3a400 = 0;
            uStack_3a410 = 0;
            uStack_3a40e = 0;
            uStack_3a430 = 0;
            uStack_3a428 = 0;
            uStack_3a426 = 0;
            uStack_3a420 = 0;
            uStack_3a41e = 0;
            uStack_3a418 = 0;
            uStack_3a416 = 0;
            uStack_3a450 = 0;
            uStack_3a448 = 0;
            uStack_3a440 = 0;
            uStack_3a438 = 0;
            uStack_3a470 = 0;
            uStack_3a468 = 0;
            uStack_3a460 = 0;
            uStack_3a458 = 0;
            uStack_3a3e8 = 0;
            uStack_3a3e0 = 1;
            uStack_3a3d8 = 0;
            uStack_3a360 = 0;
            uStack_3a370 = 0;
            uStack_3a36e = 0;
            uStack_3a390 = 0;
            uStack_3a388 = 0;
            uStack_3a386 = 0;
            uStack_3a380 = 0;
            uStack_3a37e = 0;
            uStack_3a378 = 0;
            uStack_3a376 = 0;
            uStack_3a3b0 = 0;
            uStack_3a3a8 = 0;
            uStack_3a3a0 = 0;
            uStack_3a398 = 0;
            uStack_3a3d0 = 0;
            uStack_3a3c8 = 0;
            uStack_3a3c0 = 0;
            uStack_3a3b8 = 0;
            uStack_3a348 = 0;
            uStack_3a340 = 1;
            uStack_3a338 = 0;
            uStack_3a2c0 = 0;
            uStack_3a2d0 = 0;
            uStack_3a2ce = 0;
            uStack_3a2f0 = 0;
            uStack_3a2e8 = 0;
            uStack_3a2e6 = 0;
            uStack_3a2e0 = 0;
            uStack_3a2de = 0;
            uStack_3a2d8 = 0;
            uStack_3a2d6 = 0;
            uStack_3a310 = 0;
            uStack_3a308 = 0;
            uStack_3a300 = 0;
            uStack_3a2f8 = 0;
            uStack_3a330 = 0;
            uStack_3a328 = 0;
            uStack_3a320 = 0;
            uStack_3a318 = 0;
            uStack_3a2a8 = 0;
            uStack_3a2a0 = 1;
            uStack_3a298 = 0;
            uStack_3a220 = 0;
            uStack_3a230 = 0;
            uStack_3a22e = 0;
            uStack_3a250 = 0;
            uStack_3a248 = 0;
            uStack_3a246 = 0;
            uStack_3a240 = 0;
            uStack_3a23e = 0;
            uStack_3a238 = 0;
            uStack_3a236 = 0;
            uStack_3a270 = 0;
            uStack_3a268 = 0;
            uStack_3a260 = 0;
            uStack_3a258 = 0;
            uStack_3a290 = 0;
            uStack_3a288 = 0;
            uStack_3a280 = 0;
            uStack_3a278 = 0;
            uStack_3a208 = 0;
            uStack_3a200 = 1;
            uStack_3a1f8 = 0;
            uStack_3a180 = 0;
            uStack_3a190 = 0;
            uStack_3a18e = 0;
            uStack_3a1b0 = 0;
            uStack_3a1a8 = 0;
            uStack_3a1a6 = 0;
            uStack_3a1a0 = 0;
            uStack_3a19e = 0;
            uStack_3a198 = 0;
            uStack_3a196 = 0;
            uStack_3a1d0 = 0;
            uStack_3a1c8 = 0;
            uStack_3a1c0 = 0;
            uStack_3a1b8 = 0;
            uStack_3a1f0 = 0;
            uStack_3a1e8 = 0;
            uStack_3a1e0 = 0;
            uStack_3a1d8 = 0;
            uStack_3a168 = 0;
            uStack_3a160 = 1;
            uStack_3a158 = 0;
            uStack_3a0e0 = 0;
            uStack_3a0f0 = 0;
            uStack_3a0ee = 0;
            uStack_3a110 = 0;
            uStack_3a108 = 0;
            uStack_3a106 = 0;
            uStack_3a100 = 0;
            uStack_3a0fe = 0;
            uStack_3a0f8 = 0;
            uStack_3a0f6 = 0;
            uStack_3a130 = 0;
            uStack_3a128 = 0;
            uStack_3a120 = 0;
            uStack_3a118 = 0;
            uStack_3a150 = 0;
            uStack_3a148 = 0;
            uStack_3a140 = 0;
            uStack_3a138 = 0;
            uStack_3a0c8 = 0;
            uStack_3a0c0 = 1;
            uStack_3a0b8 = 0;
            uStack_3a040 = 0;
            uStack_3a050 = 0;
            uStack_3a04e = 0;
            uStack_3a070 = 0;
            uStack_3a068 = 0;
            uStack_3a066 = 0;
            uStack_3a060 = 0;
            uStack_3a05e = 0;
            uStack_3a058 = 0;
            uStack_3a056 = 0;
            uStack_3a090 = 0;
            uStack_3a088 = 0;
            uStack_3a080 = 0;
            uStack_3a078 = 0;
            uStack_3a0b0 = 0;
            uStack_3a0a8 = 0;
            uStack_3a0a0 = 0;
            uStack_3a098 = 0;
            uStack_3a028 = 0;
            uStack_3a020 = 1;
            uStack_3a018 = 0;
            uStack_39fa0 = 0;
            uStack_39fb0 = 0;
            uStack_39fae = 0;
            uStack_39fd0 = 0;
            uStack_39fc8 = 0;
            uStack_39fc6 = 0;
            uStack_39fc0 = 0;
            uStack_39fbe = 0;
            uStack_39fb8 = 0;
            uStack_39fb6 = 0;
            uStack_39ff0 = 0;
            uStack_39fe8 = 0;
            uStack_39fe0 = 0;
            uStack_39fd8 = 0;
            uStack_3a010 = 0;
            uStack_3a008 = 0;
            uStack_3a000 = 0;
            uStack_39ff8 = 0;
            uStack_39f88 = 0;
            uStack_39f80 = 1;
            uStack_39f78 = 0;
            uStack_39f04 = 0;
            uStack_39f70 = 0;
            uStack_39f68 = 0;
            uStack_39f60 = 0;
            uStack_39f58 = 0;
            uStack_39f50 = 0;
            uStack_39f48 = 0;
            uStack_39f40 = 0;
            uStack_39f38 = 0;
            uStack_39f30 = 0;
            uStack_39f28 = 0;
            uStack_39f26 = 0;
            uStack_39f20 = 0;
            uStack_39f1e = 0;
            uStack_39f18 = 0;
            uStack_39f16 = 0;
            uStack_39f10 = 0;
            uStack_39f0e = 0;
            uStack_39ee8 = 0;
            uStack_39ee0 = 1;
            uStack_39ed8 = 0;
            uStack_39e64 = 0;
            uStack_39ed0 = 0;
            uStack_39ec8 = 0;
            uStack_39ec0 = 0;
            uStack_39eb8 = 0;
            uStack_39eb0 = 0;
            uStack_39ea8 = 0;
            uStack_39ea0 = 0;
            uStack_39e98 = 0;
            uStack_39e90 = 0;
            uStack_39e88 = 0;
            uStack_39e86 = 0;
            uStack_39e80 = 0;
            uStack_39e7e = 0;
            uStack_39e78 = 0;
            uStack_39e76 = 0;
            uStack_39e70 = 0;
            uStack_39e6e = 0;
            uStack_39e48 = 0;
            uStack_39e40 = 1;
            uStack_39e38 = 0;
            uStack_39dc4 = 0;
            uStack_39e30 = 0;
            uStack_39e28 = 0;
            uStack_39e20 = 0;
            uStack_39e18 = 0;
            uStack_39e10 = 0;
            uStack_39e08 = 0;
            uStack_39e00 = 0;
            uStack_39df8 = 0;
            uStack_39df0 = 0;
            uStack_39de8 = 0;
            uStack_39de6 = 0;
            uStack_39de0 = 0;
            uStack_39dde = 0;
            uStack_39dd8 = 0;
            uStack_39dd6 = 0;
            uStack_39dd0 = 0;
            uStack_39dce = 0;
            uStack_39da8 = 0;
            uStack_39da0 = 1;
            uStack_39d98 = 0;
            uStack_39d24 = 0;
            uStack_39d90 = 0;
            uStack_39d88 = 0;
            uStack_39d80 = 0;
            uStack_39d78 = 0;
            uStack_39d70 = 0;
            uStack_39d68 = 0;
            uStack_39d60 = 0;
            uStack_39d58 = 0;
            uStack_39d50 = 0;
            uStack_39d48 = 0;
            uStack_39d46 = 0;
            uStack_39d40 = 0;
            uStack_39d3e = 0;
            uStack_39d38 = 0;
            uStack_39d36 = 0;
            uStack_39d30 = 0;
            uStack_39d2e = 0;
            uStack_39d08 = 0;
            uStack_39d00 = 1;
            uStack_39cf8 = 0;
            uStack_39c84 = 0;
            uStack_39cf0 = 0;
            uStack_39ce8 = 0;
            uStack_39ce0 = 0;
            uStack_39cd8 = 0;
            uStack_39cd0 = 0;
            uStack_39cc8 = 0;
            uStack_39cc0 = 0;
            uStack_39cb8 = 0;
            uStack_39cb0 = 0;
            uStack_39ca8 = 0;
            uStack_39ca6 = 0;
            uStack_39ca0 = 0;
            uStack_39c9e = 0;
            uStack_39c98 = 0;
            uStack_39c96 = 0;
            uStack_39c90 = 0;
            uStack_39c8e = 0;
            uStack_39c68 = 0;
            uStack_39c60 = 1;
            uStack_39c58 = 0;
            uStack_39be4 = 0;
            uStack_39c50 = 0;
            uStack_39c48 = 0;
            uStack_39c40 = 0;
            uStack_39c38 = 0;
            uStack_39c30 = 0;
            uStack_39c28 = 0;
            uStack_39c20 = 0;
            uStack_39c18 = 0;
            uStack_39c10 = 0;
            uStack_39c08 = 0;
            uStack_39c06 = 0;
            uStack_39c00 = 0;
            uStack_39bfe = 0;
            uStack_39bf8 = 0;
            uStack_39bf6 = 0;
            uStack_39bf0 = 0;
            uStack_39bee = 0;
            uStack_39bc8 = 0;
            uStack_39bc0 = 1;
            uStack_39bb8 = 0;
            uStack_39b44 = 0;
            uStack_39bb0 = 0;
            uStack_39ba8 = 0;
            uStack_39ba0 = 0;
            uStack_39b98 = 0;
            uStack_39b90 = 0;
            uStack_39b88 = 0;
            uStack_39b80 = 0;
            uStack_39b78 = 0;
            uStack_39b70 = 0;
            uStack_39b68 = 0;
            uStack_39b66 = 0;
            uStack_39b60 = 0;
            uStack_39b5e = 0;
            uStack_39b58 = 0;
            uStack_39b56 = 0;
            uStack_39b50 = 0;
            uStack_39b4e = 0;
            uStack_39b28 = 0;
            uStack_39b20 = 1;
            uStack_39b18 = 0;
            uStack_39aa4 = 0;
            uStack_39b10 = 0;
            uStack_39b08 = 0;
            uStack_39b00 = 0;
            uStack_39af8 = 0;
            uStack_39af0 = 0;
            uStack_39ae8 = 0;
            uStack_39ae0 = 0;
            uStack_39ad8 = 0;
            uStack_39ad0 = 0;
            uStack_39ac8 = 0;
            uStack_39ac6 = 0;
            uStack_39ac0 = 0;
            uStack_39abe = 0;
            uStack_39ab8 = 0;
            uStack_39ab6 = 0;
            uStack_39ab0 = 0;
            uStack_39aae = 0;
            uStack_39a88 = 0;
            uStack_39a80 = 1;
            uStack_39a78 = 0;
            uStack_39a04 = 0;
            uStack_39a70 = 0;
            uStack_39a68 = 0;
            uStack_39a60 = 0;
            uStack_39a58 = 0;
            uStack_39a50 = 0;
            uStack_39a48 = 0;
            uStack_39a40 = 0;
            uStack_39a38 = 0;
            uStack_39a30 = 0;
            uStack_39a28 = 0;
            uStack_39a26 = 0;
            uStack_39a20 = 0;
            uStack_39a1e = 0;
            uStack_39a18 = 0;
            uStack_39a16 = 0;
            uStack_39a10 = 0;
            uStack_39a0e = 0;
            uStack_399e8 = 0;
            uStack_399e0 = 1;
            uStack_399d8 = 0;
            uStack_39964 = 0;
            uStack_399d0 = 0;
            uStack_399c8 = 0;
            uStack_399c0 = 0;
            uStack_399b8 = 0;
            uStack_399b0 = 0;
            uStack_399a8 = 0;
            uStack_399a0 = 0;
            uStack_39998 = 0;
            uStack_39990 = 0;
            uStack_39988 = 0;
            uStack_39986 = 0;
            uStack_39980 = 0;
            uStack_3997e = 0;
            uStack_39978 = 0;
            uStack_39976 = 0;
            uStack_39970 = 0;
            uStack_3996e = 0;
            uStack_39948 = 0;
            uStack_39940 = 1;
            uStack_39938 = 0;
            uStack_398c4 = 0;
            uStack_39930 = 0;
            uStack_39928 = 0;
            uStack_39920 = 0;
            uStack_39918 = 0;
            uStack_39910 = 0;
            uStack_39908 = 0;
            uStack_39900 = 0;
            uStack_398f8 = 0;
            uStack_398f0 = 0;
            uStack_398e8 = 0;
            uStack_398e6 = 0;
            uStack_398e0 = 0;
            uStack_398de = 0;
            uStack_398d8 = 0;
            uStack_398d6 = 0;
            uStack_398d0 = 0;
            uStack_398ce = 0;
            uStack_398a8 = 0;
            uStack_398a0 = 1;
            uStack_39898 = 0;
            uStack_39824 = 0;
            uStack_39890 = 0;
            uStack_39888 = 0;
            uStack_39880 = 0;
            uStack_39878 = 0;
            uStack_39870 = 0;
            uStack_39868 = 0;
            uStack_39860 = 0;
            uStack_39858 = 0;
            uStack_39850 = 0;
            uStack_39848 = 0;
            uStack_39846 = 0;
            uStack_39840 = 0;
            uStack_3983e = 0;
            uStack_39838 = 0;
            uStack_39836 = 0;
            uStack_39830 = 0;
            uStack_3982e = 0;
            uStack_39808 = 0;
            uStack_39800 = 1;
            uStack_397f8 = 0;
            uStack_39784 = 0;
            uStack_397f0 = 0;
            uStack_397e8 = 0;
            uStack_397e0 = 0;
            uStack_397d8 = 0;
            uStack_397d0 = 0;
            uStack_397c8 = 0;
            uStack_397c0 = 0;
            uStack_397b8 = 0;
            uStack_397b0 = 0;
            uStack_397a8 = 0;
            uStack_397a6 = 0;
            uStack_397a0 = 0;
            uStack_3979e = 0;
            uStack_39798 = 0;
            uStack_39796 = 0;
            uStack_39790 = 0;
            uStack_3978e = 0;
            uStack_39768 = 0;
            uStack_39760 = 1;
            uStack_39758 = 0;
            uStack_396e4 = 0;
            uStack_39750 = 0;
            uStack_39748 = 0;
            uStack_39740 = 0;
            uStack_39738 = 0;
            uStack_39730 = 0;
            uStack_39728 = 0;
            uStack_39720 = 0;
            uStack_39718 = 0;
            uStack_39710 = 0;
            uStack_39708 = 0;
            uStack_39706 = 0;
            uStack_39700 = 0;
            uStack_396fe = 0;
            uStack_396f8 = 0;
            uStack_396f6 = 0;
            uStack_396f0 = 0;
            uStack_396ee = 0;
            uStack_396c8 = 0;
            uStack_396c0 = 1;
            uStack_396b8 = 0;
            uStack_39644 = 0;
            uStack_396b0 = 0;
            uStack_396a8 = 0;
            uStack_396a0 = 0;
            uStack_39698 = 0;
            uStack_39690 = 0;
            uStack_39688 = 0;
            uStack_39680 = 0;
            uStack_39678 = 0;
            uStack_39670 = 0;
            uStack_39668 = 0;
            uStack_39666 = 0;
            uStack_39660 = 0;
            uStack_3965e = 0;
            uStack_39658 = 0;
            uStack_39656 = 0;
            uStack_39650 = 0;
            uStack_3964e = 0;
            uStack_39628 = 0;
            uStack_39620 = 1;
            uStack_39618 = 0;
            uStack_395a4 = 0;
            uStack_39610 = 0;
            uStack_39608 = 0;
            uStack_39600 = 0;
            uStack_395f8 = 0;
            uStack_395f0 = 0;
            uStack_395e8 = 0;
            uStack_395e0 = 0;
            uStack_395d8 = 0;
            uStack_395d0 = 0;
            uStack_395c8 = 0;
            uStack_395c6 = 0;
            uStack_395c0 = 0;
            uStack_395be = 0;
            uStack_395b8 = 0;
            uStack_395b6 = 0;
            uStack_395b0 = 0;
            uStack_395ae = 0;
            uStack_39588 = 0;
            uStack_39580 = 1;
            uStack_39578 = 0;
            uStack_39504 = 0;
            uStack_39570 = 0;
            uStack_39568 = 0;
            uStack_39560 = 0;
            uStack_39558 = 0;
            uStack_39550 = 0;
            uStack_39548 = 0;
            uStack_39540 = 0;
            uStack_39538 = 0;
            uStack_39530 = 0;
            uStack_39528 = 0;
            uStack_39526 = 0;
            uStack_39520 = 0;
            uStack_3951e = 0;
            uStack_39518 = 0;
            uStack_39516 = 0;
            uStack_39510 = 0;
            uStack_3950e = 0;
            uStack_394e8 = 0;
            uStack_394e0 = 1;
            uStack_394d8 = 0;
            uStack_39464 = 0;
            uStack_394d0 = 0;
            uStack_394c8 = 0;
            uStack_394c0 = 0;
            uStack_394b8 = 0;
            uStack_394b0 = 0;
            uStack_394a8 = 0;
            uStack_394a0 = 0;
            uStack_39498 = 0;
            uStack_39490 = 0;
            uStack_39488 = 0;
            uStack_39486 = 0;
            uStack_39480 = 0;
            uStack_3947e = 0;
            uStack_39478 = 0;
            uStack_39476 = 0;
            uStack_39470 = 0;
            uStack_3946e = 0;
            uStack_39448 = 0;
            uStack_39440 = 1;
            uStack_39438 = 0;
            uStack_393c4 = 0;
            uStack_39430 = 0;
            uStack_39428 = 0;
            uStack_39420 = 0;
            uStack_39418 = 0;
            uStack_39410 = 0;
            uStack_39408 = 0;
            uStack_39400 = 0;
            uStack_393f8 = 0;
            uStack_393f0 = 0;
            uStack_393e8 = 0;
            uStack_393e6 = 0;
            uStack_393e0 = 0;
            uStack_393de = 0;
            uStack_393d8 = 0;
            uStack_393d6 = 0;
            uStack_393d0 = 0;
            uStack_393ce = 0;
            uStack_393b8 = 0;
            uStack_393b0 = 0;
            uStack_393a8 = 0;
            uStack_393a0 = 0;
            uStack_39398 = 0x100000000;
            uStack_39380 = auVar103._4_8_;
            uStack_39378 = auVar103._12_4_;
            uStack_39390 = auVar103._0_8_;
            uStack_39388 = auVar103._8_4_;
            uStack_39374 = 1;
            uStack_39354 = 1;
            uStack_39334 = 1;
            uStack_39314 = 1;
            uStack_392f4 = 1;
            uStack_392d4 = 1;
            uStack_392b4 = 1;
            auVar103 = ZEXT2464(ZEXT1624((undefined1  [16])0x0));
            auVar104 = ZEXT1664(auStack_3a718);
            auStack_3a678 = auStack_3a718;
            auStack_3a5d8 = auStack_3a718;
            auStack_3a538 = auStack_3a718;
            auStack_3a498 = auStack_3a718;
            auStack_3a3f8 = auStack_3a718;
            auStack_3a358 = auStack_3a718;
            auStack_3a2b8 = auStack_3a718;
            auStack_3a218 = auStack_3a718;
            auStack_3a178 = auStack_3a718;
            auStack_3a0d8 = auStack_3a718;
            auStack_3a038 = auStack_3a718;
            auStack_39f98 = auStack_3a718;
            auStack_39ef8 = auStack_3a718;
            auStack_39e58 = auStack_3a718;
            auStack_39db8 = auStack_3a718;
            auStack_39d18 = auStack_3a718;
            auStack_39c78 = auStack_3a718;
            auStack_39bd8 = auStack_3a718;
            auStack_39b38 = auStack_3a718;
            auStack_39a98 = auStack_3a718;
            auStack_399f8 = auStack_3a718;
            auStack_39958 = auStack_3a718;
            auStack_398b8 = auStack_3a718;
            auStack_39818 = auStack_3a718;
            auStack_39778 = auStack_3a718;
            auStack_396d8 = auStack_3a718;
            auStack_39638 = auStack_3a718;
            auStack_39598 = auStack_3a718;
            auStack_394f8 = auStack_3a718;
            auStack_39458 = auStack_3a718;
            uStack_39384 = uStack_39378;
            uStack_39370 = uStack_39390;
            uStack_39368 = uStack_39388;
            uStack_39364 = uStack_39378;
            uStack_39360 = uStack_39380;
            uStack_39358 = uStack_39378;
            uStack_39350 = uStack_39390;
            uStack_39348 = uStack_39388;
            uStack_39344 = uStack_39378;
            uStack_39340 = uStack_39380;
            uStack_39338 = uStack_39378;
            uStack_39330 = uStack_39390;
            uStack_39328 = uStack_39388;
            uStack_39324 = uStack_39378;
            uStack_39320 = uStack_39380;
            uStack_39318 = uStack_39378;
            uStack_39310 = uStack_39390;
            uStack_39308 = uStack_39388;
            uStack_39304 = uStack_39378;
            uStack_39300 = uStack_39380;
            uStack_392f8 = uStack_39378;
            uStack_392f0 = uStack_39390;
            uStack_392e8 = uStack_39388;
            uStack_392e4 = uStack_39378;
            uStack_392e0 = uStack_39380;
            uStack_392d8 = uStack_39378;
            uStack_392d0 = uStack_39390;
            uStack_392c8 = uStack_39388;
            uStack_392c4 = uStack_39378;
            uStack_392c0 = uStack_39380;
            uStack_392b8 = uStack_39378;
            memset(auStack_392b0,0,0xd00);
            lVar81 = 0x13b90;
            do {
              auVar97 = auVar104._0_16_;
              *(undefined1 (*) [16])(auStack_4ce46 + lVar81 + 6) = auVar97;
              *(undefined8 *)((longlong)&uStack_4ce30 + lVar81) = 0x100000000;
              *(undefined4 *)((longlong)&uStack_4ce10 + lVar81) = 0;
              *(undefined1 (*) [16])((longlong)&uStack_4ce28 + lVar81) = auVar97;
              *(undefined8 *)(auStack_4ce1c + lVar81 + 2) = 0;
              *(undefined1 (*) [16])((longlong)&uStack_4ce0c + lVar81) = auVar97;
              *(undefined8 *)((longlong)&uStack_4cdfc + lVar81) = 0x100000000;
              *(undefined4 *)((longlong)&uStack_4cddc + lVar81) = 0;
              *(undefined1 (*) [16])((longlong)&uStack_4cdf4 + lVar81) = auVar97;
              *(undefined8 *)(auStack_4cde8 + lVar81 + 2) = 0;
              *(undefined1 (*) [16])((longlong)&uStack_4cdd8 + lVar81) = auVar97;
              *(undefined8 *)((longlong)&uStack_4cdc8 + lVar81) = 0x100000000;
              *(undefined4 *)(&uStack_4cda8 + lVar81) = 0;
              *(undefined1 (*) [16])((longlong)&uStack_4cdc0 + lVar81) = auVar97;
              *(undefined8 *)(auStack_4cdb4 + lVar81 + 2) = 0;
              *(undefined1 (*) [16])(auStack_4cda6 + lVar81 + 2) = auVar97;
              *(undefined4 *)((longlong)&uStack_4cd94 + lVar81) = 0;
              *(undefined4 *)(auStack_4cd8c + lVar81 + -4) = 1;
              *(undefined4 *)((longlong)&uStack_4cd78 + lVar81 + 4) = 0;
              *(undefined1 (*) [16])(auStack_4cd8c + lVar81) = auVar97;
              *(undefined8 *)(auStack_4cd80 + lVar81 + 2) = 0;
              lVar81 = lVar81 + 0xd0;
            } while (lVar81 != 0x14890);
            memset(&uStack_385a8,0,0x678);
            uStack_385b0 = 0xffffffffffffffff;
            uStack_385a8 = 0xffffffff;
            uStack_385a3 = 0;
            auStack_38590 = auVar104._2_14_;
            auStack_385a0 = auVar104._0_14_;
            uStack_38592 = auVar104._14_2_;
            uStack_38574 = 0xffffffff;
            uStack_3857c = 0xffffffffffffffff;
            uStack_3856f = 0;
            uStack_38540 = 0xffffffff;
            uStack_38548 = 0xffffffffffffffff;
            uStack_3853b = 0;
            uStack_3850c = 0xffffffff;
            uStack_38514 = 0xffffffffffffffff;
            uStack_38507 = 0;
            uStack_384d8 = 0xffffffff;
            uStack_384e0 = 0xffffffffffffffff;
            uStack_384d3 = 0;
            uStack_384a4 = 0xffffffff;
            uStack_384ac = 0xffffffffffffffff;
            uStack_3849f = 0;
            uStack_38470 = 0xffffffff;
            uStack_38478 = 0xffffffffffffffff;
            uStack_3846b = 0;
            uStack_3843c = 0xffffffff;
            uStack_38444 = 0xffffffffffffffff;
            uStack_38437 = 0;
            uStack_38408 = 0xffffffff;
            uStack_38410 = 0xffffffffffffffff;
            uStack_38403 = 0;
            uStack_383d4 = 0xffffffff;
            uStack_383dc = 0xffffffffffffffff;
            uStack_383cf = 0;
            uStack_383a0 = 0xffffffff;
            uStack_383a8 = 0xffffffffffffffff;
            uStack_3839b = 0;
            uStack_3836c = 0xffffffff;
            uStack_38374 = 0xffffffffffffffff;
            uStack_38367 = 0;
            uStack_38338 = 0xffffffff;
            uStack_38340 = 0xffffffffffffffff;
            uStack_38333 = 0;
            uStack_38304 = 0xffffffff;
            uStack_3830c = 0xffffffffffffffff;
            uStack_382ff = 0;
            uStack_382d0 = 0xffffffff;
            uStack_382d8 = 0xffffffffffffffff;
            uStack_382cb = 0;
            uStack_3829c = 0xffffffff;
            uStack_382a4 = 0xffffffffffffffff;
            uStack_38297 = 0;
            uStack_38268 = 0xffffffff;
            uStack_38270 = 0xffffffffffffffff;
            uStack_38263 = 0;
            uStack_38234 = 0xffffffff;
            uStack_3823c = 0xffffffffffffffff;
            uStack_3822f = 0;
            uStack_38200 = 0xffffffff;
            uStack_38208 = 0xffffffffffffffff;
            uStack_381fc = 0;
            uStack_381d8 = 0;
            uStack_381cc = 0xffffffff;
            uStack_381d4 = 0xffffffffffffffff;
            uStack_381c8 = 0;
            uStack_381a4 = 0;
            uStack_38198 = 0xffffffff;
            uStack_381a0 = 0xffffffffffffffff;
            uStack_38194 = 0;
            uStack_38170 = 0;
            uStack_38164 = 0xffffffff;
            uStack_3816c = 0xffffffffffffffff;
            uStack_38160 = 0;
            uStack_3813c = 0;
            uStack_38130 = 0xffffffff;
            uStack_38138 = 0xffffffffffffffff;
            uStack_3812c = 0;
            uStack_38108 = 0;
            uStack_380fc = 0xffffffff;
            uStack_38104 = 0xffffffffffffffff;
            uStack_380f8 = 0;
            uStack_380d4 = 0;
            uStack_380c8 = 0xffffffff;
            uStack_380d0 = 0xffffffffffffffff;
            uStack_380c4 = 0;
            uStack_380a0 = 0;
            uStack_38094 = 0xffffffff;
            uStack_3809c = 0xffffffffffffffff;
            uStack_38090 = 0;
            uStack_3806c = 0;
            uStack_38060 = 0xffffffff;
            uStack_38068 = 0xffffffffffffffff;
            uStack_3805c = 0;
            uStack_38038 = 0;
            uStack_3802c = 0xffffffff;
            uStack_38034 = 0xffffffffffffffff;
            uStack_38028 = 0;
            uStack_38004 = 0;
            uStack_37ff8 = 0xffffffff;
            uStack_38000 = 0xffffffffffffffff;
            uStack_37ff4 = 0;
            uStack_37fd0 = 0;
            uStack_37fc4 = 0xffffffff;
            uStack_37fcc = 0xffffffffffffffff;
            uStack_37fc0 = 0;
            uStack_37f9c = 0;
            uStack_37f90 = 0xffffffff;
            uStack_37f98 = 0xffffffffffffffff;
            uStack_37f8c = 0;
            uStack_37f68 = 0;
            uStack_37f5c = 0xffffffff;
            uStack_37f64 = 0xffffffffffffffff;
            uStack_37f58 = 0;
            uStack_37f34 = 0;
            auStack_37f30 = vpcmpeqd_avx2(auVar103._0_32_,auVar103._0_32_);
            auVar103 = ZEXT1664(auVar104._0_16_);
            auStack_3856c = auStack_385a0;
            uStack_3855e = uStack_38592;
            auStack_3855c = auStack_38590;
            auStack_38538 = auStack_385a0;
            uStack_3852a = uStack_38592;
            auStack_38528 = auStack_38590;
            auStack_38504 = auStack_385a0;
            uStack_384f6 = uStack_38592;
            auStack_384f4 = auStack_38590;
            auStack_384d0 = auStack_385a0;
            uStack_384c2 = uStack_38592;
            auStack_384c0 = auStack_38590;
            auStack_3849c = auStack_385a0;
            uStack_3848e = uStack_38592;
            auStack_3848c = auStack_38590;
            auStack_38468 = auStack_385a0;
            uStack_3845a = uStack_38592;
            auStack_38458 = auStack_38590;
            auStack_38434 = auStack_385a0;
            uStack_38426 = uStack_38592;
            auStack_38424 = auStack_38590;
            auStack_38400 = auStack_385a0;
            uStack_383f2 = uStack_38592;
            auStack_383f0 = auStack_38590;
            auStack_383cc = auStack_385a0;
            uStack_383be = uStack_38592;
            auStack_383bc = auStack_38590;
            auStack_38398 = auStack_385a0;
            uStack_3838a = uStack_38592;
            auStack_38388 = auStack_38590;
            auStack_38364 = auStack_385a0;
            uStack_38356 = uStack_38592;
            auStack_38354 = auStack_38590;
            auStack_38330 = auStack_385a0;
            uStack_38322 = uStack_38592;
            auStack_38320 = auStack_38590;
            auStack_382fc = auStack_385a0;
            uStack_382ee = uStack_38592;
            auStack_382ec = auStack_38590;
            auStack_382c8 = auStack_385a0;
            uStack_382ba = uStack_38592;
            auStack_382b8 = auStack_38590;
            auStack_38294 = auStack_385a0;
            uStack_38286 = uStack_38592;
            auStack_38284 = auStack_38590;
            auStack_38260 = auStack_385a0;
            uStack_38252 = uStack_38592;
            auStack_38250 = auStack_38590;
            auStack_3822c = auStack_385a0;
            uStack_3821e = uStack_38592;
            auStack_3821c = auStack_38590;
            auStack_381f8 = auStack_385a0;
            uStack_381ea = uStack_38592;
            auStack_381e8 = auStack_38590;
            auStack_381c4 = auStack_385a0;
            uStack_381b6 = uStack_38592;
            auStack_381b4 = auStack_38590;
            auStack_38190 = auStack_385a0;
            uStack_38182 = uStack_38592;
            auStack_38180 = auStack_38590;
            auStack_3815c = auStack_385a0;
            uStack_3814e = uStack_38592;
            auStack_3814c = auStack_38590;
            auStack_38128 = auStack_385a0;
            uStack_3811a = uStack_38592;
            auStack_38118 = auStack_38590;
            auStack_380f4 = auStack_385a0;
            uStack_380e6 = uStack_38592;
            auStack_380e4 = auStack_38590;
            auStack_380c0 = auStack_385a0;
            uStack_380b2 = uStack_38592;
            auStack_380b0 = auStack_38590;
            auStack_3808c = auStack_385a0;
            uStack_3807e = uStack_38592;
            auStack_3807c = auStack_38590;
            auStack_38058 = auStack_385a0;
            uStack_3804a = uStack_38592;
            auStack_38048 = auStack_38590;
            auStack_38024 = auStack_385a0;
            uStack_38016 = uStack_38592;
            auStack_38014 = auStack_38590;
            auStack_37ff0 = auStack_385a0;
            uStack_37fe2 = uStack_38592;
            auStack_37fe0 = auStack_38590;
            auStack_37fbc = auStack_385a0;
            uStack_37fae = uStack_38592;
            auStack_37fac = auStack_38590;
            auStack_37f88 = auStack_385a0;
            uStack_37f7a = uStack_38592;
            auStack_37f78 = auStack_38590;
            auStack_37f54 = auStack_385a0;
            uStack_37f46 = uStack_38592;
            auStack_37f44 = auStack_38590;
            auStack_37f10 = auStack_37f30;
            auStack_37ef0 = auStack_37f30;
            auStack_37ed0 = auStack_37f30;
            auStack_37eb0 = auStack_37f30;
            auStack_37e90 = auStack_37f30;
            auStack_37e70 = auStack_37f30;
            auStack_37e50 = auStack_37f30;
            auStack_37e30 = auStack_37f30;
            auStack_37e10 = auStack_37f30;
            auStack_37df0 = auStack_37f30;
            auStack_37dd0 = auStack_37f30;
            memset(auStack_37db0,0,0x1021);
            uStack_36d8c = uStack_65700;
            uStack_36d84 = uStack_656f8;
            uStack_36d7c = uStack_656f0;
            uStack_36d74 = uStack_656e8;
            uStack_36d6c = uStack_65700;
            uStack_36d64 = uStack_656f8;
            uStack_36d5c = uStack_656f0;
            uStack_36d54 = uStack_656e8;
            uStack_36d4c = uStack_65700;
            uStack_36d44 = uStack_656f8;
            uStack_36d3c = uStack_656f0;
            uStack_36d34 = uStack_656e8;
            uStack_36d2c = uStack_65700;
            uStack_36d24 = uStack_656f8;
            uStack_36d1c = uStack_656f0;
            uStack_36d14 = uStack_656e8;
            auVar103 = ZEXT1664(auVar103._0_16_);
            memset(auStack_36d08,0,0x1494);
            uStack_35874 = 0xffffffff;
            auVar92._0_12_ = ZEXT812(0);
            auVar92._12_4_ = 0;
            auStack_35870 = ZEXT1632(auVar92);
            auStack_35830 = ZEXT1632(auVar92);
            auStack_357d0 = ZEXT1628(auVar92);
            uStack_357b4 = 0;
            auStack_357b0 = ZEXT828(auVar92._4_8_);
            auVar103 = ZEXT1664(auVar103._0_16_);
            auStack_35850 = auStack_35870;
            auStack_35810 = auStack_35830;
            auStack_357f0 = auStack_35830;
            memcpy(&uStack_64ae0,auStack_4ce46 + 6,0x176b0);
            auVar97 = auVar103._0_16_;
            if (0xf < *(ulonglong *)(lVar61 + 0x101ba460)) {
              pvVar73 = *(void **)*pauStack_66140;
              pvVar68 = pvVar73;
              if ((0xfff < *(ulonglong *)(lVar61 + 0x101ba460) + 1) &&
                 (pvVar68 = *(void **)((longlong)pvVar73 + -8),
                 0x1f < (ulonglong)((longlong)pvVar73 + (-8 - (longlong)pvVar68))))
              goto LAB_180198638;
              free(pvVar68);
              auVar97 = auVar103._0_16_;
            }
            *pauStack_66140 = auVar97;
            *(undefined8 *)pauStack_66140[1] = 0;
            *(undefined8 *)(lVar61 + 0x101ba460) = 0xf;
            *(undefined1 (*) [32])(*pauStack_65f78 + 0x10) = ZEXT1232(ZEXT812(0));
            *pauStack_65f78 = ZEXT1232(ZEXT812(0));
            if (0xf < *(ulonglong *)(lVar61 + 0x101ba4b0)) {
              pvVar73 = *(void **)*pauStack_66148;
              pvVar68 = pvVar73;
              if ((0xfff < *(ulonglong *)(lVar61 + 0x101ba4b0) + 1) &&
                 (pvVar68 = *(void **)((longlong)pvVar73 + -8),
                 0x1f < (ulonglong)((longlong)pvVar73 + (-8 - (longlong)pvVar68)))) {
LAB_180198638:
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
              auVar103 = ZEXT1664(auVar97);
              free(pvVar68);
              auVar97 = auVar103._0_16_;
            }
            *pauStack_66148 = auVar97;
            *(undefined8 *)pauStack_66148[1] = 0;
            *(undefined8 *)(lVar61 + 0x101ba4b0) = 0xf;
            *(undefined1 (*) [32])(*pauStack_65f80 + 0x18) = ZEXT1232(ZEXT812(0));
            *pauStack_65f80 = ZEXT1232(ZEXT812(0));
            uStack_4ce40._0_1_ = '\0';
            uStack_4ce40._1_1_ = '\0';
            uStack_4ce3e = 0;
            uStack_4ce3c = 0;
            uStack_4ce38 = 0;
            uStack_4ce34 = 0;
            uStack_4ce30 = 0;
            uStack_4ce2e = 0;
            uStack_4ce2c = 0;
            uStack_4ce2a = 0;
            uStack_4cdba = 0;
            uStack_4cd08 = 0;
            uStack_4cd06 = 0;
            uStack_4cd58 = 0;
            uStack_4cd56 = 0;
            uStack_4cd54 = 0;
            uStack_4cd52 = 0;
            uStack_4cd6a = 0;
            uStack_4cd69 = 0;
            uStack_4cd68 = 0;
            uStack_4cdb8 = 0;
            uStack_4cda8 = 0;
            auStack_4cda6 = (undefined1  [6])0x0;
            uStack_4cdf4 = 0;
            uStack_4ce0a = 0;
            uStack_4ce08 = 0;
            uStack_4ce28 = 0xf;
            uStack_4ce24 = 0;
            uStack_4ce20 = auVar97._0_4_;
            auStack_4ce1c = auVar97._4_4_;
            uStack_4ce18 = auVar97._8_2_;
            uStack_4ce16 = auVar97._10_2_;
            uStack_4ce14 = auVar97._12_2_;
            uStack_4ce12 = 0;
            uStack_4ce10 = 0;
            uStack_4ce0c = 0;
            uStack_4cdfc = 0xffffffff;
            uStack_4ce04 = 0xffff;
            uStack_4ce02 = 0xff;
            uStack_4ce01 = 0xff;
            uStack_4ce00 = 0xffffffff;
            uStack_4cdf7 = 0;
            uStack_4cdec = auVar97._4_2_;
            uStack_4cdea = auVar97._6_2_;
            auStack_4cde8 = auVar97._8_4_;
            uStack_4cde4 = auVar97._12_4_;
            uStack_4cde0 = 0;
            uStack_4cddc = 0;
            uStack_4cdda = 0;
            uStack_4cdd8 = 0xf;
            uStack_4cdd4 = 0;
            uStack_4cdc2 = 0;
            uStack_4cdc0 = 0;
            uStack_4cdbc = 0;
            uStack_4cdac = 0xffffffff;
            auStack_4cdb4 = (undefined1  [4])0xffffffff;
            uStack_4cdb0 = 0xffff;
            uStack_4cdae = 0xffff;
            uStack_4cda7 = 0;
            uStack_4cd92 = auVar97._14_2_;
            uStack_4cd90 = 0;
            auStack_4cd8c[0] = 0;
            auStack_4cd8c[1] = 0;
            auStack_4cd8c[2] = 0;
            auStack_4cd8c[3] = 0;
            uStack_4cd88 = 0xf;
            uStack_4cd81 = 0;
            auStack_4cd80 = auVar97._0_7_;
            uStack_4cd79 = auVar97[7];
            uStack_4cd78._0_6_ = auVar97._8_6_;
            uStack_4cd78._6_1_ = 0;
            uStack_4cd78._7_1_ = 0;
            uStack_4cd70 = 0;
            uStack_4cd5c = 0xffff;
            uStack_4cd5a = 0xffff;
            uStack_4cd64 = 0xffffffff;
            uStack_4cd60 = 0xffffffff;
            uStack_4cd57 = 0;
            uStack_4cd50 = auVar97._0_2_;
            uStack_4cd4e = auVar97._2_6_;
            uStack_4cd48 = auVar97._8_7_;
            uStack_4cd41 = auVar97[0xf];
            uStack_4cd40 = 0;
            uStack_4cd38 = 0xf;
            uStack_4cd31 = 0;
            uStack_4cd2e = auVar97._2_5_;
            uStack_4cd29 = auVar97._7_7_;
            uStack_4cd22 = 0;
            uStack_4cd20 = 0;
            uStack_4cd1e = 0;
            uStack_4cd1c = 0;
            uStack_4cd0c = 0xffffffff;
            uStack_4cd14 = 0xffffffffffffffff;
            uStack_4cd07 = 0;
            uStack_4cdf8 = uStack_4cd58;
            uStack_4cdf6 = uStack_4cd56;
            uStack_4cdf0 = uStack_4ce20;
            uStack_4cdd0 = uStack_4ce20;
            uStack_4cdcc = (uint)auStack_4ce1c;
            uStack_4cdc8 = auStack_4cde8;
            uStack_4cdc4 = uStack_4ce14;
            uStack_4cdb6 = uStack_4cd56;
            uStack_4cda0 = uStack_4ce20;
            uStack_4cd9c = (uint)auStack_4ce1c;
            uStack_4cd98 = auStack_4cde8;
            uStack_4cd94 = uStack_4ce14;
            uStack_4cd30 = uStack_4cd50;
            uStack_4cd1a = uStack_4cdba;
            iStack_4cd18 = uStack_4ce38;
            FUN_18020ded0(lStack_65f88);
            FUN_1801b1bf0(auStack_4ce46 + 6);
            auVar93._0_12_ = ZEXT812(0);
            auVar93._12_4_ = 0;
            pauStack_65f90[3] = ZEXT1632(auVar93);
            pauStack_65f90[2] = ZEXT1632(auVar93);
            pauStack_65f90[1] = ZEXT1632(auVar93);
            *pauStack_65f90 = ZEXT1632(auVar93);
            if (*(longlong *)(lVar61 + 0x101cb158) != *(longlong *)(lVar61 + 0x101cb160)) {
              *(longlong *)(lVar61 + 0x101cb160) = *(longlong *)(lVar61 + 0x101cb158);
            }
            memset(pvStack_65f98,0,0x980);
            memset(pvStack_65fa0,0,0x10098);
            *pauStack_65fa8 = ZEXT1232(ZEXT812(0));
            *pauStack_65fb0 = ZEXT1232(ZEXT812(0));
            FUN_1802b04a0(lStack_65fb8);
            *(undefined1 *)(lVar61 + 0x443a98) = 0;
            *(undefined1 *)(lVar61 + 0x4555c8) = 0;
            *(undefined1 *)(lVar61 + 0x455c78) = 0;
            *(undefined1 *)(lVar61 + 0x4677a8) = 0;
            *(undefined1 *)(lVar61 + 0x467e58) = 0;
            *(undefined1 *)(lVar61 + 0x479988) = 0;
            *(undefined1 *)(lVar61 + 0x47a038) = 0;
            *(undefined1 *)(lVar61 + 0x48bb68) = 0;
            *(undefined1 *)(lVar61 + 0x48c218) = 0;
            *(undefined1 *)(lVar61 + 0x49dd48) = 0;
            *(undefined1 *)(lVar61 + 0x49e3f8) = 0;
            *(undefined1 *)(lVar61 + 0x4aff28) = 0;
            *(undefined1 *)(lVar61 + 0x4b05d8) = 0;
            *(undefined1 *)(lVar61 + 0x4c2108) = 0;
            *(undefined1 *)(lVar61 + 0x4c27b8) = 0;
            *(undefined1 *)(lVar61 + 0x4d42e8) = 0;
            *(undefined1 *)(lVar61 + 0x4d4998) = 0;
            *(undefined1 *)(lVar61 + 0x4e64c8) = 0;
            *(undefined1 *)(lVar61 + 0x4e6b78) = 0;
            *(undefined1 *)(lVar61 + 0x4f86a8) = 0;
            *(undefined1 *)(lVar61 + 0x4f8d58) = 0;
            *(undefined1 *)(lVar61 + 0x50a888) = 0;
            *(undefined1 *)(lVar61 + 0x50af38) = 0;
            *(undefined1 *)(lVar61 + 0x51ca68) = 0;
            *(undefined1 *)(lVar61 + 0x51d118) = 0;
            *(undefined1 *)(lVar61 + 0x52ec48) = 0;
            *(undefined1 *)(lVar61 + 0x52f2f8) = 0;
            *(undefined1 *)(lVar61 + 0x540e28) = 0;
            *(undefined1 *)(lVar61 + 0x5414d8) = 0;
            *(undefined1 *)(lVar61 + 0x553008) = 0;
            *(undefined1 *)(lVar61 + 0x5536b8) = 0;
            *(undefined1 *)(lVar61 + 0x5651e8) = 0;
            *(undefined1 *)(lVar61 + 0x565898) = 0;
            *(undefined1 *)(lVar61 + 0x5773c8) = 0;
            *(undefined1 *)(lVar61 + 0x577a78) = 0;
            *(undefined1 *)(lVar61 + 0x5895a8) = 0;
            *(undefined1 *)(lVar61 + 0x589c58) = 0;
            *(undefined1 *)(lVar61 + 0x59b788) = 0;
            *(undefined1 *)(lVar61 + 0x59be38) = 0;
            *(undefined1 *)(lVar61 + 0x5ad968) = 0;
            *(undefined1 *)(lVar61 + 0x5ae018) = 0;
            *(undefined1 *)(lVar61 + 0x5bfb48) = 0;
            *(undefined1 *)(lVar61 + 0x5c01f8) = 0;
            *(undefined1 *)(lVar61 + 0x5d1d28) = 0;
            *(undefined1 *)(lVar61 + 0x5d23d8) = 0;
            *(undefined1 *)(lVar61 + 0x5e3f08) = 0;
            *(undefined1 *)(lVar61 + 0x5e45b8) = 0;
            *(undefined1 *)(lVar61 + 0x5f60e8) = 0;
            *(undefined1 *)(lVar61 + 0x5f6798) = 0;
            *(undefined1 *)(lVar61 + 0x6082c8) = 0;
            *(undefined1 *)(lVar61 + 0x608978) = 0;
            *(undefined1 *)(lVar61 + 0x61a4a8) = 0;
            *(undefined1 *)(lVar61 + 0x61ab58) = 0;
            *(undefined1 *)(lVar61 + 0x62c688) = 0;
            *(undefined1 *)(lVar61 + 0x62cd38) = 0;
            *(undefined1 *)(lVar61 + 0x63e868) = 0;
            *(undefined1 *)(lVar61 + 0x63ef18) = 0;
            *(undefined1 *)(lVar61 + 0x650a48) = 0;
            *(undefined1 *)(lVar61 + 0x6510f8) = 0;
            *(undefined1 *)(lVar61 + 0x662c28) = 0;
            *(undefined1 *)(lVar61 + 0x6632d8) = 0;
            *(undefined1 *)(lVar61 + 0x674e08) = 0;
            *(undefined1 *)(lVar61 + 0x6754b8) = 0;
            *(undefined1 *)(lVar61 + 0x686fe8) = 0;
            *(undefined1 *)(lVar61 + 0x687698) = 0;
            *(undefined1 *)(lVar61 + 0x6991c8) = 0;
            *(undefined1 *)(lVar61 + 0x1002722a) = 0;
            *(undefined1 *)(lVar61 + 0x10027228) = 0;
            auVar94._0_12_ = ZEXT812(0);
            auVar94._12_4_ = 0;
            auStack_65740 = ZEXT1632(auVar94);
            auStack_657c0 = ZEXT1632(auVar94);
            auStack_658c0 = ZEXT1632(auVar94);
            auStack_65900 = ZEXT1632(auVar94);
            auStack_658e0 = auStack_65900;
            auStack_658a0 = auStack_658c0;
            auStack_65880 = auStack_658c0;
            auStack_65860 = auStack_658c0;
            auStack_65840 = auStack_658c0;
            auStack_65820 = auStack_658c0;
            auStack_65800 = auStack_658c0;
            auStack_657e0 = auStack_658c0;
            auStack_657a0 = auStack_657c0;
            auStack_65780 = auStack_657c0;
            auStack_65760 = auStack_657c0;
            auStack_65720 = auStack_65740;
            uVar80 = _Query_perf_frequency();
            uVar59 = _Query_perf_counter();
            if (uVar80 == 10000000) {
              lVar81 = uVar59 * 100;
            }
            else if (uVar80 == 24000000) {
              lVar81 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                       ((longlong)uVar59 / 24000000) * 1000000000;
            }
            else {
              if ((uVar59 | uVar80) >> 0x20 == 0) {
                uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
                uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
              }
              else {
                uVar63 = (longlong)uVar59 / (longlong)uVar80;
                uVar59 = (longlong)uVar59 % (longlong)uVar80;
              }
              uVar59 = uVar59 * 1000000000;
              if ((uVar80 | uVar59) >> 0x20 == 0) {
                uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
              }
              else {
                uVar59 = (longlong)uVar59 / (longlong)uVar80;
              }
              lVar81 = uVar63 * 1000000000 + uVar59;
            }
            lStack_66220 = lVar81;
            memcpy(auStack_4ce46 + 6,auStack_65068,0x1e4);
            sVar84 = strlen((char *)((longlong)&uStack_4cdf0 + 2));
            if ((ulonglong)auStack_661e0._24_8_ < sVar84) {
              FUN_1800a78c0(auStack_661e0,sVar84);
            }
            else {
              _Dst = auStack_661e0;
              if (0xf < (ulonglong)auStack_661e0._24_8_) {
                _Dst = (undefined1 *)auStack_661e0._0_8_;
              }
              auStack_661e0._16_8_ = sVar84;
              memmove(_Dst,(char *)((longlong)&uStack_4cdf0 + 2),sVar84);
              _Dst[sVar84] = 0;
            }
            memcpy(&uStack_2eea0,auStack_4ce46 + 6,0x1e4);
            puStack_65da0 = (undefined8 *)0x0;
            puVar62 = (undefined8 *)FUN_1804d5294(0x1f8);
            *puVar62 = std::
                       _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_7>,void>
                       ::vftable;
            puVar62[1] = lVar61;
            memcpy(puVar62 + 2,&uStack_2eea0,0x1e4);
            puStack_65da0 = puVar62;
            FUN_180160940(lVar61);
            lStack_66218 = lVar81 + -1000000000;
            _Mtx_unlock(lStack_66250);
            if ((iVar49 != 0) && (iVar49 != 3)) break;
            goto switchD_180190be1_caseD_0;
          case 4:
            uStack_4ce40._0_1_ = auVar103[0];
            uStack_4ce40._1_1_ = auVar103[1];
            uStack_4ce3e = auVar103._2_2_;
            uStack_4ce3c = auVar103._4_4_;
            uStack_4ce38 = auVar103._8_4_;
            uStack_4ce34 = auVar103._12_4_;
            if (cStack_65b8f == '\x01') {
              uStack_4ce40._0_1_ = (char)uStack_65cb6;
              uStack_4ce40._1_1_ = (char)((ulonglong)uStack_65cb6 >> 8);
              uStack_4ce3e = (undefined2)((ulonglong)uStack_65cb6 >> 0x10);
              uStack_4ce3c = (uint)((ulonglong)uStack_65cb6 >> 0x20);
              uStack_4ce38 = (int)uStack_65cae;
              uStack_4ce34 = (undefined4)(CONCAT26(uStack_65ca8,uStack_65cae) >> 0x20);
            }
            uVar28 = uStack_4ce38;
            uVar109 = CONCAT22(uStack_4ce3e,CONCAT11(uStack_4ce40._1_1_,(char)uStack_4ce40));
            uStack_2eea0._0_1_ = (char)uStack_4ce40;
            uStack_2eea0._1_1_ = uStack_4ce40._1_1_;
            uStack_2eea0._2_2_ = uStack_4ce3e;
            uStack_2eea0._4_2_ = (undefined2)uStack_4ce3c;
            uStack_2eea0._6_2_ = (undefined2)(uStack_4ce3c >> 0x10);
            uStack_2ee98 = (undefined1)uStack_4ce38;
            uStack_2ee97 = (undefined1)((uint)uStack_4ce38 >> 8);
            sStack_2ee96 = (short)((uint)uStack_4ce38 >> 0x10);
            uStack_2ee94 = (undefined2)uStack_4ce34;
            uStack_2ee92 = (undefined2)((uint)uStack_4ce34 >> 0x10);
            auVar97 = vpinsrb_avx(ZEXT416(DAT_1804f8380),(uint)bStack_651f7,3);
            uStack_4ce40._0_1_ = auVar97[0];
            uStack_4ce40._1_1_ = auVar97[1];
            uStack_4ce3e = auVar97._2_2_;
            uStack_4ce38 = uStack_4ce3c;
            uStack_4ce34 = uVar28;
            uStack_4ce2c = (undefined2)uStack_651e6;
            uStack_4ce2a = (undefined2)((ulonglong)uStack_651e6 >> 0x10);
            uStack_4ce28 = (undefined4)((ulonglong)uStack_651e6 >> 0x20);
            uStack_4ce24 = (undefined4)uStack_651de;
            uStack_4ce20 = (undefined4)(CONCAT17(bStack_651d7,uStack_651de) >> 0x20);
            auStack_4ce1c = SUB84(uStack_651d6,0);
            uStack_4ce18 = (undefined2)((ulonglong)uStack_651d6 >> 0x20);
            uStack_4ce16 = (ushort)((ulonglong)uStack_651d6 >> 0x30);
            uStack_4ce14 = (undefined2)uStack_651ce;
            uStack_4ce12 = (undefined2)((ulonglong)uStack_651ce >> 0x10);
            uStack_4ce10 = (undefined4)((ulonglong)uStack_651ce >> 0x20);
            auStack_4cd8c[0] = uStack_65146;
            auVar17._1_14_ = auStack_65165;
            auVar17[0] = uStack_65166;
            auVar16._15_17_ = auStack_65157;
            auVar16._0_15_ = auVar17;
            uStack_4cdac = auVar17._0_4_;
            uStack_4cda8 = auStack_65165[3];
            uStack_4cda7 = auStack_65165[4];
            auStack_4cda6 = auStack_65165._5_6_;
            uStack_4cda0 = auVar16._12_4_;
            uStack_4cd9c = auStack_65157._1_4_;
            uStack_4cd98 = auStack_65157._5_4_;
            uStack_4cd94 = auStack_65157._9_2_;
            uStack_4cd92 = auStack_65157._11_2_;
            uStack_4cd90 = auStack_65157._13_4_;
            uStack_4cdcc = (uint)uStack_65186;
            uStack_4cdc8 = SUB84((ulonglong)uStack_65186 >> 0x20,0);
            uStack_4cdc4 = (undefined2)uStack_6517e;
            uStack_4cdc2 = (undefined2)((uint7)uStack_6517e >> 0x10);
            uStack_4cdc0 = (undefined4)(CONCAT17(bStack_65177,uStack_6517e) >> 0x20);
            uStack_4cdbc = (undefined2)uStack_65176;
            uStack_4cdba = (undefined2)((ulonglong)uStack_65176 >> 0x10);
            uStack_4cdb8 = (undefined2)((ulonglong)uStack_65176 >> 0x20);
            uStack_4cdb6 = (ushort)((ulonglong)uStack_65176 >> 0x30);
            auStack_4cdb4 = SUB84(uStack_6516e,0);
            uStack_4cdb0 = (undefined2)((ulonglong)uStack_6516e >> 0x20);
            uStack_4cdae = (undefined2)((ulonglong)uStack_6516e >> 0x30);
            uStack_4cdec = (undefined2)uStack_651a6;
            uStack_4cdea = (undefined2)((ulonglong)uStack_651a6 >> 0x10);
            auStack_4cde8 = SUB84((ulonglong)uStack_651a6 >> 0x20,0);
            uStack_4cde4 = (undefined4)uStack_6519e;
            uStack_4cde0 = (undefined4)(CONCAT17(bStack_65197,uStack_6519e) >> 0x20);
            uStack_4cddc = (undefined2)uStack_65196;
            uStack_4cdda = (undefined2)((ulonglong)uStack_65196 >> 0x10);
            uStack_4cdd8 = (undefined4)((ulonglong)uStack_65196 >> 0x20);
            uStack_4cdd4 = (undefined4)uStack_6518e;
            uStack_4cdd0 = (undefined4)((ulonglong)uStack_6518e >> 0x20);
            uStack_4ce0c = (undefined2)uStack_651c6;
            uStack_4ce0a = (undefined2)((ulonglong)uStack_651c6 >> 0x10);
            uStack_4ce08 = (undefined4)((ulonglong)uStack_651c6 >> 0x20);
            uStack_4ce04 = (undefined2)uStack_651be;
            uStack_4ce02 = (undefined1)((uint7)uStack_651be >> 0x10);
            uStack_4ce01 = (undefined1)((uint7)uStack_651be >> 0x18);
            uStack_4ce00 = (undefined4)(CONCAT17(bStack_651b7,uStack_651be) >> 0x20);
            uStack_4cdfc = (uint)uStack_651b6;
            uStack_4cdf8 = (undefined1)((ulonglong)uStack_651b6 >> 0x20);
            uStack_4cdf7 = (undefined1)((ulonglong)uStack_651b6 >> 0x28);
            uStack_4cdf6 = (ushort)((ulonglong)uStack_651b6 >> 0x30);
            uStack_4cdf4 = (undefined4)uStack_651ae;
            uStack_4cdf0 = (undefined4)((ulonglong)uStack_651ae >> 0x20);
            auStack_4cd8c[1] = (undefined1)((ushort)uStack_65144 >> 8);
            auStack_4cd8c[2] = (undefined1)uStack_65144;
            uStack_4cd69 = uStack_65122;
            auStack_4cd8c[3] = (undefined1)uStack_65142;
            uStack_4cd88 = (undefined7)((ulonglong)uStack_65142 >> 8);
            uStack_4cd81 = (undefined1)uStack_6513a;
            auStack_4cd80 = SUB87((ulonglong)uStack_6513a >> 8,0);
            uStack_4cd79 = uStack_65132;
            uStack_4cd78._0_6_ = (undefined6)uStack_65131;
            uStack_4cd78._6_1_ = (undefined1)((uint7)uStack_65131 >> 0x30);
            uStack_4cd78._7_1_ = (undefined1)uStack_6512a;
            uStack_4cd70 = (undefined6)(uStack_6512a >> 8);
            uStack_4cd6a = (undefined1)(uStack_6512a >> 0x38);
            uStack_4cd57 = auStack_65110[6];
            uStack_4cd56 = auStack_65110._5_2_ & 0xff | auStack_65110._3_2_ & 0xff00;
            uStack_4cd54 = auStack_65110._3_2_ & 0xff | auStack_65110._1_2_ & 0xff00;
            uStack_4cd52 = auStack_65110._1_2_ & 0xff |
                           (ushort)((ulonglong)(auStack_65110._0_8_ << 0x38) >> 0x30);
            uStack_4cd68 = (undefined4)uStack_65121;
            uStack_4cd64 = (undefined4)((ulonglong)uStack_65121 >> 0x20);
            uStack_4cd60 = (undefined4)uStack_65119;
            uStack_4cd5c = (undefined2)((ulonglong)uStack_65119 >> 0x20);
            uStack_4cd5a = (undefined2)((ulonglong)uStack_65119 >> 0x30);
            uStack_4cd58 = auStack_65110[7];
            uStack_4cd50 = auStack_65110._8_2_;
            uStack_4cd4e = auStack_65110._10_6_;
            uStack_4cd48 = auStack_65110._16_7_;
            uStack_4cd41 = auStack_65110[0x17];
            uStack_4cd40 = auStack_65110._24_8_;
            uStack_4cd38 = auStack_650f0._0_7_;
            uStack_4cd31 = auStack_650f0[7];
            in_stack_fffffffffff99d28 =
                 (uint *)CONCAT44((int)((ulonglong)in_stack_fffffffffff99d28 >> 0x20),0x10);
            uStack_4ce3c = uVar109;
            uStack_4ce30 = uStack_2ee94;
            uStack_4ce2e = uStack_2ee92;
            FUN_1804d0a80((longlong)(int)uStack_6627c,auStack_4ce46 + 6,0x110,0,auStack_66240,
                          in_stack_fffffffffff99d28);
            *(undefined1 *)(lStack_66288 + 0x1002722a) = 0;
            *(undefined1 *)(lStack_66288 + 0x10027228) = 0;
            if (*(short *)(lStack_66288 + 0x443b40) == 0x75) {
              *(undefined2 *)(lStack_66288 + 0x443b40) = 0;
              *(undefined4 *)(lStack_66288 + 0x443b58) = 0;
            }
          }
          iVar49 = aiStack_655f8[0];
          uStack_4ce00 = (undefined4)uStack_65088;
          uStack_4cdfc = (uint)((ulonglong)uStack_65088 >> 0x20);
          uStack_4cdf8 = (undefined1)uStack_65080;
          uStack_4cdf7 = (undefined1)((ulonglong)uStack_65080 >> 8);
          uStack_4cdf6 = (ushort)((ulonglong)uStack_65080 >> 0x10);
          uStack_4cdf4 = (undefined4)((ulonglong)uStack_65080 >> 0x20);
          uStack_4cdf0 = (undefined4)uStack_65078;
          uStack_4cdec = (undefined2)((ulonglong)uStack_65078 >> 0x20);
          uStack_4cdea = (undefined2)((ulonglong)uStack_65078 >> 0x30);
          auStack_4cde8 = SUB84(uStack_65070,0);
          uStack_4cde4 = (undefined4)((ulonglong)uStack_65070 >> 0x20);
          uStack_4ce20 = (undefined4)uStack_650a8;
          auStack_4ce1c = SUB84((ulonglong)uStack_650a8 >> 0x20,0);
          uStack_4ce18 = (undefined2)uStack_650a0;
          uStack_4ce16 = (ushort)((ulonglong)uStack_650a0 >> 0x10);
          uStack_4ce14 = (undefined2)((ulonglong)uStack_650a0 >> 0x20);
          uStack_4ce12 = (undefined2)((ulonglong)uStack_650a0 >> 0x30);
          uStack_4ce10 = (undefined4)uStack_65098;
          uStack_4ce0c = (undefined2)((ulonglong)uStack_65098 >> 0x20);
          uStack_4ce0a = (undefined2)((ulonglong)uStack_65098 >> 0x30);
          uStack_4ce08 = (undefined4)uStack_65090;
          uStack_4ce04 = (undefined2)((ulonglong)uStack_65090 >> 0x20);
          uStack_4ce02 = (undefined1)((ulonglong)uStack_65090 >> 0x30);
          uStack_4ce01 = (undefined1)((ulonglong)uStack_65090 >> 0x38);
          uStack_4ce40._0_1_ = (char)uStack_650c8;
          uStack_4ce40._1_1_ = (char)((ulonglong)uStack_650c8 >> 8);
          uStack_4ce3e = (undefined2)((ulonglong)uStack_650c8 >> 0x10);
          uStack_4ce3c = (uint)((ulonglong)uStack_650c8 >> 0x20);
          uStack_4ce38 = (int)uStack_650c0;
          uStack_4ce34 = (undefined4)((ulonglong)uStack_650c0 >> 0x20);
          uStack_4ce30 = (undefined2)uStack_650b8;
          uStack_4ce2e = (undefined2)((ulonglong)uStack_650b8 >> 0x10);
          uStack_4ce2c = (undefined2)((ulonglong)uStack_650b8 >> 0x20);
          uStack_4ce2a = (undefined2)((ulonglong)uStack_650b8 >> 0x30);
          uStack_4ce28 = (undefined4)uStack_650b0;
          uStack_4ce24 = (undefined4)((ulonglong)uStack_650b0 >> 0x20);
          puStack_65de0 = (undefined8 *)0x0;
          puStack_65de0 = (undefined8 *)FUN_1804d5294(0x78);
          *puStack_65de0 =
               std::
               _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_8>,void>
               ::vftable;
          puStack_65de0[1] = lStack_66288;
          auVar20._4_4_ = auStack_4ce1c;
          auVar20._0_4_ = uStack_4ce20;
          auVar20._8_2_ = uStack_4ce18;
          auVar20._10_2_ = uStack_4ce16;
          auVar20._12_2_ = uStack_4ce14;
          auVar20._14_2_ = uStack_4ce12;
          auVar20._16_4_ = uStack_4ce10;
          auVar20._20_2_ = uStack_4ce0c;
          auVar20._22_2_ = uStack_4ce0a;
          auVar20._24_4_ = uStack_4ce08;
          auVar20._28_2_ = uStack_4ce04;
          auVar20[0x1e] = uStack_4ce02;
          auVar20[0x1f] = uStack_4ce01;
          auVar21._4_4_ = uStack_4cdfc;
          auVar21._0_4_ = uStack_4ce00;
          auVar21[8] = uStack_4cdf8;
          auVar21[9] = uStack_4cdf7;
          auVar21._10_2_ = uStack_4cdf6;
          auVar21._12_4_ = uStack_4cdf4;
          auVar21._16_4_ = uStack_4cdf0;
          auVar21._20_2_ = uStack_4cdec;
          auVar21._22_2_ = uStack_4cdea;
          auVar21._24_4_ = auStack_4cde8;
          auVar21._28_4_ = uStack_4cde4;
          *(undefined1 (*) [32])(puStack_65de0 + 10) = auVar21;
          *(undefined1 (*) [32])(puStack_65de0 + 6) = auVar20;
          puStack_65de0[2] =
               CONCAT44(uStack_4ce3c,
                        CONCAT22(uStack_4ce3e,CONCAT11(uStack_4ce40._1_1_,(char)uStack_4ce40)));
          puStack_65de0[3] = CONCAT44(uStack_4ce34,uStack_4ce38);
          puStack_65de0[4] =
               CONCAT26(uStack_4ce2a,CONCAT24(uStack_4ce2c,CONCAT22(uStack_4ce2e,uStack_4ce30)));
          puStack_65de0[5] = CONCAT44(uStack_4ce24,uStack_4ce28);
          *(bool *)(puStack_65de0 + 0xe) = iVar49 == 6;
          *(bool *)((longlong)puStack_65de0 + 0x71) = iVar49 != 6 && iVar49 != 0;
          FUN_180160940();
switchD_180190be1_caseD_0:
          LOCK();
          bVar66 = *(byte *)(lStack_66288 + 0x10027261);
          *(byte *)(lStack_66288 + 0x10027261) = 0;
          UNLOCK();
          if ((bVar66 & 1) != 0) {
            SVar52 = socket(2,2,0x11);
            uVar51 = (uint)SVar52;
            if (-1 < (int)uVar51) {
              uVar59 = (ulonglong)(uVar51 & 0x7fffffff);
              iVar49 = bind(uVar59,&sStack_66160,0x10);
              if (iVar49 == 0) {
                uStack_2eea0._0_1_ = '\0';
                uStack_2ee98 = 0;
                uStack_2ee97 = 0;
                sStack_2ee96 = 0;
                uStack_2ee94 = 0;
                uStack_2ee92 = 0;
                uStack_2ee90 = 0;
                uStack_2ee8e = 0;
                uStack_2ee8a = 0;
                uStack_2ee88 = 0;
                uVar64 = uStack_2ee88;
                uStack_2ee82 = 0;
                uVar78 = uStack_2ee82;
                uStack_2ee80 = 0;
                puVar62 = (undefined8 *)auStack_661e0;
                if (0xf < (ulonglong)auStack_661e0._24_8_) {
                  puVar62 = (undefined8 *)auStack_661e0._0_8_;
                }
                uVar55 = auStack_661e0._16_8_;
                if ((longlong)auStack_661e0._16_8_ < 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_1800a72f0();
                }
                uStack_2ee88 = auStack_661e0._16_6_;
                uVar44 = uStack_2ee88;
                uStack_2ee82 = auStack_661e0._22_2_;
                uVar32 = uStack_2ee82;
                if ((ulonglong)auStack_661e0._16_8_ < 0x10) {
                  uStack_2ee80 = 0xf;
                  uVar55 = *puVar62;
                  uVar6 = puVar62[1];
                  uStack_2ee98 = (undefined1)uVar55;
                  uStack_2ee97 = (undefined1)((ulonglong)uVar55 >> 8);
                  sStack_2ee96 = (short)((ulonglong)uVar55 >> 0x10);
                  uStack_2ee94 = (undefined2)((ulonglong)uVar55 >> 0x20);
                  uStack_2ee92 = (undefined2)((ulonglong)uVar55 >> 0x30);
                  uStack_2ee90 = (undefined2)uVar6;
                  uStack_2ee8e = (undefined4)((ulonglong)uVar6 >> 0x10);
                  uStack_2ee8a = (undefined2)((ulonglong)uVar6 >> 0x30);
                }
                else {
                  uVar63 = auStack_661e0._16_8_ | 0xf;
                  uVar80 = 0x16;
                  if (0x16 < uVar63) {
                    uVar80 = uVar63;
                  }
                  uStack_2ee88 = uVar64;
                  uStack_2ee82 = uVar78;
                  if (uVar63 < 0xfff) {
                    pvVar73 = (void *)FUN_1804d5294(uVar80 + 1);
                  }
                  else {
                    lVar61 = FUN_1804d5294(uVar80 + 0x28);
                    pvVar73 = (void *)(lVar61 + 0x27U & 0xffffffffffffffe0);
                    *(longlong *)((longlong)pvVar73 - 8) = lVar61;
                  }
                  uStack_2ee98 = SUB81(pvVar73,0);
                  uStack_2ee97 = (undefined1)((ulonglong)pvVar73 >> 8);
                  sStack_2ee96 = (short)((ulonglong)pvVar73 >> 0x10);
                  uStack_2ee94 = (undefined2)((ulonglong)pvVar73 >> 0x20);
                  uStack_2ee92 = (undefined2)((ulonglong)pvVar73 >> 0x30);
                  uStack_2ee88 = uVar44;
                  uStack_2ee82 = uVar32;
                  uStack_2ee80 = uVar80;
                  memcpy(pvVar73,puVar62,uVar55 + 1);
                }
                uStack_2ee78 = 0;
                uStack_2ee70 = 1;
                uStack_2ee68 = 30000;
                auVar26._24_8_ = 0;
                auVar26._0_24_ = auStack_2ee60._8_24_;
                auStack_2ee60 = auVar26 << 0x40;
                pauStack_66270 = (undefined1 (*) [16])FUN_1804d5294(0x10);
                uStack_4ce40._0_1_ = 0;
                uStack_4ce38 = CONCAT22(sStack_2ee96,CONCAT11(uStack_2ee97,uStack_2ee98));
                uStack_4ce34 = (undefined4)
                               (CONCAT26(uStack_2ee92,CONCAT24(uStack_2ee94,uStack_4ce38)) >> 0x20);
                uStack_4ce30 = uStack_2ee90;
                uStack_4ce2e = (undefined2)uStack_2ee8e;
                uStack_4ce2c = (undefined2)((uint)uStack_2ee8e >> 0x10);
                uStack_4ce2a = uStack_2ee8a;
                uStack_4ce28 = (undefined4)uStack_2ee88;
                uStack_4ce24 = (undefined4)(CONCAT26(uStack_2ee82,uStack_2ee88) >> 0x20);
                uStack_4ce20 = (undefined4)uStack_2ee80;
                auStack_4ce1c = SUB84(uStack_2ee80 >> 0x20,0);
                uStack_2ee88 = 0;
                uStack_2ee82 = 0;
                uStack_2ee80 = 0xf;
                uStack_2ee98 = 0;
                uStack_4ce18 = (undefined2)uStack_2ee78;
                uStack_4ce16 = (ushort)((uint)uStack_2ee78 >> 0x10);
                uStack_4ce14 = (undefined2)uStack_2ee74;
                uStack_4ce12 = (undefined2)((uint)uStack_2ee74 >> 0x10);
                uStack_4ce10 = (undefined4)uStack_2ee70;
                uStack_4ce0c = (undefined2)((ulonglong)uStack_2ee70 >> 0x20);
                uStack_4ce0a = (undefined2)((ulonglong)uStack_2ee70 >> 0x30);
                uStack_4ce08 = uStack_2ee68;
                uStack_4ce04 = (undefined2)uStack_2ee64;
                uStack_4ce02 = (undefined1)((uint)uStack_2ee64 >> 0x10);
                uStack_4ce01 = (undefined1)((uint)uStack_2ee64 >> 0x18);
                uStack_4ce00 = auStack_2ee60._0_4_;
                uStack_4cdfc = auStack_2ee60._4_4_;
                FUN_1804cfcf0(pauStack_66270,uVar59,auStack_4ce46 + 6);
                pauVar58 = pauStack_66228;
                pauStack_66228 = pauStack_66270;
                uStack_4ce40._0_1_ = '\0';
                uStack_4ce40._1_1_ = '\0';
                uStack_4ce3e = 0;
                uStack_4ce3c = 0;
                if (pauVar58 != (undefined1 (*) [16])0x0) {
                  FUN_1804d0640(pauVar58);
                  free(pauVar58);
                }
                closesocket((longlong)(int)uStack_6627c);
                uStack_6627c = uVar51;
                FUN_18020e1f0(&puStack_65d58);
                pvVar73 = (void *)CONCAT44(uStack_4ce3c,
                                           CONCAT22(uStack_4ce3e,
                                                    CONCAT11(uStack_4ce40._1_1_,(char)uStack_4ce40))
                                          );
                if (pvVar73 != (void *)0x0) {
                  FUN_1804d0640(pvVar73);
                  free(pvVar73);
                }
              }
              else {
                closesocket(uVar59);
              }
            }
          }
          if ((char)uStack_650d0 == '\0') {
            uVar59 = (*pcStack_65d50)();
            if (((bStack_65b8e == 1) && (cStack_65b8c == '\0')) &&
               (uVar80 = uVar59 - lStack_65ba0, 5000 < uVar80)) {
              cStack_65b8c = '\x01';
              uStack_4ce40._0_1_ = (char)uVar80;
              uStack_4ce40._1_1_ = (char)(uVar80 >> 8);
              uStack_4ce3e = (undefined2)(uVar80 >> 0x10);
              uStack_4ce3c = (uint)(uVar80 >> 0x20);
              FUN_180212420("server_silent"," silence_ms=",auStack_4ce46 + 6);
            }
            if (((bStack_65b8e & 1) == 0) || (uVar80 = uVar59 - lStack_65ba0, uVar80 < 0x4e21)) {
              memset(auStack_4ce46 + 6,0,0x35a);
              cVar45 = FUN_180212550(puStack_65d58,auStack_4ce46 + 6,auStack_65bd4);
              if (cVar45 != '\0') {
                do {
                  if ((cStack_65b90 == '\x01') &&
                     (auVar18[1] = uStack_4ce40._1_1_, auVar18[0] = (char)uStack_4ce40,
                     auVar18._2_2_ = uStack_4ce3e, auVar18._4_4_ = uStack_4ce3c,
                     auVar18._8_4_ = uStack_4ce38, auVar18._12_4_ = uStack_4ce34,
                     auVar18._16_2_ = uStack_4ce30, auVar18._18_2_ = uStack_4ce2e,
                     auVar18._20_2_ = uStack_4ce2c, auVar18._22_2_ = uStack_4ce2a,
                     auVar18._24_4_ = uStack_4ce28, auVar18._28_4_ = uStack_4ce24,
                     auVar15._12_20_ = auStack_65bc8, auVar15._0_12_ = auStack_65bd4,
                     auVar18 == auVar15)) {
                    cStack_65b90 = '\0';
                    if ((char)auStack_4cce6[0] == '\0') {
                      memcpy(auStack_65d28 + 0x1a,&uStack_4ce20,0x13a);
                      cStack_65b8f = '\x01';
                      auStack_65d48[1] = 3;
                      uStack_65ba8 = 0;
                    }
                    else {
                      FUN_1802106e0("ticket_failed"," reconnect=",acStack_65b8b);
                      if (acStack_65b8b[0] == '\x01') {
                        FUN_18020e1f0(&puStack_65d58);
                        uStack_65b98 = (undefined6)(uVar59 + 3000);
                        uStack_65b92 = (undefined2)(uVar59 + 3000 >> 0x30);
                        memcpy(acStack_65b84,auStack_4cce6,0x200);
                      }
                      else {
                        memcpy(acStack_65b84,auStack_4cce6,0x200);
                        cStack_65b8d = '\x01';
                      }
                    }
                  }
                  cVar45 = FUN_180212550(puStack_65d58,auStack_4ce46 + 6,auStack_65bd4);
                } while (cVar45 != '\0');
              }
              if (((bStack_65b8e == 0) && (cStack_65b8d == '\0')) &&
                 (CONCAT26(uStack_65b92,uStack_65b98) <= uVar59)) {
                uVar80 = uVar59 - lStack_65bb0;
                if (uVar80 < 0xafc9) {
                  if ((cStack_65b90 == '\0') && (999 < uVar59 - uStack_65ba8)) {
                    uVar55 = 0x3a;
                    if (cStack_65b8f != '\0') {
                      uVar55 = 0x174;
                    }
                    in_stack_fffffffffff99d28 =
                         (uint *)CONCAT44((int)((ulonglong)in_stack_fffffffffff99d28 >> 0x20),0x10);
                    FUN_1804d0a80((longlong)(int)uStack_6627c,auStack_65d48,uVar55,0,auStack_66240,
                                  in_stack_fffffffffff99d28);
                    uStack_65ba8 = uVar59;
                  }
                }
                else {
                  uStack_2eea0._0_1_ = (char)uVar80;
                  uStack_2eea0._1_1_ = (undefined1)(uVar80 >> 8);
                  uStack_2eea0._2_2_ = (undefined2)(uVar80 >> 0x10);
                  uStack_2eea0._4_2_ = (undefined2)(uVar80 >> 0x20);
                  uStack_2eea0._6_2_ = (undefined2)(uVar80 >> 0x30);
                  FUN_180212420("login_timeout"," elapsed_ms=",&uStack_2eea0);
                  FUN_18020e1f0(&puStack_65d58);
                }
              }
            }
            else {
              uStack_4ce40._0_1_ = (char)uVar80;
              uStack_4ce40._1_1_ = (char)(uVar80 >> 8);
              uStack_4ce3e = (undefined2)(uVar80 >> 0x10);
              uStack_4ce3c = (uint)(uVar80 >> 0x20);
              FUN_180212420("reconnect_started"," silence_ms=",auStack_4ce46 + 6);
              FUN_18020e1f0(&puStack_65d58);
            }
          }
          cVar45 = FUN_1804d08d0(pauStack_66228);
          bVar66 = bStack_66289;
          sVar84 = 0x41;
          pcVar72 = "SECURE CONNECTION FAILED. CHECK THE SERVER CERTIFICATE AND RETRY.";
          if (cVar45 == '\0') {
            if (cStack_65b8d == '\x01') {
LAB_1801949a7:
              pcVar72 = acStack_65b84;
              sVar84 = strlen(pcVar72);
            }
            else {
              lVar61 = (*pcStack_65d50)();
              sVar84 = 0x15;
              pcVar72 = "SERVER NOT RESPONDING";
              if ((ulonglong)(lVar61 - lStack_65ba0) < 0x3a99) {
                if (acStack_65b84[0] != '\0') goto LAB_1801949a7;
                bVar86 = (bStack_65b8e & (bVar66 ^ 1)) != 0;
                pcVar72 = "";
                if (bVar86) {
                  pcVar72 = "LOADING CHARACTER...";
                }
                sVar84 = 0;
                if (bVar86) {
                  sVar84 = 0x14;
                }
              }
            }
          }
          auVar95._0_12_ = ZEXT812(0);
          auVar95._12_4_ = 0;
          auStack_64cc0 = ZEXT1632(auVar95);
          auStack_64d40 = ZEXT1632(auVar95);
          auStack_64e40 = ZEXT1632(auVar95);
          auStack_64e80 = ZEXT1632(auVar95);
          if (0x1fe < sVar84) {
            sVar84 = 0x1ff;
          }
          auStack_64e60 = auStack_64e80;
          auStack_64e20 = auStack_64e40;
          auStack_64e00 = auStack_64e40;
          auStack_64de0 = auStack_64e40;
          auStack_64dc0 = auStack_64e40;
          auStack_64da0 = auStack_64e40;
          auStack_64d80 = auStack_64e40;
          auStack_64d60 = auStack_64e40;
          auStack_64d20 = auStack_64d40;
          auStack_64d00 = auStack_64d40;
          auStack_64ce0 = auStack_64d40;
          auStack_64ca0 = auStack_64cc0;
          memcpy(auStack_64e80,pcVar72,sVar84);
          iVar49 = memcmp(auStack_64e80,auStack_65900,0x200);
          if (iVar49 != 0) {
            memcpy(auStack_65900,auStack_64e80,0x200);
            puStack_65e20 = (undefined8 *)0x0;
            puVar62 = (undefined8 *)FUN_1804d5294(0x210);
            lVar61 = lStack_66288;
            *puVar62 = std::
                       _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_9>,void>
                       ::vftable;
            puVar62[1] = lStack_66288;
            memcpy(puVar62 + 2,auStack_64e80,0x200);
            puStack_65e20 = puVar62;
            FUN_180160940(lVar61,auStack_65e58);
            uStack_4ce40._0_1_ = (char)DAT_1804f8340;
            uStack_4ce40._1_1_ = (char)((ulonglong)DAT_1804f8340 >> 8);
            uStack_4ce3e = (undefined2)((ulonglong)DAT_1804f8340 >> 0x10);
            uStack_4ce3c = (uint)((ulonglong)DAT_1804f8340 >> 0x20);
            uStack_4ce38 = 0x420c0000;
            pcStack_65f50 = acStack_65b84;
            if (acStack_65b84[0] == '\0') {
              pcStack_65f50 = "OFFLINE";
            }
            sStack_65f48 = strlen(pcStack_65f50);
            FUN_1801b3200(lStack_66110,&pcStack_65f50,0,1,auStack_4ce46 + 6);
          }
          auStack_66170._0_12_ = ZEXT812(0);
          auStack_66170._12_4_ = 0;
          auVar103 = ZEXT1664(auStack_66170);
          uStack_66260 = 0x10;
          uVar80 = _Query_perf_frequency();
          uVar59 = _Query_perf_counter();
          lVar61 = lStack_66288;
          if (uVar80 == 10000000) {
            lVar81 = uVar59 * 100;
          }
          else if (uVar80 == 24000000) {
            lVar81 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar59 / 24000000) * 1000000000;
          }
          else {
            if ((uVar59 | uVar80) >> 0x20 == 0) {
              uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
              uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
            }
            else {
              uVar63 = (longlong)uVar59 / (longlong)uVar80;
              uVar59 = (longlong)uVar59 % (longlong)uVar80;
            }
            uVar59 = uVar59 * 1000000000;
            if ((uVar80 | uVar59) >> 0x20 == 0) {
              uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
            }
            else {
              uVar59 = (longlong)uVar59 / (longlong)uVar80;
            }
            lVar81 = uVar63 * 1000000000 + uVar59;
          }
          uVar59 = _Query_perf_frequency();
          uVar80 = _Query_perf_counter();
          if (uVar59 == 10000000) {
            lVar60 = uVar80 * 100;
          }
          else {
            if (uVar59 == 24000000) {
              uVar59 = ((longlong)uVar80 / 24000000) * 1000000000;
              lVar60 = (((longlong)uVar80 % 24000000) * 1000000000) / 24000000;
            }
            else {
              if ((uVar80 | uVar59) >> 0x20 == 0) {
                uVar63 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
                uVar80 = (uVar80 & 0xffffffff) % (uVar59 & 0xffffffff);
              }
              else {
                uVar63 = (longlong)uVar80 / (longlong)uVar59;
                uVar80 = (longlong)uVar80 % (longlong)uVar59;
              }
              uVar80 = uVar80 * 1000000000;
              if ((uVar59 | uVar80) >> 0x20 == 0) {
                uVar59 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
              }
              else {
                uVar59 = (longlong)uVar80 / (longlong)uVar59;
              }
              lVar60 = uVar63 * 1000000000;
            }
            lVar60 = lVar60 + uVar59;
          }
          if ((bStack_66289 == 1) && (2999999999 < lVar60 - lStack_66220)) {
            iVar49 = _Mtx_lock(lStack_66250);
            if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            if (*(int *)(lVar61 + 0x10088294) == 0x7fffffff) {
              *(undefined4 *)(lVar61 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            memcpy(&uStack_64ae0,psStack_661a0,0x176b0);
            psVar71 = psStack_66210;
            uStack_66275 = 1;
            memcpy(auStack_4ce46 + 6,psStack_66210,0x98c0);
            uStack_2edc0 = puStack_661f8[0x1c];
            uStack_2edb8 = puStack_661f8[0x1d];
            uStack_2edb0 = puStack_661f8[0x1e];
            uStack_2eda8 = puStack_661f8[0x1f];
            uStack_2ede0 = puStack_661f8[0x18];
            uStack_2edd8 = puStack_661f8[0x19];
            uStack_2edd0 = puStack_661f8[0x1a];
            uStack_2edc8 = puStack_661f8[0x1b];
            uStack_2ee00 = puStack_661f8[0x14];
            uStack_2edf8 = puStack_661f8[0x15];
            uStack_2edf0 = puStack_661f8[0x16];
            uStack_2ede8 = puStack_661f8[0x17];
            uStack_2ee20 = puStack_661f8[0x10];
            uStack_2ee18 = puStack_661f8[0x11];
            uStack_2ee10 = puStack_661f8[0x12];
            uStack_2ee08 = puStack_661f8[0x13];
            uVar55 = *puStack_661f8;
            uVar6 = puStack_661f8[1];
            uVar8 = puStack_661f8[2];
            uStack_2ee80 = puStack_661f8[4];
            uStack_2ee70 = puStack_661f8[6];
            auStack_2ee60 = *(undefined1 (*) [32])(puStack_661f8 + 8);
            auStack_2ee40 = *(undefined1 (*) [32])(puStack_661f8 + 0xc);
            uStack_2ee78 = (undefined4)puStack_661f8[5];
            uStack_2ee74 = (undefined4)((ulonglong)puStack_661f8[5] >> 0x20);
            uStack_2ee68 = (undefined4)puStack_661f8[7];
            uStack_2ee64 = (undefined4)((ulonglong)puStack_661f8[7] >> 0x20);
            uStack_2eea0._0_1_ = (char)uVar55;
            uStack_2eea0._1_1_ = (undefined1)((ulonglong)uVar55 >> 8);
            uStack_2eea0._2_2_ = (undefined2)((ulonglong)uVar55 >> 0x10);
            uStack_2eea0._4_2_ = (undefined2)((ulonglong)uVar55 >> 0x20);
            uStack_2eea0._6_2_ = (undefined2)((ulonglong)uVar55 >> 0x30);
            uStack_2ee98 = (undefined1)uVar6;
            uStack_2ee97 = (undefined1)((ulonglong)uVar6 >> 8);
            sStack_2ee96 = (short)((ulonglong)uVar6 >> 0x10);
            uStack_2ee94 = (undefined2)((ulonglong)uVar6 >> 0x20);
            uStack_2ee92 = (undefined2)((ulonglong)uVar6 >> 0x30);
            uStack_2ee90 = (undefined2)uVar8;
            uStack_2ee8e = (undefined4)((ulonglong)uVar8 >> 0x10);
            uStack_2ee8a = (undefined2)((ulonglong)uVar8 >> 0x30);
            uStack_2ee88 = (undefined6)puStack_661f8[3];
            uStack_2ee82 = (undefined2)((ulonglong)puStack_661f8[3] >> 0x30);
            uVar55 = *(undefined8 *)(lVar61 + 0x10200970);
            uVar109 = *(undefined4 *)(lVar61 + 0x10200978);
            auVar103 = ZEXT1664(auVar103._0_16_);
            memset(psVar71,0,0x35760);
            FUN_1801b0900(psVar71);
            puStack_661f8[0x1c] = uStack_2edc0;
            puStack_661f8[0x1d] = uStack_2edb8;
            puStack_661f8[0x1e] = uStack_2edb0;
            puStack_661f8[0x1f] = uStack_2eda8;
            puStack_661f8[0x18] = uStack_2ede0;
            puStack_661f8[0x19] = uStack_2edd8;
            puStack_661f8[0x1a] = uStack_2edd0;
            puStack_661f8[0x1b] = uStack_2edc8;
            puStack_661f8[0x14] = uStack_2ee00;
            puStack_661f8[0x15] = uStack_2edf8;
            puStack_661f8[0x16] = uStack_2edf0;
            puStack_661f8[0x17] = uStack_2ede8;
            puStack_661f8[0x10] = uStack_2ee20;
            puStack_661f8[0x11] = uStack_2ee18;
            puStack_661f8[0x12] = uStack_2ee10;
            puStack_661f8[0x13] = uStack_2ee08;
            auVar23._8_4_ = uStack_2ee78;
            auVar23._0_8_ = uStack_2ee80;
            auVar23._12_4_ = uStack_2ee74;
            auVar23._16_8_ = uStack_2ee70;
            auVar23._24_4_ = uStack_2ee68;
            auVar23._28_4_ = uStack_2ee64;
            *(undefined1 (*) [32])(puStack_661f8 + 0xc) = auStack_2ee40;
            *(undefined1 (*) [32])(puStack_661f8 + 8) = auStack_2ee60;
            *(undefined1 (*) [32])(puStack_661f8 + 4) = auVar23;
            *puStack_661f8 =
                 CONCAT26(uStack_2eea0._6_2_,
                          CONCAT24(uStack_2eea0._4_2_,
                                   CONCAT22(uStack_2eea0._2_2_,
                                            CONCAT11(uStack_2eea0._1_1_,(char)uStack_2eea0))));
            puStack_661f8[1] =
                 CONCAT26(uStack_2ee92,
                          CONCAT24(uStack_2ee94,
                                   CONCAT22(sStack_2ee96,CONCAT11(uStack_2ee97,uStack_2ee98))));
            puStack_661f8[2] = CONCAT26(uStack_2ee8a,CONCAT42(uStack_2ee8e,uStack_2ee90));
            puStack_661f8[3] = CONCAT26(uStack_2ee82,uStack_2ee88);
            *(undefined8 *)(lVar61 + 0x10200970) = uVar55;
            *(undefined4 *)(lVar61 + 0x10200978) = uVar109;
            *(undefined1 *)(lVar61 + 0x1020097c) = 1;
            uStack_66276 = 0;
            auVar103 = ZEXT1664(auVar103._0_16_);
            memcpy(psStack_66210,auStack_4ce46 + 6,0x98c0);
            *pauStack_66130 = auVar103._0_16_;
            FUN_18020e570(pvStack_661a8);
            bStack_66289 = 0;
            *(undefined1 *)(lVar61 + 0x101b5c4d) = 0;
            lVar60 = (lVar60 - lStack_66220) / 1000000;
            uStack_2eea0._0_1_ = (char)lVar60;
            uStack_2eea0._1_1_ = (undefined1)((ulonglong)lVar60 >> 8);
            uStack_2eea0._2_2_ = (undefined2)((ulonglong)lVar60 >> 0x10);
            uStack_2eea0._4_2_ = (undefined2)((ulonglong)lVar60 >> 0x20);
            uStack_2eea0._6_2_ = (undefined2)((ulonglong)lVar60 >> 0x30);
            lStack_66208 = lVar81;
            FUN_18020edf0("replication_paused"," silence_ms=",&uStack_2eea0);
            _Mtx_unlock(lStack_66250);
          }
          if ((bStack_66289 & 1) == 0) {
            lStack_66208 = lVar81;
          }
          lVar60 = 0;
          do {
            *(undefined4 *)((longlong)&uStack_4ce0a + lVar60) = 0;
            *(undefined2 *)((longlong)&uStack_4ce08 + lVar60 + 2) = 0;
            *(undefined8 *)((longlong)&uStack_4ce14 + lVar60) = 0;
            *(undefined1 *)((longlong)&uStack_4ce0c + lVar60) = 0;
            *(undefined1 (*) [32])(auStack_4ce46 + lVar60 + 6) = ZEXT1232(ZEXT812(0));
            *(undefined1 (*) [32])((longlong)&uStack_4ce38 + lVar60 + 3) = ZEXT1232(ZEXT812(0));
            auVar103 = ZEXT1664(auVar103._0_16_);
            FUN_1801b97d0((longlong)&uStack_4ce00 + lVar60);
            *(undefined1 (*) [16])(auStack_4c6f8 + lVar60 + 0x10) = auVar103._0_16_;
            *(undefined1 (*) [16])(auStack_4c6f8 + lVar60 + 0x1a) = auVar103._0_16_;
            lVar60 = lVar60 + 0x778;
          } while (lVar60 != 0x1de00);
          lStack_2f040 = 0;
          fVar87 = (float)(lVar81 - lStack_66208) / DAT_1804e1780;
          uStack_66230 = CONCAT44(uStack_66230._4_4_,fVar87);
          bStack_6625b = DAT_1804f8390 <= fVar87 & bStack_66289;
          if (bStack_6625b == 1) {
            if ((*(byte *)(lVar61 + 0x10087ec4) & 1) == 0) break;
            FUN_180167ea0(lVar61);
            FUN_1801800b0(lStack_66288);
            lVar61 = 0x88753;
            plVar77 = plStack_66120;
            do {
              if ((*(char *)(lStack_66288 + lVar61 * 8) == '\x01') &&
                 (*(char *)(lStack_66288 + 0x11b30 + lVar61 * 8) == '\x01')) {
                lVar60 = *plVar77 + 1;
                if (lVar60 == 0) {
                  lVar60 = *plVar77 + 2;
                }
                *plVar77 = lVar60;
              }
              plVar77 = plVar77 + 1;
              lVar61 = lVar61 + 0x243c;
            } while (lVar61 != 0xd330f);
            FUN_18015b840();
            lStack_66208 = lVar81;
          }
          while( true ) {
            uStack_66260 = 0x10;
            in_stack_fffffffffff99d28 = &uStack_66260;
            uVar51 = FUN_1804d0f20((longlong)(int)uStack_6627c,aauStack_4d420,0x5dc,0,auStack_66170,
                                   in_stack_fffffffffff99d28);
            pauStack_66270 = (undefined1 (*) [16])CONCAT44(pauStack_66270._4_4_,uVar51);
            if ((int)uVar51 < 1) break;
            if (auStack_66170._0_2_ == auStack_66240._0_2_) {
              if (auStack_66170._2_2_ == auStack_66240._2_2_) {
                if (auStack_66170._4_4_ == auStack_66240._4_4_) {
                  pcStack_66248 = (char *)(ulonglong)uVar51;
                  cVar45 = FUN_18020ef20(&puStack_65d58,aauStack_4d420);
                  if ((cVar45 == '\0') && (bStack_65b8e == 1)) {
                    if (-1 < (char)(bStack_65ca6 - 1)) {
                      uStack_2eea0._0_1_ = '\0';
                      uStack_2eea0._1_1_ = 0;
                      uStack_2eea0._2_2_ = 0;
                      uStack_2eea0._4_2_ = 0;
                      uStack_2eea0._6_2_ = 0;
                      uStack_2ee98 = 0;
                      uStack_2ee97 = 0;
                      sStack_2ee96 = 0;
                      uStack_2ee94 = 0;
                      uStack_2ee92 = 0;
                      uStack_2ee90 = 0;
                      uStack_2ee8e = 0;
                      uStack_2ee8a = 0;
                      uStack_2ee88 = 0;
                      uStack_2ee82 = 0;
                      uStack_2ee80 = 0;
                      uStack_2ee78 = 0;
                      uStack_2ee74 = 0;
                      uStack_2ee70 = 0;
                      uStack_2ee68 = 0;
                      uStack_2ee64 = 0;
                      auStack_2ee60 = ZEXT1232(ZEXT812(0));
                      uStack_2ee20 = uStack_2ee20 & 0xffffffffffffff00;
                      uVar59 = 0;
                      do {
                        bVar66 = auStack_65ca5[uVar59];
                        auStack_2ee40 = auStack_2ee60;
                        if ((((9 < (byte)(bVar66 - 0x30)) && (0x19 < (byte)((bVar66 & 0xdf) + 0xbf))
                             ) && (bVar66 != 0x2d)) && (bVar66 != 0x5f)) {
                          FUN_1802130d0(auStack_65610,"Invalid account UID");
                    /* WARNING: Subroutine does not return */
                          _CxxThrowException(auStack_65610,(ThrowInfo *)&DAT_180545de0);
                        }
                        uVar59 = uVar59 + 1;
                      } while (bStack_65ca6 != uVar59);
                      memcpy(&uStack_2eea0,auStack_65ca5,(ulonglong)bStack_65ca6);
                      if ((char)uStack_2eea0 != '\0') {
                        FUN_18016ab30(lStack_66288,&uStack_2eea0);
                      }
                    }
                    uVar42 = uStack_2ee94;
                    sVar83 = sStack_2ee96;
                    uVar39 = uStack_2ee97;
                    uVar37 = uStack_2ee98;
                    uVar35 = uStack_2eea0._6_2_;
                    uVar33 = uStack_2eea0._4_2_;
                    uVar78 = uStack_2eea0._2_2_;
                    uVar46 = uStack_2eea0._1_1_;
                    cVar45 = (char)uStack_2eea0;
                    uStack_2eea0._0_1_ = (char)uStack_65cb6;
                    cVar65 = (char)uStack_2eea0;
                    uStack_2eea0._1_1_ = (undefined1)((ulonglong)uStack_65cb6 >> 8);
                    uVar31 = uStack_2eea0._1_1_;
                    uStack_2eea0._2_2_ = (undefined2)((ulonglong)uStack_65cb6 >> 0x10);
                    uVar32 = uStack_2eea0._2_2_;
                    uStack_2eea0._4_2_ = (undefined2)((ulonglong)uStack_65cb6 >> 0x20);
                    uVar34 = uStack_2eea0._4_2_;
                    uStack_2eea0._6_2_ = (undefined2)((ulonglong)uStack_65cb6 >> 0x30);
                    uVar36 = uStack_2eea0._6_2_;
                    uStack_2ee98 = (undefined1)uStack_65cae;
                    uVar38 = uStack_2ee98;
                    uStack_2ee97 = (undefined1)((uint6)uStack_65cae >> 8);
                    uVar40 = uStack_2ee97;
                    sStack_2ee96 = (short)((uint6)uStack_65cae >> 0x10);
                    sVar41 = sStack_2ee96;
                    uStack_2ee94 = (undefined2)((uint6)uStack_65cae >> 0x20);
                    uVar43 = uStack_2ee94;
                    if (aauStack_4d420[0][0] == -0x11) {
                      uStack_2eea0._0_1_ = '\0';
                      uStack_2eea0._1_1_ = 0;
                      uStack_2eea0._2_2_ = 0;
                      uStack_2eea0._4_2_ = 0;
                      uStack_2eea0._6_2_ = 0;
                      uStack_2ee98 = 0;
                      uStack_2ee97 = 0;
                      sStack_2ee96 = 0;
                      uStack_2ee94 = 0;
                      uStack_2ee92 = 0;
                      if (cStack_65b8f == '\x01') {
                        uStack_2ee92 = uStack_65ca8;
                        uStack_2eea0._0_1_ = cVar65;
                        uStack_2eea0._1_1_ = uVar31;
                        uStack_2eea0._2_2_ = uVar32;
                        uStack_2eea0._4_2_ = uVar34;
                        uStack_2eea0._6_2_ = uVar36;
                        uStack_2ee98 = uVar38;
                        uStack_2ee97 = uVar40;
                        sStack_2ee96 = sVar41;
                        uStack_2ee94 = uVar43;
                      }
                      FUN_18020f5c0(aiStack_655f8,aauStack_4d420,pcStack_66248);
                    }
                    else if (aauStack_4d420[0][0] == -0x12) {
                      uStack_2eea0._0_1_ = '\0';
                      uStack_2eea0._1_1_ = 0;
                      uStack_2eea0._2_2_ = 0;
                      uStack_2eea0._4_2_ = 0;
                      uStack_2eea0._6_2_ = 0;
                      uStack_2ee98 = 0;
                      uStack_2ee97 = 0;
                      sStack_2ee96 = 0;
                      uStack_2ee94 = 0;
                      uStack_2ee92 = 0;
                      if (cStack_65b8f == '\x01') {
                        uStack_2ee92 = uStack_65ca8;
                        uStack_2eea0._0_1_ = cVar65;
                        uStack_2eea0._1_1_ = uVar31;
                        uStack_2eea0._2_2_ = uVar32;
                        uStack_2eea0._4_2_ = uVar34;
                        uStack_2eea0._6_2_ = uVar36;
                        uStack_2ee98 = uVar38;
                        uStack_2ee97 = uVar40;
                        sStack_2ee96 = sVar41;
                        uStack_2ee94 = uVar43;
                      }
                      iVar49 = FUN_18020f480(auStack_65f00,aauStack_4d420,pcStack_66248);
                      if (-1 < iVar49) {
                        ppuStack_65980 =
                             std::
                             _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_10>,void>
                             ::vftable;
                        lStack_65978 = lStack_66288;
                        pppuStack_65948 = &ppuStack_65980;
                        iStack_65970 = iVar49;
                        FUN_180151720();
                      }
                    }
                    else {
                      uStack_2eea0._0_1_ = cVar45;
                      uStack_2eea0._1_1_ = uVar46;
                      uStack_2eea0._2_2_ = uVar78;
                      uStack_2eea0._4_2_ = uVar33;
                      uStack_2eea0._6_2_ = uVar35;
                      uStack_2ee98 = uVar37;
                      uStack_2ee97 = uVar39;
                      sStack_2ee96 = sVar83;
                      uStack_2ee94 = uVar42;
                      if ((char)uStack_650d0 == '\0') {
                        if (aauStack_4d420[0][0] == '\x02' && (int)pauStack_66270 == 1) {
                          uVar80 = _Query_perf_frequency();
                          uVar59 = _Query_perf_counter();
                          if (uVar80 == 10000000) {
                            lStack_66220 = uVar59 * 100;
                          }
                          else if (uVar80 == 24000000) {
                            lStack_66220 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                                           ((longlong)uVar59 / 24000000) * 1000000000;
                          }
                          else {
                            if ((uVar59 | uVar80) >> 0x20 == 0) {
                              uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
                              uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
                            }
                            else {
                              uVar63 = (longlong)uVar59 / (longlong)uVar80;
                              uVar59 = (longlong)uVar59 % (longlong)uVar80;
                            }
                            uVar59 = uVar59 * 1000000000;
                            if ((uVar80 | uVar59) >> 0x20 == 0) {
                              uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
                            }
                            else {
                              uVar59 = (longlong)uVar59 / (longlong)uVar80;
                            }
                            lStack_66220 = uVar63 * 1000000000 + uVar59;
                          }
                        }
                        else if (aauStack_4d420[0][0] == '\x03' && 0xf < (int)pauStack_66270) {
                          uStack_2ee68 = 0;
                          uStack_2ee64 = 0;
                          puVar62 = (undefined8 *)FUN_1804d5294(0x60);
                          *puVar62 = std::
                                     _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_11>,void,unsigned_char_const*___ptr64,unsigned_int>
                                     ::vftable;
                          puVar62[1] = &bStack_66289;
                          puVar62[2] = &uStack_66275;
                          puVar62[3] = &uStack_64ae0;
                          puVar62[4] = lStack_66288;
                          puVar62[5] = &lStack_66220;
                          puVar62[6] = &uStack_6625a;
                          puVar62[7] = &uStack_66276;
                          puVar62[8] = &lStack_66208;
                          puVar62[9] = &uStack_66259;
                          puVar62[10] = &uStack_66265;
                          puVar62[0xb] = auStack_4ce46 + 6;
                          uStack_2ee68 = SUB84(puVar62,0);
                          uStack_2ee64 = (undefined4)((ulonglong)puVar62 >> 0x20);
                          FUN_18020f840(pvStack_661a8,aauStack_4d420,
                                        (ulonglong)pauStack_66270 & 0xffffffff);
                          plVar77 = (longlong *)CONCAT44(uStack_2ee64,uStack_2ee68);
                          if (plVar77 != (longlong *)0x0) {
                            (**(code **)(*plVar77 + 0x20))(plVar77,plVar77 != &uStack_2eea0);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          if (lStack_2f040 != 0) {
            pcVar54 = auStack_4ce46 + lStack_2f040 * 0x778 + 6;
            fVar87 = 0.0;
            pcStack_65f70 = pcVar54;
            lVar61 = lStack_66288;
            for (pcVar72 = auStack_4ce46 + 6; pcVar72 != pcVar54; pcVar72 = pcVar72 + 0x778) {
              bVar66 = pcVar72[0x34];
              if ((bVar66 & 0x40) != 0) goto switchD_18019564b_caseD_15;
              if (((bVar66 & 0x8c) == 0) &&
                 (fVar108 = *(float *)(pcVar72 + 0x2c), fVar108 <= fVar87)) {
                if ((bVar66 & 0x10) == 0) {
                  if ((fVar108 == fVar87) && (!NAN(fVar108) && !NAN(fVar87))) goto LAB_18019546b;
                }
                goto switchD_18019564b_caseD_15;
              }
LAB_18019546b:
              iVar49 = rand();
              fVar108 = ((float)iVar49 * DAT_1804e16e8) / DAT_1804e1500 + DAT_1804e4580;
              auVar103 = ZEXT464((uint)fVar108);
              pauStack_66270 = (undefined1 (*) [16])CONCAT71(pauStack_66270._1_7_,bVar66);
              if ((pcVar72[0x34] & 0x88U) != 0) {
                iStack_66274 = (int)CONCAT62((uint6)(ushort)((uint)iVar49 >> 0x10),0x6b);
                goto LAB_1801954a3;
              }
              fVar87 = 0.0;
              uVar64 = (undefined6)
                       ((ulonglong)
                        ((longlong)&switchD_180195674::switchdataD_1804f2498 +
                        (longlong)
                        (int)(&switchD_180195674::switchdataD_1804f2498)[(byte)pcVar72[0x18]]) >>
                       0x10);
              switch(pcVar72[0x18]) {
              case '\0':
                iStack_66274 = (int)CONCAT62(uVar64,5);
                break;
              case '\x01':
                iStack_66274 = (bVar66 & 1) + 1;
                break;
              case '\x02':
                iStack_66274 = (bVar66 & 1) + 3;
                break;
              case '\x03':
              case '\x05':
                iStack_66274 = (bVar66 & 1) + 7;
                break;
              case '\x04':
                iStack_66274 = (bVar66 & 1) + 5;
                break;
              case '\x06':
                iStack_66274 = (bVar66 & 1) + 9;
                break;
              case '\a':
                iStack_66274 = (int)CONCAT62(uVar64,0x37);
                break;
              case '\b':
                iStack_66274 = (int)CONCAT62(uVar64,0x3a);
                break;
              case '\t':
                auVar103 = ZEXT464((uint)(fVar108 * DAT_1804e4580));
              case '\n':
                iStack_66274 = (int)CONCAT62(uVar64,0x3c);
                break;
              case '\v':
                iStack_66274 = (int)CONCAT62(uVar64,0x18);
                break;
              case '\f':
                iStack_66274 = (int)CONCAT62(uVar64,0xb);
                break;
              case '\r':
                iStack_66274 = (int)CONCAT62(uVar64,0x17);
                break;
              default:
                goto switchD_180195674_default;
              }
LAB_1801954a3:
              uVar51 = *(uint *)(pcVar72 + 0x19);
              uStack_65f68 = (ulonglong)*(uint *)(pcVar72 + 0x1f);
              bVar66 = pcVar72[0x1d];
              bVar67 = pcVar72[0x1e];
              bVar2 = pcVar72[0x23];
              bVar3 = pcVar72[0x24];
              uStack_65f60 = (ulonglong)*(uint *)(pcVar72 + 0x25);
              bVar4 = pcVar72[0x29];
              uStack_65f58 = (ulonglong)(byte)pcVar72[0x2a];
              pcStack_66248 = pcVar72;
              iVar49 = _Mtx_lock(pauStack_66258);
              if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              fVar87 = 0.0;
              if (*(int *)(lStack_66288 + 0x100881a4) == 0x7fffffff) {
                *(undefined4 *)(lStack_66288 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              uVar5 = *(uint *)(lStack_66288 + 0x108383d8);
              if ((ulonglong)uVar5 < 0x200) {
                *(uint *)(lStack_66288 + 0x108383d8) = uVar5 + 1;
                lVar61 = (ulonglong)uVar5 * 0x38;
                *(short *)(lStack_660f8 + lVar61) = (short)iStack_66274;
                *(ulonglong *)(lStack_660f8 + 8 + lVar61) =
                     (ulonglong)bVar66 << 0x30 | (ulonglong)uVar51 << 0x10 |
                     (ulonglong)bVar67 << 0x38;
                *(ulonglong *)(lStack_660f8 + 0x10 + lVar61) =
                     (ulonglong)bVar2 << 0x30 | uStack_65f68 << 0x10 | (ulonglong)bVar3 << 0x38;
                *(ulonglong *)(lStack_660f8 + 0x18 + lVar61) =
                     (ulonglong)bVar4 << 0x30 | uStack_65f60 << 0x10 | uStack_65f58 << 0x38;
                *(int *)(lStack_660f8 + 0x20 + lVar61) = auVar103._0_4_;
                *(undefined4 *)(lStack_660f8 + 0x24 + lVar61) = 0x3f800000;
                *(undefined1 *)(lStack_660f8 + 0x28 + lVar61) = 1;
                *(undefined8 *)(lStack_660f8 + 0x2c + lVar61) = DAT_1804f73c0;
                *(undefined1 *)(lStack_66288 + 0x108383dc) = 1;
              }
              _Mtx_unlock(pauStack_66258);
              pcVar54 = pcStack_65f70;
              pcVar72 = pcStack_66248;
              bVar66 = (byte)pauStack_66270;
switchD_180195674_default:
              lVar61 = lStack_66288;
              if (((((bVar66 & 1) != 0) && (fVar87 < *(float *)(pcVar72 + 0x2c))) &&
                  ((pcVar72[0x34] & 0x9cU) == 0)) && (1 < (byte)(pcVar72[0x40] - 7U))) {
                switch(*(undefined4 *)(pcVar72 + 0x44)) {
                case 0:
                  uVar78 = 0x4c;
                  break;
                case 1:
                  uVar78 = 0x4d;
                  break;
                case 2:
                case 0x27:
                case 0x3c:
                case 0x83:
                case 0x94:
                case 0xa6:
                case 0xb5:
                case 0xb8:
                  uVar78 = 0x4e;
                  break;
                case 3:
                case 0x82:
                case 0xa7:
                case 0xb6:
                  uVar78 = 0x4f;
                  break;
                case 4:
                  uVar78 = 0x54;
                  break;
                case 5:
                  uVar78 = 0x55;
                  break;
                case 6:
                  uVar78 = 0x50;
                  break;
                case 7:
                  uVar78 = 0x51;
                  break;
                case 8:
                  uVar78 = 0x52;
                  break;
                case 9:
                  uVar78 = 0x53;
                  break;
                case 10:
                  uVar78 = 0x58;
                  break;
                case 0xb:
                  uVar78 = 0x59;
                  break;
                case 0xc:
                  uVar78 = 0x5a;
                  break;
                case 0xd:
                  uVar78 = 0x5b;
                  break;
                case 0xe:
                  uVar78 = 0x56;
                  break;
                case 0xf:
                  uVar78 = 0x57;
                  break;
                case 0x10:
                  uVar78 = 0x60;
                  break;
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                  uVar78 = 0x5f;
                  break;
                default:
                  goto switchD_18019564b_caseD_15;
                case 0x19:
                case 0x1a:
                case 0x6e:
                case 0x6f:
                case 0xa8:
                  uVar78 = 0x5d;
                  break;
                case 0x25:
                case 0x3e:
                case 0x3f:
                case 0x41:
                case 0xad:
                  uVar78 = 0x5e;
                }
                uStack_64c70 = *(undefined8 *)(pcVar72 + 0x70);
                uStack_64c80 = *(undefined8 *)(pcVar72 + 0x60);
                uStack_64c78 = *(undefined8 *)(pcVar72 + 0x68);
                iVar49 = rand();
                auVar103 = ZEXT464((uint)(((float)iVar49 * DAT_1804e44f8) / DAT_1804e1500 +
                                         DAT_1804e1290));
                uStack_2ee8a = (undefined2)uStack_64c70;
                uStack_2ee88 = (undefined6)((ulonglong)uStack_64c70 >> 0x10);
                uStack_2eea0._6_2_ = (undefined2)uStack_64c80;
                uStack_2ee98 = (undefined1)((ulonglong)uStack_64c80 >> 0x10);
                uStack_2ee97 = (undefined1)((ulonglong)uStack_64c80 >> 0x18);
                sStack_2ee96 = (short)((ulonglong)uStack_64c80 >> 0x20);
                uStack_2ee94 = (undefined2)((ulonglong)uStack_64c80 >> 0x30);
                uStack_2ee92 = (undefined2)uStack_64c78;
                uStack_2ee90 = (undefined2)((ulonglong)uStack_64c78 >> 0x10);
                uStack_2ee8e = (undefined4)((ulonglong)uStack_64c78 >> 0x20);
                iVar49 = _Mtx_lock(pauStack_66258);
                lVar61 = lStack_66288;
                if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
                  std::_Throw_Cpp_error(5);
                }
                if (*(int *)(lStack_66288 + 0x100881a4) == 0x7fffffff) {
                  *(undefined4 *)(lStack_66288 + 0x100881a4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                  std::_Throw_Cpp_error(6);
                }
                uVar51 = *(uint *)(lStack_66288 + 0x108383d8);
                if ((ulonglong)uVar51 < 0x200) {
                  *(uint *)(lStack_66288 + 0x108383d8) = uVar51 + 1;
                  lVar81 = (ulonglong)uVar51 * 0x38;
                  *(undefined2 *)(lStack_660f8 + lVar81) = uVar78;
                  auVar22._2_2_ = uStack_2ee90;
                  auVar22._0_2_ = uStack_2ee92;
                  auVar22._4_4_ = uStack_2ee8e;
                  auVar22._8_2_ = uStack_2ee8a;
                  auVar22._10_6_ = uStack_2ee88;
                  puVar62 = (undefined8 *)(lStack_660f8 + 2 + lVar81);
                  *puVar62 = CONCAT26(uStack_2eea0._6_2_,
                                      CONCAT24(uStack_2eea0._4_2_,
                                               CONCAT22(uStack_2eea0._2_2_,
                                                        CONCAT11(uStack_2eea0._1_1_,
                                                                 (char)uStack_2eea0))));
                  puVar62[1] = CONCAT26(uStack_2ee92,
                                        CONCAT24(uStack_2ee94,
                                                 CONCAT22(sStack_2ee96,
                                                          CONCAT11(uStack_2ee97,uStack_2ee98))));
                  *(undefined1 (*) [16])(lStack_660f8 + 0x10 + lVar81) = auVar22;
                  *(int *)(lStack_660f8 + 0x20 + lVar81) = auVar103._0_4_;
                  *(undefined4 *)(lStack_660f8 + 0x24 + lVar81) = 0x3f800000;
                  *(undefined1 *)(lStack_660f8 + 0x28 + lVar81) = 1;
                  *(undefined8 *)(lStack_660f8 + 0x2c + lVar81) = DAT_1804f73c0;
                  *(undefined1 *)(lStack_66288 + 0x108383dc) = 1;
                }
                _Mtx_unlock(pauStack_66258);
              }
switchD_18019564b_caseD_15:
            }
            memcpy(&uStack_2eea0,auStack_4ce46 + 6,0x1de08);
            puStack_65e60 = (undefined8 *)0x0;
            lVar81 = FUN_1804d5294(0x1de3f);
            puVar62 = (undefined8 *)(lVar81 + 0x27U & 0xffffffffffffffe0);
            puVar62[-1] = lVar81;
            *puVar62 = std::
                       _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_12>,void>
                       ::vftable;
            puVar62[1] = lVar61;
            memcpy(puVar62 + 2,&uStack_2eea0,0x1de08);
            puStack_65e60 = puVar62;
            FUN_180160940(lVar61);
          }
          uVar80 = _Query_perf_frequency();
          uVar59 = _Query_perf_counter();
          lVar61 = lStack_66288;
          if (uVar80 == 10000000) {
            lVar81 = uVar59 * 100;
          }
          else if (uVar80 == 24000000) {
            lVar81 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar59 / 24000000) * 1000000000;
          }
          else {
            if ((uVar59 | uVar80) >> 0x20 == 0) {
              uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
              uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
            }
            else {
              uVar63 = (longlong)uVar59 / (longlong)uVar80;
              uVar59 = (longlong)uVar59 % (longlong)uVar80;
            }
            uVar59 = uVar59 * 1000000000;
            if ((uVar80 | uVar59) >> 0x20 == 0) {
              uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
            }
            else {
              uVar59 = (longlong)uVar59 / (longlong)uVar80;
            }
            lVar81 = uVar63 * 1000000000 + uVar59;
          }
          lVar60 = lStack_66218;
          if (bStack_65b8e == 1) {
            auVar107 = ZEXT1664(CONCAT412(DAT_1804e16e8,
                                          CONCAT48(DAT_1804e16e8,
                                                   CONCAT44(DAT_1804e16e8,DAT_1804e16e8))));
            auVar106 = ZEXT1664(CONCAT412(DAT_1804e4520,
                                          CONCAT48(DAT_1804e4520,
                                                   CONCAT44(DAT_1804e4520,DAT_1804e4520))));
            auVar104 = ZEXT864(0);
            auVar103 = ZEXT864(0);
            if (((uStack_650d0 & 1) == 0) && (lVar85 = lVar81 - lStack_66218, 32999999 < lVar85)) {
              fVar87 = DAT_1804e9bd8;
              fVar108 = DAT_1804e9bdc;
              iVar49 = _Mtx_lock(lStack_66250);
              pcVar72 = pcStack_661f0;
              if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              if (*(int *)(lVar61 + 0x10088294) == 0x7fffffff) {
                *(undefined4 *)(lVar61 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              uVar55 = *(undefined8 *)(lVar61 + 0x443ad8);
              uVar6 = *(undefined8 *)(lVar61 + 0x443ae0);
              *(char *)(lVar61 + 0x101cb260) = (char)((ulonglong)uVar55 >> 0x10);
              *(char *)(lVar61 + 0x101cb261) = (char)((ulonglong)uVar55 >> 0x18);
              *(char *)(lVar61 + 0x101cb262) = (char)((ulonglong)uVar55 >> 0x20);
              *(char *)(lVar61 + 0x101cb263) = (char)((ulonglong)uVar55 >> 0x28);
              *(char *)(lVar61 + 0x101cb264) = (char)((ulonglong)uVar55 >> 0x30);
              *(char *)(lVar61 + 0x101cb265) = (char)((ulonglong)uVar55 >> 0x38);
              *(char *)(lVar61 + 0x101cb266) = (char)((ulonglong)uVar6 >> 0x10);
              *(char *)(lVar61 + 0x101cb267) = (char)((ulonglong)uVar6 >> 0x18);
              *(char *)(lVar61 + 0x101cb268) = (char)((ulonglong)uVar6 >> 0x20);
              *(char *)(lVar61 + 0x101cb269) = (char)((ulonglong)uVar6 >> 0x28);
              *(char *)(lVar61 + 0x101cb26a) = (char)((ulonglong)uVar6 >> 0x30);
              *(char *)(lVar61 + 0x101cb26b) = (char)((ulonglong)uVar6 >> 0x38);
              uVar55 = *(undefined8 *)(lVar61 + 0x443ae8);
              *(char *)(lVar61 + 0x101cb26c) = (char)((ulonglong)uVar55 >> 0x10);
              *(char *)(lVar61 + 0x101cb26d) = (char)((ulonglong)uVar55 >> 0x18);
              *(char *)(lVar61 + 0x101cb26e) = (char)((ulonglong)uVar55 >> 0x20);
              *(char *)(lVar61 + 0x101cb26f) = (char)((ulonglong)uVar55 >> 0x28);
              *(char *)(lVar61 + 0x101cb270) = (char)((ulonglong)uVar55 >> 0x30);
              *(char *)(lVar61 + 0x101cb271) = (char)((ulonglong)uVar55 >> 0x38);
              fVar88 = *(float *)(lVar61 + 0x443af0);
              fVar105 = auVar104._0_4_;
              auVar97 = auVar104._0_16_;
              auVar100 = auVar106._0_16_;
              auVar89 = auVar107._0_16_;
              if (fVar105 <= fVar88) {
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb272) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443af4);
                if (fVar88 < fVar105) goto LAB_180195d80;
LAB_180195b1a:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb274) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443af8);
                if (fVar105 <= fVar88) goto LAB_180195b54;
LAB_180195dbc:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb276) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b0c);
                if (fVar88 < fVar105) goto LAB_180195df8;
LAB_180195b8e:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb278) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b10);
                if (fVar105 <= fVar88) goto LAB_180195bc8;
LAB_180195e34:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb27a) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b14);
                if (fVar88 < fVar105) goto LAB_180195e70;
LAB_180195c02:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb27c) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b4c);
                if (fVar105 <= fVar88) goto LAB_180195c3c;
LAB_180195eac:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb27e) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b50);
                if (fVar88 < fVar105) goto LAB_180195ee8;
LAB_180195c76:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb280) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b54);
                if (fVar105 <= fVar88) goto LAB_180195cb0;
LAB_180195f24:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
              }
              else {
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb272) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443af4);
                if (fVar105 <= fVar88) goto LAB_180195b1a;
LAB_180195d80:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb274) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443af8);
                if (fVar88 < fVar105) goto LAB_180195dbc;
LAB_180195b54:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb276) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b0c);
                if (fVar105 <= fVar88) goto LAB_180195b8e;
LAB_180195df8:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb278) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b10);
                if (fVar88 < fVar105) goto LAB_180195e34;
LAB_180195bc8:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb27a) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b14);
                if (fVar105 <= fVar88) goto LAB_180195c02;
LAB_180195e70:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb27c) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b4c);
                if (fVar88 < fVar105) goto LAB_180195eac;
LAB_180195c3c:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb27e) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b50);
                if (fVar105 <= fVar88) goto LAB_180195c76;
LAB_180195ee8:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb280) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b54);
                if (fVar88 < fVar105) goto LAB_180195f24;
LAB_180195cb0:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                if (0x7ffe < iVar49) {
                  iVar49 = 0x7fff;
                }
                uVar78 = (undefined2)iVar49;
              }
              *(undefined2 *)(lVar61 + 0x101cb282) = uVar78;
              *(undefined4 *)(puStack_65fc8 + 1) = *(undefined4 *)(puStack_65fc0 + 1);
              *puStack_65fc8 = *puStack_65fc0;
              *(undefined4 *)(lVar61 + 0x101cb25c) = *(undefined4 *)(lVar61 + 0x443bc8);
              fVar88 = *(float *)(lVar61 + 0x443b24);
              if (fVar105 <= fVar88) {
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd4)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804e9bd4 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb290) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b28);
                if (fVar88 < fVar105) goto LAB_1801960c0;
LAB_180195fd3:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd4)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804e9bd4 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb292) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b2c);
                if (fVar105 <= fVar88) goto LAB_180196012;
LAB_180196100:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd0)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804e9bd0 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb294) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b80);
                if (fVar88 < fVar105) goto LAB_180196140;
LAB_180196051:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f8190)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804f8190 + auVar90._0_4_);
                if (0x7e < iVar49) {
                  iVar49 = 0x7f;
                }
                uVar46 = (undefined1)iVar49;
              }
              else {
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd0)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804e9bd0 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb290) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b28);
                if (fVar105 <= fVar88) goto LAB_180195fd3;
LAB_1801960c0:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd0)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804e9bd0 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb292) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b2c);
                if (fVar88 < fVar105) goto LAB_180196100;
LAB_180196012:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd4)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804e9bd4 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb294) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b80);
                if (fVar105 <= fVar88) goto LAB_180196051;
LAB_180196140:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f8394)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804f8394 + auVar90._0_4_);
                uVar46 = (undefined1)iVar49;
                if (iVar49 < -0x7f) {
                  uVar46 = 0x80;
                }
              }
              *(undefined1 *)(lVar61 + 0x101cb296) = uVar46;
              *(undefined4 *)(lVar61 + 0x101cb298) = *(undefined4 *)(lVar61 + 0x443b30);
              sVar83 = *(short *)(lVar61 + 0x443b40);
              *(short *)(lVar61 + 0x101cb29c) = sVar83;
              *(undefined4 *)(lVar61 + 0x101cb240) = *(undefined4 *)(lVar61 + 0x101d4af4);
              *(undefined4 *)(lVar61 + 0x101cb2a0) = *(undefined4 *)(lVar61 + 0x443b58);
              fVar88 = *(float *)(lVar61 + 0x443b44);
              if (fVar105 <= fVar88) {
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9be0)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804e9be0 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb2a4) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b48);
                if (fVar88 < fVar105) goto LAB_1801962eb;
LAB_180196201:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9be0)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804e9be0 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb2a6) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b60);
                if (fVar105 <= fVar88) goto LAB_180196241;
LAB_18019632c:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e1dd4)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804e1dd4 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb2a8) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b68);
                if (fVar88 < fVar105) goto LAB_18019636d;
LAB_180196281:
                auVar97 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e1500)),6);
                auVar97 = vblendvps_avx(auVar89,auVar100,auVar97);
                iVar49 = (int)(fVar88 * DAT_1804e1500 + auVar97._0_4_);
                if (0x7ffe < iVar49) {
                  iVar49 = 0x7fff;
                }
                uVar78 = (undefined2)iVar49;
              }
              else {
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f80b8)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804f80b8 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb2a4) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b48);
                if (fVar105 <= fVar88) goto LAB_180196201;
LAB_1801962eb:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f8398)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = -(int)(fVar88 * DAT_1804f8398 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
                *(undefined2 *)(lVar61 + 0x101cb2a6) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b60);
                if (fVar88 < fVar105) goto LAB_18019632c;
LAB_180196241:
                auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e1500)),6);
                auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                iVar49 = (int)(fVar88 * DAT_1804e1500 + auVar90._0_4_);
                uVar78 = (undefined2)iVar49;
                if (0x7ffe < iVar49) {
                  uVar78 = 0x7fff;
                }
                *(undefined2 *)(lVar61 + 0x101cb2a8) = uVar78;
                fVar88 = *(float *)(lVar61 + 0x443b68);
                if (fVar105 <= fVar88) goto LAB_180196281;
LAB_18019636d:
                auVar97 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f80b8)),6);
                auVar97 = vblendvps_avx(auVar89,auVar100,auVar97);
                iVar49 = -(int)(fVar88 * DAT_1804f80b8 + auVar97._0_4_);
                uVar78 = (undefined2)iVar49;
                if (iVar49 < -0x7fff) {
                  uVar78 = 0x8000;
                }
              }
              *(undefined2 *)(lVar61 + 0x101cb2aa) = uVar78;
              *(undefined8 *)(lVar61 + 0x101cb650) = *(undefined8 *)(lVar61 + 0x4441d0);
              *(undefined4 *)(lVar61 + 0x101cb248) = *(undefined4 *)(lVar61 + 0x101e4750);
              *(bool *)(lVar61 + 0x101cb258) =
                   *(float *)(lVar61 + 0x443b04) * *(float *)(lVar61 + 0x443b04) +
                   *(float *)(lVar61 + 0x443afc) * *(float *)(lVar61 + 0x443afc) +
                   *(float *)(lVar61 + 0x443b00) * *(float *)(lVar61 + 0x443b00) < DAT_1804e45e4;
              *(undefined4 *)(puStack_66138 + 1) = 0;
              *puStack_66138 = 0;
              if (sVar83 == 0x50) {
LAB_18019644a:
                FUN_180327f70(&uStack_2eea0,lStack_66188,pcStack_661f0);
                *(uint *)(puStack_66138 + 1) =
                     CONCAT22(sStack_2ee96,CONCAT11(uStack_2ee97,uStack_2ee98));
                *puStack_66138 =
                     CONCAT26(uStack_2eea0._6_2_,
                              CONCAT24(uStack_2eea0._4_2_,
                                       CONCAT22(uStack_2eea0._2_2_,
                                                CONCAT11(uStack_2eea0._1_1_,(char)uStack_2eea0))));
              }
              else {
                if (*(longlong *)(lVar61 + 0x455518) != 0) {
                  lVar60 = 0;
                  do {
                    if (*(char *)(lVar61 + 0x455458 + lVar60) == '\x06') goto LAB_18019644a;
                    lVar60 = lVar60 + 0x18;
                  } while (*(longlong *)(lVar61 + 0x455518) * 0x18 != lVar60);
                }
                if (sVar83 == 0x34) goto LAB_18019644a;
              }
              FUN_18020fe40(lStack_65fd8,lStack_65fd0);
              FUN_18020fe40(lStack_65fe8,lStack_65fe0);
              FUN_18020fe40(lStack_65ff8,lStack_65ff0);
              FUN_18020fe40(lStack_66008,lStack_66000);
              FUN_18020fe40(lStack_66018,lStack_66010);
              FUN_18020fe40(lStack_66028,lStack_66020);
              FUN_18020fe40(lStack_66038,lStack_66030);
              FUN_18020fe40(lStack_66048,lStack_66040);
              FUN_18020fe40(lStack_66058,lStack_66050);
              FUN_18020fe40(lStack_66068,lStack_66060);
              FUN_18020fe40(lStack_66078,lStack_66070);
              FUN_18020fe40(lStack_66088,lStack_66080);
              FUN_18020fe40(lStack_66098,lStack_66090);
              FUN_18020fe40(lStack_660a8,lStack_660a0);
              FUN_18020fe40(lStack_660b8,lStack_660b0);
              FUN_18020fe40(lStack_660c8,lStack_660c0);
              if (*(char *)(lVar61 + 0x101b5ba4) == '\x01') {
                auVar97 = vmaxpd_avx(*(undefined1 (*) [16])(lVar61 + 0x101b5b08),auVar103._0_16_);
                auVar99._0_8_ = CONCAT44((int)auVar97._8_8_,(int)auVar97._0_8_);
                auVar99._8_8_ = 0;
                auVar100 = vpsrad_avx(auVar99,0x1f);
                auVar96._8_8_ = 0;
                auVar96._0_8_ =
                     auVar99._0_8_ |
                     CONCAT44((int)(auVar97._8_8_ + _UNK_1804f83b8),
                              (int)(auVar97._0_8_ + _DAT_1804f83b0)) & auVar100._0_8_;
              }
              else {
                auVar97 = vpsrlq_avx(*(undefined1 (*) [16])(lVar61 + 0x443ad8),0x20);
                auVar96 = vpshufd_avx(auVar97,0xe8);
              }
              auVar100 = vpsrld_avx(auVar96,8);
              auVar101._4_4_ = DAT_1804f83c0;
              auVar101._0_4_ = DAT_1804f83c0;
              auVar101._8_4_ = DAT_1804f83c0;
              auVar101._12_4_ = DAT_1804f83c0;
              auVar97 = vpminud_avx(auVar96,auVar101);
              auVar97 = vpcmpeqd_avx(auVar96,auVar97);
              auVar7._0_4_ = auVar100._0_4_ + DAT_1804e1b60;
              auVar7._4_4_ = auVar100._4_4_ + DAT_1804e1b60;
              auVar7._8_4_ = auVar100._8_4_ + DAT_1804e1b60;
              auVar7._12_4_ = auVar100._12_4_ + DAT_1804e1b60;
              auVar102._4_4_ = DAT_1804f83c4;
              auVar102._0_4_ = DAT_1804f83c4;
              auVar102._8_4_ = DAT_1804f83c4;
              auVar102._12_4_ = DAT_1804f83c4;
              auVar100 = vpminud_avx(auVar7,auVar102);
              auVar97 = vpandn_avx(auVar97,auVar100);
              *(longlong *)(lVar61 + 0x101d4978) = auVar97._0_8_;
              uVar59 = 0x151;
              lVar61 = 0;
              do {
                lVar79 = lVar61 + 1;
                lVar60 = lVar79 * 0x121e0;
                if (((pcVar72[lVar60] == '\x01') && (pcVar72[lVar60 + 0x11b30] == '\x01')) &&
                   ((pcVar72[lVar60 + 0x11b34] != '\0' ||
                    ((*(short *)(pcVar72 + lVar60 + 0x11b32) == -1 ||
                     (pcVar72[lVar60 + 0x11b35] == '\x01')))))) {
                  lVar82 = lVar61 * 0x418;
                  *(undefined4 *)(lStack_66100 + lVar82) =
                       *(undefined4 *)(lStack_66288 + 0x101d6adc + lVar61 * 0x6e0);
                  iVar50 = *(int *)(lStack_66100 + 4 + lVar82);
                  iVar49 = *(int *)(lStack_66288 + 0x101e46d0 + lVar61 * 4);
                  if ((iVar50 != iVar49) &&
                     (uVar63 = lVar82 + 0x957U >> 2, uVar80 = uVar59, iVar50 = iVar49,
                     lVar82 + 0x540U >> 2 <= uVar63)) {
                    do {
                      uVar76 = uVar80 - 1 >> 6;
                      *(ulonglong *)(lStack_66288 + 0x101f5a50 + uVar76 * 8) =
                           *(ulonglong *)(lStack_66288 + 0x101f5a50 + uVar76 * 8) |
                           1L << ((byte)(uVar80 - 1) & 0x3e) | 1L << (uVar80 & 0x3f);
                      bVar86 = uVar80 < uVar63;
                      uVar80 = uVar80 + 2;
                    } while (bVar86);
                    iVar50 = *(int *)(lStack_66288 + 0x101e46d0 + lVar61 * 4);
                  }
                  lVar82 = lVar82 + lStack_66100;
                  *(int *)(lVar82 + 4) = iVar50;
                  *(undefined4 *)(lVar82 + 8) = *(undefined4 *)(lStack_66288 + 0x101e4750);
                  uVar55 = *(undefined8 *)(pcVar72 + lVar60 + 0x40);
                  *(char *)(lVar82 + 0x20) = (char)((ulonglong)uVar55 >> 0x10);
                  *(char *)(lVar82 + 0x21) = (char)((ulonglong)uVar55 >> 0x18);
                  *(char *)(lVar82 + 0x22) = (char)((ulonglong)uVar55 >> 0x20);
                  *(char *)(lVar82 + 0x23) = (char)((ulonglong)uVar55 >> 0x28);
                  *(char *)(lVar82 + 0x24) = (char)((ulonglong)uVar55 >> 0x30);
                  *(char *)(lVar82 + 0x25) = (char)((ulonglong)uVar55 >> 0x38);
                  uVar55 = *(undefined8 *)(pcVar72 + lVar60 + 0x48);
                  *(char *)(lVar82 + 0x26) = (char)((ulonglong)uVar55 >> 0x10);
                  *(char *)(lVar82 + 0x27) = (char)((ulonglong)uVar55 >> 0x18);
                  *(char *)(lVar82 + 0x28) = (char)((ulonglong)uVar55 >> 0x20);
                  *(char *)(lVar82 + 0x29) = (char)((ulonglong)uVar55 >> 0x28);
                  *(char *)(lVar82 + 0x2a) = (char)((ulonglong)uVar55 >> 0x30);
                  *(char *)(lVar82 + 0x2b) = (char)((ulonglong)uVar55 >> 0x38);
                  uVar55 = *(undefined8 *)(pcVar72 + lVar60 + 0x50);
                  *(char *)(lVar82 + 0x2c) = (char)((ulonglong)uVar55 >> 0x10);
                  *(char *)(lVar82 + 0x2d) = (char)((ulonglong)uVar55 >> 0x18);
                  *(char *)(lVar82 + 0x2e) = (char)((ulonglong)uVar55 >> 0x20);
                  *(char *)(lVar82 + 0x2f) = (char)((ulonglong)uVar55 >> 0x28);
                  *(char *)(lVar82 + 0x30) = (char)((ulonglong)uVar55 >> 0x30);
                  *(char *)(lVar82 + 0x31) = (char)((ulonglong)uVar55 >> 0x38);
                  fVar88 = *(float *)(pcVar72 + lVar60 + 0x58);
                  fVar105 = auVar104._0_4_;
                  auVar97 = auVar104._0_16_;
                  auVar100 = auVar106._0_16_;
                  auVar89 = auVar107._0_16_;
                  if (fVar105 <= fVar88) {
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x32) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x5c);
                    if (fVar88 < fVar105) goto LAB_180196bae;
LAB_1801969df:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x34) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x60);
                    if (fVar105 <= fVar88) goto LAB_180196a12;
LAB_180196be3:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x36) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x74);
                    if (fVar88 < fVar105) goto LAB_180196c18;
LAB_180196a45:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x38) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x78);
                    if (fVar105 <= fVar88) goto LAB_180196a78;
LAB_180196c4d:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x3a) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x7c);
                    if (fVar88 < fVar105) goto LAB_180196c82;
LAB_180196aab:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x3c) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xb4);
                    if (fVar105 <= fVar88) goto LAB_180196ae1;
LAB_180196cba:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x3e) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xb8);
                    if (fVar88 < fVar105) goto LAB_180196cf2;
LAB_180196b17:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x40) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xbc);
                    if (fVar105 <= fVar88) goto LAB_180196b4d;
LAB_180196d2a:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                  }
                  else {
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x32) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x5c);
                    if (fVar105 <= fVar88) goto LAB_1801969df;
LAB_180196bae:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x34) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x60);
                    if (fVar88 < fVar105) goto LAB_180196be3;
LAB_180196a12:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x36) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x74);
                    if (fVar105 <= fVar88) goto LAB_180196a45;
LAB_180196c18:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x38) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x78);
                    if (fVar88 < fVar105) goto LAB_180196c4d;
LAB_180196a78:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x3a) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x7c);
                    if (fVar105 <= fVar88) goto LAB_180196aab;
LAB_180196c82:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x3c) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xb4);
                    if (fVar88 < fVar105) goto LAB_180196cba;
LAB_180196ae1:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x3e) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xb8);
                    if (fVar105 <= fVar88) goto LAB_180196b17;
LAB_180196cf2:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar87 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar87 * fVar88 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x40) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xbc);
                    if (fVar88 < fVar105) goto LAB_180196d2a;
LAB_180196b4d:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar108 * fVar88)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar108 * fVar88 + auVar90._0_4_);
                    if (0x7ffe < iVar49) {
                      iVar49 = 0x7fff;
                    }
                    uVar78 = (undefined2)iVar49;
                  }
                  *(undefined2 *)(lVar82 + 0x42) = uVar78;
                  *(undefined8 *)(lVar82 + 0x44) = *(undefined8 *)(pcVar72 + lVar60 + 0x10c);
                  *(undefined4 *)(lVar82 + 0x4c) = *(undefined4 *)(pcVar72 + lVar60 + 0x114);
                  *(undefined4 *)(lVar82 + 0x1c) = *(undefined4 *)(pcVar72 + lVar60 + 0x130);
                  fVar88 = *(float *)(pcVar72 + lVar60 + 0x8c);
                  if (fVar105 <= fVar88) {
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd4)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804e9bd4 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x50) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x90);
                    if (fVar88 < fVar105) goto LAB_180196e98;
LAB_180196dbd:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd4)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804e9bd4 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x52) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x94);
                    if (fVar105 <= fVar88) goto LAB_180196df7;
LAB_180196ed4:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd0)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804e9bd0 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x54) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xe8);
                    if (fVar88 < fVar105) goto LAB_180196f10;
LAB_180196e31:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f8190)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804f8190 + auVar90._0_4_);
                    if (0x7e < iVar49) {
                      iVar49 = 0x7f;
                    }
                    uVar46 = (undefined1)iVar49;
                  }
                  else {
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd0)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804e9bd0 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x50) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x90);
                    if (fVar105 <= fVar88) goto LAB_180196dbd;
LAB_180196e98:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd0)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804e9bd0 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x52) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0x94);
                    if (fVar88 < fVar105) goto LAB_180196ed4;
LAB_180196df7:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9bd4)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804e9bd4 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x54) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xe8);
                    if (fVar105 <= fVar88) goto LAB_180196e31;
LAB_180196f10:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f8394)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804f8394 + auVar90._0_4_);
                    if (iVar49 < -0x7f) {
                      iVar49 = -0x80;
                    }
                    uVar46 = (undefined1)iVar49;
                  }
                  *(undefined1 *)(lVar82 + 0x56) = uVar46;
                  *(undefined4 *)(lVar82 + 0x58) = *(undefined4 *)(pcVar72 + lVar60 + 0x98);
                  *(undefined2 *)(lVar82 + 0x5c) = *(undefined2 *)(pcVar72 + lVar60 + 0xa8);
                  *(undefined4 *)(lVar82 + 0x60) = *(undefined4 *)(pcVar72 + lVar60 + 0xc0);
                  fVar88 = *(float *)(pcVar72 + lVar60 + 0xac);
                  if (fVar105 <= fVar88) {
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9be0)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804e9be0 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 100) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xb0);
                    if (fVar88 < fVar105) goto LAB_180197066;
LAB_180196fb3:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e9be0)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804e9be0 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x66) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 200);
                    if (fVar105 <= fVar88) goto LAB_180196fed;
LAB_1801970a2:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e1dd4)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804e1dd4 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x68) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xd0);
                    if (fVar88 < fVar105) goto LAB_180196651;
LAB_1801970de:
                    auVar97 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e1500)),6);
                    auVar97 = vblendvps_avx(auVar89,auVar100,auVar97);
                    iVar49 = (int)(fVar88 * DAT_1804e1500 + auVar97._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                  }
                  else {
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f80b8)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804f80b8 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 100) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xb0);
                    if (fVar105 <= fVar88) goto LAB_180196fb3;
LAB_180197066:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f8398)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = -(int)(fVar88 * DAT_1804f8398 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                    *(undefined2 *)(lVar82 + 0x66) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 200);
                    if (fVar88 < fVar105) goto LAB_1801970a2;
LAB_180196fed:
                    auVar90 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804e1500)),6);
                    auVar90 = vblendvps_avx(auVar89,auVar100,auVar90);
                    iVar49 = (int)(fVar88 * DAT_1804e1500 + auVar90._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (0x7ffe < iVar49) {
                      uVar78 = 0x7fff;
                    }
                    *(undefined2 *)(lVar82 + 0x68) = uVar78;
                    fVar88 = *(float *)(pcVar72 + lVar60 + 0xd0);
                    if (fVar105 <= fVar88) goto LAB_1801970de;
LAB_180196651:
                    auVar97 = vcmpss_avx(auVar97,ZEXT416((uint)(fVar88 * DAT_1804f80b8)),6);
                    auVar97 = vblendvps_avx(auVar89,auVar100,auVar97);
                    iVar49 = -(int)(fVar88 * DAT_1804f80b8 + auVar97._0_4_);
                    uVar78 = (undefined2)iVar49;
                    if (iVar49 < -0x7fff) {
                      uVar78 = 0x8000;
                    }
                  }
                  *(undefined2 *)(lVar82 + 0x6a) = uVar78;
                  *(undefined8 *)(lVar82 + 0x410) = *(undefined8 *)(pcVar72 + lVar60 + 0x738);
                  FUN_18020fe40(lVar82 + 0x6c,pcVar72 + lVar60 + 0x138);
                  FUN_18020fe40(lVar82 + 0xa6,pcVar72 + lVar60 + 0x198);
                  FUN_18020fe40(lVar82 + 0xe0,pcVar72 + lVar60 + 0x1f8);
                  FUN_18020fe40(lVar82 + 0x11a,pcVar72 + lVar60 + 600);
                  FUN_18020fe40(lVar82 + 0x154,pcVar72 + lVar60 + 0x2b8);
                  FUN_18020fe40(lVar82 + 0x18e,pcVar72 + lVar60 + 0x318);
                  FUN_18020fe40(lVar82 + 0x1c8,pcVar72 + lVar60 + 0x378);
                  FUN_18020fe40(lVar82 + 0x202,pcVar72 + lVar60 + 0x3d8);
                  FUN_18020fe40(lVar82 + 0x23c,pcVar72 + lVar60 + 0x438);
                  FUN_18020fe40(lVar82 + 0x276,pcVar72 + lVar60 + 0x498);
                  FUN_18020fe40(lVar82 + 0x2b0,pcVar72 + lVar60 + 0x4f8);
                  FUN_18020fe40(lVar82 + 0x2ea,pcVar72 + lVar60 + 0x558);
                  FUN_18020fe40(lVar82 + 0x324,pcVar72 + lVar60 + 0x5b8);
                  FUN_18020fe40(lVar82 + 0x35e,pcVar72 + lVar60 + 0x618);
                  FUN_18020fe40(lVar82 + 0x398,pcVar72 + lVar60 + 0x678);
                  FUN_18020fe40(lVar82 + 0x3d2,pcVar72 + lVar60 + 0x6d8);
                  pcVar72 = pcStack_661f0;
                }
                lVar60 = lStack_66250;
                uVar59 = uVar59 + 0x106;
                lVar61 = lVar79;
              } while (lVar79 != 0x20);
              _Mtx_unlock(lStack_66250);
              iVar49 = _Mtx_lock(lVar60);
              lVar60 = lStack_66218;
              lVar61 = lStack_66288;
              if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(5);
              }
              if (*(int *)(lStack_66288 + 0x10088294) == 0x7fffffff) {
                *(undefined4 *)(lStack_66288 + 0x10088294) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
                std::_Throw_Cpp_error(6);
              }
              if (*psStack_66210 != *psStack_661a0) {
                *(byte *)(lStack_66288 + 0x101f5a50) = *(byte *)(lStack_66288 + 0x101f5a50) | 1;
              }
              uVar59 = FUN_1802103f0(psStack_66210,&DAT_180601df0);
              _Mtx_unlock(lStack_66250);
              if (uVar59 == 0) {
                if (999999999 < lVar85) {
                  uStack_2eea0._0_1_ = '\x02';
                  in_stack_fffffffffff99d28 =
                       (uint *)CONCAT44((int)((ulonglong)in_stack_fffffffffff99d28 >> 0x20),0x10);
                  FUN_1804d0a80((longlong)(int)uStack_6627c,&uStack_2eea0,1,0,auStack_66240,
                                in_stack_fffffffffff99d28);
                  lVar60 = lVar81;
                  lVar61 = lStack_66288;
                }
              }
              else {
                lVar60 = lVar81;
                if (uVar59 < 0x12801) {
                  sVar83 = (short)((ulonglong)((int)uVar59 - 1U >> 5) * 0x6eb3e46 >> 0x20) + 1;
                  iVar49 = *(int *)(lVar61 + 0x106b1fb0);
                  *(int *)(lVar61 + 0x106b1fb0) = iVar49 + 1;
                  lVar85 = 0;
                  do {
                    uVar109 = (undefined4)((ulonglong)in_stack_fffffffffff99d28 >> 0x20);
                    sVar84 = uVar59 + lVar85 * -0x4a0;
                    if (0x49f < sVar84) {
                      sVar84 = 0x4a0;
                    }
                    uStack_2eea0._0_1_ = '\x03';
                    uStack_2eea0._4_2_ = (undefined2)iVar49;
                    uStack_2eea0._6_2_ = (undefined2)((uint)iVar49 >> 0x10);
                    uStack_2ee98 = (undefined1)lVar85;
                    uStack_2ee97 = (undefined1)((ulonglong)lVar85 >> 8);
                    uStack_2ee94 = (undefined2)sVar84;
                    sStack_2ee96 = sVar83;
                    memcpy(&uStack_2ee90,&DAT_180601df0 + lVar85 * 0x4a0,sVar84);
                    in_stack_fffffffffff99d28 = (uint *)CONCAT44(uVar109,0x10);
                    FUN_1804d0a80((longlong)(int)uStack_6627c,&uStack_2eea0,sVar84 + 0x10,0,
                                  auStack_66240,in_stack_fffffffffff99d28);
                    lVar85 = lVar85 + 1;
                    lVar61 = lStack_66288;
                  } while (sVar83 != (short)lVar85);
                }
              }
              lVar81 = 0;
              do {
                if ((*(char *)(lStack_66200 + -0x12c57 + lVar81) == '\x01') &&
                   (uVar51 = *(int *)(lStack_66200 + -0x12c54 + lVar81) + 1,
                   *(uint *)(lStack_66200 + -0x12c54 + lVar81) = uVar51, 200 < uVar51)) {
                  lVar85 = lStack_66200 + lVar81;
                  *(undefined4 *)(lStack_66200 + -0x12c54 + lVar81) = 0;
                  *(undefined8 *)(lVar85 + -0x12c76) = 0;
                  *(undefined8 *)(lVar85 + -0x12c6e) = 0;
                  *(undefined8 *)(lVar85 + -0x12c66) = 0;
                  *(undefined8 *)(lVar85 + -0x12c5e) = 0;
                  *(undefined8 *)(lVar85 + -0x12c84) = 0;
                  *(undefined8 *)(lVar85 + -0x12c7c) = 0;
                  *(undefined8 *)(lVar85 + -0x12c74) = 0;
                  *(undefined8 *)(lVar85 + -0x12c6c) = 0;
                  *(undefined8 *)(lVar85 + -0x12ca4) = 0;
                  *(undefined8 *)(lVar85 + -0x12c9c) = 0;
                  *(undefined8 *)(lVar85 + -0x12c94) = 0;
                  *(undefined8 *)(lVar85 + -0x12c8c) = 0;
                }
                if ((*(char *)(lStack_66200 + -3 + lVar81) == '\x01') &&
                   (uVar51 = *(int *)(lStack_66200 + lVar81) + 1,
                   *(uint *)(lStack_66200 + lVar81) = uVar51, 200 < uVar51)) {
                  lVar85 = lStack_66200 + lVar81;
                  *(undefined4 *)(lStack_66200 + lVar81) = 0;
                  *(undefined8 *)(lVar85 + -0x22) = 0;
                  *(undefined8 *)(lVar85 + -0x1a) = 0;
                  *(undefined8 *)(lVar85 + -0x12) = 0;
                  *(undefined8 *)(lVar85 + -10) = 0;
                  *(undefined8 *)(lVar85 + -0x30) = 0;
                  *(undefined8 *)(lVar85 + -0x28) = 0;
                  *(undefined8 *)(lVar85 + -0x20) = 0;
                  *(undefined8 *)(lVar85 + -0x18) = 0;
                  *(undefined8 *)(lVar85 + -0x50) = 0;
                  *(undefined8 *)(lVar85 + -0x48) = 0;
                  *(undefined8 *)(lVar85 + -0x40) = 0;
                  *(undefined8 *)(lVar85 + -0x38) = 0;
                }
                lVar81 = lVar81 + 0x258a8;
              } while (lVar81 != 0x4b1500);
            }
          }
          bVar66 = *(byte *)(lVar61 + 0x10027260);
          uVar59 = _Query_perf_frequency();
          uVar80 = _Query_perf_counter();
          if (uVar59 == 10000000) {
            lVar61 = uVar80 * 100;
          }
          else {
            if (uVar59 == 24000000) {
              uVar59 = ((longlong)uVar80 / 24000000) * 1000000000;
              lVar61 = (((longlong)uVar80 % 24000000) * 1000000000) / 24000000;
            }
            else {
              if ((uVar80 | uVar59) >> 0x20 == 0) {
                uVar63 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
                uVar80 = (uVar80 & 0xffffffff) % (uVar59 & 0xffffffff);
              }
              else {
                uVar63 = (longlong)uVar80 / (longlong)uVar59;
                uVar80 = (longlong)uVar80 % (longlong)uVar59;
              }
              uVar80 = uVar80 * 1000000000;
              if ((uVar59 | uVar80) >> 0x20 == 0) {
                uVar59 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
              }
              else {
                uVar59 = (longlong)uVar80 / (longlong)uVar59;
              }
              lVar61 = uVar63 * 1000000000;
            }
            lVar61 = lVar61 + uVar59;
          }
          pvVar73 = SUB168(SEXT816(lVar61) * SEXT816(0x431bde82d7b634db),8);
          uVar59 = lVar61 / 1000000;
          lStack_66218 = lVar60;
          if ((bStack_66289 == 0) && (0x20 < uVar59 - uStack_66108)) {
            iVar49 = _Mtx_lock(lStack_661e8);
            lVar61 = lStack_66288;
            if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(5);
            }
            auVar103 = ZEXT1264(ZEXT812(0));
            if (*(int *)(lStack_66288 + 0x100881f4) == 0x7fffffff) {
              *(undefined4 *)(lStack_66288 + 0x100881f4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
              std::_Throw_Cpp_error(6);
            }
            pvVar73 = pvStack_660d8;
            memcpy(pvStack_66180,pvStack_660d8,0x198);
            *(undefined1 *)(lVar61 + 0x101b5a0d) = 0;
            *pauStack_660e0 = auVar103._0_16_;
            *(undefined1 (*) [16])(*pauStack_660e0 + 0xe) = auVar103._0_16_;
            *(undefined4 *)(lVar61 + 0x101b59fc) = 0xffffffff;
            *(undefined4 *)(lVar61 + 0x101b5a04) = 0xffffffff;
            _Mtx_unlock(lStack_661e8);
            FUN_180167ea0(lVar61);
            uStack_66108 = uVar59;
          }
          if ((((bVar66 | bStack_66289) & 1) != 0) &&
             ((((uStack_66198 & 1) == 0 || (uVar59 < uStack_66128)) ||
              (uStack_66198 = CONCAT71((int7)((ulonglong)pvVar73 >> 8),1),
              (ulonglong)(((byte)~bStack_66289 & 1) << 4) + 0x11 <= uVar59 - uStack_66128)))) {
            uStack_66198 = 1;
            in_stack_fffffffffff99d28 =
                 (uint *)CONCAT71((int7)((ulonglong)in_stack_fffffffffff99d28 >> 8),1);
            FUN_18031d040(lStack_66188,lStack_66288,lStack_660f0,
                          *(undefined4 *)(lStack_66288 + 0x6b47b8),pWStack_660e8,
                          in_stack_fffffffffff99d28);
            uStack_66128 = uVar59;
          }
          lVar61 = lStack_66288;
          if (bStack_6625b != 0) {
            lVar81 = 1;
            pcVar72 = pcStack_661f0;
            lVar61 = lStack_66118;
            do {
              if (pcVar72[lVar81 * 0x121e0] == '\x01') {
                pcVar54 = pcVar72 + lVar81 * 0x121e0;
                if (*(short *)(pcVar54 + 0x11b32) != -1) {
                  lVar85 = -0x680;
                  lVar60 = lVar61;
                  do {
                    if (((*(char *)(lVar61 + 0xc + lVar85) == '\x01') &&
                        (*(short *)(lVar61 + 10 + lVar85) == *(short *)(pcVar54 + 0x11b32))) &&
                       ((*(int *)(lVar61 + lVar85) == *(int *)(pcVar54 + 4) &&
                        ((*(int *)(lVar61 + 4 + lVar85) == *(int *)(pcVar54 + 8) &&
                         (*(short *)(lVar61 + 8 + lVar85) == *(short *)(pcVar54 + 0xc))))))) {
                      cVar45 = FUN_1801bacf0(pcVar54,lVar60);
                      pcVar72 = pcStack_661f0;
                      lVar61 = lStack_66118;
                      if (cVar45 != '\0') {
                        lVar60 = plStack_66120[lVar81] + 1;
                        if (lVar60 == 0) {
                          lVar60 = plStack_66120[lVar81] + 2;
                        }
                        plStack_66120[lVar81] = lVar60;
                      }
                      break;
                    }
                    lVar60 = lVar60 + 0x60;
                    lVar85 = lVar85 + 0x34;
                  } while (lVar85 != 0);
                }
              }
              lVar81 = lVar81 + 1;
            } while (lVar81 != 0x21);
            lVar81 = 0x443a98;
            lVar61 = lStack_66288;
            do {
              if (*pcVar72 == '\x01') {
                FUN_1801365a0(pcVar72,uStack_66230 & 0xffffffff);
                fVar87 = *(float *)(pcVar72 + 0x11b2c);
                lVar61 = lStack_66288;
                if (0.0 < fVar87) {
                  if ((*(float *)(pcVar72 + 0xd4) <= 0.0) || (pcVar72[0x20] != '\x03')) {
                    *(undefined1 (*) [16])(pcVar72 + 0x11b1c) = (undefined1  [16])0x0;
                    pcVar72[0x11b2c] = '\0';
                    pcVar72[0x11b2d] = '\0';
                    pcVar72[0x11b2e] = '\0';
                    pcVar72[0x11b2f] = '\0';
                  }
                  else {
                    auVar97 = vminss_avx(ZEXT416((uint)fVar87),ZEXT416((uint)uStack_66230));
                    fVar108 = auVar97._0_4_ + *(float *)(pcVar72 + 0x11b28);
                    *(float *)(pcVar72 + 0x11b28) = fVar108;
                    *(float *)(pcVar72 + 0x11b2c) = fVar87 - auVar97._0_4_;
                    pcVar72[0xa8] = -0x4e;
                    pcVar72[0xa9] = '\0';
                    *(float *)(pcVar72 + 0xc0) = fVar108;
                    *(undefined8 *)(pcVar72 + 0xb4) =
                         *(undefined8 *)*(undefined1 (*) [16])(pcVar72 + 0x11b1c);
                    *(undefined4 *)(pcVar72 + 0xbc) = *(undefined4 *)(pcVar72 + 0x11b24);
                    pcVar72[0x74] = '\0';
                    pcVar72[0x75] = '\0';
                    pcVar72[0x76] = '\0';
                    pcVar72[0x77] = '\0';
                    pcVar72[0x78] = '\0';
                    pcVar72[0x79] = '\0';
                    pcVar72[0x7a] = '\0';
                    pcVar72[0x7b] = '\0';
                    pcVar72[0x7c] = '\0';
                    pcVar72[0x7d] = '\0';
                    pcVar72[0x7e] = '\0';
                    pcVar72[0x7f] = '\0';
                    pcVar72[0x58] = '\0';
                    pcVar72[0x59] = '\0';
                    pcVar72[0x5a] = '\0';
                    pcVar72[0x5b] = '\0';
                    pcVar72[0x5c] = '\0';
                    pcVar72[0x5d] = '\0';
                    pcVar72[0x5e] = '\0';
                    pcVar72[0x5f] = '\0';
                    pcVar72[0x98] = pcVar72[0x98] & 0xdf;
                  }
                }
              }
              pcVar72 = (char *)(lVar61 + lVar81 + 0x121e0);
              lVar81 = lVar81 + 0x121e0;
            } while (lVar81 != 0x699878);
            FUN_18015ea20();
            FUN_1801597a0(lStack_66288);
            FUN_180158220(lStack_66288);
            FUN_18015fd00(lStack_66288,uStack_66230 & 0xffffffff);
            memcpy(&uStack_64c80,pvStack_66180,0x198);
            FUN_180153500(lStack_66288,uStack_66230 & 0xffffffff,&uStack_64c80);
            memcpy((void *)((longlong)&uStack_2eea0 + 4),&uStack_64c80,0x198);
            puStack_65ea0 = (undefined8 *)0x0;
            puVar62 = (undefined8 *)FUN_1804d5294(0x1b0);
            lVar61 = lStack_66288;
            *puVar62 = std::
                       _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_13>,void>
                       ::vftable;
            puVar62[1] = lStack_66288;
            *(uint *)(puVar62 + 2) = (uint)uStack_66230;
            memcpy((void *)((longlong)puVar62 + 0x14),&uStack_2eea0,0x19c);
            puStack_65ea0 = puVar62;
            FUN_180160940(lVar61);
            lVar61 = lStack_66288;
          }
        }
        if (bStack_65b8e == 1) {
          uStack_4ce40._0_1_ = '\0';
          uStack_4ce40._1_1_ = '\0';
          uStack_4ce3e = 0;
          uStack_4ce3c = 0;
          uStack_4ce38 = 0;
          uStack_4ce34 = 0;
          if (cStack_65b8f == '\x01') {
            uStack_4ce40._0_1_ = (char)uStack_65cb6;
            uStack_4ce40._1_1_ = (char)((ulonglong)uStack_65cb6 >> 8);
            uStack_4ce3e = (undefined2)((ulonglong)uStack_65cb6 >> 0x10);
            uStack_4ce3c = (uint)((ulonglong)uStack_65cb6 >> 0x20);
            uStack_4ce38 = (int)uStack_65cae;
            uStack_4ce34 = (undefined4)(CONCAT26(uStack_65ca8,uStack_65cae) >> 0x20);
          }
          uStack_2eea0._0_1_ = -0x10;
          uStack_2eea0._1_1_ = 6;
          uStack_2eea0._2_2_ = CONCAT11(uStack_4ce40._1_1_,(char)uStack_4ce40);
          uStack_2eea0._4_2_ = uStack_4ce3e;
          uStack_2eea0._6_2_ = (undefined2)uStack_4ce3c;
          uStack_2ee98 = (undefined1)(uStack_4ce3c >> 0x10);
          uStack_2ee97 = (undefined1)(uStack_4ce3c >> 0x18);
          sStack_2ee96 = (short)uStack_4ce38;
          uStack_2ee94 = (undefined2)((uint)uStack_4ce38 >> 0x10);
          uStack_2ee92 = (undefined2)uStack_4ce34;
          uStack_2ee90 = (undefined2)((uint)uStack_4ce34 >> 0x10);
          uVar80 = _Query_perf_frequency();
          uVar59 = _Query_perf_counter();
          if (uVar80 == 10000000) {
            lVar61 = uVar59 * 100;
          }
          else if (uVar80 == 24000000) {
            lVar61 = (((longlong)uVar59 % 24000000) * 1000000000) / 24000000 +
                     ((longlong)uVar59 / 24000000) * 1000000000;
          }
          else {
            if ((uVar59 | uVar80) >> 0x20 == 0) {
              uVar63 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
              uVar59 = (uVar59 & 0xffffffff) % (uVar80 & 0xffffffff);
            }
            else {
              uVar63 = (longlong)uVar59 / (longlong)uVar80;
              uVar59 = (longlong)uVar59 % (longlong)uVar80;
            }
            uVar59 = uVar59 * 1000000000;
            if ((uVar80 | uVar59) >> 0x20 == 0) {
              uVar59 = (uVar59 & 0xffffffff) / (uVar80 & 0xffffffff);
            }
            else {
              uVar59 = (longlong)uVar59 / (longlong)uVar80;
            }
            lVar61 = uVar59 + uVar63 * 1000000000;
          }
          uStack_66260 = uStack_66260 & 0xffffff00;
          FUN_1802105d0("logout_started");
          auVar103 = ZEXT1264(ZEXT812(0));
          uVar59 = 0;
          while( true ) {
            uVar109 = (undefined4)((ulonglong)in_stack_fffffffffff99d28 >> 0x20);
            uVar80 = _Query_perf_frequency();
            uVar63 = _Query_perf_counter();
            if (uVar80 == 10000000) {
              lVar81 = uVar63 * 100;
            }
            else {
              if (uVar80 == 24000000) {
                uVar80 = ((longlong)uVar63 / 24000000) * 1000000000;
                lVar81 = (((longlong)uVar63 % 24000000) * 1000000000) / 24000000;
              }
              else {
                if ((uVar63 | uVar80) >> 0x20 == 0) {
                  uVar76 = (uVar63 & 0xffffffff) / (uVar80 & 0xffffffff);
                  uVar63 = (uVar63 & 0xffffffff) % (uVar80 & 0xffffffff);
                }
                else {
                  uVar76 = (longlong)uVar63 / (longlong)uVar80;
                  uVar63 = (longlong)uVar63 % (longlong)uVar80;
                }
                uVar63 = uVar63 * 1000000000;
                if ((uVar80 | uVar63) >> 0x20 == 0) {
                  uVar80 = (uVar63 & 0xffffffff) / (uVar80 & 0xffffffff);
                }
                else {
                  uVar80 = (longlong)uVar63 / (longlong)uVar80;
                }
                lVar81 = uVar76 * 1000000000;
              }
              lVar81 = lVar81 + uVar80;
            }
            if ((lVar61 / 1000000 + 0x15eU <= (ulonglong)(lVar81 / 1000000)) ||
               ((uStack_66260 & 1) != 0)) break;
            uVar80 = _Query_perf_frequency();
            uVar63 = _Query_perf_counter();
            if (uVar80 == 10000000) {
              lVar81 = uVar63 * 100;
            }
            else {
              if (uVar80 == 24000000) {
                uVar80 = ((longlong)uVar63 / 24000000) * 1000000000;
                lVar81 = (((longlong)uVar63 % 24000000) * 1000000000) / 24000000;
              }
              else {
                if ((uVar63 | uVar80) >> 0x20 == 0) {
                  uVar76 = (uVar63 & 0xffffffff) / (uVar80 & 0xffffffff);
                  uVar63 = (uVar63 & 0xffffffff) % (uVar80 & 0xffffffff);
                }
                else {
                  uVar76 = (longlong)uVar63 / (longlong)uVar80;
                  uVar63 = (longlong)uVar63 % (longlong)uVar80;
                }
                uVar63 = uVar63 * 1000000000;
                if ((uVar80 | uVar63) >> 0x20 == 0) {
                  uVar80 = (uVar63 & 0xffffffff) / (uVar80 & 0xffffffff);
                }
                else {
                  uVar80 = (longlong)uVar63 / (longlong)uVar80;
                }
                lVar81 = uVar76 * 1000000000;
              }
              lVar81 = lVar81 + uVar80;
            }
            if (uVar59 <= (ulonglong)(lVar81 / 1000000)) {
              FUN_1804d0a80((longlong)(int)uStack_6627c,&uStack_2eea0,0x12,0,auStack_66240,
                            CONCAT44(uVar109,0x10));
              uVar59 = lVar81 / 1000000 + 100;
            }
            memset(auStack_4ce46 + 6,0,0x640);
            aauStack_4d420[0] = auVar103._0_16_;
            auStack_66170._0_4_ = 0x10;
            in_stack_fffffffffff99d28 = (uint *)auStack_66170;
            iVar49 = FUN_1804d0f20((longlong)(int)uStack_6627c,auStack_4ce46 + 6,0x640,0,
                                   aauStack_4d420,in_stack_fffffffffff99d28);
            if (0 < iVar49) {
              if (aauStack_4d420[0]._4_4_ == auStack_66240._4_4_) {
                if (aauStack_4d420[0]._2_2_ == auStack_66240._2_2_) {
                  if (cStack_65b8f == '\0') {
                    auVar98 = (undefined1  [16])0x0;
                  }
                  else {
                    auVar98._8_6_ = uStack_65cae;
                    auVar98._0_8_ = uStack_65cb6;
                    auVar98._14_2_ = uStack_65ca8;
                  }
                  bVar86 = false;
                  if (((iVar49 == 0x12) && (bVar86 = false, (char)uStack_4ce40 == -0x10)) &&
                     (uStack_4ce40._1_1_ == '\a')) {
                    auVar19._2_4_ = uStack_4ce3c;
                    auVar19._0_2_ = uStack_4ce3e;
                    auVar19._6_4_ = uStack_4ce38;
                    auVar19._10_4_ = uStack_4ce34;
                    auVar19._14_2_ = uStack_4ce30;
                    bVar86 = auVar98 == auVar19;
                  }
                  uStack_66260 = CONCAT31(uStack_66260._1_3_,bVar86);
                }
              }
            }
            if ((char)uStack_66260 == '\0') {
              uStack_64c80 = 5;
              FUN_1801e0e10(&uStack_64c80);
            }
          }
          FUN_1802106e0("logout_sent"," acknowledged=",&uStack_66260);
        }
        pauVar58 = pauStack_66228;
        pauStack_66228 = (undefined1 (*) [16])0x0;
        if (pauVar58 != (undefined1 (*) [16])0x0) {
          FUN_1804d0640(pauVar58);
          free(pauVar58);
        }
        closesocket((longlong)(int)uStack_6627c);
        WSACleanup();
        if (-1 < iStack_65218) {
          uVar55 = auStack_65210._0_8_;
          auVar27._8_8_ = 0;
          auVar27._0_8_ = auStack_65210._8_8_;
          auStack_65210 = auVar27 << 0x40;
          if ((void *)uVar55 != (void *)0x0) {
            FUN_1804d0640(uVar55);
            free((void *)uVar55);
          }
          closesocket((longlong)iStack_65218);
          iStack_65218 = -1;
        }
        uVar55 = auStack_65210._0_8_;
        if ((void *)auStack_65210._0_8_ != (void *)0x0) {
          FUN_1804d0640(auStack_65210._0_8_);
          free((void *)uVar55);
        }
        LOCK();
        UNLOCK();
        if (iStack_ef0 != 0) {
          iVar49 = _Thrd_id();
          if (iStack_ef0 == iVar49) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(5);
          }
          uStack_4ce40._0_1_ = (char)auStack_11080._65928_8_;
          uStack_4ce40._1_1_ = SUB81(auStack_11080._65928_8_,1);
          uStack_4ce3e = SUB82(auStack_11080._65928_8_,2);
          uStack_4ce3c = SUB84(auStack_11080._65928_8_,4);
          uStack_4ce38 = iStack_ef0;
          uStack_4ce34 = uStack_eec;
          iVar49 = _Thrd_join(auStack_4ce46 + 6,0);
          if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
            std::_Throw_Cpp_error(2);
          }
        }
        if (0xf < (ulonglong)auStack_661e0._24_8_) {
          pvVar73 = (void *)auStack_661e0._0_8_;
          if ((0xfff < auStack_661e0._24_8_ + 1) &&
             (pvVar73 = *(void **)(auStack_661e0._0_8_ + -8),
             0x1f < (ulonglong)(auStack_661e0._0_8_ + (-8 - (longlong)pvVar73)))) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
          free(pvVar73);
        }
        pauVar58 = pauStack_66228;
        if (pauStack_66228 != (undefined1 (*) [16])0x0) {
          FUN_1804d0640(pauStack_66228);
          free(pauVar58);
        }
      }
    }
  }
  return;
LAB_18018c78f:
  sVar53 = 0;
LAB_18018c791:
  if (sVar84 == sVar53) {
    if (sVar84 != 0) {
      sVar53 = 0;
      do {
        cVar45 = *(char *)((longlong)*pauVar58 + sVar53);
        cVar65 = cVar45 + ' ';
        if (0x19 < (byte)(cVar45 + 0xbfU)) {
          cVar65 = cVar45;
        }
        cVar45 = auStack_4ce46[sVar53 + 6];
        cVar75 = cVar45 + ' ';
        if (0x19 < (byte)(cVar45 + 0xbfU)) {
          cVar75 = cVar45;
        }
        if (cVar65 != cVar75) goto LAB_18018c890;
        sVar53 = sVar53 + 1;
      } while (sVar84 != sVar53);
    }
LAB_18018c7f3:
    uStack_4ce40._0_1_ = (char)s_127_0_0__1804f8360._0_8_;
    uStack_4ce40._1_1_ = SUB81(s_127_0_0__1804f8360._0_8_,1);
    uStack_4ce3e = SUB82(s_127_0_0__1804f8360._0_8_,2);
    uStack_4ce3c = SUB84(s_127_0_0__1804f8360._0_8_,4);
    uStack_4ce34 = (undefined4)((ulonglong)ram0x0001804f8368 >> 0x20);
    uStack_4ce30 = (undefined2)_UNK_1804f8370;
    uStack_4ce2e = (undefined2)((ulonglong)_UNK_1804f8370 >> 0x10);
    uStack_4ce2c = (undefined2)((ulonglong)_UNK_1804f8370 >> 0x20);
    uStack_4ce2a = (undefined2)((ulonglong)_UNK_1804f8370 >> 0x30);
    uStack_4ce28 = (undefined4)_UNK_1804f8378;
    uStack_4ce24 = (undefined4)((ulonglong)_UNK_1804f8378 >> 0x20);
    uStack_4ce38 = CONCAT31((int3)((ulonglong)ram0x0001804f8368 >> 8),0x31);
    auVar103 = ZEXT1664(auVar97);
    cVar45 = FUN_180199d20(auStack_4ce46 + 6,(ulonglong)pauStack_66258 & 0xffff,auStack_66240,
                           &iStack_66264);
    if (0xf < CONCAT44(uStack_4ce24,uStack_4ce28)) {
      pvVar68 = (void *)CONCAT44(uStack_4ce3c,
                                 CONCAT22(uStack_4ce3e,
                                          CONCAT11(uStack_4ce40._1_1_,(char)uStack_4ce40)));
      pvVar73 = pvVar68;
      if ((0xfff < CONCAT44(uStack_4ce24,uStack_4ce28) + 1) &&
         (pvVar73 = *(void **)((longlong)pvVar68 + -8),
         0x1f < (ulonglong)((longlong)pvVar68 + (-8 - (longlong)pvVar73)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar73);
    }
    pauVar58 = pauStack_66270;
    if (cVar45 != '\0') {
      bVar66 = *(byte *)(lStack_66288 + 0x10087ec4);
      pcVar72 = "loopback";
      lVar61 = lStack_66288;
      goto joined_r0x00018019821e;
    }
  }
  else {
LAB_18018c890:
    pauVar58 = pauStack_66270;
    cVar45 = FUN_180199d20(pauStack_66270,(ulonglong)pauStack_66258 & 0xffff,auStack_66240,
                           &iStack_66264);
    if (cVar45 != '\0') {
      pcVar72 = "DNS/local name service";
      goto LAB_18018d1e4;
    }
    _Buf = pauVar58;
    if (0xf < (ulonglong)param_1[8]) {
      _Buf = (undefined1 (*) [16])param_1[5];
    }
    sVar84 = param_1[7];
    for (sVar53 = sVar84; sVar53 != 0; sVar53 = sVar53 - 1) {
      if (*(char *)((longlong)_Buf[-1] + sVar53 + 0xf) != '.') {
        pvVar73 = memchr(_Buf,0x2e,sVar53);
        pauVar58 = pauStack_66270;
        if (((longlong)pvVar73 - (longlong)_Buf == -1 || pvVar73 == (void *)0x0) &&
           (pvVar73 = memchr(_Buf,0x3a,sVar53), pauVar58 = pauStack_66270,
           (longlong)pvVar73 - (longlong)_Buf == -1 || pvVar73 == (void *)0x0)) goto LAB_18018c960;
        break;
      }
      pauVar58 = pauStack_66270;
    }
  }
  goto LAB_18018c9a1;
  while (sVar84 = sVar84 - 1, sVar84 != 0) {
LAB_18018c960:
    auVar97 = auVar103._0_16_;
    if (*(char *)((longlong)_Buf[-1] + sVar84 + 0xf) != '.') {
      uStack_64ae0 = 0;
      uStack_64adc = 0;
      uStack_64ad8 = 0;
      uStack_64ad0._0_6_ = 0;
      uStack_64ad0._6_2_ = 0;
      uStack_64ac8 = 0;
      if ((longlong)sVar84 < 0) goto LAB_180198649;
      if (sVar84 < 0x10) goto LAB_18018cd22;
      uVar59 = sVar84 | 0xf;
      uStack_66230 = 0x16;
      if (0x16 < uVar59) {
        uStack_66230 = uVar59;
      }
      if (uVar59 < 0xfff) {
        auVar103 = ZEXT1664(auVar97);
        pvVar73 = (void *)FUN_1804d5294(uStack_66230 + 1);
      }
      else {
        auVar103 = ZEXT1664(auVar97);
        lVar61 = FUN_1804d5294(uStack_66230 + 0x28);
        pvVar73 = (void *)(lVar61 + 0x27U & 0xffffffffffffffe0);
        *(longlong *)((longlong)pvVar73 - 8) = lVar61;
      }
      uStack_64ae0 = SUB84(pvVar73,0);
      uStack_64adc = (undefined4)((ulonglong)pvVar73 >> 0x20);
      uStack_64ad0._0_6_ = (undefined6)sVar84;
      uStack_64ad0._6_2_ = (undefined2)(sVar84 >> 0x30);
      uStack_64ac8 = uStack_66230;
      memcpy(pvVar73,_Buf,sVar84);
      *(undefined1 *)((longlong)pvVar73 + sVar84) = 0;
      goto LAB_18018cdce;
    }
  }
  uStack_64ae0 = auVar103._0_4_;
  uStack_64adc = auVar103._4_4_;
  uStack_64ad8 = auVar103._8_8_;
  sVar84 = 0;
LAB_18018cd22:
  uStack_64ad0._0_6_ = (undefined6)sVar84;
  uStack_64ad0._6_2_ = (undefined2)(sVar84 >> 0x30);
  uStack_64ac8 = 0xf;
  auVar103 = ZEXT1664(auVar97);
  memcpy(&uStack_64ae0,_Buf,sVar84);
  *(undefined1 *)((longlong)&uStack_64ae0 + sVar84) = 0;
LAB_18018cdce:
  lVar61 = CONCAT26(uStack_64ad0._6_2_,(undefined6)uStack_64ad0);
  if (uStack_64ac8 - lVar61 < 6) {
    lpWideCharStr = (LPWSTR)0x6;
    FUN_1800a7d50(&uStack_64ae0,6);
  }
  else {
    uStack_64ad0._0_6_ = (undefined6)(lVar61 + 6);
    uStack_64ad0._6_2_ = (undefined2)((ulonglong)(lVar61 + 6) >> 0x30);
    puVar69 = &uStack_64ae0;
    if (0xf < uStack_64ac8) {
      puVar69 = (undefined4 *)CONCAT44(uStack_64adc,uStack_64ae0);
    }
    *(undefined2 *)((longlong)puVar69 + lVar61 + 4) = 0x6c61;
    *(undefined4 *)((longlong)puVar69 + lVar61) = 0x636f6c2e;
    *(undefined1 *)((longlong)puVar69 + lVar61 + 6) = 0;
  }
  cVar45 = FUN_180199d20(&uStack_64ae0,(ulonglong)pauStack_66258 & 0xffff,auStack_66240,
                         &iStack_66264,lpWideCharStr);
  bVar86 = true;
  pcVar72 = "mDNS (.local)";
  if (cVar45 == '\0') {
    pauVar58 = pauStack_66270;
    if (0xf < (ulonglong)param_1[8]) {
      pauVar58 = (undefined1 (*) [16])param_1[5];
    }
    in_stack_fffffffffff99d28 = (uint *)((ulonglong)in_stack_fffffffffff99d28 & 0xffffffff00000000);
    lpWideCharStr = (LPWSTR)0x0;
    iVar49 = MultiByteToWideChar(0xfde9,8,(LPCSTR)pauVar58,(int)param_1[7],(LPWSTR)0x0,0);
    uVar109 = (undefined4)((ulonglong)in_stack_fffffffffff99d28 >> 0x20);
    if (iVar49 < 1) {
      iStack_66264 = 0x2af9;
      bVar86 = false;
      pcVar72 = pcStack_66248;
    }
    else {
      uStack_2eea0._0_1_ = '\0';
      uStack_2eea0._1_1_ = 0;
      uStack_2eea0._2_2_ = 0;
      uStack_2eea0._4_2_ = 0;
      uStack_2eea0._6_2_ = 0;
      uStack_2ee98 = 0;
      uStack_2ee97 = 0;
      sStack_2ee96 = 0;
      uStack_2ee94 = 0;
      uStack_2ee92 = 0;
      uStack_2ee90 = 0;
      uStack_2ee8e = 0;
      uStack_2ee8a = 0;
      uStack_2ee88 = 0;
      uStack_2ee82 = 0;
      auVar103 = ZEXT1664(auVar103._0_16_);
      FUN_1802108d0(&uStack_2eea0,0,iVar49);
      lpWideCharStr = (LPWSTR)&uStack_2eea0;
      if (7 < CONCAT26(uStack_2ee82,uStack_2ee88)) {
        lpWideCharStr =
             (LPWSTR)CONCAT26(uStack_2eea0._6_2_,
                              CONCAT24(uStack_2eea0._4_2_,
                                       CONCAT22(uStack_2eea0._2_2_,
                                                CONCAT11(uStack_2eea0._1_1_,(char)uStack_2eea0))));
      }
      pauVar58 = pauStack_66270;
      if (0xf < (ulonglong)param_1[8]) {
        pauVar58 = (undefined1 (*) [16])param_1[5];
      }
      in_stack_fffffffffff99d28 = (uint *)CONCAT44(uVar109,iVar49);
      iVar50 = MultiByteToWideChar(0xfde9,8,(LPCSTR)pauVar58,(int)param_1[7],lpWideCharStr,iVar49);
      if (iVar50 == iVar49) {
        uStack_4ce40._0_1_ = '\0';
        uStack_4ce40._1_1_ = '\0';
        uStack_4ce3e = 0;
        uStack_4ce30 = 0;
        uStack_4ce2e = 0;
        uStack_4ce2c = 0;
        uStack_4ce2a = 0;
        uStack_4ce28 = 0;
        uStack_4ce24 = 0;
        uStack_4ce20 = 0;
        auStack_4ce1c = (undefined1  [4])0x0;
        uStack_4ce18 = 0;
        uStack_4ce16 = 0;
        uStack_4ce14 = 0;
        uStack_4ce12 = 0;
        uStack_4ce10 = 0;
        uStack_4ce0c = 0;
        uStack_4ce0a = 0;
        uStack_4ce08 = 0;
        uStack_4ce04 = 0;
        uStack_4ce02 = 0;
        uStack_4ce01 = 0;
        uStack_4ce00 = 0;
        uStack_4cdfc = 0;
        uStack_4ce3c = 2;
        uStack_4ce38 = 2;
        uStack_4ce34 = 0x11;
        puVar62 = &uStack_2eea0;
        if (7 < CONCAT26(uStack_2ee82,uStack_2ee88)) {
          puVar62 = (undefined8 *)
                    CONCAT26(uStack_2eea0._6_2_,
                             CONCAT24(uStack_2eea0._4_2_,
                                      CONCAT22(uStack_2eea0._2_2_,
                                               CONCAT11(uStack_2eea0._1_1_,(char)uStack_2eea0))));
        }
        in_stack_fffffffffff99d28 = auStack_11080;
        lpWideCharStr = (LPWSTR)(auStack_4ce46 + 6);
        auVar103 = ZEXT1664(auVar103._0_16_);
        iStack_66264 = GetAddrInfoExW(puVar62,0,0xd,0,lpWideCharStr,in_stack_fffffffffff99d28,
                                      ZEXT1232(ZEXT812(0)));
      }
      else {
        iStack_66264 = 0x2af9;
      }
      bVar86 = false;
      pcVar72 = pcStack_66248;
      if (7 < CONCAT26(uStack_2ee82,uStack_2ee88)) {
        pvVar68 = (void *)CONCAT26(uStack_2eea0._6_2_,
                                   CONCAT24(uStack_2eea0._4_2_,
                                            CONCAT22(uStack_2eea0._2_2_,
                                                     CONCAT11(uStack_2eea0._1_1_,(char)uStack_2eea0)
                                                    )));
        pvVar73 = pvVar68;
        if ((0xfff < CONCAT26(uStack_2ee82,uStack_2ee88) * 2 + 2) &&
           (pvVar73 = *(void **)((longlong)pvVar68 + -8),
           0x1f < (ulonglong)((longlong)pvVar68 + (-8 - (longlong)pvVar73)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar73);
        pcVar72 = pcStack_66248;
      }
    }
  }
  pauVar58 = pauStack_66270;
  if (0xf < uStack_64ac8) {
    pvVar68 = (void *)CONCAT44(uStack_64adc,uStack_64ae0);
    pvVar73 = pvVar68;
    if ((0xfff < uStack_64ac8 + 1) &&
       (pvVar73 = *(void **)((longlong)pvVar68 + -8),
       0x1f < (ulonglong)((longlong)pvVar68 + (-8 - (longlong)pvVar73)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar73);
    pauVar58 = pauStack_66270;
  }
  pauStack_66270 = pauVar58;
  pcStack_66248 = pcVar72;
  if (bVar86) {
LAB_18018d1e4:
    bVar66 = *(byte *)(lStack_66288 + 0x10087ec4);
    lVar61 = lStack_66288;
    goto joined_r0x00018019821e;
  }
LAB_18018c9a1:
  uVar55 = FUN_1800a4660(cerr_exref,"Failed to resolve server ");
  if (0xf < (ulonglong)param_1[8]) {
    pauVar58 = (undefined1 (*) [16])param_1[5];
  }
  uVar55 = FUN_1800a79f0(uVar55,pauVar58,param_1[7]);
  pbVar56 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4970(uVar55,0x3a);
  pbVar57 = std::basic_ostream<char,std::char_traits<char>_>::operator<<
                      (pbVar56,*(ushort *)(param_1 + 9));
  pbVar56 = (basic_ostream<char,std::char_traits<char>_> *)FUN_1800a4660(pbVar57," (error ");
  pbVar57 = std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar56,iStack_66264);
  FUN_1800a4660(pbVar57,")\n");
  lVar61 = lStack_66288;
  ppuStack_65650 =
       std::
       _Func_impl_no_alloc<`public:_<auto>___cdecl_`public:_void___cdecl_plasma::game::run(std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64,unsigned_short,std::basic_string<char,std::char_traits<char>,std::allocator<char>_>_const&___ptr64)___ptr64'::`1'::<lambda_5>::operator()(void)const___ptr64'::`1'::<lambda_1>,void>
       ::vftable;
  lStack_65648 = lStack_66288;
  pppuStack_65618 = &ppuStack_65650;
  FUN_180160940(lStack_66288);
LAB_18018ca54:
  if ((*(byte *)(lVar61 + 0x10087ec4) & 1) != 0) {
    LOCK();
    bVar66 = *(byte *)(lVar61 + 0x10027261);
    *(byte *)(lVar61 + 0x10027261) = 0;
    UNLOCK();
    lVar61 = lStack_66288;
    if ((bVar66 & 1) == 0) {
      iVar49 = _Mtx_lock(lStack_661e8);
      lVar61 = lStack_66288;
      if (iVar49 != 0) {
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(5);
      }
      if (*(int *)(lStack_66288 + 0x100881f4) == 0x7fffffff) {
        *(undefined4 *)(lStack_66288 + 0x100881f4) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        std::_Throw_Cpp_error(6);
      }
      memcpy(pvStack_66180,pvStack_660d8,0x198);
      *(undefined1 *)(lVar61 + 0x101b5a0d) = 0;
      *pauStack_660e0 = auVar103._0_16_;
      *(undefined1 (*) [16])(*pauStack_660e0 + 0xe) = auVar103._0_16_;
      *(undefined4 *)(lVar61 + 0x101b59fc) = 0xffffffff;
      *(undefined4 *)(lVar61 + 0x101b5a04) = 0xffffffff;
      _Mtx_unlock(lStack_661e8);
      in_stack_fffffffffff99d28 =
           (uint *)CONCAT71((int7)((ulonglong)in_stack_fffffffffff99d28 >> 8),1);
      lpWideCharStr = pWStack_660e8;
      FUN_18031d040(lStack_66188,lVar61,lStack_660f0,*(undefined4 *)(lVar61 + 0x6b47b8),
                    pWStack_660e8,in_stack_fffffffffff99d28);
      uVar59 = _Query_perf_frequency();
      uVar80 = _Query_perf_counter();
      if (uVar59 == 10000000) {
        lVar81 = uVar80 * 100;
      }
      else {
        if (uVar59 == 24000000) {
          uVar59 = ((longlong)uVar80 / 24000000) * 1000000000;
          lVar81 = (((longlong)uVar80 % 24000000) * 1000000000) / 24000000;
        }
        else {
          if ((uVar80 | uVar59) >> 0x20 == 0) {
            uVar63 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
            uVar80 = (uVar80 & 0xffffffff) % (uVar59 & 0xffffffff);
          }
          else {
            uVar63 = (longlong)uVar80 / (longlong)uVar59;
            uVar80 = (longlong)uVar80 % (longlong)uVar59;
          }
          uVar80 = uVar80 * 1000000000;
          if ((uVar59 | uVar80) >> 0x20 == 0) {
            uVar59 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
          }
          else {
            uVar59 = (longlong)uVar80 / (longlong)uVar59;
          }
          lVar81 = uVar63 * 1000000000;
        }
        lVar81 = lVar81 + uVar59;
      }
      if (0x7ffffffffe0875be < lVar81) {
        lVar81 = 0x7ffffffffe0875bf;
      }
      lVar81 = lVar81 + 33000000;
      do {
        uVar59 = _Query_perf_frequency();
        uVar80 = _Query_perf_counter();
        lVar61 = lStack_66288;
        if (uVar59 == 10000000) {
          lVar60 = lVar81 + uVar80 * -100;
          if (lVar60 == 0 || lVar81 < (longlong)(uVar80 * 100)) goto LAB_18018ca54;
        }
        else {
          if (uVar59 == 24000000) {
            uVar59 = ((longlong)uVar80 / 24000000) * 1000000000;
            lVar85 = (((longlong)uVar80 % 24000000) * 1000000000) / 24000000;
          }
          else {
            if ((uVar80 | uVar59) >> 0x20 == 0) {
              uVar63 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
              uVar80 = (uVar80 & 0xffffffff) % (uVar59 & 0xffffffff);
            }
            else {
              uVar63 = (longlong)uVar80 / (longlong)uVar59;
              uVar80 = (longlong)uVar80 % (longlong)uVar59;
            }
            uVar80 = uVar80 * 1000000000;
            if ((uVar59 | uVar80) >> 0x20 == 0) {
              uVar59 = (uVar80 & 0xffffffff) / (uVar59 & 0xffffffff);
            }
            else {
              uVar59 = (longlong)uVar80 / (longlong)uVar59;
            }
            lVar85 = uVar63 * 1000000000;
          }
          lVar60 = lVar81 - (lVar85 + uVar59);
          if (lVar60 == 0 || lVar81 < (longlong)(lVar85 + uVar59)) goto LAB_18018ca54;
        }
        dwMilliseconds = 86400000;
        if (lVar60 < 0x4e94914f0001) {
          dwMilliseconds = (uint)((lVar60 / 1000000) * 1000000 < lVar60) + (int)(lVar60 / 1000000);
        }
        Sleep(dwMilliseconds);
      } while( true );
    }
  }
  goto LAB_18018c584;
}

 (GhidraScript)
