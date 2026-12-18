// FUN_18010cda0 @ 18010cda0 size 2211
// decompiled 2026-12-04 from Ghidra project re\ghidra-proj\cwo025 (program SHA256 574fe21b... = the real 0.2.5 build)
/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_18010cda0(undefined8 param_1,undefined4 param_2,undefined4 param_3,ulonglong *param_4,
             longlong *param_5)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  char *pcVar17;
  longlong lVar18;
  longlong lVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [64];
  char local_578 [136];
  ulonglong uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  char local_478 [256];
  undefined1 local_378 [16];
  undefined1 local_368 [16];
  char local_358 [256];
  ushort local_258 [268];
  
  local_358[0xe0] = '\0';
  local_358[0xe1] = '\0';
  local_358[0xe2] = '\0';
  local_358[0xe3] = '\0';
  local_358[0xe4] = '\0';
  local_358[0xe5] = '\0';
  local_358[0xe6] = '\0';
  local_358[0xe7] = '\0';
  local_358[0xe8] = '\0';
  local_358[0xe9] = '\0';
  local_358[0xea] = '\0';
  local_358[0xeb] = '\0';
  local_358[0xec] = '\0';
  local_358[0xed] = '\0';
  local_358[0xee] = '\0';
  local_358[0xef] = '\0';
  local_358[0xf0] = '\0';
  local_358[0xf1] = '\0';
  local_358[0xf2] = '\0';
  local_358[0xf3] = '\0';
  local_358[0xf4] = '\0';
  local_358[0xf5] = '\0';
  local_358[0xf6] = '\0';
  local_358[0xf7] = '\0';
  local_358[0xf8] = '\0';
  local_358[0xf9] = '\0';
  local_358[0xfa] = '\0';
  local_358[0xfb] = '\0';
  local_358[0xfc] = '\0';
  local_358[0xfd] = '\0';
  local_358[0xfe] = '\0';
  local_358[0xff] = '\0';
  local_358[0xc0] = '\0';
  local_358[0xc1] = '\0';
  local_358[0xc2] = '\0';
  local_358[0xc3] = '\0';
  local_358[0xc4] = '\0';
  local_358[0xc5] = '\0';
  local_358[0xc6] = '\0';
  local_358[199] = '\0';
  local_358[200] = '\0';
  local_358[0xc9] = '\0';
  local_358[0xca] = '\0';
  local_358[0xcb] = '\0';
  local_358[0xcc] = '\0';
  local_358[0xcd] = '\0';
  local_358[0xce] = '\0';
  local_358[0xcf] = '\0';
  local_358[0xd0] = '\0';
  local_358[0xd1] = '\0';
  local_358[0xd2] = '\0';
  local_358[0xd3] = '\0';
  local_358[0xd4] = '\0';
  local_358[0xd5] = '\0';
  local_358[0xd6] = '\0';
  local_358[0xd7] = '\0';
  local_358[0xd8] = '\0';
  local_358[0xd9] = '\0';
  local_358[0xda] = '\0';
  local_358[0xdb] = '\0';
  local_358[0xdc] = '\0';
  local_358[0xdd] = '\0';
  local_358[0xde] = '\0';
  local_358[0xdf] = '\0';
  local_358[0xa0] = '\0';
  local_358[0xa1] = '\0';
  local_358[0xa2] = '\0';
  local_358[0xa3] = '\0';
  local_358[0xa4] = '\0';
  local_358[0xa5] = '\0';
  local_358[0xa6] = '\0';
  local_358[0xa7] = '\0';
  local_358[0xa8] = '\0';
  local_358[0xa9] = '\0';
  local_358[0xaa] = '\0';
  local_358[0xab] = '\0';
  local_358[0xac] = '\0';
  local_358[0xad] = '\0';
  local_358[0xae] = '\0';
  local_358[0xaf] = '\0';
  local_358[0xb0] = '\0';
  local_358[0xb1] = '\0';
  local_358[0xb2] = '\0';
  local_358[0xb3] = '\0';
  local_358[0xb4] = '\0';
  local_358[0xb5] = '\0';
  local_358[0xb6] = '\0';
  local_358[0xb7] = '\0';
  local_358[0xb8] = '\0';
  local_358[0xb9] = '\0';
  local_358[0xba] = '\0';
  local_358[0xbb] = '\0';
  local_358[0xbc] = '\0';
  local_358[0xbd] = '\0';
  local_358[0xbe] = '\0';
  local_358[0xbf] = '\0';
  local_358[0x80] = '\0';
  local_358[0x81] = '\0';
  local_358[0x82] = '\0';
  local_358[0x83] = '\0';
  local_358[0x84] = '\0';
  local_358[0x85] = '\0';
  local_358[0x86] = '\0';
  local_358[0x87] = '\0';
  local_358[0x88] = '\0';
  local_358[0x89] = '\0';
  local_358[0x8a] = '\0';
  local_358[0x8b] = '\0';
  local_358[0x8c] = '\0';
  local_358[0x8d] = '\0';
  local_358[0x8e] = '\0';
  local_358[0x8f] = '\0';
  local_358[0x90] = '\0';
  local_358[0x91] = '\0';
  local_358[0x92] = '\0';
  local_358[0x93] = '\0';
  local_358[0x94] = '\0';
  local_358[0x95] = '\0';
  local_358[0x96] = '\0';
  local_358[0x97] = '\0';
  local_358[0x98] = '\0';
  local_358[0x99] = '\0';
  local_358[0x9a] = '\0';
  local_358[0x9b] = '\0';
  local_358[0x9c] = '\0';
  local_358[0x9d] = '\0';
  local_358[0x9e] = '\0';
  local_358[0x9f] = '\0';
  local_358[0x60] = '\0';
  local_358[0x61] = '\0';
  local_358[0x62] = '\0';
  local_358[99] = '\0';
  local_358[100] = '\0';
  local_358[0x65] = '\0';
  local_358[0x66] = '\0';
  local_358[0x67] = '\0';
  local_358[0x68] = '\0';
  local_358[0x69] = '\0';
  local_358[0x6a] = '\0';
  local_358[0x6b] = '\0';
  local_358[0x6c] = '\0';
  local_358[0x6d] = '\0';
  local_358[0x6e] = '\0';
  local_358[0x6f] = '\0';
  local_358[0x70] = '\0';
  local_358[0x71] = '\0';
  local_358[0x72] = '\0';
  local_358[0x73] = '\0';
  local_358[0x74] = '\0';
  local_358[0x75] = '\0';
  local_358[0x76] = '\0';
  local_358[0x77] = '\0';
  local_358[0x78] = '\0';
  local_358[0x79] = '\0';
  local_358[0x7a] = '\0';
  local_358[0x7b] = '\0';
  local_358[0x7c] = '\0';
  local_358[0x7d] = '\0';
  local_358[0x7e] = '\0';
  local_358[0x7f] = '\0';
  local_358[0x40] = '\0';
  local_358[0x41] = '\0';
  local_358[0x42] = '\0';
  local_358[0x43] = '\0';
  local_358[0x44] = '\0';
  local_358[0x45] = '\0';
  local_358[0x46] = '\0';
  local_358[0x47] = '\0';
  local_358[0x48] = '\0';
  local_358[0x49] = '\0';
  local_358[0x4a] = '\0';
  local_358[0x4b] = '\0';
  local_358[0x4c] = '\0';
  local_358[0x4d] = '\0';
  local_358[0x4e] = '\0';
  local_358[0x4f] = '\0';
  local_358[0x50] = '\0';
  local_358[0x51] = '\0';
  local_358[0x52] = '\0';
  local_358[0x53] = '\0';
  local_358[0x54] = '\0';
  local_358[0x55] = '\0';
  local_358[0x56] = '\0';
  local_358[0x57] = '\0';
  local_358[0x58] = '\0';
  local_358[0x59] = '\0';
  local_358[0x5a] = '\0';
  local_358[0x5b] = '\0';
  local_358[0x5c] = '\0';
  local_358[0x5d] = '\0';
  local_358[0x5e] = '\0';
  local_358[0x5f] = '\0';
  local_358[0x20] = '\0';
  local_358[0x21] = '\0';
  local_358[0x22] = '\0';
  local_358[0x23] = '\0';
  local_358[0x24] = '\0';
  local_358[0x25] = '\0';
  local_358[0x26] = '\0';
  local_358[0x27] = '\0';
  local_358[0x28] = '\0';
  local_358[0x29] = '\0';
  local_358[0x2a] = '\0';
  local_358[0x2b] = '\0';
  local_358[0x2c] = '\0';
  local_358[0x2d] = '\0';
  local_358[0x2e] = '\0';
  local_358[0x2f] = '\0';
  local_358[0x30] = '\0';
  local_358[0x31] = '\0';
  local_358[0x32] = '\0';
  local_358[0x33] = '\0';
  local_358[0x34] = '\0';
  local_358[0x35] = '\0';
  local_358[0x36] = '\0';
  local_358[0x37] = '\0';
  local_358[0x38] = '\0';
  local_358[0x39] = '\0';
  local_358[0x3a] = '\0';
  local_358[0x3b] = '\0';
  local_358[0x3c] = '\0';
  local_358[0x3d] = '\0';
  local_358[0x3e] = '\0';
  local_358[0x3f] = '\0';
  local_358[0] = '\0';
  local_358[1] = '\0';
  local_358[2] = '\0';
  local_358[3] = '\0';
  local_358[4] = '\0';
  local_358[5] = '\0';
  local_358[6] = '\0';
  local_358[7] = '\0';
  local_358[8] = '\0';
  local_358[9] = '\0';
  local_358[10] = '\0';
  local_358[0xb] = '\0';
  local_358[0xc] = '\0';
  local_358[0xd] = '\0';
  local_358[0xe] = '\0';
  local_358[0xf] = '\0';
  local_358[0x10] = '\0';
  local_358[0x11] = '\0';
  local_358[0x12] = '\0';
  local_358[0x13] = '\0';
  local_358[0x14] = '\0';
  local_358[0x15] = '\0';
  local_358[0x16] = '\0';
  local_358[0x17] = '\0';
  local_358[0x18] = '\0';
  local_358[0x19] = '\0';
  local_358[0x1a] = '\0';
  local_358[0x1b] = '\0';
  local_358[0x1c] = '\0';
  local_358[0x1d] = '\0';
  local_358[0x1e] = '\0';
  local_358[0x1f] = '\0';
  uVar9 = param_4[3];
  uVar10 = param_4[1];
  pcVar17 = local_358;
  uVar8 = 0;
  do {
    auVar21 = ZEXT864(uVar8);
    uVar12 = 0;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *param_4;
      auVar1 = vpmovzxdq_avx(auVar1);
      auVar20._8_8_ = 0;
      auVar20._0_8_ = uVar12;
      auVar20 = vpunpcklqdq_avx(auVar20,auVar21._0_16_);
      local_378 = vpaddq_avx(auVar20,auVar1);
      auVar21 = ZEXT1664(auVar21._0_16_);
      local_368 = local_378;
      cVar6 = FUN_180106360(param_1,param_2,param_3,local_378,((ushort)uVar9 & 0xf) + (int)uVar10,3)
      ;
      pcVar17[uVar12] = cVar6;
      uVar12 = uVar12 + 1;
    } while (uVar12 != 0x10);
    uVar8 = uVar8 + 1;
    pcVar17 = pcVar17 + 0x10;
  } while (uVar8 != 0x10);
  local_478[0xe0] = '\0';
  local_478[0xe1] = '\0';
  local_478[0xe2] = '\0';
  local_478[0xe3] = '\0';
  local_478[0xe4] = '\0';
  local_478[0xe5] = '\0';
  local_478[0xe6] = '\0';
  local_478[0xe7] = '\0';
  local_478[0xe8] = '\0';
  local_478[0xe9] = '\0';
  local_478[0xea] = '\0';
  local_478[0xeb] = '\0';
  local_478[0xec] = '\0';
  local_478[0xed] = '\0';
  local_478[0xee] = '\0';
  local_478[0xef] = '\0';
  local_478[0xf0] = '\0';
  local_478[0xf1] = '\0';
  local_478[0xf2] = '\0';
  local_478[0xf3] = '\0';
  local_478[0xf4] = '\0';
  local_478[0xf5] = '\0';
  local_478[0xf6] = '\0';
  local_478[0xf7] = '\0';
  local_478[0xf8] = '\0';
  local_478[0xf9] = '\0';
  local_478[0xfa] = '\0';
  local_478[0xfb] = '\0';
  local_478[0xfc] = '\0';
  local_478[0xfd] = '\0';
  local_478[0xfe] = '\0';
  local_478[0xff] = '\0';
  local_478[0xc0] = '\0';
  local_478[0xc1] = '\0';
  local_478[0xc2] = '\0';
  local_478[0xc3] = '\0';
  local_478[0xc4] = '\0';
  local_478[0xc5] = '\0';
  local_478[0xc6] = '\0';
  local_478[199] = '\0';
  local_478[200] = '\0';
  local_478[0xc9] = '\0';
  local_478[0xca] = '\0';
  local_478[0xcb] = '\0';
  local_478[0xcc] = '\0';
  local_478[0xcd] = '\0';
  local_478[0xce] = '\0';
  local_478[0xcf] = '\0';
  local_478[0xd0] = '\0';
  local_478[0xd1] = '\0';
  local_478[0xd2] = '\0';
  local_478[0xd3] = '\0';
  local_478[0xd4] = '\0';
  local_478[0xd5] = '\0';
  local_478[0xd6] = '\0';
  local_478[0xd7] = '\0';
  local_478[0xd8] = '\0';
  local_478[0xd9] = '\0';
  local_478[0xda] = '\0';
  local_478[0xdb] = '\0';
  local_478[0xdc] = '\0';
  local_478[0xdd] = '\0';
  local_478[0xde] = '\0';
  local_478[0xdf] = '\0';
  local_478[0xa0] = '\0';
  local_478[0xa1] = '\0';
  local_478[0xa2] = '\0';
  local_478[0xa3] = '\0';
  local_478[0xa4] = '\0';
  local_478[0xa5] = '\0';
  local_478[0xa6] = '\0';
  local_478[0xa7] = '\0';
  local_478[0xa8] = '\0';
  local_478[0xa9] = '\0';
  local_478[0xaa] = '\0';
  local_478[0xab] = '\0';
  local_478[0xac] = '\0';
  local_478[0xad] = '\0';
  local_478[0xae] = '\0';
  local_478[0xaf] = '\0';
  local_478[0xb0] = '\0';
  local_478[0xb1] = '\0';
  local_478[0xb2] = '\0';
  local_478[0xb3] = '\0';
  local_478[0xb4] = '\0';
  local_478[0xb5] = '\0';
  local_478[0xb6] = '\0';
  local_478[0xb7] = '\0';
  local_478[0xb8] = '\0';
  local_478[0xb9] = '\0';
  local_478[0xba] = '\0';
  local_478[0xbb] = '\0';
  local_478[0xbc] = '\0';
  local_478[0xbd] = '\0';
  local_478[0xbe] = '\0';
  local_478[0xbf] = '\0';
  local_478[0x80] = '\0';
  local_478[0x81] = '\0';
  local_478[0x82] = '\0';
  local_478[0x83] = '\0';
  local_478[0x84] = '\0';
  local_478[0x85] = '\0';
  local_478[0x86] = '\0';
  local_478[0x87] = '\0';
  local_478[0x90] = '\0';
  local_478[0x91] = '\0';
  local_478[0x92] = '\0';
  local_478[0x93] = '\0';
  local_478[0x94] = '\0';
  local_478[0x95] = '\0';
  local_478[0x96] = '\0';
  local_478[0x97] = '\0';
  local_478[0x98] = '\0';
  local_478[0x99] = '\0';
  local_478[0x9a] = '\0';
  local_478[0x9b] = '\0';
  local_478[0x9c] = '\0';
  local_478[0x9d] = '\0';
  local_478[0x9e] = '\0';
  local_478[0x9f] = '\0';
  local_478[0x60] = '\0';
  local_478[0x61] = '\0';
  local_478[0x62] = '\0';
  local_478[99] = '\0';
  local_478[100] = '\0';
  local_478[0x65] = '\0';
  local_478[0x66] = '\0';
  local_478[0x67] = '\0';
  local_478[0x68] = '\0';
  local_478[0x69] = '\0';
  local_478[0x6a] = '\0';
  local_478[0x6b] = '\0';
  local_478[0x6c] = '\0';
  local_478[0x6d] = '\0';
  local_478[0x6e] = '\0';
  local_478[0x6f] = '\0';
  local_478[0x70] = '\0';
  local_478[0x71] = '\0';
  local_478[0x72] = '\0';
  local_478[0x73] = '\0';
  local_478[0x74] = '\0';
  local_478[0x75] = '\0';
  local_478[0x76] = '\0';
  local_478[0x77] = '\0';
  local_478[0x78] = '\0';
  local_478[0x79] = '\0';
  local_478[0x7a] = '\0';
  local_478[0x7b] = '\0';
  local_478[0x7c] = '\0';
  local_478[0x7d] = '\0';
  local_478[0x7e] = '\0';
  local_478[0x7f] = '\0';
  local_478[0x40] = '\0';
  local_478[0x41] = '\0';
  local_478[0x42] = '\0';
  local_478[0x43] = '\0';
  local_478[0x44] = '\0';
  local_478[0x45] = '\0';
  local_478[0x46] = '\0';
  local_478[0x47] = '\0';
  local_478[0x48] = '\0';
  local_478[0x49] = '\0';
  local_478[0x4a] = '\0';
  local_478[0x4b] = '\0';
  local_478[0x4c] = '\0';
  local_478[0x4d] = '\0';
  local_478[0x4e] = '\0';
  local_478[0x4f] = '\0';
  local_478[0x50] = '\0';
  local_478[0x51] = '\0';
  local_478[0x52] = '\0';
  local_478[0x53] = '\0';
  local_478[0x54] = '\0';
  local_478[0x55] = '\0';
  local_478[0x56] = '\0';
  local_478[0x57] = '\0';
  local_478[0x58] = '\0';
  local_478[0x59] = '\0';
  local_478[0x5a] = '\0';
  local_478[0x5b] = '\0';
  local_478[0x5c] = '\0';
  local_478[0x5d] = '\0';
  local_478[0x5e] = '\0';
  local_478[0x5f] = '\0';
  local_478[0x20] = '\0';
  local_478[0x21] = '\0';
  local_478[0x22] = '\0';
  local_478[0x23] = '\0';
  local_478[0x24] = '\0';
  local_478[0x25] = '\0';
  local_478[0x26] = '\0';
  local_478[0x27] = '\0';
  local_478[0x28] = '\0';
  local_478[0x29] = '\0';
  local_478[0x2a] = '\0';
  local_478[0x2b] = '\0';
  local_478[0x2c] = '\0';
  local_478[0x2d] = '\0';
  local_478[0x2e] = '\0';
  local_478[0x2f] = '\0';
  local_478[0x30] = '\0';
  local_478[0x31] = '\0';
  local_478[0x32] = '\0';
  local_478[0x33] = '\0';
  local_478[0x34] = '\0';
  local_478[0x35] = '\0';
  local_478[0x36] = '\0';
  local_478[0x37] = '\0';
  local_478[0x38] = '\0';
  local_478[0x39] = '\0';
  local_478[0x3a] = '\0';
  local_478[0x3b] = '\0';
  local_478[0x3c] = '\0';
  local_478[0x3d] = '\0';
  local_478[0x3e] = '\0';
  local_478[0x3f] = '\0';
  local_478[0] = '\0';
  local_478[1] = '\0';
  local_478[2] = '\0';
  local_478[3] = '\0';
  local_478[4] = '\0';
  local_478[5] = '\0';
  local_478[6] = '\0';
  local_478[7] = '\0';
  local_478[8] = '\0';
  local_478[9] = '\0';
  local_478[10] = '\0';
  local_478[0xb] = '\0';
  local_478[0xc] = '\0';
  local_478[0xd] = '\0';
  local_478[0xe] = '\0';
  local_478[0xf] = '\0';
  local_478[0x10] = '\0';
  local_478[0x11] = '\0';
  local_478[0x12] = '\0';
  local_478[0x13] = '\0';
  local_478[0x14] = '\0';
  local_478[0x15] = '\0';
  local_478[0x16] = '\0';
  local_478[0x17] = '\0';
  local_478[0x18] = '\0';
  local_478[0x19] = '\0';
  local_478[0x1a] = '\0';
  local_478[0x1b] = '\0';
  local_478[0x1c] = '\0';
  local_478[0x1d] = '\0';
  local_478[0x1e] = '\0';
  local_478[0x1f] = '\0';
  local_498 = 0;
  uStack_490 = 0;
  uStack_488 = 0;
  uStack_480 = 0;
  local_4b8 = 0;
  uStack_4b0 = 0;
  uStack_4a8 = 0;
  uStack_4a0 = 0;
  local_4d8 = 0;
  uStack_4d0 = 0;
  uStack_4c8 = 0;
  uStack_4c0 = 0;
  local_578[0x80] = '\0';
  local_578[0x81] = '\0';
  local_578[0x82] = '\0';
  local_578[0x83] = '\0';
  local_578[0x84] = '\0';
  local_578[0x85] = '\0';
  local_578[0x86] = '\0';
  local_578[0x87] = '\0';
  uStack_4f0 = 0;
  uStack_4e8 = 0;
  uStack_4e0 = 0;
  local_578[0x60] = '\0';
  local_578[0x61] = '\0';
  local_578[0x62] = '\0';
  local_578[99] = '\0';
  local_578[100] = '\0';
  local_578[0x65] = '\0';
  local_578[0x66] = '\0';
  local_578[0x67] = '\0';
  local_578[0x68] = '\0';
  local_578[0x69] = '\0';
  local_578[0x6a] = '\0';
  local_578[0x6b] = '\0';
  local_578[0x6c] = '\0';
  local_578[0x6d] = '\0';
  local_578[0x6e] = '\0';
  local_578[0x6f] = '\0';
  local_578[0x70] = '\0';
  local_578[0x71] = '\0';
  local_578[0x72] = '\0';
  local_578[0x73] = '\0';
  local_578[0x74] = '\0';
  local_578[0x75] = '\0';
  local_578[0x76] = '\0';
  local_578[0x77] = '\0';
  local_578[0x78] = '\0';
  local_578[0x79] = '\0';
  local_578[0x7a] = '\0';
  local_578[0x7b] = '\0';
  local_578[0x7c] = '\0';
  local_578[0x7d] = '\0';
  local_578[0x7e] = '\0';
  local_578[0x7f] = '\0';
  local_578[0x40] = '\0';
  local_578[0x41] = '\0';
  local_578[0x42] = '\0';
  local_578[0x43] = '\0';
  local_578[0x44] = '\0';
  local_578[0x45] = '\0';
  local_578[0x46] = '\0';
  local_578[0x47] = '\0';
  local_578[0x48] = '\0';
  local_578[0x49] = '\0';
  local_578[0x4a] = '\0';
  local_578[0x4b] = '\0';
  local_578[0x4c] = '\0';
  local_578[0x4d] = '\0';
  local_578[0x4e] = '\0';
  local_578[0x4f] = '\0';
  local_578[0x50] = '\0';
  local_578[0x51] = '\0';
  local_578[0x52] = '\0';
  local_578[0x53] = '\0';
  local_578[0x54] = '\0';
  local_578[0x55] = '\0';
  local_578[0x56] = '\0';
  local_578[0x57] = '\0';
  local_578[0x58] = '\0';
  local_578[0x59] = '\0';
  local_578[0x5a] = '\0';
  local_578[0x5b] = '\0';
  local_578[0x5c] = '\0';
  local_578[0x5d] = '\0';
  local_578[0x5e] = '\0';
  local_578[0x5f] = '\0';
  local_578[0x20] = '\0';
  local_578[0x21] = '\0';
  local_578[0x22] = '\0';
  local_578[0x23] = '\0';
  local_578[0x24] = '\0';
  local_578[0x25] = '\0';
  local_578[0x26] = '\0';
  local_578[0x27] = '\0';
  local_578[0x28] = '\0';
  local_578[0x29] = '\0';
  local_578[0x2a] = '\0';
  local_578[0x2b] = '\0';
  local_578[0x2c] = '\0';
  local_578[0x2d] = '\0';
  local_578[0x2e] = '\0';
  local_578[0x2f] = '\0';
  local_578[0x30] = '\0';
  local_578[0x31] = '\0';
  local_578[0x32] = '\0';
  local_578[0x33] = '\0';
  local_578[0x34] = '\0';
  local_578[0x35] = '\0';
  local_578[0x36] = '\0';
  local_578[0x37] = '\0';
  local_578[0x38] = '\0';
  local_578[0x39] = '\0';
  local_578[0x3a] = '\0';
  local_578[0x3b] = '\0';
  local_578[0x3c] = '\0';
  local_578[0x3d] = '\0';
  local_578[0x3e] = '\0';
  local_578[0x3f] = '\0';
  local_578[0] = '\0';
  local_578[1] = '\0';
  local_578[2] = '\0';
  local_578[3] = '\0';
  local_578[4] = '\0';
  local_578[5] = '\0';
  local_578[6] = '\0';
  local_578[7] = '\0';
  local_578[8] = '\0';
  local_578[9] = '\0';
  local_578[10] = '\0';
  local_578[0xb] = '\0';
  local_578[0xc] = '\0';
  local_578[0xd] = '\0';
  local_578[0xe] = '\0';
  local_578[0xf] = '\0';
  local_578[0x10] = '\0';
  local_578[0x11] = '\0';
  local_578[0x12] = '\0';
  local_578[0x13] = '\0';
  local_578[0x14] = '\0';
  local_578[0x15] = '\0';
  local_578[0x16] = '\0';
  local_578[0x17] = '\0';
  local_578[0x18] = '\0';
  local_578[0x19] = '\0';
  local_578[0x1a] = '\0';
  local_578[0x1b] = '\0';
  local_578[0x1c] = '\0';
  local_578[0x1d] = '\0';
  local_578[0x1e] = '\0';
  local_578[0x1f] = '\0';
  if (local_358[0x88] != '\0') {
    local_258[0] = 0x88;
    local_478[0x88] = '\x01';
    local_478[0x89] = '\0';
    local_478[0x8a] = '\0';
    local_478[0x8b] = '\0';
    local_478[0x8c] = '\0';
    local_478[0x8d] = '\0';
    local_478[0x8e] = '\0';
    local_478[0x8f] = '\0';
    uVar7 = 1;
    uVar9 = 0;
    do {
      uVar2 = local_258[uVar9];
      uVar14 = uVar2 & 0xf;
      if ((uVar2 & 0xf) != 0 && uVar2 < 0x100) {
        uVar15 = uVar2 - 1;
        if ((local_358[uVar15] == '\x01') && (local_478[uVar15] == '\0')) {
          local_478[uVar15] = '\x01';
          uVar10 = (ulonglong)uVar7;
          uVar7 = uVar7 + 1;
          local_258[uVar10] = (ushort)uVar15;
        }
      }
      uVar15 = (uint)uVar2;
      if (((uVar14 != 0xf && uVar15 < 0x100) && (local_358[(ulonglong)uVar2 + 1] == '\x01')) &&
         (local_478[(ulonglong)uVar2 + 1] == '\0')) {
        local_478[(ulonglong)uVar2 + 1] = '\x01';
        uVar10 = (ulonglong)uVar7;
        uVar7 = uVar7 + 1;
        local_258[uVar10] = uVar2 + 1;
      }
      if ((((ushort)(uVar2 - 0x10) < 0x100) &&
          (uVar5 = (uVar15 & 0x1f0) - 0x10 | uVar14, local_358[uVar5] == '\x01')) &&
         (local_478[(int)uVar5] == '\0')) {
        local_478[(int)uVar5] = '\x01';
        uVar10 = (ulonglong)uVar7;
        uVar7 = uVar7 + 1;
        local_258[uVar10] = (ushort)uVar5;
      }
      if (uVar15 < 0xf0) {
        if (local_358[(ulonglong)(uVar15 & 0xf0) + (ulonglong)uVar14 + 0x10] == '\x01') {
          lVar11 = (ulonglong)(uVar15 & 0xf0) + (ulonglong)uVar14;
          if (local_478[lVar11 + 0x10] == '\0') {
            local_478[lVar11 + 0x10] = '\x01';
            uVar10 = (ulonglong)uVar7;
            uVar7 = uVar7 + 1;
            local_258[uVar10] = (short)lVar11 + 0x10;
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar7);
    uVar9 = (ulonglong)*(uint *)((longlong)param_4 + 4);
    uVar10 = (ulonglong)(uint)*param_4;
    lVar11 = *param_5;
    lVar3 = param_5[2];
    lVar4 = param_5[3];
    if (((lVar4 < (longlong)(uVar9 + 8) || lVar3 < (longlong)(uVar10 + 8)) ||
         (longlong)(uVar10 + 8) < lVar11) || ((longlong)(uVar9 + 8) < param_5[1])) {
      local_258[0] = 0x88;
      uStack_4f0 = 1;
      uVar8 = 1;
      uVar12 = 0;
      do {
        uVar2 = local_258[uVar12];
        uVar14 = uVar2 & 0xf;
        uVar13 = (ulonglong)uVar14;
        uVar7 = (uint)uVar2;
        uVar15 = (uint)(uVar2 >> 4);
        uVar16 = uVar8;
        if ((uVar2 & 0xf) != 0 && uVar2 < 0x100) {
          lVar18 = (ulonglong)(uVar7 & 0xf0) + (ulonglong)(uVar14 - 1);
          if (((local_358[lVar18] == '\x01') &&
              ((((lVar19 = (uVar14 - 1) + uVar10, lVar3 < lVar19 || (lVar19 < lVar11)) ||
                (lVar19 = uVar15 + uVar9, lVar4 < lVar19)) || (lVar19 < param_5[1])))) &&
             (local_578[lVar18] == '\0')) {
            local_578[lVar18] = '\x01';
            uVar16 = (ulonglong)((int)uVar8 + 1);
            local_258[uVar8] = (ushort)lVar18;
          }
        }
        uVar8 = uVar16;
        if (uVar14 != 0xf && uVar7 < 0x100) {
          lVar18 = uVar13 + 1 + (ulonglong)(uVar7 & 0xf0);
          if ((local_358[lVar18] == '\x01') &&
             ((((lVar19 = uVar13 + 1 + uVar10, lVar3 < lVar19 || (lVar19 < lVar11)) ||
               ((lVar19 = uVar15 + uVar9, lVar4 < lVar19 || (lVar19 < param_5[1])))) &&
              (local_578[lVar18] == '\0')))) {
            local_578[lVar18] = '\x01';
            uVar8 = (ulonglong)((int)uVar16 + 1);
            local_258[uVar16] = (ushort)lVar18;
          }
        }
        uVar16 = uVar8;
        if ((ushort)(uVar2 - 0x10) < 0x100) {
          uVar7 = (uVar15 - 1) * 0x10 | uVar14;
          if ((local_358[uVar7] == '\x01') &&
             ((((lVar3 < (longlong)(uVar13 + uVar10) || ((longlong)(uVar13 + uVar10) < lVar11)) ||
               ((lVar18 = (uVar15 - 1) + uVar9, lVar4 < lVar18 || (lVar18 < param_5[1])))) &&
              (local_578[(int)uVar7] == '\0')))) {
            local_578[(int)uVar7] = '\x01';
            uVar16 = (ulonglong)((int)uVar8 + 1);
            local_258[uVar8] = (ushort)uVar7;
          }
        }
        uVar8 = uVar16;
        if (uVar2 < 0xf0) {
          uVar14 = (uVar15 + 1) * 0x10 | uVar14;
          if (((local_358[uVar14] == '\x01') &&
              ((((lVar3 < (longlong)(uVar13 + uVar10) || ((longlong)(uVar13 + uVar10) < lVar11)) ||
                (lVar18 = (uVar15 + 1) + uVar9, lVar4 < lVar18)) || (lVar18 < param_5[1])))) &&
             (local_578[uVar14] == '\0')) {
            local_578[uVar14] = '\x01';
            uVar8 = (ulonglong)((int)uVar16 + 1);
            local_258[uVar16] = (ushort)uVar14;
          }
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar8);
      if ((uStack_4f0 & 1) != 0) {
        uVar7 = 0xfffffffa;
        lVar11 = 0;
        do {
          if (lVar11 == 0 || lVar11 == 0xf0) {
            if ((local_478[lVar11] == '\x01') && (local_578[lVar11] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 1] == '\x01') && (local_578[lVar11 + 1] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 2] == '\x01') && (local_578[lVar11 + 2] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 3] == '\x01') && (local_578[lVar11 + 3] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 4] == '\x01') && (local_578[lVar11 + 4] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 5] == '\x01') && (local_578[lVar11 + 5] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 6] == '\x01') && (local_578[lVar11 + 6] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 7] == '\x01') && (local_578[lVar11 + 7] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 8] == '\x01') && (local_578[lVar11 + 8] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 9] == '\x01') && (local_578[lVar11 + 9] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 10] == '\x01') && (local_578[lVar11 + 10] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 0xb] == '\x01') && (local_578[lVar11 + 0xb] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 0xc] == '\x01') && (local_578[lVar11 + 0xc] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 0xd] == '\x01') && (local_578[lVar11 + 0xd] != '\x01')) {
              return 0;
            }
            if (local_478[lVar11 + 0xe] == '\x01') {
              cVar6 = local_578[lVar11 + 0xe];
              goto joined_r0x00018010d620;
            }
            goto LAB_18010d630;
          }
          cVar6 = local_478[lVar11];
          if (uVar7 < 4) {
            if ((cVar6 != '\0') && (local_578[lVar11] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 2] == '\x01') && (local_578[lVar11 + 2] != '\x01')) {
              return 0;
            }
            if (lVar11 == 0x20 || lVar11 == 0xd0) {
              if ((local_478[lVar11 + 6] == '\x01') && (local_578[lVar11 + 6] != '\x01')) {
                return 0;
              }
              if ((local_478[lVar11 + 7] == '\x01') && (local_578[lVar11 + 7] != '\x01')) {
                return 0;
              }
              if ((local_478[lVar11 + 8] == '\x01') && (local_578[lVar11 + 8] != '\x01')) {
                return 0;
              }
              if ((local_478[lVar11 + 9] == '\x01') && (local_578[lVar11 + 9] != '\x01')) {
                return 0;
              }
            }
            if ((local_478[lVar11 + 0xd] == '\x01') && (local_578[lVar11 + 0xd] != '\x01')) {
              return 0;
            }
            if ((local_478[lVar11 + 0xf] == '\x01') && (local_578[lVar11 + 0xf] != '\x01')) {
              return 0;
            }
          }
          else {
            if (lVar11 == 0x20 || lVar11 == 0xd0) {
              if ((cVar6 != '\0') && (local_578[lVar11] != '\x01')) {
                return 0;
              }
              if ((local_478[lVar11 + 6] == '\x01') && (local_578[lVar11 + 6] != '\x01')) {
                return 0;
              }
              if ((local_478[lVar11 + 7] == '\x01') && (local_578[lVar11 + 7] != '\x01')) {
                return 0;
              }
              if ((local_478[lVar11 + 8] == '\x01') && (local_578[lVar11 + 8] != '\x01')) {
                return 0;
              }
              if (local_478[lVar11 + 9] == '\x01') {
                cVar6 = local_578[lVar11 + 9];
joined_r0x00018010d620:
                if (cVar6 != '\x01') {
                  return 0;
                }
              }
            }
            else if (cVar6 != '\0') {
              cVar6 = local_578[lVar11];
              goto joined_r0x00018010d620;
            }
LAB_18010d630:
            if ((local_478[lVar11 + 0xf] == '\x01') && (local_578[lVar11 + 0xf] == '\0')) {
              return 0;
            }
          }
          uVar7 = uVar7 + 1;
          lVar11 = lVar11 + 0x10;
          if (lVar11 == 0x100) {
            return CONCAT71((uint7)(uint3)(uVar7 >> 8),1);
          }
        } while( true );
      }
    }
  }
  return 0;
}


