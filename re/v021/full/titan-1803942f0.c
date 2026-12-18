=== FUN_1803942f0 @ 1803942f0  (size 60338) === (GhidraScript)
// FUN_1803942f0  (official binary, 60338 bytes of code)
// decompiled with DecompBig.java (simplification style: decompile)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803942f0(uint *param_1,void *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 *pExceptionObject;
  longlong lVar4;
  undefined1 auStack_16900 [256];
  undefined8 uStack_16800;
  undefined1 auStack_167f8 [264];
  undefined1 *puStack_166f0;
  undefined8 uStack_166e8;
  undefined1 *puStack_166e0;
  undefined8 uStack_166d8;
  undefined1 *puStack_166d0;
  undefined8 uStack_166c8;
  undefined1 *puStack_166c0;
  undefined8 uStack_166b8;
  undefined1 *puStack_166b0;
  undefined8 uStack_166a8;
  undefined1 *puStack_166a0;
  undefined8 uStack_16698;
  undefined1 *puStack_16690;
  undefined8 uStack_16688;
  undefined1 *puStack_16680;
  undefined8 uStack_16678;
  undefined1 *puStack_16670;
  undefined8 uStack_16668;
  undefined1 *puStack_16660;
  undefined8 uStack_16658;
  undefined1 *puStack_16650;
  undefined8 uStack_16648;
  undefined1 *puStack_16640;
  undefined8 uStack_16638;
  undefined1 *puStack_16630;
  undefined8 uStack_16628;
  undefined1 *puStack_16620;
  undefined8 uStack_16618;
  undefined1 *puStack_16610;
  undefined8 uStack_16608;
  undefined1 *puStack_16600;
  undefined8 uStack_165f8;
  undefined1 *puStack_165f0;
  undefined8 uStack_165e8;
  undefined1 *puStack_165e0;
  undefined8 uStack_165d8;
  undefined1 *puStack_165d0;
  undefined8 uStack_165c8;
  undefined1 *puStack_165c0;
  undefined8 uStack_165b8;
  undefined1 *puStack_165b0;
  undefined8 uStack_165a8;
  undefined1 *puStack_165a0;
  undefined8 uStack_16598;
  undefined1 *puStack_16590;
  undefined8 uStack_16588;
  undefined1 *puStack_16580;
  undefined8 uStack_16578;
  undefined1 *puStack_16570;
  undefined8 uStack_16568;
  undefined1 *puStack_16560;
  undefined8 uStack_16558;
  undefined1 *puStack_16550;
  undefined8 uStack_16548;
  undefined1 *puStack_16540;
  undefined8 uStack_16538;
  undefined1 *puStack_16530;
  undefined8 uStack_16528;
  undefined1 *puStack_16520;
  undefined8 uStack_16518;
  undefined1 *puStack_16510;
  undefined8 uStack_16508;
  undefined1 *puStack_16500;
  undefined8 uStack_164f8;
  undefined1 *puStack_164f0;
  undefined8 uStack_164e8;
  undefined1 *puStack_164e0;
  undefined8 uStack_164d8;
  undefined1 *puStack_164d0;
  undefined8 uStack_164c8;
  undefined1 *puStack_164c0;
  undefined8 uStack_164b8;
  undefined1 *puStack_164b0;
  undefined8 uStack_164a8;
  undefined1 *puStack_164a0;
  undefined8 uStack_16498;
  undefined1 *puStack_16490;
  undefined8 uStack_16488;
  undefined1 *puStack_16480;
  undefined8 uStack_16478;
  undefined1 *puStack_16470;
  undefined8 uStack_16468;
  undefined1 *puStack_16460;
  undefined8 uStack_16458;
  undefined1 *puStack_16450;
  undefined8 uStack_16448;
  undefined1 *puStack_16440;
  undefined8 uStack_16438;
  undefined1 *puStack_16430;
  undefined8 uStack_16428;
  undefined1 *puStack_16420;
  undefined8 uStack_16418;
  undefined1 *puStack_16410;
  undefined8 uStack_16408;
  undefined1 *puStack_16400;
  undefined8 uStack_163f8;
  undefined1 *puStack_163f0;
  undefined8 uStack_163e8;
  undefined1 *puStack_163e0;
  undefined8 uStack_163d8;
  undefined1 *puStack_163d0;
  undefined8 uStack_163c8;
  undefined1 *puStack_163c0;
  undefined8 uStack_163b8;
  undefined1 *puStack_163b0;
  undefined8 uStack_163a8;
  undefined1 *puStack_163a0;
  undefined8 uStack_16398;
  undefined1 *puStack_16390;
  undefined8 uStack_16388;
  undefined1 *puStack_16380;
  undefined8 uStack_16378;
  undefined1 *puStack_16370;
  undefined8 uStack_16368;
  undefined1 *puStack_16360;
  undefined8 uStack_16358;
  undefined1 *puStack_16350;
  undefined8 uStack_16348;
  undefined1 *puStack_16340;
  undefined8 uStack_16338;
  undefined1 *puStack_16330;
  undefined8 uStack_16328;
  undefined1 *puStack_16320;
  undefined8 uStack_16318;
  undefined1 *puStack_16310;
  undefined8 uStack_16308;
  undefined1 *puStack_16300;
  undefined8 uStack_162f8;
  undefined1 *puStack_162f0;
  undefined8 uStack_162e8;
  undefined1 *puStack_162e0;
  undefined8 uStack_162d8;
  undefined1 *puStack_162d0;
  undefined8 uStack_162c8;
  undefined1 *puStack_162c0;
  undefined8 uStack_162b8;
  undefined1 *puStack_162b0;
  undefined8 uStack_162a8;
  undefined1 *puStack_162a0;
  undefined8 uStack_16298;
  undefined1 *puStack_16290;
  undefined8 uStack_16288;
  undefined1 *puStack_16280;
  undefined8 uStack_16278;
  undefined1 *puStack_16270;
  undefined8 uStack_16268;
  undefined1 *puStack_16260;
  undefined8 uStack_16258;
  undefined1 *puStack_16250;
  undefined8 uStack_16248;
  undefined1 *puStack_16240;
  undefined8 uStack_16238;
  undefined1 *puStack_16230;
  undefined8 uStack_16228;
  undefined1 *puStack_16220;
  undefined8 uStack_16218;
  undefined1 *puStack_16210;
  undefined8 uStack_16208;
  undefined1 *puStack_16200;
  undefined8 uStack_161f8;
  undefined1 *puStack_161f0;
  undefined8 uStack_161e8;
  undefined1 *puStack_161e0;
  undefined8 uStack_161d8;
  undefined1 *puStack_161d0;
  undefined8 uStack_161c8;
  undefined1 *puStack_161c0;
  undefined8 uStack_161b8;
  undefined1 *puStack_161b0;
  undefined8 uStack_161a8;
  undefined1 *puStack_161a0;
  undefined8 uStack_16198;
  undefined1 *puStack_16190;
  undefined8 uStack_16188;
  undefined1 *puStack_16180;
  undefined8 uStack_16178;
  undefined1 *puStack_16170;
  undefined8 uStack_16168;
  undefined1 *puStack_16160;
  undefined8 uStack_16158;
  undefined1 *puStack_16150;
  undefined8 uStack_16148;
  undefined1 *puStack_16140;
  undefined8 uStack_16138;
  undefined1 *puStack_16130;
  undefined8 uStack_16128;
  undefined1 *puStack_16120;
  undefined8 uStack_16118;
  undefined1 *puStack_16110;
  undefined8 uStack_16108;
  undefined1 *puStack_16100;
  undefined8 uStack_160f8;
  undefined1 *puStack_160f0;
  undefined8 uStack_160e8;
  undefined1 *puStack_160e0;
  undefined8 uStack_160d8;
  undefined1 *puStack_160d0;
  undefined8 uStack_160c8;
  undefined1 *puStack_160c0;
  undefined8 uStack_160b8;
  undefined1 *puStack_160b0;
  undefined8 uStack_160a8;
  undefined1 *puStack_160a0;
  undefined8 uStack_16098;
  undefined1 *puStack_16090;
  undefined8 uStack_16088;
  undefined1 *puStack_16080;
  undefined8 uStack_16078;
  undefined1 *puStack_16070;
  undefined8 uStack_16068;
  undefined1 *puStack_16060;
  undefined8 uStack_16058;
  undefined1 *puStack_16050;
  undefined8 uStack_16048;
  undefined1 *puStack_16040;
  undefined8 uStack_16038;
  undefined1 *puStack_16030;
  undefined8 uStack_16028;
  undefined1 *puStack_16020;
  undefined8 uStack_16018;
  undefined1 *puStack_16010;
  undefined8 uStack_16008;
  undefined1 *puStack_16000;
  undefined8 uStack_15ff8;
  undefined1 *puStack_15ff0;
  undefined8 uStack_15fe8;
  undefined1 *puStack_15fe0;
  undefined8 uStack_15fd8;
  undefined1 *puStack_15fd0;
  undefined8 uStack_15fc8;
  undefined1 *puStack_15fc0;
  undefined8 uStack_15fb8;
  undefined1 *puStack_15fb0;
  undefined8 uStack_15fa8;
  undefined1 *puStack_15fa0;
  undefined8 uStack_15f98;
  undefined1 *puStack_15f90;
  undefined8 uStack_15f88;
  undefined1 *puStack_15f80;
  undefined8 uStack_15f78;
  undefined1 *puStack_15f70;
  undefined8 uStack_15f68;
  undefined1 *puStack_15f60;
  undefined8 uStack_15f58;
  undefined1 *puStack_15f50;
  undefined8 uStack_15f48;
  undefined1 *puStack_15f40;
  undefined8 uStack_15f38;
  undefined1 *puStack_15f30;
  undefined8 uStack_15f28;
  undefined1 *puStack_15f20;
  undefined8 uStack_15f18;
  undefined1 *puStack_15f10;
  undefined8 uStack_15f08;
  undefined1 *puStack_15f00;
  undefined8 uStack_15ef8;
  undefined1 *puStack_15ef0;
  undefined8 uStack_15ee8;
  undefined1 *puStack_15ee0;
  undefined8 uStack_15ed8;
  undefined1 *puStack_15ed0;
  undefined8 uStack_15ec8;
  undefined1 *puStack_15ec0;
  undefined8 uStack_15eb8;
  undefined1 *puStack_15eb0;
  undefined8 uStack_15ea8;
  undefined1 *puStack_15ea0;
  undefined8 uStack_15e98;
  undefined1 *puStack_15e90;
  undefined8 uStack_15e88;
  undefined1 *puStack_15e80;
  undefined8 uStack_15e78;
  undefined1 *puStack_15e70;
  undefined8 uStack_15e68;
  undefined1 *puStack_15e60;
  undefined8 uStack_15e58;
  undefined1 *puStack_15e50;
  undefined8 uStack_15e48;
  undefined1 *puStack_15e40;
  undefined8 uStack_15e38;
  undefined1 *puStack_15e30;
  undefined8 uStack_15e28;
  undefined1 *puStack_15e20;
  undefined8 uStack_15e18;
  undefined1 *puStack_15e10;
  undefined8 uStack_15e08;
  undefined1 *puStack_15e00;
  undefined8 uStack_15df8;
  undefined1 *puStack_15df0;
  undefined8 uStack_15de8;
  undefined1 *puStack_15de0;
  undefined8 uStack_15dd8;
  undefined1 *puStack_15dd0;
  undefined8 uStack_15dc8;
  undefined1 *puStack_15dc0;
  undefined8 uStack_15db8;
  undefined1 *puStack_15db0;
  undefined8 uStack_15da8;
  undefined1 *puStack_15da0;
  undefined8 uStack_15d98;
  undefined1 *puStack_15d90;
  undefined8 uStack_15d88;
  undefined1 *puStack_15d80;
  undefined8 uStack_15d78;
  undefined1 *puStack_15d70;
  undefined8 uStack_15d68;
  undefined1 *puStack_15d60;
  undefined8 uStack_15d58;
  undefined1 *puStack_15d50;
  undefined8 uStack_15d48;
  undefined1 *puStack_15d40;
  undefined8 uStack_15d38;
  undefined1 *puStack_15d30;
  undefined8 uStack_15d28;
  undefined1 *puStack_15d20;
  undefined8 uStack_15d18;
  undefined1 *puStack_15d10;
  undefined8 uStack_15d08;
  undefined1 *puStack_15d00;
  undefined8 uStack_15cf8;
  undefined1 *puStack_15cf0;
  undefined8 uStack_15ce8;
  undefined1 *puStack_15ce0;
  undefined8 uStack_15cd8;
  undefined1 *puStack_15cd0;
  undefined8 uStack_15cc8;
  undefined1 *puStack_15cc0;
  undefined8 uStack_15cb8;
  undefined1 *puStack_15cb0;
  undefined8 uStack_15ca8;
  undefined1 *puStack_15ca0;
  undefined8 uStack_15c98;
  undefined1 *puStack_15c90;
  undefined8 uStack_15c88;
  undefined1 *puStack_15c80;
  undefined8 uStack_15c78;
  undefined1 *puStack_15c70;
  undefined8 uStack_15c68;
  undefined1 *puStack_15c60;
  undefined8 uStack_15c58;
  undefined1 *puStack_15c50;
  undefined8 uStack_15c48;
  undefined1 *puStack_15c40;
  undefined8 uStack_15c38;
  undefined1 *puStack_15c30;
  undefined8 uStack_15c28;
  undefined1 *puStack_15c20;
  undefined8 uStack_15c18;
  undefined1 *puStack_15c10;
  undefined8 uStack_15c08;
  undefined1 *puStack_15c00;
  undefined8 uStack_15bf8;
  undefined1 *puStack_15bf0;
  undefined8 uStack_15be8;
  undefined1 *puStack_15be0;
  undefined8 uStack_15bd8;
  undefined1 *puStack_15bd0;
  undefined8 uStack_15bc8;
  undefined1 *puStack_15bc0;
  undefined8 uStack_15bb8;
  undefined1 *puStack_15bb0;
  undefined8 uStack_15ba8;
  undefined1 *puStack_15ba0;
  undefined8 uStack_15b98;
  undefined1 *puStack_15b90;
  undefined8 uStack_15b88;
  undefined1 *puStack_15b80;
  undefined8 uStack_15b78;
  undefined1 *puStack_15b70;
  undefined8 uStack_15b68;
  undefined1 *puStack_15b60;
  undefined8 uStack_15b58;
  undefined1 *puStack_15b50;
  undefined8 uStack_15b48;
  undefined1 *puStack_15b40;
  undefined8 uStack_15b38;
  undefined1 *puStack_15b30;
  undefined8 uStack_15b28;
  undefined1 *puStack_15b20;
  undefined8 uStack_15b18;
  undefined1 *puStack_15b10;
  undefined8 uStack_15b08;
  undefined1 *puStack_15b00;
  undefined8 uStack_15af8;
  undefined1 *puStack_15af0;
  undefined8 uStack_15ae8;
  undefined1 *puStack_15ae0;
  undefined8 uStack_15ad8;
  undefined1 *puStack_15ad0;
  undefined8 uStack_15ac8;
  undefined1 *puStack_15ac0;
  undefined8 uStack_15ab8;
  undefined1 *puStack_15ab0;
  undefined8 uStack_15aa8;
  undefined1 *puStack_15aa0;
  undefined8 uStack_15a98;
  undefined1 *puStack_15a90;
  undefined8 uStack_15a88;
  undefined1 *puStack_15a80;
  undefined8 uStack_15a78;
  undefined1 *puStack_15a70;
  undefined8 uStack_15a68;
  undefined1 *puStack_15a60;
  undefined8 uStack_15a58;
  undefined1 *puStack_15a50;
  undefined8 uStack_15a48;
  undefined1 *puStack_15a40;
  undefined8 uStack_15a38;
  undefined1 *puStack_15a30;
  undefined8 uStack_15a28;
  undefined1 *puStack_15a20;
  undefined8 uStack_15a18;
  undefined1 *puStack_15a10;
  undefined8 uStack_15a08;
  undefined1 *puStack_15a00;
  undefined8 uStack_159f8;
  undefined1 *puStack_159f0;
  undefined8 uStack_159e8;
  undefined1 *puStack_159e0;
  undefined8 uStack_159d8;
  undefined1 *puStack_159d0;
  undefined8 uStack_159c8;
  undefined1 *puStack_159c0;
  undefined8 uStack_159b8;
  undefined1 *puStack_159b0;
  undefined8 uStack_159a8;
  undefined1 *puStack_159a0;
  undefined8 uStack_15998;
  undefined1 *puStack_15990;
  undefined8 uStack_15988;
  undefined1 *puStack_15980;
  undefined8 uStack_15978;
  undefined1 *puStack_15970;
  undefined8 uStack_15968;
  undefined1 *puStack_15960;
  undefined8 uStack_15958;
  undefined1 *puStack_15950;
  undefined8 uStack_15948;
  undefined1 *puStack_15940;
  undefined8 uStack_15938;
  undefined1 *puStack_15930;
  undefined8 uStack_15928;
  undefined1 *puStack_15920;
  undefined8 uStack_15918;
  undefined1 *puStack_15910;
  undefined8 uStack_15908;
  undefined1 *puStack_15900;
  undefined8 uStack_158f8;
  undefined1 *puStack_158f0;
  undefined8 uStack_158e8;
  undefined1 *puStack_158e0;
  undefined8 uStack_158d8;
  undefined1 *puStack_158d0;
  undefined8 uStack_158c8;
  undefined1 *puStack_158c0;
  undefined8 uStack_158b8;
  undefined1 *puStack_158b0;
  undefined8 uStack_158a8;
  undefined1 *puStack_158a0;
  undefined8 uStack_15898;
  undefined1 *puStack_15890;
  undefined8 uStack_15888;
  undefined1 *puStack_15880;
  undefined8 uStack_15878;
  undefined1 *puStack_15870;
  undefined8 uStack_15868;
  undefined1 *puStack_15860;
  undefined8 uStack_15858;
  undefined1 *puStack_15850;
  undefined8 uStack_15848;
  undefined1 *puStack_15840;
  undefined8 uStack_15838;
  undefined1 *puStack_15830;
  undefined8 uStack_15828;
  undefined1 *puStack_15820;
  undefined8 uStack_15818;
  undefined1 *puStack_15810;
  undefined8 uStack_15808;
  undefined1 *puStack_15800;
  undefined8 uStack_157f8;
  undefined1 *puStack_157f0;
  undefined8 uStack_157e8;
  undefined1 *puStack_157e0;
  undefined8 uStack_157d8;
  undefined1 *puStack_157d0;
  undefined8 uStack_157c8;
  undefined1 *puStack_157c0;
  undefined8 uStack_157b8;
  undefined1 *puStack_157b0;
  undefined8 uStack_157a8;
  undefined1 *puStack_157a0;
  undefined8 uStack_15798;
  undefined1 *puStack_15790;
  undefined8 uStack_15788;
  undefined1 *puStack_15780;
  undefined8 uStack_15778;
  undefined1 *puStack_15770;
  undefined8 uStack_15768;
  undefined1 *puStack_15760;
  undefined8 uStack_15758;
  undefined1 *puStack_15750;
  undefined8 uStack_15748;
  undefined1 *puStack_15740;
  undefined8 uStack_15738;
  undefined1 *puStack_15730;
  undefined8 uStack_15728;
  undefined1 *puStack_15720;
  undefined8 uStack_15718;
  undefined1 *puStack_15710;
  undefined8 uStack_15708;
  undefined1 *puStack_15700;
  undefined8 uStack_156f8;
  undefined1 *puStack_156f0;
  undefined8 uStack_156e8;
  undefined1 *puStack_156e0;
  undefined8 uStack_156d8;
  undefined1 *puStack_156d0;
  undefined8 uStack_156c8;
  undefined1 *puStack_156c0;
  undefined8 uStack_156b8;
  undefined1 *puStack_156b0;
  undefined8 uStack_156a8;
  undefined1 *puStack_156a0;
  undefined8 uStack_15698;
  undefined1 *puStack_15690;
  undefined8 uStack_15688;
  undefined1 *puStack_15680;
  undefined8 uStack_15678;
  undefined1 *puStack_15670;
  undefined8 uStack_15668;
  undefined1 *puStack_15660;
  undefined8 uStack_15658;
  undefined1 *puStack_15650;
  undefined8 uStack_15648;
  undefined1 *puStack_15640;
  undefined8 uStack_15638;
  undefined1 *puStack_15630;
  undefined8 uStack_15628;
  undefined1 *puStack_15620;
  undefined8 uStack_15618;
  undefined1 *puStack_15610;
  undefined8 uStack_15608;
  undefined1 *puStack_15600;
  undefined8 uStack_155f8;
  undefined1 *puStack_155f0;
  undefined8 uStack_155e8;
  undefined1 *puStack_155e0;
  undefined8 uStack_155d8;
  undefined1 *puStack_155d0;
  undefined8 uStack_155c8;
  undefined1 *puStack_155c0;
  undefined8 uStack_155b8;
  undefined1 *puStack_155b0;
  undefined8 uStack_155a8;
  undefined1 *puStack_155a0;
  undefined8 uStack_15598;
  undefined1 *puStack_15590;
  undefined8 uStack_15588;
  undefined1 *puStack_15580;
  undefined8 uStack_15578;
  undefined1 *puStack_15570;
  undefined8 uStack_15568;
  undefined1 *puStack_15560;
  undefined8 uStack_15558;
  undefined1 *puStack_15550;
  undefined8 uStack_15548;
  undefined1 *puStack_15540;
  undefined8 uStack_15538;
  undefined1 *puStack_15530;
  undefined8 uStack_15528;
  undefined1 *puStack_15520;
  undefined8 uStack_15518;
  undefined1 *puStack_15510;
  undefined8 uStack_15508;
  undefined1 *puStack_15500;
  undefined8 uStack_154f8;
  undefined1 *puStack_154f0;
  undefined8 uStack_154e8;
  undefined1 *puStack_154e0;
  undefined8 uStack_154d8;
  undefined1 *puStack_154d0;
  undefined8 uStack_154c8;
  undefined1 *puStack_154c0;
  undefined8 uStack_154b8;
  undefined1 *puStack_154b0;
  undefined8 uStack_154a8;
  undefined1 *puStack_154a0;
  undefined8 uStack_15498;
  undefined1 *puStack_15490;
  undefined8 uStack_15488;
  undefined1 *puStack_15480;
  undefined8 uStack_15478;
  undefined1 *puStack_15470;
  undefined8 uStack_15468;
  undefined1 *puStack_15460;
  undefined8 uStack_15458;
  undefined1 *puStack_15450;
  undefined8 uStack_15448;
  undefined1 *puStack_15440;
  undefined8 uStack_15438;
  undefined1 *puStack_15430;
  undefined8 uStack_15428;
  undefined1 *puStack_15420;
  undefined8 uStack_15418;
  undefined1 *puStack_15410;
  undefined8 uStack_15408;
  undefined1 *puStack_15400;
  undefined8 uStack_153f8;
  undefined1 *puStack_153f0;
  undefined8 uStack_153e8;
  undefined1 *puStack_153e0;
  undefined8 uStack_153d8;
  undefined1 *puStack_153d0;
  undefined8 uStack_153c8;
  undefined1 *puStack_153c0;
  undefined8 uStack_153b8;
  undefined1 *puStack_153b0;
  undefined8 uStack_153a8;
  undefined1 *puStack_153a0;
  undefined8 uStack_15398;
  undefined1 *puStack_15390;
  undefined8 uStack_15388;
  undefined1 *puStack_15380;
  undefined8 uStack_15378;
  undefined1 *puStack_15370;
  undefined8 uStack_15368;
  undefined1 *puStack_15360;
  undefined8 uStack_15358;
  undefined1 *puStack_15350;
  undefined8 uStack_15348;
  undefined1 *puStack_15340;
  undefined8 uStack_15338;
  undefined1 *puStack_15330;
  undefined8 uStack_15328;
  undefined1 *puStack_15320;
  undefined8 uStack_15318;
  undefined1 *puStack_15310;
  undefined8 uStack_15308;
  undefined1 *puStack_15300;
  undefined8 uStack_152f8;
  undefined1 *puStack_152f0;
  undefined8 uStack_152e8;
  undefined1 *puStack_152e0;
  undefined8 uStack_152d8;
  undefined1 *puStack_152d0;
  undefined8 uStack_152c8;
  undefined1 *puStack_152c0;
  undefined8 uStack_152b8;
  undefined1 *puStack_152b0;
  undefined8 uStack_152a8;
  undefined1 *puStack_152a0;
  undefined8 uStack_15298;
  undefined1 *puStack_15290;
  undefined8 uStack_15288;
  char acStack_15280 [8];
  char acStack_15278 [6];
  undefined8 auStack_15272 [30];
  longlong lStack_15180;
  undefined4 uStack_15178;
  undefined2 auStack_15174 [126];
  longlong lStack_15078;
  undefined8 uStack_15070;
  undefined1 auStack_15068 [248];
  longlong lStack_14f70;
  char acStack_14f68 [8];
  char acStack_14f60 [8];
  undefined4 auStack_14f58 [60];
  longlong lStack_14e68;
  char acStack_14e60 [8];
  char acStack_14e58 [6];
  undefined8 auStack_14e52 [30];
  longlong lStack_14d60;
  char acStack_14d58 [8];
  undefined1 auStack_14d50 [9];
  char acStack_14d47 [239];
  longlong lStack_14c58;
  char acStack_14c50 [8];
  undefined1 auStack_14c48 [11];
  char acStack_14c3d [237];
  longlong lStack_14b50;
  char acStack_14b48 [8];
  undefined1 auStack_14b40 [10];
  char acStack_14b36 [238];
  longlong lStack_14a48;
  char acStack_14a40 [8];
  undefined1 auStack_14a38 [11];
  char acStack_14a2d [237];
  longlong lStack_14940;
  char acStack_14938 [8];
  undefined1 auStack_14930 [10];
  char acStack_14926 [238];
  longlong lStack_14838;
  char acStack_14830 [8];
  undefined1 auStack_14828 [12];
  char acStack_1481c [236];
  longlong lStack_14730;
  char acStack_14728 [8];
  undefined1 auStack_14720 [11];
  char acStack_14715 [237];
  longlong lStack_14628;
  char acStack_14620 [8];
  undefined1 auStack_14618 [11];
  char acStack_1460d [237];
  longlong lStack_14520;
  char acStack_14518 [8];
  char acStack_14510 [8];
  undefined8 auStack_14508 [30];
  longlong lStack_14418;
  char acStack_14410 [8];
  undefined1 auStack_14408 [10];
  char acStack_143fe [238];
  longlong lStack_14310;
  char acStack_14308 [8];
  char acStack_14300 [8];
  undefined8 auStack_142f8 [30];
  longlong lStack_14208;
  char acStack_14200 [8];
  undefined1 auStack_141f8 [9];
  char acStack_141ef [239];
  longlong lStack_14100;
  char acStack_140f8 [8];
  char acStack_140f0 [5];
  undefined8 auStack_140eb [30];
  longlong lStack_13ff8;
  char acStack_13ff0 [8];
  undefined1 auStack_13fe8 [11];
  char acStack_13fdd [237];
  longlong lStack_13ef0;
  char acStack_13ee8 [8];
  char acStack_13ee0 [8];
  undefined8 auStack_13ed8 [30];
  longlong lStack_13de8;
  char acStack_13de0 [8];
  undefined1 auStack_13dd8 [14];
  char acStack_13dca [234];
  longlong lStack_13ce0;
  char acStack_13cd8 [8];
  undefined1 auStack_13cd0 [13];
  char acStack_13cc3 [235];
  longlong lStack_13bd8;
  char acStack_13bd0 [8];
  undefined1 auStack_13bc8 [14];
  char acStack_13bba [234];
  longlong lStack_13ad0;
  char acStack_13ac8 [8];
  undefined1 auStack_13ac0 [9];
  char acStack_13ab7 [239];
  longlong lStack_139c8;
  char acStack_139c0 [8];
  undefined1 auStack_139b8 [10];
  char acStack_139ae [238];
  longlong lStack_138c0;
  char acStack_138b8 [8];
  undefined1 auStack_138b0 [11];
  char acStack_138a5 [237];
  longlong lStack_137b8;
  char acStack_137b0 [8];
  undefined1 auStack_137a8 [11];
  char acStack_1379d [237];
  longlong lStack_136b0;
  char acStack_136a8 [8];
  undefined1 auStack_136a0 [12];
  char acStack_13694 [236];
  longlong lStack_135a8;
  char acStack_135a0 [8];
  char acStack_13598 [8];
  undefined8 auStack_13590 [30];
  longlong lStack_134a0;
  char acStack_13498 [8];
  undefined1 auStack_13490 [9];
  char acStack_13487 [239];
  longlong lStack_13398;
  char acStack_13390 [8];
  undefined1 auStack_13388 [10];
  char acStack_1337e [238];
  longlong lStack_13290;
  char acStack_13288 [8];
  undefined1 auStack_13280 [11];
  char acStack_13275 [237];
  longlong lStack_13188;
  char acStack_13180 [8];
  char acStack_13178 [8];
  undefined8 auStack_13170 [30];
  longlong lStack_13080;
  char acStack_13078 [8];
  undefined1 auStack_13070 [9];
  char acStack_13067 [239];
  longlong lStack_12f78;
  char acStack_12f70 [8];
  undefined1 auStack_12f68 [14];
  char acStack_12f5a [234];
  longlong lStack_12e70;
  char acStack_12e68 [8];
  undefined1 auStack_12e60 [13];
  char acStack_12e53 [235];
  longlong lStack_12d68;
  char acStack_12d60 [8];
  undefined1 auStack_12d58 [15];
  char acStack_12d49 [233];
  longlong lStack_12c60;
  char acStack_12c58 [8];
  undefined1 auStack_12c50 [14];
  char acStack_12c42 [234];
  longlong lStack_12b58;
  char acStack_12b50 [8];
  undefined1 auStack_12b48 [9];
  char acStack_12b3f [239];
  longlong lStack_12a50;
  char acStack_12a48 [8];
  undefined1 auStack_12a40 [11];
  char acStack_12a35 [237];
  longlong lStack_12948;
  char acStack_12940 [8];
  char acStack_12938 [7];
  undefined8 auStack_12931 [30];
  longlong lStack_12840;
  char acStack_12838 [8];
  undefined1 auStack_12830 [9];
  char acStack_12827 [239];
  longlong lStack_12738;
  char acStack_12730 [8];
  undefined1 auStack_12728 [14];
  char acStack_1271a [234];
  longlong lStack_12630;
  char acStack_12628 [8];
  undefined1 auStack_12620 [12];
  char acStack_12614 [236];
  longlong lStack_12528;
  char acStack_12520 [8];
  undefined1 auStack_12518 [12];
  char acStack_1250c [236];
  longlong lStack_12420;
  char acStack_12418 [8];
  undefined1 auStack_12410 [15];
  char acStack_12401 [233];
  longlong lStack_12318;
  char acStack_12310 [8];
  char acStack_12308 [5];
  undefined8 auStack_12303 [30];
  longlong lStack_12210;
  char acStack_12208 [8];
  undefined1 auStack_12200 [10];
  char acStack_121f6 [238];
  longlong lStack_12108;
  char acStack_12100 [8];
  char acStack_120f8 [7];
  undefined8 auStack_120f1 [30];
  longlong lStack_12000;
  char acStack_11ff8 [8];
  undefined1 auStack_11ff0 [12];
  char acStack_11fe4 [236];
  longlong lStack_11ef8;
  char acStack_11ef0 [8];
  char acStack_11ee8 [7];
  undefined8 auStack_11ee1 [30];
  longlong lStack_11df0;
  char acStack_11de8 [8];
  char acStack_11de0 [7];
  undefined8 auStack_11dd9 [30];
  longlong lStack_11ce8;
  char acStack_11ce0 [8];
  undefined1 auStack_11cd8 [9];
  char acStack_11ccf [239];
  longlong lStack_11be0;
  char acStack_11bd8 [8];
  char acStack_11bd0 [5];
  undefined8 auStack_11bcb [30];
  longlong lStack_11ad8;
  char acStack_11ad0 [8];
  char acStack_11ac8 [5];
  undefined8 auStack_11ac3 [30];
  longlong lStack_119d0;
  char acStack_119c8 [8];
  undefined1 auStack_119c0 [11];
  char acStack_119b5 [237];
  longlong lStack_118c8;
  char acStack_118c0 [8];
  undefined1 auStack_118b8 [13];
  char acStack_118ab [235];
  longlong lStack_117c0;
  char acStack_117b8 [8];
  char acStack_117b0 [5];
  undefined8 auStack_117ab [30];
  longlong lStack_116b8;
  char acStack_116b0 [8];
  undefined1 auStack_116a8 [9];
  char acStack_1169f [239];
  longlong lStack_115b0;
  char acStack_115a8 [8];
  char acStack_115a0 [7];
  undefined4 auStack_11599 [60];
  longlong lStack_114a8;
  char acStack_114a0 [8];
  char acStack_11498 [8];
  undefined4 auStack_11490 [60];
  longlong lStack_113a0;
  char acStack_11398 [8];
  char acStack_11390 [5];
  undefined8 auStack_1138b [30];
  longlong lStack_11298;
  char acStack_11290 [8];
  undefined1 auStack_11288 [12];
  char acStack_1127c [236];
  longlong lStack_11190;
  char acStack_11188 [8];
  undefined1 auStack_11180 [11];
  char acStack_11175 [237];
  longlong lStack_11088;
  char acStack_11080 [8];
  char acStack_11078 [5];
  undefined8 auStack_11073 [30];
  longlong lStack_10f80;
  char acStack_10f78 [8];
  char acStack_10f70 [6];
  undefined8 auStack_10f6a [30];
  longlong lStack_10e78;
  undefined1 auStack_10e70 [256];
  longlong lStack_10d70;
  undefined1 auStack_10d68 [256];
  longlong lStack_10c68;
  char acStack_10c60 [8];
  char acStack_10c58 [8];
  undefined2 auStack_10c50 [120];
  longlong lStack_10b60;
  undefined1 auStack_10b58 [256];
  longlong lStack_10a58;
  undefined1 auStack_10a50 [256];
  longlong lStack_10950;
  char acStack_10948 [8];
  char acStack_10940 [8];
  undefined2 auStack_10938 [120];
  longlong lStack_10848;
  char acStack_10840 [8];
  char acStack_10838 [7];
  undefined4 auStack_10831 [60];
  longlong lStack_10740;
  char acStack_10738 [8];
  undefined1 auStack_10730 [11];
  char acStack_10725 [237];
  longlong lStack_10638;
  char acStack_10630 [8];
  char acStack_10628 [7];
  undefined8 auStack_10621 [30];
  longlong lStack_10530;
  char acStack_10528 [8];
  char acStack_10520 [7];
  undefined8 auStack_10519 [30];
  longlong lStack_10428;
  char acStack_10420 [8];
  char acStack_10418 [7];
  undefined8 auStack_10411 [30];
  longlong lStack_10320;
  char acStack_10318 [8];
  char acStack_10310 [5];
  undefined8 auStack_1030b [30];
  longlong lStack_10218;
  char acStack_10210 [8];
  char acStack_10208 [7];
  undefined8 auStack_10201 [30];
  longlong lStack_10110;
  char acStack_10108 [8];
  char acStack_10100 [8];
  undefined1 auStack_100f8 [240];
  longlong lStack_10008;
  char local_10000 [8];
  char acStack_fff8 [8];
  undefined2 auStack_fff0 [120];
  longlong local_ff00;
  char local_fef8 [8];
  char acStack_fef0 [6];
  undefined8 auStack_feea [30];
  longlong local_fdf8;
  char local_fdf0 [8];
  char acStack_fde8 [8];
  undefined2 auStack_fde0 [120];
  longlong local_fcf0;
  undefined1 local_fce8 [256];
  longlong local_fbe8;
  undefined1 local_fbe0 [256];
  longlong local_fae0;
  undefined1 local_fad8 [256];
  longlong local_f9d8;
  char local_f9d0 [8];
  char acStack_f9c8 [7];
  undefined4 auStack_f9c1 [60];
  longlong local_f8d0;
  char local_f8c8 [8];
  char acStack_f8c0 [7];
  undefined8 auStack_f8b9 [30];
  longlong local_f7c8;
  char local_f7c0 [8];
  char acStack_f7b8 [7];
  undefined4 auStack_f7b1 [60];
  longlong local_f6c0;
  undefined1 local_f6b8 [256];
  longlong local_f5b8;
  char local_f5b0 [8];
  char acStack_f5a8 [5];
  undefined8 auStack_f5a3 [30];
  longlong local_f4b0;
  char local_f4a8 [8];
  char acStack_f4a0 [8];
  undefined4 auStack_f498 [60];
  longlong local_f3a8;
  char local_f3a0 [8];
  char acStack_f398 [7];
  undefined4 auStack_f391 [60];
  longlong local_f2a0;
  undefined1 local_f298 [256];
  longlong local_f198;
  undefined1 local_f190 [256];
  longlong local_f090;
  char local_f088 [8];
  char acStack_f080 [8];
  undefined1 auStack_f078 [240];
  longlong local_ef88;
  undefined8 local_ef80;
  undefined4 auStack_ef78 [62];
  longlong local_ee80;
  undefined1 local_ee78 [256];
  longlong local_ed78;
  undefined1 local_ed70 [256];
  longlong local_ec70;
  undefined1 local_ec68 [256];
  longlong local_eb68;
  undefined1 local_eb60 [256];
  longlong local_ea60;
  undefined1 local_ea58 [256];
  longlong local_e958;
  undefined8 local_e950;
  undefined4 auStack_e948 [62];
  longlong local_e850;
  char local_e848 [8];
  char acStack_e840 [7];
  undefined4 auStack_e839 [60];
  longlong local_e748;
  char local_e740 [8];
  char acStack_e738 [7];
  undefined4 auStack_e731 [60];
  longlong local_e640;
  undefined8 local_e638;
  undefined2 auStack_e630 [124];
  longlong local_e538;
  undefined8 local_e530;
  undefined2 auStack_e528 [124];
  longlong local_e430;
  char local_e428 [8];
  char acStack_e420 [8];
  undefined1 auStack_e418 [240];
  longlong local_e328;
  char local_e320 [8];
  char acStack_e318 [8];
  undefined2 auStack_e310 [120];
  longlong local_e220;
  undefined1 local_e218 [256];
  longlong local_e118;
  undefined1 local_e110 [256];
  longlong local_e010;
  undefined1 local_e008 [256];
  longlong local_df08;
  undefined1 local_df00 [256];
  longlong local_de00;
  undefined1 local_ddf8 [256];
  longlong local_dcf8;
  undefined1 local_dcf0 [256];
  longlong local_dbf0;
  undefined8 local_dbe8;
  undefined4 auStack_dbe0 [62];
  longlong local_dae8;
  undefined1 local_dae0 [256];
  longlong local_d9e0;
  undefined8 local_d9d8;
  undefined2 auStack_d9d0 [124];
  longlong local_d8d8;
  undefined1 local_d8d0 [256];
  longlong local_d7d0;
  undefined1 local_d7c8 [256];
  longlong local_d6c8;
  undefined8 local_d6c0;
  undefined2 auStack_d6b8 [124];
  longlong local_d5c0;
  undefined8 local_d5b8;
  undefined4 auStack_d5b0 [62];
  longlong local_d4b8;
  undefined8 local_d4b0;
  undefined4 auStack_d4a8 [62];
  longlong local_d3b0;
  undefined8 local_d3a8;
  undefined4 auStack_d3a0 [62];
  longlong local_d2a8;
  undefined8 local_d2a0;
  undefined4 auStack_d298 [62];
  longlong local_d1a0;
  char local_d198 [8];
  char acStack_d190 [5];
  undefined8 auStack_d18b [30];
  longlong local_d098;
  char local_d090 [8];
  char acStack_d088 [5];
  undefined8 auStack_d083 [30];
  longlong local_cf90;
  char local_cf88 [8];
  char acStack_cf80 [6];
  undefined8 auStack_cf7a [30];
  longlong local_ce88;
  char local_ce80 [8];
  char acStack_ce78 [6];
  undefined8 auStack_ce72 [30];
  longlong local_cd80;
  char local_cd78 [8];
  char acStack_cd70 [7];
  undefined4 auStack_cd69 [60];
  longlong local_cc78;
  char local_cc70 [8];
  char acStack_cc68 [7];
  undefined4 auStack_cc61 [60];
  longlong local_cb70;
  char local_cb68 [8];
  char acStack_cb60 [8];
  undefined4 auStack_cb58 [60];
  longlong local_ca68;
  char local_ca60 [8];
  char acStack_ca58 [8];
  undefined4 auStack_ca50 [60];
  longlong local_c960;
  undefined8 local_c958;
  undefined2 auStack_c950 [124];
  longlong local_c858;
  undefined8 local_c850;
  undefined2 auStack_c848 [124];
  longlong local_c750;
  undefined1 local_c748 [256];
  longlong local_c648;
  char local_c640 [8];
  char acStack_c638 [8];
  undefined1 auStack_c630 [240];
  longlong local_c540;
  char local_c538 [8];
  char acStack_c530 [7];
  undefined4 auStack_c529 [60];
  longlong local_c438;
  undefined8 local_c430;
  undefined1 auStack_c428 [248];
  longlong local_c330;
  char local_c328 [8];
  char acStack_c320 [7];
  undefined4 auStack_c319 [60];
  longlong local_c228;
  char local_c220 [8];
  char acStack_c218 [8];
  undefined8 auStack_c210 [30];
  longlong local_c120;
  undefined1 local_c118 [256];
  longlong local_c018;
  undefined8 local_c010;
  undefined2 auStack_c008 [124];
  longlong local_bf10;
  char local_bf08 [8];
  char acStack_bf00 [8];
  undefined1 auStack_bef8 [240];
  longlong local_be08;
  char local_be00 [8];
  char acStack_bdf8 [7];
  undefined4 auStack_bdf1 [60];
  longlong local_bd00;
  undefined1 local_bcf8 [256];
  longlong local_bbf8;
  char local_bbf0 [8];
  char acStack_bbe8 [8];
  undefined1 auStack_bbe0 [240];
  longlong local_baf0;
  undefined1 local_bae8 [256];
  longlong local_b9e8;
  undefined1 local_b9e0 [256];
  longlong local_b8e0;
  char local_b8d8 [8];
  char acStack_b8d0 [7];
  undefined4 auStack_b8c9 [60];
  longlong local_b7d8;
  undefined8 local_b7d0;
  undefined2 auStack_b7c8 [124];
  longlong local_b6d0;
  char local_b6c8 [8];
  char acStack_b6c0 [8];
  undefined2 auStack_b6b8 [120];
  longlong local_b5c8;
  undefined8 local_b5c0;
  undefined4 auStack_b5b8 [62];
  longlong local_b4c0;
  undefined8 local_b4b8;
  undefined1 auStack_b4b0 [248];
  longlong local_b3b8;
  undefined1 local_b3b0 [256];
  longlong local_b2b0;
  undefined8 local_b2a8;
  undefined2 auStack_b2a0 [124];
  longlong local_b1a8;
  undefined1 local_b1a0 [256];
  longlong local_b0a0;
  undefined1 local_b098 [256];
  longlong local_af98;
  char local_af90 [8];
  char acStack_af88 [8];
  undefined2 auStack_af80 [120];
  longlong local_ae90;
  char local_ae88 [8];
  char acStack_ae80 [8];
  undefined2 auStack_ae78 [120];
  longlong local_ad88;
  char local_ad80 [8];
  char acStack_ad78 [8];
  undefined2 auStack_ad70 [120];
  longlong local_ac80;
  undefined8 local_ac78;
  undefined2 auStack_ac70 [124];
  longlong local_ab78;
  undefined8 local_ab70;
  undefined2 auStack_ab68 [124];
  longlong local_aa70;
  undefined8 local_aa68;
  undefined2 auStack_aa60 [124];
  longlong local_a968;
  undefined8 local_a960;
  undefined1 auStack_a958 [248];
  longlong local_a860;
  char local_a858 [8];
  char acStack_a850 [8];
  undefined1 auStack_a848 [240];
  longlong local_a758;
  char local_a750 [8];
  char acStack_a748 [8];
  undefined1 auStack_a740 [240];
  longlong local_a650;
  char local_a648 [8];
  char acStack_a640 [8];
  undefined1 auStack_a638 [240];
  longlong local_a548;
  undefined1 local_a540 [256];
  longlong local_a440;
  undefined1 local_a438 [256];
  longlong local_a338;
  undefined1 local_a330 [256];
  longlong local_a230;
  undefined8 local_a228;
  undefined4 auStack_a220 [62];
  longlong local_a128;
  undefined1 local_a120 [256];
  longlong local_a020;
  undefined8 local_a018;
  undefined2 auStack_a010 [124];
  longlong local_9f18;
  undefined1 local_9f10 [256];
  longlong local_9e10;
  undefined8 local_9e08;
  undefined2 auStack_9e00 [124];
  longlong local_9d08;
  undefined1 local_9d00 [256];
  longlong local_9c00;
  undefined1 local_9bf8 [256];
  longlong local_9af8;
  undefined1 local_9af0 [256];
  longlong local_99f0;
  undefined1 local_99e8 [256];
  longlong local_98e8;
  char local_98e0 [8];
  char acStack_98d8 [5];
  undefined8 auStack_98d3 [30];
  longlong local_97e0;
  char local_97d8 [8];
  char acStack_97d0 [7];
  undefined4 auStack_97c9 [60];
  longlong local_96d8;
  char local_96d0 [8];
  char acStack_96c8 [8];
  undefined1 auStack_96c0 [240];
  longlong local_95d0;
  char local_95c8 [8];
  char acStack_95c0 [8];
  undefined1 auStack_95b8 [240];
  longlong local_94c8;
  char local_94c0 [8];
  char acStack_94b8 [8];
  undefined1 auStack_94b0 [240];
  longlong local_93c0;
  char local_93b8 [8];
  char acStack_93b0 [8];
  undefined2 auStack_93a8 [120];
  longlong local_92b8;
  undefined1 local_92b0 [256];
  longlong local_91b0;
  undefined8 local_91a8;
  undefined1 auStack_91a0 [248];
  longlong local_90a8;
  char local_90a0 [8];
  char acStack_9098 [8];
  char acStack_9090 [8];
  char acStack_9088 [8];
  undefined1 auStack_9080 [224];
  longlong local_8fa0;
  char local_8f98 [8];
  char acStack_8f90 [8];
  char acStack_8f88 [8];
  char acStack_8f80 [8];
  undefined1 auStack_8f78 [224];
  longlong local_8e98;
  char local_8e90 [8];
  undefined1 auStack_8e88 [9];
  char acStack_8e7f [239];
  longlong local_8d90;
  char local_8d88 [8];
  undefined1 auStack_8d80 [9];
  char acStack_8d77 [239];
  longlong local_8c88;
  char local_8c80 [8];
  undefined1 auStack_8c78 [9];
  char acStack_8c6f [239];
  longlong local_8b80;
  char local_8b78 [8];
  undefined1 auStack_8b70 [9];
  char acStack_8b67 [239];
  longlong local_8a78;
  char local_8a70 [8];
  undefined1 auStack_8a68 [10];
  char acStack_8a5e [238];
  longlong local_8970;
  char local_8968 [8];
  undefined1 auStack_8960 [10];
  char acStack_8956 [238];
  longlong local_8868;
  char local_8860 [8];
  char acStack_8858 [8];
  undefined1 auStack_8850 [240];
  longlong local_8760;
  char local_8758 [8];
  char acStack_8750 [8];
  undefined1 auStack_8748 [240];
  longlong local_8658;
  char local_8650 [8];
  char acStack_8648 [8];
  undefined1 auStack_8640 [240];
  longlong local_8550;
  char local_8548 [8];
  undefined1 auStack_8540 [10];
  char acStack_8536 [238];
  longlong local_8448;
  char local_8440 [8];
  undefined1 auStack_8438 [10];
  char acStack_842e [238];
  longlong local_8340;
  char local_8338 [8];
  undefined1 auStack_8330 [10];
  char acStack_8326 [238];
  longlong local_8238;
  char local_8230 [8];
  undefined1 auStack_8228 [10];
  char acStack_821e [238];
  longlong local_8130;
  char local_8128 [8];
  undefined1 auStack_8120 [10];
  char acStack_8116 [238];
  longlong local_8028;
  char local_8020 [8];
  undefined1 auStack_8018 [10];
  char acStack_800e [238];
  longlong local_7f20;
  char local_7f18 [8];
  undefined1 auStack_7f10 [11];
  char acStack_7f05 [237];
  longlong local_7e18;
  char local_7e10 [8];
  undefined1 auStack_7e08 [11];
  char acStack_7dfd [237];
  longlong local_7d10;
  char local_7d08 [8];
  undefined1 auStack_7d00 [14];
  char acStack_7cf2 [234];
  longlong local_7c08;
  char local_7c00 [8];
  undefined1 auStack_7bf8 [14];
  char acStack_7bea [234];
  longlong local_7b00;
  char local_7af8 [8];
  undefined1 auStack_7af0 [13];
  char acStack_7ae3 [235];
  longlong local_79f8;
  char local_79f0 [8];
  undefined1 auStack_79e8 [13];
  char acStack_79db [235];
  longlong local_78f0;
  char local_78e8 [8];
  char acStack_78e0 [8];
  char acStack_78d8 [8];
  char acStack_78d0 [8];
  undefined4 auStack_78c8 [56];
  longlong local_77e8;
  char local_77e0 [8];
  char acStack_77d8 [8];
  char acStack_77d0 [8];
  char acStack_77c8 [8];
  undefined4 auStack_77c0 [56];
  longlong local_76e0;
  char local_76d8 [8];
  char acStack_76d0 [8];
  char acStack_76c8 [8];
  char acStack_76c0 [8];
  undefined2 auStack_76b8 [112];
  longlong local_75d8;
  char local_75d0 [8];
  char acStack_75c8 [8];
  char acStack_75c0 [8];
  char acStack_75b8 [8];
  undefined2 auStack_75b0 [112];
  longlong local_74d0;
  char local_74c8 [8];
  undefined1 auStack_74c0 [15];
  char acStack_74b1 [233];
  longlong local_73c8;
  char local_73c0 [8];
  undefined1 auStack_73b8 [15];
  char acStack_73a9 [233];
  longlong local_72c0;
  char local_72b8 [8];
  undefined1 auStack_72b0 [15];
  char acStack_72a1 [233];
  longlong local_71b8;
  char local_71b0 [8];
  undefined1 auStack_71a8 [15];
  char acStack_7199 [233];
  longlong local_70b0;
  char local_70a8 [8];
  undefined1 auStack_70a0 [15];
  char acStack_7091 [233];
  longlong local_6fa8;
  char local_6fa0 [8];
  undefined1 auStack_6f98 [15];
  char acStack_6f89 [233];
  longlong local_6ea0;
  char local_6e98 [8];
  undefined1 auStack_6e90 [15];
  char acStack_6e81 [233];
  longlong local_6d98;
  char local_6d90 [8];
  char acStack_6d88 [8];
  char acStack_6d80 [8];
  char acStack_6d78 [8];
  undefined1 auStack_6d70 [224];
  longlong local_6c90;
  char local_6c88 [8];
  char acStack_6c80 [8];
  char acStack_6c78 [8];
  char acStack_6c70 [8];
  undefined1 auStack_6c68 [224];
  longlong local_6b88;
  char local_6b80 [8];
  undefined1 auStack_6b78 [12];
  char acStack_6b6c [236];
  longlong local_6a80;
  char local_6a78 [8];
  undefined1 auStack_6a70 [12];
  char acStack_6a64 [236];
  longlong local_6978;
  char local_6970 [8];
  undefined1 auStack_6968 [14];
  char acStack_695a [234];
  longlong local_6870;
  char local_6868 [8];
  undefined1 auStack_6860 [14];
  char acStack_6852 [234];
  longlong local_6768;
  char local_6760 [8];
  char acStack_6758 [8];
  char acStack_6750 [8];
  char acStack_6748 [8];
  undefined1 auStack_6740 [224];
  longlong local_6660;
  char local_6658 [8];
  char acStack_6650 [8];
  char acStack_6648 [8];
  char acStack_6640 [8];
  undefined1 auStack_6638 [224];
  longlong local_6558;
  char local_6550 [8];
  char acStack_6548 [8];
  char acStack_6540 [8];
  char acStack_6538 [8];
  undefined4 auStack_6530 [56];
  longlong local_6450;
  char local_6448 [8];
  char acStack_6440 [8];
  char acStack_6438 [8];
  char acStack_6430 [8];
  undefined4 auStack_6428 [56];
  longlong local_6348;
  char local_6340 [8];
  char acStack_6338 [8];
  char acStack_6330 [8];
  char acStack_6328 [5];
  undefined8 auStack_6323 [28];
  longlong local_6240;
  char local_6238 [8];
  char acStack_6230 [8];
  char acStack_6228 [8];
  char acStack_6220 [5];
  undefined8 auStack_621b [28];
  longlong local_6138;
  char local_6130 [8];
  undefined1 auStack_6128 [14];
  char acStack_611a [234];
  longlong local_6030;
  char local_6028 [8];
  undefined1 auStack_6020 [14];
  char acStack_6012 [234];
  longlong local_5f28;
  char local_5f20 [8];
  undefined1 auStack_5f18 [13];
  char acStack_5f0b [235];
  longlong local_5e20;
  char local_5e18 [8];
  undefined1 auStack_5e10 [13];
  char acStack_5e03 [235];
  longlong local_5d18;
  char local_5d10 [8];
  undefined1 auStack_5d08 [13];
  char acStack_5cfb [235];
  longlong local_5c10;
  char local_5c08 [8];
  undefined1 auStack_5c00 [14];
  char acStack_5bf2 [234];
  longlong local_5b08;
  char local_5b00 [8];
  undefined1 auStack_5af8 [14];
  char acStack_5aea [234];
  longlong local_5a00;
  char local_59f8 [8];
  undefined1 auStack_59f0 [14];
  char acStack_59e2 [234];
  longlong local_58f8;
  undefined8 local_58f0;
  undefined2 auStack_58e8 [124];
  longlong local_57f0;
  undefined8 local_57e8;
  undefined1 auStack_57e0 [248];
  longlong local_56e8;
  undefined8 local_56e0;
  undefined2 auStack_56d8 [124];
  longlong local_55e0;
  undefined8 local_55d8;
  undefined1 auStack_55d0 [248];
  longlong local_54d8;
  undefined8 local_54d0;
  undefined2 auStack_54c8 [124];
  longlong local_53d0;
  undefined8 local_53c8;
  undefined2 auStack_53c0 [124];
  longlong local_52c8;
  undefined1 local_52c0 [256];
  longlong local_51c0;
  undefined8 local_51b8;
  undefined2 auStack_51b0 [124];
  longlong local_50b8;
  undefined1 local_50b0 [256];
  longlong local_4fb0;
  undefined1 local_4fa8 [256];
  longlong local_4ea8;
  undefined1 local_4ea0 [256];
  longlong local_4da0;
  char local_4d98 [8];
  char acStack_4d90 [8];
  undefined2 auStack_4d88 [120];
  longlong local_4c98;
  char local_4c90 [8];
  char acStack_4c88 [8];
  undefined2 auStack_4c80 [120];
  longlong local_4b90;
  char local_4b88 [8];
  char acStack_4b80 [8];
  undefined2 auStack_4b78 [120];
  longlong local_4a88;
  undefined8 local_4a80;
  undefined2 auStack_4a78 [124];
  longlong local_4980;
  undefined1 local_4978 [256];
  longlong local_4878;
  char local_4870 [8];
  char acStack_4868 [8];
  undefined2 auStack_4860 [120];
  longlong local_4770;
  undefined8 local_4768;
  undefined1 auStack_4760 [248];
  longlong local_4668;
  undefined1 local_4660 [256];
  longlong local_4560;
  char local_4558 [8];
  char acStack_4550 [8];
  undefined1 auStack_4548 [240];
  longlong local_4458;
  undefined1 local_4450 [256];
  longlong local_4350;
  undefined1 local_4348 [256];
  longlong local_4248;
  undefined8 local_4240;
  undefined1 auStack_4238 [248];
  longlong local_4140;
  char local_4138 [8];
  char acStack_4130 [8];
  undefined8 auStack_4128 [30];
  longlong local_4038;
  char local_4030 [8];
  char acStack_4028 [8];
  undefined1 auStack_4020 [240];
  longlong local_3f30;
  undefined8 local_3f28;
  undefined4 auStack_3f20 [62];
  longlong local_3e28;
  char local_3e20 [8];
  undefined1 auStack_3e18 [10];
  char acStack_3e0e [238];
  longlong local_3d20;
  undefined8 local_3d18;
  undefined2 auStack_3d10 [124];
  longlong local_3c18;
  undefined1 local_3c10 [256];
  longlong local_3b10;
  char local_3b08 [8];
  char acStack_3b00 [6];
  undefined8 auStack_3afa [30];
  longlong local_3a08;
  char local_3a00 [8];
  char acStack_39f8 [7];
  undefined8 auStack_39f1 [30];
  longlong local_3900;
  char local_38f8 [8];
  char acStack_38f0 [8];
  undefined1 auStack_38e8 [240];
  longlong local_37f8;
  char local_37f0 [8];
  char acStack_37e8 [8];
  undefined2 auStack_37e0 [120];
  longlong local_36f0;
  undefined1 local_36e8 [256];
  longlong local_35e8;
  undefined8 local_35e0;
  undefined1 auStack_35d8 [248];
  longlong local_34e0;
  undefined1 local_34d8 [256];
  longlong local_33d8;
  char local_33d0 [8];
  char acStack_33c8 [7];
  undefined4 auStack_33c1 [60];
  longlong local_32d0;
  char local_32c8 [8];
  char acStack_32c0 [8];
  undefined1 auStack_32b8 [240];
  longlong local_31c8;
  undefined1 local_31c0 [256];
  longlong local_30c0;
  undefined1 local_30b8 [256];
  longlong local_2fb8;
  undefined8 local_2fb0;
  undefined1 auStack_2fa8 [248];
  longlong local_2eb0;
  undefined8 local_2ea8;
  undefined2 auStack_2ea0 [124];
  longlong local_2da8;
  undefined8 local_2da0;
  undefined1 auStack_2d98 [248];
  longlong local_2ca0;
  char local_2c98 [8];
  char acStack_2c90 [5];
  undefined8 auStack_2c8b [30];
  longlong local_2b98;
  undefined8 local_2b90;
  undefined1 auStack_2b88 [248];
  longlong local_2a90;
  char local_2a88 [8];
  char acStack_2a80 [8];
  undefined1 auStack_2a78 [240];
  longlong local_2988;
  char local_2980 [8];
  char acStack_2978 [8];
  undefined1 auStack_2970 [240];
  longlong local_2880;
  char local_2878 [8];
  char acStack_2870 [8];
  undefined4 auStack_2868 [60];
  longlong local_2778;
  undefined1 local_2770 [256];
  longlong local_2670;
  undefined1 local_2668 [256];
  longlong local_2568;
  undefined1 local_2560 [256];
  longlong local_2460;
  undefined8 local_2458;
  undefined4 auStack_2450 [62];
  longlong local_2358;
  undefined8 local_2350;
  undefined1 auStack_2348 [248];
  longlong local_2250;
  undefined1 local_2248 [256];
  longlong local_2148;
  undefined1 local_2140 [256];
  longlong local_2040;
  undefined1 local_2038 [256];
  longlong local_1f38;
  undefined8 local_1f30;
  undefined2 auStack_1f28 [124];
  longlong local_1e30;
  char local_1e28 [8];
  char acStack_1e20 [8];
  char acStack_1e18 [8];
  char acStack_1e10 [232];
  longlong local_1d28;
  char local_1d20 [8];
  char acStack_1d18 [248];
  longlong local_1c20;
  char local_1c18 [8];
  char acStack_1c10 [248];
  longlong local_1b18;
  char local_1b10 [8];
  char acStack_1b08 [248];
  longlong local_1a10;
  char local_1a08 [8];
  char acStack_1a00 [248];
  longlong local_1908;
  undefined8 local_1900;
  char acStack_18f8 [248];
  longlong local_1800;
  char local_17f8 [8];
  char acStack_17f0 [248];
  longlong local_16f8;
  char local_16f0 [8];
  char acStack_16e8 [248];
  longlong local_15f0;
  char local_15e8 [8];
  char acStack_15e0 [248];
  longlong local_14e8;
  undefined8 local_14e0 [32];
  longlong local_13e0;
  char local_13d8 [8];
  char acStack_13d0 [248];
  longlong local_12d8;
  undefined8 local_12d0 [32];
  longlong local_11d0;
  char local_11c8 [8];
  char acStack_11c0 [248];
  longlong local_10c8;
  char local_10c0 [8];
  char acStack_10b8 [8];
  char acStack_10b0 [8];
  char acStack_10a8 [232];
  longlong local_fc0;
  char local_fb8 [8];
  char acStack_fb0 [8];
  char acStack_fa8 [8];
  char acStack_fa0 [232];
  longlong local_eb8;
  char local_eb0 [8];
  char acStack_ea8 [8];
  char acStack_ea0 [8];
  char acStack_e98 [232];
  longlong local_db0;
  char local_da8 [8];
  char acStack_da0 [8];
  char acStack_d98 [8];
  char acStack_d90 [232];
  longlong local_ca8;
  char local_ca0 [8];
  char acStack_c98 [8];
  char acStack_c90 [8];
  char acStack_c88 [232];
  longlong local_ba0;
  char local_b98 [8];
  char acStack_b90 [8];
  char acStack_b88 [8];
  char acStack_b80 [232];
  longlong local_a98;
  char local_a90 [8];
  char acStack_a88 [248];
  longlong local_990;
  char local_988 [8];
  char acStack_980 [248];
  longlong local_888;
  char local_880 [8];
  char acStack_878 [248];
  longlong local_780;
  char local_778 [8];
  char acStack_770 [248];
  longlong local_678;
  char local_670 [8];
  char acStack_668 [248];
  longlong local_570;
  char local_568 [8];
  char acStack_560 [248];
  longlong local_468;
  char local_460 [8];
  char acStack_458 [248];
  longlong local_360;
  char local_358 [8];
  char acStack_350 [248];
  longlong local_258;
  char local_250 [8];
  char acStack_248 [248];
  longlong local_150;
  undefined2 local_148 [128];
  longlong local_48;
  
  local_48 = 0x180394306;
  memcpy(local_148,param_2,0x108);
  if (local_48 - 0xffU < 0xffffffffffffff00) {
    pExceptionObject = auStack_167f8;
  }
  else {
    *(undefined2 *)((longlong)local_148 + local_48) = 0x2f;
    local_48 = local_48 + 1;
    memcpy(auStack_167f8,local_148,0x108);
    memcpy(param_1 + 0x7816,local_148,0x108);
    uVar1 = *param_1;
    lVar2 = *(longlong *)(param_1 + 0x110e08);
    memcpy(&local_1f30,local_148,0x108);
    lVar4 = local_1e30;
    if (0xfffffffffffffeff < local_1e30 - 0xf7U) {
      *(undefined8 *)((longlong)&local_1f30 + local_1e30) = 0x75632e7373617267;
      *(undefined2 *)((longlong)auStack_1f28 + lVar4) = 0x62;
      local_1e30 = local_1e30 + 9;
      memcpy(auStack_16900,&local_1f30,0x108);
      uStack_15288 = uStack_16800;
      puStack_15290 = auStack_16900;
      FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15290,0);
      uVar1 = param_1[1];
      lVar2 = *(longlong *)(param_1 + 0x110e08);
      memcpy(local_2038,auStack_167f8,0x108);
      lVar4 = local_1f38;
      if (0xfffffffffffffeff < local_1f38 - 0xf6U) {
        *(undefined8 *)(local_2038 + local_1f38) = 0x632e327373617267;
        *(undefined4 *)(local_2038 + lVar4 + 7) = 0x627563;
        local_1f38 = local_1f38 + 10;
        memcpy(auStack_16900,local_2038,0x108);
        uStack_15298 = uStack_16800;
        puStack_152a0 = auStack_16900;
        FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_152a0,0);
        uVar1 = param_1[2];
        lVar2 = *(longlong *)(param_1 + 0x110e08);
        memcpy(local_2140,auStack_167f8,0x108);
        lVar4 = local_2040;
        if (0xfffffffffffffeff < local_2040 - 0xf6U) {
          *(undefined8 *)(local_2140 + local_2040) = 0x632e337373617267;
          *(undefined4 *)(local_2140 + lVar4 + 7) = 0x627563;
          local_2040 = local_2040 + 10;
          memcpy(auStack_16900,local_2140,0x108);
          uStack_152a8 = uStack_16800;
          puStack_152b0 = auStack_16900;
          FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_152b0,0);
          uVar1 = param_1[0x100];
          lVar2 = *(longlong *)(param_1 + 0x110e08);
          memcpy(local_2248,auStack_167f8,0x108);
          lVar4 = local_2148;
          if (0xfffffffffffffeff < local_2148 - 0xf2U) {
            *(undefined8 *)(local_2248 + local_2148) = 0x6172672d6176616c;
            *(undefined8 *)(local_2248 + lVar4 + 7) = 0x6275632e737361;
            local_2148 = local_2148 + 0xe;
            memcpy(auStack_16900,local_2248,0x108);
            uStack_152b8 = uStack_16800;
            puStack_152c0 = auStack_16900;
            FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_152c0,0);
            uVar1 = param_1[0x101];
            lVar2 = *(longlong *)(param_1 + 0x110e08);
            memcpy(local_250,auStack_167f8,0x108);
            lVar4 = local_150;
            if (0xfffffffffffffeff < local_150 - 0xf1U) {
              *(undefined8 *)(local_250 + local_150) = s_thorn_plant_cub_18051f5e8._0_8_;
              *(undefined8 *)(acStack_248 + lVar4) = s_thorn_plant_cub_18051f5e8._8_8_;
              local_150 = local_150 + 0xf;
              memcpy(auStack_16900,local_250,0x108);
              uStack_152c8 = uStack_16800;
              puStack_152d0 = auStack_16900;
              FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_152d0,0);
              uVar1 = param_1[0x102];
              lVar2 = *(longlong *)(param_1 + 0x110e08);
              memcpy(local_358,auStack_167f8,0x108);
              lVar4 = local_258;
              if (0xfffffffffffffeff < local_258 - 0xf1U) {
                *(undefined8 *)(local_358 + local_258) = s_grass_dark1_cub_180522a13._0_8_;
                *(undefined8 *)(acStack_350 + lVar4) = s_grass_dark1_cub_180522a13._8_8_;
                local_258 = local_258 + 0xf;
                memcpy(auStack_16900,local_358,0x108);
                uStack_152d8 = uStack_16800;
                puStack_152e0 = auStack_16900;
                FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_152e0,0);
                uVar1 = param_1[0x103];
                lVar2 = *(longlong *)(param_1 + 0x110e08);
                memcpy(local_460,auStack_167f8,0x108);
                lVar4 = local_360;
                if (0xfffffffffffffeff < local_360 - 0xf1U) {
                  *(undefined8 *)(local_460 + local_360) = s_grass_dark2_cub_1805224d1._0_8_;
                  *(undefined8 *)(acStack_458 + lVar4) = s_grass_dark2_cub_1805224d1._8_8_;
                  local_360 = local_360 + 0xf;
                  memcpy(auStack_16900,local_460,0x108);
                  uStack_152e8 = uStack_16800;
                  puStack_152f0 = auStack_16900;
                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_152f0,0);
                  uVar1 = param_1[0x104];
                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                  memcpy(local_568,auStack_167f8,0x108);
                  lVar4 = local_468;
                  if (0xfffffffffffffeff < local_468 - 0xf1U) {
                    *(undefined8 *)(local_568 + local_468) = s_dark_plant1_cub_1805229ce._0_8_;
                    *(undefined8 *)(acStack_560 + lVar4) = s_dark_plant1_cub_1805229ce._8_8_;
                    local_468 = local_468 + 0xf;
                    memcpy(auStack_16900,local_568,0x108);
                    uStack_152f8 = uStack_16800;
                    puStack_15300 = auStack_16900;
                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15300,0);
                    uVar1 = param_1[0x105];
                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                    memcpy(local_670,auStack_167f8,0x108);
                    lVar4 = local_570;
                    if (0xfffffffffffffeff < local_570 - 0xf1U) {
                      *(undefined8 *)(local_670 + local_570) = s_dark_plant2_cub_180522495._0_8_;
                      *(undefined8 *)(acStack_668 + lVar4) = s_dark_plant2_cub_180522495._8_8_;
                      local_570 = local_570 + 0xf;
                      memcpy(auStack_16900,local_670,0x108);
                      uStack_15308 = uStack_16800;
                      puStack_15310 = auStack_16900;
                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15310,0);
                      uVar1 = param_1[3];
                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                      memcpy(&local_2350,auStack_167f8,0x108);
                      lVar4 = local_2250;
                      if (0xfffffffffffffeff < local_2250 - 0xf8U) {
                        *(undefined8 *)((longlong)&local_2350 + local_2250) = 0x6275632e6661656c;
                        auStack_2348[lVar4] = 0;
                        local_2250 = local_2250 + 8;
                        memcpy(auStack_16900,&local_2350,0x108);
                        uStack_15318 = uStack_16800;
                        puStack_15320 = auStack_16900;
                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15320,0);
                        uVar1 = param_1[4];
                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                        memcpy(&local_2458,auStack_167f8,0x108);
                        lVar4 = local_2358;
                        if (0xfffffffffffffeff < local_2358 - 0xf5U) {
                          *(undefined8 *)((longlong)&local_2458 + local_2358) = 0x2e737265776f6c66;
                          *(undefined4 *)((longlong)auStack_2450 + lVar4) = 0x627563;
                          local_2358 = local_2358 + 0xb;
                          memcpy(auStack_16900,&local_2458,0x108);
                          uStack_15328 = uStack_16800;
                          puStack_15330 = auStack_16900;
                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15330,0);
                          uVar1 = param_1[5];
                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                          memcpy(local_2560,auStack_167f8,0x108);
                          lVar4 = local_2460;
                          if (0xfffffffffffffeff < local_2460 - 0xf4U) {
                            *(undefined8 *)(local_2560 + local_2460) = 0x32737265776f6c66;
                            *(undefined8 *)(local_2560 + lVar4 + 5) = 0x6275632e327372;
                            local_2460 = local_2460 + 0xc;
                            memcpy(auStack_16900,local_2560,0x108);
                            uStack_15338 = uStack_16800;
                            puStack_15340 = auStack_16900;
                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15340,0);
                            uVar1 = param_1[6];
                            lVar2 = *(longlong *)(param_1 + 0x110e08);
                            memcpy(local_2668,auStack_167f8,0x108);
                            lVar4 = local_2568;
                            if (0xfffffffffffffeff < local_2568 - 0xf4U) {
                              *(undefined8 *)(local_2668 + local_2568) = 0x33737265776f6c66;
                              *(undefined8 *)(local_2668 + lVar4 + 5) = 0x6275632e337372;
                              local_2568 = local_2568 + 0xc;
                              memcpy(auStack_16900,local_2668,0x108);
                              uStack_15348 = uStack_16800;
                              puStack_15350 = auStack_16900;
                              FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15350,0);
                              uVar1 = param_1[7];
                              lVar2 = *(longlong *)(param_1 + 0x110e08);
                              memcpy(local_2770,auStack_167f8,0x108);
                              lVar4 = local_2670;
                              if (0xfffffffffffffeff < local_2670 - 0xf4U) {
                                *(undefined8 *)(local_2770 + local_2670) = 0x34737265776f6c66;
                                *(undefined8 *)(local_2770 + lVar4 + 5) = 0x6275632e347372;
                                local_2670 = local_2670 + 0xc;
                                memcpy(auStack_16900,local_2770,0x108);
                                uStack_15358 = uStack_16800;
                                puStack_15360 = auStack_16900;
                                FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15360,0);
                                uVar1 = param_1[8];
                                lVar2 = *(longlong *)(param_1 + 0x110e08);
                                memcpy(local_2878,auStack_167f8,0x108);
                                lVar4 = local_2778;
                                if (0xfffffffffffffeff < local_2778 - 0xedU) {
                                  *(undefined8 *)(local_2878 + local_2778) =
                                       s_tulips_colorful_cub_18052032e._0_8_;
                                  *(undefined8 *)(acStack_2870 + lVar4) =
                                       s_tulips_colorful_cub_18052032e._8_8_;
                                  *(undefined4 *)((longlong)auStack_2868 + lVar4) = 0x627563;
                                  local_2778 = local_2778 + 0x13;
                                  memcpy(auStack_16900,local_2878,0x108);
                                  uStack_15368 = uStack_16800;
                                  puStack_15370 = auStack_16900;
                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15370,0)
                                  ;
                                  uVar1 = param_1[9];
                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                  memcpy(local_2980,auStack_167f8,0x108);
                                  lVar4 = local_2880;
                                  if (0xfffffffffffffeff < local_2880 - 0xf0U) {
                                    *(undefined8 *)(local_2980 + local_2880) =
                                         s_water_lily01_cub_180522b3a._0_8_;
                                    *(undefined8 *)(acStack_2978 + lVar4) =
                                         s_water_lily01_cub_180522b3a._8_8_;
                                    auStack_2970[lVar4] = 0;
                                    local_2880 = local_2880 + 0x10;
                                    memcpy(auStack_16900,local_2980,0x108);
                                    uStack_15378 = uStack_16800;
                                    puStack_15380 = auStack_16900;
                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,&puStack_15380,
                                                  0);
                                    uVar1 = param_1[10];
                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                    memcpy(local_2a88,auStack_167f8,0x108);
                                    lVar4 = local_2988;
                                    if (0xfffffffffffffeff < local_2988 - 0xf0U) {
                                      *(undefined8 *)(local_2a88 + local_2988) =
                                           s_water_lily02_cub_18052264c._0_8_;
                                      *(undefined8 *)(acStack_2a80 + lVar4) =
                                           s_water_lily02_cub_18052264c._8_8_;
                                      auStack_2a78[lVar4] = 0;
                                      local_2988 = local_2988 + 0x10;
                                      memcpy(auStack_16900,local_2a88,0x108);
                                      uStack_15388 = uStack_16800;
                                      puStack_15390 = auStack_16900;
                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                    &puStack_15390,0);
                                      uVar1 = param_1[0xb];
                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                      memcpy(&local_2b90,auStack_167f8,0x108);
                                      lVar4 = local_2a90;
                                      if (0xfffffffffffffeff < local_2a90 - 0xf8U) {
                                        *(undefined8 *)((longlong)&local_2b90 + local_2a90) =
                                             0x6275632e64656572;
                                        auStack_2b88[lVar4] = 0;
                                        local_2a90 = local_2a90 + 8;
                                        memcpy(auStack_16900,&local_2b90,0x108);
                                        uStack_15398 = uStack_16800;
                                        puStack_153a0 = auStack_16900;
                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                      &puStack_153a0,0);
                                        uVar1 = param_1[0x1ab];
                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                        memcpy(local_2c98,auStack_167f8,0x108);
                                        lVar4 = local_2b98;
                                        if (0xfffffffffffffeff < local_2b98 - 0xecU) {
                                          *(undefined8 *)(local_2c98 + local_2b98) =
                                               s_underwater_plant_cub_18051f5d3._0_8_;
                                          *(undefined8 *)(acStack_2c90 + lVar4) =
                                               s_underwater_plant_cub_18051f5d3._8_8_;
                                          *(undefined8 *)((longlong)auStack_2c8b + lVar4) =
                                               0x6275632e746e61;
                                          local_2b98 = local_2b98 + 0x14;
                                          memcpy(auStack_16900,local_2c98,0x108);
                                          uStack_153a8 = uStack_16800;
                                          puStack_153b0 = auStack_16900;
                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                        &puStack_153b0,0);
                                          uVar1 = param_1[0x1ac];
                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                          memcpy(&local_2da0,auStack_167f8,0x108);
                                          lVar4 = local_2ca0;
                                          if (0xfffffffffffffeff < local_2ca0 - 0xf8U) {
                                            *(undefined8 *)((longlong)&local_2da0 + local_2ca0) =
                                                 0x6275632e61676c61;
                                            auStack_2d98[lVar4] = 0;
                                            local_2ca0 = local_2ca0 + 8;
                                            memcpy(auStack_16900,&local_2da0,0x108);
                                            uStack_153b8 = uStack_16800;
                                            puStack_153c0 = auStack_16900;
                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                          &puStack_153c0,0);
                                            uVar1 = param_1[0xc];
                                            lVar2 = *(longlong *)(param_1 + 0x110e08);
                                            memcpy(&local_2ea8,auStack_167f8,0x108);
                                            lVar4 = local_2da8;
                                            if (0xfffffffffffffeff < local_2da8 - 0xf7U) {
                                              *(undefined8 *)((longlong)&local_2ea8 + local_2da8) =
                                                   0x75632e7461656877;
                                              *(undefined2 *)((longlong)auStack_2ea0 + lVar4) = 0x62
                                              ;
                                              local_2da8 = local_2da8 + 9;
                                              memcpy(auStack_16900,&local_2ea8,0x108);
                                              uStack_153c8 = uStack_16800;
                                              puStack_153d0 = auStack_16900;
                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                            &puStack_153d0,0);
                                              uVar1 = param_1[0xd];
                                              lVar2 = *(longlong *)(param_1 + 0x110e08);
                                              memcpy(&local_2fb0,auStack_167f8,0x108);
                                              lVar4 = local_2eb0;
                                              if (0xfffffffffffffeff < local_2eb0 - 0xf8U) {
                                                *(undefined8 *)((longlong)&local_2fb0 + local_2eb0)
                                                     = 0x6275632e6e726f63;
                                                auStack_2fa8[lVar4] = 0;
                                                local_2eb0 = local_2eb0 + 8;
                                                memcpy(auStack_16900,&local_2fb0,0x108);
                                                uStack_153d8 = uStack_16800;
                                                puStack_153e0 = auStack_16900;
                                                FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                              &puStack_153e0,0);
                                                uVar1 = param_1[0xf];
                                                lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                memcpy(local_30b8,auStack_167f8,0x108);
                                                lVar4 = local_2fb8;
                                                if (0xfffffffffffffeff < local_2fb8 - 0xf3U) {
                                                  *(undefined8 *)(local_30b8 + local_2fb8) =
                                                       0x65776f6c666e7573;
                                                  *(undefined8 *)(local_30b8 + lVar4 + 6) =
                                                       0x6275632e726577;
                                                  local_2fb8 = local_2fb8 + 0xd;
                                                  memcpy(auStack_16900,local_30b8,0x108);
                                                  uStack_153e8 = uStack_16800;
                                                  puStack_153f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_153f0,0);
                                                  uVar1 = param_1[0xe];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_31c0,auStack_167f8,0x108);
                                                  lVar4 = local_30c0;
                                                  if (0xfffffffffffffeff < local_30c0 - 0xf2U) {
                                                    *(undefined8 *)(local_31c0 + local_30c0) =
                                                         0x776f6c666e726f63;
                                                    *(undefined8 *)(local_31c0 + lVar4 + 7) =
                                                         0x6275632e726577;
                                                    local_30c0 = local_30c0 + 0xe;
                                                    memcpy(auStack_16900,local_31c0,0x108);
                                                    uStack_153f8 = uStack_16800;
                                                    puStack_15400 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15400,0);
                                                    uVar1 = param_1[0x10];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_32c8,auStack_167f8,0x108);
                                                    lVar4 = local_31c8;
                                                    if (0xfffffffffffffeff < local_31c8 - 0xf0U) {
                                                      *(undefined8 *)(local_32c8 + local_31c8) =
                                                           s_bean_tendril_cub_18052043f._0_8_;
                                                      *(undefined8 *)(acStack_32c0 + lVar4) =
                                                           s_bean_tendril_cub_18052043f._8_8_;
                                                      auStack_32b8[lVar4] = 0;
                                                      local_31c8 = local_31c8 + 0x10;
                                                      memcpy(auStack_16900,local_32c8,0x108);
                                                      uStack_15408 = uStack_16800;
                                                      puStack_15410 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15410,0
                                                                   );
                                                      uVar1 = param_1[0x11];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_33d0,auStack_167f8,0x108);
                                                      lVar4 = local_32d0;
                                                      if (0xfffffffffffffeff < local_32d0 - 0xeeU) {
                                                        *(undefined8 *)(local_33d0 + local_32d0) =
                                                             s_pumpkin_leaves_cub_18051fbad._0_8_;
                                                        *(undefined8 *)(acStack_33c8 + lVar4) =
                                                             s_pumpkin_leaves_cub_18051fbad._8_8_;
                                                        *(undefined4 *)
                                                         ((longlong)auStack_33c1 + lVar4) = 0x627563
                                                        ;
                                                        local_32d0 = local_32d0 + 0x12;
                                                        memcpy(auStack_16900,local_33d0,0x108);
                                                        uStack_15418 = uStack_16800;
                                                        puStack_15420 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15420
                                                                      ,0);
                                                        uVar1 = param_1[0x12];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_778,auStack_167f8,0x108);
                                                        lVar4 = local_678;
                                                        if (0xfffffffffffffeff < local_678 - 0xf1U)
                                                        {
                                                          *(undefined8 *)(local_778 + local_678) =
                                                               s_big_pumpkin_cub_180520147._0_8_;
                                                          *(undefined8 *)(acStack_770 + lVar4) =
                                                               s_big_pumpkin_cub_180520147._8_8_;
                                                          local_678 = local_678 + 0xf;
                                                          memcpy(auStack_16900,local_778,0x108);
                                                          uStack_15428 = uStack_16800;
                                                          puStack_15430 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15430,0);
                                                          uVar1 = param_1[0x30];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_34d8,auStack_167f8,0x108);
                                                          lVar4 = local_33d8;
                                                          if (0xfffffffffffffeff <
                                                              local_33d8 - 0xf3U) {
                                                            *(undefined8 *)(local_34d8 + local_33d8)
                                                                 = 0x6275632d79617267;
                                                            *(undefined8 *)(local_34d8 + lVar4 + 6)
                                                                 = 0x6275632e656275;
                                                            local_33d8 = local_33d8 + 0xd;
                                                            memcpy(auStack_16900,local_34d8,0x108);
                                                            uStack_15438 = uStack_16800;
                                                            puStack_15440 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15440,0);
                                                            uVar3 = _UNK_180504788;
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            lVar4 = (ulonglong)param_1[0x2f] *
                                                                    0x640c0;
                                                            *(undefined8 *)(lVar2 + lVar4) =
                                                                 _DAT_180504780;
                                                            ((undefined8 *)(lVar2 + lVar4))[1] =
                                                                 uVar3;
                                                            memset((void *)(lVar2 + lVar4 + 0x60018)
                                                                   ,0,0x3ff8);
                                                            *(undefined2 *)(lVar2 + 0x10 + lVar4) =
                                                                 0x7f7f;
                                                            *(undefined1 *)(lVar2 + 0x12 + lVar4) =
                                                                 0x7f;
                                                            *(undefined8 *)(lVar2 + 0x60010 + lVar4)
                                                                 = 0;
                                                            FUN_1803908d0(lVar2 + lVar4,1);
                                                            uVar1 = param_1[0x13];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(&local_35e0,auStack_167f8,0x108);
                                                            lVar4 = local_34e0;
                                                            if (0xfffffffffffffeff <
                                                                local_34e0 - 0xf8U) {
                                                              *(undefined8 *)
                                                               ((longlong)&local_35e0 + local_34e0)
                                                                   = 0x6275632e726f6f64;
                                                              auStack_35d8[lVar4] = 0;
                                                              local_34e0 = local_34e0 + 8;
                                                              memcpy(auStack_16900,&local_35e0,0x108
                                                                    );
                                                              uStack_15448 = uStack_16800;
                                                              puStack_15450 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15450,0);
                                                              uVar1 = param_1[0x14];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_36e8,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_35e8;
                                                              if (0xfffffffffffffeff <
                                                                  local_35e8 - 0xf4U) {
                                                                *(undefined8 *)
                                                                 (local_36e8 + local_35e8) =
                                                                     0x726f6f642d676962;
                                                                *(undefined8 *)
                                                                 (local_36e8 + lVar4 + 5) =
                                                                     0x6275632e726f6f;
                                                                local_35e8 = local_35e8 + 0xc;
                                                                memcpy(auStack_16900,local_36e8,
                                                                       0x108);
                                                                uStack_15458 = uStack_16800;
                                                                puStack_15460 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15460,0);
                                                  uVar1 = param_1[0x107];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_37f0,auStack_167f8,0x108);
                                                  lVar4 = local_36f0;
                                                  if (0xfffffffffffffeff < local_36f0 - 0xefU) {
                                                    *(undefined8 *)(local_37f0 + local_36f0) =
                                                         s_big_iron_door_cub_18051fc16._0_8_;
                                                    *(undefined8 *)(acStack_37e8 + lVar4) =
                                                         s_big_iron_door_cub_18051fc16._8_8_;
                                                    *(undefined2 *)((longlong)auStack_37e0 + lVar4)
                                                         = 0x62;
                                                    local_36f0 = local_36f0 + 0x11;
                                                    memcpy(auStack_16900,local_37f0,0x108);
                                                    uStack_15468 = uStack_16800;
                                                    puStack_15470 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15470,0);
                                                    uVar1 = param_1[0x108];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_38f8,auStack_167f8,0x108);
                                                    lVar4 = local_37f8;
                                                    if (0xfffffffffffffeff < local_37f8 - 0xf0U) {
                                                      *(undefined8 *)(local_38f8 + local_37f8) =
                                                           s_chest_base02_cub_18052269b._0_8_;
                                                      *(undefined8 *)(acStack_38f0 + lVar4) =
                                                           s_chest_base02_cub_18052269b._8_8_;
                                                      auStack_38e8[lVar4] = 0;
                                                      local_37f8 = local_37f8 + 0x10;
                                                      memcpy(auStack_16900,local_38f8,0x108);
                                                      uStack_15478 = uStack_16800;
                                                      puStack_15480 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15480,0
                                                                   );
                                                      uVar1 = param_1[0x109];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_880,auStack_167f8,0x108);
                                                      lVar4 = local_780;
                                                      if (0xfffffffffffffeff < local_780 - 0xf1U) {
                                                        *(undefined8 *)(local_880 + local_780) =
                                                             s_chest_top02_cub_18052266e._0_8_;
                                                        *(undefined8 *)(acStack_878 + lVar4) =
                                                             s_chest_top02_cub_18052266e._8_8_;
                                                        local_780 = local_780 + 0xf;
                                                        memcpy(auStack_16900,local_880,0x108);
                                                        uStack_15488 = uStack_16800;
                                                        puStack_15490 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15490
                                                                      ,0);
                                                        uVar1 = param_1[0x10a];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_3a00,auStack_167f8,0x108);
                                                        lVar4 = local_3900;
                                                        if (0xfffffffffffffeff < local_3900 - 0xeaU)
                                                        {
                                                          *(undefined8 *)(local_3a00 + local_3900) =
                                                               s_ancient_chest_base_cub_180520c24.
                                                               _0_8_;
                                                          *(undefined8 *)(acStack_39f8 + lVar4) =
                                                               s_ancient_chest_base_cub_180520c24.
                                                               _8_8_;
                                                          *(undefined8 *)
                                                           ((longlong)auStack_39f1 + lVar4) =
                                                               0x6275632e657361;
                                                          local_3900 = local_3900 + 0x16;
                                                          memcpy(auStack_16900,local_3a00,0x108);
                                                          uStack_15498 = uStack_16800;
                                                          puStack_154a0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_154a0,0);
                                                          uVar1 = param_1[0x10b];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_3b08,auStack_167f8,0x108);
                                                          lVar4 = local_3a08;
                                                          if (0xfffffffffffffeff <
                                                              local_3a08 - 0xebU) {
                                                            *(undefined8 *)(local_3b08 + local_3a08)
                                                                 = s_ancient_chest_top_cub_18051fe78
                                                                   ._0_8_;
                                                            *(undefined8 *)(acStack_3b00 + lVar4) =
                                                                 s_ancient_chest_top_cub_18051fe78.
                                                                 _8_8_;
                                                            *(undefined8 *)
                                                             ((longlong)auStack_3afa + lVar4) =
                                                                 0x6275632e706f74;
                                                            local_3a08 = local_3a08 + 0x15;
                                                            memcpy(auStack_16900,local_3b08,0x108);
                                                            uStack_154a8 = uStack_16800;
                                                            puStack_154b0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_154b0,0);
                                                            uVar1 = param_1[0x111];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_3c10,auStack_167f8,0x108);
                                                            lVar4 = local_3b10;
                                                            if (0xfffffffffffffeff <
                                                                local_3b10 - 0xf4U) {
                                                              *(undefined8 *)
                                                               (local_3c10 + local_3b10) =
                                                                   0x6c61747365646570;
                                                              *(undefined8 *)
                                                               (local_3c10 + lVar4 + 5) =
                                                                   0x6275632e6c6174;
                                                              local_3b10 = local_3b10 + 0xc;
                                                              memcpy(auStack_16900,local_3c10,0x108)
                                                              ;
                                                              uStack_154b8 = uStack_16800;
                                                              puStack_154c0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_154c0,0);
                                                              uVar1 = param_1[0x112];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_3d18,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_3c18;
                                                              if (0xfffffffffffffeff <
                                                                  local_3c18 - 0xf7U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_3d18 + local_3c18
                                                                 ) = 0x75632e7261746c61;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_3d10 + lVar4) =
                                                                     0x62;
                                                                local_3c18 = local_3c18 + 9;
                                                                memcpy(auStack_16900,&local_3d18,
                                                                       0x108);
                                                                uStack_154c8 = uStack_16800;
                                                                puStack_154d0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_154d0,0);
                                                  uVar1 = param_1[0x113];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_3e20,auStack_167f8,0x108);
                                                  lVar4 = local_3d20;
                                                  if (0xfffffffffffffeff < local_3d20 - 0xe7U) {
                                                    *(undefined8 *)(local_3e20 + local_3d20) =
                                                         s_magically_locked_book_cub_1805206f1._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_3e18 + lVar4) =
                                                         CONCAT62(
                                                  s_magically_locked_book_cub_1805206f1._10_6_,
                                                  s_magically_locked_book_cub_1805206f1._8_2_);
                                                  *(ulonglong *)(auStack_3e18 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_magically_locked_book_cub_1805206f1._16_2_,
                                                  s_magically_locked_book_cub_1805206f1._10_6_);
                                                  *(undefined8 *)(acStack_3e0e + lVar4) =
                                                       s_magically_locked_book_cub_1805206f1._18_8_;
                                                  local_3d20 = local_3d20 + 0x19;
                                                  memcpy(auStack_16900,local_3e20,0x108);
                                                  uStack_154d8 = uStack_16800;
                                                  puStack_154e0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_154e0,0);
                                                  uVar1 = param_1[0x114];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_3f28,auStack_167f8,0x108);
                                                  lVar4 = local_3e28;
                                                  if (0xfffffffffffffeff < local_3e28 - 0xf5U) {
                                                    *(undefined8 *)
                                                     ((longlong)&local_3f28 + local_3e28) =
                                                         0x2e7265697a617262;
                                                    *(undefined4 *)((longlong)auStack_3f20 + lVar4)
                                                         = 0x627563;
                                                    local_3e28 = local_3e28 + 0xb;
                                                    memcpy(auStack_16900,&local_3f28,0x108);
                                                    uStack_154e8 = uStack_16800;
                                                    puStack_154f0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_154f0,0);
                                                    uVar1 = param_1[0x115];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_4030,auStack_167f8,0x108);
                                                    lVar4 = local_3f30;
                                                    if (0xfffffffffffffeff < local_3f30 - 0xf0U) {
                                                      *(undefined8 *)(local_4030 + local_3f30) =
                                                           s_demon_portal_cub_180520610._0_8_;
                                                      *(undefined8 *)(acStack_4028 + lVar4) =
                                                           s_demon_portal_cub_180520610._8_8_;
                                                      auStack_4020[lVar4] = 0;
                                                      local_3f30 = local_3f30 + 0x10;
                                                      memcpy(auStack_16900,local_4030,0x108);
                                                      uStack_154f8 = uStack_16800;
                                                      puStack_15500 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15500,0
                                                                   );
                                                      uVar1 = param_1[0x116];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_4138,auStack_167f8,0x108);
                                                      lVar4 = local_4038;
                                                      if (0xfffffffffffffeff < local_4038 - 0xe9U) {
                                                        *(undefined8 *)(local_4138 + local_4038) =
                                                             s_building_stone_well_cub_1805203f6.
                                                             _0_8_;
                                                        *(undefined8 *)(acStack_4130 + lVar4) =
                                                             s_building_stone_well_cub_1805203f6.
                                                             _8_8_;
                                                        *(undefined8 *)
                                                         ((longlong)auStack_4128 + lVar4) =
                                                             0x6275632e6c6c65;
                                                        local_4038 = local_4038 + 0x17;
                                                        memcpy(auStack_16900,local_4138,0x108);
                                                        uStack_15508 = uStack_16800;
                                                        puStack_15510 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15510
                                                                      ,0);
                                                        uVar1 = param_1[0x117];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(&local_4240,auStack_167f8,0x108);
                                                        lVar4 = local_4140;
                                                        if (0xfffffffffffffeff < local_4140 - 0xf8U)
                                                        {
                                                          *(undefined8 *)
                                                           ((longlong)&local_4240 + local_4140) =
                                                               0x6275632e6c6c6562;
                                                          auStack_4238[lVar4] = 0;
                                                          local_4140 = local_4140 + 8;
                                                          memcpy(auStack_16900,&local_4240,0x108);
                                                          uStack_15518 = uStack_16800;
                                                          puStack_15520 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15520,0);
                                                          uVar1 = param_1[0x118];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_4348,auStack_167f8,0x108);
                                                          lVar4 = local_4248;
                                                          if (0xfffffffffffffeff <
                                                              local_4248 - 0xf3U) {
                                                            *(undefined8 *)(local_4348 + local_4248)
                                                                 = 0x7361622d65676163;
                                                            *(undefined8 *)(local_4348 + lVar4 + 6)
                                                                 = 0x6275632e657361;
                                                            local_4248 = local_4248 + 0xd;
                                                            memcpy(auStack_16900,local_4348,0x108);
                                                            uStack_15528 = uStack_16800;
                                                            puStack_15530 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15530,0);
                                                            uVar1 = param_1[0x119];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_4450,auStack_167f8,0x108);
                                                            lVar4 = local_4350;
                                                            if (0xfffffffffffffeff <
                                                                local_4350 - 0xf3U) {
                                                              *(undefined8 *)
                                                               (local_4450 + local_4350) =
                                                                   0x6f6f642d65676163;
                                                              *(undefined8 *)
                                                               (local_4450 + lVar4 + 6) =
                                                                   0x6275632e726f6f;
                                                              local_4350 = local_4350 + 0xd;
                                                              memcpy(auStack_16900,local_4450,0x108)
                                                              ;
                                                              uStack_15538 = uStack_16800;
                                                              puStack_15540 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15540,0);
                                                              uVar1 = param_1[0x11a];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_4558,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_4458;
                                                              if (0xfffffffffffffeff <
                                                                  local_4458 - 0xf0U) {
                                                                *(undefined8 *)
                                                                 (local_4558 + local_4458) =
                                                                     s_torture_rack_cub_1805207cd.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_4550 + lVar4) =
                                                                     s_torture_rack_cub_1805207cd.
                                                                     _8_8_;
                                                                auStack_4548[lVar4] = 0;
                                                                local_4458 = local_4458 + 0x10;
                                                                memcpy(auStack_16900,local_4558,
                                                                       0x108);
                                                                uStack_15548 = uStack_16800;
                                                                puStack_15550 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15550,0);
                                                  uVar1 = param_1[0x11b];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_4660,auStack_167f8,0x108);
                                                  lVar4 = local_4560;
                                                  if (0xfffffffffffffeff < local_4560 - 0xf3U) {
                                                    *(undefined8 *)(local_4660 + local_4560) =
                                                         0x6e6f72692d67656c;
                                                    *(undefined8 *)(local_4660 + lVar4 + 6) =
                                                         0x6275632e736e6f;
                                                    local_4560 = local_4560 + 0xd;
                                                    memcpy(auStack_16900,local_4660,0x108);
                                                    uStack_15558 = uStack_16800;
                                                    puStack_15560 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15560,0);
                                                    uVar1 = param_1[0x11c];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(&local_4768,auStack_167f8,0x108);
                                                    lVar4 = local_4668;
                                                    if (0xfffffffffffffeff < local_4668 - 0xf8U) {
                                                      *(undefined8 *)
                                                       ((longlong)&local_4768 + local_4668) =
                                                           0x6275632e656c6f70;
                                                      auStack_4760[lVar4] = 0;
                                                      local_4668 = local_4668 + 8;
                                                      memcpy(auStack_16900,&local_4768,0x108);
                                                      uStack_15568 = uStack_16800;
                                                      puStack_15570 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15570,0
                                                                   );
                                                      uVar1 = param_1[0x11d];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_4870,auStack_167f8,0x108);
                                                      lVar4 = local_4770;
                                                      if (0xfffffffffffffeff < local_4770 - 0xefU) {
                                                        *(undefined8 *)(local_4870 + local_4770) =
                                                             s_ceiling_chain_cub_180520157._0_8_;
                                                        *(undefined8 *)(acStack_4868 + lVar4) =
                                                             s_ceiling_chain_cub_180520157._8_8_;
                                                        *(undefined2 *)
                                                         ((longlong)auStack_4860 + lVar4) = 0x62;
                                                        local_4770 = local_4770 + 0x11;
                                                        memcpy(auStack_16900,local_4870,0x108);
                                                        uStack_15578 = uStack_16800;
                                                        puStack_15580 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15580
                                                                      ,0);
                                                        uVar1 = param_1[0x11e];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_4978,auStack_167f8,0x108);
                                                        lVar4 = local_4878;
                                                        if (0xfffffffffffffeff < local_4878 - 0xf2U)
                                                        {
                                                          *(undefined8 *)(local_4978 + local_4878) =
                                                               0x61622d726576656c;
                                                          *(undefined8 *)(local_4978 + lVar4 + 7) =
                                                               0x6275632e657361;
                                                          local_4878 = local_4878 + 0xe;
                                                          memcpy(auStack_16900,local_4978,0x108);
                                                          uStack_15588 = uStack_16800;
                                                          puStack_15590 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15590,0);
                                                          uVar1 = param_1[0x11f];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_4a80,auStack_167f8,0x108);
                                                          lVar4 = local_4980;
                                                          if (0xfffffffffffffeff <
                                                              local_4980 - 0xf7U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_4a80 + local_4980) =
                                                                 0x75632e726576656c;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_4a78 + lVar4) = 0x62
                                                            ;
                                                            local_4980 = local_4980 + 9;
                                                            memcpy(auStack_16900,&local_4a80,0x108);
                                                            uStack_15598 = uStack_16800;
                                                            puStack_155a0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_155a0,0);
                                                            uVar1 = param_1[0x120];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_988,auStack_167f8,0x108);
                                                            lVar4 = local_888;
                                                            if (0xfffffffffffffeff <
                                                                local_888 - 0xf1U) {
                                                              *(undefined8 *)(local_988 + local_888)
                                                                   = s_sarcophagus_cub_18051fa12.
                                                                     _0_8_;
                                                              *(undefined8 *)(acStack_980 + lVar4) =
                                                                   s_sarcophagus_cub_18051fa12._8_8_
                                                              ;
                                                              local_888 = local_888 + 0xf;
                                                              memcpy(auStack_16900,local_988,0x108);
                                                              uStack_155a8 = uStack_16800;
                                                              puStack_155b0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_155b0,0);
                                                              uVar1 = param_1[0x121];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_4b88,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_4a88;
                                                              if (0xfffffffffffffeff <
                                                                  local_4a88 - 0xefU) {
                                                                *(undefined8 *)
                                                                 (local_4b88 + local_4a88) =
                                                                     s_market_stand1_cub_180522a93.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_4b80 + lVar4) =
                                                                     s_market_stand1_cub_180522a93.
                                                                     _8_8_;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_4b78 + lVar4) =
                                                                     0x62;
                                                                local_4a88 = local_4a88 + 0x11;
                                                                memcpy(auStack_16900,local_4b88,
                                                                       0x108);
                                                                uStack_155b8 = uStack_16800;
                                                                puStack_155c0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_155c0,0);
                                                  uVar1 = param_1[0x122];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_4c90,auStack_167f8,0x108);
                                                  lVar4 = local_4b90;
                                                  if (0xfffffffffffffeff < local_4b90 - 0xefU) {
                                                    *(undefined8 *)(local_4c90 + local_4b90) =
                                                         s_market_stand2_cub_180522548._0_8_;
                                                    *(undefined8 *)(acStack_4c88 + lVar4) =
                                                         s_market_stand2_cub_180522548._8_8_;
                                                    *(undefined2 *)((longlong)auStack_4c80 + lVar4)
                                                         = 0x62;
                                                    local_4b90 = local_4b90 + 0x11;
                                                    memcpy(auStack_16900,local_4c90,0x108);
                                                    uStack_155c8 = uStack_16800;
                                                    puStack_155d0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_155d0,0);
                                                    uVar1 = param_1[0x123];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_4d98,auStack_167f8,0x108);
                                                    lVar4 = local_4c98;
                                                    if (0xfffffffffffffeff < local_4c98 - 0xefU) {
                                                      *(undefined8 *)(local_4d98 + local_4c98) =
                                                           s_market_stand3_cub_1805222f1._0_8_;
                                                      *(undefined8 *)(acStack_4d90 + lVar4) =
                                                           s_market_stand3_cub_1805222f1._8_8_;
                                                      *(undefined2 *)
                                                       ((longlong)auStack_4d88 + lVar4) = 0x62;
                                                      local_4c98 = local_4c98 + 0x11;
                                                      memcpy(auStack_16900,local_4d98,0x108);
                                                      uStack_155d8 = uStack_16800;
                                                      puStack_155e0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_155e0,0
                                                                   );
                                                      uVar1 = param_1[0x124];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_4ea0,auStack_167f8,0x108);
                                                      lVar4 = local_4da0;
                                                      if (0xfffffffffffffeff < local_4da0 - 0xf4U) {
                                                        *(undefined8 *)(local_4ea0 + local_4da0) =
                                                             0x79656b2d646c6f67;
                                                        *(undefined8 *)(local_4ea0 + lVar4 + 5) =
                                                             0x6275632e79656b;
                                                        local_4da0 = local_4da0 + 0xc;
                                                        memcpy(auStack_16900,local_4ea0,0x108);
                                                        uStack_155e8 = uStack_16800;
                                                        puStack_155f0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_155f0
                                                                      ,0);
                                                        uVar1 = param_1[0x125];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_4fa8,auStack_167f8,0x108);
                                                        lVar4 = local_4ea8;
                                                        if (0xfffffffffffffeff < local_4ea8 - 0xf2U)
                                                        {
                                                          *(undefined8 *)(local_4fa8 + local_4ea8) =
                                                               0x6c65722d7466656c;
                                                          *(undefined8 *)(local_4fa8 + lVar4 + 7) =
                                                               0x6275632e63696c;
                                                          local_4ea8 = local_4ea8 + 0xe;
                                                          memcpy(auStack_16900,local_4fa8,0x108);
                                                          uStack_155f8 = uStack_16800;
                                                          puStack_15600 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15600,0);
                                                          uVar1 = param_1[0x126];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_a90,auStack_167f8,0x108);
                                                          lVar4 = local_990;
                                                          if (0xfffffffffffffeff < local_990 - 0xf1U
                                                             ) {
                                                            *(undefined8 *)(local_a90 + local_990) =
                                                                 s_sprites_right_relic_cub_180521faf
                                                                 ._8_8_;
                                                            *(undefined8 *)(acStack_a88 + lVar4) =
                                                                 s_sprites_right_relic_cub_180521faf
                                                                 ._16_8_;
                                                            local_990 = local_990 + 0xf;
                                                            memcpy(auStack_16900,local_a90,0x108);
                                                            uStack_15608 = uStack_16800;
                                                            puStack_15610 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15610,0);
                                                            uVar1 = param_1[0x127];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_50b0,auStack_167f8,0x108);
                                                            lVar4 = local_4fb0;
                                                            if (0xfffffffffffffeff <
                                                                local_4fb0 - 0xf4U) {
                                                              *(undefined8 *)
                                                               (local_50b0 + local_4fb0) =
                                                                   0x7463616669747261;
                                                              *(undefined8 *)
                                                               (local_50b0 + lVar4 + 5) =
                                                                   0x6275632e746361;
                                                              local_4fb0 = local_4fb0 + 0xc;
                                                              memcpy(auStack_16900,local_50b0,0x108)
                                                              ;
                                                              uStack_15618 = uStack_16800;
                                                              puStack_15620 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15620,0);
                                                              uVar1 = param_1[0x128];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_51b8,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_50b8;
                                                              if (0xfffffffffffffeff <
                                                                  local_50b8 - 0xf7U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_51b8 + local_50b8
                                                                 ) = 0x75632e6863756f70;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_51b0 + lVar4) =
                                                                     0x62;
                                                                local_50b8 = local_50b8 + 9;
                                                                memcpy(auStack_16900,&local_51b8,
                                                                       0x108);
                                                                uStack_15628 = uStack_16800;
                                                                puStack_15630 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15630,0);
                                                  uVar1 = param_1[0x129];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_52c0,auStack_167f8,0x108);
                                                  lVar4 = local_51c0;
                                                  if (0xfffffffffffffeff < local_51c0 - 0xf3U) {
                                                    *(undefined8 *)(local_52c0 + local_51c0) =
                                                         0x73616c6772756f68;
                                                    *(undefined8 *)(local_52c0 + lVar4 + 6) =
                                                         0x6275632e737361;
                                                    local_51c0 = local_51c0 + 0xd;
                                                    memcpy(auStack_16900,local_52c0,0x108);
                                                    uStack_15638 = uStack_16800;
                                                    puStack_15640 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15640,0);
                                                    uVar1 = param_1[0x12a];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(&local_53c8,auStack_167f8,0x108);
                                                    lVar4 = local_52c8;
                                                    if (0xfffffffffffffeff < local_52c8 - 0xf7U) {
                                                      *(undefined8 *)
                                                       ((longlong)&local_53c8 + local_52c8) =
                                                           0x75632e6863746177;
                                                      *(undefined2 *)
                                                       ((longlong)auStack_53c0 + lVar4) = 0x62;
                                                      local_52c8 = local_52c8 + 9;
                                                      memcpy(auStack_16900,&local_53c8,0x108);
                                                      uStack_15648 = uStack_16800;
                                                      puStack_15650 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15650,0
                                                                   );
                                                      uVar1 = param_1[299];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(&local_54d0,auStack_167f8,0x108);
                                                      lVar4 = local_53d0;
                                                      if (0xfffffffffffffeff < local_53d0 - 0xf7U) {
                                                        *(undefined8 *)
                                                         ((longlong)&local_54d0 + local_53d0) =
                                                             0x75632e7972616964;
                                                        *(undefined2 *)
                                                         ((longlong)auStack_54c8 + lVar4) = 0x62;
                                                        local_53d0 = local_53d0 + 9;
                                                        memcpy(auStack_16900,&local_54d0,0x108);
                                                        uStack_15658 = uStack_16800;
                                                        puStack_15660 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15660
                                                                      ,0);
                                                        uVar1 = param_1[300];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(&local_55d8,auStack_167f8,0x108);
                                                        lVar4 = local_54d8;
                                                        if (0xfffffffffffffeff < local_54d8 - 0xf8U)
                                                        {
                                                          *(undefined8 *)
                                                           ((longlong)&local_55d8 + local_54d8) =
                                                               0x6275632e6b726f66;
                                                          auStack_55d0[lVar4] = 0;
                                                          local_54d8 = local_54d8 + 8;
                                                          memcpy(auStack_16900,&local_55d8,0x108);
                                                          uStack_15668 = uStack_16800;
                                                          puStack_15670 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15670,0);
                                                          uVar1 = param_1[0x12d];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_56e0,auStack_167f8,0x108);
                                                          lVar4 = local_55e0;
                                                          if (0xfffffffffffffeff <
                                                              local_55e0 - 0xf7U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_56e0 + local_55e0) =
                                                                 0x75632e6e6f6f7073;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_56d8 + lVar4) = 0x62
                                                            ;
                                                            local_55e0 = local_55e0 + 9;
                                                            memcpy(auStack_16900,&local_56e0,0x108);
                                                            uStack_15678 = uStack_16800;
                                                            puStack_15680 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15680,0);
                                                            uVar1 = param_1[0x12e];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(&local_57e8,auStack_167f8,0x108);
                                                            lVar4 = local_56e8;
                                                            if (0xfffffffffffffeff <
                                                                local_56e8 - 0xf8U) {
                                                              *(undefined8 *)
                                                               ((longlong)&local_57e8 + local_56e8)
                                                                   = 0x6275632e626d6f63;
                                                              auStack_57e0[lVar4] = 0;
                                                              local_56e8 = local_56e8 + 8;
                                                              memcpy(auStack_16900,&local_57e8,0x108
                                                                    );
                                                              uStack_15688 = uStack_16800;
                                                              puStack_15690 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15690,0);
                                                              uVar1 = param_1[0x12f];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_58f0,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_57f0;
                                                              if (0xfffffffffffffeff <
                                                                  local_57f0 - 0xf7U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_58f0 + local_57f0
                                                                 ) = 0x75632e3565736176;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_58e8 + lVar4) =
                                                                     0x62;
                                                                local_57f0 = local_57f0 + 9;
                                                                memcpy(auStack_16900,&local_58f0,
                                                                       0x108);
                                                                uStack_15698 = uStack_16800;
                                                                puStack_156a0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_156a0,0);
                                                  uVar1 = param_1[0x130];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_59f8,auStack_167f8,0x108);
                                                  lVar4 = local_58f8;
                                                  if (0xfffffffffffffeff < local_58f8 - 0xe3U) {
                                                    *(undefined8 *)(local_59f8 + local_58f8) =
                                                         s_ambient_ancient_tablet_01_cub_180522bb4.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_59f0 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_ancient_tablet_01_cub_180522bb4._14_2_,
                                                  s_ambient_ancient_tablet_01_cub_180522bb4._8_6_);
                                                  *(ulonglong *)(auStack_59f0 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_ancient_tablet_01_cub_180522bb4._16_6_,
                                                  s_ambient_ancient_tablet_01_cub_180522bb4._14_2_);
                                                  *(undefined8 *)(acStack_59e2 + lVar4) =
                                                       s_ambient_ancient_tablet_01_cub_180522bb4.
                                                       _22_8_;
                                                  local_58f8 = local_58f8 + 0x1d;
                                                  memcpy(auStack_16900,local_59f8,0x108);
                                                  uStack_156a8 = uStack_16800;
                                                  puStack_156b0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_156b0,0);
                                                  uVar1 = param_1[0x131];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_5b00,auStack_167f8,0x108);
                                                  lVar4 = local_5a00;
                                                  if (0xfffffffffffffeff < local_5a00 - 0xe3U) {
                                                    *(undefined8 *)(local_5b00 + local_5a00) =
                                                         s_ambient_ancient_tablet_02_cub_1805226e7.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_5af8 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_ancient_tablet_02_cub_1805226e7._14_2_,
                                                  s_ambient_ancient_tablet_02_cub_1805226e7._8_6_);
                                                  *(ulonglong *)(auStack_5af8 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_ancient_tablet_02_cub_1805226e7._16_6_,
                                                  s_ambient_ancient_tablet_02_cub_1805226e7._14_2_);
                                                  *(undefined8 *)(acStack_5aea + lVar4) =
                                                       s_ambient_ancient_tablet_02_cub_1805226e7.
                                                       _22_8_;
                                                  local_5a00 = local_5a00 + 0x1d;
                                                  memcpy(auStack_16900,local_5b00,0x108);
                                                  uStack_156b8 = uStack_16800;
                                                  puStack_156c0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_156c0,0);
                                                  uVar1 = param_1[0x132];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_5c08,auStack_167f8,0x108);
                                                  lVar4 = local_5b08;
                                                  if (0xfffffffffffffeff < local_5b08 - 0xe3U) {
                                                    *(undefined8 *)(local_5c08 + local_5b08) =
                                                         s_ambient_ancient_tablet_03_cub_1805223c5.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_5c00 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_ancient_tablet_03_cub_1805223c5._14_2_,
                                                  s_ambient_ancient_tablet_03_cub_1805223c5._8_6_);
                                                  *(ulonglong *)(auStack_5c00 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_ancient_tablet_03_cub_1805223c5._16_6_,
                                                  s_ambient_ancient_tablet_03_cub_1805223c5._14_2_);
                                                  *(undefined8 *)(acStack_5bf2 + lVar4) =
                                                       s_ambient_ancient_tablet_03_cub_1805223c5.
                                                       _22_8_;
                                                  local_5b08 = local_5b08 + 0x1d;
                                                  memcpy(auStack_16900,local_5c08,0x108);
                                                  uStack_156c8 = uStack_16800;
                                                  puStack_156d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_156d0,0);
                                                  uVar1 = param_1[0x133];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_5d10,auStack_167f8,0x108);
                                                  lVar4 = local_5c10;
                                                  if (0xfffffffffffffeff < local_5c10 - 0xe4U) {
                                                    *(undefined8 *)(local_5d10 + local_5c10) =
                                                         s_ambient_ancient_relief01_cub_180522b5c.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_5d08 + lVar4) =
                                                         CONCAT35(
                                                  s_ambient_ancient_relief01_cub_180522b5c._13_3_,
                                                  s_ambient_ancient_relief01_cub_180522b5c._8_5_);
                                                  *(ulonglong *)(auStack_5d08 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_ambient_ancient_relief01_cub_180522b5c._16_5_,
                                                  s_ambient_ancient_relief01_cub_180522b5c._13_3_);
                                                  *(undefined8 *)(acStack_5cfb + lVar4) =
                                                       s_ambient_ancient_relief01_cub_180522b5c.
                                                       _21_8_;
                                                  local_5c10 = local_5c10 + 0x1c;
                                                  memcpy(auStack_16900,local_5d10,0x108);
                                                  uStack_156d8 = uStack_16800;
                                                  puStack_156e0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_156e0,0);
                                                  uVar1 = param_1[0x134];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_5e18,auStack_167f8,0x108);
                                                  lVar4 = local_5d18;
                                                  if (0xfffffffffffffeff < local_5d18 - 0xe4U) {
                                                    *(undefined8 *)(local_5e18 + local_5d18) =
                                                         s_ambient_ancient_relief02_cub_18052267e.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_5e10 + lVar4) =
                                                         CONCAT35(
                                                  s_ambient_ancient_relief02_cub_18052267e._13_3_,
                                                  s_ambient_ancient_relief02_cub_18052267e._8_5_);
                                                  *(ulonglong *)(auStack_5e10 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_ambient_ancient_relief02_cub_18052267e._16_5_,
                                                  s_ambient_ancient_relief02_cub_18052267e._13_3_);
                                                  *(undefined8 *)(acStack_5e03 + lVar4) =
                                                       s_ambient_ancient_relief02_cub_18052267e.
                                                       _21_8_;
                                                  local_5d18 = local_5d18 + 0x1c;
                                                  memcpy(auStack_16900,local_5e18,0x108);
                                                  uStack_156e8 = uStack_16800;
                                                  puStack_156f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_156f0,0);
                                                  uVar1 = param_1[0x135];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_5f20,auStack_167f8,0x108);
                                                  lVar4 = local_5e20;
                                                  if (0xfffffffffffffeff < local_5e20 - 0xe4U) {
                                                    *(undefined8 *)(local_5f20 + local_5e20) =
                                                         s_ambient_ancient_relief03_cub_1805223a8.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_5f18 + lVar4) =
                                                         CONCAT35(
                                                  s_ambient_ancient_relief03_cub_1805223a8._13_3_,
                                                  s_ambient_ancient_relief03_cub_1805223a8._8_5_);
                                                  *(ulonglong *)(auStack_5f18 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_ambient_ancient_relief03_cub_1805223a8._16_5_,
                                                  s_ambient_ancient_relief03_cub_1805223a8._13_3_);
                                                  *(undefined8 *)(acStack_5f0b + lVar4) =
                                                       s_ambient_ancient_relief03_cub_1805223a8.
                                                       _21_8_;
                                                  local_5e20 = local_5e20 + 0x1c;
                                                  memcpy(auStack_16900,local_5f20,0x108);
                                                  uStack_156f8 = uStack_16800;
                                                  puStack_15700 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15700,0);
                                                  uVar1 = param_1[0x136];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6028,auStack_167f8,0x108);
                                                  lVar4 = local_5f28;
                                                  if (0xfffffffffffffeff < local_5f28 - 0xe3U) {
                                                    *(undefined8 *)(local_6028 + local_5f28) =
                                                         s_ambient_ancient_statue_01_cub_180522cf9.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6020 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_ancient_statue_01_cub_180522cf9._14_2_,
                                                  s_ambient_ancient_statue_01_cub_180522cf9._8_6_);
                                                  *(ulonglong *)(auStack_6020 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_ancient_statue_01_cub_180522cf9._16_6_,
                                                  s_ambient_ancient_statue_01_cub_180522cf9._14_2_);
                                                  *(undefined8 *)(acStack_6012 + lVar4) =
                                                       s_ambient_ancient_statue_01_cub_180522cf9.
                                                       _22_8_;
                                                  local_5f28 = local_5f28 + 0x1d;
                                                  memcpy(auStack_16900,local_6028,0x108);
                                                  uStack_15708 = uStack_16800;
                                                  puStack_15710 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15710,0);
                                                  uVar1 = param_1[0x137];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6130,auStack_167f8,0x108);
                                                  lVar4 = local_6030;
                                                  if (0xfffffffffffffeff < local_6030 - 0xe3U) {
                                                    *(undefined8 *)(local_6130 + local_6030) =
                                                         s_ambient_ancient_statue_02_cub_18052282c.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6128 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_ancient_statue_02_cub_18052282c._14_2_,
                                                  s_ambient_ancient_statue_02_cub_18052282c._8_6_);
                                                  *(ulonglong *)(auStack_6128 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_ancient_statue_02_cub_18052282c._16_6_,
                                                  s_ambient_ancient_statue_02_cub_18052282c._14_2_);
                                                  *(undefined8 *)(acStack_611a + lVar4) =
                                                       s_ambient_ancient_statue_02_cub_18052282c.
                                                       _22_8_;
                                                  local_6030 = local_6030 + 0x1d;
                                                  memcpy(auStack_16900,local_6130,0x108);
                                                  uStack_15718 = uStack_16800;
                                                  puStack_15720 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15720,0);
                                                  uVar1 = param_1[0x138];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6238,auStack_167f8,0x108);
                                                  lVar4 = local_6138;
                                                  if (0xfffffffffffffeff < local_6138 - 0xdcU) {
                                                    *(undefined8 *)(local_6238 + local_6138) =
                                                                                                                  
                                                  s_ambient_ancient_broken_statue_01_180522d17._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6230 + lVar4) =
                                                       s_ambient_ancient_broken_statue_01_180522d17.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6228 + lVar4) =
                                                       s_ambient_ancient_broken_statue_01_180522d17.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6220 + lVar4) =
                                                       s_ambient_ancient_broken_statue_01_180522d17.
                                                       _24_8_;
                                                  *(undefined8 *)((longlong)auStack_621b + lVar4) =
                                                       0x6275632e31302d;
                                                  local_6138 = local_6138 + 0x24;
                                                  memcpy(auStack_16900,local_6238,0x108);
                                                  uStack_15728 = uStack_16800;
                                                  puStack_15730 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15730,0);
                                                  uVar1 = param_1[0x139];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6340,auStack_167f8,0x108);
                                                  lVar4 = local_6240;
                                                  if (0xfffffffffffffeff < local_6240 - 0xdcU) {
                                                    *(undefined8 *)(local_6340 + local_6240) =
                                                                                                                  
                                                  s_ambient_ancient_broken_statue_02_18052284a._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6338 + lVar4) =
                                                       s_ambient_ancient_broken_statue_02_18052284a.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6330 + lVar4) =
                                                       s_ambient_ancient_broken_statue_02_18052284a.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6328 + lVar4) =
                                                       s_ambient_ancient_broken_statue_02_18052284a.
                                                       _24_8_;
                                                  *(undefined8 *)((longlong)auStack_6323 + lVar4) =
                                                       0x6275632e32302d;
                                                  local_6240 = local_6240 + 0x24;
                                                  memcpy(auStack_16900,local_6340,0x108);
                                                  uStack_15738 = uStack_16800;
                                                  puStack_15740 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15740,0);
                                                  uVar1 = param_1[0x13a];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_b98,auStack_167f8,0x108);
                                                  lVar4 = local_a98;
                                                  if (0xfffffffffffffeff < local_a98 - 0xe1U) {
                                                    *(undefined8 *)(local_b98 + local_a98) =
                                                         s_ambient_ancient_pedestal_01_cub_180522c99
                                                         ._0_8_;
                                                    *(undefined8 *)(acStack_b90 + lVar4) =
                                                         s_ambient_ancient_pedestal_01_cub_180522c99
                                                         ._8_8_;
                                                    *(undefined8 *)(acStack_b88 + lVar4) =
                                                         s_ambient_ancient_pedestal_01_cub_180522c99
                                                         ._16_8_;
                                                    *(undefined8 *)(acStack_b80 + lVar4) =
                                                         s_ambient_ancient_pedestal_01_cub_180522c99
                                                         ._24_8_;
                                                    local_a98 = local_a98 + 0x1f;
                                                    memcpy(auStack_16900,local_b98,0x108);
                                                    uStack_15748 = uStack_16800;
                                                    puStack_15750 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15750,0);
                                                    uVar1 = param_1[0x13b];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_ca0,auStack_167f8,0x108);
                                                    lVar4 = local_ba0;
                                                    if (0xfffffffffffffeff < local_ba0 - 0xe1U) {
                                                      *(undefined8 *)(local_ca0 + local_ba0) =
                                                                                                                      
                                                  s_ambient_ancient_pedestal_02_cub_1805227cc._0_8_;
                                                  *(undefined8 *)(acStack_c98 + lVar4) =
                                                       s_ambient_ancient_pedestal_02_cub_1805227cc.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_c90 + lVar4) =
                                                       s_ambient_ancient_pedestal_02_cub_1805227cc.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_c88 + lVar4) =
                                                       s_ambient_ancient_pedestal_02_cub_1805227cc.
                                                       _24_8_;
                                                  local_ba0 = local_ba0 + 0x1f;
                                                  memcpy(auStack_16900,local_ca0,0x108);
                                                  uStack_15758 = uStack_16800;
                                                  puStack_15760 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15760,0);
                                                  uVar1 = param_1[0x13c];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6448,auStack_167f8,0x108);
                                                  lVar4 = local_6348;
                                                  if (0xfffffffffffffeff < local_6348 - 0xddU) {
                                                    *(undefined8 *)(local_6448 + local_6348) =
                                                                                                                  
                                                  s_ambient_ancient_memory_stone_01__180522db4._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6440 + lVar4) =
                                                       s_ambient_ancient_memory_stone_01__180522db4.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6438 + lVar4) =
                                                       s_ambient_ancient_memory_stone_01__180522db4.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6430 + lVar4) =
                                                       s_ambient_ancient_memory_stone_01__180522db4.
                                                       _24_8_;
                                                  *(undefined4 *)((longlong)auStack_6428 + lVar4) =
                                                       0x627563;
                                                  local_6348 = local_6348 + 0x23;
                                                  memcpy(auStack_16900,local_6448,0x108);
                                                  uStack_15768 = uStack_16800;
                                                  puStack_15770 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15770,0);
                                                  uVar1 = param_1[0x13d];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6550,auStack_167f8,0x108);
                                                  lVar4 = local_6450;
                                                  if (0xfffffffffffffeff < local_6450 - 0xddU) {
                                                    *(undefined8 *)(local_6550 + local_6450) =
                                                                                                                  
                                                  s_ambient_ancient_memory_stone_02__1805228e7._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6548 + lVar4) =
                                                       s_ambient_ancient_memory_stone_02__1805228e7.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6540 + lVar4) =
                                                       s_ambient_ancient_memory_stone_02__1805228e7.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6538 + lVar4) =
                                                       s_ambient_ancient_memory_stone_02__1805228e7.
                                                       _24_8_;
                                                  *(undefined4 *)((longlong)auStack_6530 + lVar4) =
                                                       0x627563;
                                                  local_6450 = local_6450 + 0x23;
                                                  memcpy(auStack_16900,local_6550,0x108);
                                                  uStack_15778 = uStack_16800;
                                                  puStack_15780 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15780,0);
                                                  uVar1 = param_1[0x13e];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6658,auStack_167f8,0x108);
                                                  lVar4 = local_6558;
                                                  if (0xfffffffffffffeff < local_6558 - 0xe0U) {
                                                    *(undefined8 *)(local_6658 + local_6558) =
                                                                                                                  
                                                  s_ambient_ancient_seal_slab_01_cub_180522e53._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6650 + lVar4) =
                                                       s_ambient_ancient_seal_slab_01_cub_180522e53.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6648 + lVar4) =
                                                       s_ambient_ancient_seal_slab_01_cub_180522e53.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6640 + lVar4) =
                                                       s_ambient_ancient_seal_slab_01_cub_180522e53.
                                                       _24_8_;
                                                  auStack_6638[lVar4] = 0;
                                                  local_6558 = local_6558 + 0x20;
                                                  memcpy(auStack_16900,local_6658,0x108);
                                                  uStack_15788 = uStack_16800;
                                                  puStack_15790 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15790,0);
                                                  uVar1 = param_1[0x13f];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6760,auStack_167f8,0x108);
                                                  lVar4 = local_6660;
                                                  if (0xfffffffffffffeff < local_6660 - 0xe0U) {
                                                    *(undefined8 *)(local_6760 + local_6660) =
                                                                                                                  
                                                  s_ambient_ancient_seal_slab_02_cub_180522986._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6758 + lVar4) =
                                                       s_ambient_ancient_seal_slab_02_cub_180522986.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6750 + lVar4) =
                                                       s_ambient_ancient_seal_slab_02_cub_180522986.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6748 + lVar4) =
                                                       s_ambient_ancient_seal_slab_02_cub_180522986.
                                                       _24_8_;
                                                  auStack_6740[lVar4] = 0;
                                                  local_6660 = local_6660 + 0x20;
                                                  memcpy(auStack_16900,local_6760,0x108);
                                                  uStack_15798 = uStack_16800;
                                                  puStack_157a0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_157a0,0);
                                                  uVar1 = param_1[0x140];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6868,auStack_167f8,0x108);
                                                  lVar4 = local_6768;
                                                  if (0xfffffffffffffeff < local_6768 - 0xe3U) {
                                                    *(undefined8 *)(local_6868 + local_6768) =
                                                         s_ambient_crypt_gargoyle_01_cub_180522e35.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6860 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_crypt_gargoyle_01_cub_180522e35._14_2_,
                                                  s_ambient_crypt_gargoyle_01_cub_180522e35._8_6_);
                                                  *(ulonglong *)(auStack_6860 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_crypt_gargoyle_01_cub_180522e35._16_6_,
                                                  s_ambient_crypt_gargoyle_01_cub_180522e35._14_2_);
                                                  *(undefined8 *)(acStack_6852 + lVar4) =
                                                       s_ambient_crypt_gargoyle_01_cub_180522e35.
                                                       _22_8_;
                                                  local_6768 = local_6768 + 0x1d;
                                                  memcpy(auStack_16900,local_6868,0x108);
                                                  uStack_157a8 = uStack_16800;
                                                  puStack_157b0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_157b0,0);
                                                  uVar1 = param_1[0x141];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6970,auStack_167f8,0x108);
                                                  lVar4 = local_6870;
                                                  if (0xfffffffffffffeff < local_6870 - 0xe3U) {
                                                    *(undefined8 *)(local_6970 + local_6870) =
                                                         s_ambient_crypt_gargoyle_02_cub_180522968.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6968 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_crypt_gargoyle_02_cub_180522968._14_2_,
                                                  s_ambient_crypt_gargoyle_02_cub_180522968._8_6_);
                                                  *(ulonglong *)(auStack_6968 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_crypt_gargoyle_02_cub_180522968._16_6_,
                                                  s_ambient_crypt_gargoyle_02_cub_180522968._14_2_);
                                                  *(undefined8 *)(acStack_695a + lVar4) =
                                                       s_ambient_crypt_gargoyle_02_cub_180522968.
                                                       _22_8_;
                                                  local_6870 = local_6870 + 0x1d;
                                                  memcpy(auStack_16900,local_6970,0x108);
                                                  uStack_157b8 = uStack_16800;
                                                  puStack_157c0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_157c0,0);
                                                  uVar1 = param_1[0x142];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6a78,auStack_167f8,0x108);
                                                  lVar4 = local_6978;
                                                  if (0xfffffffffffffeff < local_6978 - 0xe5U) {
                                                    *(undefined8 *)(local_6a78 + local_6978) =
                                                         s_ambient_crypt_tablet_01_cub_180522b98.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6a70 + lVar4) =
                                                         CONCAT44(
                                                  s_ambient_crypt_tablet_01_cub_180522b98._12_4_,
                                                  s_ambient_crypt_tablet_01_cub_180522b98._8_4_);
                                                  *(ulonglong *)(auStack_6a70 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_ambient_crypt_tablet_01_cub_180522b98._16_4_,
                                                  s_ambient_crypt_tablet_01_cub_180522b98._12_4_);
                                                  *(undefined8 *)(acStack_6a64 + lVar4) =
                                                       s_ambient_crypt_tablet_01_cub_180522b98.
                                                       _20_8_;
                                                  local_6978 = local_6978 + 0x1b;
                                                  memcpy(auStack_16900,local_6a78,0x108);
                                                  uStack_157c8 = uStack_16800;
                                                  puStack_157d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_157d0,0);
                                                  uVar1 = param_1[0x143];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6b80,auStack_167f8,0x108);
                                                  lVar4 = local_6a80;
                                                  if (0xfffffffffffffeff < local_6a80 - 0xe5U) {
                                                    *(undefined8 *)(local_6b80 + local_6a80) =
                                                         s_ambient_crypt_tablet_02_cub_1805226cb.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6b78 + lVar4) =
                                                         CONCAT44(
                                                  s_ambient_crypt_tablet_02_cub_1805226cb._12_4_,
                                                  s_ambient_crypt_tablet_02_cub_1805226cb._8_4_);
                                                  *(ulonglong *)(auStack_6b78 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_ambient_crypt_tablet_02_cub_1805226cb._16_4_,
                                                  s_ambient_crypt_tablet_02_cub_1805226cb._12_4_);
                                                  *(undefined8 *)(acStack_6b6c + lVar4) =
                                                       s_ambient_crypt_tablet_02_cub_1805226cb.
                                                       _20_8_;
                                                  local_6a80 = local_6a80 + 0x1b;
                                                  memcpy(auStack_16900,local_6b80,0x108);
                                                  uStack_157d8 = uStack_16800;
                                                  puStack_157e0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_157e0,0);
                                                  uVar1 = param_1[0x144];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6c88,auStack_167f8,0x108);
                                                  lVar4 = local_6b88;
                                                  if (0xfffffffffffffeff < local_6b88 - 0xe0U) {
                                                    *(undefined8 *)(local_6c88 + local_6b88) =
                                                                                                                  
                                                  s_ambient_crypt_sarcophagus_01_cub_180522bd2._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6c80 + lVar4) =
                                                       s_ambient_crypt_sarcophagus_01_cub_180522bd2.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6c78 + lVar4) =
                                                       s_ambient_crypt_sarcophagus_01_cub_180522bd2.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6c70 + lVar4) =
                                                       s_ambient_crypt_sarcophagus_01_cub_180522bd2.
                                                       _24_8_;
                                                  auStack_6c68[lVar4] = 0;
                                                  local_6b88 = local_6b88 + 0x20;
                                                  memcpy(auStack_16900,local_6c88,0x108);
                                                  uStack_157e8 = uStack_16800;
                                                  puStack_157f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_157f0,0);
                                                  uVar1 = param_1[0x145];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6d90,auStack_167f8,0x108);
                                                  lVar4 = local_6c90;
                                                  if (0xfffffffffffffeff < local_6c90 - 0xe0U) {
                                                    *(undefined8 *)(local_6d90 + local_6c90) =
                                                                                                                  
                                                  s_ambient_crypt_sarcophagus_02_cub_180522705._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_6d88 + lVar4) =
                                                       s_ambient_crypt_sarcophagus_02_cub_180522705.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_6d80 + lVar4) =
                                                       s_ambient_crypt_sarcophagus_02_cub_180522705.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_6d78 + lVar4) =
                                                       s_ambient_crypt_sarcophagus_02_cub_180522705.
                                                       _24_8_;
                                                  auStack_6d70[lVar4] = 0;
                                                  local_6c90 = local_6c90 + 0x20;
                                                  memcpy(auStack_16900,local_6d90,0x108);
                                                  uStack_157f8 = uStack_16800;
                                                  puStack_15800 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15800,0);
                                                  uVar1 = param_1[0x146];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6e98,auStack_167f8,0x108);
                                                  lVar4 = local_6d98;
                                                  if (0xfffffffffffffeff < local_6d98 - 0xe2U) {
                                                    *(undefined8 *)(local_6e98 + local_6d98) =
                                                         s_ambient_mourning_statue_01_cub_180522d3c.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6e90 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_mourning_statue_01_cub_180522d3c[0xf],
                                                  s_ambient_mourning_statue_01_cub_180522d3c._8_7_);
                                                  *(ulonglong *)(auStack_6e90 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_mourning_statue_01_cub_180522d3c._16_7_,
                                                  s_ambient_mourning_statue_01_cub_180522d3c[0xf]);
                                                  *(undefined8 *)(acStack_6e81 + lVar4) =
                                                       s_ambient_mourning_statue_01_cub_180522d3c.
                                                       _23_8_;
                                                  local_6d98 = local_6d98 + 0x1e;
                                                  memcpy(auStack_16900,local_6e98,0x108);
                                                  uStack_15808 = uStack_16800;
                                                  puStack_15810 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15810,0);
                                                  uVar1 = param_1[0x147];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_6fa0,auStack_167f8,0x108);
                                                  lVar4 = local_6ea0;
                                                  if (0xfffffffffffffeff < local_6ea0 - 0xe2U) {
                                                    *(undefined8 *)(local_6fa0 + local_6ea0) =
                                                         s_ambient_mourning_statue_02_cub_18052286f.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_6f98 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_mourning_statue_02_cub_18052286f[0xf],
                                                  s_ambient_mourning_statue_02_cub_18052286f._8_7_);
                                                  *(ulonglong *)(auStack_6f98 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_mourning_statue_02_cub_18052286f._16_7_,
                                                  s_ambient_mourning_statue_02_cub_18052286f[0xf]);
                                                  *(undefined8 *)(acStack_6f89 + lVar4) =
                                                       s_ambient_mourning_statue_02_cub_18052286f.
                                                       _23_8_;
                                                  local_6ea0 = local_6ea0 + 0x1e;
                                                  memcpy(auStack_16900,local_6fa0,0x108);
                                                  uStack_15818 = uStack_16800;
                                                  puStack_15820 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15820,0);
                                                  uVar1 = param_1[0x148];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_70a8,auStack_167f8,0x108);
                                                  lVar4 = local_6fa8;
                                                  if (0xfffffffffffffeff < local_6fa8 - 0xe2U) {
                                                    *(undefined8 *)(local_70a8 + local_6fa8) =
                                                         s_ambient_crypt_reliquary_01_cub_180522b79.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_70a0 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_crypt_reliquary_01_cub_180522b79[0xf],
                                                  s_ambient_crypt_reliquary_01_cub_180522b79._8_7_);
                                                  *(ulonglong *)(auStack_70a0 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_crypt_reliquary_01_cub_180522b79._16_7_,
                                                  s_ambient_crypt_reliquary_01_cub_180522b79[0xf]);
                                                  *(undefined8 *)(acStack_7091 + lVar4) =
                                                       s_ambient_crypt_reliquary_01_cub_180522b79.
                                                       _23_8_;
                                                  local_6fa8 = local_6fa8 + 0x1e;
                                                  memcpy(auStack_16900,local_70a8,0x108);
                                                  uStack_15828 = uStack_16800;
                                                  puStack_15830 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15830,0);
                                                  uVar1 = param_1[0x149];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_71b0,auStack_167f8,0x108);
                                                  lVar4 = local_70b0;
                                                  if (0xfffffffffffffeff < local_70b0 - 0xe2U) {
                                                    *(undefined8 *)(local_71b0 + local_70b0) =
                                                         s_ambient_crypt_reliquary_02_cub_1805226ac.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_71a8 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_crypt_reliquary_02_cub_1805226ac[0xf],
                                                  s_ambient_crypt_reliquary_02_cub_1805226ac._8_7_);
                                                  *(ulonglong *)(auStack_71a8 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_crypt_reliquary_02_cub_1805226ac._16_7_,
                                                  s_ambient_crypt_reliquary_02_cub_1805226ac[0xf]);
                                                  *(undefined8 *)(acStack_7199 + lVar4) =
                                                       s_ambient_crypt_reliquary_02_cub_1805226ac.
                                                       _23_8_;
                                                  local_70b0 = local_70b0 + 0x1e;
                                                  memcpy(auStack_16900,local_71b0,0x108);
                                                  uStack_15838 = uStack_16800;
                                                  puStack_15840 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15840,0);
                                                  uVar1 = param_1[0x14a];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_72b8,auStack_167f8,0x108);
                                                  lVar4 = local_71b8;
                                                  if (0xfffffffffffffeff < local_71b8 - 0xe2U) {
                                                    *(undefined8 *)(local_72b8 + local_71b8) =
                                                         s_ambient_druid_runestone_01_cub_180522d95.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_72b0 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_druid_runestone_01_cub_180522d95[0xf],
                                                  s_ambient_druid_runestone_01_cub_180522d95._8_7_);
                                                  *(ulonglong *)(auStack_72b0 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_druid_runestone_01_cub_180522d95._16_7_,
                                                  s_ambient_druid_runestone_01_cub_180522d95[0xf]);
                                                  *(undefined8 *)(acStack_72a1 + lVar4) =
                                                       s_ambient_druid_runestone_01_cub_180522d95.
                                                       _23_8_;
                                                  local_71b8 = local_71b8 + 0x1e;
                                                  memcpy(auStack_16900,local_72b8,0x108);
                                                  uStack_15848 = uStack_16800;
                                                  puStack_15850 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15850,0);
                                                  uVar1 = param_1[0x14b];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_73c0,auStack_167f8,0x108);
                                                  lVar4 = local_72c0;
                                                  if (0xfffffffffffffeff < local_72c0 - 0xe2U) {
                                                    *(undefined8 *)(local_73c0 + local_72c0) =
                                                         s_ambient_druid_runestone_02_cub_1805228c8.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_73b8 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_druid_runestone_02_cub_1805228c8[0xf],
                                                  s_ambient_druid_runestone_02_cub_1805228c8._8_7_);
                                                  *(ulonglong *)(auStack_73b8 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_druid_runestone_02_cub_1805228c8._16_7_,
                                                  s_ambient_druid_runestone_02_cub_1805228c8[0xf]);
                                                  *(undefined8 *)(acStack_73a9 + lVar4) =
                                                       s_ambient_druid_runestone_02_cub_1805228c8.
                                                       _23_8_;
                                                  local_72c0 = local_72c0 + 0x1e;
                                                  memcpy(auStack_16900,local_73c0,0x108);
                                                  uStack_15858 = uStack_16800;
                                                  puStack_15860 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15860,0);
                                                  uVar1 = param_1[0x14c];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_74c8,auStack_167f8,0x108);
                                                  lVar4 = local_73c8;
                                                  if (0xfffffffffffffeff < local_73c8 - 0xe2U) {
                                                    *(undefined8 *)(local_74c8 + local_73c8) =
                                                         s_ambient_druid_runestone_03_cub_180522417.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_74c0 + lVar4) =
                                                         CONCAT17(
                                                  s_ambient_druid_runestone_03_cub_180522417[0xf],
                                                  s_ambient_druid_runestone_03_cub_180522417._8_7_);
                                                  *(ulonglong *)(auStack_74c0 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_ambient_druid_runestone_03_cub_180522417._16_7_,
                                                  s_ambient_druid_runestone_03_cub_180522417[0xf]);
                                                  *(undefined8 *)(acStack_74b1 + lVar4) =
                                                       s_ambient_druid_runestone_03_cub_180522417.
                                                       _23_8_;
                                                  local_73c8 = local_73c8 + 0x1e;
                                                  memcpy(auStack_16900,local_74c8,0x108);
                                                  uStack_15868 = uStack_16800;
                                                  puStack_15870 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15870,0);
                                                  uVar1 = param_1[0x14d];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_75d0,auStack_167f8,0x108);
                                                  lVar4 = local_74d0;
                                                  if (0xfffffffffffffeff < local_74d0 - 0xdfU) {
                                                    *(undefined8 *)(local_75d0 + local_74d0) =
                                                                                                                  
                                                  s_ambient_druid_tree_carving_01_cu_180522cd7._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_75c8 + lVar4) =
                                                       s_ambient_druid_tree_carving_01_cu_180522cd7.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_75c0 + lVar4) =
                                                       s_ambient_druid_tree_carving_01_cu_180522cd7.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_75b8 + lVar4) =
                                                       s_ambient_druid_tree_carving_01_cu_180522cd7.
                                                       _24_8_;
                                                  *(undefined2 *)((longlong)auStack_75b0 + lVar4) =
                                                       0x62;
                                                  local_74d0 = local_74d0 + 0x21;
                                                  memcpy(auStack_16900,local_75d0,0x108);
                                                  uStack_15878 = uStack_16800;
                                                  puStack_15880 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15880,0);
                                                  uVar1 = param_1[0x14e];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_76d8,auStack_167f8,0x108);
                                                  lVar4 = local_75d8;
                                                  if (0xfffffffffffffeff < local_75d8 - 0xdfU) {
                                                    *(undefined8 *)(local_76d8 + local_75d8) =
                                                                                                                  
                                                  s_ambient_druid_tree_carving_02_cu_18052280a._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_76d0 + lVar4) =
                                                       s_ambient_druid_tree_carving_02_cu_18052280a.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_76c8 + lVar4) =
                                                       s_ambient_druid_tree_carving_02_cu_18052280a.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_76c0 + lVar4) =
                                                       s_ambient_druid_tree_carving_02_cu_18052280a.
                                                       _24_8_;
                                                  *(undefined2 *)((longlong)auStack_76b8 + lVar4) =
                                                       0x62;
                                                  local_75d8 = local_75d8 + 0x21;
                                                  memcpy(auStack_16900,local_76d8,0x108);
                                                  uStack_15888 = uStack_16800;
                                                  puStack_15890 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15890,0);
                                                  uVar1 = param_1[0x14f];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_77e0,auStack_167f8,0x108);
                                                  lVar4 = local_76e0;
                                                  if (0xfffffffffffffeff < local_76e0 - 0xddU) {
                                                    *(undefined8 *)(local_77e0 + local_76e0) =
                                                                                                                  
                                                  s_ambient_druid_offering_stone_01__180522dd8._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_77d8 + lVar4) =
                                                       s_ambient_druid_offering_stone_01__180522dd8.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_77d0 + lVar4) =
                                                       s_ambient_druid_offering_stone_01__180522dd8.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_77c8 + lVar4) =
                                                       s_ambient_druid_offering_stone_01__180522dd8.
                                                       _24_8_;
                                                  *(undefined4 *)((longlong)auStack_77c0 + lVar4) =
                                                       0x627563;
                                                  local_76e0 = local_76e0 + 0x23;
                                                  memcpy(auStack_16900,local_77e0,0x108);
                                                  uStack_15898 = uStack_16800;
                                                  puStack_158a0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_158a0,0);
                                                  uVar1 = param_1[0x150];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_78e8,auStack_167f8,0x108);
                                                  lVar4 = local_77e8;
                                                  if (0xfffffffffffffeff < local_77e8 - 0xddU) {
                                                    *(undefined8 *)(local_78e8 + local_77e8) =
                                                                                                                  
                                                  s_ambient_druid_offering_stone_02__18052290b._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_78e0 + lVar4) =
                                                       s_ambient_druid_offering_stone_02__18052290b.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_78d8 + lVar4) =
                                                       s_ambient_druid_offering_stone_02__18052290b.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_78d0 + lVar4) =
                                                       s_ambient_druid_offering_stone_02__18052290b.
                                                       _24_8_;
                                                  *(undefined4 *)((longlong)auStack_78c8 + lVar4) =
                                                       0x627563;
                                                  local_77e8 = local_77e8 + 0x23;
                                                  memcpy(auStack_16900,local_78e8,0x108);
                                                  uStack_158a8 = uStack_16800;
                                                  puStack_158b0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_158b0,0);
                                                  uVar1 = param_1[0x151];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_79f0,auStack_167f8,0x108);
                                                  lVar4 = local_78f0;
                                                  if (0xfffffffffffffeff < local_78f0 - 0xe4U) {
                                                    *(undefined8 *)(local_79f0 + local_78f0) =
                                                         s_ambient_order_lectern_01_cub_180522c63.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_79e8 + lVar4) =
                                                         CONCAT35(
                                                  s_ambient_order_lectern_01_cub_180522c63._13_3_,
                                                  s_ambient_order_lectern_01_cub_180522c63._8_5_);
                                                  *(ulonglong *)(auStack_79e8 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_ambient_order_lectern_01_cub_180522c63._16_5_,
                                                  s_ambient_order_lectern_01_cub_180522c63._13_3_);
                                                  *(undefined8 *)(acStack_79db + lVar4) =
                                                       s_ambient_order_lectern_01_cub_180522c63.
                                                       _21_8_;
                                                  local_78f0 = local_78f0 + 0x1c;
                                                  memcpy(auStack_16900,local_79f0,0x108);
                                                  uStack_158b8 = uStack_16800;
                                                  puStack_158c0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_158c0,0);
                                                  uVar1 = param_1[0x152];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_7af8,auStack_167f8,0x108);
                                                  lVar4 = local_79f8;
                                                  if (0xfffffffffffffeff < local_79f8 - 0xe4U) {
                                                    *(undefined8 *)(local_7af8 + local_79f8) =
                                                         s_ambient_order_lectern_02_cub_180522796.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_7af0 + lVar4) =
                                                         CONCAT35(
                                                  s_ambient_order_lectern_02_cub_180522796._13_3_,
                                                  s_ambient_order_lectern_02_cub_180522796._8_5_);
                                                  *(ulonglong *)(auStack_7af0 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_ambient_order_lectern_02_cub_180522796._16_5_,
                                                  s_ambient_order_lectern_02_cub_180522796._13_3_);
                                                  *(undefined8 *)(acStack_7ae3 + lVar4) =
                                                       s_ambient_order_lectern_02_cub_180522796.
                                                       _21_8_;
                                                  local_79f8 = local_79f8 + 0x1c;
                                                  memcpy(auStack_16900,local_7af8,0x108);
                                                  uStack_158c8 = uStack_16800;
                                                  puStack_158d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_158d0,0);
                                                  uVar1 = param_1[0x153];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_da8,auStack_167f8,0x108);
                                                  lVar4 = local_ca8;
                                                  if (0xfffffffffffffeff < local_ca8 - 0xe1U) {
                                                    *(undefined8 *)(local_da8 + local_ca8) =
                                                         s_ambient_order_ward_stone_01_cub_180522dfc
                                                         ._0_8_;
                                                    *(undefined8 *)(acStack_da0 + lVar4) =
                                                         s_ambient_order_ward_stone_01_cub_180522dfc
                                                         ._8_8_;
                                                    *(undefined8 *)(acStack_d98 + lVar4) =
                                                         s_ambient_order_ward_stone_01_cub_180522dfc
                                                         ._16_8_;
                                                    *(undefined8 *)(acStack_d90 + lVar4) =
                                                         s_ambient_order_ward_stone_01_cub_180522dfc
                                                         ._24_8_;
                                                    local_ca8 = local_ca8 + 0x1f;
                                                    memcpy(auStack_16900,local_da8,0x108);
                                                    uStack_158d8 = uStack_16800;
                                                    puStack_158e0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_158e0,0);
                                                    uVar1 = param_1[0x154];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_eb0,auStack_167f8,0x108);
                                                    lVar4 = local_db0;
                                                    if (0xfffffffffffffeff < local_db0 - 0xe1U) {
                                                      *(undefined8 *)(local_eb0 + local_db0) =
                                                                                                                      
                                                  s_ambient_order_ward_stone_02_cub_18052292f._0_8_;
                                                  *(undefined8 *)(acStack_ea8 + lVar4) =
                                                       s_ambient_order_ward_stone_02_cub_18052292f.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_ea0 + lVar4) =
                                                       s_ambient_order_ward_stone_02_cub_18052292f.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_e98 + lVar4) =
                                                       s_ambient_order_ward_stone_02_cub_18052292f.
                                                       _24_8_;
                                                  local_db0 = local_db0 + 0x1f;
                                                  memcpy(auStack_16900,local_eb0,0x108);
                                                  uStack_158e8 = uStack_16800;
                                                  puStack_158f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_158f0,0);
                                                  uVar1 = param_1[0x155];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_7c00,auStack_167f8,0x108);
                                                  lVar4 = local_7b00;
                                                  if (0xfffffffffffffeff < local_7b00 - 0xe3U) {
                                                    *(undefined8 *)(local_7c00 + local_7b00) =
                                                         s_ambient_order_memorial_01_cub_180522cb9.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_7bf8 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_order_memorial_01_cub_180522cb9._14_2_,
                                                  s_ambient_order_memorial_01_cub_180522cb9._8_6_);
                                                  *(ulonglong *)(auStack_7bf8 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_order_memorial_01_cub_180522cb9._16_6_,
                                                  s_ambient_order_memorial_01_cub_180522cb9._14_2_);
                                                  *(undefined8 *)(acStack_7bea + lVar4) =
                                                       s_ambient_order_memorial_01_cub_180522cb9.
                                                       _22_8_;
                                                  local_7b00 = local_7b00 + 0x1d;
                                                  memcpy(auStack_16900,local_7c00,0x108);
                                                  uStack_158f8 = uStack_16800;
                                                  puStack_15900 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15900,0);
                                                  uVar1 = param_1[0x156];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_7d08,auStack_167f8,0x108);
                                                  lVar4 = local_7c08;
                                                  if (0xfffffffffffffeff < local_7c08 - 0xe3U) {
                                                    *(undefined8 *)(local_7d08 + local_7c08) =
                                                         s_ambient_order_memorial_02_cub_1805227ec.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_7d00 + lVar4) =
                                                         CONCAT26(
                                                  s_ambient_order_memorial_02_cub_1805227ec._14_2_,
                                                  s_ambient_order_memorial_02_cub_1805227ec._8_6_);
                                                  *(ulonglong *)(auStack_7d00 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_ambient_order_memorial_02_cub_1805227ec._16_6_,
                                                  s_ambient_order_memorial_02_cub_1805227ec._14_2_);
                                                  *(undefined8 *)(acStack_7cf2 + lVar4) =
                                                       s_ambient_order_memorial_02_cub_1805227ec.
                                                       _22_8_;
                                                  local_7c08 = local_7c08 + 0x1d;
                                                  memcpy(auStack_16900,local_7d08,0x108);
                                                  uStack_15908 = uStack_16800;
                                                  puStack_15910 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15910,0);
                                                  uVar1 = param_1[0x157];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_7e10,auStack_167f8,0x108);
                                                  lVar4 = local_7d10;
                                                  if (0xfffffffffffffeff < local_7d10 - 0xe6U) {
                                                    *(undefined8 *)(local_7e10 + local_7d10) =
                                                         s_ambient_order_altar_01_cub_180522bf3.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_7e08 + lVar4) =
                                                         CONCAT53(
                                                  s_ambient_order_altar_01_cub_180522bf3._11_5_,
                                                  s_ambient_order_altar_01_cub_180522bf3._8_3_);
                                                  *(ulonglong *)(auStack_7e08 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_ambient_order_altar_01_cub_180522bf3._16_3_,
                                                  s_ambient_order_altar_01_cub_180522bf3._11_5_);
                                                  *(undefined8 *)(acStack_7dfd + lVar4) =
                                                       s_ambient_order_altar_01_cub_180522bf3._19_8_
                                                  ;
                                                  local_7d10 = local_7d10 + 0x1a;
                                                  memcpy(auStack_16900,local_7e10,0x108);
                                                  uStack_15918 = uStack_16800;
                                                  puStack_15920 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15920,0);
                                                  uVar1 = param_1[0x158];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_7f18,auStack_167f8,0x108);
                                                  lVar4 = local_7e18;
                                                  if (0xfffffffffffffeff < local_7e18 - 0xe6U) {
                                                    *(undefined8 *)(local_7f18 + local_7e18) =
                                                         s_ambient_order_altar_02_cub_180522726.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_7f10 + lVar4) =
                                                         CONCAT53(
                                                  s_ambient_order_altar_02_cub_180522726._11_5_,
                                                  s_ambient_order_altar_02_cub_180522726._8_3_);
                                                  *(ulonglong *)(auStack_7f10 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_ambient_order_altar_02_cub_180522726._16_3_,
                                                  s_ambient_order_altar_02_cub_180522726._11_5_);
                                                  *(undefined8 *)(acStack_7f05 + lVar4) =
                                                       s_ambient_order_altar_02_cub_180522726._19_8_
                                                  ;
                                                  local_7e18 = local_7e18 + 0x1a;
                                                  memcpy(auStack_16900,local_7f18,0x108);
                                                  uStack_15928 = uStack_16800;
                                                  puStack_15930 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15930,0);
                                                  uVar1 = param_1[0x159];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8020,auStack_167f8,0x108);
                                                  lVar4 = local_7f20;
                                                  if (0xfffffffffffffeff < local_7f20 - 0xe7U) {
                                                    *(undefined8 *)(local_8020 + local_7f20) =
                                                         s_ambient_dark_altar_01_cub_180522c0e._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8018 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_dark_altar_01_cub_180522c0e._10_6_,
                                                  s_ambient_dark_altar_01_cub_180522c0e._8_2_);
                                                  *(ulonglong *)(auStack_8018 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_dark_altar_01_cub_180522c0e._16_2_,
                                                  s_ambient_dark_altar_01_cub_180522c0e._10_6_);
                                                  *(undefined8 *)(acStack_800e + lVar4) =
                                                       s_ambient_dark_altar_01_cub_180522c0e._18_8_;
                                                  local_7f20 = local_7f20 + 0x19;
                                                  memcpy(auStack_16900,local_8020,0x108);
                                                  uStack_15938 = uStack_16800;
                                                  puStack_15940 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15940,0);
                                                  uVar1 = param_1[0x15a];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8128,auStack_167f8,0x108);
                                                  lVar4 = local_8028;
                                                  if (0xfffffffffffffeff < local_8028 - 0xe7U) {
                                                    *(undefined8 *)(local_8128 + local_8028) =
                                                         s_ambient_dark_altar_02_cub_180522741._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8120 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_dark_altar_02_cub_180522741._10_6_,
                                                  s_ambient_dark_altar_02_cub_180522741._8_2_);
                                                  *(ulonglong *)(auStack_8120 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_dark_altar_02_cub_180522741._16_2_,
                                                  s_ambient_dark_altar_02_cub_180522741._10_6_);
                                                  *(undefined8 *)(acStack_8116 + lVar4) =
                                                       s_ambient_dark_altar_02_cub_180522741._18_8_;
                                                  local_8028 = local_8028 + 0x19;
                                                  memcpy(auStack_16900,local_8128,0x108);
                                                  uStack_15948 = uStack_16800;
                                                  puStack_15950 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15950,0);
                                                  uVar1 = param_1[0x15b];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8230,auStack_167f8,0x108);
                                                  lVar4 = local_8130;
                                                  if (0xfffffffffffffeff < local_8130 - 0xe7U) {
                                                    *(undefined8 *)(local_8230 + local_8130) =
                                                         s_ambient_open_folio_01_cub_180522c49._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8228 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_open_folio_01_cub_180522c49._10_6_,
                                                  s_ambient_open_folio_01_cub_180522c49._8_2_);
                                                  *(ulonglong *)(auStack_8228 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_open_folio_01_cub_180522c49._16_2_,
                                                  s_ambient_open_folio_01_cub_180522c49._10_6_);
                                                  *(undefined8 *)(acStack_821e + lVar4) =
                                                       s_ambient_open_folio_01_cub_180522c49._18_8_;
                                                  local_8130 = local_8130 + 0x19;
                                                  memcpy(auStack_16900,local_8230,0x108);
                                                  uStack_15958 = uStack_16800;
                                                  puStack_15960 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15960,0);
                                                  uVar1 = param_1[0x15c];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8338,auStack_167f8,0x108);
                                                  lVar4 = local_8238;
                                                  if (0xfffffffffffffeff < local_8238 - 0xe7U) {
                                                    *(undefined8 *)(local_8338 + local_8238) =
                                                         s_ambient_open_folio_02_cub_18052277c._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8330 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_open_folio_02_cub_18052277c._10_6_,
                                                  s_ambient_open_folio_02_cub_18052277c._8_2_);
                                                  *(ulonglong *)(auStack_8330 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_open_folio_02_cub_18052277c._16_2_,
                                                  s_ambient_open_folio_02_cub_18052277c._10_6_);
                                                  *(undefined8 *)(acStack_8326 + lVar4) =
                                                       s_ambient_open_folio_02_cub_18052277c._18_8_;
                                                  local_8238 = local_8238 + 0x19;
                                                  memcpy(auStack_16900,local_8338,0x108);
                                                  uStack_15968 = uStack_16800;
                                                  puStack_15970 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15970,0);
                                                  uVar1 = param_1[0x15d];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8440,auStack_167f8,0x108);
                                                  lVar4 = local_8340;
                                                  if (0xfffffffffffffeff < local_8340 - 0xe7U) {
                                                    *(undefined8 *)(local_8440 + local_8340) =
                                                         s_ambient_open_folio_03_cub_1805223e3._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8438 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_open_folio_03_cub_1805223e3._10_6_,
                                                  s_ambient_open_folio_03_cub_1805223e3._8_2_);
                                                  *(ulonglong *)(auStack_8438 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_open_folio_03_cub_1805223e3._16_2_,
                                                  s_ambient_open_folio_03_cub_1805223e3._10_6_);
                                                  *(undefined8 *)(acStack_842e + lVar4) =
                                                       s_ambient_open_folio_03_cub_1805223e3._18_8_;
                                                  local_8340 = local_8340 + 0x19;
                                                  memcpy(auStack_16900,local_8440,0x108);
                                                  uStack_15978 = uStack_16800;
                                                  puStack_15980 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15980,0);
                                                  uVar1 = param_1[0x15e];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8548,auStack_167f8,0x108);
                                                  lVar4 = local_8448;
                                                  if (0xfffffffffffffeff < local_8448 - 0xe7U) {
                                                    *(undefined8 *)(local_8548 + local_8448) =
                                                         s_ambient_gravestone_01_cub_180522d7b._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8540 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_gravestone_01_cub_180522d7b._10_6_,
                                                  s_ambient_gravestone_01_cub_180522d7b._8_2_);
                                                  *(ulonglong *)(auStack_8540 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_gravestone_01_cub_180522d7b._16_2_,
                                                  s_ambient_gravestone_01_cub_180522d7b._10_6_);
                                                  *(undefined8 *)(acStack_8536 + lVar4) =
                                                       s_ambient_gravestone_01_cub_180522d7b._18_8_;
                                                  local_8448 = local_8448 + 0x19;
                                                  memcpy(auStack_16900,local_8548,0x108);
                                                  uStack_15988 = uStack_16800;
                                                  puStack_15990 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15990,0);
                                                  uVar1 = param_1[0x197];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8650,auStack_167f8,0x108);
                                                  lVar4 = local_8550;
                                                  if (0xfffffffffffffeff < local_8550 - 0xf0U) {
                                                    *(undefined8 *)(local_8650 + local_8550) =
                                                         s_grave_stone1_cub_180522a82._0_8_;
                                                    *(undefined8 *)(acStack_8648 + lVar4) =
                                                         s_grave_stone1_cub_180522a82._8_8_;
                                                    auStack_8640[lVar4] = 0;
                                                    local_8550 = local_8550 + 0x10;
                                                    memcpy(auStack_16900,local_8650,0x108);
                                                    uStack_15998 = uStack_16800;
                                                    puStack_159a0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_159a0,0);
                                                    uVar1 = param_1[0x198];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_8758,auStack_167f8,0x108);
                                                    lVar4 = local_8658;
                                                    if (0xfffffffffffffeff < local_8658 - 0xf0U) {
                                                      *(undefined8 *)(local_8758 + local_8658) =
                                                           s_grave_stone2_cub_180522537._0_8_;
                                                      *(undefined8 *)(acStack_8750 + lVar4) =
                                                           s_grave_stone2_cub_180522537._8_8_;
                                                      auStack_8748[lVar4] = 0;
                                                      local_8658 = local_8658 + 0x10;
                                                      memcpy(auStack_16900,local_8758,0x108);
                                                      uStack_159a8 = uStack_16800;
                                                      puStack_159b0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_159b0,0
                                                                   );
                                                      uVar1 = param_1[0x199];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_8860,auStack_167f8,0x108);
                                                      lVar4 = local_8760;
                                                      if (0xfffffffffffffeff < local_8760 - 0xf0U) {
                                                        *(undefined8 *)(local_8860 + local_8760) =
                                                             s_grave_stone3_cub_1805222e0._0_8_;
                                                        *(undefined8 *)(acStack_8858 + lVar4) =
                                                             s_grave_stone3_cub_1805222e0._8_8_;
                                                        auStack_8850[lVar4] = 0;
                                                        local_8760 = local_8760 + 0x10;
                                                        memcpy(auStack_16900,local_8860,0x108);
                                                        uStack_159b8 = uStack_16800;
                                                        puStack_159c0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_159c0
                                                                      ,0);
                                                        uVar1 = param_1[0x15f];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_8968,auStack_167f8,0x108);
                                                        lVar4 = local_8868;
                                                        if (0xfffffffffffffeff < local_8868 - 0xe7U)
                                                        {
                                                          *(undefined8 *)(local_8968 + local_8868) =
                                                               s_ambient_gravestone_02_cub_1805228ae
                                                               ._0_8_;
                                                          *(ulonglong *)(auStack_8960 + lVar4) =
                                                               CONCAT62(
                                                  s_ambient_gravestone_02_cub_1805228ae._10_6_,
                                                  s_ambient_gravestone_02_cub_1805228ae._8_2_);
                                                  *(ulonglong *)(auStack_8960 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_gravestone_02_cub_1805228ae._16_2_,
                                                  s_ambient_gravestone_02_cub_1805228ae._10_6_);
                                                  *(undefined8 *)(acStack_8956 + lVar4) =
                                                       s_ambient_gravestone_02_cub_1805228ae._18_8_;
                                                  local_8868 = local_8868 + 0x19;
                                                  memcpy(auStack_16900,local_8968,0x108);
                                                  uStack_159c8 = uStack_16800;
                                                  puStack_159d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_159d0,0);
                                                  uVar1 = param_1[0x160];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8a70,auStack_167f8,0x108);
                                                  lVar4 = local_8970;
                                                  if (0xfffffffffffffeff < local_8970 - 0xe7U) {
                                                    *(undefined8 *)(local_8a70 + local_8970) =
                                                         s_ambient_gravestone_03_cub_1805223fd._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_8a68 + lVar4) =
                                                         CONCAT62(
                                                  s_ambient_gravestone_03_cub_1805223fd._10_6_,
                                                  s_ambient_gravestone_03_cub_1805223fd._8_2_);
                                                  *(ulonglong *)(auStack_8a68 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_ambient_gravestone_03_cub_1805223fd._16_2_,
                                                  s_ambient_gravestone_03_cub_1805223fd._10_6_);
                                                  *(undefined8 *)(acStack_8a5e + lVar4) =
                                                       s_ambient_gravestone_03_cub_1805223fd._18_8_;
                                                  local_8970 = local_8970 + 0x19;
                                                  memcpy(auStack_16900,local_8a70,0x108);
                                                  uStack_159d8 = uStack_16800;
                                                  puStack_159e0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_159e0,0);
                                                  uVar1 = param_1[0x161];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8b78,auStack_167f8,0x108);
                                                  lVar4 = local_8a78;
                                                  if (0xfffffffffffffeff < local_8a78 - 0xe8U) {
                                                    *(undefined8 *)(local_8b78 + local_8a78) =
                                                         s_ambient_cult_tome_01_cub_180522e1c._0_8_;
                                                    *(ulonglong *)(auStack_8b70 + lVar4) =
                                                         CONCAT71(
                                                  s_ambient_cult_tome_01_cub_180522e1c._9_7_,
                                                  s_ambient_cult_tome_01_cub_180522e1c[8]);
                                                  *(ulonglong *)(auStack_8b70 + lVar4 + 1) =
                                                       CONCAT17(s_ambient_cult_tome_01_cub_180522e1c
                                                                [0x10],
                                                  s_ambient_cult_tome_01_cub_180522e1c._9_7_);
                                                  *(undefined8 *)(acStack_8b67 + lVar4) =
                                                       s_ambient_cult_tome_01_cub_180522e1c._17_8_;
                                                  local_8a78 = local_8a78 + 0x18;
                                                  memcpy(auStack_16900,local_8b78,0x108);
                                                  uStack_159e8 = uStack_16800;
                                                  puStack_159f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_159f0,0);
                                                  uVar1 = param_1[0x162];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8c80,auStack_167f8,0x108);
                                                  lVar4 = local_8b80;
                                                  if (0xfffffffffffffeff < local_8b80 - 0xe8U) {
                                                    *(undefined8 *)(local_8c80 + local_8b80) =
                                                         s_ambient_cult_tome_02_cub_18052294f._0_8_;
                                                    *(ulonglong *)(auStack_8c78 + lVar4) =
                                                         CONCAT71(
                                                  s_ambient_cult_tome_02_cub_18052294f._9_7_,
                                                  s_ambient_cult_tome_02_cub_18052294f[8]);
                                                  *(ulonglong *)(auStack_8c78 + lVar4 + 1) =
                                                       CONCAT17(s_ambient_cult_tome_02_cub_18052294f
                                                                [0x10],
                                                  s_ambient_cult_tome_02_cub_18052294f._9_7_);
                                                  *(undefined8 *)(acStack_8c6f + lVar4) =
                                                       s_ambient_cult_tome_02_cub_18052294f._17_8_;
                                                  local_8b80 = local_8b80 + 0x18;
                                                  memcpy(auStack_16900,local_8c80,0x108);
                                                  uStack_159f8 = uStack_16800;
                                                  puStack_15a00 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15a00,0);
                                                  uVar1 = param_1[0x163];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8d88,auStack_167f8,0x108);
                                                  lVar4 = local_8c88;
                                                  if (0xfffffffffffffeff < local_8c88 - 0xe8U) {
                                                    *(undefined8 *)(local_8d88 + local_8c88) =
                                                         s_ambient_cult_idol_01_cub_180522c80._0_8_;
                                                    *(ulonglong *)(auStack_8d80 + lVar4) =
                                                         CONCAT71(
                                                  s_ambient_cult_idol_01_cub_180522c80._9_7_,
                                                  s_ambient_cult_idol_01_cub_180522c80[8]);
                                                  *(ulonglong *)(auStack_8d80 + lVar4 + 1) =
                                                       CONCAT17(s_ambient_cult_idol_01_cub_180522c80
                                                                [0x10],
                                                  s_ambient_cult_idol_01_cub_180522c80._9_7_);
                                                  *(undefined8 *)(acStack_8d77 + lVar4) =
                                                       s_ambient_cult_idol_01_cub_180522c80._17_8_;
                                                  local_8c88 = local_8c88 + 0x18;
                                                  memcpy(auStack_16900,local_8d88,0x108);
                                                  uStack_15a08 = uStack_16800;
                                                  puStack_15a10 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15a10,0);
                                                  uVar1 = param_1[0x164];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8e90,auStack_167f8,0x108);
                                                  lVar4 = local_8d90;
                                                  if (0xfffffffffffffeff < local_8d90 - 0xe8U) {
                                                    *(undefined8 *)(local_8e90 + local_8d90) =
                                                         s_ambient_cult_idol_02_cub_1805227b3._0_8_;
                                                    *(ulonglong *)(auStack_8e88 + lVar4) =
                                                         CONCAT71(
                                                  s_ambient_cult_idol_02_cub_1805227b3._9_7_,
                                                  s_ambient_cult_idol_02_cub_1805227b3[8]);
                                                  *(ulonglong *)(auStack_8e88 + lVar4 + 1) =
                                                       CONCAT17(s_ambient_cult_idol_02_cub_1805227b3
                                                                [0x10],
                                                  s_ambient_cult_idol_02_cub_1805227b3._9_7_);
                                                  *(undefined8 *)(acStack_8e7f + lVar4) =
                                                       s_ambient_cult_idol_02_cub_1805227b3._17_8_;
                                                  local_8d90 = local_8d90 + 0x18;
                                                  memcpy(auStack_16900,local_8e90,0x108);
                                                  uStack_15a18 = uStack_16800;
                                                  puStack_15a20 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15a20,0);
                                                  uVar1 = param_1[0x165];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_8f98,auStack_167f8,0x108);
                                                  lVar4 = local_8e98;
                                                  if (0xfffffffffffffeff < local_8e98 - 0xe0U) {
                                                    *(undefined8 *)(local_8f98 + local_8e98) =
                                                                                                                  
                                                  s_ambient_necromancer_folio_01_cub_180522c28._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_8f90 + lVar4) =
                                                       s_ambient_necromancer_folio_01_cub_180522c28.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_8f88 + lVar4) =
                                                       s_ambient_necromancer_folio_01_cub_180522c28.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_8f80 + lVar4) =
                                                       s_ambient_necromancer_folio_01_cub_180522c28.
                                                       _24_8_;
                                                  auStack_8f78[lVar4] = 0;
                                                  local_8e98 = local_8e98 + 0x20;
                                                  memcpy(auStack_16900,local_8f98,0x108);
                                                  uStack_15a28 = uStack_16800;
                                                  puStack_15a30 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15a30,0);
                                                  uVar1 = param_1[0x166];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_90a0,auStack_167f8,0x108);
                                                  lVar4 = local_8fa0;
                                                  if (0xfffffffffffffeff < local_8fa0 - 0xe0U) {
                                                    *(undefined8 *)(local_90a0 + local_8fa0) =
                                                                                                                  
                                                  s_ambient_necromancer_folio_02_cub_18052275b._0_8_
                                                  ;
                                                  *(undefined8 *)(acStack_9098 + lVar4) =
                                                       s_ambient_necromancer_folio_02_cub_18052275b.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_9090 + lVar4) =
                                                       s_ambient_necromancer_folio_02_cub_18052275b.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_9088 + lVar4) =
                                                       s_ambient_necromancer_folio_02_cub_18052275b.
                                                       _24_8_;
                                                  auStack_9080[lVar4] = 0;
                                                  local_8fa0 = local_8fa0 + 0x20;
                                                  memcpy(auStack_16900,local_90a0,0x108);
                                                  uStack_15a38 = uStack_16800;
                                                  puStack_15a40 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15a40,0);
                                                  uVar1 = param_1[0x167];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_fb8,auStack_167f8,0x108);
                                                  lVar4 = local_eb8;
                                                  if (0xfffffffffffffeff < local_eb8 - 0xe1U) {
                                                    *(undefined8 *)(local_fb8 + local_eb8) =
                                                         s_ambient_weathered_plaque_01_cub_180522d5b
                                                         ._0_8_;
                                                    *(undefined8 *)(acStack_fb0 + lVar4) =
                                                         s_ambient_weathered_plaque_01_cub_180522d5b
                                                         ._8_8_;
                                                    *(undefined8 *)(acStack_fa8 + lVar4) =
                                                         s_ambient_weathered_plaque_01_cub_180522d5b
                                                         ._16_8_;
                                                    *(undefined8 *)(acStack_fa0 + lVar4) =
                                                         s_ambient_weathered_plaque_01_cub_180522d5b
                                                         ._24_8_;
                                                    local_eb8 = local_eb8 + 0x1f;
                                                    memcpy(auStack_16900,local_fb8,0x108);
                                                    uStack_15a48 = uStack_16800;
                                                    puStack_15a50 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15a50,0);
                                                    uVar1 = param_1[0x168];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_10c0,auStack_167f8,0x108);
                                                    lVar4 = local_fc0;
                                                    if (0xfffffffffffffeff < local_fc0 - 0xe1U) {
                                                      *(undefined8 *)(local_10c0 + local_fc0) =
                                                                                                                      
                                                  s_ambient_weathered_plaque_02_cub_18052288e._0_8_;
                                                  *(undefined8 *)(acStack_10b8 + lVar4) =
                                                       s_ambient_weathered_plaque_02_cub_18052288e.
                                                       _8_8_;
                                                  *(undefined8 *)(acStack_10b0 + lVar4) =
                                                       s_ambient_weathered_plaque_02_cub_18052288e.
                                                       _16_8_;
                                                  *(undefined8 *)(acStack_10a8 + lVar4) =
                                                       s_ambient_weathered_plaque_02_cub_18052288e.
                                                       _24_8_;
                                                  local_fc0 = local_fc0 + 0x1f;
                                                  memcpy(auStack_16900,local_10c0,0x108);
                                                  uStack_15a58 = uStack_16800;
                                                  puStack_15a60 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15a60,0);
                                                  uVar1 = param_1[0x106];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_91a8,auStack_167f8,0x108);
                                                  lVar4 = local_90a8;
                                                  if (0xfffffffffffffeff < local_90a8 - 0xf8U) {
                                                    *(undefined8 *)
                                                     ((longlong)&local_91a8 + local_90a8) =
                                                         0x6275632e65746167;
                                                    auStack_91a0[lVar4] = 0;
                                                    local_90a8 = local_90a8 + 8;
                                                    memcpy(auStack_16900,&local_91a8,0x108);
                                                    uStack_15a68 = uStack_16800;
                                                    puStack_15a70 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15a70,0);
                                                    uVar1 = param_1[0x15];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_92b0,auStack_167f8,0x108);
                                                    lVar4 = local_91b0;
                                                    if (0xfffffffffffffeff < local_91b0 - 0xf6U) {
                                                      *(undefined8 *)(local_92b0 + local_91b0) =
                                                           0x632e776f646e6977;
                                                      *(undefined4 *)(local_92b0 + lVar4 + 7) =
                                                           0x627563;
                                                      local_91b0 = local_91b0 + 10;
                                                      memcpy(auStack_16900,local_92b0,0x108);
                                                      uStack_15a78 = uStack_16800;
                                                      puStack_15a80 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15a80,0
                                                                   );
                                                      uVar1 = param_1[0x16];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_93b8,auStack_167f8,0x108);
                                                      lVar4 = local_92b8;
                                                      if (0xfffffffffffffeff < local_92b8 - 0xefU) {
                                                        *(undefined8 *)(local_93b8 + local_92b8) =
                                                             s_castle_window_cub_18051eb32._0_8_;
                                                        *(undefined8 *)(acStack_93b0 + lVar4) =
                                                             s_castle_window_cub_18051eb32._8_8_;
                                                        *(undefined2 *)
                                                         ((longlong)auStack_93a8 + lVar4) = 0x62;
                                                        local_92b8 = local_92b8 + 0x11;
                                                        memcpy(auStack_16900,local_93b8,0x108);
                                                        uStack_15a88 = uStack_16800;
                                                        puStack_15a90 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15a90
                                                                      ,0);
                                                        uVar1 = param_1[0x17];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_94c0,auStack_167f8,0x108);
                                                        lVar4 = local_93c0;
                                                        if (0xfffffffffffffeff < local_93c0 - 0xf0U)
                                                        {
                                                          *(undefined8 *)(local_94c0 + local_93c0) =
                                                               s_flower_box01_cub_180522b4b._0_8_;
                                                          *(undefined8 *)(acStack_94b8 + lVar4) =
                                                               s_flower_box01_cub_180522b4b._8_8_;
                                                          auStack_94b0[lVar4] = 0;
                                                          local_93c0 = local_93c0 + 0x10;
                                                          memcpy(auStack_16900,local_94c0,0x108);
                                                          uStack_15a98 = uStack_16800;
                                                          puStack_15aa0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15aa0,0);
                                                          uVar1 = param_1[0x18];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_95c8,auStack_167f8,0x108);
                                                          lVar4 = local_94c8;
                                                          if (0xfffffffffffffeff <
                                                              local_94c8 - 0xf0U) {
                                                            *(undefined8 *)(local_95c8 + local_94c8)
                                                                 = s_flower_box02_cub_18052265d.
                                                                   _0_8_;
                                                            *(undefined8 *)(acStack_95c0 + lVar4) =
                                                                 s_flower_box02_cub_18052265d._8_8_;
                                                            auStack_95b8[lVar4] = 0;
                                                            local_94c8 = local_94c8 + 0x10;
                                                            memcpy(auStack_16900,local_95c8,0x108);
                                                            uStack_15aa8 = uStack_16800;
                                                            puStack_15ab0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15ab0,0);
                                                            uVar1 = param_1[0x19];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_96d0,auStack_167f8,0x108);
                                                            lVar4 = local_95d0;
                                                            if (0xfffffffffffffeff <
                                                                local_95d0 - 0xf0U) {
                                                              *(undefined8 *)
                                                               (local_96d0 + local_95d0) =
                                                                   s_flower_box03_cub_180522397.
                                                                   _0_8_;
                                                              *(undefined8 *)(acStack_96c8 + lVar4)
                                                                   = s_flower_box03_cub_180522397.
                                                                     _8_8_;
                                                              auStack_96c0[lVar4] = 0;
                                                              local_95d0 = local_95d0 + 0x10;
                                                              memcpy(auStack_16900,local_96d0,0x108)
                                                              ;
                                                              uStack_15ab8 = uStack_16800;
                                                              puStack_15ac0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15ac0,0);
                                                              uVar1 = param_1[0x1a];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_97d8,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_96d8;
                                                              if (0xfffffffffffffeff <
                                                                  local_96d8 - 0xeeU) {
                                                                *(undefined8 *)
                                                                 (local_97d8 + local_96d8) =
                                                                     s_wall_roses_red_cub_180521750.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_97d0 + lVar4) =
                                                                     s_wall_roses_red_cub_180521750.
                                                                     _8_8_;
                                                                *(undefined4 *)
                                                                 ((longlong)auStack_97c9 + lVar4) =
                                                                     0x627563;
                                                                local_96d8 = local_96d8 + 0x12;
                                                                memcpy(auStack_16900,local_97d8,
                                                                       0x108);
                                                                uStack_15ac8 = uStack_16800;
                                                                puStack_15ad0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15ad0,0);
                                                  uVar1 = param_1[0x1b];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_98e0,auStack_167f8,0x108);
                                                  lVar4 = local_97e0;
                                                  if (0xfffffffffffffeff < local_97e0 - 0xecU) {
                                                    *(undefined8 *)(local_98e0 + local_97e0) =
                                                         s_wall_roses_white_cub_180520b44._0_8_;
                                                    *(undefined8 *)(acStack_98d8 + lVar4) =
                                                         s_wall_roses_white_cub_180520b44._8_8_;
                                                    *(undefined8 *)((longlong)auStack_98d3 + lVar4)
                                                         = 0x6275632e657469;
                                                    local_97e0 = local_97e0 + 0x14;
                                                    memcpy(auStack_16900,local_98e0,0x108);
                                                    uStack_15ad8 = uStack_16800;
                                                    puStack_15ae0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15ae0,0);
                                                    uVar1 = param_1[0x1c];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_99e8,auStack_167f8,0x108);
                                                    lVar4 = local_98e8;
                                                    if (0xfffffffffffffeff < local_98e8 - 0xf3U) {
                                                      *(undefined8 *)(local_99e8 + local_98e8) =
                                                           0x7976692d6c6c6177;
                                                      *(undefined8 *)(local_99e8 + lVar4 + 6) =
                                                           0x6275632e317976;
                                                      local_98e8 = local_98e8 + 0xd;
                                                      memcpy(auStack_16900,local_99e8,0x108);
                                                      uStack_15ae8 = uStack_16800;
                                                      puStack_15af0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15af0,0
                                                                   );
                                                      uVar1 = param_1[0x1d];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_9af0,auStack_167f8,0x108);
                                                      lVar4 = local_99f0;
                                                      if (0xfffffffffffffeff < local_99f0 - 0xf3U) {
                                                        *(undefined8 *)(local_9af0 + local_99f0) =
                                                             0x7976692d6c6c6177;
                                                        *(undefined8 *)(local_9af0 + lVar4 + 6) =
                                                             0x6275632e327976;
                                                        local_99f0 = local_99f0 + 0xd;
                                                        memcpy(auStack_16900,local_9af0,0x108);
                                                        uStack_15af8 = uStack_16800;
                                                        puStack_15b00 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15b00
                                                                      ,0);
                                                        uVar1 = param_1[0x1e];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_9bf8,auStack_167f8,0x108);
                                                        lVar4 = local_9af8;
                                                        if (0xfffffffffffffeff < local_9af8 - 0xf3U)
                                                        {
                                                          *(undefined8 *)(local_9bf8 + local_9af8) =
                                                               0x7976692d6c6c6177;
                                                          *(undefined8 *)(local_9bf8 + lVar4 + 6) =
                                                               0x6275632e337976;
                                                          local_9af8 = local_9af8 + 0xd;
                                                          memcpy(auStack_16900,local_9bf8,0x108);
                                                          uStack_15b08 = uStack_16800;
                                                          puStack_15b10 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15b10,0);
                                                          uVar1 = param_1[0x1f];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_9d00,auStack_167f8,0x108);
                                                          lVar4 = local_9c00;
                                                          if (0xfffffffffffffeff <
                                                              local_9c00 - 0xf3U) {
                                                            *(undefined8 *)(local_9d00 + local_9c00)
                                                                 = 0x7976692d6c6c6177;
                                                            *(undefined8 *)(local_9d00 + lVar4 + 6)
                                                                 = 0x6275632e347976;
                                                            local_9c00 = local_9c00 + 0xd;
                                                            memcpy(auStack_16900,local_9d00,0x108);
                                                            uStack_15b18 = uStack_16800;
                                                            puStack_15b20 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15b20,0);
                                                            uVar1 = param_1[0x20];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(&local_9e08,auStack_167f8,0x108);
                                                            lVar4 = local_9d08;
                                                            if (0xfffffffffffffeff <
                                                                local_9d08 - 0xf7U) {
                                                              *(undefined8 *)
                                                               ((longlong)&local_9e08 + local_9d08)
                                                                   = 0x75632e68636e6562;
                                                              *(undefined2 *)
                                                               ((longlong)auStack_9e00 + lVar4) =
                                                                   0x62;
                                                              local_9d08 = local_9d08 + 9;
                                                              memcpy(auStack_16900,&local_9e08,0x108
                                                                    );
                                                              uStack_15b28 = uStack_16800;
                                                              puStack_15b30 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15b30,0);
                                                              uVar1 = param_1[0x21];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_11c8,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_10c8;
                                                              if (0xfffffffffffffeff <
                                                                  local_10c8 - 0xf1U) {
                                                                *(undefined8 *)
                                                                 (local_11c8 + local_10c8) =
                                                                     s_bench_black_cub_1805207de.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_11c0 + lVar4) =
                                                                     s_bench_black_cub_1805207de.
                                                                     _8_8_;
                                                                local_10c8 = local_10c8 + 0xf;
                                                                memcpy(auStack_16900,local_11c8,
                                                                       0x108);
                                                                uStack_15b38 = uStack_16800;
                                                                puStack_15b40 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15b40,0);
                                                  uVar1 = param_1[0x22];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_9f10,auStack_167f8,0x108);
                                                  lVar4 = local_9e10;
                                                  if (0xfffffffffffffeff < local_9e10 - 0xf6U) {
                                                    *(undefined8 *)(local_9f10 + local_9e10) =
                                                         0x632e316c6f6f7473;
                                                    *(undefined4 *)(local_9f10 + lVar4 + 7) =
                                                         0x627563;
                                                    local_9e10 = local_9e10 + 10;
                                                    memcpy(auStack_16900,local_9f10,0x108);
                                                    uStack_15b48 = uStack_16800;
                                                    puStack_15b50 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15b50,0);
                                                    uVar1 = param_1[0x1b3];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(&local_a018,auStack_167f8,0x108);
                                                    lVar4 = local_9f18;
                                                    if (0xfffffffffffffeff < local_9f18 - 0xf7U) {
                                                      *(undefined8 *)
                                                       ((longlong)&local_a018 + local_9f18) =
                                                           0x75632e656c626174;
                                                      *(undefined2 *)
                                                       ((longlong)auStack_a010 + lVar4) = 0x62;
                                                      local_9f18 = local_9f18 + 9;
                                                      memcpy(auStack_16900,&local_a018,0x108);
                                                      uStack_15b58 = uStack_16800;
                                                      puStack_15b60 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15b60,0
                                                                   );
                                                      uVar1 = param_1[0x1b8];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_12d0,auStack_167f8,0x108);
                                                      if (0xfffffffffffffeff < local_11d0 - 0xf9U) {
                                                        *(undefined8 *)
                                                         ((longlong)local_12d0 + local_11d0) =
                                                             0x6275632e646562;
                                                        local_11d0 = local_11d0 + 7;
                                                        memcpy(auStack_16900,local_12d0,0x108);
                                                        uStack_15b68 = uStack_16800;
                                                        puStack_15b70 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15b70
                                                                      ,0);
                                                        uVar1 = param_1[0x1c4];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_a120,auStack_167f8,0x108);
                                                        lVar4 = local_a020;
                                                        if (0xfffffffffffffeff < local_a020 - 0xf4U)
                                                        {
                                                          *(undefined8 *)(local_a120 + local_a020) =
                                                               0x656c626174646562;
                                                          *(undefined8 *)(local_a120 + lVar4 + 5) =
                                                               0x6275632e656c62;
                                                          local_a020 = local_a020 + 0xc;
                                                          memcpy(auStack_16900,local_a120,0x108);
                                                          uStack_15b78 = uStack_16800;
                                                          puStack_15b80 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15b80,0);
                                                          uVar1 = param_1[0x1b9];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_a228,auStack_167f8,0x108);
                                                          lVar4 = local_a128;
                                                          if (0xfffffffffffffeff <
                                                              local_a128 - 0xf5U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_a228 + local_a128) =
                                                                 0x2e7265746e756f63;
                                                            *(undefined4 *)
                                                             ((longlong)auStack_a220 + lVar4) =
                                                                 0x627563;
                                                            local_a128 = local_a128 + 0xb;
                                                            memcpy(auStack_16900,&local_a228,0x108);
                                                            uStack_15b88 = uStack_16800;
                                                            puStack_15b90 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15b90,0);
                                                            uVar1 = param_1[0x1ba];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_a330,auStack_167f8,0x108);
                                                            lVar4 = local_a230;
                                                            if (0xfffffffffffffeff <
                                                                local_a230 - 0xf6U) {
                                                              *(undefined8 *)
                                                               (local_a330 + local_a230) =
                                                                   0x632e31666c656873;
                                                              *(undefined4 *)
                                                               (local_a330 + lVar4 + 7) = 0x627563;
                                                              local_a230 = local_a230 + 10;
                                                              memcpy(auStack_16900,local_a330,0x108)
                                                              ;
                                                              uStack_15b98 = uStack_16800;
                                                              puStack_15ba0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15ba0,0);
                                                              uVar1 = param_1[0x1bb];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_a438,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_a338;
                                                              if (0xfffffffffffffeff <
                                                                  local_a338 - 0xf6U) {
                                                                *(undefined8 *)
                                                                 (local_a438 + local_a338) =
                                                                     0x632e32666c656873;
                                                                *(undefined4 *)
                                                                 (local_a438 + lVar4 + 7) = 0x627563
                                                                ;
                                                                local_a338 = local_a338 + 10;
                                                                memcpy(auStack_16900,local_a438,
                                                                       0x108);
                                                                uStack_15ba8 = uStack_16800;
                                                                puStack_15bb0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15bb0,0);
                                                  uVar1 = param_1[0x1bc];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_a540,auStack_167f8,0x108);
                                                  lVar4 = local_a440;
                                                  if (0xfffffffffffffeff < local_a440 - 0xf6U) {
                                                    *(undefined8 *)(local_a540 + local_a440) =
                                                         0x632e33666c656873;
                                                    *(undefined4 *)(local_a540 + lVar4 + 7) =
                                                         0x627563;
                                                    local_a440 = local_a440 + 10;
                                                    memcpy(auStack_16900,local_a540,0x108);
                                                    uStack_15bb8 = uStack_16800;
                                                    puStack_15bc0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15bc0,0);
                                                    uVar1 = param_1[0x1bd];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_a648,auStack_167f8,0x108);
                                                    lVar4 = local_a548;
                                                    if (0xfffffffffffffeff < local_a548 - 0xf0U) {
                                                      *(undefined8 *)(local_a648 + local_a548) =
                                                           s_flower_vase1_cub_180522a71._0_8_;
                                                      *(undefined8 *)(acStack_a640 + lVar4) =
                                                           s_flower_vase1_cub_180522a71._8_8_;
                                                      auStack_a638[lVar4] = 0;
                                                      local_a548 = local_a548 + 0x10;
                                                      memcpy(auStack_16900,local_a648,0x108);
                                                      uStack_15bc8 = uStack_16800;
                                                      puStack_15bd0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15bd0,0
                                                                   );
                                                      uVar1 = param_1[0x1be];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_a750,auStack_167f8,0x108);
                                                      lVar4 = local_a650;
                                                      if (0xfffffffffffffeff < local_a650 - 0xf0U) {
                                                        *(undefined8 *)(local_a750 + local_a650) =
                                                             s_flower_vase2_cub_180522526._0_8_;
                                                        *(undefined8 *)(acStack_a748 + lVar4) =
                                                             s_flower_vase2_cub_180522526._8_8_;
                                                        auStack_a740[lVar4] = 0;
                                                        local_a650 = local_a650 + 0x10;
                                                        memcpy(auStack_16900,local_a750,0x108);
                                                        uStack_15bd8 = uStack_16800;
                                                        puStack_15be0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15be0
                                                                      ,0);
                                                        uVar1 = param_1[0x1bf];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_a858,auStack_167f8,0x108);
                                                        lVar4 = local_a758;
                                                        if (0xfffffffffffffeff < local_a758 - 0xf0U)
                                                        {
                                                          *(undefined8 *)(local_a858 + local_a758) =
                                                               s_flower_vase3_cub_1805222cf._0_8_;
                                                          *(undefined8 *)(acStack_a850 + lVar4) =
                                                               s_flower_vase3_cub_1805222cf._8_8_;
                                                          auStack_a848[lVar4] = 0;
                                                          local_a758 = local_a758 + 0x10;
                                                          memcpy(auStack_16900,local_a858,0x108);
                                                          uStack_15be8 = uStack_16800;
                                                          puStack_15bf0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15bf0,0);
                                                          uVar1 = param_1[0x1c0];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_a960,auStack_167f8,0x108);
                                                          lVar4 = local_a860;
                                                          if (0xfffffffffffffeff <
                                                              local_a860 - 0xf8U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_a960 + local_a860) =
                                                                 0x6275632e65736176;
                                                            auStack_a958[lVar4] = 0;
                                                            local_a860 = local_a860 + 8;
                                                            memcpy(auStack_16900,&local_a960,0x108);
                                                            uStack_15bf8 = uStack_16800;
                                                            puStack_15c00 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15c00,0);
                                                            uVar1 = param_1[0x1c1];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(&local_aa68,auStack_167f8,0x108);
                                                            lVar4 = local_a968;
                                                            if (0xfffffffffffffeff <
                                                                local_a968 - 0xf7U) {
                                                              *(undefined8 *)
                                                               ((longlong)&local_aa68 + local_a968)
                                                                   = 0x75632e3265736176;
                                                              *(undefined2 *)
                                                               ((longlong)auStack_aa60 + lVar4) =
                                                                   0x62;
                                                              local_a968 = local_a968 + 9;
                                                              memcpy(auStack_16900,&local_aa68,0x108
                                                                    );
                                                              uStack_15c08 = uStack_16800;
                                                              puStack_15c10 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15c10,0);
                                                              uVar1 = param_1[0x1c2];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_ab70,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_aa70;
                                                              if (0xfffffffffffffeff <
                                                                  local_aa70 - 0xf7U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_ab70 + local_aa70
                                                                 ) = 0x75632e3365736176;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_ab68 + lVar4) =
                                                                     0x62;
                                                                local_aa70 = local_aa70 + 9;
                                                                memcpy(auStack_16900,&local_ab70,
                                                                       0x108);
                                                                uStack_15c18 = uStack_16800;
                                                                puStack_15c20 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15c20,0);
                                                  uVar1 = param_1[0x1c3];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_ac78,auStack_167f8,0x108);
                                                  lVar4 = local_ab78;
                                                  if (0xfffffffffffffeff < local_ab78 - 0xf7U) {
                                                    *(undefined8 *)
                                                     ((longlong)&local_ac78 + local_ab78) =
                                                         0x75632e3465736176;
                                                    *(undefined2 *)((longlong)auStack_ac70 + lVar4)
                                                         = 0x62;
                                                    local_ab78 = local_ab78 + 9;
                                                    memcpy(auStack_16900,&local_ac78,0x108);
                                                    uStack_15c28 = uStack_16800;
                                                    puStack_15c30 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15c30,0);
                                                    uVar1 = param_1[0x1b4];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_ad80,auStack_167f8,0x108);
                                                    lVar4 = local_ac80;
                                                    if (0xfffffffffffffeff < local_ac80 - 0xefU) {
                                                      *(undefined8 *)(local_ad80 + local_ac80) =
                                                           s_castle_shelf1_cub_180522a36._0_8_;
                                                      *(undefined8 *)(acStack_ad78 + lVar4) =
                                                           s_castle_shelf1_cub_180522a36._8_8_;
                                                      *(undefined2 *)
                                                       ((longlong)auStack_ad70 + lVar4) = 0x62;
                                                      local_ac80 = local_ac80 + 0x11;
                                                      memcpy(auStack_16900,local_ad80,0x108);
                                                      uStack_15c38 = uStack_16800;
                                                      puStack_15c40 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15c40,0
                                                                   );
                                                      uVar1 = param_1[0x1b5];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_ae88,auStack_167f8,0x108);
                                                      lVar4 = local_ad88;
                                                      if (0xfffffffffffffeff < local_ad88 - 0xefU) {
                                                        *(undefined8 *)(local_ae88 + local_ad88) =
                                                             s_castle_shelf2_cub_1805224eb._0_8_;
                                                        *(undefined8 *)(acStack_ae80 + lVar4) =
                                                             s_castle_shelf2_cub_1805224eb._8_8_;
                                                        *(undefined2 *)
                                                         ((longlong)auStack_ae78 + lVar4) = 0x62;
                                                        local_ad88 = local_ad88 + 0x11;
                                                        memcpy(auStack_16900,local_ae88,0x108);
                                                        uStack_15c48 = uStack_16800;
                                                        puStack_15c50 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15c50
                                                                      ,0);
                                                        uVar1 = param_1[0x1b6];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_af90,auStack_167f8,0x108);
                                                        lVar4 = local_ae90;
                                                        if (0xfffffffffffffeff < local_ae90 - 0xefU)
                                                        {
                                                          *(undefined8 *)(local_af90 + local_ae90) =
                                                               s_castle_shelf3_cub_1805222bd._0_8_;
                                                          *(undefined8 *)(acStack_af88 + lVar4) =
                                                               s_castle_shelf3_cub_1805222bd._8_8_;
                                                          *(undefined2 *)
                                                           ((longlong)auStack_af80 + lVar4) = 0x62;
                                                          local_ae90 = local_ae90 + 0x11;
                                                          memcpy(auStack_16900,local_af90,0x108);
                                                          uStack_15c58 = uStack_16800;
                                                          puStack_15c60 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15c60,0);
                                                          uVar1 = param_1[0x23];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_b098,auStack_167f8,0x108);
                                                          lVar4 = local_af98;
                                                          if (0xfffffffffffffeff <
                                                              local_af98 - 0xf6U) {
                                                            *(undefined8 *)(local_b098 + local_af98)
                                                                 = 0x632e326c6f6f7473;
                                                            *(undefined4 *)(local_b098 + lVar4 + 7)
                                                                 = 0x627563;
                                                            local_af98 = local_af98 + 10;
                                                            memcpy(auStack_16900,local_b098,0x108);
                                                            uStack_15c68 = uStack_16800;
                                                            puStack_15c70 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15c70,0);
                                                            uVar1 = param_1[0x24];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_b1a0,auStack_167f8,0x108);
                                                            lVar4 = local_b0a0;
                                                            if (0xfffffffffffffeff <
                                                                local_b0a0 - 0xf6U) {
                                                              *(undefined8 *)
                                                               (local_b1a0 + local_b0a0) =
                                                                   0x632e336c6f6f7473;
                                                              *(undefined4 *)
                                                               (local_b1a0 + lVar4 + 7) = 0x627563;
                                                              local_b0a0 = local_b0a0 + 10;
                                                              memcpy(auStack_16900,local_b1a0,0x108)
                                                              ;
                                                              uStack_15c78 = uStack_16800;
                                                              puStack_15c80 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15c80,0);
                                                              uVar1 = param_1[0x25];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_b2a8,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_b1a8;
                                                              if (0xfffffffffffffeff <
                                                                  local_b1a8 - 0xf7U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_b2a8 + local_b1a8
                                                                 ) = 0x75632e6574617263;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_b2a0 + lVar4) =
                                                                     0x62;
                                                                local_b1a8 = local_b1a8 + 9;
                                                                memcpy(auStack_16900,&local_b2a8,
                                                                       0x108);
                                                                uStack_15c88 = uStack_16800;
                                                                puStack_15c90 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15c90,0);
                                                  uVar1 = param_1[0x26];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_b3b0,auStack_167f8,0x108);
                                                  lVar4 = local_b2b0;
                                                  if (0xfffffffffffffeff < local_b2b0 - 0xf6U) {
                                                    *(undefined8 *)(local_b3b0 + local_b2b0) =
                                                         0x632e6c6572726162;
                                                    *(undefined4 *)(local_b3b0 + lVar4 + 7) =
                                                         0x627563;
                                                    local_b2b0 = local_b2b0 + 10;
                                                    memcpy(auStack_16900,local_b3b0,0x108);
                                                    uStack_15c98 = uStack_16800;
                                                    puStack_15ca0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15ca0,0);
                                                    uVar1 = param_1[0x27];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(&local_b4b8,auStack_167f8,0x108);
                                                    lVar4 = local_b3b8;
                                                    if (0xfffffffffffffeff < local_b3b8 - 0xf8U) {
                                                      *(undefined8 *)
                                                       ((longlong)&local_b4b8 + local_b3b8) =
                                                           0x6275632e6b636173;
                                                      auStack_b4b0[lVar4] = 0;
                                                      local_b3b8 = local_b3b8 + 8;
                                                      memcpy(auStack_16900,&local_b4b8,0x108);
                                                      uStack_15ca8 = uStack_16800;
                                                      puStack_15cb0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15cb0,0
                                                                   );
                                                      uVar1 = param_1[0x28];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(&local_b5c0,auStack_167f8,0x108);
                                                      lVar4 = local_b4c0;
                                                      if (0xfffffffffffffeff < local_b4c0 - 0xf5U) {
                                                        *(undefined8 *)
                                                         ((longlong)&local_b5c0 + local_b4c0) =
                                                             0x2e6563616e727566;
                                                        *(undefined4 *)
                                                         ((longlong)auStack_b5b8 + lVar4) = 0x627563
                                                        ;
                                                        local_b4c0 = local_b4c0 + 0xb;
                                                        memcpy(auStack_16900,&local_b5c0,0x108);
                                                        uStack_15cb8 = uStack_16800;
                                                        puStack_15cc0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15cc0
                                                                      ,0);
                                                        uVar1 = param_1[0x1a6];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_b6c8,auStack_167f8,0x108);
                                                        lVar4 = local_b5c8;
                                                        if (0xfffffffffffffeff < local_b5c8 - 0xefU)
                                                        {
                                                          *(undefined8 *)(local_b6c8 + local_b5c8) =
                                                               s_sitting_eagle_cub_180520d77._0_8_;
                                                          *(undefined8 *)(acStack_b6c0 + lVar4) =
                                                               s_sitting_eagle_cub_180520d77._8_8_;
                                                          *(undefined2 *)
                                                           ((longlong)auStack_b6b8 + lVar4) = 0x62;
                                                          local_b5c8 = local_b5c8 + 0x11;
                                                          memcpy(auStack_16900,local_b6c8,0x108);
                                                          uStack_15cc8 = uStack_16800;
                                                          puStack_15cd0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15cd0,0);
                                                          uVar1 = param_1[0x1ad];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_b7d0,auStack_167f8,0x108);
                                                          lVar4 = local_b6d0;
                                                          if (0xfffffffffffffeff <
                                                              local_b6d0 - 0xf7U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_b7d0 + local_b6d0) =
                                                                 0x75632e656c676165;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_b7c8 + lVar4) = 0x62
                                                            ;
                                                            local_b6d0 = local_b6d0 + 9;
                                                            memcpy(auStack_16900,&local_b7d0,0x108);
                                                            uStack_15cd8 = uStack_16800;
                                                            puStack_15ce0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15ce0,0);
                                                            uVar1 = param_1[0x1ae];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_b8d8,auStack_167f8,0x108);
                                                            lVar4 = local_b7d8;
                                                            if (0xfffffffffffffeff <
                                                                local_b7d8 - 0xeeU) {
                                                              *(undefined8 *)
                                                               (local_b8d8 + local_b7d8) =
                                                                   s_beach_umbrella_cub_180522057.
                                                                   _0_8_;
                                                              *(undefined8 *)(acStack_b8d0 + lVar4)
                                                                   = s_beach_umbrella_cub_180522057.
                                                                     _8_8_;
                                                              *(undefined4 *)
                                                               ((longlong)auStack_b8c9 + lVar4) =
                                                                   0x627563;
                                                              local_b7d8 = local_b7d8 + 0x12;
                                                              memcpy(auStack_16900,local_b8d8,0x108)
                                                              ;
                                                              uStack_15ce8 = uStack_16800;
                                                              puStack_15cf0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15cf0,0);
                                                              uVar1 = param_1[0x1af];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_13d8,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_12d8;
                                                              if (0xfffffffffffffeff <
                                                                  local_12d8 - 0xf1U) {
                                                                *(undefined8 *)
                                                                 (local_13d8 + local_12d8) =
                                                                     s_beach_towel_cub_1805205a8.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_13d0 + lVar4) =
                                                                     s_beach_towel_cub_1805205a8.
                                                                     _8_8_;
                                                                local_12d8 = local_12d8 + 0xf;
                                                                memcpy(auStack_16900,local_13d8,
                                                                       0x108);
                                                                uStack_15cf8 = uStack_16800;
                                                                puStack_15d00 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15d00,0);
                                                  uVar1 = param_1[0x1c8];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_b9e0,auStack_167f8,0x108);
                                                  lVar4 = local_b8e0;
                                                  if (0xfffffffffffffeff < local_b8e0 - 0xf4U) {
                                                    *(undefined8 *)(local_b9e0 + local_b8e0) =
                                                         0x74616d2d646f6f77;
                                                    *(undefined8 *)(local_b9e0 + lVar4 + 5) =
                                                         0x6275632e74616d;
                                                    local_b8e0 = local_b8e0 + 0xc;
                                                    memcpy(auStack_16900,local_b9e0,0x108);
                                                    uStack_15d08 = uStack_16800;
                                                    puStack_15d10 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15d10,0);
                                                    uVar1 = param_1[0x1ed];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_bae8,auStack_167f8,0x108);
                                                    lVar4 = local_b9e8;
                                                    if (0xfffffffffffffeff < local_b9e8 - 0xf2U) {
                                                      *(undefined8 *)(local_bae8 + local_b9e8) =
                                                           0x6568732d6b6f6f62;
                                                      *(undefined8 *)(local_bae8 + lVar4 + 7) =
                                                           0x6275632e666c65;
                                                      local_b9e8 = local_b9e8 + 0xe;
                                                      memcpy(auStack_16900,local_bae8,0x108);
                                                      uStack_15d18 = uStack_16800;
                                                      puStack_15d20 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15d20,0
                                                                   );
                                                      uVar1 = param_1[0x1ee];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_bbf0,auStack_167f8,0x108);
                                                      lVar4 = local_baf0;
                                                      if (0xfffffffffffffeff < local_baf0 - 0xf0U) {
                                                        *(undefined8 *)(local_bbf0 + local_baf0) =
                                                             s_zomos_statue_cub_180520abe._0_8_;
                                                        *(undefined8 *)(acStack_bbe8 + lVar4) =
                                                             s_zomos_statue_cub_180520abe._8_8_;
                                                        auStack_bbe0[lVar4] = 0;
                                                        local_baf0 = local_baf0 + 0x10;
                                                        memcpy(auStack_16900,local_bbf0,0x108);
                                                        uStack_15d28 = uStack_16800;
                                                        puStack_15d30 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15d30
                                                                      ,0);
                                                        uVar1 = param_1[0x1b0];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_bcf8,auStack_167f8,0x108);
                                                        lVar4 = local_bbf8;
                                                        if (0xfffffffffffffeff < local_bbf8 - 0xf2U)
                                                        {
                                                          *(undefined8 *)(local_bcf8 + local_bbf8) =
                                                               0x6f6f742d6e6f6369;
                                                          *(undefined8 *)(local_bcf8 + lVar4 + 7) =
                                                               0x6275632e736c6f;
                                                          local_bbf8 = local_bbf8 + 0xe;
                                                          memcpy(auStack_16900,local_bcf8,0x108);
                                                          uStack_15d38 = uStack_16800;
                                                          puStack_15d40 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15d40,0);
                                                          uVar1 = param_1[0x1b1];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_be00,auStack_167f8,0x108);
                                                          lVar4 = local_bd00;
                                                          if (0xfffffffffffffeff <
                                                              local_bd00 - 0xeeU) {
                                                            *(undefined8 *)(local_be00 + local_bd00)
                                                                 = s_icon_character_cub_18051fce3.
                                                                   _0_8_;
                                                            *(undefined8 *)(acStack_bdf8 + lVar4) =
                                                                 s_icon_character_cub_18051fce3.
                                                                 _8_8_;
                                                            *(undefined4 *)
                                                             ((longlong)auStack_bdf1 + lVar4) =
                                                                 0x627563;
                                                            local_bd00 = local_bd00 + 0x12;
                                                            memcpy(auStack_16900,local_be00,0x108);
                                                            uStack_15d48 = uStack_16800;
                                                            puStack_15d50 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15d50,0);
                                                            uVar1 = param_1[0x1b2];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_bf08,auStack_167f8,0x108);
                                                            lVar4 = local_be08;
                                                            if (0xfffffffffffffeff <
                                                                local_be08 - 0xf0U) {
                                                              *(undefined8 *)
                                                               (local_bf08 + local_be08) =
                                                                   s_icon_talents_cub_18051fa22.
                                                                   _0_8_;
                                                              *(undefined8 *)(acStack_bf00 + lVar4)
                                                                   = s_icon_talents_cub_18051fa22.
                                                                     _8_8_;
                                                              auStack_bef8[lVar4] = 0;
                                                              local_be08 = local_be08 + 0x10;
                                                              memcpy(auStack_16900,local_bf08,0x108)
                                                              ;
                                                              uStack_15d58 = uStack_16800;
                                                              puStack_15d60 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15d60,0);
                                                              uVar1 = param_1[0x29];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_c010,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_bf10;
                                                              if (0xfffffffffffffeff <
                                                                  local_bf10 - 0xf7U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_c010 + local_bf10
                                                                 ) = 0x75632e6c69766e61;
                                                                *(undefined2 *)
                                                                 ((longlong)auStack_c008 + lVar4) =
                                                                     0x62;
                                                                local_bf10 = local_bf10 + 9;
                                                                memcpy(auStack_16900,&local_c010,
                                                                       0x108);
                                                                uStack_15d68 = uStack_16800;
                                                                puStack_15d70 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15d70,0);
                                                  uVar1 = param_1[0x2a];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_14e0,auStack_167f8,0x108);
                                                  if (0xfffffffffffffeff < local_13e0 - 0xf9U) {
                                                    *(undefined8 *)
                                                     ((longlong)local_14e0 + local_13e0) =
                                                         0x6275632e776173;
                                                    local_13e0 = local_13e0 + 7;
                                                    memcpy(auStack_16900,local_14e0,0x108);
                                                    uStack_15d78 = uStack_16800;
                                                    puStack_15d80 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15d80,0);
                                                    uVar1 = param_1[0x2b];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_c118,auStack_167f8,0x108);
                                                    lVar4 = local_c018;
                                                    if (0xfffffffffffffeff < local_c018 - 0xf3U) {
                                                      *(undefined8 *)(local_c118 + local_c018) =
                                                           0x636e65626b726f77;
                                                      *(undefined8 *)(local_c118 + lVar4 + 6) =
                                                           0x6275632e68636e;
                                                      local_c018 = local_c018 + 0xd;
                                                      memcpy(auStack_16900,local_c118,0x108);
                                                      uStack_15d88 = uStack_16800;
                                                      puStack_15d90 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15d90,0
                                                                   );
                                                      uVar1 = param_1[0x1c5];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_c220,auStack_167f8,0x108);
                                                      lVar4 = local_c120;
                                                      if (0xfffffffffffffeff < local_c120 - 0xe9U) {
                                                        *(undefined8 *)(local_c220 + local_c120) =
                                                             s_customization_bench_cub_180520901.
                                                             _0_8_;
                                                        *(undefined8 *)(acStack_c218 + lVar4) =
                                                             s_customization_bench_cub_180520901.
                                                             _8_8_;
                                                        *(undefined8 *)
                                                         ((longlong)auStack_c210 + lVar4) =
                                                             0x6275632e68636e;
                                                        local_c120 = local_c120 + 0x17;
                                                        memcpy(auStack_16900,local_c220,0x108);
                                                        uStack_15d98 = uStack_16800;
                                                        puStack_15da0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15da0
                                                                      ,0);
                                                        uVar1 = param_1[0x2c];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_c328,auStack_167f8,0x108);
                                                        lVar4 = local_c228;
                                                        if (0xfffffffffffffeff < local_c228 - 0xeeU)
                                                        {
                                                          *(undefined8 *)(local_c328 + local_c228) =
                                                               s_spinning_wheel_cub_1805205fd._0_8_;
                                                          *(undefined8 *)(acStack_c320 + lVar4) =
                                                               s_spinning_wheel_cub_1805205fd._8_8_;
                                                          *(undefined4 *)
                                                           ((longlong)auStack_c319 + lVar4) =
                                                               0x627563;
                                                          local_c228 = local_c228 + 0x12;
                                                          memcpy(auStack_16900,local_c328,0x108);
                                                          uStack_15da8 = uStack_16800;
                                                          puStack_15db0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15db0,0);
                                                          uVar1 = param_1[0x2d];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_c430,auStack_167f8,0x108);
                                                          lVar4 = local_c330;
                                                          if (0xfffffffffffffeff <
                                                              local_c330 - 0xf8U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_c430 + local_c330) =
                                                                 0x6275632e6d6f6f6c;
                                                            auStack_c428[lVar4] = 0;
                                                            local_c330 = local_c330 + 8;
                                                            memcpy(auStack_16900,&local_c430,0x108);
                                                            uStack_15db8 = uStack_16800;
                                                            puStack_15dc0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15dc0,0);
                                                            uVar1 = param_1[0x2e];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_c538,auStack_167f8,0x108);
                                                            lVar4 = local_c438;
                                                            if (0xfffffffffffffeff <
                                                                local_c438 - 0xeeU) {
                                                              *(undefined8 *)
                                                               (local_c538 + local_c438) =
                                                                   s_windmill_wheel_cub_1805205ea.
                                                                   _0_8_;
                                                              *(undefined8 *)(acStack_c530 + lVar4)
                                                                   = s_windmill_wheel_cub_1805205ea.
                                                                     _8_8_;
                                                              *(undefined4 *)
                                                               ((longlong)auStack_c529 + lVar4) =
                                                                   0x627563;
                                                              local_c438 = local_c438 + 0x12;
                                                              memcpy(auStack_16900,local_c538,0x108)
                                                              ;
                                                              uStack_15dc8 = uStack_16800;
                                                              puStack_15dd0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15dd0,0);
                                                              uVar1 = param_1[0x31];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_c640,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_c540;
                                                              if (0xfffffffffffffeff <
                                                                  local_c540 - 0xf0U) {
                                                                *(undefined8 *)
                                                                 (local_c640 + local_c540) =
                                                                     s_street_light_cub_18051f76a.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_c638 + lVar4) =
                                                                     s_street_light_cub_18051f76a.
                                                                     _8_8_;
                                                                auStack_c630[lVar4] = 0;
                                                                local_c540 = local_c540 + 0x10;
                                                                memcpy(auStack_16900,local_c640,
                                                                       0x108);
                                                                uStack_15dd8 = uStack_16800;
                                                                puStack_15de0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15de0,0);
                                                  uVar1 = param_1[0x32];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_c748,auStack_167f8,0x108);
                                                  lVar4 = local_c648;
                                                  if (0xfffffffffffffeff < local_c648 - 0xf4U) {
                                                    *(undefined8 *)(local_c748 + local_c648) =
                                                         0x65726966706d6163;
                                                    *(undefined8 *)(local_c748 + lVar4 + 5) =
                                                         0x6275632e657269;
                                                    local_c648 = local_c648 + 0xc;
                                                    memcpy(auStack_16900,local_c748,0x108);
                                                    uStack_15de8 = uStack_16800;
                                                    puStack_15df0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15df0,0);
                                                    uVar1 = param_1[0x33];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(&local_c850,auStack_167f8,0x108);
                                                    lVar4 = local_c750;
                                                    if (0xfffffffffffffeff < local_c750 - 0xf7U) {
                                                      *(undefined8 *)
                                                       ((longlong)&local_c850 + local_c750) =
                                                           0x75632e3168746f6d;
                                                      *(undefined2 *)
                                                       ((longlong)auStack_c848 + lVar4) = 0x62;
                                                      local_c750 = local_c750 + 9;
                                                      memcpy(auStack_16900,&local_c850,0x108);
                                                      uStack_15df8 = uStack_16800;
                                                      puStack_15e00 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15e00,0
                                                                   );
                                                      uVar1 = param_1[0x34];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(&local_c958,auStack_167f8,0x108);
                                                      lVar4 = local_c858;
                                                      if (0xfffffffffffffeff < local_c858 - 0xf7U) {
                                                        *(undefined8 *)
                                                         ((longlong)&local_c958 + local_c858) =
                                                             0x75632e3268746f6d;
                                                        *(undefined2 *)
                                                         ((longlong)auStack_c950 + lVar4) = 0x62;
                                                        local_c858 = local_c858 + 9;
                                                        memcpy(auStack_16900,&local_c958,0x108);
                                                        uStack_15e08 = uStack_16800;
                                                        puStack_15e10 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15e10
                                                                      ,0);
                                                        uVar1 = param_1[0x35];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_ca60,auStack_167f8,0x108);
                                                        lVar4 = local_c960;
                                                        if (0xfffffffffffffeff < local_c960 - 0xedU)
                                                        {
                                                          *(undefined8 *)(local_ca60 + local_c960) =
                                                               s_butterfly_blue1_cub_180522a48._0_8_
                                                          ;
                                                          *(undefined8 *)(acStack_ca58 + lVar4) =
                                                               s_butterfly_blue1_cub_180522a48._8_8_
                                                          ;
                                                          *(undefined4 *)
                                                           ((longlong)auStack_ca50 + lVar4) =
                                                               0x627563;
                                                          local_c960 = local_c960 + 0x13;
                                                          memcpy(auStack_16900,local_ca60,0x108);
                                                          uStack_15e18 = uStack_16800;
                                                          puStack_15e20 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15e20,0);
                                                          uVar1 = param_1[0x36];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_cb68,auStack_167f8,0x108);
                                                          lVar4 = local_ca68;
                                                          if (0xfffffffffffffeff <
                                                              local_ca68 - 0xedU) {
                                                            *(undefined8 *)(local_cb68 + local_ca68)
                                                                 = s_butterfly_blue2_cub_1805224fd.
                                                                   _0_8_;
                                                            *(undefined8 *)(acStack_cb60 + lVar4) =
                                                                 s_butterfly_blue2_cub_1805224fd.
                                                                 _8_8_;
                                                            *(undefined4 *)
                                                             ((longlong)auStack_cb58 + lVar4) =
                                                                 0x627563;
                                                            local_ca68 = local_ca68 + 0x13;
                                                            memcpy(auStack_16900,local_cb68,0x108);
                                                            uStack_15e28 = uStack_16800;
                                                            puStack_15e30 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15e30,0);
                                                            uVar1 = param_1[0x39];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_cc70,auStack_167f8,0x108);
                                                            lVar4 = local_cb70;
                                                            if (0xfffffffffffffeff <
                                                                local_cb70 - 0xeeU) {
                                                              *(undefined8 *)
                                                               (local_cc70 + local_cb70) =
                                                                   s_butterfly_red1_cub_180522aa5.
                                                                   _0_8_;
                                                              *(undefined8 *)(acStack_cc68 + lVar4)
                                                                   = s_butterfly_red1_cub_180522aa5.
                                                                     _8_8_;
                                                              *(undefined4 *)
                                                               ((longlong)auStack_cc61 + lVar4) =
                                                                   0x627563;
                                                              local_cb70 = local_cb70 + 0x12;
                                                              memcpy(auStack_16900,local_cc70,0x108)
                                                              ;
                                                              uStack_15e38 = uStack_16800;
                                                              puStack_15e40 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15e40,0);
                                                              uVar1 = param_1[0x3a];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_cd78,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_cc78;
                                                              if (0xfffffffffffffeff <
                                                                  local_cc78 - 0xeeU) {
                                                                *(undefined8 *)
                                                                 (local_cd78 + local_cc78) =
                                                                     s_butterfly_red2_cub_180522576.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_cd70 + lVar4) =
                                                                     s_butterfly_red2_cub_180522576.
                                                                     _8_8_;
                                                                *(undefined4 *)
                                                                 ((longlong)auStack_cd69 + lVar4) =
                                                                     0x627563;
                                                                local_cc78 = local_cc78 + 0x12;
                                                                memcpy(auStack_16900,local_cd78,
                                                                       0x108);
                                                                uStack_15e48 = uStack_16800;
                                                                puStack_15e50 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15e50,0);
                                                  uVar1 = param_1[0x37];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_ce80,auStack_167f8,0x108);
                                                  lVar4 = local_cd80;
                                                  if (0xfffffffffffffeff < local_cd80 - 0xebU) {
                                                    *(undefined8 *)(local_ce80 + local_cd80) =
                                                         s_butterfly_yellow1_cub_1805229b8._0_8_;
                                                    *(undefined8 *)(acStack_ce78 + lVar4) =
                                                         s_butterfly_yellow1_cub_1805229b8._8_8_;
                                                    *(undefined8 *)((longlong)auStack_ce72 + lVar4)
                                                         = 0x6275632e31776f;
                                                    local_cd80 = local_cd80 + 0x15;
                                                    memcpy(auStack_16900,local_ce80,0x108);
                                                    uStack_15e58 = uStack_16800;
                                                    puStack_15e60 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15e60,0);
                                                    uVar1 = param_1[0x38];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_cf88,auStack_167f8,0x108);
                                                    lVar4 = local_ce88;
                                                    if (0xfffffffffffffeff < local_ce88 - 0xebU) {
                                                      *(undefined8 *)(local_cf88 + local_ce88) =
                                                           s_butterfly_yellow2_cub_180522463._0_8_;
                                                      *(undefined8 *)(acStack_cf80 + lVar4) =
                                                           s_butterfly_yellow2_cub_180522463._8_8_;
                                                      *(undefined8 *)
                                                       ((longlong)auStack_cf7a + lVar4) =
                                                           0x6275632e32776f;
                                                      local_ce88 = local_ce88 + 0x15;
                                                      memcpy(auStack_16900,local_cf88,0x108);
                                                      uStack_15e68 = uStack_16800;
                                                      puStack_15e70 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15e70,0
                                                                   );
                                                      uVar1 = param_1[0x3b];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_d090,auStack_167f8,0x108);
                                                      lVar4 = local_cf90;
                                                      if (0xfffffffffffffeff < local_cf90 - 0xecU) {
                                                        *(undefined8 *)(local_d090 + local_cf90) =
                                                             s_butterfly_white1_cub_180522a5c._0_8_;
                                                        *(undefined8 *)(acStack_d088 + lVar4) =
                                                             s_butterfly_white1_cub_180522a5c._8_8_;
                                                        *(undefined8 *)
                                                         ((longlong)auStack_d083 + lVar4) =
                                                             0x6275632e316574;
                                                        local_cf90 = local_cf90 + 0x14;
                                                        memcpy(auStack_16900,local_d090,0x108);
                                                        uStack_15e78 = uStack_16800;
                                                        puStack_15e80 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15e80
                                                                      ,0);
                                                        uVar1 = param_1[0x3c];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_d198,auStack_167f8,0x108);
                                                        lVar4 = local_d098;
                                                        if (0xfffffffffffffeff < local_d098 - 0xecU)
                                                        {
                                                          *(undefined8 *)(local_d198 + local_d098) =
                                                               s_butterfly_white2_cub_180522511.
                                                               _0_8_;
                                                          *(undefined8 *)(acStack_d190 + lVar4) =
                                                               s_butterfly_white2_cub_180522511.
                                                               _8_8_;
                                                          *(undefined8 *)
                                                           ((longlong)auStack_d18b + lVar4) =
                                                               0x6275632e326574;
                                                          local_d098 = local_d098 + 0x14;
                                                          memcpy(auStack_16900,local_d198,0x108);
                                                          uStack_15e88 = uStack_16800;
                                                          puStack_15e90 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15e90,0);
                                                          uVar1 = param_1[0x3d];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_d2a0,auStack_167f8,0x108);
                                                          lVar4 = local_d1a0;
                                                          if (0xfffffffffffffeff <
                                                              local_d1a0 - 0xf5U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_d2a0 + local_d1a0) =
                                                                 0x2e313065636e6566;
                                                            *(undefined4 *)
                                                             ((longlong)auStack_d298 + lVar4) =
                                                                 0x627563;
                                                            local_d1a0 = local_d1a0 + 0xb;
                                                            memcpy(auStack_16900,&local_d2a0,0x108);
                                                            uStack_15e98 = uStack_16800;
                                                            puStack_15ea0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15ea0,0);
                                                            uVar1 = param_1[0x3e];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(&local_d3a8,auStack_167f8,0x108);
                                                            lVar4 = local_d2a8;
                                                            if (0xfffffffffffffeff <
                                                                local_d2a8 - 0xf5U) {
                                                              *(undefined8 *)
                                                               ((longlong)&local_d3a8 + local_d2a8)
                                                                   = 0x2e323065636e6566;
                                                              *(undefined4 *)
                                                               ((longlong)auStack_d3a0 + lVar4) =
                                                                   0x627563;
                                                              local_d2a8 = local_d2a8 + 0xb;
                                                              memcpy(auStack_16900,&local_d3a8,0x108
                                                                    );
                                                              uStack_15ea8 = uStack_16800;
                                                              puStack_15eb0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15eb0,0);
                                                              uVar1 = param_1[0x3f];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(&local_d4b0,auStack_167f8,0x108
                                                                    );
                                                              lVar4 = local_d3b0;
                                                              if (0xfffffffffffffeff <
                                                                  local_d3b0 - 0xf5U) {
                                                                *(undefined8 *)
                                                                 ((longlong)&local_d4b0 + local_d3b0
                                                                 ) = 0x2e333065636e6566;
                                                                *(undefined4 *)
                                                                 ((longlong)auStack_d4a8 + lVar4) =
                                                                     0x627563;
                                                                local_d3b0 = local_d3b0 + 0xb;
                                                                memcpy(auStack_16900,&local_d4b0,
                                                                       0x108);
                                                                uStack_15eb8 = uStack_16800;
                                                                puStack_15ec0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15ec0,0);
                                                  uVar1 = param_1[0x40];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_d5b8,auStack_167f8,0x108);
                                                  lVar4 = local_d4b8;
                                                  if (0xfffffffffffffeff < local_d4b8 - 0xf5U) {
                                                    *(undefined8 *)
                                                     ((longlong)&local_d5b8 + local_d4b8) =
                                                         0x2e343065636e6566;
                                                    *(undefined4 *)((longlong)auStack_d5b0 + lVar4)
                                                         = 0x627563;
                                                    local_d4b8 = local_d4b8 + 0xb;
                                                    memcpy(auStack_16900,&local_d5b8,0x108);
                                                    uStack_15ec8 = uStack_16800;
                                                    puStack_15ed0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15ed0,0);
                                                    uVar1 = param_1[0x41];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_15e8,auStack_167f8,0x108);
                                                    lVar4 = local_14e8;
                                                    if (0xfffffffffffffeff < local_14e8 - 0xf1U) {
                                                      *(undefined8 *)(local_15e8 + local_14e8) =
                                                           s_fence_iron1_cub_1805229ea._0_8_;
                                                      *(undefined8 *)(acStack_15e0 + lVar4) =
                                                           s_fence_iron1_cub_1805229ea._8_8_;
                                                      local_14e8 = local_14e8 + 0xf;
                                                      memcpy(auStack_16900,local_15e8,0x108);
                                                      uStack_15ed8 = uStack_16800;
                                                      puStack_15ee0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15ee0,0
                                                                   );
                                                      uVar1 = param_1[0x42];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_16f0,auStack_167f8,0x108);
                                                      lVar4 = local_15f0;
                                                      if (0xfffffffffffffeff < local_15f0 - 0xf1U) {
                                                        *(undefined8 *)(local_16f0 + local_15f0) =
                                                             s_fence_iron2_cub_1805224a5._0_8_;
                                                        *(undefined8 *)(acStack_16e8 + lVar4) =
                                                             s_fence_iron2_cub_1805224a5._8_8_;
                                                        local_15f0 = local_15f0 + 0xf;
                                                        memcpy(auStack_16900,local_16f0,0x108);
                                                        uStack_15ee8 = uStack_16800;
                                                        puStack_15ef0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15ef0
                                                                      ,0);
                                                        uVar1 = param_1[0x43];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_17f8,auStack_167f8,0x108);
                                                        lVar4 = local_16f8;
                                                        if (0xfffffffffffffeff < local_16f8 - 0xf1U)
                                                        {
                                                          *(undefined8 *)(local_17f8 + local_16f8) =
                                                               s_fence_iron3_cub_18052229f._0_8_;
                                                          *(undefined8 *)(acStack_17f0 + lVar4) =
                                                               s_fence_iron3_cub_18052229f._8_8_;
                                                          local_16f8 = local_16f8 + 0xf;
                                                          memcpy(auStack_16900,local_17f8,0x108);
                                                          uStack_15ef8 = uStack_16800;
                                                          puStack_15f00 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15f00,0);
                                                          uVar1 = param_1[0x44];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_d6c0,auStack_167f8,0x108);
                                                          lVar4 = local_d5c0;
                                                          if (0xfffffffffffffeff <
                                                              local_d5c0 - 0xf7U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_d6c0 + local_d5c0) =
                                                                 0x75632e776f727261;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_d6b8 + lVar4) = 0x62
                                                            ;
                                                            local_d5c0 = local_d5c0 + 9;
                                                            memcpy(auStack_16900,&local_d6c0,0x108);
                                                            uStack_15f08 = uStack_16800;
                                                            puStack_15f10 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15f10,0);
                                                            uVar1 = param_1[0x1a0];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_d7c8,auStack_167f8,0x108);
                                                            lVar4 = local_d6c8;
                                                            if (0xfffffffffffffeff <
                                                                local_d6c8 - 0xf6U) {
                                                              *(undefined8 *)
                                                               (local_d7c8 + local_d6c8) =
                                                                   0x632e74656c6c7562;
                                                              *(undefined4 *)
                                                               (local_d7c8 + lVar4 + 7) = 0x627563;
                                                              local_d6c8 = local_d6c8 + 10;
                                                              memcpy(auStack_16900,local_d7c8,0x108)
                                                              ;
                                                              uStack_15f18 = uStack_16800;
                                                              puStack_15f20 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15f20,0);
                                                              uVar1 = param_1[0x45];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_d8d0,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_d7d0;
                                                              if (0xfffffffffffffeff <
                                                                  local_d7d0 - 0xf4U) {
                                                                *(undefined8 *)
                                                                 (local_d8d0 + local_d7d0) =
                                                                     0x6e656b6972756873;
                                                                *(undefined8 *)
                                                                 (local_d8d0 + lVar4 + 5) =
                                                                     0x6275632e6e656b;
                                                                local_d7d0 = local_d7d0 + 0xc;
                                                                memcpy(auStack_16900,local_d8d0,
                                                                       0x108);
                                                                uStack_15f28 = uStack_16800;
                                                                puStack_15f30 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15f30,0);
                                                  uVar1 = param_1[0x46];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_1900,auStack_167f8,0x108);
                                                  lVar4 = local_1800;
                                                  if (0xfffffffffffffeff < local_1800 - 0xf1U) {
                                                    *(ulonglong *)
                                                     ((longlong)&local_1900 + local_1800) =
                                                         CONCAT35(
                                                  s_icon_skill_poison_vial_cub_180520621._16_3_,
                                                  s_icon_skill_poison_vial_cub_180520621._11_5_);
                                                  *(undefined8 *)(acStack_18f8 + lVar4) =
                                                       s_icon_skill_poison_vial_cub_180520621._19_8_
                                                  ;
                                                  local_1800 = local_1800 + 0xf;
                                                  memcpy(auStack_16900,&local_1900,0x108);
                                                  uStack_15f38 = uStack_16800;
                                                  puStack_15f40 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_15f40,0);
                                                  uVar1 = param_1[0x47];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_d9d8,auStack_167f8,0x108);
                                                  lVar4 = local_d8d8;
                                                  if (0xfffffffffffffeff < local_d8d8 - 0xf7U) {
                                                    *(undefined8 *)
                                                     ((longlong)&local_d9d8 + local_d8d8) =
                                                         0x75632e676e697473;
                                                    *(undefined2 *)((longlong)auStack_d9d0 + lVar4)
                                                         = 0x62;
                                                    local_d8d8 = local_d8d8 + 9;
                                                    memcpy(auStack_16900,&local_d9d8,0x108);
                                                    uStack_15f48 = uStack_16800;
                                                    puStack_15f50 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15f50,0);
                                                    uVar1 = param_1[0x48];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_dae0,auStack_167f8,0x108);
                                                    lVar4 = local_d9e0;
                                                    if (0xfffffffffffffeff < local_d9e0 - 0xf2U) {
                                                      *(undefined8 *)(local_dae0 + local_d9e0) =
                                                           0x69616873736f7263;
                                                      *(undefined8 *)(local_dae0 + lVar4 + 7) =
                                                           0x6275632e737269;
                                                      local_d9e0 = local_d9e0 + 0xe;
                                                      memcpy(auStack_16900,local_dae0,0x108);
                                                      uStack_15f58 = uStack_16800;
                                                      puStack_15f60 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15f60,0
                                                                   );
                                                      uVar1 = param_1[0x49];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(&local_dbe8,auStack_167f8,0x108);
                                                      lVar4 = local_dae8;
                                                      if (0xfffffffffffffeff < local_dae8 - 0xf5U) {
                                                        *(undefined8 *)
                                                         ((longlong)&local_dbe8 + local_dae8) =
                                                             0x2e737361706d6f63;
                                                        *(undefined4 *)
                                                         ((longlong)auStack_dbe0 + lVar4) = 0x627563
                                                        ;
                                                        local_dae8 = local_dae8 + 0xb;
                                                        memcpy(auStack_16900,&local_dbe8,0x108);
                                                        uStack_15f68 = uStack_16800;
                                                        puStack_15f70 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15f70
                                                                      ,0);
                                                        uVar1 = param_1[0x10c];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_dcf0,auStack_167f8,0x108);
                                                        lVar4 = local_dbf0;
                                                        if (0xfffffffffffffeff < local_dbf0 - 0xf3U)
                                                        {
                                                          *(undefined8 *)(local_dcf0 + local_dbf0) =
                                                               0x7375642d6e6f6369;
                                                          *(undefined8 *)(local_dcf0 + lVar4 + 6) =
                                                               0x6275632e6b7375;
                                                          local_dbf0 = local_dbf0 + 0xd;
                                                          memcpy(auStack_16900,local_dcf0,0x108);
                                                          uStack_15f78 = uStack_16800;
                                                          puStack_15f80 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15f80,0);
                                                          uVar1 = param_1[0x10d];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_ddf8,auStack_167f8,0x108);
                                                          lVar4 = local_dcf8;
                                                          if (0xfffffffffffffeff <
                                                              local_dcf8 - 0xf3U) {
                                                            *(undefined8 *)(local_ddf8 + local_dcf8)
                                                                 = 0x7761642d6e6f6369;
                                                            *(undefined8 *)(local_ddf8 + lVar4 + 6)
                                                                 = 0x6275632e6e7761;
                                                            local_dcf8 = local_dcf8 + 0xd;
                                                            memcpy(auStack_16900,local_ddf8,0x108);
                                                            uStack_15f88 = uStack_16800;
                                                            puStack_15f90 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_15f90,0);
                                                            uVar1 = param_1[0x10e];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_df00,auStack_167f8,0x108);
                                                            lVar4 = local_de00;
                                                            if (0xfffffffffffffeff <
                                                                local_de00 - 0xf4U) {
                                                              *(undefined8 *)
                                                               (local_df00 + local_de00) =
                                                                   0x7961642d6e6f6369;
                                                              *(undefined8 *)
                                                               (local_df00 + lVar4 + 5) =
                                                                   0x6275632e796164;
                                                              local_de00 = local_de00 + 0xc;
                                                              memcpy(auStack_16900,local_df00,0x108)
                                                              ;
                                                              uStack_15f98 = uStack_16800;
                                                              puStack_15fa0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_15fa0,0);
                                                              uVar1 = param_1[0x10f];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_e008,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_df08;
                                                              if (0xfffffffffffffeff <
                                                                  local_df08 - 0xf2U) {
                                                                *(undefined8 *)
                                                                 (local_e008 + local_df08) =
                                                                     0x67696e2d6e6f6369;
                                                                *(undefined8 *)
                                                                 (local_e008 + lVar4 + 7) =
                                                                     0x6275632e746867;
                                                                local_df08 = local_df08 + 0xe;
                                                                memcpy(auStack_16900,local_e008,
                                                                       0x108);
                                                                uStack_15fa8 = uStack_16800;
                                                                puStack_15fb0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_15fb0,0);
                                                  uVar1 = param_1[0x4a];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_e110,auStack_167f8,0x108);
                                                  lVar4 = local_e010;
                                                  if (0xfffffffffffffeff < local_e010 - 0xf6U) {
                                                    *(undefined8 *)(local_e110 + local_e010) =
                                                         0x632e726f73727563;
                                                    *(undefined4 *)(local_e110 + lVar4 + 7) =
                                                         0x627563;
                                                    local_e010 = local_e010 + 10;
                                                    memcpy(auStack_16900,local_e110,0x108);
                                                    uStack_15fb8 = uStack_16800;
                                                    puStack_15fc0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_15fc0,0);
                                                    uVar1 = param_1[0x4b];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_e218,auStack_167f8,0x108);
                                                    lVar4 = local_e118;
                                                    if (0xfffffffffffffeff < local_e118 - 0xf4U) {
                                                      *(undefined8 *)(local_e218 + local_e118) =
                                                           0x726f7463656c6573;
                                                      *(undefined8 *)(local_e218 + lVar4 + 5) =
                                                           0x6275632e726f74;
                                                      local_e118 = local_e118 + 0xc;
                                                      memcpy(auStack_16900,local_e218,0x108);
                                                      uStack_15fc8 = uStack_16800;
                                                      puStack_15fd0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_15fd0,0
                                                                   );
                                                      uVar1 = param_1[0x4c];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_e320,auStack_167f8,0x108);
                                                      lVar4 = local_e220;
                                                      if (0xfffffffffffffeff < local_e220 - 0xefU) {
                                                        *(undefined8 *)(local_e320 + local_e220) =
                                                             s_selector_wide_cub_180520ee0._0_8_;
                                                        *(undefined8 *)(acStack_e318 + lVar4) =
                                                             s_selector_wide_cub_180520ee0._8_8_;
                                                        *(undefined2 *)
                                                         ((longlong)auStack_e310 + lVar4) = 0x62;
                                                        local_e220 = local_e220 + 0x11;
                                                        memcpy(auStack_16900,local_e320,0x108);
                                                        uStack_15fd8 = uStack_16800;
                                                        puStack_15fe0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_15fe0
                                                                      ,0);
                                                        uVar1 = param_1[0x110];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_e428,auStack_167f8,0x108);
                                                        lVar4 = local_e328;
                                                        if (0xfffffffffffffeff < local_e328 - 0xf0U)
                                                        {
                                                          *(undefined8 *)(local_e428 + local_e328) =
                                                               s_top_selector_cub_18051fbf2._0_8_;
                                                          *(undefined8 *)(acStack_e420 + lVar4) =
                                                               s_top_selector_cub_18051fbf2._8_8_;
                                                          auStack_e418[lVar4] = 0;
                                                          local_e328 = local_e328 + 0x10;
                                                          memcpy(auStack_16900,local_e428,0x108);
                                                          uStack_15fe8 = uStack_16800;
                                                          puStack_15ff0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_15ff0,0);
                                                          uVar1 = param_1[0x4d];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(&local_e530,auStack_167f8,0x108);
                                                          lVar4 = local_e430;
                                                          if (0xfffffffffffffeff <
                                                              local_e430 - 0xf7U) {
                                                            *(undefined8 *)
                                                             ((longlong)&local_e530 + local_e430) =
                                                                 0x75632e7472616568;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_e528 + lVar4) = 0x62
                                                            ;
                                                            local_e430 = local_e430 + 9;
                                                            memcpy(auStack_16900,&local_e530,0x108);
                                                            uStack_15ff8 = uStack_16800;
                                                            puStack_16000 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_16000,0);
                                                            uVar1 = param_1[0x4e];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(&local_e638,auStack_167f8,0x108);
                                                            lVar4 = local_e538;
                                                            if (0xfffffffffffffeff <
                                                                local_e538 - 0xf7U) {
                                                              *(undefined8 *)
                                                               ((longlong)&local_e638 + local_e538)
                                                                   = 0x75632e7372617473;
                                                              *(undefined2 *)
                                                               ((longlong)auStack_e630 + lVar4) =
                                                                   0x62;
                                                              local_e538 = local_e538 + 9;
                                                              memcpy(auStack_16900,&local_e638,0x108
                                                                    );
                                                              uStack_16008 = uStack_16800;
                                                              puStack_16010 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_16010,0);
                                                              uVar1 = param_1[0x4f];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_e740,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_e640;
                                                              if (0xfffffffffffffeff <
                                                                  local_e640 - 0xeeU) {
                                                                *(undefined8 *)
                                                                 (local_e740 + local_e640) =
                                                                     s_bulwark_shield_cub_1805216c3.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_e738 + lVar4) =
                                                                     s_bulwark_shield_cub_1805216c3.
                                                                     _8_8_;
                                                                *(undefined4 *)
                                                                 ((longlong)auStack_e731 + lVar4) =
                                                                     0x627563;
                                                                local_e640 = local_e640 + 0x12;
                                                                memcpy(auStack_16900,local_e740,
                                                                       0x108);
                                                                uStack_16018 = uStack_16800;
                                                                puStack_16020 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_16020,0);
                                                  uVar1 = param_1[0x50];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_e848,auStack_167f8,0x108);
                                                  lVar4 = local_e748;
                                                  if (0xfffffffffffffeff < local_e748 - 0xeeU) {
                                                    *(undefined8 *)(local_e848 + local_e748) =
                                                         s_swiftness_leaf_cub_180520a5b._0_8_;
                                                    *(undefined8 *)(acStack_e840 + lVar4) =
                                                         s_swiftness_leaf_cub_180520a5b._8_8_;
                                                    *(undefined4 *)((longlong)auStack_e839 + lVar4)
                                                         = 0x627563;
                                                    local_e748 = local_e748 + 0x12;
                                                    memcpy(auStack_16900,local_e848,0x108);
                                                    uStack_16028 = uStack_16800;
                                                    puStack_16030 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16030,0);
                                                    uVar1 = param_1[0x58];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(&local_e950,auStack_167f8,0x108);
                                                    lVar4 = local_e850;
                                                    if (0xfffffffffffffeff < local_e850 - 0xf5U) {
                                                      *(undefined8 *)
                                                       ((longlong)&local_e950 + local_e850) =
                                                           0x2e6e69702d646572;
                                                      *(undefined4 *)
                                                       ((longlong)auStack_e948 + lVar4) = 0x627563;
                                                      local_e850 = local_e850 + 0xb;
                                                      memcpy(auStack_16900,&local_e950,0x108);
                                                      uStack_16038 = uStack_16800;
                                                      puStack_16040 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16040,0
                                                                   );
                                                      uVar1 = param_1[0x59];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_ea58,auStack_167f8,0x108);
                                                      lVar4 = local_e958;
                                                      if (0xfffffffffffffeff < local_e958 - 0xf4U) {
                                                        *(undefined8 *)(local_ea58 + local_e958) =
                                                             0x6e69702d65756c62;
                                                        *(undefined8 *)(local_ea58 + lVar4 + 5) =
                                                             0x6275632e6e6970;
                                                        local_e958 = local_e958 + 0xc;
                                                        memcpy(auStack_16900,local_ea58,0x108);
                                                        uStack_16048 = uStack_16800;
                                                        puStack_16050 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_16050
                                                                      ,0);
                                                        uVar1 = param_1[0x5a];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_eb60,auStack_167f8,0x108);
                                                        lVar4 = local_ea60;
                                                        if (0xfffffffffffffeff < local_ea60 - 0xf2U)
                                                        {
                                                          *(undefined8 *)(local_eb60 + local_ea60) =
                                                               0x702d776f6c6c6579;
                                                          *(undefined8 *)(local_eb60 + lVar4 + 7) =
                                                               0x6275632e6e6970;
                                                          local_ea60 = local_ea60 + 0xe;
                                                          memcpy(auStack_16900,local_eb60,0x108);
                                                          uStack_16058 = uStack_16800;
                                                          puStack_16060 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_16060,0);
                                                          uVar1 = param_1[0x5b];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_ec68,auStack_167f8,0x108);
                                                          lVar4 = local_eb68;
                                                          if (0xfffffffffffffeff <
                                                              local_eb68 - 0xf4U) {
                                                            *(undefined8 *)(local_ec68 + local_eb68)
                                                                 = 0x6e69702d72617473;
                                                            *(undefined8 *)(local_ec68 + lVar4 + 5)
                                                                 = 0x6275632e6e6970;
                                                            local_eb68 = local_eb68 + 0xc;
                                                            memcpy(auStack_16900,local_ec68,0x108);
                                                            uStack_16068 = uStack_16800;
                                                            puStack_16070 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_16070,0);
                                                            uVar1 = param_1[0x5c];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_ed70,auStack_167f8,0x108);
                                                            lVar4 = local_ec70;
                                                            if (0xfffffffffffffeff <
                                                                local_ec70 - 0xf3U) {
                                                              *(undefined8 *)
                                                               (local_ed70 + local_ec70) =
                                                                   0x69702d64726f7773;
                                                              *(undefined8 *)
                                                               (local_ed70 + lVar4 + 6) =
                                                                   0x6275632e6e6970;
                                                              local_ec70 = local_ec70 + 0xd;
                                                              memcpy(auStack_16900,local_ed70,0x108)
                                                              ;
                                                              uStack_16078 = uStack_16800;
                                                              puStack_16080 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_16080,0);
                                                              uVar1 = param_1[0x5d];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_ee78,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_ed78;
                                                              if (0xfffffffffffffeff <
                                                                  local_ed78 - 0xf3U) {
                                                                *(undefined8 *)
                                                                 (local_ee78 + local_ed78) =
                                                                     0x69702d6573756f68;
                                                                *(undefined8 *)
                                                                 (local_ee78 + lVar4 + 6) =
                                                                     0x6275632e6e6970;
                                                                local_ed78 = local_ed78 + 0xd;
                                                                memcpy(auStack_16900,local_ee78,
                                                                       0x108);
                                                                uStack_16088 = uStack_16800;
                                                                puStack_16090 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_16090,0);
                                                  uVar1 = param_1[0x51];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(&local_ef80,auStack_167f8,0x108);
                                                  lVar4 = local_ee80;
                                                  if (0xfffffffffffffeff < local_ee80 - 0xf5U) {
                                                    *(undefined8 *)
                                                     ((longlong)&local_ef80 + local_ee80) =
                                                         0x2e6e7265746e616c;
                                                    *(undefined4 *)((longlong)auStack_ef78 + lVar4)
                                                         = 0x627563;
                                                    local_ee80 = local_ee80 + 0xb;
                                                    memcpy(auStack_16900,&local_ef80,0x108);
                                                    uStack_16098 = uStack_16800;
                                                    puStack_160a0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_160a0,0);
                                                    uVar1 = param_1[0x1c6];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_1a08,auStack_167f8,0x108);
                                                    lVar4 = local_1908;
                                                    if (0xfffffffffffffeff < local_1908 - 0xf1U) {
                                                      *(undefined8 *)(local_1a08 + local_1908) =
                                                           s_pet_whistle_cub_180520cfe._0_8_;
                                                      *(undefined8 *)(acStack_1a00 + lVar4) =
                                                           s_pet_whistle_cub_180520cfe._8_8_;
                                                      local_1908 = local_1908 + 0xf;
                                                      memcpy(auStack_16900,local_1a08,0x108);
                                                      uStack_160a8 = uStack_16800;
                                                      puStack_160b0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_160b0,0
                                                                   );
                                                      uVar1 = param_1[0x52];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_f088,auStack_167f8,0x108);
                                                      lVar4 = local_ef88;
                                                      if (0xfffffffffffffeff < local_ef88 - 0xf0U) {
                                                        *(undefined8 *)(local_f088 + local_ef88) =
                                                             s_wall_lantern_cub_180520074._0_8_;
                                                        *(undefined8 *)(acStack_f080 + lVar4) =
                                                             s_wall_lantern_cub_180520074._8_8_;
                                                        auStack_f078[lVar4] = 0;
                                                        local_ef88 = local_ef88 + 0x10;
                                                        memcpy(auStack_16900,local_f088,0x108);
                                                        uStack_160b8 = uStack_16800;
                                                        puStack_160c0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_160c0
                                                                      ,0);
                                                        uVar1 = param_1[0x53];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_f190,auStack_167f8,0x108);
                                                        lVar4 = local_f090;
                                                        if (0xfffffffffffffeff < local_f090 - 0xf2U)
                                                        {
                                                          *(undefined8 *)(local_f190 + local_f090) =
                                                               0x726f742d6c6c6177;
                                                          *(undefined8 *)(local_f190 + lVar4 + 7) =
                                                               0x6275632e686372;
                                                          local_f090 = local_f090 + 0xe;
                                                          memcpy(auStack_16900,local_f190,0x108);
                                                          uStack_160c8 = uStack_16800;
                                                          puStack_160d0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_160d0,0);
                                                          uVar1 = param_1[0x54];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_f298,auStack_167f8,0x108);
                                                          lVar4 = local_f198;
                                                          if (0xfffffffffffffeff <
                                                              local_f198 - 0xf4U) {
                                                            *(undefined8 *)(local_f298 + local_f198)
                                                                 = 0x6e6769732d6e6e69;
                                                            *(undefined8 *)(local_f298 + lVar4 + 5)
                                                                 = 0x6275632e6e6769;
                                                            local_f198 = local_f198 + 0xc;
                                                            memcpy(auStack_16900,local_f298,0x108);
                                                            uStack_160d8 = uStack_16800;
                                                            puStack_160e0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_160e0,0);
                                                            uVar1 = param_1[0x55];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_f3a0,auStack_167f8,0x108);
                                                            lVar4 = local_f2a0;
                                                            if (0xfffffffffffffeff <
                                                                local_f2a0 - 0xeeU) {
                                                              *(undefined8 *)
                                                               (local_f3a0 + local_f2a0) =
                                                                   s_item_shop_sign_cub_180520192.
                                                                   _0_8_;
                                                              *(undefined8 *)(acStack_f398 + lVar4)
                                                                   = s_item_shop_sign_cub_180520192.
                                                                     _8_8_;
                                                              *(undefined4 *)
                                                               ((longlong)auStack_f391 + lVar4) =
                                                                   0x627563;
                                                              local_f2a0 = local_f2a0 + 0x12;
                                                              memcpy(auStack_16900,local_f3a0,0x108)
                                                              ;
                                                              uStack_160e8 = uStack_16800;
                                                              puStack_160f0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_160f0,0);
                                                              uVar1 = param_1[0x56];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_f4a8,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_f3a8;
                                                              if (0xfffffffffffffeff <
                                                                  local_f3a8 - 0xedU) {
                                                                *(undefined8 *)
                                                                 (local_f4a8 + local_f3a8) =
                                                                     s_armor_shop_sign_cub_180520169
                                                                     ._0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_f4a0 + lVar4) =
                                                                     s_armor_shop_sign_cub_180520169
                                                                     ._8_8_;
                                                                *(undefined4 *)
                                                                 ((longlong)auStack_f498 + lVar4) =
                                                                     0x627563;
                                                                local_f3a8 = local_f3a8 + 0x13;
                                                                memcpy(auStack_16900,local_f4a8,
                                                                       0x108);
                                                                uStack_160f8 = uStack_16800;
                                                                puStack_16100 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_16100,0);
                                                  uVar1 = param_1[0x57];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_f5b0,auStack_167f8,0x108);
                                                  lVar4 = local_f4b0;
                                                  if (0xfffffffffffffeff < local_f4b0 - 0xecU) {
                                                    *(undefined8 *)(local_f5b0 + local_f4b0) =
                                                         s_weapon_shop_sign_cub_18052017d._0_8_;
                                                    *(undefined8 *)(acStack_f5a8 + lVar4) =
                                                         s_weapon_shop_sign_cub_18052017d._8_8_;
                                                    *(undefined8 *)((longlong)auStack_f5a3 + lVar4)
                                                         = 0x6275632e6e6769;
                                                    local_f4b0 = local_f4b0 + 0x14;
                                                    memcpy(auStack_16900,local_f5b0,0x108);
                                                    uStack_16108 = uStack_16800;
                                                    puStack_16110 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16110,0);
                                                    uVar1 = param_1[0x62];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_1b10,auStack_167f8,0x108);
                                                    lVar4 = local_1a10;
                                                    if (0xfffffffffffffeff < local_1a10 - 0xf1U) {
                                                      *(undefined8 *)(local_1b10 + local_1a10) =
                                                           s_icon_delete_cub_180520ba4._0_8_;
                                                      *(undefined8 *)(acStack_1b08 + lVar4) =
                                                           s_icon_delete_cub_180520ba4._8_8_;
                                                      local_1a10 = local_1a10 + 0xf;
                                                      memcpy(auStack_16900,local_1b10,0x108);
                                                      uStack_16118 = uStack_16800;
                                                      puStack_16120 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16120,0
                                                                   );
                                                      uVar1 = param_1[99];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_f6b8,auStack_167f8,0x108);
                                                      lVar4 = local_f5b8;
                                                      if (0xfffffffffffffeff < local_f5b8 - 0xf2U) {
                                                        *(undefined8 *)(local_f6b8 + local_f5b8) =
                                                             0x646f642d6e6f6369;
                                                        *(undefined8 *)(local_f6b8 + lVar4 + 7) =
                                                             0x6275632e656764;
                                                        local_f5b8 = local_f5b8 + 0xe;
                                                        memcpy(auStack_16900,local_f6b8,0x108);
                                                        uStack_16128 = uStack_16800;
                                                        puStack_16130 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_16130
                                                                      ,1);
                                                        uVar1 = param_1[100];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_f7c0,auStack_167f8,0x108);
                                                        lVar4 = local_f6c0;
                                                        if (0xfffffffffffffeff < local_f6c0 - 0xeeU)
                                                        {
                                                          *(undefined8 *)(local_f7c0 + local_f6c0) =
                                                               s_icon_scroll_up_cub_18051fe65._0_8_;
                                                          *(undefined8 *)(acStack_f7b8 + lVar4) =
                                                               s_icon_scroll_up_cub_18051fe65._8_8_;
                                                          *(undefined4 *)
                                                           ((longlong)auStack_f7b1 + lVar4) =
                                                               0x627563;
                                                          local_f6c0 = local_f6c0 + 0x12;
                                                          memcpy(auStack_16900,local_f7c0,0x108);
                                                          uStack_16138 = uStack_16800;
                                                          puStack_16140 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_16140,0);
                                                          uVar1 = param_1[0x65];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_f8c8,auStack_167f8,0x108);
                                                          lVar4 = local_f7c8;
                                                          if (0xfffffffffffffeff <
                                                              local_f7c8 - 0xeaU) {
                                                            *(undefined8 *)(local_f8c8 + local_f7c8)
                                                                 = 
                                                  s_icon_scroll_slider_cub_18051fd76._0_8_;
                                                  *(undefined8 *)(acStack_f8c0 + lVar4) =
                                                       s_icon_scroll_slider_cub_18051fd76._8_8_;
                                                  *(undefined8 *)((longlong)auStack_f8b9 + lVar4) =
                                                       0x6275632e726564;
                                                  local_f7c8 = local_f7c8 + 0x16;
                                                  memcpy(auStack_16900,local_f8c8,0x108);
                                                  uStack_16148 = uStack_16800;
                                                  puStack_16150 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16150,0);
                                                  uVar1 = param_1[0x66];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_f9d0,auStack_167f8,0x108);
                                                  lVar4 = local_f8d0;
                                                  if (0xfffffffffffffeff < local_f8d0 - 0xeeU) {
                                                    *(undefined8 *)(local_f9d0 + local_f8d0) =
                                                         s_icon_equipment_cub_18051f590._0_8_;
                                                    *(undefined8 *)(acStack_f9c8 + lVar4) =
                                                         s_icon_equipment_cub_18051f590._8_8_;
                                                    *(undefined4 *)((longlong)auStack_f9c1 + lVar4)
                                                         = 0x627563;
                                                    local_f8d0 = local_f8d0 + 0x12;
                                                    memcpy(auStack_16900,local_f9d0,0x108);
                                                    uStack_16158 = uStack_16800;
                                                    puStack_16160 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16160,0);
                                                    uVar1 = param_1[0x67];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(local_fad8,auStack_167f8,0x108);
                                                    lVar4 = local_f9d8;
                                                    if (0xfffffffffffffeff < local_f9d8 - 0xf2U) {
                                                      *(undefined8 *)(local_fad8 + local_f9d8) =
                                                           0x6574692d6e6f6369;
                                                      *(undefined8 *)(local_fad8 + lVar4 + 7) =
                                                           0x6275632e736d65;
                                                      local_f9d8 = local_f9d8 + 0xe;
                                                      memcpy(auStack_16900,local_fad8,0x108);
                                                      uStack_16168 = uStack_16800;
                                                      puStack_16170 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16170,0
                                                                   );
                                                      uVar1 = param_1[0x68];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_fbe0,auStack_167f8,0x108);
                                                      lVar4 = local_fae0;
                                                      if (0xfffffffffffffeff < local_fae0 - 0xf3U) {
                                                        *(undefined8 *)(local_fbe0 + local_fae0) =
                                                             0x70616d2d6e6f6369;
                                                        *(undefined8 *)(local_fbe0 + lVar4 + 6) =
                                                             0x6275632e737061;
                                                        local_fae0 = local_fae0 + 0xd;
                                                        memcpy(auStack_16900,local_fbe0,0x108);
                                                        uStack_16178 = uStack_16800;
                                                        puStack_16180 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_16180
                                                                      ,0);
                                                        uVar1 = param_1[0x69];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(local_fce8,auStack_167f8,0x108);
                                                        lVar4 = local_fbe8;
                                                        if (0xfffffffffffffeff < local_fbe8 - 0xf3U)
                                                        {
                                                          *(undefined8 *)(local_fce8 + local_fbe8) =
                                                               0x7465702d6e6f6369;
                                                          *(undefined8 *)(local_fce8 + lVar4 + 6) =
                                                               0x6275632e737465;
                                                          local_fbe8 = local_fbe8 + 0xd;
                                                          memcpy(auStack_16900,local_fce8,0x108);
                                                          uStack_16188 = uStack_16800;
                                                          puStack_16190 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_16190,0);
                                                          uVar1 = param_1[0x6a];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(local_fdf0,auStack_167f8,0x108);
                                                          lVar4 = local_fcf0;
                                                          if (0xfffffffffffffeff <
                                                              local_fcf0 - 0xefU) {
                                                            *(undefined8 *)(local_fdf0 + local_fcf0)
                                                                 = s_icon_climbing_cub_1805209ef.
                                                                   _0_8_;
                                                            *(undefined8 *)(acStack_fde8 + lVar4) =
                                                                 s_icon_climbing_cub_1805209ef._8_8_
                                                            ;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_fde0 + lVar4) = 0x62
                                                            ;
                                                            local_fcf0 = local_fcf0 + 0x11;
                                                            memcpy(auStack_16900,local_fdf0,0x108);
                                                            uStack_16198 = uStack_16800;
                                                            puStack_161a0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_161a0,0);
                                                            uVar1 = param_1[0x6b];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(local_fef8,auStack_167f8,0x108);
                                                            lVar4 = local_fdf8;
                                                            if (0xfffffffffffffeff <
                                                                local_fdf8 - 0xebU) {
                                                              *(undefined8 *)
                                                               (local_fef8 + local_fdf8) =
                                                                   s_icon_hang_gliding_cub_1805209d9
                                                                   ._0_8_;
                                                              *(undefined8 *)(acStack_fef0 + lVar4)
                                                                   = 
                                                  s_icon_hang_gliding_cub_1805209d9._8_8_;
                                                  *(undefined8 *)((longlong)auStack_feea + lVar4) =
                                                       0x6275632e676e69;
                                                  local_fdf8 = local_fdf8 + 0x15;
                                                  memcpy(auStack_16900,local_fef8,0x108);
                                                  uStack_161a8 = uStack_16800;
                                                  puStack_161b0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_161b0,0);
                                                  uVar1 = param_1[0x6c];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_10000,auStack_167f8,0x108);
                                                  lVar4 = local_ff00;
                                                  if (0xfffffffffffffeff < local_ff00 - 0xefU) {
                                                    *(undefined8 *)(local_10000 + local_ff00) =
                                                         s_icon_swimming_cub_180520972._0_8_;
                                                    *(undefined8 *)(acStack_fff8 + lVar4) =
                                                         s_icon_swimming_cub_180520972._8_8_;
                                                    *(undefined2 *)((longlong)auStack_fff0 + lVar4)
                                                         = 0x62;
                                                    local_ff00 = local_ff00 + 0x11;
                                                    memcpy(auStack_16900,local_10000,0x108);
                                                    uStack_161b8 = uStack_16800;
                                                    puStack_161c0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_161c0,0);
                                                    uVar1 = param_1[0x6d];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_10108,auStack_167f8,0x108);
                                                    lVar4 = lStack_10008;
                                                    if (0xfffffffffffffeff < lStack_10008 - 0xf0U) {
                                                      *(undefined8 *)(acStack_10108 + lStack_10008)
                                                           = s_icon_sailing_cub_180520999._0_8_;
                                                      *(undefined8 *)(acStack_10100 + lVar4) =
                                                           s_icon_sailing_cub_180520999._8_8_;
                                                      auStack_100f8[lVar4] = 0;
                                                      lStack_10008 = lStack_10008 + 0x10;
                                                      memcpy(auStack_16900,acStack_10108,0x108);
                                                      uStack_161c8 = uStack_16800;
                                                      puStack_161d0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_161d0,0
                                                                   );
                                                      uVar1 = param_1[0x6e];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(local_1c18,auStack_167f8,0x108);
                                                      lVar4 = local_1b18;
                                                      if (0xfffffffffffffeff < local_1b18 - 0xf1U) {
                                                        *(undefined8 *)(local_1c18 + local_1b18) =
                                                             s_sprites_icon_riding_cub_1805209c1.
                                                             _8_8_;
                                                        *(undefined8 *)(acStack_1c10 + lVar4) =
                                                             s_sprites_icon_riding_cub_1805209c1.
                                                             _16_8_;
                                                        local_1b18 = local_1b18 + 0xf;
                                                        memcpy(auStack_16900,local_1c18,0x108);
                                                        uStack_161d8 = uStack_16800;
                                                        puStack_161e0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_161e0
                                                                      ,0);
                                                        uVar1 = param_1[0x6f];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(acStack_10210,auStack_167f8,0x108);
                                                        lVar4 = lStack_10110;
                                                        if (0xfffffffffffffeff <
                                                            lStack_10110 - 0xeaU) {
                                                          *(undefined8 *)
                                                           (acStack_10210 + lStack_10110) =
                                                               s_icon_craft_weapons_cub_18051fac2.
                                                               _0_8_;
                                                          *(undefined8 *)(acStack_10208 + lVar4) =
                                                               s_icon_craft_weapons_cub_18051fac2.
                                                               _8_8_;
                                                          *(undefined8 *)
                                                           ((longlong)auStack_10201 + lVar4) =
                                                               0x6275632e736e6f;
                                                          lStack_10110 = lStack_10110 + 0x16;
                                                          memcpy(auStack_16900,acStack_10210,0x108);
                                                          uStack_161e8 = uStack_16800;
                                                          puStack_161f0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_161f0,0);
                                                          uVar1 = param_1[0x70];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(acStack_10318,auStack_167f8,0x108);
                                                          lVar4 = lStack_10218;
                                                          if (0xfffffffffffffeff <
                                                              lStack_10218 - 0xecU) {
                                                            *(undefined8 *)
                                                             (acStack_10318 + lStack_10218) =
                                                                 s_icon_craft_armor_cub_18051fc28.
                                                                 _0_8_;
                                                            *(undefined8 *)(acStack_10310 + lVar4) =
                                                                 s_icon_craft_armor_cub_18051fc28.
                                                                 _8_8_;
                                                            *(undefined8 *)
                                                             ((longlong)auStack_1030b + lVar4) =
                                                                 0x6275632e726f6d;
                                                            lStack_10218 = lStack_10218 + 0x14;
                                                            memcpy(auStack_16900,acStack_10318,0x108
                                                                  );
                                                            uStack_161f8 = uStack_16800;
                                                            puStack_16200 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_16200,0);
                                                            uVar1 = param_1[0x71];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(acStack_10420,auStack_167f8,0x108
                                                                  );
                                                            lVar4 = lStack_10320;
                                                            if (0xfffffffffffffeff <
                                                                lStack_10320 - 0xeaU) {
                                                              *(undefined8 *)
                                                               (acStack_10420 + lStack_10320) =
                                                                                                                                      
                                                  s_icon_craft_jewelry_cub_18051e1f5._0_8_;
                                                  *(undefined8 *)(acStack_10418 + lVar4) =
                                                       s_icon_craft_jewelry_cub_18051e1f5._8_8_;
                                                  *(undefined8 *)((longlong)auStack_10411 + lVar4) =
                                                       0x6275632e79726c;
                                                  lStack_10320 = lStack_10320 + 0x16;
                                                  memcpy(auStack_16900,acStack_10420,0x108);
                                                  uStack_16208 = uStack_16800;
                                                  puStack_16210 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16210,0);
                                                  uVar1 = param_1[0x72];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_10528,auStack_167f8,0x108);
                                                  lVar4 = lStack_10428;
                                                  if (0xfffffffffffffeff < lStack_10428 - 0xeaU) {
                                                    *(undefined8 *)(acStack_10528 + lStack_10428) =
                                                         s_icon_craft_cooking_cub_1805209aa._0_8_;
                                                    *(undefined8 *)(acStack_10520 + lVar4) =
                                                         s_icon_craft_cooking_cub_1805209aa._8_8_;
                                                    *(undefined8 *)((longlong)auStack_10519 + lVar4)
                                                         = 0x6275632e676e69;
                                                    lStack_10428 = lStack_10428 + 0x16;
                                                    memcpy(auStack_16900,acStack_10528,0x108);
                                                    uStack_16218 = uStack_16800;
                                                    puStack_16220 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16220,0);
                                                    uVar1 = param_1[0x73];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_10630,auStack_167f8,0x108);
                                                    lVar4 = lStack_10530;
                                                    if (0xfffffffffffffeff < lStack_10530 - 0xeaU) {
                                                      *(undefined8 *)(acStack_10630 + lStack_10530)
                                                           = s_icon_craft_alchemy_cub_18051e25f.
                                                             _0_8_;
                                                      *(undefined8 *)(acStack_10628 + lVar4) =
                                                           s_icon_craft_alchemy_cub_18051e25f._8_8_;
                                                      *(undefined8 *)
                                                       ((longlong)auStack_10621 + lVar4) =
                                                           0x6275632e796d65;
                                                      lStack_10530 = lStack_10530 + 0x16;
                                                      memcpy(auStack_16900,acStack_10630,0x108);
                                                      uStack_16228 = uStack_16800;
                                                      puStack_16230 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16230,0
                                                                   );
                                                      uVar1 = param_1[0x74];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(acStack_10738,auStack_167f8,0x108);
                                                      lVar4 = lStack_10638;
                                                      if (0xfffffffffffffeff < lStack_10638 - 0xe6U)
                                                      {
                                                        *(undefined8 *)
                                                         (acStack_10738 + lStack_10638) =
                                                             s_icon_craft_ingredients_cub_18051fa33.
                                                             _0_8_;
                                                        *(ulonglong *)(auStack_10730 + lVar4) =
                                                             CONCAT53(
                                                  s_icon_craft_ingredients_cub_18051fa33._11_5_,
                                                  s_icon_craft_ingredients_cub_18051fa33._8_3_);
                                                  *(ulonglong *)(auStack_10730 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_craft_ingredients_cub_18051fa33._16_3_,
                                                  s_icon_craft_ingredients_cub_18051fa33._11_5_);
                                                  *(undefined8 *)(acStack_10725 + lVar4) =
                                                       s_icon_craft_ingredients_cub_18051fa33._19_8_
                                                  ;
                                                  lStack_10638 = lStack_10638 + 0x1a;
                                                  memcpy(auStack_16900,acStack_10738,0x108);
                                                  uStack_16238 = uStack_16800;
                                                  puStack_16240 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16240,0);
                                                  uVar1 = param_1[0x75];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_10840,auStack_167f8,0x108);
                                                  lVar4 = lStack_10740;
                                                  if (0xfffffffffffffeff < lStack_10740 - 0xeeU) {
                                                    *(undefined8 *)(acStack_10840 + lStack_10740) =
                                                         s_icon_berserker_cub_18051fd49._0_8_;
                                                    *(undefined8 *)(acStack_10838 + lVar4) =
                                                         s_icon_berserker_cub_18051fd49._8_8_;
                                                    *(undefined4 *)((longlong)auStack_10831 + lVar4)
                                                         = 0x627563;
                                                    lStack_10740 = lStack_10740 + 0x12;
                                                    memcpy(auStack_16900,acStack_10840,0x108);
                                                    uStack_16248 = uStack_16800;
                                                    puStack_16250 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16250,1);
                                                    uVar1 = param_1[0x76];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_10948,auStack_167f8,0x108);
                                                    lVar4 = lStack_10848;
                                                    if (0xfffffffffffffeff < lStack_10848 - 0xefU) {
                                                      *(undefined8 *)(acStack_10948 + lStack_10848)
                                                           = s_icon_guardian_cub_1805201e5._0_8_;
                                                      *(undefined8 *)(acStack_10940 + lVar4) =
                                                           s_icon_guardian_cub_1805201e5._8_8_;
                                                      *(undefined2 *)
                                                       ((longlong)auStack_10938 + lVar4) = 0x62;
                                                      lStack_10848 = lStack_10848 + 0x11;
                                                      memcpy(auStack_16900,acStack_10948,0x108);
                                                      uStack_16258 = uStack_16800;
                                                      puStack_16260 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16260,1
                                                                   );
                                                      uVar1 = param_1[0x77];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(auStack_10a50,auStack_167f8,0x108);
                                                      lVar4 = lStack_10950;
                                                      if (0xfffffffffffffeff < lStack_10950 - 0xf3U)
                                                      {
                                                        *(undefined8 *)
                                                         (auStack_10a50 + lStack_10950) =
                                                             0x7269662d6e6f6369;
                                                        *(undefined8 *)(auStack_10a50 + lVar4 + 6) =
                                                             0x6275632e657269;
                                                        lStack_10950 = lStack_10950 + 0xd;
                                                        memcpy(auStack_16900,auStack_10a50,0x108);
                                                        uStack_16268 = uStack_16800;
                                                        puStack_16270 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_16270
                                                                      ,1);
                                                        uVar1 = param_1[0x78];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(auStack_10b58,auStack_167f8,0x108);
                                                        lVar4 = lStack_10a58;
                                                        if (0xfffffffffffffeff <
                                                            lStack_10a58 - 0xf2U) {
                                                          *(undefined8 *)
                                                           (auStack_10b58 + lStack_10a58) =
                                                               0x7461772d6e6f6369;
                                                          *(undefined8 *)(auStack_10b58 + lVar4 + 7)
                                                               = 0x6275632e726574;
                                                          lStack_10a58 = lStack_10a58 + 0xe;
                                                          memcpy(auStack_16900,auStack_10b58,0x108);
                                                          uStack_16278 = uStack_16800;
                                                          puStack_16280 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_16280,1);
                                                          uVar1 = param_1[0x79];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(acStack_10c60,auStack_167f8,0x108);
                                                          lVar4 = lStack_10b60;
                                                          if (0xfffffffffffffeff <
                                                              lStack_10b60 - 0xefU) {
                                                            *(undefined8 *)
                                                             (acStack_10c60 + lStack_10b60) =
                                                                 s_icon_assassin_cub_18052010b._0_8_
                                                            ;
                                                            *(undefined8 *)(acStack_10c58 + lVar4) =
                                                                 s_icon_assassin_cub_18052010b._8_8_
                                                            ;
                                                            *(undefined2 *)
                                                             ((longlong)auStack_10c50 + lVar4) =
                                                                 0x62;
                                                            lStack_10b60 = lStack_10b60 + 0x11;
                                                            memcpy(auStack_16900,acStack_10c60,0x108
                                                                  );
                                                            uStack_16288 = uStack_16800;
                                                            puStack_16290 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_16290,1);
                                                            uVar1 = param_1[0x7a];
                                                            lVar2 = *(longlong *)
                                                                     (param_1 + 0x110e08);
                                                            memcpy(auStack_10d68,auStack_167f8,0x108
                                                                  );
                                                            lVar4 = lStack_10c68;
                                                            if (0xfffffffffffffeff <
                                                                lStack_10c68 - 0xf2U) {
                                                              *(undefined8 *)
                                                               (auStack_10d68 + lStack_10c68) =
                                                                   0x6e696e2d6e6f6369;
                                                              *(undefined8 *)
                                                               (auStack_10d68 + lVar4 + 7) =
                                                                   0x6275632e616a6e;
                                                              lStack_10c68 = lStack_10c68 + 0xe;
                                                              memcpy(auStack_16900,auStack_10d68,
                                                                     0x108);
                                                              uStack_16298 = uStack_16800;
                                                              puStack_162a0 = auStack_16900;
                                                              FUN_180392ea0(lVar2 + (ulonglong)uVar1
                                                                                    * 0x640c0,
                                                                            &puStack_162a0,1);
                                                              uVar1 = param_1[0x7b];
                                                              lVar2 = *(longlong *)
                                                                       (param_1 + 0x110e08);
                                                              memcpy(local_1d20,auStack_167f8,0x108)
                                                              ;
                                                              lVar4 = local_1c20;
                                                              if (0xfffffffffffffeff <
                                                                  local_1c20 - 0xf1U) {
                                                                *(undefined8 *)
                                                                 (local_1d20 + local_1c20) =
                                                                     s_icon_sniper_cub_18051fd29.
                                                                     _0_8_;
                                                                *(undefined8 *)
                                                                 (acStack_1d18 + lVar4) =
                                                                     s_icon_sniper_cub_18051fd29.
                                                                     _8_8_;
                                                                local_1c20 = local_1c20 + 0xf;
                                                                memcpy(auStack_16900,local_1d20,
                                                                       0x108);
                                                                uStack_162a8 = uStack_16800;
                                                                puStack_162b0 = auStack_16900;
                                                                FUN_180392ea0(lVar2 + (ulonglong)
                                                                                      uVar1 * 
                                                  0x640c0,&puStack_162b0,1);
                                                  uVar1 = param_1[0x7c];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(auStack_10e70,auStack_167f8,0x108);
                                                  lVar4 = lStack_10d70;
                                                  if (0xfffffffffffffeff < lStack_10d70 - 0xf2U) {
                                                    *(undefined8 *)(auStack_10e70 + lStack_10d70) =
                                                         0x6f63732d6e6f6369;
                                                    *(undefined8 *)(auStack_10e70 + lVar4 + 7) =
                                                         0x6275632e74756f;
                                                    lStack_10d70 = lStack_10d70 + 0xe;
                                                    memcpy(auStack_16900,auStack_10e70,0x108);
                                                    uStack_162b8 = uStack_16800;
                                                    puStack_162c0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_162c0,1);
                                                    uVar1 = param_1[0x7d];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_10f78,auStack_167f8,0x108);
                                                    lVar4 = lStack_10e78;
                                                    if (0xfffffffffffffeff < lStack_10e78 - 0xebU) {
                                                      *(undefined8 *)(acStack_10f78 + lStack_10e78)
                                                           = s_icon_vendor_items_cub_18051fad9._0_8_
                                                      ;
                                                      *(undefined8 *)(acStack_10f70 + lVar4) =
                                                           s_icon_vendor_items_cub_18051fad9._8_8_;
                                                      *(undefined8 *)
                                                       ((longlong)auStack_10f6a + lVar4) =
                                                           0x6275632e736d65;
                                                      lStack_10e78 = lStack_10e78 + 0x15;
                                                      memcpy(auStack_16900,acStack_10f78,0x108);
                                                      uStack_162c8 = uStack_16800;
                                                      puStack_162d0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_162d0,0
                                                                   );
                                                      uVar1 = param_1[0x7e];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(acStack_11080,auStack_167f8,0x108);
                                                      lVar4 = lStack_10f80;
                                                      if (0xfffffffffffffeff < lStack_10f80 - 0xecU)
                                                      {
                                                        *(undefined8 *)
                                                         (acStack_11080 + lStack_10f80) =
                                                             s_icon_vendor_sold_cub_18052169d._0_8_;
                                                        *(undefined8 *)(acStack_11078 + lVar4) =
                                                             s_icon_vendor_sold_cub_18052169d._8_8_;
                                                        *(undefined8 *)
                                                         ((longlong)auStack_11073 + lVar4) =
                                                             0x6275632e646c6f;
                                                        lStack_10f80 = lStack_10f80 + 0x14;
                                                        memcpy(auStack_16900,acStack_11080,0x108);
                                                        uStack_162d8 = uStack_16800;
                                                        puStack_162e0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_162e0
                                                                      ,0);
                                                        uVar1 = param_1[0xbf];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(acStack_11188,auStack_167f8,0x108);
                                                        lVar4 = lStack_11088;
                                                        if (0xfffffffffffffeff <
                                                            lStack_11088 - 0xe6U) {
                                                          *(undefined8 *)
                                                           (acStack_11188 + lStack_11088) =
                                                                                                                              
                                                  s_icon_skill_attack_left_cub_18051f7e0._0_8_;
                                                  *(ulonglong *)(auStack_11180 + lVar4) =
                                                       CONCAT53(
                                                  s_icon_skill_attack_left_cub_18051f7e0._11_5_,
                                                  s_icon_skill_attack_left_cub_18051f7e0._8_3_);
                                                  *(ulonglong *)(auStack_11180 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_attack_left_cub_18051f7e0._16_3_,
                                                  s_icon_skill_attack_left_cub_18051f7e0._11_5_);
                                                  *(undefined8 *)(acStack_11175 + lVar4) =
                                                       s_icon_skill_attack_left_cub_18051f7e0._19_8_
                                                  ;
                                                  lStack_11088 = lStack_11088 + 0x1a;
                                                  memcpy(auStack_16900,acStack_11188,0x108);
                                                  uStack_162e8 = uStack_16800;
                                                  puStack_162f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_162f0,1);
                                                  uVar1 = param_1[0xc0];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_11290,auStack_167f8,0x108);
                                                  lVar4 = lStack_11190;
                                                  if (0xfffffffffffffeff < lStack_11190 - 0xe5U) {
                                                    *(undefined8 *)(acStack_11290 + lStack_11190) =
                                                         s_icon_skill_attack_right_cub_18051f6e2.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_11288 + lVar4) =
                                                         CONCAT44(
                                                  s_icon_skill_attack_right_cub_18051f6e2._12_4_,
                                                  s_icon_skill_attack_right_cub_18051f6e2._8_4_);
                                                  *(ulonglong *)(auStack_11288 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_icon_skill_attack_right_cub_18051f6e2._16_4_,
                                                  s_icon_skill_attack_right_cub_18051f6e2._12_4_);
                                                  *(undefined8 *)(acStack_1127c + lVar4) =
                                                       s_icon_skill_attack_right_cub_18051f6e2.
                                                       _20_8_;
                                                  lStack_11190 = lStack_11190 + 0x1b;
                                                  memcpy(auStack_16900,acStack_11290,0x108);
                                                  uStack_162f8 = uStack_16800;
                                                  puStack_16300 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16300,1);
                                                  uVar1 = param_1[0xc1];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_11398,auStack_167f8,0x108);
                                                  lVar4 = lStack_11298;
                                                  if (0xfffffffffffffeff < lStack_11298 - 0xecU) {
                                                    *(undefined8 *)(acStack_11398 + lStack_11298) =
                                                         s_icon_skill_swirl_cub_18052035d._0_8_;
                                                    *(undefined8 *)(acStack_11390 + lVar4) =
                                                         s_icon_skill_swirl_cub_18052035d._8_8_;
                                                    *(undefined8 *)((longlong)auStack_1138b + lVar4)
                                                         = 0x6275632e6c7269;
                                                    lStack_11298 = lStack_11298 + 0x14;
                                                    memcpy(auStack_16900,acStack_11398,0x108);
                                                    uStack_16308 = uStack_16800;
                                                    puStack_16310 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16310,1);
                                                    uVar1 = param_1[0xc2];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_114a0,auStack_167f8,0x108);
                                                    lVar4 = lStack_113a0;
                                                    if (0xfffffffffffffeff < lStack_113a0 - 0xedU) {
                                                      *(undefined8 *)(acStack_114a0 + lStack_113a0)
                                                           = s_icon_skill_slam_cub_180520295._0_8_;
                                                      *(undefined8 *)(acStack_11498 + lVar4) =
                                                           s_icon_skill_slam_cub_180520295._8_8_;
                                                      *(undefined4 *)
                                                       ((longlong)auStack_11490 + lVar4) = 0x627563;
                                                      lStack_113a0 = lStack_113a0 + 0x13;
                                                      memcpy(auStack_16900,acStack_114a0,0x108);
                                                      uStack_16318 = uStack_16800;
                                                      puStack_16320 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16320,1
                                                                   );
                                                      uVar1 = param_1[0xc3];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(acStack_115a8,auStack_167f8,0x108);
                                                      lVar4 = lStack_114a8;
                                                      if (0xfffffffffffffeff < lStack_114a8 - 0xeeU)
                                                      {
                                                        *(undefined8 *)
                                                         (acStack_115a8 + lStack_114a8) =
                                                             s_icon_skill_jab_cub_18052202c._0_8_;
                                                        *(undefined8 *)(acStack_115a0 + lVar4) =
                                                             s_icon_skill_jab_cub_18052202c._8_8_;
                                                        *(undefined4 *)
                                                         ((longlong)auStack_11599 + lVar4) =
                                                             0x627563;
                                                        lStack_114a8 = lStack_114a8 + 0x12;
                                                        memcpy(auStack_16900,acStack_115a8,0x108);
                                                        uStack_16328 = uStack_16800;
                                                        puStack_16330 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_16330
                                                                      ,1);
                                                        uVar1 = param_1[0xc4];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(acStack_116b0,auStack_167f8,0x108);
                                                        lVar4 = lStack_115b0;
                                                        if (0xfffffffffffffeff <
                                                            lStack_115b0 - 0xe8U) {
                                                          *(undefined8 *)
                                                           (acStack_116b0 + lStack_115b0) =
                                                               s_icon_skill_slam_back_cub_1805207ee.
                                                               _0_8_;
                                                          *(ulonglong *)(auStack_116a8 + lVar4) =
                                                               CONCAT71(
                                                  s_icon_skill_slam_back_cub_1805207ee._9_7_,
                                                  s_icon_skill_slam_back_cub_1805207ee[8]);
                                                  *(ulonglong *)(auStack_116a8 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_slam_back_cub_1805207ee
                                                                [0x10],
                                                  s_icon_skill_slam_back_cub_1805207ee._9_7_);
                                                  *(undefined8 *)(acStack_1169f + lVar4) =
                                                       s_icon_skill_slam_back_cub_1805207ee._17_8_;
                                                  lStack_115b0 = lStack_115b0 + 0x18;
                                                  memcpy(auStack_16900,acStack_116b0,0x108);
                                                  uStack_16338 = uStack_16800;
                                                  puStack_16340 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16340,1);
                                                  uVar1 = param_1[0xc5];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_117b8,auStack_167f8,0x108);
                                                  lVar4 = lStack_116b8;
                                                  if (0xfffffffffffffeff < lStack_116b8 - 0xecU) {
                                                    *(undefined8 *)(acStack_117b8 + lStack_116b8) =
                                                         s_icon_skill_crush_cub_18052082b._0_8_;
                                                    *(undefined8 *)(acStack_117b0 + lVar4) =
                                                         s_icon_skill_crush_cub_18052082b._8_8_;
                                                    *(undefined8 *)((longlong)auStack_117ab + lVar4)
                                                         = 0x6275632e687375;
                                                    lStack_116b8 = lStack_116b8 + 0x14;
                                                    memcpy(auStack_16900,acStack_117b8,0x108);
                                                    uStack_16348 = uStack_16800;
                                                    puStack_16350 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16350,1);
                                                    uVar1 = param_1[0xc6];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_118c0,auStack_167f8,0x108);
                                                    lVar4 = lStack_117c0;
                                                    if (0xfffffffffffffeff < lStack_117c0 - 0xe4U) {
                                                      *(undefined8 *)(acStack_118c0 + lStack_117c0)
                                                           = 
                                                  s_icon_skill_shield_attack_cub_1805207b0._0_8_;
                                                  *(ulonglong *)(auStack_118b8 + lVar4) =
                                                       CONCAT35(
                                                  s_icon_skill_shield_attack_cub_1805207b0._13_3_,
                                                  s_icon_skill_shield_attack_cub_1805207b0._8_5_);
                                                  *(ulonglong *)(auStack_118b8 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_icon_skill_shield_attack_cub_1805207b0._16_5_,
                                                  s_icon_skill_shield_attack_cub_1805207b0._13_3_);
                                                  *(undefined8 *)(acStack_118ab + lVar4) =
                                                       s_icon_skill_shield_attack_cub_1805207b0.
                                                       _21_8_;
                                                  lStack_117c0 = lStack_117c0 + 0x1c;
                                                  memcpy(auStack_16900,acStack_118c0,0x108);
                                                  uStack_16358 = uStack_16800;
                                                  puStack_16360 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16360,1);
                                                  uVar1 = param_1[199];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_119c8,auStack_167f8,0x108);
                                                  lVar4 = lStack_118c8;
                                                  if (0xfffffffffffffeff < lStack_118c8 - 0xe6U) {
                                                    *(undefined8 *)(acStack_119c8 + lStack_118c8) =
                                                         s_icon_skill_shield_slam_cub_1805202a9.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_119c0 + lVar4) =
                                                         CONCAT53(
                                                  s_icon_skill_shield_slam_cub_1805202a9._11_5_,
                                                  s_icon_skill_shield_slam_cub_1805202a9._8_3_);
                                                  *(ulonglong *)(auStack_119c0 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_shield_slam_cub_1805202a9._16_3_,
                                                  s_icon_skill_shield_slam_cub_1805202a9._11_5_);
                                                  *(undefined8 *)(acStack_119b5 + lVar4) =
                                                       s_icon_skill_shield_slam_cub_1805202a9._19_8_
                                                  ;
                                                  lStack_118c8 = lStack_118c8 + 0x1a;
                                                  memcpy(auStack_16900,acStack_119c8,0x108);
                                                  uStack_16368 = uStack_16800;
                                                  puStack_16370 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16370,1);
                                                  uVar1 = param_1[200];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_11ad0,auStack_167f8,0x108);
                                                  lVar4 = lStack_119d0;
                                                  if (0xfffffffffffffeff < lStack_119d0 - 0xecU) {
                                                    *(undefined8 *)(acStack_11ad0 + lStack_119d0) =
                                                         s_icon_skill_block_cub_18052076c._0_8_;
                                                    *(undefined8 *)(acStack_11ac8 + lVar4) =
                                                         s_icon_skill_block_cub_18052076c._8_8_;
                                                    *(undefined8 *)((longlong)auStack_11ac3 + lVar4)
                                                         = 0x6275632e6b636f;
                                                    lStack_119d0 = lStack_119d0 + 0x14;
                                                    memcpy(auStack_16900,acStack_11ad0,0x108);
                                                    uStack_16378 = uStack_16800;
                                                    puStack_16380 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16380,1);
                                                    uVar1 = param_1[0xc9];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_11bd8,auStack_167f8,0x108);
                                                    lVar4 = lStack_11ad8;
                                                    if (0xfffffffffffffeff < lStack_11ad8 - 0xecU) {
                                                      *(undefined8 *)(acStack_11bd8 + lStack_11ad8)
                                                           = s_icon_skill_smash_cub_18052089d._0_8_;
                                                      *(undefined8 *)(acStack_11bd0 + lVar4) =
                                                           s_icon_skill_smash_cub_18052089d._8_8_;
                                                      *(undefined8 *)
                                                       ((longlong)auStack_11bcb + lVar4) =
                                                           0x6275632e687361;
                                                      lStack_11ad8 = lStack_11ad8 + 0x14;
                                                      memcpy(auStack_16900,acStack_11bd8,0x108);
                                                      uStack_16388 = uStack_16800;
                                                      puStack_16390 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_16390,1
                                                                   );
                                                      uVar1 = param_1[0xcb];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(acStack_11ce0,auStack_167f8,0x108);
                                                      lVar4 = lStack_11be0;
                                                      if (0xfffffffffffffeff < lStack_11be0 - 0xe8U)
                                                      {
                                                        *(undefined8 *)
                                                         (acStack_11ce0 + lStack_11be0) =
                                                             s_icon_skill_rock_fist_cub_18051ec0b.
                                                             _0_8_;
                                                        *(ulonglong *)(auStack_11cd8 + lVar4) =
                                                             CONCAT71(
                                                  s_icon_skill_rock_fist_cub_18051ec0b._9_7_,
                                                  s_icon_skill_rock_fist_cub_18051ec0b[8]);
                                                  *(ulonglong *)(auStack_11cd8 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_rock_fist_cub_18051ec0b
                                                                [0x10],
                                                  s_icon_skill_rock_fist_cub_18051ec0b._9_7_);
                                                  *(undefined8 *)(acStack_11ccf + lVar4) =
                                                       s_icon_skill_rock_fist_cub_18051ec0b._17_8_;
                                                  lStack_11be0 = lStack_11be0 + 0x18;
                                                  memcpy(auStack_16900,acStack_11ce0,0x108);
                                                  uStack_16398 = uStack_16800;
                                                  puStack_163a0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_163a0,1);
                                                  uVar1 = param_1[0xcc];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_11de8,auStack_167f8,0x108);
                                                  lVar4 = lStack_11ce8;
                                                  if (0xfffffffffffffeff < lStack_11ce8 - 0xeaU) {
                                                    *(undefined8 *)(acStack_11de8 + lStack_11ce8) =
                                                         s_icon_skill_execute_cub_180520ae6._0_8_;
                                                    *(undefined8 *)(acStack_11de0 + lVar4) =
                                                         s_icon_skill_execute_cub_180520ae6._8_8_;
                                                    *(undefined8 *)((longlong)auStack_11dd9 + lVar4)
                                                         = 0x6275632e657475;
                                                    lStack_11ce8 = lStack_11ce8 + 0x16;
                                                    memcpy(auStack_16900,acStack_11de8,0x108);
                                                    uStack_163a8 = uStack_16800;
                                                    puStack_163b0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_163b0,1);
                                                    uVar1 = param_1[0xca];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_11ef0,auStack_167f8,0x108);
                                                    lVar4 = lStack_11df0;
                                                    if (0xfffffffffffffeff < lStack_11df0 - 0xeaU) {
                                                      *(undefined8 *)(acStack_11ef0 + lStack_11df0)
                                                           = s_icon_skill_cyclone_cub_180520c97.
                                                             _0_8_;
                                                      *(undefined8 *)(acStack_11ee8 + lVar4) =
                                                           s_icon_skill_cyclone_cub_180520c97._8_8_;
                                                      *(undefined8 *)
                                                       ((longlong)auStack_11ee1 + lVar4) =
                                                           0x6275632e656e6f;
                                                      lStack_11df0 = lStack_11df0 + 0x16;
                                                      memcpy(auStack_16900,acStack_11ef0,0x108);
                                                      uStack_163b8 = uStack_16800;
                                                      puStack_163c0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_163c0,1
                                                                   );
                                                      uVar1 = param_1[0xcd];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(acStack_11ff8,auStack_167f8,0x108);
                                                      lVar4 = lStack_11ef8;
                                                      if (0xfffffffffffffeff < lStack_11ef8 - 0xe5U)
                                                      {
                                                        *(undefined8 *)
                                                         (acStack_11ff8 + lStack_11ef8) =
                                                             s_icon_skill_heroic_shout_cub_18051eb80
                                                             ._0_8_;
                                                        *(ulonglong *)(auStack_11ff0 + lVar4) =
                                                             CONCAT44(
                                                  s_icon_skill_heroic_shout_cub_18051eb80._12_4_,
                                                  s_icon_skill_heroic_shout_cub_18051eb80._8_4_);
                                                  *(ulonglong *)(auStack_11ff0 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_icon_skill_heroic_shout_cub_18051eb80._16_4_,
                                                  s_icon_skill_heroic_shout_cub_18051eb80._12_4_);
                                                  *(undefined8 *)(acStack_11fe4 + lVar4) =
                                                       s_icon_skill_heroic_shout_cub_18051eb80.
                                                       _20_8_;
                                                  lStack_11ef8 = lStack_11ef8 + 0x1b;
                                                  memcpy(auStack_16900,acStack_11ff8,0x108);
                                                  uStack_163c8 = uStack_16800;
                                                  puStack_163d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_163d0,1);
                                                  uVar1 = param_1[0xcf];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12100,auStack_167f8,0x108);
                                                  lVar4 = lStack_12000;
                                                  if (0xfffffffffffffeff < lStack_12000 - 0xeaU) {
                                                    *(undefined8 *)(acStack_12100 + lStack_12000) =
                                                         s_icon_skill_bulwark_cub_1805206d0._0_8_;
                                                    *(undefined8 *)(acStack_120f8 + lVar4) =
                                                         s_icon_skill_bulwark_cub_1805206d0._8_8_;
                                                    *(undefined8 *)((longlong)auStack_120f1 + lVar4)
                                                         = 0x6275632e6b7261;
                                                    lStack_12000 = lStack_12000 + 0x16;
                                                    memcpy(auStack_16900,acStack_12100,0x108);
                                                    uStack_163d8 = uStack_16800;
                                                    puStack_163e0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_163e0,1);
                                                    uVar1 = param_1[0xce];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_12208,auStack_167f8,0x108);
                                                    lVar4 = lStack_12108;
                                                    if (0xfffffffffffffeff < lStack_12108 - 0xe7U) {
                                                      *(undefined8 *)(acStack_12208 + lStack_12108)
                                                           = s_icon_skill_war_frenzy_cub_18051e1b2.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_12200 + lVar4) =
                                                           CONCAT62(
                                                  s_icon_skill_war_frenzy_cub_18051e1b2._10_6_,
                                                  s_icon_skill_war_frenzy_cub_18051e1b2._8_2_);
                                                  *(ulonglong *)(auStack_12200 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_icon_skill_war_frenzy_cub_18051e1b2._16_2_,
                                                  s_icon_skill_war_frenzy_cub_18051e1b2._10_6_);
                                                  *(undefined8 *)(acStack_121f6 + lVar4) =
                                                       s_icon_skill_war_frenzy_cub_18051e1b2._18_8_;
                                                  lStack_12108 = lStack_12108 + 0x19;
                                                  memcpy(auStack_16900,acStack_12208,0x108);
                                                  uStack_163e8 = uStack_16800;
                                                  puStack_163f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_163f0,1);
                                                  uVar1 = param_1[0xd0];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12310,auStack_167f8,0x108);
                                                  lVar4 = lStack_12210;
                                                  if (0xfffffffffffffeff < lStack_12210 - 0xecU) {
                                                    *(undefined8 *)(acStack_12310 + lStack_12210) =
                                                         s_icon_skill_shoot_cub_18051ed6e._0_8_;
                                                    *(undefined8 *)(acStack_12308 + lVar4) =
                                                         s_icon_skill_shoot_cub_18051ed6e._8_8_;
                                                    *(undefined8 *)((longlong)auStack_12303 + lVar4)
                                                         = 0x6275632e746f6f;
                                                    lStack_12210 = lStack_12210 + 0x14;
                                                    memcpy(auStack_16900,acStack_12310,0x108);
                                                    uStack_163f8 = uStack_16800;
                                                    puStack_16400 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16400,1);
                                                    uVar1 = param_1[0xd1];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_12418,auStack_167f8,0x108);
                                                    lVar4 = lStack_12318;
                                                    if (0xfffffffffffffeff < lStack_12318 - 0xe2U) {
                                                      *(undefined8 *)(acStack_12418 + lStack_12318)
                                                           = 
                                                  s_icon_skill_throw_boomerang_cub_180520a0d._0_8_;
                                                  *(ulonglong *)(auStack_12410 + lVar4) =
                                                       CONCAT17(
                                                  s_icon_skill_throw_boomerang_cub_180520a0d[0xf],
                                                  s_icon_skill_throw_boomerang_cub_180520a0d._8_7_);
                                                  *(ulonglong *)(auStack_12410 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_icon_skill_throw_boomerang_cub_180520a0d._16_7_,
                                                  s_icon_skill_throw_boomerang_cub_180520a0d[0xf]);
                                                  *(undefined8 *)(acStack_12401 + lVar4) =
                                                       s_icon_skill_throw_boomerang_cub_180520a0d.
                                                       _23_8_;
                                                  lStack_12318 = lStack_12318 + 0x1e;
                                                  memcpy(auStack_16900,acStack_12418,0x108);
                                                  uStack_16408 = uStack_16800;
                                                  puStack_16410 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16410,1);
                                                  uVar1 = param_1[0xd2];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12520,auStack_167f8,0x108);
                                                  lVar4 = lStack_12420;
                                                  if (0xfffffffffffffeff < lStack_12420 - 0xe5U) {
                                                    *(undefined8 *)(acStack_12520 + lStack_12420) =
                                                         s_icon_skill_charge_shoot_cub_18051ed83.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_12518 + lVar4) =
                                                         CONCAT44(
                                                  s_icon_skill_charge_shoot_cub_18051ed83._12_4_,
                                                  s_icon_skill_charge_shoot_cub_18051ed83._8_4_);
                                                  *(ulonglong *)(auStack_12518 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_icon_skill_charge_shoot_cub_18051ed83._16_4_,
                                                  s_icon_skill_charge_shoot_cub_18051ed83._12_4_);
                                                  *(undefined8 *)(acStack_1250c + lVar4) =
                                                       s_icon_skill_charge_shoot_cub_18051ed83.
                                                       _20_8_;
                                                  lStack_12420 = lStack_12420 + 0x1b;
                                                  memcpy(auStack_16900,acStack_12520,0x108);
                                                  uStack_16418 = uStack_16800;
                                                  puStack_16420 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16420,1);
                                                  uVar1 = param_1[0xd3];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12628,auStack_167f8,0x108);
                                                  lVar4 = lStack_12528;
                                                  if (0xfffffffffffffeff < lStack_12528 - 0xe5U) {
                                                    *(undefined8 *)(acStack_12628 + lStack_12528) =
                                                         s_icon_skill_charge_salvo_cub_180520004.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_12620 + lVar4) =
                                                         CONCAT44(
                                                  s_icon_skill_charge_salvo_cub_180520004._12_4_,
                                                  s_icon_skill_charge_salvo_cub_180520004._8_4_);
                                                  *(ulonglong *)(auStack_12620 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_icon_skill_charge_salvo_cub_180520004._16_4_,
                                                  s_icon_skill_charge_salvo_cub_180520004._12_4_);
                                                  *(undefined8 *)(acStack_12614 + lVar4) =
                                                       s_icon_skill_charge_salvo_cub_180520004.
                                                       _20_8_;
                                                  lStack_12528 = lStack_12528 + 0x1b;
                                                  memcpy(auStack_16900,acStack_12628,0x108);
                                                  uStack_16428 = uStack_16800;
                                                  puStack_16430 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16430,1);
                                                  uVar1 = param_1[0xd4];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(local_1e28,auStack_167f8,0x108);
                                                  lVar4 = local_1d28;
                                                  if (0xfffffffffffffeff < local_1d28 - 0xe1U) {
                                                    *(undefined8 *)(local_1e28 + local_1d28) =
                                                         s_icon_skill_charge_boomerang_cub_180520a2c
                                                         ._0_8_;
                                                    *(undefined8 *)(acStack_1e20 + lVar4) =
                                                         s_icon_skill_charge_boomerang_cub_180520a2c
                                                         ._8_8_;
                                                    *(undefined8 *)(acStack_1e18 + lVar4) =
                                                         s_icon_skill_charge_boomerang_cub_180520a2c
                                                         ._16_8_;
                                                    *(undefined8 *)(acStack_1e10 + lVar4) =
                                                         s_icon_skill_charge_boomerang_cub_180520a2c
                                                         ._24_8_;
                                                    local_1d28 = local_1d28 + 0x1f;
                                                    memcpy(auStack_16900,local_1e28,0x108);
                                                    uStack_16438 = uStack_16800;
                                                    puStack_16440 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16440,1);
                                                    uVar1 = param_1[0xd5];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_12730,auStack_167f8,0x108);
                                                    lVar4 = lStack_12630;
                                                    if (0xfffffffffffffeff < lStack_12630 - 0xe3U) {
                                                      *(undefined8 *)(acStack_12730 + lStack_12630)
                                                           = 
                                                  s_icon_skill_quicksand_trap_cub_18051ff30._0_8_;
                                                  *(ulonglong *)(auStack_12728 + lVar4) =
                                                       CONCAT26(
                                                  s_icon_skill_quicksand_trap_cub_18051ff30._14_2_,
                                                  s_icon_skill_quicksand_trap_cub_18051ff30._8_6_);
                                                  *(ulonglong *)(auStack_12728 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_icon_skill_quicksand_trap_cub_18051ff30._16_6_,
                                                  s_icon_skill_quicksand_trap_cub_18051ff30._14_2_);
                                                  *(undefined8 *)(acStack_1271a + lVar4) =
                                                       s_icon_skill_quicksand_trap_cub_18051ff30.
                                                       _22_8_;
                                                  lStack_12630 = lStack_12630 + 0x1d;
                                                  memcpy(auStack_16900,acStack_12730,0x108);
                                                  uStack_16448 = uStack_16800;
                                                  puStack_16450 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16450,1);
                                                  uVar1 = param_1[0xd6];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12838,auStack_167f8,0x108);
                                                  lVar4 = lStack_12738;
                                                  if (0xfffffffffffffeff < lStack_12738 - 0xe8U) {
                                                    *(undefined8 *)(acStack_12838 + lStack_12738) =
                                                         s_icon_skill_swiftness_cub_18051fa6a._0_8_;
                                                    *(ulonglong *)(auStack_12830 + lVar4) =
                                                         CONCAT71(
                                                  s_icon_skill_swiftness_cub_18051fa6a._9_7_,
                                                  s_icon_skill_swiftness_cub_18051fa6a[8]);
                                                  *(ulonglong *)(auStack_12830 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_swiftness_cub_18051fa6a
                                                                [0x10],
                                                  s_icon_skill_swiftness_cub_18051fa6a._9_7_);
                                                  *(undefined8 *)(acStack_12827 + lVar4) =
                                                       s_icon_skill_swiftness_cub_18051fa6a._17_8_;
                                                  lStack_12738 = lStack_12738 + 0x18;
                                                  memcpy(auStack_16900,acStack_12838,0x108);
                                                  uStack_16458 = uStack_16800;
                                                  puStack_16460 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16460,1);
                                                  uVar1 = param_1[0xd7];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12940,auStack_167f8,0x108);
                                                  lVar4 = lStack_12840;
                                                  if (0xfffffffffffffeff < lStack_12840 - 0xeaU) {
                                                    *(undefined8 *)(acStack_12940 + lStack_12840) =
                                                         s_icon_skill_retreat_cub_18051f9eb._0_8_;
                                                    *(undefined8 *)(acStack_12938 + lVar4) =
                                                         s_icon_skill_retreat_cub_18051f9eb._8_8_;
                                                    *(undefined8 *)((longlong)auStack_12931 + lVar4)
                                                         = 0x6275632e746165;
                                                    lStack_12840 = lStack_12840 + 0x16;
                                                    memcpy(auStack_16900,acStack_12940,0x108);
                                                    uStack_16468 = uStack_16800;
                                                    puStack_16470 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16470,1);
                                                    uVar1 = param_1[0xd8];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_12a48,auStack_167f8,0x108);
                                                    lVar4 = lStack_12948;
                                                    if (0xfffffffffffffeff < lStack_12948 - 0xe6U) {
                                                      *(undefined8 *)(acStack_12a48 + lStack_12948)
                                                           = s_icon_skill_ranger_kick_cub_180520781.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_12a40 + lVar4) =
                                                           CONCAT53(
                                                  s_icon_skill_ranger_kick_cub_180520781._11_5_,
                                                  s_icon_skill_ranger_kick_cub_180520781._8_3_);
                                                  *(ulonglong *)(auStack_12a40 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_ranger_kick_cub_180520781._16_3_,
                                                  s_icon_skill_ranger_kick_cub_180520781._11_5_);
                                                  *(undefined8 *)(acStack_12a35 + lVar4) =
                                                       s_icon_skill_ranger_kick_cub_180520781._19_8_
                                                  ;
                                                  lStack_12948 = lStack_12948 + 0x1a;
                                                  memcpy(auStack_16900,acStack_12a48,0x108);
                                                  uStack_16478 = uStack_16800;
                                                  puStack_16480 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16480,1);
                                                  uVar1 = param_1[0xd9];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12b50,auStack_167f8,0x108);
                                                  lVar4 = lStack_12a50;
                                                  if (0xfffffffffffffeff < lStack_12a50 - 0xe8U) {
                                                    *(undefined8 *)(acStack_12b50 + lStack_12a50) =
                                                         s_icon_skill_mark_prey_cub_18051e298._0_8_;
                                                    *(ulonglong *)(auStack_12b48 + lVar4) =
                                                         CONCAT71(
                                                  s_icon_skill_mark_prey_cub_18051e298._9_7_,
                                                  s_icon_skill_mark_prey_cub_18051e298[8]);
                                                  *(ulonglong *)(auStack_12b48 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_mark_prey_cub_18051e298
                                                                [0x10],
                                                  s_icon_skill_mark_prey_cub_18051e298._9_7_);
                                                  *(undefined8 *)(acStack_12b3f + lVar4) =
                                                       s_icon_skill_mark_prey_cub_18051e298._17_8_;
                                                  lStack_12a50 = lStack_12a50 + 0x18;
                                                  memcpy(auStack_16900,acStack_12b50,0x108);
                                                  uStack_16488 = uStack_16800;
                                                  puStack_16490 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16490,1);
                                                  uVar1 = param_1[0xda];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12c58,auStack_167f8,0x108);
                                                  lVar4 = lStack_12b58;
                                                  if (0xfffffffffffffeff < lStack_12b58 - 0xe3U) {
                                                    *(undefined8 *)(acStack_12c58 + lStack_12b58) =
                                                         s_icon_skill_waterbolt_left_cub_18051f7a5.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_12c50 + lVar4) =
                                                         CONCAT26(
                                                  s_icon_skill_waterbolt_left_cub_18051f7a5._14_2_,
                                                  s_icon_skill_waterbolt_left_cub_18051f7a5._8_6_);
                                                  *(ulonglong *)(auStack_12c50 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_icon_skill_waterbolt_left_cub_18051f7a5._16_6_,
                                                  s_icon_skill_waterbolt_left_cub_18051f7a5._14_2_);
                                                  *(undefined8 *)(acStack_12c42 + lVar4) =
                                                       s_icon_skill_waterbolt_left_cub_18051f7a5.
                                                       _22_8_;
                                                  lStack_12b58 = lStack_12b58 + 0x1d;
                                                  memcpy(auStack_16900,acStack_12c58,0x108);
                                                  uStack_16498 = uStack_16800;
                                                  puStack_164a0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_164a0,1);
                                                  uVar1 = param_1[0xdb];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12d60,auStack_167f8,0x108);
                                                  lVar4 = lStack_12c60;
                                                  if (0xfffffffffffffeff < lStack_12c60 - 0xe2U) {
                                                    *(undefined8 *)(acStack_12d60 + lStack_12c60) =
                                                         s_icon_skill_waterbolt_right_cub_18051f6a5.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_12d58 + lVar4) =
                                                         CONCAT17(
                                                  s_icon_skill_waterbolt_right_cub_18051f6a5[0xf],
                                                  s_icon_skill_waterbolt_right_cub_18051f6a5._8_7_);
                                                  *(ulonglong *)(auStack_12d58 + lVar4 + 7) =
                                                       CONCAT71(
                                                  s_icon_skill_waterbolt_right_cub_18051f6a5._16_7_,
                                                  s_icon_skill_waterbolt_right_cub_18051f6a5[0xf]);
                                                  *(undefined8 *)(acStack_12d49 + lVar4) =
                                                       s_icon_skill_waterbolt_right_cub_18051f6a5.
                                                       _23_8_;
                                                  lStack_12c60 = lStack_12c60 + 0x1e;
                                                  memcpy(auStack_16900,acStack_12d60,0x108);
                                                  uStack_164a8 = uStack_16800;
                                                  puStack_164b0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_164b0,1);
                                                  uVar1 = param_1[0xdc];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12e68,auStack_167f8,0x108);
                                                  lVar4 = lStack_12d68;
                                                  if (0xfffffffffffffeff < lStack_12d68 - 0xe4U) {
                                                    *(undefined8 *)(acStack_12e68 + lStack_12d68) =
                                                         s_icon_skill_firebolt_left_cub_18051f7c3.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_12e60 + lVar4) =
                                                         CONCAT35(
                                                  s_icon_skill_firebolt_left_cub_18051f7c3._13_3_,
                                                  s_icon_skill_firebolt_left_cub_18051f7c3._8_5_);
                                                  *(ulonglong *)(auStack_12e60 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_icon_skill_firebolt_left_cub_18051f7c3._16_5_,
                                                  s_icon_skill_firebolt_left_cub_18051f7c3._13_3_);
                                                  *(undefined8 *)(acStack_12e53 + lVar4) =
                                                       s_icon_skill_firebolt_left_cub_18051f7c3.
                                                       _21_8_;
                                                  lStack_12d68 = lStack_12d68 + 0x1c;
                                                  memcpy(auStack_16900,acStack_12e68,0x108);
                                                  uStack_164b8 = uStack_16800;
                                                  puStack_164c0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_164c0,1);
                                                  uVar1 = param_1[0xdd];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_12f70,auStack_167f8,0x108);
                                                  lVar4 = lStack_12e70;
                                                  if (0xfffffffffffffeff < lStack_12e70 - 0xe3U) {
                                                    *(undefined8 *)(acStack_12f70 + lStack_12e70) =
                                                         s_icon_skill_firebolt_right_cub_18051f6c4.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_12f68 + lVar4) =
                                                         CONCAT26(
                                                  s_icon_skill_firebolt_right_cub_18051f6c4._14_2_,
                                                  s_icon_skill_firebolt_right_cub_18051f6c4._8_6_);
                                                  *(ulonglong *)(auStack_12f68 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_icon_skill_firebolt_right_cub_18051f6c4._16_6_,
                                                  s_icon_skill_firebolt_right_cub_18051f6c4._14_2_);
                                                  *(undefined8 *)(acStack_12f5a + lVar4) =
                                                       s_icon_skill_firebolt_right_cub_18051f6c4.
                                                       _22_8_;
                                                  lStack_12e70 = lStack_12e70 + 0x1d;
                                                  memcpy(auStack_16900,acStack_12f70,0x108);
                                                  uStack_164c8 = uStack_16800;
                                                  puStack_164d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_164d0,1);
                                                  uVar1 = param_1[0xde];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13078,auStack_167f8,0x108);
                                                  lVar4 = lStack_12f78;
                                                  if (0xfffffffffffffeff < lStack_12f78 - 0xe8U) {
                                                    *(undefined8 *)(acStack_13078 + lStack_12f78) =
                                                         s_icon_skill_waterbolt_cub_18051f609._0_8_;
                                                    *(ulonglong *)(auStack_13070 + lVar4) =
                                                         CONCAT71(
                                                  s_icon_skill_waterbolt_cub_18051f609._9_7_,
                                                  s_icon_skill_waterbolt_cub_18051f609[8]);
                                                  *(ulonglong *)(auStack_13070 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_waterbolt_cub_18051f609
                                                                [0x10],
                                                  s_icon_skill_waterbolt_cub_18051f609._9_7_);
                                                  *(undefined8 *)(acStack_13067 + lVar4) =
                                                       s_icon_skill_waterbolt_cub_18051f609._17_8_;
                                                  lStack_12f78 = lStack_12f78 + 0x18;
                                                  memcpy(auStack_16900,acStack_13078,0x108);
                                                  uStack_164d8 = uStack_16800;
                                                  puStack_164e0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_164e0,1);
                                                  uVar1 = param_1[0xdf];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13180,auStack_167f8,0x108);
                                                  lVar4 = lStack_13080;
                                                  if (0xfffffffffffffeff < lStack_13080 - 0xe9U) {
                                                    *(undefined8 *)(acStack_13180 + lStack_13080) =
                                                         s_icon_skill_firebolt_cub_18051f622._0_8_;
                                                    *(undefined8 *)(acStack_13178 + lVar4) =
                                                         s_icon_skill_firebolt_cub_18051f622._8_8_;
                                                    *(undefined8 *)((longlong)auStack_13170 + lVar4)
                                                         = 0x6275632e746c6f;
                                                    lStack_13080 = lStack_13080 + 0x17;
                                                    memcpy(auStack_16900,acStack_13180,0x108);
                                                    uStack_164e8 = uStack_16800;
                                                    puStack_164f0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_164f0,1);
                                                    uVar1 = param_1[0xe0];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_13288,auStack_167f8,0x108);
                                                    lVar4 = lStack_13188;
                                                    if (0xfffffffffffffeff < lStack_13188 - 0xe6U) {
                                                      *(undefined8 *)(acStack_13288 + lStack_13188)
                                                           = s_icon_skill_water_swirl_cub_180520342.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_13280 + lVar4) =
                                                           CONCAT53(
                                                  s_icon_skill_water_swirl_cub_180520342._11_5_,
                                                  s_icon_skill_water_swirl_cub_180520342._8_3_);
                                                  *(ulonglong *)(auStack_13280 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_water_swirl_cub_180520342._16_3_,
                                                  s_icon_skill_water_swirl_cub_180520342._11_5_);
                                                  *(undefined8 *)(acStack_13275 + lVar4) =
                                                       s_icon_skill_water_swirl_cub_180520342._19_8_
                                                  ;
                                                  lStack_13188 = lStack_13188 + 0x1a;
                                                  memcpy(auStack_16900,acStack_13288,0x108);
                                                  uStack_164f8 = uStack_16800;
                                                  puStack_16500 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16500,1);
                                                  uVar1 = param_1[0xe1];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13390,auStack_167f8,0x108);
                                                  lVar4 = lStack_13290;
                                                  if (0xfffffffffffffeff < lStack_13290 - 0xe7U) {
                                                    *(undefined8 *)(acStack_13390 + lStack_13290) =
                                                         s_icon_skill_fire_swirl_cub_180520372._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_13388 + lVar4) =
                                                         CONCAT62(
                                                  s_icon_skill_fire_swirl_cub_180520372._10_6_,
                                                  s_icon_skill_fire_swirl_cub_180520372._8_2_);
                                                  *(ulonglong *)(auStack_13388 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_icon_skill_fire_swirl_cub_180520372._16_2_,
                                                  s_icon_skill_fire_swirl_cub_180520372._10_6_);
                                                  *(undefined8 *)(acStack_1337e + lVar4) =
                                                       s_icon_skill_fire_swirl_cub_180520372._18_8_;
                                                  lStack_13290 = lStack_13290 + 0x19;
                                                  memcpy(auStack_16900,acStack_13390,0x108);
                                                  uStack_16508 = uStack_16800;
                                                  puStack_16510 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16510,1);
                                                  uVar1 = param_1[0xe2];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13498,auStack_167f8,0x108);
                                                  lVar4 = lStack_13398;
                                                  if (0xfffffffffffffeff < lStack_13398 - 0xe8U) {
                                                    *(undefined8 *)(acStack_13498 + lStack_13398) =
                                                         s_icon_skill_waterball_cub_18052040e._0_8_;
                                                    *(ulonglong *)(auStack_13490 + lVar4) =
                                                         CONCAT71(
                                                  s_icon_skill_waterball_cub_18052040e._9_7_,
                                                  s_icon_skill_waterball_cub_18052040e[8]);
                                                  *(ulonglong *)(auStack_13490 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_waterball_cub_18052040e
                                                                [0x10],
                                                  s_icon_skill_waterball_cub_18052040e._9_7_);
                                                  *(undefined8 *)(acStack_13487 + lVar4) =
                                                       s_icon_skill_waterball_cub_18052040e._17_8_;
                                                  lStack_13398 = lStack_13398 + 0x18;
                                                  memcpy(auStack_16900,acStack_13498,0x108);
                                                  uStack_16518 = uStack_16800;
                                                  puStack_16520 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16520,1);
                                                  uVar1 = param_1[0xe3];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_135a0,auStack_167f8,0x108);
                                                  lVar4 = lStack_134a0;
                                                  if (0xfffffffffffffeff < lStack_134a0 - 0xe9U) {
                                                    *(undefined8 *)(acStack_135a0 + lStack_134a0) =
                                                         s_icon_skill_fireball_cub_180520427._0_8_;
                                                    *(undefined8 *)(acStack_13598 + lVar4) =
                                                         s_icon_skill_fireball_cub_180520427._8_8_;
                                                    *(undefined8 *)((longlong)auStack_13590 + lVar4)
                                                         = 0x6275632e6c6c61;
                                                    lStack_134a0 = lStack_134a0 + 0x17;
                                                    memcpy(auStack_16900,acStack_135a0,0x108);
                                                    uStack_16528 = uStack_16800;
                                                    puStack_16530 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16530,1);
                                                    uVar1 = param_1[0xe4];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_136a8,auStack_167f8,0x108);
                                                    lVar4 = lStack_135a8;
                                                    if (0xfffffffffffffeff < lStack_135a8 - 0xe5U) {
                                                      *(undefined8 *)(acStack_136a8 + lStack_135a8)
                                                           = s_icon_skill_water_vortex_cub_18051eabf
                                                             ._0_8_;
                                                      *(ulonglong *)(auStack_136a0 + lVar4) =
                                                           CONCAT44(
                                                  s_icon_skill_water_vortex_cub_18051eabf._12_4_,
                                                  s_icon_skill_water_vortex_cub_18051eabf._8_4_);
                                                  *(ulonglong *)(auStack_136a0 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_icon_skill_water_vortex_cub_18051eabf._16_4_,
                                                  s_icon_skill_water_vortex_cub_18051eabf._12_4_);
                                                  *(undefined8 *)(acStack_13694 + lVar4) =
                                                       s_icon_skill_water_vortex_cub_18051eabf.
                                                       _20_8_;
                                                  lStack_135a8 = lStack_135a8 + 0x1b;
                                                  memcpy(auStack_16900,acStack_136a8,0x108);
                                                  uStack_16538 = uStack_16800;
                                                  puStack_16540 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16540,1);
                                                  uVar1 = param_1[0xe5];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_137b0,auStack_167f8,0x108);
                                                  lVar4 = lStack_136b0;
                                                  if (0xfffffffffffffeff < lStack_136b0 - 0xe6U) {
                                                    *(undefined8 *)(acStack_137b0 + lStack_136b0) =
                                                         s_icon_skill_fire_vortex_cub_18051eadb.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_137a8 + lVar4) =
                                                         CONCAT53(
                                                  s_icon_skill_fire_vortex_cub_18051eadb._11_5_,
                                                  s_icon_skill_fire_vortex_cub_18051eadb._8_3_);
                                                  *(ulonglong *)(auStack_137a8 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_fire_vortex_cub_18051eadb._16_3_,
                                                  s_icon_skill_fire_vortex_cub_18051eadb._11_5_);
                                                  *(undefined8 *)(acStack_1379d + lVar4) =
                                                       s_icon_skill_fire_vortex_cub_18051eadb._19_8_
                                                  ;
                                                  lStack_136b0 = lStack_136b0 + 0x1a;
                                                  memcpy(auStack_16900,acStack_137b0,0x108);
                                                  uStack_16548 = uStack_16800;
                                                  puStack_16550 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16550,1);
                                                  uVar1 = param_1[0xe6];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_138b8,auStack_167f8,0x108);
                                                  lVar4 = lStack_137b8;
                                                  if (0xfffffffffffffeff < lStack_137b8 - 0xe6U) {
                                                    *(undefined8 *)(acStack_138b8 + lStack_137b8) =
                                                         s_icon_skill_water_salvo_cub_18051ffcf.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_138b0 + lVar4) =
                                                         CONCAT53(
                                                  s_icon_skill_water_salvo_cub_18051ffcf._11_5_,
                                                  s_icon_skill_water_salvo_cub_18051ffcf._8_3_);
                                                  *(ulonglong *)(auStack_138b0 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_water_salvo_cub_18051ffcf._16_3_,
                                                  s_icon_skill_water_salvo_cub_18051ffcf._11_5_);
                                                  *(undefined8 *)(acStack_138a5 + lVar4) =
                                                       s_icon_skill_water_salvo_cub_18051ffcf._19_8_
                                                  ;
                                                  lStack_137b8 = lStack_137b8 + 0x1a;
                                                  memcpy(auStack_16900,acStack_138b8,0x108);
                                                  uStack_16558 = uStack_16800;
                                                  puStack_16560 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16560,1);
                                                  uVar1 = param_1[0xe7];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_139c0,auStack_167f8,0x108);
                                                  lVar4 = lStack_138c0;
                                                  if (0xfffffffffffffeff < lStack_138c0 - 0xe7U) {
                                                    *(undefined8 *)(acStack_139c0 + lStack_138c0) =
                                                         s_icon_skill_fire_salvo_cub_18051ffea._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_139b8 + lVar4) =
                                                         CONCAT62(
                                                  s_icon_skill_fire_salvo_cub_18051ffea._10_6_,
                                                  s_icon_skill_fire_salvo_cub_18051ffea._8_2_);
                                                  *(ulonglong *)(auStack_139b8 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_icon_skill_fire_salvo_cub_18051ffea._16_2_,
                                                  s_icon_skill_fire_salvo_cub_18051ffea._10_6_);
                                                  *(undefined8 *)(acStack_139ae + lVar4) =
                                                       s_icon_skill_fire_salvo_cub_18051ffea._18_8_;
                                                  lStack_138c0 = lStack_138c0 + 0x19;
                                                  memcpy(auStack_16900,acStack_139c0,0x108);
                                                  uStack_16568 = uStack_16800;
                                                  puStack_16570 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16570,1);
                                                  uVar1 = param_1[0xe8];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13ac8,auStack_167f8,0x108);
                                                  lVar4 = lStack_139c8;
                                                  if (0xfffffffffffffeff < lStack_139c8 - 0xe8U) {
                                                    *(undefined8 *)(acStack_13ac8 + lStack_139c8) =
                                                         s_icon_skill_whirlpool_cub_18052039a._0_8_;
                                                    *(ulonglong *)(auStack_13ac0 + lVar4) =
                                                         CONCAT71(
                                                  s_icon_skill_whirlpool_cub_18052039a._9_7_,
                                                  s_icon_skill_whirlpool_cub_18052039a[8]);
                                                  *(ulonglong *)(auStack_13ac0 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_whirlpool_cub_18052039a
                                                                [0x10],
                                                  s_icon_skill_whirlpool_cub_18052039a._9_7_);
                                                  *(undefined8 *)(acStack_13ab7 + lVar4) =
                                                       s_icon_skill_whirlpool_cub_18052039a._17_8_;
                                                  lStack_139c8 = lStack_139c8 + 0x18;
                                                  memcpy(auStack_16900,acStack_13ac8,0x108);
                                                  uStack_16578 = uStack_16800;
                                                  puStack_16580 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16580,1);
                                                  uVar1 = param_1[0xe9];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13bd0,auStack_167f8,0x108);
                                                  lVar4 = lStack_13ad0;
                                                  if (0xfffffffffffffeff < lStack_13ad0 - 0xe3U) {
                                                    *(undefined8 *)(acStack_13bd0 + lStack_13ad0) =
                                                         s_icon_skill_healing_stream_cub_1805202c4.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_13bc8 + lVar4) =
                                                         CONCAT26(
                                                  s_icon_skill_healing_stream_cub_1805202c4._14_2_,
                                                  s_icon_skill_healing_stream_cub_1805202c4._8_6_);
                                                  *(ulonglong *)(auStack_13bc8 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_icon_skill_healing_stream_cub_1805202c4._16_6_,
                                                  s_icon_skill_healing_stream_cub_1805202c4._14_2_);
                                                  *(undefined8 *)(acStack_13bba + lVar4) =
                                                       s_icon_skill_healing_stream_cub_1805202c4.
                                                       _22_8_;
                                                  lStack_13ad0 = lStack_13ad0 + 0x1d;
                                                  memcpy(auStack_16900,acStack_13bd0,0x108);
                                                  uStack_16588 = uStack_16800;
                                                  puStack_16590 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16590,1);
                                                  uVar1 = param_1[0xea];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13cd8,auStack_167f8,0x108);
                                                  lVar4 = lStack_13bd8;
                                                  if (0xfffffffffffffeff < lStack_13bd8 - 0xe4U) {
                                                    *(undefined8 *)(acStack_13cd8 + lStack_13bd8) =
                                                         s_icon_skill_fire_missiles_cub_18051fbc0.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_13cd0 + lVar4) =
                                                         CONCAT35(
                                                  s_icon_skill_fire_missiles_cub_18051fbc0._13_3_,
                                                  s_icon_skill_fire_missiles_cub_18051fbc0._8_5_);
                                                  *(ulonglong *)(auStack_13cd0 + lVar4 + 5) =
                                                       CONCAT53(
                                                  s_icon_skill_fire_missiles_cub_18051fbc0._16_5_,
                                                  s_icon_skill_fire_missiles_cub_18051fbc0._13_3_);
                                                  *(undefined8 *)(acStack_13cc3 + lVar4) =
                                                       s_icon_skill_fire_missiles_cub_18051fbc0.
                                                       _21_8_;
                                                  lStack_13bd8 = lStack_13bd8 + 0x1c;
                                                  memcpy(auStack_16900,acStack_13cd8,0x108);
                                                  uStack_16598 = uStack_16800;
                                                  puStack_165a0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_165a0,1);
                                                  uVar1 = param_1[0xeb];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13de0,auStack_167f8,0x108);
                                                  lVar4 = lStack_13ce0;
                                                  if (0xfffffffffffffeff < lStack_13ce0 - 0xe3U) {
                                                    *(undefined8 *)(acStack_13de0 + lStack_13ce0) =
                                                         s_icon_skill_fire_explosion_cub_1805200ca.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_13dd8 + lVar4) =
                                                         CONCAT26(
                                                  s_icon_skill_fire_explosion_cub_1805200ca._14_2_,
                                                  s_icon_skill_fire_explosion_cub_1805200ca._8_6_);
                                                  *(ulonglong *)(auStack_13dd8 + lVar4 + 6) =
                                                       CONCAT62(
                                                  s_icon_skill_fire_explosion_cub_1805200ca._16_6_,
                                                  s_icon_skill_fire_explosion_cub_1805200ca._14_2_);
                                                  *(undefined8 *)(acStack_13dca + lVar4) =
                                                       s_icon_skill_fire_explosion_cub_1805200ca.
                                                       _22_8_;
                                                  lStack_13ce0 = lStack_13ce0 + 0x1d;
                                                  memcpy(auStack_16900,acStack_13de0,0x108);
                                                  uStack_165a8 = uStack_16800;
                                                  puStack_165b0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_165b0,1);
                                                  uVar1 = param_1[0xec];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_13ee8,auStack_167f8,0x108);
                                                  lVar4 = lStack_13de8;
                                                  if (0xfffffffffffffeff < lStack_13de8 - 0xe9U) {
                                                    *(undefined8 *)(acStack_13ee8 + lStack_13de8) =
                                                         s_icon_skill_teleport_cub_18051eca1._0_8_;
                                                    *(undefined8 *)(acStack_13ee0 + lVar4) =
                                                         s_icon_skill_teleport_cub_18051eca1._8_8_;
                                                    *(undefined8 *)((longlong)auStack_13ed8 + lVar4)
                                                         = 0x6275632e74726f;
                                                    lStack_13de8 = lStack_13de8 + 0x17;
                                                    memcpy(auStack_16900,acStack_13ee8,0x108);
                                                    uStack_165b8 = uStack_16800;
                                                    puStack_165c0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_165c0,1);
                                                    uVar1 = param_1[0xed];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_13ff0,auStack_167f8,0x108);
                                                    lVar4 = lStack_13ef0;
                                                    if (0xfffffffffffffeff < lStack_13ef0 - 0xe6U) {
                                                      *(undefined8 *)(acStack_13ff0 + lStack_13ef0)
                                                           = s_icon_skill_mana_shield_cub_1805216d6.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_13fe8 + lVar4) =
                                                           CONCAT53(
                                                  s_icon_skill_mana_shield_cub_1805216d6._11_5_,
                                                  s_icon_skill_mana_shield_cub_1805216d6._8_3_);
                                                  *(ulonglong *)(auStack_13fe8 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_mana_shield_cub_1805216d6._16_3_,
                                                  s_icon_skill_mana_shield_cub_1805216d6._11_5_);
                                                  *(undefined8 *)(acStack_13fdd + lVar4) =
                                                       s_icon_skill_mana_shield_cub_1805216d6._19_8_
                                                  ;
                                                  lStack_13ef0 = lStack_13ef0 + 0x1a;
                                                  memcpy(auStack_16900,acStack_13ff0,0x108);
                                                  uStack_165c8 = uStack_16800;
                                                  puStack_165d0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_165d0,1);
                                                  uVar1 = param_1[0xee];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_140f8,auStack_167f8,0x108);
                                                  lVar4 = lStack_13ff8;
                                                  if (0xfffffffffffffeff < lStack_13ff8 - 0xecU) {
                                                    *(undefined8 *)(acStack_140f8 + lStack_13ff8) =
                                                         s_icon_skill_sneak_cub_180520807._0_8_;
                                                    *(undefined8 *)(acStack_140f0 + lVar4) =
                                                         s_icon_skill_sneak_cub_180520807._8_8_;
                                                    *(undefined8 *)((longlong)auStack_140eb + lVar4)
                                                         = 0x6275632e6b6165;
                                                    lStack_13ff8 = lStack_13ff8 + 0x14;
                                                    memcpy(auStack_16900,acStack_140f8,0x108);
                                                    uStack_165d8 = uStack_16800;
                                                    puStack_165e0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_165e0,1);
                                                    uVar1 = param_1[0xef];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_14200,auStack_167f8,0x108);
                                                    lVar4 = lStack_14100;
                                                    if (0xfffffffffffffeff < lStack_14100 - 0xe8U) {
                                                      *(undefined8 *)(acStack_14200 + lStack_14100)
                                                           = s_icon_skill_intercept_cub_18051ed11.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_141f8 + lVar4) =
                                                           CONCAT71(
                                                  s_icon_skill_intercept_cub_18051ed11._9_7_,
                                                  s_icon_skill_intercept_cub_18051ed11[8]);
                                                  *(ulonglong *)(auStack_141f8 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_intercept_cub_18051ed11
                                                                [0x10],
                                                  s_icon_skill_intercept_cub_18051ed11._9_7_);
                                                  *(undefined8 *)(acStack_141ef + lVar4) =
                                                       s_icon_skill_intercept_cub_18051ed11._17_8_;
                                                  lStack_14100 = lStack_14100 + 0x18;
                                                  memcpy(auStack_16900,acStack_14200,0x108);
                                                  uStack_165e8 = uStack_16800;
                                                  puStack_165f0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_165f0,1);
                                                  uVar1 = param_1[0xf0];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14308,auStack_167f8,0x108);
                                                  lVar4 = lStack_14208;
                                                  if (0xfffffffffffffeff < lStack_14208 - 0xe9U) {
                                                    *(undefined8 *)(acStack_14308 + lStack_14208) =
                                                         s_icon_skill_shuriken_cub_1805201a5._0_8_;
                                                    *(undefined8 *)(acStack_14300 + lVar4) =
                                                         s_icon_skill_shuriken_cub_1805201a5._8_8_;
                                                    *(undefined8 *)((longlong)auStack_142f8 + lVar4)
                                                         = 0x6275632e6e656b;
                                                    lStack_14208 = lStack_14208 + 0x17;
                                                    memcpy(auStack_16900,acStack_14308,0x108);
                                                    uStack_165f8 = uStack_16800;
                                                    puStack_16600 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16600,1);
                                                    uVar1 = param_1[0xf1];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_14410,auStack_167f8,0x108);
                                                    lVar4 = lStack_14310;
                                                    if (0xfffffffffffffeff < lStack_14310 - 0xe7U) {
                                                      *(undefined8 *)(acStack_14410 + lStack_14310)
                                                           = s_icon_skill_camouflage_cub_180520ea9.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_14408 + lVar4) =
                                                           CONCAT62(
                                                  s_icon_skill_camouflage_cub_180520ea9._10_6_,
                                                  s_icon_skill_camouflage_cub_180520ea9._8_2_);
                                                  *(ulonglong *)(auStack_14408 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_icon_skill_camouflage_cub_180520ea9._16_2_,
                                                  s_icon_skill_camouflage_cub_180520ea9._10_6_);
                                                  *(undefined8 *)(acStack_143fe + lVar4) =
                                                       s_icon_skill_camouflage_cub_180520ea9._18_8_;
                                                  lStack_14310 = lStack_14310 + 0x19;
                                                  memcpy(auStack_16900,acStack_14410,0x108);
                                                  uStack_16608 = uStack_16800;
                                                  puStack_16610 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16610,1);
                                                  uVar1 = param_1[0xf2];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14518,auStack_167f8,0x108);
                                                  lVar4 = lStack_14418;
                                                  if (0xfffffffffffffeff < lStack_14418 - 0xe9U) {
                                                    *(undefined8 *)(acStack_14518 + lStack_14418) =
                                                         s_icon_skill_ninjutsu_cub_18051eb44._0_8_;
                                                    *(undefined8 *)(acStack_14510 + lVar4) =
                                                         s_icon_skill_ninjutsu_cub_18051eb44._8_8_;
                                                    *(undefined8 *)((longlong)auStack_14508 + lVar4)
                                                         = 0x6275632e757374;
                                                    lStack_14418 = lStack_14418 + 0x17;
                                                    memcpy(auStack_16900,acStack_14518,0x108);
                                                    uStack_16618 = uStack_16800;
                                                    puStack_16620 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_16620,1);
                                                    uVar1 = param_1[0xf3];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_14620,auStack_167f8,0x108);
                                                    lVar4 = lStack_14520;
                                                    if (0xfffffffffffffeff < lStack_14520 - 0xe6U) {
                                                      *(undefined8 *)(acStack_14620 + lStack_14520)
                                                           = s_icon_skill_poison_vial_cub_180520621.
                                                             _0_8_;
                                                      *(ulonglong *)(auStack_14618 + lVar4) =
                                                           CONCAT53(
                                                  s_icon_skill_poison_vial_cub_180520621._11_5_,
                                                  s_icon_skill_poison_vial_cub_180520621._8_3_);
                                                  *(ulonglong *)(auStack_14618 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_poison_vial_cub_180520621._16_3_,
                                                  s_icon_skill_poison_vial_cub_180520621._11_5_);
                                                  *(undefined8 *)(acStack_1460d + lVar4) =
                                                       s_icon_skill_poison_vial_cub_180520621._19_8_
                                                  ;
                                                  lStack_14520 = lStack_14520 + 0x1a;
                                                  memcpy(auStack_16900,acStack_14620,0x108);
                                                  uStack_16628 = uStack_16800;
                                                  puStack_16630 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16630,1);
                                                  uVar1 = param_1[0xf4];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14728,auStack_167f8,0x108);
                                                  lVar4 = lStack_14628;
                                                  if (0xfffffffffffffeff < lStack_14628 - 0xe6U) {
                                                    *(undefined8 *)(acStack_14728 + lStack_14628) =
                                                         s_icon_skill_pierce_left_cub_18051f848.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_14720 + lVar4) =
                                                         CONCAT53(
                                                  s_icon_skill_pierce_left_cub_18051f848._11_5_,
                                                  s_icon_skill_pierce_left_cub_18051f848._8_3_);
                                                  *(ulonglong *)(auStack_14720 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_pierce_left_cub_18051f848._16_3_,
                                                  s_icon_skill_pierce_left_cub_18051f848._11_5_);
                                                  *(undefined8 *)(acStack_14715 + lVar4) =
                                                       s_icon_skill_pierce_left_cub_18051f848._19_8_
                                                  ;
                                                  lStack_14628 = lStack_14628 + 0x1a;
                                                  memcpy(auStack_16900,acStack_14728,0x108);
                                                  uStack_16638 = uStack_16800;
                                                  puStack_16640 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16640,1);
                                                  uVar1 = param_1[0xf5];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14830,auStack_167f8,0x108);
                                                  lVar4 = lStack_14730;
                                                  if (0xfffffffffffffeff < lStack_14730 - 0xe5U) {
                                                    *(undefined8 *)(acStack_14830 + lStack_14730) =
                                                         s_icon_skill_pierce_right_cub_18051f74e.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_14828 + lVar4) =
                                                         CONCAT44(
                                                  s_icon_skill_pierce_right_cub_18051f74e._12_4_,
                                                  s_icon_skill_pierce_right_cub_18051f74e._8_4_);
                                                  *(ulonglong *)(auStack_14828 + lVar4 + 4) =
                                                       CONCAT44(
                                                  s_icon_skill_pierce_right_cub_18051f74e._16_4_,
                                                  s_icon_skill_pierce_right_cub_18051f74e._12_4_);
                                                  *(undefined8 *)(acStack_1481c + lVar4) =
                                                       s_icon_skill_pierce_right_cub_18051f74e.
                                                       _20_8_;
                                                  lStack_14730 = lStack_14730 + 0x1b;
                                                  memcpy(auStack_16900,acStack_14830,0x108);
                                                  uStack_16648 = uStack_16800;
                                                  puStack_16650 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16650,1);
                                                  uVar1 = param_1[0xf6];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14938,auStack_167f8,0x108);
                                                  lVar4 = lStack_14838;
                                                  if (0xfffffffffffffeff < lStack_14838 - 0xe7U) {
                                                    *(undefined8 *)(acStack_14938 + lStack_14838) =
                                                         s_icon_skill_punch_left_cub_18051f815._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_14930 + lVar4) =
                                                         CONCAT62(
                                                  s_icon_skill_punch_left_cub_18051f815._10_6_,
                                                  s_icon_skill_punch_left_cub_18051f815._8_2_);
                                                  *(ulonglong *)(auStack_14930 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_icon_skill_punch_left_cub_18051f815._16_2_,
                                                  s_icon_skill_punch_left_cub_18051f815._10_6_);
                                                  *(undefined8 *)(acStack_14926 + lVar4) =
                                                       s_icon_skill_punch_left_cub_18051f815._18_8_;
                                                  lStack_14838 = lStack_14838 + 0x19;
                                                  memcpy(auStack_16900,acStack_14938,0x108);
                                                  uStack_16658 = uStack_16800;
                                                  puStack_16660 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16660,1);
                                                  uVar1 = param_1[0xf7];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14a40,auStack_167f8,0x108);
                                                  lVar4 = lStack_14940;
                                                  if (0xfffffffffffffeff < lStack_14940 - 0xe6U) {
                                                    *(undefined8 *)(acStack_14a40 + lStack_14940) =
                                                         s_icon_skill_punch_right_cub_18051f719.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_14a38 + lVar4) =
                                                         CONCAT53(
                                                  s_icon_skill_punch_right_cub_18051f719._11_5_,
                                                  s_icon_skill_punch_right_cub_18051f719._8_3_);
                                                  *(ulonglong *)(auStack_14a38 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_punch_right_cub_18051f719._16_3_,
                                                  s_icon_skill_punch_right_cub_18051f719._11_5_);
                                                  *(undefined8 *)(acStack_14a2d + lVar4) =
                                                       s_icon_skill_punch_right_cub_18051f719._19_8_
                                                  ;
                                                  lStack_14940 = lStack_14940 + 0x1a;
                                                  memcpy(auStack_16900,acStack_14a40,0x108);
                                                  uStack_16668 = uStack_16800;
                                                  puStack_16670 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16670,1);
                                                  uVar1 = param_1[0xf8];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14b48,auStack_167f8,0x108);
                                                  lVar4 = lStack_14a48;
                                                  if (0xfffffffffffffeff < lStack_14a48 - 0xe7U) {
                                                    *(undefined8 *)(acStack_14b48 + lStack_14a48) =
                                                         s_icon_skill_slash_left_cub_18051f7fb._0_8_
                                                    ;
                                                    *(ulonglong *)(auStack_14b40 + lVar4) =
                                                         CONCAT62(
                                                  s_icon_skill_slash_left_cub_18051f7fb._10_6_,
                                                  s_icon_skill_slash_left_cub_18051f7fb._8_2_);
                                                  *(ulonglong *)(auStack_14b40 + lVar4 + 2) =
                                                       CONCAT26(
                                                  s_icon_skill_slash_left_cub_18051f7fb._16_2_,
                                                  s_icon_skill_slash_left_cub_18051f7fb._10_6_);
                                                  *(undefined8 *)(acStack_14b36 + lVar4) =
                                                       s_icon_skill_slash_left_cub_18051f7fb._18_8_;
                                                  lStack_14a48 = lStack_14a48 + 0x19;
                                                  memcpy(auStack_16900,acStack_14b48,0x108);
                                                  uStack_16678 = uStack_16800;
                                                  puStack_16680 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16680,1);
                                                  uVar1 = param_1[0xf9];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14c50,auStack_167f8,0x108);
                                                  lVar4 = lStack_14b50;
                                                  if (0xfffffffffffffeff < lStack_14b50 - 0xe6U) {
                                                    *(undefined8 *)(acStack_14c50 + lStack_14b50) =
                                                         s_icon_skill_slash_right_cub_18051f6fe.
                                                         _0_8_;
                                                    *(ulonglong *)(auStack_14c48 + lVar4) =
                                                         CONCAT53(
                                                  s_icon_skill_slash_right_cub_18051f6fe._11_5_,
                                                  s_icon_skill_slash_right_cub_18051f6fe._8_3_);
                                                  *(ulonglong *)(auStack_14c48 + lVar4 + 3) =
                                                       CONCAT35(
                                                  s_icon_skill_slash_right_cub_18051f6fe._16_3_,
                                                  s_icon_skill_slash_right_cub_18051f6fe._11_5_);
                                                  *(undefined8 *)(acStack_14c3d + lVar4) =
                                                       s_icon_skill_slash_right_cub_18051f6fe._19_8_
                                                  ;
                                                  lStack_14b50 = lStack_14b50 + 0x1a;
                                                  memcpy(auStack_16900,acStack_14c50,0x108);
                                                  uStack_16688 = uStack_16800;
                                                  puStack_16690 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_16690,1);
                                                  uVar1 = param_1[0xfa];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14d58,auStack_167f8,0x108);
                                                  lVar4 = lStack_14c58;
                                                  if (0xfffffffffffffeff < lStack_14c58 - 0xe8U) {
                                                    *(undefined8 *)(acStack_14d58 + lStack_14c58) =
                                                         s_icon_skill_perforate_cub_180520bb4._0_8_;
                                                    *(ulonglong *)(auStack_14d50 + lVar4) =
                                                         CONCAT71(
                                                  s_icon_skill_perforate_cub_180520bb4._9_7_,
                                                  s_icon_skill_perforate_cub_180520bb4[8]);
                                                  *(ulonglong *)(auStack_14d50 + lVar4 + 1) =
                                                       CONCAT17(s_icon_skill_perforate_cub_180520bb4
                                                                [0x10],
                                                  s_icon_skill_perforate_cub_180520bb4._9_7_);
                                                  *(undefined8 *)(acStack_14d47 + lVar4) =
                                                       s_icon_skill_perforate_cub_180520bb4._17_8_;
                                                  lStack_14c58 = lStack_14c58 + 0x18;
                                                  memcpy(auStack_16900,acStack_14d58,0x108);
                                                  uStack_16698 = uStack_16800;
                                                  puStack_166a0 = auStack_16900;
                                                  FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0,
                                                                &puStack_166a0,1);
                                                  uVar1 = param_1[0xfb];
                                                  lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                  memcpy(acStack_14e60,auStack_167f8,0x108);
                                                  lVar4 = lStack_14d60;
                                                  if (0xfffffffffffffeff < lStack_14d60 - 0xebU) {
                                                    *(undefined8 *)(acStack_14e60 + lStack_14d60) =
                                                         s_icon_skill_ambush_cub_180520840._0_8_;
                                                    *(undefined8 *)(acStack_14e58 + lVar4) =
                                                         s_icon_skill_ambush_cub_180520840._8_8_;
                                                    *(undefined8 *)((longlong)auStack_14e52 + lVar4)
                                                         = 0x6275632e687375;
                                                    lStack_14d60 = lStack_14d60 + 0x15;
                                                    memcpy(auStack_16900,acStack_14e60,0x108);
                                                    uStack_166a8 = uStack_16800;
                                                    puStack_166b0 = auStack_16900;
                                                    FUN_180392ea0(lVar2 + (ulonglong)uVar1 * 0x640c0
                                                                  ,&puStack_166b0,1);
                                                    uVar1 = param_1[0xfc];
                                                    lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                    memcpy(acStack_14f68,auStack_167f8,0x108);
                                                    lVar4 = lStack_14e68;
                                                    if (0xfffffffffffffeff < lStack_14e68 - 0xedU) {
                                                      *(undefined8 *)(acStack_14f68 + lStack_14e68)
                                                           = s_icon_skill_kick_cub_18052079c._0_8_;
                                                      *(undefined8 *)(acStack_14f60 + lVar4) =
                                                           s_icon_skill_kick_cub_18052079c._8_8_;
                                                      *(undefined4 *)
                                                       ((longlong)auStack_14f58 + lVar4) = 0x627563;
                                                      lStack_14e68 = lStack_14e68 + 0x13;
                                                      memcpy(auStack_16900,acStack_14f68,0x108);
                                                      uStack_166b8 = uStack_16800;
                                                      puStack_166c0 = auStack_16900;
                                                      FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                            0x640c0,&puStack_166c0,1
                                                                   );
                                                      uVar1 = param_1[0xfd];
                                                      lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                      memcpy(&uStack_15070,auStack_167f8,0x108);
                                                      lVar4 = lStack_14f70;
                                                      if (0xfffffffffffffeff < lStack_14f70 - 0xf8U)
                                                      {
                                                        *(undefined8 *)
                                                         ((longlong)&uStack_15070 + lStack_14f70) =
                                                             0x6275632e6b72616d;
                                                        auStack_15068[lVar4] = 0;
                                                        lStack_14f70 = lStack_14f70 + 8;
                                                        memcpy(auStack_16900,&uStack_15070,0x108);
                                                        uStack_166c8 = uStack_16800;
                                                        puStack_166d0 = auStack_16900;
                                                        FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                              0x640c0,&puStack_166d0
                                                                      ,0);
                                                        uVar1 = param_1[0xfe];
                                                        lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                        memcpy(&uStack_15178,auStack_167f8,0x108);
                                                        lVar4 = lStack_15078;
                                                        if (0xfffffffffffffeff <
                                                            lStack_15078 - 0xfbU) {
                                                          *(undefined4 *)
                                                           ((longlong)&uStack_15178 + lStack_15078)
                                                               = 0x75632e78;
                                                          *(undefined2 *)
                                                           ((longlong)auStack_15174 + lVar4) = 0x62;
                                                          lStack_15078 = lStack_15078 + 5;
                                                          memcpy(auStack_16900,&uStack_15178,0x108);
                                                          uStack_166d8 = uStack_16800;
                                                          puStack_166e0 = auStack_16900;
                                                          FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                0x640c0,
                                                                        &puStack_166e0,0);
                                                          uVar1 = param_1[0xff];
                                                          lVar2 = *(longlong *)(param_1 + 0x110e08);
                                                          memcpy(acStack_15280,auStack_167f8,0x108);
                                                          lVar4 = lStack_15180;
                                                          if (0xfffffffffffffeff <
                                                              lStack_15180 - 0xebU) {
                                                            *(undefined8 *)
                                                             (acStack_15280 + lStack_15180) =
                                                                 s_skill_tree_mockup_cub_18051fe4f.
                                                                 _0_8_;
                                                            *(undefined8 *)(acStack_15278 + lVar4) =
                                                                 s_skill_tree_mockup_cub_18051fe4f.
                                                                 _8_8_;
                                                            *(undefined8 *)
                                                             ((longlong)auStack_15272 + lVar4) =
                                                                 0x6275632e70756b;
                                                            lStack_15180 = lStack_15180 + 0x15;
                                                            memcpy(auStack_16900,acStack_15280,0x108
                                                                  );
                                                            uStack_166e8 = uStack_16800;
                                                            puStack_166f0 = auStack_16900;
                                                            FUN_180392ea0(lVar2 + (ulonglong)uVar1 *
                                                                                  0x640c0,
                                                                          &puStack_166f0,1);
                                                            FUN_18046c310((ulonglong)param_1[0x5e] *
                                                                          0x640c0 + *(longlong *)
                                                                                     (param_1 +
                                                                                     0x110e08),0x7b)
                                                            ;
                                                            FUN_18046c310((ulonglong)param_1[0x5f] *
                                                                          0x640c0 + *(longlong *)
                                                                                     (param_1 +
                                                                                     0x110e08),0x1c8
                                                                         );
                                                            FUN_18046c310((ulonglong)param_1[0x60] *
                                                                          0x640c0 + *(longlong *)
                                                                                     (param_1 +
                                                                                     0x110e08),0x315
                                                                         );
                                                            FUN_18046c310((ulonglong)param_1[0x61] *
                                                                          0x640c0 + *(longlong *)
                                                                                     (param_1 +
                                                                                     0x110e08),0x65)
                                                            ;
                                                            return;
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    pExceptionObject = auStack_16900;
  }
  FUN_1801d5900(pExceptionObject,"w::string capacity exceeded");
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(pExceptionObject,(ThrowInfo *)&DAT_180545da0);
}

 (GhidraScript)
