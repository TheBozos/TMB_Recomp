// TMB decompilation: launch, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitLauncher__8LauncherP7Vehicle
TMB_ROUTINE(0x144ff0, "InitLauncher__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x145138u: goto L_145138;
    case 0x145168u: goto L_145168;
    case 0x145184u: goto L_145184;
    case 0x145194u: goto L_145194;
    case 0x1451bcu: goto L_1451bc;
    case 0x145270u: goto L_145270;
    case 0x1452c0u: goto L_1452c0;
    case 0x1452d8u: goto L_1452d8;
    case 0x1452e0u: goto L_1452e0;
    case 0x14536cu: goto L_14536c;
    case 0x145380u: goto L_145380;
    case 0x1453a4u: goto L_1453a4;
    case 0x1453b8u: goto L_1453b8;
    case 0x1453ecu: goto L_1453ec;
    case 0x145400u: goto L_145400;
    case 0x145424u: goto L_145424;
    case 0x145440u: goto L_145440;
    case 0x145468u: goto L_145468;
    case 0x145480u: goto L_145480;
    case 0x14549cu: goto L_14549c;
    case 0x1454b8u: goto L_1454b8;
    case 0x1454d8u: goto L_1454d8;
    case 0x1454ecu: goto L_1454ec;
    case 0x145500u: goto L_145500;
    case 0x145514u: goto L_145514;
    case 0x145528u: goto L_145528;
    case 0x14553cu: goto L_14553c;
    case 0x145550u: goto L_145550;
    case 0x145564u: goto L_145564;
    case 0x145578u: goto L_145578;
    case 0x145590u: goto L_145590;
    case 0x1455a4u: goto L_1455a4;
    case 0x1455b0u: goto L_1455b0;
    case 0x1455d4u: goto L_1455d4;
    case 0x1455f8u: goto L_1455f8;
    case 0x145610u: goto L_145610;
    case 0x145628u: goto L_145628;
    case 0x14563cu: goto L_14563c;
    case 0x145650u: goto L_145650;
    case 0x145664u: goto L_145664;
    case 0x145678u: goto L_145678;
    case 0x14568cu: goto L_14568c;
    case 0x1456a4u: goto L_1456a4;
    case 0x1456b8u: goto L_1456b8;
    case 0x1456d0u: goto L_1456d0;
    case 0x1456e8u: goto L_1456e8;
    case 0x1456fcu: goto L_1456fc;
    case 0x145708u: goto L_145708;
    case 0x145730u: goto L_145730;
    case 0x145748u: goto L_145748;
    case 0x145760u: goto L_145760;
    case 0x14577cu: goto L_14577c;
    case 0x145790u: goto L_145790;
    case 0x1457a4u: goto L_1457a4;
    case 0x1457b8u: goto L_1457b8;
    case 0x1457ccu: goto L_1457cc;
    case 0x1457e0u: goto L_1457e0;
    case 0x1457f4u: goto L_1457f4;
    case 0x14580cu: goto L_14580c;
    case 0x145820u: goto L_145820;
    case 0x14583cu: goto L_14583c;
    case 0x145854u: goto L_145854;
    case 0x145868u: goto L_145868;
    case 0x145874u: goto L_145874;
    case 0x1458a0u: goto L_1458a0;
    case 0x1458b8u: goto L_1458b8;
    case 0x1458d0u: goto L_1458d0;
    case 0x1458ecu: goto L_1458ec;
    case 0x145900u: goto L_145900;
    case 0x145914u: goto L_145914;
    case 0x145928u: goto L_145928;
    case 0x14593cu: goto L_14593c;
    case 0x145950u: goto L_145950;
    case 0x145964u: goto L_145964;
    case 0x145978u: goto L_145978;
    case 0x14598cu: goto L_14598c;
    case 0x1459a4u: goto L_1459a4;
    case 0x1459b8u: goto L_1459b8;
    case 0x1459ccu: goto L_1459cc;
    case 0x1459d8u: goto L_1459d8;
    case 0x145a04u: goto L_145a04;
    case 0x145a1cu: goto L_145a1c;
    case 0x145a34u: goto L_145a34;
    case 0x145a4cu: goto L_145a4c;
    case 0x145a68u: goto L_145a68;
    case 0x145a7cu: goto L_145a7c;
    case 0x145a90u: goto L_145a90;
    case 0x145aa4u: goto L_145aa4;
    case 0x145ab8u: goto L_145ab8;
    case 0x145accu: goto L_145acc;
    case 0x145ae0u: goto L_145ae0;
    case 0x145af4u: goto L_145af4;
    case 0x145b0cu: goto L_145b0c;
    case 0x145b24u: goto L_145b24;
    case 0x145b38u: goto L_145b38;
    case 0x145b44u: goto L_145b44;
    case 0x145b68u: goto L_145b68;
    case 0x145b80u: goto L_145b80;
    case 0x145b98u: goto L_145b98;
    case 0x145bb4u: goto L_145bb4;
    case 0x145bc8u: goto L_145bc8;
    case 0x145bdcu: goto L_145bdc;
    case 0x145bf0u: goto L_145bf0;
    case 0x145c04u: goto L_145c04;
    case 0x145c18u: goto L_145c18;
    case 0x145c2cu: goto L_145c2c;
    case 0x145c44u: goto L_145c44;
    case 0x145c58u: goto L_145c58;
    case 0x145c74u: goto L_145c74;
    case 0x145c8cu: goto L_145c8c;
    case 0x145ca0u: goto L_145ca0;
    case 0x145cacu: goto L_145cac;
    case 0x145cd8u: goto L_145cd8;
    case 0x145cf4u: goto L_145cf4;
    case 0x145d0cu: goto L_145d0c;
    case 0x145d28u: goto L_145d28;
    case 0x145d44u: goto L_145d44;
    case 0x145d58u: goto L_145d58;
    case 0x145d6cu: goto L_145d6c;
    case 0x145d80u: goto L_145d80;
    case 0x145d94u: goto L_145d94;
    case 0x145da8u: goto L_145da8;
    case 0x145dbcu: goto L_145dbc;
    case 0x145dd0u: goto L_145dd0;
    case 0x145de8u: goto L_145de8;
    case 0x145e00u: goto L_145e00;
    case 0x145e14u: goto L_145e14;
    case 0x145e20u: goto L_145e20;
    case 0x145e50u: goto L_145e50;
    case 0x145e6cu: goto L_145e6c;
    case 0x145e84u: goto L_145e84;
    case 0x145ea0u: goto L_145ea0;
    case 0x145ebcu: goto L_145ebc;
    case 0x145ed0u: goto L_145ed0;
    case 0x145ee4u: goto L_145ee4;
    case 0x145ef8u: goto L_145ef8;
    case 0x145f0cu: goto L_145f0c;
    case 0x145f20u: goto L_145f20;
    case 0x145f34u: goto L_145f34;
    case 0x145f48u: goto L_145f48;
    case 0x145f60u: goto L_145f60;
    case 0x145f78u: goto L_145f78;
    case 0x145f8cu: goto L_145f8c;
    case 0x145fa0u: goto L_145fa0;
    case 0x145fc4u: goto L_145fc4;
    case 0x145fccu: goto L_145fcc;
    case 0x145fd8u: goto L_145fd8;
    case 0x145ff8u: goto L_145ff8;
    case 0x14601cu: goto L_14601c;
    case 0x146028u: goto L_146028;
    case 0x146048u: goto L_146048;
    case 0x146064u: goto L_146064;
    case 0x14607cu: goto L_14607c;
    case 0x14609cu: goto L_14609c;
    case 0x1460b0u: goto L_1460b0;
    case 0x1460c4u: goto L_1460c4;
    case 0x1460d8u: goto L_1460d8;
    case 0x1460ecu: goto L_1460ec;
    case 0x146100u: goto L_146100;
    case 0x146114u: goto L_146114;
    case 0x146128u: goto L_146128;
    case 0x14613cu: goto L_14613c;
    case 0x146154u: goto L_146154;
    case 0x14616cu: goto L_14616c;
    case 0x146180u: goto L_146180;
    case 0x14618cu: goto L_14618c;
    case 0x1461b0u: goto L_1461b0;
    case 0x1461ccu: goto L_1461cc;
    case 0x1461e4u: goto L_1461e4;
    case 0x1461fcu: goto L_1461fc;
    case 0x146210u: goto L_146210;
    case 0x146224u: goto L_146224;
    case 0x146238u: goto L_146238;
    case 0x14624cu: goto L_14624c;
    case 0x146260u: goto L_146260;
    case 0x146274u: goto L_146274;
    case 0x146290u: goto L_146290;
    case 0x1462a4u: goto L_1462a4;
    case 0x1462c0u: goto L_1462c0;
    case 0x1462d4u: goto L_1462d4;
    case 0x1462e8u: goto L_1462e8;
    case 0x1462fcu: goto L_1462fc;
    case 0x146304u: goto L_146304;
    case 0x14632cu: goto L_14632c;
    case 0x146344u: goto L_146344;
    case 0x14635cu: goto L_14635c;
    case 0x146370u: goto L_146370;
    case 0x146384u: goto L_146384;
    case 0x146398u: goto L_146398;
    case 0x1463acu: goto L_1463ac;
    case 0x1463c0u: goto L_1463c0;
    case 0x1463d4u: goto L_1463d4;
    case 0x1463e8u: goto L_1463e8;
    case 0x1463fcu: goto L_1463fc;
    case 0x146410u: goto L_146410;
    case 0x14642cu: goto L_14642c;
    case 0x146440u: goto L_146440;
    case 0x146454u: goto L_146454;
    case 0x146460u: goto L_146460;
    case 0x146490u: goto L_146490;
    case 0x1464acu: goto L_1464ac;
    case 0x1464c4u: goto L_1464c4;
    case 0x1464e4u: goto L_1464e4;
    case 0x1464f8u: goto L_1464f8;
    case 0x14650cu: goto L_14650c;
    case 0x146520u: goto L_146520;
    case 0x146534u: goto L_146534;
    case 0x146548u: goto L_146548;
    case 0x14655cu: goto L_14655c;
    case 0x146574u: goto L_146574;
    case 0x146588u: goto L_146588;
    case 0x1465a4u: goto L_1465a4;
    case 0x1465b8u: goto L_1465b8;
    case 0x1465ccu: goto L_1465cc;
    case 0x1465e0u: goto L_1465e0;
    case 0x1465e8u: goto L_1465e8;
    case 0x14660cu: goto L_14660c;
    case 0x146624u: goto L_146624;
    case 0x14663cu: goto L_14663c;
    case 0x146658u: goto L_146658;
    case 0x14666cu: goto L_14666c;
    case 0x146680u: goto L_146680;
    case 0x146694u: goto L_146694;
    case 0x1466a8u: goto L_1466a8;
    case 0x1466bcu: goto L_1466bc;
    case 0x1466d0u: goto L_1466d0;
    case 0x1466e8u: goto L_1466e8;
    case 0x1466fcu: goto L_1466fc;
    case 0x146718u: goto L_146718;
    case 0x14672cu: goto L_14672c;
    case 0x146740u: goto L_146740;
    case 0x146754u: goto L_146754;
    case 0x14675cu: goto L_14675c;
    case 0x146780u: goto L_146780;
    case 0x146798u: goto L_146798;
    case 0x1467b0u: goto L_1467b0;
    case 0x1467ccu: goto L_1467cc;
    case 0x1467e4u: goto L_1467e4;
    case 0x1467fcu: goto L_1467fc;
    case 0x146818u: goto L_146818;
    case 0x14682cu: goto L_14682c;
    case 0x146840u: goto L_146840;
    case 0x146854u: goto L_146854;
    case 0x146868u: goto L_146868;
    case 0x14687cu: goto L_14687c;
    case 0x146890u: goto L_146890;
    case 0x1468a4u: goto L_1468a4;
    case 0x1468b8u: goto L_1468b8;
    case 0x1468c0u: goto L_1468c0;
    case 0x1468ccu: goto L_1468cc;
    case 0x1468d4u: goto L_1468d4;
    case 0x1468f8u: goto L_1468f8;
    case 0x146910u: goto L_146910;
    case 0x146928u: goto L_146928;
    case 0x146944u: goto L_146944;
    case 0x146958u: goto L_146958;
    case 0x14696cu: goto L_14696c;
    case 0x146980u: goto L_146980;
    case 0x146994u: goto L_146994;
    case 0x1469a8u: goto L_1469a8;
    case 0x1469bcu: goto L_1469bc;
    case 0x1469d4u: goto L_1469d4;
    case 0x1469e8u: goto L_1469e8;
    case 0x146a04u: goto L_146a04;
    case 0x146a20u: goto L_146a20;
    case 0x146a44u: goto L_146a44;
    case 0x146a58u: goto L_146a58;
    case 0x146a60u: goto L_146a60;
    case 0x146a70u: goto L_146a70;
    case 0x146a84u: goto L_146a84;
    case 0x146a88u: goto L_146a88;
    case 0x146aacu: goto L_146aac;
    case 0x146ac0u: goto L_146ac0;
    case 0x146ac8u: goto L_146ac8;
    case 0x146adcu: goto L_146adc;
    case 0x146af0u: goto L_146af0;
    case 0x146af8u: goto L_146af8;
    case 0x146b18u: goto L_146b18;
    case 0x146b30u: goto L_146b30;
    case 0x146b48u: goto L_146b48;
    case 0x146b64u: goto L_146b64;
    case 0x146b78u: goto L_146b78;
    case 0x146b8cu: goto L_146b8c;
    case 0x146ba4u: goto L_146ba4;
    case 0x146bb8u: goto L_146bb8;
    case 0x146bccu: goto L_146bcc;
    case 0x146be0u: goto L_146be0;
    case 0x146bf8u: goto L_146bf8;
    case 0x146c0cu: goto L_146c0c;
    case 0x146c28u: goto L_146c28;
    case 0x146c40u: goto L_146c40;
    case 0x146c54u: goto L_146c54;
    case 0x146c68u: goto L_146c68;
    case 0x146c70u: goto L_146c70;
    case 0x146c94u: goto L_146c94;
    case 0x146cb0u: goto L_146cb0;
    case 0x146cd4u: goto L_146cd4;
    case 0x146cf0u: goto L_146cf0;
    case 0x146d0cu: goto L_146d0c;
    case 0x146d24u: goto L_146d24;
    case 0x146d3cu: goto L_146d3c;
    case 0x146d54u: goto L_146d54;
    case 0x146d70u: goto L_146d70;
    case 0x146d88u: goto L_146d88;
    case 0x146d9cu: goto L_146d9c;
    case 0x146db4u: goto L_146db4;
    case 0x146dccu: goto L_146dcc;
    case 0x146de8u: goto L_146de8;
    case 0x146dfcu: goto L_146dfc;
    case 0x146e00u: goto L_146e00;
    case 0x146e08u: goto L_146e08;
    case 0x146e14u: goto L_146e14;
    case 0x146e1cu: goto L_146e1c;
    case 0x146e30u: goto L_146e30;
    case 0x146e38u: goto L_146e38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_OVERHEAT)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x290u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ENERGY_MAX)));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x6d0u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(18) + 0x450u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x430u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(18) + 0x420u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x460u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x410u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x400u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4b0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x3e0u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x3d0u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x4e0u);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x310u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x320u);
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x1cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x770u);
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(24));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x180u);
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    st<uint32_t>(call, BZ_W(18), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0xd8u), BZ_W(6));
    st<uint32_t>(call, BZ_W(29), BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0xe4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xd4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(18) + 0xa4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xa8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xacu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xb0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xb4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xb8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xbcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xc8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xdcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xe0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xf0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xf4u), BZ_W(0));
L_145138:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(17) >= 0;  if (c) { if (call.checkpoint(32, 0x145138u)) return; goto L_145138; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint32_t>(call, (BZ_W(18) + 0x10cu), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x9b8u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_145168:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u); if (call.callGuest(8, 0x1bdc20u, 0x145184u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_145184:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffff4u); if (call.callGuest(8, 0x1bdf90u, 0x145194u)) return; // animationSetToFrame__FR11_animHandlef
L_145194:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { if (call.checkpoint(32, 0x145168u)) return; goto L_145168; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x1451bcu)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_1451bc:;
    BZ_F(20) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_CHARGE_MAX_CHARGE_UP)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(5) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(5), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x184u), BZ_W(0));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x190u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x18cu), BZ_W(4));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x218u), BZ_W(3));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x224u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0xd0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(18) + 0x188u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(18) + 0x19cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x194u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x1a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x1a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x198u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x210u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x214u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x220u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x240u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x244u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x25cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x3c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x3c8u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::envAttackActive), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, BZ_GP(sym::envAttackOwner), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x260u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x264u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x274u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x27cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x280u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2fcu), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x145270u)) return; // mathfSetFVector__FP8_fvectorfff
L_145270:;
    st<uint32_t>(call, (BZ_W(18) + 0x33cu), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(18) + 0x340u), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    st<uint32_t>(call, (BZ_W(18) + 0x344u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0x348u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x374u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x378u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x37cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x268u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x26cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x370u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x390u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x6c4u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x1452c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1452c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_LAUNCH_DELAY))); if (c) { goto L_1452d8; } }
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2)); goto L_1452e0;
L_1452d8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 1);
    st<uint32_t>(call, (BZ_W(18) + 0x8u), BZ_W(2));
L_1452e0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_LAUNCH_DELAY)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SPECIAL_WEAPON_LAUNCH_DELAY)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_LAUNCH_DELAY)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_LAUNCH_DELAY)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_LAUNCH_DELAY)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ENV_ATTACK_LAUNCH_DELAY)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_ATTACK_LAUNCH_DELAY)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_LAUNCH_DELAY)));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(9));
    st<uint32_t>(call, (BZ_W(18) + 0x14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x18u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(18) + 0x28u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(18) + 0x1cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(18) + 0x10u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(10); BZ_D(2) = BZ_SD(3) < 257ll ? 1u : 0u; if (c) { goto L_145e20; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1453b8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 129ll ? 1u : 0u; if (c) { goto L_145874; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_145380; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 65ll ? 1u : 0u; if (c) { goto L_1455b0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_14536c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CHARGER_LAUNCH_DELAY))); if (c) { goto L_145440; } }
     goto L_146c70;
L_14536c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::COPSUV_LAUNCH_DELAY))); if (c) { goto L_145708; } }
     goto L_146c70;
L_145380:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 193ll ? 1u : 0u; if (c) { goto L_145b44; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1453a4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MEDIUM_RECHARGE_MAX))); if (c) { goto L_1459d8; } }
     goto L_146c70;
L_1453a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MEDIUM_RECHARGE_MAX))); if (c) { goto L_145cac; } }
     goto L_146c70;
L_1453b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 385ll ? 1u : 0u; if (c) { goto L_14675c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_145400; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 321ll ? 1u : 0u; if (c) { goto L_146460; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_1453ec; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX))); if (c) { goto L_146028; } }
     goto L_146c70;
L_1453ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX))); if (c) { goto L_14618c; } }
     goto L_146c70;
L_145400:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 449ll ? 1u : 0u; if (c) { goto L_1465e8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_145424; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX))); if (c) { goto L_146304; } }
     goto L_146c70;
L_145424:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_1468d4; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = BZ_D(19) + BZ_D(0); goto L_146af8; } }
     goto L_146c70;
L_145440:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MEDIUM_RECHARGE_MAX)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9458u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff945cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9460u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x145468u)) return; // mathfSetFVector__FP8_fvectorfff
L_145468:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9464u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145480u)) return; // mathfSetFVector__FP8_fvectorfff
L_145480:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(25) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14549cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14549c:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9468u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff946cu));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9470u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9474u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1454b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1454b8:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9478u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff947cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9480u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9484u));
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1454d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1454d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9488u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff948cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9490u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1454ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1454ec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9494u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9498u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff949cu));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145500u)) return; // mathfSetFVector__FP8_fvectorfff
L_145500:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94a0u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94a4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x145514u)) return; // mathfSetFVector__FP8_fvectorfff
L_145514:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94a8u));
    BZ_F(14) = BZ_F(25);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94acu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145528u)) return; // mathfSetFVector__FP8_fvectorfff
L_145528:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x14553cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14553c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145550u)) return; // mathfSetFVector__FP8_fvectorfff
L_145550:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x145564u)) return; // mathfSetFVector__FP8_fvectorfff
L_145564:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(25);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145578u)) return; // mathfSetFVector__FP8_fvectorfff
L_145578:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94b0u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x145590u)) return; // mathfSetFVector__FP8_fvectorfff
L_145590:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94b4u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1455a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1455a4:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94b8u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_1455b0:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94bcu));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94c0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94c4u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1455d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1455d4:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94c8u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(1) = 0x40000000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94ccu));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1455f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1455f8:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94d0u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(24); if (call.callGuest(8, 0x1dc008u, 0x145610u)) return; // mathfSetFVector__FP8_fvectorfff
L_145610:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94d4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94d8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94e0u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145628u)) return; // mathfSetFVector__FP8_fvectorfff
L_145628:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94e4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94e8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94ecu));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14563cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14563c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94f0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94f4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94f8u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145650u)) return; // mathfSetFVector__FP8_fvectorfff
L_145650:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff94fcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9500u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9504u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x145664u)) return; // mathfSetFVector__FP8_fvectorfff
L_145664:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9508u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff950cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9510u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145678u)) return; // mathfSetFVector__FP8_fvectorfff
L_145678:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x14568cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14568c:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1456a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1456a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1456b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1456b8:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(24);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1456d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1456d0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9514u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x1456e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1456e8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9518u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff951cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x1456fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1456fc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9520u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_145708:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MEDIUM_RECHARGE_MAX)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9524u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9528u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff952cu));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x145730u)) return; // mathfSetFVector__FP8_fvectorfff
L_145730:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9530u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145748u)) return; // mathfSetFVector__FP8_fvectorfff
L_145748:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9534u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145760u)) return; // mathfSetFVector__FP8_fvectorfff
L_145760:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9538u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff953cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9540u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9544u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9548u));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14577cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14577c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff954cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9550u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9554u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145790u)) return; // mathfSetFVector__FP8_fvectorfff
L_145790:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9558u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff955cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9560u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1457a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1457a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9564u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9568u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff956cu));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1457b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1457b8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9570u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9574u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9578u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x1457ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1457cc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff957cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9580u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9584u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x1457e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1457e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1457f4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1457f4:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14580cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14580c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145820u)) return; // mathfSetFVector__FP8_fvectorfff
L_145820:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x14583cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14583c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9588u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x145854u)) return; // mathfSetFVector__FP8_fvectorfff
L_145854:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff958cu));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9590u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x145868u)) return; // mathfSetFVector__FP8_fvectorfff
L_145868:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9594u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_145874:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9598u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff959cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MEDIUM_RECHARGE_MAX)));
    BZ_F(12) = BZ_F(21);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95a0u));
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2));
    BZ_F(20) = BZ_W(0);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x1458a0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1458a0:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95a4u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x1458b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1458b8:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95a8u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1458d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1458d0:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95acu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95b0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95b4u));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1458ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1458ec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95b8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95bcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95c0u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145900u)) return; // mathfSetFVector__FP8_fvectorfff
L_145900:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95c4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95c8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95ccu));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145914u)) return; // mathfSetFVector__FP8_fvectorfff
L_145914:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95d0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95d4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95d8u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145928u)) return; // mathfSetFVector__FP8_fvectorfff
L_145928:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95e0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95e4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x14593cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14593c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95e8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95ecu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95f0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145950u)) return; // mathfSetFVector__FP8_fvectorfff
L_145950:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x145964u)) return; // mathfSetFVector__FP8_fvectorfff
L_145964:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145978u)) return; // mathfSetFVector__FP8_fvectorfff
L_145978:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(22);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14598cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14598c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1459a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1459a4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95f4u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1459b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1459b8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95f8u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff95fcu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x1459ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1459cc:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9600u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_1459d8:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9604u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9608u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x12cu);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff960cu));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2));
    BZ_F(20) = BZ_W(0);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145a04u)) return; // mathfSetFVector__FP8_fvectorfff
L_145a04:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9610u));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145a1cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145a1c:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9614u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145a34u)) return; // mathfSetFVector__FP8_fvectorfff
L_145a34:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9618u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145a4cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145a4c:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff961cu));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9620u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145a68u)) return; // mathfSetFVector__FP8_fvectorfff
L_145a68:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9624u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9628u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff962cu));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145a7cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145a7c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9630u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9634u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9638u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145a90u)) return; // mathfSetFVector__FP8_fvectorfff
L_145a90:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff963cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9640u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9644u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x145aa4u)) return; // mathfSetFVector__FP8_fvectorfff
L_145aa4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9648u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff964cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9650u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145ab8u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ab8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x145accu)) return; // mathfSetFVector__FP8_fvectorfff
L_145acc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145ae0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ae0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x145af4u)) return; // mathfSetFVector__FP8_fvectorfff
L_145af4:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145b0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145b0c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9654u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffbfc00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x145b24u)) return; // mathfSetFVector__FP8_fvectorfff
L_145b24:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9658u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145b38u)) return; // mathfSetFVector__FP8_fvectorfff
L_145b38:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff965cu));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_145b44:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9660u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9664u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SLOW_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9668u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x145b68u)) return; // mathfSetFVector__FP8_fvectorfff
L_145b68:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff966cu));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145b80u)) return; // mathfSetFVector__FP8_fvectorfff
L_145b80:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9670u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145b98u)) return; // mathfSetFVector__FP8_fvectorfff
L_145b98:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9674u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9678u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff967cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9680u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9684u));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145bb4u)) return; // mathfSetFVector__FP8_fvectorfff
L_145bb4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9688u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff968cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9690u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145bc8u)) return; // mathfSetFVector__FP8_fvectorfff
L_145bc8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9694u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9698u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff969cu));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145bdcu)) return; // mathfSetFVector__FP8_fvectorfff
L_145bdc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96a0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96a4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96a8u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145bf0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145bf0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96acu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96b0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96b4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x145c04u)) return; // mathfSetFVector__FP8_fvectorfff
L_145c04:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96b8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96bcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96c0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145c18u)) return; // mathfSetFVector__FP8_fvectorfff
L_145c18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145c2cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145c2c:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145c44u)) return; // mathfSetFVector__FP8_fvectorfff
L_145c44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145c58u)) return; // mathfSetFVector__FP8_fvectorfff
L_145c58:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x145c74u)) return; // mathfSetFVector__FP8_fvectorfff
L_145c74:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96c4u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffc0600000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x145c8cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145c8c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96c8u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96ccu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x145ca0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ca0:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96d0u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_145cac:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HAL_LAUNCH_DELAY)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96d4u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96d8u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96dcu));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2));
    BZ_F(14) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x145cd8u)) return; // mathfSetFVector__FP8_fvectorfff
L_145cd8:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(23);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145cf4u)) return; // mathfSetFVector__FP8_fvectorfff
L_145cf4:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96e0u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145d0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145d0c:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96e4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96e8u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96ecu));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96f0u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145d28u)) return; // mathfSetFVector__FP8_fvectorfff
L_145d28:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96f4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96f8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff96fcu));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145d44u)) return; // mathfSetFVector__FP8_fvectorfff
L_145d44:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9700u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9704u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9708u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145d58u)) return; // mathfSetFVector__FP8_fvectorfff
L_145d58:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff970cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9710u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9714u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145d6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145d6c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9718u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff971cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x145d80u)) return; // mathfSetFVector__FP8_fvectorfff
L_145d80:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9720u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9724u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9728u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145d94u)) return; // mathfSetFVector__FP8_fvectorfff
L_145d94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145da8u)) return; // mathfSetFVector__FP8_fvectorfff
L_145da8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145dbcu)) return; // mathfSetFVector__FP8_fvectorfff
L_145dbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145dd0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145dd0:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145de8u)) return; // mathfSetFVector__FP8_fvectorfff
L_145de8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff972cu));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffbfc00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x145e00u)) return; // mathfSetFVector__FP8_fvectorfff
L_145e00:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9730u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9734u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x145e14u)) return; // mathfSetFVector__FP8_fvectorfff
L_145e14:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9738u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_145e20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TOWTRUCK_SPECIAL_LAUNCH_DELAY)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff973cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9740u));
    BZ_D(1) = 0xffffffffc0900000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x145e50u)) return; // mathfSetFVector__FP8_fvectorfff
L_145e50:;
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x40900000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145e6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145e6c:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9744u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145e84u)) return; // mathfSetFVector__FP8_fvectorfff
L_145e84:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9748u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff974cu));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9750u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9754u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145ea0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ea0:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9758u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff975cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9760u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145ebcu)) return; // mathfSetFVector__FP8_fvectorfff
L_145ebc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9764u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9768u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff976cu));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145ed0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ed0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9770u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9774u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9778u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x145ee4u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ee4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff977cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9780u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9784u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x145ef8u)) return; // mathfSetFVector__FP8_fvectorfff
L_145ef8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9788u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff978cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9790u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x145f0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145f0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145f20u)) return; // mathfSetFVector__FP8_fvectorfff
L_145f20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145f34u)) return; // mathfSetFVector__FP8_fvectorfff
L_145f34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x145f48u)) return; // mathfSetFVector__FP8_fvectorfff
L_145f48:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(22);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x145f60u)) return; // mathfSetFVector__FP8_fvectorfff
L_145f60:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9794u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffc0800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x145f78u)) return; // mathfSetFVector__FP8_fvectorfff
L_145f78:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9798u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff979cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x145f8cu)) return; // mathfSetFVector__FP8_fvectorfff
L_145f8c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97a0u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97a4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x145fa0u)) return; // mathfSetFVector__FP8_fvectorfff
L_145fa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3ff4u)));
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { goto L_145fc4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_145ff8; } }
L_145fc4:;
     if (call.callGuest(8, 0x1d4e58u, 0x145fccu)) return; // csCreate__Fv
L_145fcc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x34cu), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x145fd8u)) return; // hierCsAddToCsList__FP3_cs
L_145fd8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60u)));
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
L_145ff8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(6) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::TOW_TRUCK_NORMAL_PITCH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    st<uint32_t>(call, (BZ_W(18) + 0x294u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x298u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(0)); if (call.callGuest(8, 0x1db4c0u, 0x14601cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_14601c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x348u), BZ_W(2)); goto L_146dfc;
L_146028:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97a8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x258u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97acu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97b0u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x146048u)) return; // mathfSetFVector__FP8_fvectorfff
L_146048:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97b4u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97b8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97bcu));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146064u)) return; // mathfSetFVector__FP8_fvectorfff
L_146064:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97c0u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14607cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14607c:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97c4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97c8u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97ccu));
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14609cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14609c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97d0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97d4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97d8u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1460b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1460b0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97e0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97e4u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1460c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1460c4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97e8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97ecu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97f0u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1460d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1460d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97f4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97f8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff97fcu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x1460ecu)) return; // mathfSetFVector__FP8_fvectorfff
L_1460ec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9800u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9804u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9808u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x146100u)) return; // mathfSetFVector__FP8_fvectorfff
L_146100:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x146114u)) return; // mathfSetFVector__FP8_fvectorfff
L_146114:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146128u)) return; // mathfSetFVector__FP8_fvectorfff
L_146128:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x14613cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14613c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146154u)) return; // mathfSetFVector__FP8_fvectorfff
L_146154:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff980cu));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffbfc00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x14616cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14616c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9810u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146180u)) return; // mathfSetFVector__FP8_fvectorfff
L_146180:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9814u));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_14618c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::AXLE_SPECIAL_LAUNCH_DELAY)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9818u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff981cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9820u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1461b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1461b0:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9824u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9828u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff982cu));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1461ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1461cc:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9830u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1461e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1461e4:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9834u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9838u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff983cu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1461fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1461fc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9840u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9844u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9848u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146210u)) return; // mathfSetFVector__FP8_fvectorfff
L_146210:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff984cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9850u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9854u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146224u)) return; // mathfSetFVector__FP8_fvectorfff
L_146224:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9858u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff985cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9860u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146238u)) return; // mathfSetFVector__FP8_fvectorfff
L_146238:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9864u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9868u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff986cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x14624cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14624c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9870u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9874u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x146260u)) return; // mathfSetFVector__FP8_fvectorfff
L_146260:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146274u)) return; // mathfSetFVector__FP8_fvectorfff
L_146274:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40400000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (call.callGuest(8, 0x1dc008u, 0x146290u)) return; // mathfSetFVector__FP8_fvectorfff
L_146290:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1462a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1462a4:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x1462c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1462c0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9878u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1462d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1462d4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff987cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9880u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9884u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x1462e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1462e8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9888u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff988cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x1462fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1462fc:;
    st<uint32_t>(call, (BZ_W(18) + 0x330u), BZ_W(0)); goto L_146dfc;
L_146304:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SEMI_LAUNCH_DELAY)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9890u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9894u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9898u));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x14632cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14632c:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff989cu));
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x146344u)) return; // mathfSetFVector__FP8_fvectorfff
L_146344:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98a0u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14635cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14635c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98a4u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98a8u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146370u)) return; // mathfSetFVector__FP8_fvectorfff
L_146370:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98acu));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98b0u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146384u)) return; // mathfSetFVector__FP8_fvectorfff
L_146384:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98b4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98b8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98bcu));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146398u)) return; // mathfSetFVector__FP8_fvectorfff
L_146398:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98c0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98c4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98c8u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1463acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1463ac:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98ccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98d0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98d4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x1463c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1463c0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98d8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98e0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x1463d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1463d4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98e4u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98e8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (call.callGuest(8, 0x1dc008u, 0x1463e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1463e8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98ecu));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98f0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (call.callGuest(8, 0x1dc008u, 0x1463fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1463fc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98f4u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98f8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (call.callGuest(8, 0x1dc008u, 0x146410u)) return; // mathfSetFVector__FP8_fvectorfff
L_146410:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x14642cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14642c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff98fcu));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9900u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x146440u)) return; // mathfSetFVector__FP8_fvectorfff
L_146440:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9904u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9908u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x146454u)) return; // mathfSetFVector__FP8_fvectorfff
L_146454:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff990cu));
    BZ_F(12) = BZ_F(20); goto L_1468c0;
L_146460:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MRGRIM_SPECIAL_LAUNCH_DELAY)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9910u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9914u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9918u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2));
    BZ_F(14) = BZ_F(23);
    st<uint32_t>(call, (BZ_W(18) + 0xcu), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x146490u)) return; // mathfSetFVector__FP8_fvectorfff
L_146490:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(23);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1464acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1464ac:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff991cu));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1464c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1464c4:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9920u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9924u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9928u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff992cu));
    BZ_D(1) = 0x3e000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1464e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1464e4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9930u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9934u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9938u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x1464f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1464f8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff993cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9940u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9944u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14650cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14650c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9948u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff994cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9950u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146520u)) return; // mathfSetFVector__FP8_fvectorfff
L_146520:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9954u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9958u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff995cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x146534u)) return; // mathfSetFVector__FP8_fvectorfff
L_146534:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9960u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9964u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9968u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x146548u)) return; // mathfSetFVector__FP8_fvectorfff
L_146548:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x14655cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14655c:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146574u)) return; // mathfSetFVector__FP8_fvectorfff
L_146574:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146588u)) return; // mathfSetFVector__FP8_fvectorfff
L_146588:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x1465a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1465a4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff996cu));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9970u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x1465b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1465b8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9974u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9978u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff997cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x1465ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1465cc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9980u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9984u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9988u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x1465e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1465e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); goto L_146e00;
L_1465e8:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff998cu));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9990u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9994u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x14660cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14660c:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9998u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146624u)) return; // mathfSetFVector__FP8_fvectorfff
L_146624:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff999cu));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14663cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14663c:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99a0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99a4u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99a8u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99acu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146658u)) return; // mathfSetFVector__FP8_fvectorfff
L_146658:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99b0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99b4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99b8u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14666cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14666c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99bcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99c0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99c4u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146680u)) return; // mathfSetFVector__FP8_fvectorfff
L_146680:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99c8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99ccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99d0u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146694u)) return; // mathfSetFVector__FP8_fvectorfff
L_146694:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99d4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99d8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x1466a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1466a8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99e0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99e4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x1466bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1466bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1466d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1466d0:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1466e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1466e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1466fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1466fc:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x146718u)) return; // mathfSetFVector__FP8_fvectorfff
L_146718:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99e8u));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14672cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14672c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99ecu));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99f0u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x146740u)) return; // mathfSetFVector__FP8_fvectorfff
L_146740:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99f4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99f8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x146754u)) return; // mathfSetFVector__FP8_fvectorfff
L_146754:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); goto L_146e00;
L_14675c:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff99fcu));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a00u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FAST_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a04u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x146780u)) return; // mathfSetFVector__FP8_fvectorfff
L_146780:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a08u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146798u)) return; // mathfSetFVector__FP8_fvectorfff
L_146798:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a0cu));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1467b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1467b0:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a14u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a18u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a1cu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1467ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1467cc:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a20u));
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x1467e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1467e4:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a24u));
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1467fcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1467fc:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a28u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a2cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a30u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146818u)) return; // mathfSetFVector__FP8_fvectorfff
L_146818:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a34u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a38u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x14682cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14682c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a3cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a40u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a44u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x146840u)) return; // mathfSetFVector__FP8_fvectorfff
L_146840:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(25);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x146854u)) return; // mathfSetFVector__FP8_fvectorfff
L_146854:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146868u)) return; // mathfSetFVector__FP8_fvectorfff
L_146868:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(25);
    BZ_F(13) = BZ_F(24);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x14687cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14687c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146890u)) return; // mathfSetFVector__FP8_fvectorfff
L_146890:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a48u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a4cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x1468a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1468a4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a50u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a54u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x1468b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1468b8:;
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a58u));
L_1468c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu)));
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1468ccu)) return; // mathfSetFVector__FP8_fvectorfff
L_1468cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); goto L_146e00;
L_1468d4:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a5cu));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a60u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SLOW_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a64u));
    BZ_F(14) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1468f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1468f8:;
    BZ_F(23) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a68u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146910u)) return; // mathfSetFVector__FP8_fvectorfff
L_146910:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a6cu));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x146928u)) return; // mathfSetFVector__FP8_fvectorfff
L_146928:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a70u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a74u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a7cu));
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x146944u)) return; // mathfSetFVector__FP8_fvectorfff
L_146944:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a80u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a84u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a88u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146958u)) return; // mathfSetFVector__FP8_fvectorfff
L_146958:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a8cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a90u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a94u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14696cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14696c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a98u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9a9cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9aa0u));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146980u)) return; // mathfSetFVector__FP8_fvectorfff
L_146980:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9aa4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9aa8u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9aacu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x146994u)) return; // mathfSetFVector__FP8_fvectorfff
L_146994:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ab0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ab4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ab8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x1469a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1469a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1469bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1469bc:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(23);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x1469d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1469d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1469e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1469e8:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(23);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x146a04u)) return; // mathfSetFVector__FP8_fvectorfff
L_146a04:;
    BZ_D(1) = 0xffffffffc1d80000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(23);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x146a20u)) return; // mathfSetFVector__FP8_fvectorfff
L_146a20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3a0u); if (c) { goto L_146a60; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9abcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ac0u));
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x146a44u)) return; // mathfSetFVector__FP8_fvectorfff
L_146a44:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ac4u));
    BZ_F(12) = BZ_F(23);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ac8u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3b0u); if (call.callGuest(8, 0x1dc008u, 0x146a58u)) return; // mathfSetFVector__FP8_fvectorfff
L_146a58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); goto L_146a88;
L_146a60:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9accu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ad0u));
    BZ_F(12) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x146a70u)) return; // mathfSetFVector__FP8_fvectorfff
L_146a70:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ad4u));
    BZ_F(12) = BZ_F(23);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ad8u));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3b0u); if (call.callGuest(8, 0x1dc008u, 0x146a84u)) return; // mathfSetFVector__FP8_fvectorfff
L_146a84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_146a88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_146ac8; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9adcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ae0u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146aacu)) return; // mathfSetFVector__FP8_fvectorfff
L_146aac:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ae4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ae8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x146ac0u)) return; // mathfSetFVector__FP8_fvectorfff
L_146ac0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); goto L_146e00;
L_146ac8:;
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9aecu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9af0u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146adcu)) return; // mathfSetFVector__FP8_fvectorfff
L_146adc:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9af4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9af8u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x146af0u)) return; // mathfSetFVector__FP8_fvectorfff
L_146af0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); goto L_146e00;
L_146af8:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9afcu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b00u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SLOW_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b04u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x146b18u)) return; // mathfSetFVector__FP8_fvectorfff
L_146b18:;
    BZ_F(20) = BZ_W(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b08u));
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146b30u)) return; // mathfSetFVector__FP8_fvectorfff
L_146b30:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b0cu));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f0u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146b48u)) return; // mathfSetFVector__FP8_fvectorfff
L_146b48:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b14u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b18u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b1cu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146b64u)) return; // mathfSetFVector__FP8_fvectorfff
L_146b64:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b20u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b24u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b28u));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146b78u)) return; // mathfSetFVector__FP8_fvectorfff
L_146b78:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b2cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b30u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b34u));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146b8cu)) return; // mathfSetFVector__FP8_fvectorfff
L_146b8c:;
    BZ_D(1) = 0xffffffffc1120000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b38u));
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146ba4u)) return; // mathfSetFVector__FP8_fvectorfff
L_146ba4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b3cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b40u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b44u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1dc008u, 0x146bb8u)) return; // mathfSetFVector__FP8_fvectorfff
L_146bb8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b48u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b4cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b50u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1dc008u, 0x146bccu)) return; // mathfSetFVector__FP8_fvectorfff
L_146bcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146be0u)) return; // mathfSetFVector__FP8_fvectorfff
L_146be0:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146bf8u)) return; // mathfSetFVector__FP8_fvectorfff
L_146bf8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146c0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_146c0c:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (call.callGuest(8, 0x1dc008u, 0x146c28u)) return; // mathfSetFVector__FP8_fvectorfff
L_146c28:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b54u));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0xffffffffc1400000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1dc008u, 0x146c40u)) return; // mathfSetFVector__FP8_fvectorfff
L_146c40:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b58u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b5cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x146c54u)) return; // mathfSetFVector__FP8_fvectorfff
L_146c54:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b60u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b64u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x146c68u)) return; // mathfSetFVector__FP8_fvectorfff
L_146c68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu))); goto L_146e00;
L_146c70:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b68u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b6cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MEDIUM_RECHARGE_MAX)));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b70u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x278u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x146c94u)) return; // mathfSetFVector__FP8_fvectorfff
L_146c94:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b74u));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(22);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146cb0u)) return; // mathfSetFVector__FP8_fvectorfff
L_146cb0:;
    BZ_D(1) = 0xffffffffc0800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b78u));
    BZ_F(14) = BZ_F(21);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b7cu));
    BZ_F(12) = BZ_F(22);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146cd4u)) return; // mathfSetFVector__FP8_fvectorfff
L_146cd4:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(27) = BZ_W(1);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146cf0u)) return; // mathfSetFVector__FP8_fvectorfff
L_146cf0:;
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b80u));
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x146d0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_146d0c:;
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b84u));
    BZ_F(14) = BZ_F(21);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(27); if (call.callGuest(8, 0x1dc008u, 0x146d24u)) return; // mathfSetFVector__FP8_fvectorfff
L_146d24:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b88u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x146d3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_146d3c:;
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b8cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_F(12) = BZ_F(24);
    BZ_F(13) = BZ_F(23);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x146d54u)) return; // mathfSetFVector__FP8_fvectorfff
L_146d54:;
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b94u));
    BZ_F(12) = BZ_F(26);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146d70u)) return; // mathfSetFVector__FP8_fvectorfff
L_146d70:;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146d88u)) return; // mathfSetFVector__FP8_fvectorfff
L_146d88:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_F(12) = BZ_F(26);
    BZ_F(13) = BZ_F(25);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x146d9cu)) return; // mathfSetFVector__FP8_fvectorfff
L_146d9c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = BZ_F(27);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146db4u)) return; // mathfSetFVector__FP8_fvectorfff
L_146db4:;
    BZ_D(1) = 0xffffffffc1000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x146dccu)) return; // mathfSetFVector__FP8_fvectorfff
L_146dcc:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x41200000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (call.callGuest(8, 0x1dc008u, 0x146de8u)) return; // mathfSetFVector__FP8_fvectorfff
L_146de8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b98u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9b9cu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x2cu))); if (call.callGuest(8, 0x1dc008u, 0x146dfcu)) return; // mathfSetFVector__FP8_fvectorfff
L_146dfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
L_146e00:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x17b748u, 0x146e08u)) return; // initLauncherSound__13LauncherSoundP8Launcher
L_146e08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (call.callGuest(8, 0x16a098u, 0x146e14u)) return; // initAnimationSound__14AnimationSoundP7Vehicle
L_146e14:;
     if (call.callGuest(8, 0x1f6a48u, 0x146e1cu)) return; // timerGetFieldCount__Fv
L_146e1c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu)));
    st<uint32_t>(call, (BZ_W(18) + 0x818u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x81cu), BZ_W(3)); if (call.callGuest(8, 0x1e70b0u, 0x146e30u)) return; // particleKillFx__Fi
L_146e30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x146e38u)) return; // particleKillFx__Fi
L_146e38:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(2));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x144ff0, 0x145138u, 0x145168u, 0x145184u, 0x145194u, 0x1451bcu, 0x145270u, 0x1452c0u, 0x1452d8u, 0x1452e0u, 0x14536cu, 0x145380u, 0x1453a4u, 0x1453b8u, 0x1453ecu, 0x145400u, 0x145424u, 0x145440u, 0x145468u, 0x145480u, 0x14549cu, 0x1454b8u, 0x1454d8u, 0x1454ecu, 0x145500u, 0x145514u, 0x145528u, 0x14553cu, 0x145550u, 0x145564u, 0x145578u, 0x145590u, 0x1455a4u, 0x1455b0u, 0x1455d4u, 0x1455f8u, 0x145610u, 0x145628u, 0x14563cu, 0x145650u, 0x145664u, 0x145678u, 0x14568cu, 0x1456a4u, 0x1456b8u, 0x1456d0u, 0x1456e8u, 0x1456fcu, 0x145708u, 0x145730u, 0x145748u, 0x145760u, 0x14577cu, 0x145790u, 0x1457a4u, 0x1457b8u, 0x1457ccu, 0x1457e0u, 0x1457f4u, 0x14580cu, 0x145820u, 0x14583cu, 0x145854u, 0x145868u, 0x145874u, 0x1458a0u, 0x1458b8u, 0x1458d0u, 0x1458ecu, 0x145900u, 0x145914u, 0x145928u, 0x14593cu, 0x145950u, 0x145964u, 0x145978u, 0x14598cu, 0x1459a4u, 0x1459b8u, 0x1459ccu, 0x1459d8u, 0x145a04u, 0x145a1cu, 0x145a34u, 0x145a4cu, 0x145a68u, 0x145a7cu, 0x145a90u, 0x145aa4u, 0x145ab8u, 0x145accu, 0x145ae0u, 0x145af4u, 0x145b0cu, 0x145b24u, 0x145b38u, 0x145b44u, 0x145b68u, 0x145b80u, 0x145b98u, 0x145bb4u, 0x145bc8u, 0x145bdcu, 0x145bf0u, 0x145c04u, 0x145c18u, 0x145c2cu, 0x145c44u, 0x145c58u, 0x145c74u, 0x145c8cu, 0x145ca0u, 0x145cacu, 0x145cd8u, 0x145cf4u, 0x145d0cu, 0x145d28u, 0x145d44u, 0x145d58u, 0x145d6cu, 0x145d80u, 0x145d94u, 0x145da8u, 0x145dbcu, 0x145dd0u, 0x145de8u, 0x145e00u, 0x145e14u, 0x145e20u, 0x145e50u, 0x145e6cu, 0x145e84u, 0x145ea0u, 0x145ebcu, 0x145ed0u, 0x145ee4u, 0x145ef8u, 0x145f0cu, 0x145f20u, 0x145f34u, 0x145f48u, 0x145f60u, 0x145f78u, 0x145f8cu, 0x145fa0u, 0x145fc4u, 0x145fccu, 0x145fd8u, 0x145ff8u, 0x14601cu, 0x146028u, 0x146048u, 0x146064u, 0x14607cu, 0x14609cu, 0x1460b0u, 0x1460c4u, 0x1460d8u, 0x1460ecu, 0x146100u, 0x146114u, 0x146128u, 0x14613cu, 0x146154u, 0x14616cu, 0x146180u, 0x14618cu, 0x1461b0u, 0x1461ccu, 0x1461e4u, 0x1461fcu, 0x146210u, 0x146224u, 0x146238u, 0x14624cu, 0x146260u, 0x146274u, 0x146290u, 0x1462a4u, 0x1462c0u, 0x1462d4u, 0x1462e8u, 0x1462fcu, 0x146304u, 0x14632cu, 0x146344u, 0x14635cu, 0x146370u, 0x146384u, 0x146398u, 0x1463acu, 0x1463c0u, 0x1463d4u, 0x1463e8u, 0x1463fcu, 0x146410u, 0x14642cu, 0x146440u, 0x146454u, 0x146460u, 0x146490u, 0x1464acu, 0x1464c4u, 0x1464e4u, 0x1464f8u, 0x14650cu, 0x146520u, 0x146534u, 0x146548u, 0x14655cu, 0x146574u, 0x146588u, 0x1465a4u, 0x1465b8u, 0x1465ccu, 0x1465e0u, 0x1465e8u, 0x14660cu, 0x146624u, 0x14663cu, 0x146658u, 0x14666cu, 0x146680u, 0x146694u, 0x1466a8u, 0x1466bcu, 0x1466d0u, 0x1466e8u, 0x1466fcu, 0x146718u, 0x14672cu, 0x146740u, 0x146754u, 0x14675cu, 0x146780u, 0x146798u, 0x1467b0u, 0x1467ccu, 0x1467e4u, 0x1467fcu, 0x146818u, 0x14682cu, 0x146840u, 0x146854u, 0x146868u, 0x14687cu, 0x146890u, 0x1468a4u, 0x1468b8u, 0x1468c0u, 0x1468ccu, 0x1468d4u, 0x1468f8u, 0x146910u, 0x146928u, 0x146944u, 0x146958u, 0x14696cu, 0x146980u, 0x146994u, 0x1469a8u, 0x1469bcu, 0x1469d4u, 0x1469e8u, 0x146a04u, 0x146a20u, 0x146a44u, 0x146a58u, 0x146a60u, 0x146a70u, 0x146a84u, 0x146a88u, 0x146aacu, 0x146ac0u, 0x146ac8u, 0x146adcu, 0x146af0u, 0x146af8u, 0x146b18u, 0x146b30u, 0x146b48u, 0x146b64u, 0x146b78u, 0x146b8cu, 0x146ba4u, 0x146bb8u, 0x146bccu, 0x146be0u, 0x146bf8u, 0x146c0cu, 0x146c28u, 0x146c40u, 0x146c54u, 0x146c68u, 0x146c70u, 0x146c94u, 0x146cb0u, 0x146cd4u, 0x146cf0u, 0x146d0cu, 0x146d24u, 0x146d3cu, 0x146d54u, 0x146d70u, 0x146d88u, 0x146d9cu, 0x146db4u, 0x146dccu, 0x146de8u, 0x146dfcu, 0x146e00u, 0x146e08u, 0x146e14u, 0x146e1cu, 0x146e30u, 0x146e38u);

TMB_WAITS(0x144ff0);
// InitForReplay__8LauncherP7Vehicle
TMB_ROUTINE(0x146e98, "InitForReplay__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x146f48u: goto L_146f48;
    case 0x146f78u: goto L_146f78;
    case 0x146f90u: goto L_146f90;
    case 0x146fa0u: goto L_146fa0;
    case 0x147060u: goto L_147060;
    case 0x1470b0u: goto L_1470b0;
    case 0x1470d8u: goto L_1470d8;
    case 0x1470ecu: goto L_1470ec;
    case 0x147128u: goto L_147128;
    case 0x147130u: goto L_147130;
    case 0x147138u: goto L_147138;
    case 0x147154u: goto L_147154;
    case 0x147168u: goto L_147168;
    case 0x14717cu: goto L_14717c;
    case 0x147190u: goto L_147190;
    case 0x147198u: goto L_147198;
    case 0x1471a8u: goto L_1471a8;
    case 0x1471bcu: goto L_1471bc;
    case 0x1471d0u: goto L_1471d0;
    case 0x1471e4u: goto L_1471e4;
    case 0x1471e8u: goto L_1471e8;
    case 0x1471f0u: goto L_1471f0;
    case 0x1471fcu: goto L_1471fc;
    case 0x147204u: goto L_147204;
    case 0x147218u: goto L_147218;
    case 0x147220u: goto L_147220;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_OVERHEAT)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::ENERGY_MAX)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0x6e0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x6d0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x290u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(23) = bozo::sx32(BZ_W(16) + 0x770u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x180u);
    st<uint32_t>(call, BZ_W(16), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0xd8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xe4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xacu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xb4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xb8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xc8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xdcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xe0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xf0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xf4u), BZ_W(0));
L_146f48:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x146f48u)) return; goto L_146f48; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x22u);
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x9b8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_146f78:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); if (call.callGuest(8, 0x1bdc20u, 0x146f90u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_146f90:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_W(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xfffffff4u); if (call.callGuest(8, 0x1bdf90u, 0x146fa0u)) return; // animationSetToFrame__FR11_animHandlef
L_146fa0:;
    { const bool c = BZ_SD(18) >= 0; if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); if (call.checkpoint(32, 0x146f78u)) return; goto L_146f78; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_CHARGE_MAX_CHARGE_UP)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(5) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(5), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x190u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x18cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x218u), BZ_W(6));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x224u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0xd0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x184u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x188u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x198u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x210u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x214u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x240u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x244u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x25cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x3c8u), BZ_W(0));
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, BZ_GP(sym::envAttackActive), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2f4u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, BZ_GP(sym::envAttackOwner), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x260u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x264u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x274u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x27cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x280u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2fcu), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x147060u)) return; // mathfSetFVector__FP8_fvectorfff
L_147060:;
    st<uint32_t>(call, (BZ_W(16) + 0x33cu), BZ_W(0));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x340u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x344u), BZ_F(20));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x348u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x384u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x374u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x378u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x37cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x380u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x268u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x26cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x370u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x390u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x6c4u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x1470b0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1470b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 353ll ? 1u : 0u; if (c) { goto L_147130; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1470d8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1470ec; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0); goto L_1471e8;
L_1470d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_147138; } }
     goto L_1471e8;
L_1470ec:;
    BZ_D(2) = 0x190000ull;
    BZ_D(2) = BZ_D(2) | 0xc20ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x60u)));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::TOW_TRUCK_NORMAL_PITCH));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2a0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x298u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x294u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x290u), BZ_F(0)); if (call.callGuest(8, 0x1db4c0u, 0x147128u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_147128:;
    st<uint32_t>(call, (BZ_W(16) + 0x348u), BZ_W(17)); goto L_1471e4;
L_147130:;
    st<uint32_t>(call, (BZ_W(16) + 0x330u), BZ_W(0)); goto L_1471e4;
L_147138:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x3a0u); if (c) { goto L_147198; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ba0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ba4u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x147154u)) return; // mathfSetFVector__FP8_fvectorfff
L_147154:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ba8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x3b0u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bacu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x147168u)) return; // mathfSetFVector__FP8_fvectorfff
L_147168:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bb0u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x310u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bb4u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x14717cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14717c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bb8u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bbcu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x320u); if (call.callGuest(8, 0x1dc008u, 0x147190u)) return; // mathfSetFVector__FP8_fvectorfff
L_147190:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); goto L_1471e8;
L_147198:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bc0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bc4u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1471a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1471a8:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bc8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x3b0u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bccu));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1471bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1471bc:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bd0u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x310u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bd4u));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1471d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1471d0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bd8u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bdcu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x320u); if (call.callGuest(8, 0x1dc008u, 0x1471e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1471e4:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
L_1471e8:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x17b748u, 0x1471f0u)) return; // initLauncherSound__13LauncherSoundP8Launcher
L_1471f0:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x16a098u, 0x1471fcu)) return; // initAnimationSound__14AnimationSoundP7Vehicle
L_1471fc:;
     if (call.callGuest(8, 0x1f6a48u, 0x147204u)) return; // timerGetFieldCount__Fv
L_147204:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6bcu)));
    st<uint32_t>(call, (BZ_W(16) + 0x818u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x81cu), BZ_W(3)); if (call.callGuest(8, 0x1e70b0u, 0x147218u)) return; // particleKillFx__Fi
L_147218:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x147220u)) return; // particleKillFx__Fi
L_147220:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    st<uint32_t>(call, (BZ_W(16) + 0x6c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x6bcu), BZ_W(2));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x146e98, 0x146f48u, 0x146f78u, 0x146f90u, 0x146fa0u, 0x147060u, 0x1470b0u, 0x1470d8u, 0x1470ecu, 0x147128u, 0x147130u, 0x147138u, 0x147154u, 0x147168u, 0x14717cu, 0x147190u, 0x147198u, 0x1471a8u, 0x1471bcu, 0x1471d0u, 0x1471e4u, 0x1471e8u, 0x1471f0u, 0x1471fcu, 0x147204u, 0x147218u, 0x147220u);

TMB_WAITS(0x146e98);
// UpdateLauncher__8LauncherP7Vehicle
TMB_ROUTINE(0x147260, "UpdateLauncher__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1472c0u: goto L_1472c0;
    case 0x1472d4u: goto L_1472d4;
    case 0x1472e8u: goto L_1472e8;
    case 0x1472fcu: goto L_1472fc;
    case 0x14730cu: goto L_14730c;
    case 0x147310u: goto L_147310;
    case 0x147340u: goto L_147340;
    case 0x147344u: goto L_147344;
    case 0x147360u: goto L_147360;
    case 0x14739cu: goto L_14739c;
    case 0x1473a8u: goto L_1473a8;
    case 0x1473acu: goto L_1473ac;
    case 0x1473f0u: goto L_1473f0;
    case 0x1473f4u: goto L_1473f4;
    case 0x14743cu: goto L_14743c;
    case 0x147454u: goto L_147454;
    case 0x14746cu: goto L_14746c;
    case 0x147484u: goto L_147484;
    case 0x14748cu: goto L_14748c;
    case 0x147490u: goto L_147490;
    case 0x1474bcu: goto L_1474bc;
    case 0x1474c8u: goto L_1474c8;
    case 0x1474fcu: goto L_1474fc;
    case 0x147510u: goto L_147510;
    case 0x14757cu: goto L_14757c;
    case 0x14758cu: goto L_14758c;
    case 0x147594u: goto L_147594;
    case 0x1475a4u: goto L_1475a4;
    case 0x1475c0u: goto L_1475c0;
    case 0x1475e0u: goto L_1475e0;
    case 0x1475e8u: goto L_1475e8;
    case 0x1475f0u: goto L_1475f0;
    case 0x147624u: goto L_147624;
    case 0x147698u: goto L_147698;
    case 0x1476c0u: goto L_1476c0;
    case 0x1476c4u: goto L_1476c4;
    case 0x1476d0u: goto L_1476d0;
    case 0x1476fcu: goto L_1476fc;
    case 0x147718u: goto L_147718;
    case 0x147720u: goto L_147720;
    case 0x147734u: goto L_147734;
    case 0x14773cu: goto L_14773c;
    case 0x147740u: goto L_147740;
    case 0x147790u: goto L_147790;
    case 0x147794u: goto L_147794;
    case 0x147798u: goto L_147798;
    case 0x1477fcu: goto L_1477fc;
    case 0x147804u: goto L_147804;
    case 0x147858u: goto L_147858;
    case 0x14787cu: goto L_14787c;
    case 0x147880u: goto L_147880;
    case 0x147888u: goto L_147888;
    case 0x14789cu: goto L_14789c;
    case 0x1478b8u: goto L_1478b8;
    case 0x1478c0u: goto L_1478c0;
    case 0x1478d0u: goto L_1478d0;
    case 0x147900u: goto L_147900;
    case 0x147918u: goto L_147918;
    case 0x14792cu: goto L_14792c;
    case 0x147934u: goto L_147934;
    case 0x147944u: goto L_147944;
    case 0x147960u: goto L_147960;
    case 0x147978u: goto L_147978;
    case 0x14798cu: goto L_14798c;
    case 0x147994u: goto L_147994;
    case 0x1479a0u: goto L_1479a0;
    case 0x1479a8u: goto L_1479a8;
    case 0x1479bcu: goto L_1479bc;
    case 0x1479c0u: goto L_1479c0;
    case 0x1479c4u: goto L_1479c4;
    case 0x147a10u: goto L_147a10;
    case 0x147a2cu: goto L_147a2c;
    case 0x147a54u: goto L_147a54;
    case 0x147a60u: goto L_147a60;
    case 0x147a78u: goto L_147a78;
    case 0x147a8cu: goto L_147a8c;
    case 0x147a9cu: goto L_147a9c;
    case 0x147aacu: goto L_147aac;
    case 0x147ad8u: goto L_147ad8;
    case 0x147ae0u: goto L_147ae0;
    case 0x147b04u: goto L_147b04;
    case 0x147b10u: goto L_147b10;
    case 0x147b28u: goto L_147b28;
    case 0x147b2cu: goto L_147b2c;
    case 0x147b64u: goto L_147b64;
    case 0x147bb4u: goto L_147bb4;
    case 0x147bbcu: goto L_147bbc;
    case 0x147bc8u: goto L_147bc8;
    case 0x147bccu: goto L_147bcc;
    case 0x147bd0u: goto L_147bd0;
    case 0x147bd4u: goto L_147bd4;
    case 0x147c04u: goto L_147c04;
    case 0x147c28u: goto L_147c28;
    case 0x147c40u: goto L_147c40;
    case 0x147c4cu: goto L_147c4c;
    case 0x147c50u: goto L_147c50;
    case 0x147ca8u: goto L_147ca8;
    case 0x147cb0u: goto L_147cb0;
    case 0x147cc8u: goto L_147cc8;
    case 0x147cf4u: goto L_147cf4;
    case 0x147cf8u: goto L_147cf8;
    case 0x147d08u: goto L_147d08;
    case 0x147d14u: goto L_147d14;
    case 0x147d44u: goto L_147d44;
    case 0x147d4cu: goto L_147d4c;
    case 0x147d6cu: goto L_147d6c;
    case 0x147d74u: goto L_147d74;
    case 0x147d78u: goto L_147d78;
    case 0x147d80u: goto L_147d80;
    case 0x147d94u: goto L_147d94;
    case 0x147df4u: goto L_147df4;
    case 0x147df8u: goto L_147df8;
    case 0x147e30u: goto L_147e30;
    case 0x147e38u: goto L_147e38;
    case 0x147e4cu: goto L_147e4c;
    case 0x147e54u: goto L_147e54;
    case 0x147e68u: goto L_147e68;
    case 0x147e70u: goto L_147e70;
    case 0x147e9cu: goto L_147e9c;
    case 0x147ec4u: goto L_147ec4;
    case 0x147ed0u: goto L_147ed0;
    case 0x147edcu: goto L_147edc;
    case 0x147ef0u: goto L_147ef0;
    case 0x147f24u: goto L_147f24;
    case 0x147f2cu: goto L_147f2c;
    case 0x147f40u: goto L_147f40;
    case 0x147f4cu: goto L_147f4c;
    case 0x147f50u: goto L_147f50;
    case 0x147f54u: goto L_147f54;
    case 0x147f94u: goto L_147f94;
    case 0x147f9cu: goto L_147f9c;
    case 0x147fb0u: goto L_147fb0;
    case 0x147fb8u: goto L_147fb8;
    case 0x147fccu: goto L_147fcc;
    case 0x147fd4u: goto L_147fd4;
    case 0x147fe8u: goto L_147fe8;
    case 0x147ff0u: goto L_147ff0;
    case 0x148004u: goto L_148004;
    case 0x148008u: goto L_148008;
    case 0x148020u: goto L_148020;
    case 0x148030u: goto L_148030;
    case 0x14805cu: goto L_14805c;
    case 0x148070u: goto L_148070;
    case 0x148084u: goto L_148084;
    case 0x148098u: goto L_148098;
    case 0x14809cu: goto L_14809c;
    case 0x1480a4u: goto L_1480a4;
    case 0x1480acu: goto L_1480ac;
    case 0x1480e8u: goto L_1480e8;
    case 0x148124u: goto L_148124;
    case 0x14812cu: goto L_14812c;
    case 0x14815cu: goto L_14815c;
    case 0x148174u: goto L_148174;
    case 0x14817cu: goto L_14817c;
    case 0x148190u: goto L_148190;
    case 0x148198u: goto L_148198;
    case 0x1481a8u: goto L_1481a8;
    case 0x1481acu: goto L_1481ac;
    case 0x1481b0u: goto L_1481b0;
    case 0x1481d0u: goto L_1481d0;
    case 0x1481d8u: goto L_1481d8;
    case 0x1481e0u: goto L_1481e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(22) = bozo::sx32(BZ_W(19) + 0x584u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(30));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x596u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    { const bool c = BZ_D(18) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0)); if (c) { goto L_14730c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1472c0u)) return; // inputGetInput__Fii
L_1472c0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_14730c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1472d4u)) return; // inputGetInput__Fii
L_1472d4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_14730c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1472e8u)) return; // inputGetInput__Fii
L_1472e8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_14730c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x1472fcu)) return; // inputGetInput__Fii
L_1472fc:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x483u)))); goto L_147310; } }
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_W(18)); goto L_1473a8;
L_14730c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x483u))));
L_147310:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x210u))); if (c) { goto L_147340; } }
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); goto L_147344; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0xdu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); goto L_147344; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0xeu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa4u))); goto L_147360; } }
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0)); goto L_147344;
L_147340:;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
L_147344:;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0)); if (c) { goto L_1473a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1473ac; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0xfu)); goto L_14739c;
L_147360:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1473ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0xfu)); goto L_14739c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0xfu)); goto L_14739c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1473ac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x258u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1473ac; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0xfu));
L_14739c:;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0xfu));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(3));
L_1473a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_1473ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa4u))); goto L_1473f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x384u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1473f0; } }
    st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(2));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(22) + 0xfu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0xfu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(22) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(22) + 0xeu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xeu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x17d6a8u, 0x1473f0u)) return; // activateHearseMachineGunPopupSound__FP7Vehicle
L_1473f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa4u)));
L_1473f4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_147490; } }
    st<uint8_t>(call, (BZ_W(22) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(22) + 0xeu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(22) + 0xfu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(22) + 0x10u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x10u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xdu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xeu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0xfu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_147490; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (call.callGuest(8, 0x1d8770u, 0x14743cu)) return; // inputGetInput__Fii
L_14743c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_147490; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x147454u)) return; // inputGetInput__Fii
L_147454:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_147490; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x14746cu)) return; // inputGetInput__Fii
L_14746c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_147490; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d8770u, 0x147484u)) return; // inputGetInput__Fii
L_147484:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xa4u), BZ_W(0)); goto L_14748c; } }
L_14748c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
L_147490:;
    st<uint32_t>(call, (BZ_W(19) + 0x2114u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 21ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(2)); if (c) { goto L_1474c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(0)); if (c) { goto L_1474bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x258u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); goto L_1474bc; } }
L_1474bc:;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x270u), BZ_W(0)); if (c) { goto L_1474c8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x384u), BZ_W(0));
L_1474c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x274u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x278u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x274u), BZ_W(2)); if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x188u))); if (c) { goto L_1474fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x188u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x188u)));
L_1474fc:;
    BZ_D(2) = BZ_SD(2) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x274u), BZ_W(0)); if (c) { goto L_147510; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(17) + 0x188u), BZ_W(2));
L_147510:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18cu)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x190u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x194u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x198u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x19cu)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a0u)));
    { const bool c = BZ_SD(2) > 0;  if (c) { goto L_14758c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a4u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_14758c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, BZ_W(17), BZ_W(3));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c1f8u, 0x14757cu)) return; // StartAnimation__8LauncherP7Vehicleif
L_14757c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xbcu), BZ_W(0)); goto L_14758c; } }
L_14758c:;
     if (call.callGuest(8, 0x1f6a48u, 0x147594u)) return; // timerGetFieldCount__Fv
L_147594:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x1475a0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1475a4; } }
L_1475a4:;
    BZ_D(4) = ctx->hi;
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu)))); goto L_1475c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(2));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
L_1475c0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd8u))); if (c) { goto L_1475e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd4u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1475e8; } }
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(3)); goto L_1475e8;
L_1475e0:;
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(3));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_1475e8:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x148210u, 0x1475f0u)) return; // UpdateWeaponToggle__8LauncherP7Vehicle
L_1475f0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_147624; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(17) + 0x184u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x198u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x188u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x18cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x190u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x19cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x194u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a4u), BZ_W(2));
L_147624:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x184u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(23) = bozo::sx32(BZ_W(17) + 0x6e0u); if (c) { goto L_147d6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x214u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147740; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x218u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(17) + 0x218u), BZ_W(2)); if (c) { goto L_14773c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x214u), BZ_W(0));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x220u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint32_t>(call, (BZ_W(17) + 0x218u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x224u), BZ_W(2)); if (call.callGuest(8, 0x1515a8u, 0x147698u)) return;
L_147698:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(23) = bozo::sx32(BZ_W(17) + 0x6e0u); if (c) { goto L_1476c4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x39u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1476c0u)) return; // AddMessage__7TheGameiiii
L_1476c0:;
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0x6e0u);
L_1476c4:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x17cde0u, 0x1476d0u)) return; // playOverchargeSound__13LauncherSoundP7Vehicle
L_1476d0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_147720; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x1476fcu)) return; // StartAnimation__8LauncherP7Vehicleif
L_1476fc:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x147718u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_147718:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147740;
L_147720:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x147734u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_147734:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147740;
L_14773c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_147740:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_W(0)); goto L_147794; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_W(0)); goto L_147794; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_W(0)); goto L_147794; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x188u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CHARGER_CHARGE_TIME))); if (c) { goto L_147790; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CHARGER_MAX_CHARGE_TIME)));
    st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xd0u), BZ_W(2)); goto L_147798;
L_147790:;
    st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_W(0));
L_147794:;
    st<uint32_t>(call, (BZ_W(17) + 0xccu), BZ_W(0));
L_147798:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { goto L_1479bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u))); if (c) { goto L_1479bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u))); if (c) { goto L_1479bc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1479a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1477fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1477fc; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17cab8u, 0x1477fcu)) return; // triggerChargerSpecialChargeUpSound__13LauncherSoundP7Vehicle
L_1477fc:;
     if (call.callGuest(8, 0x1f6a50u, 0x147804u)) return; // timerGetFieldsLastFrame__Fv
L_147804:;
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0xccu), BZ_W(6));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    { const bool c = BZ_D(18) != BZ_D(4); BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u); if (c) { goto L_1479c0; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u)))); goto L_1479c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xd0u)));
    BZ_D(2) = BZ_SD(6) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_1478c0; } }
    st<uint32_t>(call, (BZ_W(17) + 0xccu), BZ_W(0));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x147858u)) return;
L_147858:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(16); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_147880; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x39u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14787cu)) return; // AddMessage__7TheGameiiii
L_14787c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_147880:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x147888u)) return; // GetWeaponMapping__8Launcheri
L_147888:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14789cu)) return; // hierSetSwitch__FP11_hierswitchi
L_14789c:;
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u); if (c) { goto L_1479c0; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17cde0u, 0x1478b8u)) return; // playOverchargeSound__13LauncherSoundP7Vehicle
L_1478b8:;
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u); goto L_1479c0;
L_1478c0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1478ccu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1478d0; } }
L_1478d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CHARGER_CHARGE_TIME)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = ctx->lo;
    BZ_D(18) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 7ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); if (BZ_D(2) == 0) BZ_D(18) = BZ_D(5); if (c) { goto L_14792c; } }
    { const bool c = BZ_SD(18) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_14798c; } }
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304u)));
L_147900:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u))); if (call.callGuest(8, 0x1d4ff8u, 0x147918u)) return; // hierSetSwitch__FP11_hierswitchi
L_147918:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304u))); if (call.checkpoint(32, 0x147900u)) return; goto L_147900; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu))); goto L_147994;
L_14792c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1f6a48u, 0x147934u)) return; // timerGetFieldCount__Fv
L_147934:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x147940u; bozo_break(rdram, ctx, rt, 0x7u); goto L_147944; } }
L_147944:;
    BZ_D(4) = ctx->hi;
    BZ_D(4) = BZ_SD(4) < 16ll ? 1u : 0u;
    { const bool c = BZ_SD(18) <= 0; BZ_D(20) = BZ_D(4) ^ 0x1ull; if (c) { goto L_14798c; } }
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304u)));
L_147960:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u))); if (call.callGuest(8, 0x1d4ff8u, 0x147978u)) return; // hierSetSwitch__FP11_hierswitchi
L_147978:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304u))); if (call.checkpoint(32, 0x147960u)) return; goto L_147960; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu))); goto L_147994;
L_14798c:;
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
L_147994:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17ce68u, 0x1479a0u)) return; // updateChargerSpecialOverchargeSound__13LauncherSoundP7Vehiclei
L_1479a0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u)))); goto L_1479c4;
L_1479a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1479bc; } }
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(3));
L_1479bc:;
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u);
L_1479c0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x475u))));
L_1479c4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u))); goto L_147ae0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x240u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u))); goto L_147a10; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u))); goto L_147ae0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u))); goto L_147ae0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x198u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u))); goto L_147ae0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x210u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u))); if (c) { goto L_147ae0; } }
L_147a10:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_147a60; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1baa48u, 0x147a2cu)) return; // GetSatelliteReticle__7WeaponsP7Vehicle
L_147a2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_147a60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x1bdc20u, 0x147a54u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_147a54:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x147a60u)) return; // animationSetToFrame__FR11_animHandlef
L_147a60:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_GP(sym::SKILL_SATELLITE_DISTANCE));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x230u);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x147a78u)) return; // mathfSetFVector__FP8_fvectorfff
L_147a78:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x147a8cu)) return;
L_147a8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x147a9cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_147a9c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x147aacu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_147aac:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x238u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x254u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x238u), BZ_F(1)); if (c) { goto L_147b28; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x147ad8u)) return; // mathfCopyVector__FP8_fvectorT0
L_147ad8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147b2c;
L_147ae0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_147b28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x1bdc20u, 0x147b04u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_147b04:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x147b10u)) return; // animationSetToFrame__FR11_animHandlef
L_147b10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1bab00u, 0x147b28u)) return; // ClearSatelliteReticle__7WeaponsP7Vehicle
L_147b28:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_147b2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_147bd4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_147bd4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1a4cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u))); goto L_147b64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x380u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(0)); goto L_147bcc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u)));
L_147b64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x380u), BZ_W(0)); if (c) { goto L_147bc8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(22) + 0x7u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_W(3)); if (c) { goto L_147bbc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147bd0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9cu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x147bb4u)) return; // AddMessage__7TheGameiiii
L_147bb4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147bd0;
L_147bbc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(3)); goto L_147bcc;
L_147bc8:;
    st<uint32_t>(call, (BZ_W(17) + 0x140u), BZ_W(0));
L_147bcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_147bd0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u);
L_147bd4:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u))); goto L_147c50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u))); goto L_147c50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_147c4c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xccu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x147c00u; bozo_break(rdram, ctx, rt, 0x7u); goto L_147c04; } }
L_147c04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = ctx->lo;
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(18) < 7ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(18) = BZ_D(4);
    { const bool c = BZ_SD(18) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_147c4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304u)));
L_147c28:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u))); if (call.callGuest(8, 0x1d4ff8u, 0x147c40u)) return; // hierSetSwitch__FP11_hierswitchi
L_147c40:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x304u))); if (call.checkpoint(32, 0x147c28u)) return; goto L_147c28; } }
L_147c4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u)));
L_147c50:;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x20u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x24u))); if (c) { goto L_147d74; } }
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_147d78; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_147d74; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) << 4); goto L_147cb0; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x440u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3f0u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x147ca8u)) return; // mathfCopyVector__FP8_fvectorT0
L_147ca8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
L_147cb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3f0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(5)); if (call.callGuest(8, 0x1da298u, 0x147cc8u)) return;
L_147cc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x620u); if (c) { goto L_147cf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(29) + BZ_D(0); if (c) { goto L_147cf8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ec8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x147cf4u)) return;
L_147cf4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x620u);
L_147cf8:;
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1daef0u, 0x147d08u)) return; // mathfAddVector__FP8_fvectorT0T0
L_147d08:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x148af0u, 0x147d14u)) return; // FireCurrentWeapon__8LauncherP7Vehicle
L_147d14:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x487u))));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x2114u), BZ_W(16)); if (c) { goto L_147d74; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x458u), BZ_W(0));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(19) + 0x487u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x201cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(16))); if (call.callGuest(8, 0x15e598u, 0x147d44u)) return; // shadow2ndOnOff__7Vehiclei
L_147d44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2b10u))); if (call.callGuest(8, 0x1e70b0u, 0x147d4cu)) return; // particleKillFx__Fi
L_147d4c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(4) != BZ_D(2); st<uint32_t>(call, (BZ_W(19) + 0x2b10u), BZ_W(3)); if (c) { goto L_147d74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34cu)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(16))); goto L_147d74;
L_147d6c:;
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x8u);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x770u);
L_147d74:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_147d78:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14b760u, 0x147d80u)) return; // FireMachineGun__8LauncherP7Vehicle
L_147d80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x258u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_147d94; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14d238u, 0x147d94u)) return; // UpdateZoomies__8LauncherP7Vehicle
L_147d94:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(30) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(0)); goto L_147df8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(0)); goto L_147df8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x268u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(0)); goto L_147df8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(0)); goto L_147df8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x147df4u)) return; // StartAnimation__8LauncherP7Vehicleif
L_147df4:;
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(0));
L_147df8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_147e38; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_147e38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x188u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_147e38; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14ff58u, 0x147e30u)) return; // UpdateCopSUV__8LauncherP7Vehicle
L_147e30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
L_147e38:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_147e54; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1504c8u, 0x147e4cu)) return; // UpdateSpectre__8LauncherP7Vehicle
L_147e4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
L_147e54:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u); if (c) { goto L_147e70; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x150538u, 0x147e68u)) return; // UpdateSweetTooth__8LauncherP7Vehicle
L_147e68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u);
L_147e70:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_147f54; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_147f54; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x308u))); goto L_147e9c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_W(0)); goto L_147f4c;
L_147e9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_147ef0; } }
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x308u), BZ_W(2)); if (c) { goto L_147ef0; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1bdc20u, 0x147ec4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_147ec4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x147ed0u)) return; // animationStart__FR11_animHandleb
L_147ed0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x147edcu)) return; // GetWeaponMapping__8Launcheri
L_147edc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x147ef0u)) return; // hierSetSwitch__FP11_hierswitchi
L_147ef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147f50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_147f50; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1bdc20u, 0x147f24u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_147f24:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x147f2cu)) return; // animationPause__FR11_animHandle
L_147f2c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x147f40u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_147f40:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x147f4cu)) return; // animationStart__FR11_animHandleb
L_147f4c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_147f50:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u);
L_147f54:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_147fb8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_147f9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x188u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_147f9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_147f9c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x150718u, 0x147f94u)) return; // UpdateDerby__8LauncherP7Vehicle
L_147f94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u);
L_147f9c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_147fb8; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17c030u, 0x147fb0u)) return; // updateDerbySpecialSound__13LauncherSoundP7Vehicle
L_147fb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
L_147fb8:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_147fd4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x150b60u, 0x147fccu)) return; // UpdateTowTruck__8LauncherP7Vehicle
L_147fcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_147fd4:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_147ff0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x151060u, 0x147fe8u)) return; // UpdateMinion__8LauncherP7Vehicle
L_147fe8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
L_147ff0:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x483u)))); goto L_148008; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x151358u, 0x148004u)) return; // UpdateTanker__8LauncherP7Vehicle
L_148004:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x483u))));
L_148008:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu))); goto L_148020; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xbcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xbcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
L_148020:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_148030; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14dae0u, 0x148030u)) return; // UpdateSpecial__8LauncherP7Vehicle
L_148030:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x260u))); goto L_14809c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a4u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x260u))); if (c) { goto L_14809c; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1480a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u); if (call.callGuest(8, 0x14c140u, 0x14805cu)) return; // GetWeaponMapping__8Launcheri
L_14805c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x820u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(2)); if (call.callGuest(8, 0x1be660u, 0x148070u)) return; // animationIsRunning__FR11_animHandle
L_148070:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x260u))); goto L_14809c; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x8e0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x148084u)) return; // animationIsRunning__FR11_animHandle
L_148084:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x260u))); goto L_14809c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x148098u)) return; // animationStart__FR11_animHandleb
L_148098:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x260u)));
L_14809c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1480ac; } }
L_1480a4:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14d3a0u, 0x1480acu)) return; // UpdateEnvWeapon__8LauncherP7Vehicle
L_1480ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u))); goto L_1481b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(2)); if (c) { goto L_1481ac; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(2) = BZ_SD(6) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_1480e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0)); goto L_1481ac; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_1480e8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_14812c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14817c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0)); goto L_1481ac; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x14c1f8u, 0x148124u)) return; // StartAnimation__8LauncherP7Vehicleif
L_148124:;
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0)); goto L_1481ac;
L_14812c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_148198; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { goto L_14817c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14815c; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0)); goto L_1481ac; } }
L_14815c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x14c1f8u, 0x148174u)) return; // StartAnimation__8LauncherP7Vehicleif
L_148174:;
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0)); goto L_1481ac;
L_14817c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x148190u)) return; // StartAnimation__8LauncherP7Vehicleif
L_148190:;
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0)); goto L_1481ac;
L_148198:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x1481a8u)) return; // StartAnimation__8LauncherP7Vehicleif
L_1481a8:;
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(0));
L_1481ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc0u)));
L_1481b0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1481d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(2)); if (c) { goto L_1481d0; } }
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(0));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
L_1481d0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17c3a8u, 0x1481d8u)) return; // updateLauncherSound__13LauncherSoundP7Vehicle
L_1481d8:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x16a408u, 0x1481e0u)) return; // updateAnimationSound__14AnimationSound
L_1481e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x147260, 0x1472c0u, 0x1472d4u, 0x1472e8u, 0x1472fcu, 0x14730cu, 0x147310u, 0x147340u, 0x147344u, 0x147360u, 0x14739cu, 0x1473a8u, 0x1473acu, 0x1473f0u, 0x1473f4u, 0x14743cu, 0x147454u, 0x14746cu, 0x147484u, 0x14748cu, 0x147490u, 0x1474bcu, 0x1474c8u, 0x1474fcu, 0x147510u, 0x14757cu, 0x14758cu, 0x147594u, 0x1475a4u, 0x1475c0u, 0x1475e0u, 0x1475e8u, 0x1475f0u, 0x147624u, 0x147698u, 0x1476c0u, 0x1476c4u, 0x1476d0u, 0x1476fcu, 0x147718u, 0x147720u, 0x147734u, 0x14773cu, 0x147740u, 0x147790u, 0x147794u, 0x147798u, 0x1477fcu, 0x147804u, 0x147858u, 0x14787cu, 0x147880u, 0x147888u, 0x14789cu, 0x1478b8u, 0x1478c0u, 0x1478d0u, 0x147900u, 0x147918u, 0x14792cu, 0x147934u, 0x147944u, 0x147960u, 0x147978u, 0x14798cu, 0x147994u, 0x1479a0u, 0x1479a8u, 0x1479bcu, 0x1479c0u, 0x1479c4u, 0x147a10u, 0x147a2cu, 0x147a54u, 0x147a60u, 0x147a78u, 0x147a8cu, 0x147a9cu, 0x147aacu, 0x147ad8u, 0x147ae0u, 0x147b04u, 0x147b10u, 0x147b28u, 0x147b2cu, 0x147b64u, 0x147bb4u, 0x147bbcu, 0x147bc8u, 0x147bccu, 0x147bd0u, 0x147bd4u, 0x147c04u, 0x147c28u, 0x147c40u, 0x147c4cu, 0x147c50u, 0x147ca8u, 0x147cb0u, 0x147cc8u, 0x147cf4u, 0x147cf8u, 0x147d08u, 0x147d14u, 0x147d44u, 0x147d4cu, 0x147d6cu, 0x147d74u, 0x147d78u, 0x147d80u, 0x147d94u, 0x147df4u, 0x147df8u, 0x147e30u, 0x147e38u, 0x147e4cu, 0x147e54u, 0x147e68u, 0x147e70u, 0x147e9cu, 0x147ec4u, 0x147ed0u, 0x147edcu, 0x147ef0u, 0x147f24u, 0x147f2cu, 0x147f40u, 0x147f4cu, 0x147f50u, 0x147f54u, 0x147f94u, 0x147f9cu, 0x147fb0u, 0x147fb8u, 0x147fccu, 0x147fd4u, 0x147fe8u, 0x147ff0u, 0x148004u, 0x148008u, 0x148020u, 0x148030u, 0x14805cu, 0x148070u, 0x148084u, 0x148098u, 0x14809cu, 0x1480a4u, 0x1480acu, 0x1480e8u, 0x148124u, 0x14812cu, 0x14815cu, 0x148174u, 0x14817cu, 0x148190u, 0x148198u, 0x1481a8u, 0x1481acu, 0x1481b0u, 0x1481d0u, 0x1481d8u, 0x1481e0u);

TMB_WAITS(0x147260);
// UpdateWeaponToggle__8LauncherP7Vehicle
TMB_ROUTINE(0x148210, "UpdateWeaponToggle__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x148250u: goto L_148250;
    case 0x148274u: goto L_148274;
    case 0x14827cu: goto L_14827c;
    case 0x1482a4u: goto L_1482a4;
    case 0x1482c4u: goto L_1482c4;
    case 0x148300u: goto L_148300;
    case 0x148308u: goto L_148308;
    case 0x148328u: goto L_148328;
    case 0x14832cu: goto L_14832c;
    case 0x148368u: goto L_148368;
    case 0x148374u: goto L_148374;
    case 0x14838cu: goto L_14838c;
    case 0x1483b8u: goto L_1483b8;
    case 0x1483c4u: goto L_1483c4;
    case 0x1483e8u: goto L_1483e8;
    case 0x1483ecu: goto L_1483ec;
    case 0x1483f0u: goto L_1483f0;
    case 0x148400u: goto L_148400;
    case 0x14842cu: goto L_14842c;
    case 0x148434u: goto L_148434;
    case 0x148448u: goto L_148448;
    case 0x148464u: goto L_148464;
    case 0x148470u: goto L_148470;
    case 0x14847cu: goto L_14847c;
    case 0x148488u: goto L_148488;
    case 0x148494u: goto L_148494;
    case 0x1484a0u: goto L_1484a0;
    case 0x1484acu: goto L_1484ac;
    case 0x1484d4u: goto L_1484d4;
    case 0x1484e4u: goto L_1484e4;
    case 0x1484f4u: goto L_1484f4;
    case 0x148504u: goto L_148504;
    case 0x148510u: goto L_148510;
    case 0x14851cu: goto L_14851c;
    case 0x148528u: goto L_148528;
    case 0x148534u: goto L_148534;
    case 0x148570u: goto L_148570;
    case 0x148580u: goto L_148580;
    case 0x1485b8u: goto L_1485b8;
    case 0x1485c0u: goto L_1485c0;
    case 0x1485d8u: goto L_1485d8;
    case 0x1485e4u: goto L_1485e4;
    case 0x14861cu: goto L_14861c;
    case 0x148624u: goto L_148624;
    case 0x148644u: goto L_148644;
    case 0x148648u: goto L_148648;
    case 0x148668u: goto L_148668;
    case 0x148690u: goto L_148690;
    case 0x148694u: goto L_148694;
    case 0x1486b8u: goto L_1486b8;
    case 0x1486bcu: goto L_1486bc;
    case 0x1486f8u: goto L_1486f8;
    case 0x148700u: goto L_148700;
    case 0x148720u: goto L_148720;
    case 0x148724u: goto L_148724;
    case 0x148760u: goto L_148760;
    case 0x14876cu: goto L_14876c;
    case 0x148788u: goto L_148788;
    case 0x1487b0u: goto L_1487b0;
    case 0x1487c0u: goto L_1487c0;
    case 0x1487dcu: goto L_1487dc;
    case 0x1487ecu: goto L_1487ec;
    case 0x1487f0u: goto L_1487f0;
    case 0x1487f4u: goto L_1487f4;
    case 0x148830u: goto L_148830;
    case 0x148838u: goto L_148838;
    case 0x14884cu: goto L_14884c;
    case 0x148868u: goto L_148868;
    case 0x148874u: goto L_148874;
    case 0x148880u: goto L_148880;
    case 0x14888cu: goto L_14888c;
    case 0x148898u: goto L_148898;
    case 0x1488a4u: goto L_1488a4;
    case 0x1488b0u: goto L_1488b0;
    case 0x1488d8u: goto L_1488d8;
    case 0x1488e8u: goto L_1488e8;
    case 0x1488f8u: goto L_1488f8;
    case 0x148908u: goto L_148908;
    case 0x148914u: goto L_148914;
    case 0x148920u: goto L_148920;
    case 0x14892cu: goto L_14892c;
    case 0x148938u: goto L_148938;
    case 0x148974u: goto L_148974;
    case 0x148984u: goto L_148984;
    case 0x1489bcu: goto L_1489bc;
    case 0x1489c4u: goto L_1489c4;
    case 0x1489dcu: goto L_1489dc;
    case 0x1489e8u: goto L_1489e8;
    case 0x148a20u: goto L_148a20;
    case 0x148a28u: goto L_148a28;
    case 0x148a48u: goto L_148a48;
    case 0x148a4cu: goto L_148a4c;
    case 0x148a6cu: goto L_148a6c;
    case 0x148a94u: goto L_148a94;
    case 0x148a98u: goto L_148a98;
    case 0x148abcu: goto L_148abc;
    case 0x148ac0u: goto L_148ac0;
    case 0x148ac4u: goto L_148ac4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0x584u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x47eu))));
L_148250:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(20) + 0x596u); if (c) { goto L_148274; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xa0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0xa0u), BZ_W(2)); if (c) { goto L_148abc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2098u))); goto L_14827c;
L_148274:;
    st<uint32_t>(call, (BZ_W(18) + 0xa0u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2098u)));
L_14827c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_148ac0; } }
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(23) + 0xdu));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x240u))); goto L_1482a4; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0xeu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_148ac4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x240u)));
L_1482a4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_148ac0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x27cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u); if (c) { goto L_1482c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_148ac0; } }
L_1482c4:;
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0xeu)); goto L_1486bc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(30) + 0xdu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1486b8; } }
    st<uint32_t>(call, (BZ_W(18) + 0xbcu), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20a8u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_148308; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_148308; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17cdb0u, 0x148300u)) return; // terminateChargerSpecialChargeUpSound__13LauncherSound
L_148300:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u))); goto L_14832c;
L_148308:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u))); goto L_14832c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u))); goto L_14832c; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17bba0u, 0x148328u)) return; // stopLaserSound__13LauncherSound
L_148328:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u)));
L_14832c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME))); if (c) { goto L_148374; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x214u), BZ_W(0));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x220u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint32_t>(call, (BZ_W(18) + 0x218u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x224u), BZ_W(2)); if (call.callGuest(8, 0x1515a8u, 0x148368u)) return;
L_148368:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17cde0u, 0x148374u)) return; // playOverchargeSound__13LauncherSoundP7Vehicle
L_148374:;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_14838c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
L_14838c:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_1483e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x184u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) > 0; BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_148400; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffffffu);
L_1483b8:;
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_1483c4; } }
    st<uint32_t>(call, BZ_W(18), BZ_W(6));
L_1483c4:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_1483ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x1483b8u)) return; goto L_1483b8; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2); goto L_1483f0;
L_1483e8:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x184u);
L_1483ec:;
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
L_1483f0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_148624; } }
L_148400:;
    { const bool c = BZ_D(21) == BZ_D(19); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0xeu)); goto L_1486bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2fcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1484ac; } }
    { const bool c = BZ_D(19) == BZ_D(22); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1484ac; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x910u); if (call.callGuest(8, 0x14c1e0u, 0x14842cu)) return; // RequestAnimation__8Launcherii
L_14842c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x148434u)) return; // animationIsRunning__FR11_animHandle
L_148434:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_148448; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17be30u, 0x148448u)) return; // triggerSweettoothFoldingInSound__13LauncherSoundP7Vehicle
L_148448:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x928u);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x934u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x148464u)) return; // animationSetSpeed__FR11_animHandlef
L_148464:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x148470u)) return; // animationStartReverse__FR11_animHandleb
L_148470:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x14847cu)) return; // animationSetSpeed__FR11_animHandlef
L_14847c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x148488u)) return; // animationStartReverse__FR11_animHandleb
L_148488:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x148494u)) return; // animationSetSpeed__FR11_animHandlef
L_148494:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1484a0u)) return; // animationStartReverse__FR11_animHandleb
L_1484a0:;
    st<uint32_t>(call, (BZ_W(18) + 0x300u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(18) + 0x2fcu), BZ_W(0));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1484ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x300u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_148534; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_148648; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x14c1e0u, 0x1484d4u)) return; // RequestAnimation__8Launcherii
L_1484d4:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x910u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x1484e4u)) return; // animationSetSpeed__FR11_animHandlef
L_1484e4:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x928u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x1484f4u)) return; // animationStart__FR11_animHandleb
L_1484f4:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x934u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x148504u)) return; // animationSetSpeed__FR11_animHandlef
L_148504:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x148510u)) return; // animationStart__FR11_animHandleb
L_148510:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14851cu)) return; // animationSetSpeed__FR11_animHandlef
L_14851c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x148528u)) return; // animationStart__FR11_animHandleb
L_148528:;
    st<uint32_t>(call, (BZ_W(18) + 0x2fcu), BZ_W(19));
    st<uint32_t>(call, (BZ_W(18) + 0x300u), BZ_W(0)); goto L_148644;
L_148534:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(19) != BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1485c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x268u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1485c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x194u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_148648; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x14c1f8u, 0x148570u)) return; // StartAnimation__8LauncherP7Vehicleif
L_148570:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x770u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x148580u)) return; // GetWeaponMapping__8Launcheri
L_148580:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(8) = ldl(call, (BZ_W(2) + 0x827u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(2) + 0x820u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x828u)));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(8));
    sdr(call, BZ_W(29), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(9));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16a188u, 0x1485b8u)) return; // startAnimationSound__14AnimationSoundP7VehicleG11_animHandlei
L_1485b8:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_148648;
L_1485c0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x770u); if (call.callGuest(8, 0x14c1f8u, 0x1485d8u)) return; // StartAnimation__8LauncherP7Vehicleif
L_1485d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x1485e4u)) return; // GetWeaponMapping__8Launcheri
L_1485e4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(8) = ldl(call, (BZ_W(2) + 0x827u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(2) + 0x820u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x828u)));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(8));
    sdr(call, BZ_W(29), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(9));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16a188u, 0x14861cu)) return; // startAnimationSound__14AnimationSoundP7VehicleG11_animHandlei
L_14861c:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_148648;
L_148624:;
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_1486b8; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x148644u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_148644:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_148648:;
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(6) = BZ_D(21) + BZ_D(0); if (c) { goto L_1486b8; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x148668u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_148668:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(16) = BZ_D(19) + BZ_D(0); if (c) { goto L_1486b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (c) { goto L_148694; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17d050u, 0x148690u)) return; // triggerSkillReticleSound__13LauncherSoundP7Vehicle
L_148690:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_148694:;
    { const bool c = BZ_D(19) != BZ_D(16); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0xeu)); goto L_1486bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0xeu)); goto L_1486bc; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17c850u, 0x1486b8u)) return; // triggerSkillSatReticleSound__13LauncherSoundP7Vehicle
L_1486b8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(23) + 0xeu));
L_1486bc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_148ac0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(30) + 0xeu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_148ac0; } }
    st<uint32_t>(call, (BZ_W(18) + 0xbcu), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x20a8u)));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_148700; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_148700; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17cdb0u, 0x1486f8u)) return; // terminateChargerSpecialChargeUpSound__13LauncherSound
L_1486f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u))); goto L_148724;
L_148700:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u))); goto L_148724; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u))); goto L_148724; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17bba0u, 0x148720u)) return; // stopLaserSound__13LauncherSound
L_148720:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x214u)));
L_148724:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME))); if (c) { goto L_14876c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x214u), BZ_W(0));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x220u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint32_t>(call, (BZ_W(18) + 0x218u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x224u), BZ_W(2)); if (call.callGuest(8, 0x1515a8u, 0x148760u)) return;
L_148760:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17cde0u, 0x14876cu)) return; // playOverchargeSound__13LauncherSoundP7Vehicle
L_14876c:;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_148788; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
L_148788:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_1487ec; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x184u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) > 0; BZ_D(2) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_1487dc; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
L_1487b0:;
    BZ_D(3) = BZ_SD(2) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (c) { goto L_1487c0; } }
    st<uint32_t>(call, BZ_W(18), BZ_W(6));
L_1487c0:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_1487f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { if (call.checkpoint(32, 0x1487b0u)) return; goto L_1487b0; } }
L_1487dc:;
    { const bool c = BZ_D(21) != BZ_D(19); if (c) { st<uint32_t>(call, (BZ_W(18) + 0xccu), BZ_W(0)); goto L_1487f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2); goto L_1487f4;
L_1487ec:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x184u);
L_1487f0:;
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
L_1487f4:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_148a28; } }
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_148ac0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2fcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1488b0; } }
    { const bool c = BZ_D(19) == BZ_D(22); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1488b0; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x910u); if (call.callGuest(8, 0x14c1e0u, 0x148830u)) return; // RequestAnimation__8Launcherii
L_148830:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x148838u)) return; // animationIsRunning__FR11_animHandle
L_148838:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_14884c; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17be30u, 0x14884cu)) return; // triggerSweettoothFoldingInSound__13LauncherSoundP7Vehicle
L_14884c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x928u);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x934u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x148868u)) return; // animationSetSpeed__FR11_animHandlef
L_148868:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x148874u)) return; // animationStartReverse__FR11_animHandleb
L_148874:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x148880u)) return; // animationSetSpeed__FR11_animHandlef
L_148880:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14888cu)) return; // animationStartReverse__FR11_animHandleb
L_14888c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x148898u)) return; // animationSetSpeed__FR11_animHandlef
L_148898:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x1488a4u)) return; // animationStartReverse__FR11_animHandleb
L_1488a4:;
    st<uint32_t>(call, (BZ_W(18) + 0x300u), BZ_W(22));
    st<uint32_t>(call, (BZ_W(18) + 0x2fcu), BZ_W(0));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_1488b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x300u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_148938; } }
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_148a4c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xf0u); if (call.callGuest(8, 0x14c1e0u, 0x1488d8u)) return; // RequestAnimation__8Launcherii
L_1488d8:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x910u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x1488e8u)) return; // animationSetSpeed__FR11_animHandlef
L_1488e8:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x928u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x1488f8u)) return; // animationStart__FR11_animHandleb
L_1488f8:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x934u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x148908u)) return; // animationSetSpeed__FR11_animHandlef
L_148908:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x148914u)) return; // animationStart__FR11_animHandleb
L_148914:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x148920u)) return; // animationSetSpeed__FR11_animHandlef
L_148920:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14892cu)) return; // animationStart__FR11_animHandleb
L_14892c:;
    st<uint32_t>(call, (BZ_W(18) + 0x2fcu), BZ_W(19));
    st<uint32_t>(call, (BZ_W(18) + 0x300u), BZ_W(0)); goto L_148a48;
L_148938:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(19) != BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1489c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x268u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_1489c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x194u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_148a4c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x14c1f8u, 0x148974u)) return; // StartAnimation__8LauncherP7Vehicleif
L_148974:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x770u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x148984u)) return; // GetWeaponMapping__8Launcheri
L_148984:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(8) = ldl(call, (BZ_W(2) + 0x827u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(2) + 0x820u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x828u)));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(8));
    sdr(call, BZ_W(29), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(9));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16a188u, 0x1489bcu)) return; // startAnimationSound__14AnimationSoundP7VehicleG11_animHandlei
L_1489bc:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_148a4c;
L_1489c4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x770u); if (call.callGuest(8, 0x14c1f8u, 0x1489dcu)) return; // StartAnimation__8LauncherP7Vehicleif
L_1489dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x1489e8u)) return; // GetWeaponMapping__8Launcheri
L_1489e8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(8) = ldl(call, (BZ_W(2) + 0x827u), BZ_D(8));
    BZ_D(8) = ldr(call, (BZ_W(2) + 0x820u), BZ_D(8));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x828u)));
    sdl(call, (BZ_W(29) + 0x7u), BZ_D(8));
    sdr(call, BZ_W(29), BZ_D(8));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(9));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x16a188u, 0x148a20u)) return; // startAnimationSound__14AnimationSoundP7VehicleG11_animHandlei
L_148a20:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18))); goto L_148a4c;
L_148a28:;
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_148abc; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x148a48u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_148a48:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_148a4c:;
    { const bool c = BZ_D(21) == BZ_D(19); BZ_D(6) = BZ_D(21) + BZ_D(0); if (c) { goto L_148abc; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x148a6cu)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_148a6c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(19) = BZ_D(16) + BZ_D(0); if (c) { goto L_148abc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (c) { goto L_148a98; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17d050u, 0x148a94u)) return; // triggerSkillReticleSound__13LauncherSoundP7Vehicle
L_148a94:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
L_148a98:;
    { const bool c = BZ_D(19) != BZ_D(16); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_148ac0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_148ac4; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17c850u, 0x148abcu)) return; // triggerSkillSatReticleSound__13LauncherSoundP7Vehicle
L_148abc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_148ac0:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_148ac4:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x148210, 0x148250u, 0x148274u, 0x14827cu, 0x1482a4u, 0x1482c4u, 0x148300u, 0x148308u, 0x148328u, 0x14832cu, 0x148368u, 0x148374u, 0x14838cu, 0x1483b8u, 0x1483c4u, 0x1483e8u, 0x1483ecu, 0x1483f0u, 0x148400u, 0x14842cu, 0x148434u, 0x148448u, 0x148464u, 0x148470u, 0x14847cu, 0x148488u, 0x148494u, 0x1484a0u, 0x1484acu, 0x1484d4u, 0x1484e4u, 0x1484f4u, 0x148504u, 0x148510u, 0x14851cu, 0x148528u, 0x148534u, 0x148570u, 0x148580u, 0x1485b8u, 0x1485c0u, 0x1485d8u, 0x1485e4u, 0x14861cu, 0x148624u, 0x148644u, 0x148648u, 0x148668u, 0x148690u, 0x148694u, 0x1486b8u, 0x1486bcu, 0x1486f8u, 0x148700u, 0x148720u, 0x148724u, 0x148760u, 0x14876cu, 0x148788u, 0x1487b0u, 0x1487c0u, 0x1487dcu, 0x1487ecu, 0x1487f0u, 0x1487f4u, 0x148830u, 0x148838u, 0x14884cu, 0x148868u, 0x148874u, 0x148880u, 0x14888cu, 0x148898u, 0x1488a4u, 0x1488b0u, 0x1488d8u, 0x1488e8u, 0x1488f8u, 0x148908u, 0x148914u, 0x148920u, 0x14892cu, 0x148938u, 0x148974u, 0x148984u, 0x1489bcu, 0x1489c4u, 0x1489dcu, 0x1489e8u, 0x148a20u, 0x148a28u, 0x148a48u, 0x148a4cu, 0x148a6cu, 0x148a94u, 0x148a98u, 0x148abcu, 0x148ac0u, 0x148ac4u);

TMB_WAITS(0x148210);
// FireCurrentWeapon__8LauncherP7Vehicle
TMB_ROUTINE(0x148af0, "FireCurrentWeapon__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x148b60u: goto L_148b60;
    case 0x148b84u: goto L_148b84;
    case 0x148b8cu: goto L_148b8c;
    case 0x148ba0u: goto L_148ba0;
    case 0x148ba4u: goto L_148ba4;
    case 0x148bb8u: goto L_148bb8;
    case 0x148bc8u: goto L_148bc8;
    case 0x148be0u: goto L_148be0;
    case 0x148bf0u: goto L_148bf0;
    case 0x148c1cu: goto L_148c1c;
    case 0x148c40u: goto L_148c40;
    case 0x148c48u: goto L_148c48;
    case 0x148c68u: goto L_148c68;
    case 0x148c94u: goto L_148c94;
    case 0x148ca4u: goto L_148ca4;
    case 0x148cc0u: goto L_148cc0;
    case 0x148cf0u: goto L_148cf0;
    case 0x148d28u: goto L_148d28;
    case 0x148d34u: goto L_148d34;
    case 0x148d68u: goto L_148d68;
    case 0x148d7cu: goto L_148d7c;
    case 0x148d98u: goto L_148d98;
    case 0x148da0u: goto L_148da0;
    case 0x148dbcu: goto L_148dbc;
    case 0x148dc8u: goto L_148dc8;
    case 0x148dd0u: goto L_148dd0;
    case 0x148ddcu: goto L_148ddc;
    case 0x148de0u: goto L_148de0;
    case 0x148df4u: goto L_148df4;
    case 0x148e18u: goto L_148e18;
    case 0x148e34u: goto L_148e34;
    case 0x148e40u: goto L_148e40;
    case 0x148e54u: goto L_148e54;
    case 0x148e7cu: goto L_148e7c;
    case 0x148e8cu: goto L_148e8c;
    case 0x148e90u: goto L_148e90;
    case 0x148eb8u: goto L_148eb8;
    case 0x148ec8u: goto L_148ec8;
    case 0x148ed4u: goto L_148ed4;
    case 0x148f0cu: goto L_148f0c;
    case 0x148f20u: goto L_148f20;
    case 0x148f2cu: goto L_148f2c;
    case 0x148f58u: goto L_148f58;
    case 0x148f80u: goto L_148f80;
    case 0x148f9cu: goto L_148f9c;
    case 0x148fa4u: goto L_148fa4;
    case 0x148facu: goto L_148fac;
    case 0x148fccu: goto L_148fcc;
    case 0x148fe8u: goto L_148fe8;
    case 0x149000u: goto L_149000;
    case 0x14900cu: goto L_14900c;
    case 0x149010u: goto L_149010;
    case 0x149018u: goto L_149018;
    case 0x149034u: goto L_149034;
    case 0x149048u: goto L_149048;
    case 0x149054u: goto L_149054;
    case 0x14906cu: goto L_14906c;
    case 0x149088u: goto L_149088;
    case 0x1490c0u: goto L_1490c0;
    case 0x149118u: goto L_149118;
    case 0x14911cu: goto L_14911c;
    case 0x149138u: goto L_149138;
    case 0x149160u: goto L_149160;
    case 0x149168u: goto L_149168;
    case 0x149190u: goto L_149190;
    case 0x1491b8u: goto L_1491b8;
    case 0x1491d4u: goto L_1491d4;
    case 0x1491e4u: goto L_1491e4;
    case 0x1491f4u: goto L_1491f4;
    case 0x14920cu: goto L_14920c;
    case 0x149210u: goto L_149210;
    case 0x14921cu: goto L_14921c;
    case 0x149224u: goto L_149224;
    case 0x149260u: goto L_149260;
    case 0x149264u: goto L_149264;
    case 0x149288u: goto L_149288;
    case 0x1492acu: goto L_1492ac;
    case 0x1492b4u: goto L_1492b4;
    case 0x1492dcu: goto L_1492dc;
    case 0x149304u: goto L_149304;
    case 0x149320u: goto L_149320;
    case 0x149330u: goto L_149330;
    case 0x149358u: goto L_149358;
    case 0x149360u: goto L_149360;
    case 0x1493c0u: goto L_1493c0;
    case 0x1493c8u: goto L_1493c8;
    case 0x1493e0u: goto L_1493e0;
    case 0x1493f8u: goto L_1493f8;
    case 0x149408u: goto L_149408;
    case 0x149428u: goto L_149428;
    case 0x149448u: goto L_149448;
    case 0x149480u: goto L_149480;
    case 0x14948cu: goto L_14948c;
    case 0x1494b4u: goto L_1494b4;
    case 0x1494b8u: goto L_1494b8;
    case 0x1494c0u: goto L_1494c0;
    case 0x1494c8u: goto L_1494c8;
    case 0x1494f4u: goto L_1494f4;
    case 0x149510u: goto L_149510;
    case 0x149518u: goto L_149518;
    case 0x149540u: goto L_149540;
    case 0x149568u: goto L_149568;
    case 0x149580u: goto L_149580;
    case 0x14958cu: goto L_14958c;
    case 0x1495bcu: goto L_1495bc;
    case 0x1495c0u: goto L_1495c0;
    case 0x1495c4u: goto L_1495c4;
    case 0x1495ccu: goto L_1495cc;
    case 0x149610u: goto L_149610;
    case 0x149618u: goto L_149618;
    case 0x149624u: goto L_149624;
    case 0x149634u: goto L_149634;
    case 0x149654u: goto L_149654;
    case 0x14966cu: goto L_14966c;
    case 0x14967cu: goto L_14967c;
    case 0x149694u: goto L_149694;
    case 0x1496a0u: goto L_1496a0;
    case 0x1496a8u: goto L_1496a8;
    case 0x1496c4u: goto L_1496c4;
    case 0x1496c8u: goto L_1496c8;
    case 0x1496d0u: goto L_1496d0;
    case 0x1496dcu: goto L_1496dc;
    case 0x1496e0u: goto L_1496e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x64u), BZ_W(0)); if (c) { goto L_1496dc; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7090u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1496d0u: goto L_1496d0; case 0x148b60u: goto L_148b60; case 0x148bf0u: goto L_148bf0; case 0x149360u: goto L_149360; case 0x148bc8u: goto L_148bc8; case 0x14967cu: goto L_14967c; case 0x148e40u: goto L_148e40; default: break; } call.jumpGuest(target); return; }
L_148b60:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_LOCK_ANGLE)); if (c) { goto L_148b8c; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_LOCK_ANGLE));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x64u); if (call.callGuest(8, 0x14ba40u, 0x148b84u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_148b84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_148ba4;
L_148b8c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x64u); if (call.callGuest(8, 0x14ba40u, 0x148ba0u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_148ba0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_148ba4:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u))); if (call.callGuest(8, 0x1515b8u, 0x148bb8u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_148bb8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_1496a0;
L_148bc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x148be0u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_148be0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_1496a0;
L_148bf0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x268u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x270u))); goto L_148da0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(19) + 0x8e0u); if (c) { goto L_148c48; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x148c1cu)) return; // animationStart__FR11_animHandleb
L_148c1c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    BZ_D(4) = 0x190000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(3)); if (call.callGuest(8, 0x1b9b68u, 0x148c40u)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_148c40:;
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8;
L_148c48:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x130u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x268u), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x94u), BZ_W(0)); if (call.callGuest(8, 0x1cec90u, 0x148c68u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_148c68:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu))); if (c) { goto L_148c94; } }
    BZ_D(1) = 0xffffffffc0e00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(4) + 0x98u), BZ_F(0)); goto L_148ca4;
L_148c94:;
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(4) + 0x98u), BZ_F(0));
L_148ca4:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xc0u);
    st<uint32_t>(call, (BZ_W(4) + 0xc0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0xc4u), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1db180u, 0x148cc0u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_148cc0:;
    BZ_F(21) = BZ_W(0);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7070u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x7070u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x148cf0u)) return;
L_148cf0:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x148d28u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_148d28:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x138u))); if (call.callGuest(8, 0x1e70b0u, 0x148d34u)) return; // particleKillFx__Fi
L_148d34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xd0u);
    st<uint32_t>(call, (BZ_W(2) + 0x138u), BZ_W(3));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(21);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1e67d0u, 0x148d68u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_148d68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x130u)));
    st<uint32_t>(call, (BZ_W(3) + 0x138u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x17d788u, 0x148d7cu)) return; // playGasCanDropDetonationSound__FP8_fvector
L_148d7c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x26cu)));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1b9798u, 0x148d98u)) return; // DetonateAtReticle__7WeaponsP6Weaponf
L_148d98:;
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8;
L_148da0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_148dd0; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x14c1f8u, 0x148dbcu)) return; // StartAnimation__8LauncherP7Vehicleif
L_148dbc:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6e0u);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17c8a8u, 0x148dc8u)) return; // playGasCanDroppedSound__13LauncherSoundP7Vehicle
L_148dc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_148de0;
L_148dd0:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6e0u);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17c920u, 0x148ddcu)) return; // playGasCanLaunchedSound__13LauncherSoundP7Vehicle
L_148ddc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_148de0:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x148df4u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_148df4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_148e18; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa5u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x148e18u)) return; // AddMessage__7TheGameiiii
L_148e18:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x148e34u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_148e34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x18u)));
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(2)); goto L_1496c8;
L_148e40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::envAttackActive)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_148e54; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_148e8c;
L_148e54:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x260u))); goto L_148e90; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe6u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x148e7cu)) return; // AddMessage__7TheGameiiii
L_148e7c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::envAttackOwner)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(16); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x23a4u), BZ_W(16)); goto L_148e8c; } }
L_148e8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x260u)));
L_148e90:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); if (c) { goto L_1496e0; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1496e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb4u);
    st<uint32_t>(call, BZ_GP(sym::envAttackActive), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x260u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x264u), BZ_W(3));
    st<uint32_t>(call, BZ_GP(sym::envAttackOwner), BZ_W(21)); if (call.callGuest(8, 0x1f6a28u, 0x148eb8u)) return; // timerGetCurTics__Fv
L_148eb8:;
    st<uint32_t>(call, (BZ_W(19) + 0x3c8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x8e0u);
    st<uint32_t>(call, (BZ_W(19) + 0x3c4u), BZ_W(2)); if (call.callGuest(8, 0x1be190u, 0x148ec8u)) return; // animationPause__FR11_animHandle
L_148ec8:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x8ecu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x148ed4u)) return; // animationStart__FR11_animHandleb
L_148ed4:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x13ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = BZ_D(8) + BZ_D(0); if (c) { goto L_1496c4; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x70b0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x148f0cu: goto L_148f0c; case 0x149034u: goto L_149034; case 0x1496c4u: goto L_1496c4; case 0x149224u: goto L_149224; case 0x149088u: goto L_149088; case 0x1490c0u: goto L_1490c0; default: break; } call.jumpGuest(target); return; }
L_148f0c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u))); if (call.callGuest(8, 0x1890f8u, 0x148f20u)) return; // thunderstormHitInit__Fi
L_148f20:;
    BZ_D(30) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x189150u, 0x148f2cu)) return; // thunderstormGetCloudPos__FP8_fvector
L_148f2c:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(22) = 0x1b0000ull; if (c) { goto L_149018; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = BZ_D(22) | 0x3804ull;
L_148f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(23));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_14900c; } }
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1d0u); if (c) { goto L_14900c; } }
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x148f80u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_148f80:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_149010; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x148f9cu)) return; // vehicleInitJump__7Vehicle9_jumpType
L_148f9c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x189118u, 0x148fa4u)) return; // thunderstormHit__FP8_fvector
L_148fa4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x148facu)) return; // InitTakeHitInfo__7TheGame
L_148fac:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x1daf88u, 0x148fccu)) return; // mathfCopyVector__FP8_fvectorT0
L_148fcc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x148fe8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_148fe8:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20b0u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LIGHTNING_DAMAGE)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u))); if (call.callGuest(8, 0x142d98u, 0x149000u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_149000:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(22)); if (call.callGuest(8, 0x173900u, 0x14900cu)) return; // triggerCloudEnvironmentWeaponSound__10CloudSound
L_14900c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_149010:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(23) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x148f58u)) return; goto L_148f58; } }
L_149018:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x83u); goto L_14920c;
L_149034:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2717u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x149048u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_149048:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x149054u)) return; // animationStart__FR11_animHandleb
L_149054:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a40u))); if (call.callGuest(8, 0x1d4ff8u, 0x14906cu)) return; // hierSetSwitch__FP11_hierswitchi
L_14906c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x82u); goto L_14920c;
L_149088:;
    BZ_D(2) = 0x1a0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9be0u));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    st<uint32_t>(call, (BZ_W(2) + 0x25e4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2568u), BZ_W(3));
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(2) + 0x27ecu), BZ_W(21)); if (c) { goto L_1496c4; } }
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x85u); goto L_149210;
L_1490c0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x7080u);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x7080u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(2));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x264u), BZ_W(6));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_SD(20) <= 0; st<uint32_t>(call, (BZ_W(3) + 0x294cu), BZ_W(2)); if (c) { goto L_1491f4; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = BZ_D(0) + BZ_D(0); goto L_14911c;
L_149118:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14911c:;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(4)); if (c) { goto L_1491e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1dbbf0u, 0x149138u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_149138:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9be4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (c) { goto L_1491e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint8_t>(call, (BZ_W(3) + 0x488u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (call.callGuest(8, 0x1abd80u, 0x149160u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_149160:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x149168u)) return; // InitTakeHitInfo__7TheGame
L_149168:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x149190u)) return; // mathfCopyVector__FP8_fvectorT0
L_149190:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x1491b8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1491b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u))); if (call.callGuest(8, 0x142d98u, 0x1491d4u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1491d4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6e0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x17bcb0u, 0x1491e4u)) return; // playDeath3EnvWeaponSound__13LauncherSoundP8_fvector
L_1491e4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x149118u)) return; goto L_149118; } }
L_1491f4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x86u);
L_14920c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_149210:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14921cu)) return; // AddMessage__7TheGameiiii
L_14921c:;
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8;
L_149224:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    { const bool c = BZ_SD(20) <= 0; st<uint32_t>(call, (BZ_W(19) + 0x264u), BZ_W(3)); if (c) { goto L_149330; } }
    BZ_D(18) = 0x1a0000ull;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = BZ_D(18) | 0x8000ull; goto L_149264;
L_149260:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_149264:;
    BZ_D(5) = bozo::sx32(BZ_W(8) + BZ_W(22));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(5)); if (c) { goto L_149320; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b40u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x149288u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_149288:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (c) { goto L_149320; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint8_t>(call, (BZ_W(3) + 0x488u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u))); if (call.callGuest(8, 0x1abd80u, 0x1492acu)) return; // vehicleInitJump__7Vehicle9_jumpType
L_1492ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x1492b4u)) return; // InitTakeHitInfo__7TheGame
L_1492b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1492dcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1492dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x149304u)) return; // mathfSubVector__FP8_fvectorT0T0
L_149304:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::LIGHTNING_DAMAGE)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u))); if (call.callGuest(8, 0x142d98u, 0x149320u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_149320:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x149260u)) return; goto L_149260; } }
L_149330:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x84u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x149358u)) return; // AddMessage__7TheGameiiii
L_149358:;
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496c8;
L_149360:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_1494c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x240u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(0)); if (c) { goto L_149408; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x248u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x24cu)));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x250u)));
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x254u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); if (c) { goto L_1493c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x1bdc20u, 0x1493c0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_1493c0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x1493c8u)) return; // animationPause__FR11_animHandle
L_1493c8:;
    BZ_D(18) = 0x190000ull;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x248u);
    BZ_D(18) = BZ_D(18) | 0xc20ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1493e0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SAT_RANGE));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x1b9798u, 0x1493f8u)) return; // DetonateAtReticle__7WeaponsP6Weaponf
L_1493f8:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x1493e0u)) return; goto L_1493e0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); goto L_1496e0;
L_149408:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = 0x190000ull;
    st<uint32_t>(call, (BZ_W(19) + 0x240u), BZ_W(2));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x6e0u);
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x230u);
    BZ_D(16) = BZ_D(16) | 0xc20ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_149428:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint32_t>(call, (BZ_W(19) + 0x244u), BZ_W(17));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1b72f0u, 0x149448u)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_149448:;
    BZ_D(2) = BZ_SD(17) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x149428u)) return; goto L_149428; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x254u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(2)); if (c) { goto L_14948c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 18); if (call.callGuest(8, 0x1bdc20u, 0x149480u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_149480:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14948cu)) return; // animationStart__FR11_animHandleb
L_14948c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1494b8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x1494b4u)) return; // AddMessage__7TheGameiiii
L_1494b4:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_1494b8:;
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x17cfc0u, 0x1494c0u)) return; // triggerSkillIncomingSound__13LauncherSoundP8_fvector
L_1494c0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); goto L_1496e0;
L_1494c8:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x258u))); goto L_149624; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x214u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(0)); if (c) { goto L_149618; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::RETICLE_MISSILE_LOCK_ANGLE));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x64u); if (call.callGuest(8, 0x14ba40u, 0x1494f4u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_1494f4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_149510; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x21cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_W(0)); goto L_149510; } }
L_149510:;
     if (call.callGuest(8, 0x1f6a28u, 0x149518u)) return; // timerGetCurTics__Fv
L_149518:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x220u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x224u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    st<uint32_t>(call, (BZ_W(19) + 0x3c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x3c8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(5); if (c) { ctx->pc = 0x14953cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_149540; } }
L_149540:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(3) = ctx->lo;
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = BZ_SD(5) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(5) == 0) BZ_D(16) = BZ_D(2);
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_14958c; } }
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_149568:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1515b8u, 0x149580u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_149580:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x149568u)) return; goto L_149568; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
L_14958c:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1495c0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = BZ_D(21) + BZ_D(0); if (c) { goto L_1495c4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1495bcu)) return; // AddMessage__7TheGameiiii
L_1495bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_1495c0:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
L_1495c4:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1515a8u, 0x1495ccu)) return;
L_1495cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(19) + 0x214u), BZ_W(0));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    st<uint32_t>(call, (BZ_W(19) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x220u), BZ_W(0));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x218u), BZ_W(2));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x224u), BZ_W(3)); if (call.callGuest(8, 0x14c958u, 0x149610u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_149610:;
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496dc;
L_149618:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x214u), BZ_W(2)); goto L_1496dc;
L_149624:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0)); goto L_1496dc; } }
     if (call.callGuest(8, 0x1f6a28u, 0x149634u)) return; // timerGetCurTics__Fv
L_149634:;
    st<uint32_t>(call, (BZ_W(19) + 0x3c8u), BZ_W(0));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MISSILE_LOCK_ANGLE));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0x3c4u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x64u); if (call.callGuest(8, 0x14ba40u, 0x149654u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_149654:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x60u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x64u))); if (call.callGuest(8, 0x1515b8u, 0x14966cu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14966c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(19) + 0x25cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x258u), BZ_W(2)); if (call.checkpoint(32, 0x149610u)) return; goto L_149610;
L_14967c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x149694u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_149694:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
L_1496a0:;
     if (call.callGuest(8, 0x1515a8u, 0x1496a8u)) return;
L_1496a8:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x1496c4u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_1496c4:;
    st<uint32_t>(call, (BZ_W(19) + 0x94u), BZ_W(0));
L_1496c8:;
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(0)); goto L_1496dc;
L_1496d0:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x149718u, 0x1496dcu)) return; // FireSpecial__8LauncherP7Vehicle
L_1496dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_1496e0:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x148af0, 0x148b60u, 0x148b84u, 0x148b8cu, 0x148ba0u, 0x148ba4u, 0x148bb8u, 0x148bc8u, 0x148be0u, 0x148bf0u, 0x148c1cu, 0x148c40u, 0x148c48u, 0x148c68u, 0x148c94u, 0x148ca4u, 0x148cc0u, 0x148cf0u, 0x148d28u, 0x148d34u, 0x148d68u, 0x148d7cu, 0x148d98u, 0x148da0u, 0x148dbcu, 0x148dc8u, 0x148dd0u, 0x148ddcu, 0x148de0u, 0x148df4u, 0x148e18u, 0x148e34u, 0x148e40u, 0x148e54u, 0x148e7cu, 0x148e8cu, 0x148e90u, 0x148eb8u, 0x148ec8u, 0x148ed4u, 0x148f0cu, 0x148f20u, 0x148f2cu, 0x148f58u, 0x148f80u, 0x148f9cu, 0x148fa4u, 0x148facu, 0x148fccu, 0x148fe8u, 0x149000u, 0x14900cu, 0x149010u, 0x149018u, 0x149034u, 0x149048u, 0x149054u, 0x14906cu, 0x149088u, 0x1490c0u, 0x149118u, 0x14911cu, 0x149138u, 0x149160u, 0x149168u, 0x149190u, 0x1491b8u, 0x1491d4u, 0x1491e4u, 0x1491f4u, 0x14920cu, 0x149210u, 0x14921cu, 0x149224u, 0x149260u, 0x149264u, 0x149288u, 0x1492acu, 0x1492b4u, 0x1492dcu, 0x149304u, 0x149320u, 0x149330u, 0x149358u, 0x149360u, 0x1493c0u, 0x1493c8u, 0x1493e0u, 0x1493f8u, 0x149408u, 0x149428u, 0x149448u, 0x149480u, 0x14948cu, 0x1494b4u, 0x1494b8u, 0x1494c0u, 0x1494c8u, 0x1494f4u, 0x149510u, 0x149518u, 0x149540u, 0x149568u, 0x149580u, 0x14958cu, 0x1495bcu, 0x1495c0u, 0x1495c4u, 0x1495ccu, 0x149610u, 0x149618u, 0x149624u, 0x149634u, 0x149654u, 0x14966cu, 0x14967cu, 0x149694u, 0x1496a0u, 0x1496a8u, 0x1496c4u, 0x1496c8u, 0x1496d0u, 0x1496dcu, 0x1496e0u);

TMB_WAITS(0x148af0);
// FireSpecial__8LauncherP7Vehicle
TMB_ROUTINE(0x149718, "FireSpecial__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1497acu: goto L_1497ac;
    case 0x1497c0u: goto L_1497c0;
    case 0x1497e4u: goto L_1497e4;
    case 0x1497f8u: goto L_1497f8;
    case 0x14982cu: goto L_14982c;
    case 0x149840u: goto L_149840;
    case 0x149864u: goto L_149864;
    case 0x149880u: goto L_149880;
    case 0x14989cu: goto L_14989c;
    case 0x1498f4u: goto L_1498f4;
    case 0x1498fcu: goto L_1498fc;
    case 0x149948u: goto L_149948;
    case 0x149960u: goto L_149960;
    case 0x149968u: goto L_149968;
    case 0x14996cu: goto L_14996c;
    case 0x14997cu: goto L_14997c;
    case 0x149980u: goto L_149980;
    case 0x149998u: goto L_149998;
    case 0x1499b8u: goto L_1499b8;
    case 0x1499d4u: goto L_1499d4;
    case 0x1499e4u: goto L_1499e4;
    case 0x149a44u: goto L_149a44;
    case 0x149a50u: goto L_149a50;
    case 0x149a5cu: goto L_149a5c;
    case 0x149a74u: goto L_149a74;
    case 0x149a88u: goto L_149a88;
    case 0x149a98u: goto L_149a98;
    case 0x149aa0u: goto L_149aa0;
    case 0x149ab0u: goto L_149ab0;
    case 0x149ac0u: goto L_149ac0;
    case 0x149ad4u: goto L_149ad4;
    case 0x149adcu: goto L_149adc;
    case 0x149af8u: goto L_149af8;
    case 0x149b00u: goto L_149b00;
    case 0x149b14u: goto L_149b14;
    case 0x149b28u: goto L_149b28;
    case 0x149b3cu: goto L_149b3c;
    case 0x149b50u: goto L_149b50;
    case 0x149b64u: goto L_149b64;
    case 0x149b98u: goto L_149b98;
    case 0x149ba0u: goto L_149ba0;
    case 0x149bb8u: goto L_149bb8;
    case 0x149bc8u: goto L_149bc8;
    case 0x149bd4u: goto L_149bd4;
    case 0x149be0u: goto L_149be0;
    case 0x149bfcu: goto L_149bfc;
    case 0x149c14u: goto L_149c14;
    case 0x149c28u: goto L_149c28;
    case 0x149c38u: goto L_149c38;
    case 0x149c50u: goto L_149c50;
    case 0x149c68u: goto L_149c68;
    case 0x149c84u: goto L_149c84;
    case 0x149c94u: goto L_149c94;
    case 0x149cb0u: goto L_149cb0;
    case 0x149cb8u: goto L_149cb8;
    case 0x149cf0u: goto L_149cf0;
    case 0x149cfcu: goto L_149cfc;
    case 0x149d18u: goto L_149d18;
    case 0x149d24u: goto L_149d24;
    case 0x149d54u: goto L_149d54;
    case 0x149d5cu: goto L_149d5c;
    case 0x149d64u: goto L_149d64;
    case 0x149d8cu: goto L_149d8c;
    case 0x149da0u: goto L_149da0;
    case 0x149de0u: goto L_149de0;
    case 0x149de8u: goto L_149de8;
    case 0x149df0u: goto L_149df0;
    case 0x149e00u: goto L_149e00;
    case 0x149e14u: goto L_149e14;
    case 0x149e24u: goto L_149e24;
    case 0x149e68u: goto L_149e68;
    case 0x149e80u: goto L_149e80;
    case 0x149e88u: goto L_149e88;
    case 0x149e8cu: goto L_149e8c;
    case 0x149e9cu: goto L_149e9c;
    case 0x149ea0u: goto L_149ea0;
    case 0x149eb4u: goto L_149eb4;
    case 0x149ebcu: goto L_149ebc;
    case 0x149ed0u: goto L_149ed0;
    case 0x149ed4u: goto L_149ed4;
    case 0x149ee4u: goto L_149ee4;
    case 0x149ef4u: goto L_149ef4;
    case 0x149f0cu: goto L_149f0c;
    case 0x149f1cu: goto L_149f1c;
    case 0x149f24u: goto L_149f24;
    case 0x149f80u: goto L_149f80;
    case 0x149f8cu: goto L_149f8c;
    case 0x149fa0u: goto L_149fa0;
    case 0x149fb4u: goto L_149fb4;
    case 0x149fbcu: goto L_149fbc;
    case 0x149fc4u: goto L_149fc4;
    case 0x149fccu: goto L_149fcc;
    case 0x149fe8u: goto L_149fe8;
    case 0x14a000u: goto L_14a000;
    case 0x14a028u: goto L_14a028;
    case 0x14a030u: goto L_14a030;
    case 0x14a04cu: goto L_14a04c;
    case 0x14a054u: goto L_14a054;
    case 0x14a098u: goto L_14a098;
    case 0x14a0b0u: goto L_14a0b0;
    case 0x14a0b8u: goto L_14a0b8;
    case 0x14a0bcu: goto L_14a0bc;
    case 0x14a0ccu: goto L_14a0cc;
    case 0x14a0d0u: goto L_14a0d0;
    case 0x14a0e4u: goto L_14a0e4;
    case 0x14a0f4u: goto L_14a0f4;
    case 0x14a110u: goto L_14a110;
    case 0x14a118u: goto L_14a118;
    case 0x14a174u: goto L_14a174;
    case 0x14a18cu: goto L_14a18c;
    case 0x14a19cu: goto L_14a19c;
    case 0x14a1a0u: goto L_14a1a0;
    case 0x14a1a8u: goto L_14a1a8;
    case 0x14a1c4u: goto L_14a1c4;
    case 0x14a1d0u: goto L_14a1d0;
    case 0x14a1e0u: goto L_14a1e0;
    case 0x14a1e4u: goto L_14a1e4;
    case 0x14a1f8u: goto L_14a1f8;
    case 0x14a21cu: goto L_14a21c;
    case 0x14a250u: goto L_14a250;
    case 0x14a28cu: goto L_14a28c;
    case 0x14a29cu: goto L_14a29c;
    case 0x14a2ccu: goto L_14a2cc;
    case 0x14a2f4u: goto L_14a2f4;
    case 0x14a2fcu: goto L_14a2fc;
    case 0x14a300u: goto L_14a300;
    case 0x14a33cu: goto L_14a33c;
    case 0x14a340u: goto L_14a340;
    case 0x14a348u: goto L_14a348;
    case 0x14a358u: goto L_14a358;
    case 0x14a370u: goto L_14a370;
    case 0x14a3a4u: goto L_14a3a4;
    case 0x14a424u: goto L_14a424;
    case 0x14a42cu: goto L_14a42c;
    case 0x14a44cu: goto L_14a44c;
    case 0x14a478u: goto L_14a478;
    case 0x14a498u: goto L_14a498;
    case 0x14a4c8u: goto L_14a4c8;
    case 0x14a4d4u: goto L_14a4d4;
    case 0x14a4dcu: goto L_14a4dc;
    case 0x14a518u: goto L_14a518;
    case 0x14a51cu: goto L_14a51c;
    case 0x14a53cu: goto L_14a53c;
    case 0x14a554u: goto L_14a554;
    case 0x14a56cu: goto L_14a56c;
    case 0x14a580u: goto L_14a580;
    case 0x14a5a4u: goto L_14a5a4;
    case 0x14a5c0u: goto L_14a5c0;
    case 0x14a5d8u: goto L_14a5d8;
    case 0x14a60cu: goto L_14a60c;
    case 0x14a68cu: goto L_14a68c;
    case 0x14a694u: goto L_14a694;
    case 0x14a6b4u: goto L_14a6b4;
    case 0x14a6e0u: goto L_14a6e0;
    case 0x14a700u: goto L_14a700;
    case 0x14a730u: goto L_14a730;
    case 0x14a73cu: goto L_14a73c;
    case 0x14a744u: goto L_14a744;
    case 0x14a780u: goto L_14a780;
    case 0x14a784u: goto L_14a784;
    case 0x14a79cu: goto L_14a79c;
    case 0x14a7bcu: goto L_14a7bc;
    case 0x14a7d0u: goto L_14a7d0;
    case 0x14a7d8u: goto L_14a7d8;
    case 0x14a7e0u: goto L_14a7e0;
    case 0x14a804u: goto L_14a804;
    case 0x14a824u: goto L_14a824;
    case 0x14a82cu: goto L_14a82c;
    case 0x14a8d8u: goto L_14a8d8;
    case 0x14a8e0u: goto L_14a8e0;
    case 0x14a900u: goto L_14a900;
    case 0x14a92cu: goto L_14a92c;
    case 0x14a94cu: goto L_14a94c;
    case 0x14a97cu: goto L_14a97c;
    case 0x14a98cu: goto L_14a98c;
    case 0x14a994u: goto L_14a994;
    case 0x14a9d0u: goto L_14a9d0;
    case 0x14a9d8u: goto L_14a9d8;
    case 0x14a9dcu: goto L_14a9dc;
    case 0x14a9f0u: goto L_14a9f0;
    case 0x14a9fcu: goto L_14a9fc;
    case 0x14aa00u: goto L_14aa00;
    case 0x14aa04u: goto L_14aa04;
    case 0x14aa24u: goto L_14aa24;
    case 0x14aa30u: goto L_14aa30;
    case 0x14aa38u: goto L_14aa38;
    case 0x14aa40u: goto L_14aa40;
    case 0x14aa54u: goto L_14aa54;
    case 0x14aa6cu: goto L_14aa6c;
    case 0x14aa94u: goto L_14aa94;
    case 0x14aab0u: goto L_14aab0;
    case 0x14aaccu: goto L_14aacc;
    case 0x14aad4u: goto L_14aad4;
    case 0x14ab00u: goto L_14ab00;
    case 0x14ab1cu: goto L_14ab1c;
    case 0x14ab24u: goto L_14ab24;
    case 0x14ab70u: goto L_14ab70;
    case 0x14ab78u: goto L_14ab78;
    case 0x14ab9cu: goto L_14ab9c;
    case 0x14aba0u: goto L_14aba0;
    case 0x14abacu: goto L_14abac;
    case 0x14abf8u: goto L_14abf8;
    case 0x14ac04u: goto L_14ac04;
    case 0x14ac14u: goto L_14ac14;
    case 0x14ac30u: goto L_14ac30;
    case 0x14ac3cu: goto L_14ac3c;
    case 0x14ac48u: goto L_14ac48;
    case 0x14ac54u: goto L_14ac54;
    case 0x14ac60u: goto L_14ac60;
    case 0x14ac6cu: goto L_14ac6c;
    case 0x14ac78u: goto L_14ac78;
    case 0x14ac80u: goto L_14ac80;
    case 0x14ac94u: goto L_14ac94;
    case 0x14acb8u: goto L_14acb8;
    case 0x14acc4u: goto L_14acc4;
    case 0x14acd0u: goto L_14acd0;
    case 0x14acdcu: goto L_14acdc;
    case 0x14acf0u: goto L_14acf0;
    case 0x14ad00u: goto L_14ad00;
    case 0x14ad18u: goto L_14ad18;
    case 0x14ad34u: goto L_14ad34;
    case 0x14ad4cu: goto L_14ad4c;
    case 0x14ad54u: goto L_14ad54;
    case 0x14ad8cu: goto L_14ad8c;
    case 0x14ada4u: goto L_14ada4;
    case 0x14adb4u: goto L_14adb4;
    case 0x14adc0u: goto L_14adc0;
    case 0x14add4u: goto L_14add4;
    case 0x14adecu: goto L_14adec;
    case 0x14adf4u: goto L_14adf4;
    case 0x14ae08u: goto L_14ae08;
    case 0x14ae14u: goto L_14ae14;
    case 0x14ae1cu: goto L_14ae1c;
    case 0x14ae54u: goto L_14ae54;
    case 0x14ae5cu: goto L_14ae5c;
    case 0x14ae64u: goto L_14ae64;
    case 0x14ae7cu: goto L_14ae7c;
    case 0x14ae88u: goto L_14ae88;
    case 0x14ae98u: goto L_14ae98;
    case 0x14aea0u: goto L_14aea0;
    case 0x14aeccu: goto L_14aecc;
    case 0x14aee4u: goto L_14aee4;
    case 0x14af2cu: goto L_14af2c;
    case 0x14af44u: goto L_14af44;
    case 0x14af58u: goto L_14af58;
    case 0x14af74u: goto L_14af74;
    case 0x14af84u: goto L_14af84;
    case 0x14af8cu: goto L_14af8c;
    case 0x14afa8u: goto L_14afa8;
    case 0x14afb4u: goto L_14afb4;
    case 0x14afd8u: goto L_14afd8;
    case 0x14aff4u: goto L_14aff4;
    case 0x14b000u: goto L_14b000;
    case 0x14b008u: goto L_14b008;
    case 0x14b05cu: goto L_14b05c;
    case 0x14b080u: goto L_14b080;
    case 0x14b088u: goto L_14b088;
    case 0x14b094u: goto L_14b094;
    case 0x14b0bcu: goto L_14b0bc;
    case 0x14b0e8u: goto L_14b0e8;
    case 0x14b0f8u: goto L_14b0f8;
    case 0x14b110u: goto L_14b110;
    case 0x14b12cu: goto L_14b12c;
    case 0x14b134u: goto L_14b134;
    case 0x14b148u: goto L_14b148;
    case 0x14b14cu: goto L_14b14c;
    case 0x14b154u: goto L_14b154;
    case 0x14b15cu: goto L_14b15c;
    case 0x14b18cu: goto L_14b18c;
    case 0x14b194u: goto L_14b194;
    case 0x14b1a0u: goto L_14b1a0;
    case 0x14b1a8u: goto L_14b1a8;
    case 0x14b1bcu: goto L_14b1bc;
    case 0x14b1c4u: goto L_14b1c4;
    case 0x14b1ecu: goto L_14b1ec;
    case 0x14b200u: goto L_14b200;
    case 0x14b208u: goto L_14b208;
    case 0x14b214u: goto L_14b214;
    case 0x14b21cu: goto L_14b21c;
    case 0x14b23cu: goto L_14b23c;
    case 0x14b2a8u: goto L_14b2a8;
    case 0x14b2b0u: goto L_14b2b0;
    case 0x14b300u: goto L_14b300;
    case 0x14b31cu: goto L_14b31c;
    case 0x14b320u: goto L_14b320;
    case 0x14b35cu: goto L_14b35c;
    case 0x14b36cu: goto L_14b36c;
    case 0x14b38cu: goto L_14b38c;
    case 0x14b390u: goto L_14b390;
    case 0x14b3b0u: goto L_14b3b0;
    case 0x14b3ccu: goto L_14b3cc;
    case 0x14b3dcu: goto L_14b3dc;
    case 0x14b3ecu: goto L_14b3ec;
    case 0x14b3fcu: goto L_14b3fc;
    case 0x14b414u: goto L_14b414;
    case 0x14b424u: goto L_14b424;
    case 0x14b434u: goto L_14b434;
    case 0x14b470u: goto L_14b470;
    case 0x14b480u: goto L_14b480;
    case 0x14b4acu: goto L_14b4ac;
    case 0x14b504u: goto L_14b504;
    case 0x14b50cu: goto L_14b50c;
    case 0x14b51cu: goto L_14b51c;
    case 0x14b534u: goto L_14b534;
    case 0x14b544u: goto L_14b544;
    case 0x14b56cu: goto L_14b56c;
    case 0x14b57cu: goto L_14b57c;
    case 0x14b584u: goto L_14b584;
    case 0x14b5b4u: goto L_14b5b4;
    case 0x14b5d8u: goto L_14b5d8;
    case 0x14b5f4u: goto L_14b5f4;
    case 0x14b604u: goto L_14b604;
    case 0x14b618u: goto L_14b618;
    case 0x14b628u: goto L_14b628;
    case 0x14b63cu: goto L_14b63c;
    case 0x14b648u: goto L_14b648;
    case 0x14b65cu: goto L_14b65c;
    case 0x14b670u: goto L_14b670;
    case 0x14b680u: goto L_14b680;
    case 0x14b690u: goto L_14b690;
    case 0x14b6a4u: goto L_14b6a4;
    case 0x14b6f4u: goto L_14b6f4;
    case 0x14b6fcu: goto L_14b6fc;
    case 0x14b70cu: goto L_14b70c;
    case 0x14b71cu: goto L_14b71c;
    case 0x14b720u: goto L_14b720;
    case 0x14b724u: goto L_14b724;
    case 0x14b728u: goto L_14b728;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe00u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(31));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x1f8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x1f0u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x12cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_W(0));
    { const bool c = BZ_D(3) == BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_W(0)); if (c) { goto L_14b008; } }
    BZ_D(2) = BZ_SD(3) < 257ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_1497f8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 129ll ? 1u : 0u; if (c) { goto L_14a054; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_1497c0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 65ll ? 1u : 0u; if (c) { goto L_149b00; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1497ac; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_149880; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_1497ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_149cb8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_1497c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 193ll ? 1u : 0u; if (c) { goto L_14abac; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_1497e4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14a118; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_1497e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14ad54; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_1497f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 385ll ? 1u : 0u; if (c) { goto L_14b21c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_149840; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 321ll ? 1u : 0u; if (c) { goto L_14b1c4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_14982c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_149f24; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_14982c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14ae1c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_149840:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 449ll ? 1u : 0u; if (c) { goto L_14b15c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_149864; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14aea0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_149864:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u); if (c) { goto L_14b2b0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14b584; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); goto L_14b6fc;
L_149880:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xccu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, (BZ_W(20) + 0x13cu), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x149898u; bozo_break(rdram, ctx, rt, 0x7u); goto L_14989c; } }
L_14989c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CHARGER_MAX_CHARGE_TIME)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::CHARGER_CHARGE_TIME)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffecu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    BZ_D(5) = ctx->lo;
    BZ_D(17) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(3) = BZ_SD(17) < 7ll ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(17) = BZ_D(6);
    BZ_D(4) = BZ_SD(17) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (BZ_D(4) == 0) BZ_D(17) = BZ_D(6); if (c) { goto L_1498f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(20) + 0x13cu), BZ_W(2)); if (c) { goto L_1498f4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x1498f4u)) return; // AddMessage__7TheGameiiii
L_1498f4:;
     if (call.callGuest(8, 0x1f6a28u, 0x1498fcu)) return; // timerGetCurTics__Fv
L_1498fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(20) + 0x3c4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint32_t>(call, (BZ_W(20) + 0x3c8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::CHARGER_MISSILE_LOCK_ANGLE)); if (c) { goto L_149968; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_149948; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_14996c; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::CHARGER_MISSILE_LOCK_ANGLE));
L_149948:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x149960u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_149960:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u))); goto L_149980;
L_149968:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_14996c:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x14997cu)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14997c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
L_149980:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x149998u)) return; // mathfCopyVector__FP8_fvectorT0
L_149998:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(23) = bozo::sx32(BZ_W(20) + 0x620u); if (c) { goto L_149a88; } }
    BZ_D(22) = bozo::sx32(BZ_W(21) + 0x1d0u);
    BZ_D(30) = 0x240000ull;
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x630u);
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x6e0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
L_1499b8:;
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffcfe0u); // chargerLaunchPos
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x1499d4u)) return;
L_1499d4:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1499e4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1499e4:;
    BZ_D(2) = bozo::sx32(BZ_W(16) >> 31);
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xffffd210u); // deltaPitch_1008
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 2);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0xffffd220u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    st<uint32_t>(call, (BZ_W(6) + 0x64u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(6) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x149a44u)) return; // boundFAngle__FPf
L_149a44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x149a50u)) return; // boundFAngle__FPf
L_149a50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x149a5cu)) return; // boundFAngle__FPf
L_149a5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x11u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x149a74u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_149a74:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u))); if (c) { if (call.checkpoint(32, 0x1499b8u)) return; goto L_1499b8; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u))); goto L_149a98;
L_149a88:;
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x630u);
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x6e0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x130u)));
L_149a98:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x149aa0u)) return; // mathfCopyVector__FP8_fvectorT0
L_149aa0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x149ab0u)) return;
L_149ab0:;
    st<uint32_t>(call, (BZ_W(20) + 0xccu), BZ_W(0));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x149ac0u)) return; // GetWeaponMapping__8Launcheri
L_149ac0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x149ad4u)) return; // hierSetSwitch__FP11_hierswitchi
L_149ad4:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17cdb0u, 0x149adcu)) return; // terminateChargerSpecialChargeUpSound__13LauncherSound
L_149adc:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c958u, 0x149af8u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_149af8:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_149b00:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x149b14u)) return;
L_149b14:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0x620u);
    BZ_D(22) = bozo::sx32(BZ_W(21) + 0x1d0u); if (call.callGuest(8, 0x1f6a28u, 0x149b28u)) return; // timerGetCurTics__Fv
L_149b28:;
    st<uint32_t>(call, (BZ_W(20) + 0x3c8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(20) + 0x3c4u), BZ_W(2));
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17bfd0u, 0x149b3cu)) return; // triggerTaxiSpecialFireSound__13LauncherSoundP7Vehicle
L_149b3c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x149b50u)) return; // mathfCopyVector__FP8_fvectorT0
L_149b50:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1db180u, 0x149b64u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_149b64:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x114u);
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x118u);
    st<uint32_t>(call, (BZ_W(29) + 0x134u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x11cu);
    st<uint32_t>(call, (BZ_W(29) + 0x13cu), BZ_W(3));
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_W(4));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffcf40u); // taxiLaunchRot
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffcec0u); // taxiLaunchPos
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_149b98:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x149ba0u)) return; // mathfCopyVector__FP8_fvectorT0
L_149ba0:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x149bb8u)) return;
L_149bb8:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dba40u, 0x149bc8u)) return; // mathfDist3__FP8_fvectorT0
L_149bc8:;
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x213ca0u, 0x149bd4u)) return; // atan2f
L_149bd4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x13cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x149be0u)) return; // boundFAngle__FPf
L_149be0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x11cu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x149bfcu)) return; // boundFAngle__FPf
L_149bfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x11cu)); if (call.callGuest(8, 0x1dc008u, 0x149c14u)) return; // mathfSetFVector__FP8_fvectorfff
L_149c14:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x149c28u)) return;
L_149c28:;
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x149c38u)) return; // mathfAddVector__FP8_fvectorT0T0
L_149c38:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::TAXI_SPIKE_LOCK_ANGLE));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x134u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x138u))); if (call.callGuest(8, 0x14ba40u, 0x149c50u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_149c50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x149c68u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_149c68:;
    BZ_D(2) = BZ_SD(19) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x149b98u)) return; goto L_149b98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x149c84u)) return; // mathfCopyVector__FP8_fvectorT0
L_149c84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x149c94u)) return;
L_149c94:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x149cb0u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_149cb0:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_149cb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x374u))); goto L_149d64; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdcu);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(16));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x910u);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(3)); if (call.callGuest(8, 0x1bd530u, 0x149cf0u)) return; // animationTransitionInto__FR11_animHandlefi
L_149cf0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x149cfcu)) return; // GetWeaponMapping__8Launcheri
L_149cfc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x820u);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(2)); if (call.callGuest(8, 0x1be078u, 0x149d18u)) return; // animationSetToPercent__FR11_animHandlef
L_149d18:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(20) + 0x98u), BZ_W(2)); if (call.callGuest(8, 0x1f6a28u, 0x149d24u)) return; // timerGetCurTics__Fv
L_149d24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x374u)));
    st<uint32_t>(call, (BZ_W(20) + 0x3c4u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x3c8u), BZ_W(0)); if (c) { goto L_149d54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_149d54; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa4u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x149d54u)) return; // AddMessage__7TheGameiiii
L_149d54:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17d648u, 0x149d5cu)) return; // activateSUVMachineGunPopupSound__FP7Vehicle
L_149d5c:;
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); goto L_14b724;
L_149d64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x240000ull; if (c) { goto L_14b720; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfa0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffefu);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x149d8cu)) return;
L_149d8c:;
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x620u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x149da0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_149da0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x290u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x294u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(20) + 0x298u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x149de0u)) return; // boundFAngle__FPf
L_149de0:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x1bffc8u, 0x149de8u)) return; // boundFAngle__FPf
L_149de8:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x38u); if (call.callGuest(8, 0x1bffc8u, 0x149df0u)) return; // boundFAngle__FPf
L_149df0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x149e00u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_149e00:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfb0u); // copRotToGunTip
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x149e14u)) return;
L_149e14:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x149e24u)) return; // mathfAddVector__FP8_fvectorT0T0
L_149e24:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_LOCK_ANGLE)); if (c) { goto L_149e88; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_149e68; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_149e8c; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::COPSUV_MISSILE_LOCK_ANGLE));
L_149e68:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x149e80u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_149e80:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u))); goto L_149ea0;
L_149e88:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_149e8c:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x149e9cu)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_149e9c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
L_149ea0:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_149ebc; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x149eb4u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_149eb4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u))); goto L_149ed4;
L_149ebc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u)));
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u))); goto L_149ed4; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x149ed0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_149ed0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
L_149ed4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x149ee4u)) return; // mathfCopyVector__FP8_fvectorT0
L_149ee4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x149ef4u)) return; // mathfCopyVector__FP8_fvectorT0
L_149ef4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x149f0cu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_149f0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x149f1cu)) return; // mathfCopyVector__FP8_fvectorT0
L_149f1c:;
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); goto L_14b724;
L_149f24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x38cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14a030; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); goto L_14b724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x384u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_149fcc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9be8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_14b720; } }
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x910u);
    st<uint32_t>(call, (BZ_W(20) + 0x284u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2)); if (call.callGuest(8, 0x1bde30u, 0x149f80u)) return; // animationStart__FR11_animHandleb
L_149f80:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint32_t>(call, (BZ_W(20) + 0x98u), BZ_W(2)); if (call.callGuest(8, 0x1f6a28u, 0x149f8cu)) return; // timerGetCurTics__Fv
L_149f8c:;
    st<uint32_t>(call, (BZ_W(20) + 0x3c8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f0u)));
    st<uint32_t>(call, (BZ_W(20) + 0x3c4u), BZ_W(2)); if (call.callGuest(8, 0x1d4ff8u, 0x149fa0u)) return; // hierSetSwitch__FP11_hierswitchi
L_149fa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x384u)));
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x388u))); if (c) { goto L_149fbc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x149fb4u)) return; // hierSetSwitch__FP11_hierswitchi
L_149fb4:;
    st<uint32_t>(call, (BZ_W(20) + 0x384u), BZ_W(0)); goto L_14b720;
L_149fbc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x149fc4u)) return; // hierSetSwitch__FP11_hierswitchi
L_149fc4:;
    st<uint32_t>(call, (BZ_W(20) + 0x384u), BZ_W(0)); goto L_14b720;
L_149fcc:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::HEARSE_SHADOW_LOCK_ANGLE));
    st<uint32_t>(call, (BZ_W(20) + 0x38cu), BZ_W(16));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x149fe8u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_149fe8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x14a000u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14a000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(16); st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(2)); if (c) { goto L_14b720; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x14a028u)) return; // AddMessage__7TheGameiiii
L_14a028:;
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); goto L_14b724;
L_14a030:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    st<uint32_t>(call, (BZ_W(20) + 0x38cu), BZ_W(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x390u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_RANGE)); if (call.callGuest(8, 0x1b9b68u, 0x14a04cu)) return; // DetonateWeapon__7WeaponsP6Weaponf
L_14a04c:;
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); goto L_14b724;
L_14a054:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_LOCK_ANGLE)); if (c) { goto L_14a0b8; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14a098; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_14a0bc; } }
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_LOCK_ANGLE));
L_14a098:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x14a0b0u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14a0b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_14a0d0;
L_14a0b8:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_14a0bc:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x14a0ccu)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14a0cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14a0d0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x15u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x14a0e4u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14a0e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14a0f4u)) return;
L_14a0f4:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x12cu)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x14a110u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_14a110:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_14a118:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7100u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x7100u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(4));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(5)); if (c) { goto L_14a33c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DERBY_ARC_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x33cu)));
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(20) + 0x2f4u), BZ_W(0));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x2f8u), BZ_W(0)); if (c) { goto L_14a1d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_F(20) = ld<uint32_t>(call, (BZ_W(4) + 0x68u)); if (c) { goto L_14a174; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9becu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0)); goto L_14a19c;
L_14a174:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14a18c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bf0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0)); goto L_14a19c;
L_14a18c:;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_14a1a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bf4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
L_14a19c:;
    st<uint32_t>(call, (BZ_W(4) + 0x68u), BZ_F(0));
L_14a1a0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x14a1a8u)) return; // boundFAngle__FPf
L_14a1a8:;
    BZ_D(1) = 0x42340000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x2f4u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x14a1c4u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14a1c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(20)); goto L_14a1e4;
L_14a1d0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1d0u);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14a1e0u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14a1e0:;
    st<uint32_t>(call, (BZ_W(20) + 0x2f4u), BZ_W(2));
L_14a1e4:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(13) + 0x1d0u); if (c) { goto L_14a250; } }
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x14a1f8u)) return; // mathfManhatDist__FP8_fvectorT0
L_14a1f8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::DERBY_ARC_DIST));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a21c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    st<uint32_t>(call, (BZ_W(20) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24bcu), BZ_W(0));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
L_14a21c:;
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14a250; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_14a300; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x33cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14a300; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9du);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); goto L_14a2f4;
L_14a250:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(16) = 0x1a0000ull; if (c) { goto L_14a300; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14a28c; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_14a300; } }
L_14a28c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3500u)));
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x14a29cu)) return; // mathfManhatDist__FP8_fvectorT0
L_14a29c:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14a2cc; } }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    st<uint32_t>(call, (BZ_W(20) + 0x2f8u), BZ_W(3)); goto L_14a300;
L_14a2cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(17); st<uint32_t>(call, (BZ_W(20) + 0x2f8u), BZ_W(0)); if (c) { goto L_14a2fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9eu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
L_14a2f4:;
     if (call.callGuest(8, 0x112358u, 0x14a2fcu)) return; // AddMessage__7TheGameiiii
L_14a2fc:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
L_14a300:;
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14a348; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_14a340; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2)); if (c) { goto L_14a340; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9eu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14a33cu)) return; // AddMessage__7TheGameiiii
L_14a33c:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
L_14a340:;
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14aa40; } }
L_14a348:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(13) + 0x24bcu), BZ_W(2));
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17bd10u, 0x14a358u)) return; // triggerDerbySpecialPulseSound__13LauncherSoundP7Vehicle
L_14a358:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x33cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u; if (c) { goto L_14a5d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_FRONT_DAMAGE))); if (c) { goto L_14a370; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_SIDE_DAMAGE)));
L_14a370:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(13) + BZ_D(0); if (c) { goto L_14a580; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_14a580; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x14a3a4u)) return;
L_14a3a4:;
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7110u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(3) + 0x7110u));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x7120u);
    BZ_D(7) = 0x4e0000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x7130u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(8) = 0x4e0000ull;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(5) + 0x7120u));
    BZ_D(11) = bozo::sx32(BZ_W(8) + 0x7140u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x7130u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x7140u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x14a424u)) return; // mathfSubVector__FP8_fvectorT0T0
L_14a424:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x14a42cu)) return; // mathfHeadingFromVector__FP8_fvector
L_14a42c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x120u);
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14a44cu)) return; // boundFAngle__FPf
L_14a44c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bf8u));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_14a478; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u); goto L_14a4c8;
L_14a478:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9bfcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_14a498; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); goto L_14a4c8;
L_14a498:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c00u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14a4dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c04u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_14a4dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u);
L_14a4c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14a4d4u)) return;
L_14a4d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a51c;
L_14a4dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c08u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a51c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c0cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(17) + BZ_D(0); if (c) { goto L_14a518; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14a518u)) return;
L_14a518:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
L_14a51c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14a53cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14a53c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14a554u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a554:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14a56cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a56c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu); goto L_14a7d0;
L_14a580:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14a5a4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a5a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14a5c0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a5c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); goto L_14a7d0;
L_14a5d8:;
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1e0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(13) + BZ_D(0); if (c) { goto L_14a7e0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_14a7e0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x14a60cu)) return;
L_14a60c:;
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7110u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(3) + 0x7110u));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x7120u);
    BZ_D(7) = 0x4e0000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x7130u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(8) = 0x4e0000ull;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(5) + 0x7120u));
    BZ_D(11) = bozo::sx32(BZ_W(8) + 0x7140u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x7130u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x7140u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x14a68cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_14a68c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x14a694u)) return; // mathfHeadingFromVector__FP8_fvector
L_14a694:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x124u);
    st<uint32_t>(call, (BZ_W(29) + 0x124u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x124u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14a6b4u)) return; // boundFAngle__FPf
L_14a6b4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x124u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c10u));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_14a6e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u); goto L_14a730;
L_14a6e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_14a700; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); goto L_14a730;
L_14a700:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14a744; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c1cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_14a744; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u);
L_14a730:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14a73cu)) return;
L_14a73c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a784;
L_14a744:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a784; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u); if (c) { goto L_14a780; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14a780u)) return;
L_14a780:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
L_14a784:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14a79cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14a79c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_DAMAGE)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14a7bcu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a7bc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
L_14a7d0:;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x14a7d8u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a7d8:;
     goto L_14a824;
L_14a7e0:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_DAMAGE)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14a804u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a804:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_F(13) = BZ_F(20);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x14a824u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14a824:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x14a82cu)) return; // InitTakeHitInfo__7TheGame
L_14a82c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1e0u);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(13) + BZ_D(0); if (c) { goto L_14a9fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1d0u); if (c) { goto L_14aa00; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7150u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(2) + 0x7150u));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x7160u);
    BZ_D(7) = 0x4e0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x7170u);
    BZ_D(8) = 0x4e0000ull;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(5) + 0x7160u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(11) = bozo::sx32(BZ_W(8) + 0x7180u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x7170u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x7180u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(9));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x14a8d8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_14a8d8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x14a8e0u)) return; // mathfHeadingFromVector__FP8_fvector
L_14a8e0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x128u);
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14a900u)) return; // boundFAngle__FPf
L_14a900:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c28u));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_14a92c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u); goto L_14a97c;
L_14a92c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c2cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_14a94c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); goto L_14a97c;
L_14a94c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c30u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14a994; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c34u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_14a994; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u);
L_14a97c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14a98cu)) return;
L_14a98c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a9dc;
L_14a994:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c38u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_14a9d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c3cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u); if (c) { goto L_14a9d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14a9d0u)) return;
L_14a9d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14a9dc;
L_14a9d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
L_14a9dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14a9f0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14a9f0:;
    st<uint32_t>(call, BZ_W(17), BZ_W(16));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u))); goto L_14aa04;
L_14a9fc:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1d0u);
L_14aa00:;
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
L_14aa04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x280u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DERBY_ARC_DURATION)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u))); if (c) { goto L_14aa24; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u); goto L_14aa30;
L_14aa24:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x20b0u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
L_14aa30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives))); if (call.callGuest(8, 0x142d98u, 0x14aa38u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14aa38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu))); goto L_14aba0;
L_14aa40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u); if (c) { goto L_14ab9c; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x17bd10u, 0x14aa54u)) return; // triggerDerbySpecialPulseSound__13LauncherSoundP7Vehicle
L_14aa54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x33cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u; if (c) { goto L_14aad4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_FRONT_DAMAGE))); if (c) { goto L_14aa6c; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_SIDE_DAMAGE)));
L_14aa6c:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e6610u, 0x14aa94u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14aa94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14aab0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14aab0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x14aaccu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14aacc:;
     goto L_14ab1c;
L_14aad4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::PLASMA_BALL_DAMAGE)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14ab00u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14ab00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x14ab1cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14ab1c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x14ab24u)) return; // InitTakeHitInfo__7TheGame
L_14ab24:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::DERBY_ARC_DURATION)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x10u);
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x280u)));
    { const bool c = BZ_D(3) != BZ_D(5); st<uint32_t>(call, BZ_W(17), BZ_W(2)); if (c) { goto L_14ab78; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = bozo::sx32(BZ_W(8) >> 7);
    BZ_D(8) = BZ_D(8) & 0x7ffull; if (call.callGuest(8, 0x142d98u, 0x14ab70u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14ab70:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu))); goto L_14aba0;
L_14ab78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20b0u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(8) = bozo::sx32(BZ_W(8) >> 7);
    BZ_D(8) = BZ_D(8) & 0x7ffull; if (call.callGuest(8, 0x142d98u, 0x14ab9cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14ab9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
L_14aba0:;
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(2)); goto L_14b724;
L_14abac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2fcu)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); if (c) { goto L_14ac80; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(21) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); if (c) { goto L_14b728; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(20) + 0x2fcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20bcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14abf8; } }
    BZ_D(2) = 0x140000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1515c8u, 0x14abf8u)) return; // SetCameraPOV__7TheGamei10_cameraPOV
L_14abf8:;
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x910u);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x14ac04u)) return; // animationIsRunning__FR11_animHandle
L_14ac04:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(21) + BZ_D(0); if (c) { goto L_14ac14; } }
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u); if (call.callGuest(8, 0x17bda8u, 0x14ac14u)) return; // triggerSweettoothFoldingOutSound__13LauncherSoundP7Vehicle
L_14ac14:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x928u);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x934u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x14ac30u)) return; // animationSetSpeed__FR11_animHandlef
L_14ac30:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14ac3cu)) return; // animationStart__FR11_animHandleb
L_14ac3c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x14ac48u)) return; // animationSetSpeed__FR11_animHandlef
L_14ac48:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14ac54u)) return; // animationStart__FR11_animHandleb
L_14ac54:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14ac60u)) return; // animationSetSpeed__FR11_animHandlef
L_14ac60:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14ac6cu)) return; // animationStart__FR11_animHandleb
L_14ac6c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x14ac78u)) return; // hierSetSwitch__FP11_hierswitchi
L_14ac78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); goto L_14b728;
L_14ac80:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x87u);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(16));
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2)); if (call.callGuest(8, 0x1f6a28u, 0x14ac94u)) return; // timerGetCurTics__Fv
L_14ac94:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(20) + 0x3c8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x91cu);
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(20) + 0x3c4u), BZ_W(2)); if (call.callGuest(8, 0x1bd530u, 0x14acb8u)) return; // animationTransitionInto__FR11_animHandlefi
L_14acb8:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x910u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be078u, 0x14acc4u)) return; // animationSetToPercent__FR11_animHandlef
L_14acc4:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x928u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be078u, 0x14acd0u)) return; // animationSetToPercent__FR11_animHandlef
L_14acd0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x934u); if (call.callGuest(8, 0x1be078u, 0x14acdcu)) return; // animationSetToPercent__FR11_animHandlef
L_14acdc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x400u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14acf0u)) return;
L_14acf0:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14ad00u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ad00:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SWEETTOOTH_ZOOMIE_LOCK_ANGLE));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x14ad18u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14ad18:;
    st<uint32_t>(call, (BZ_W(20) + 0x12cu), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x14ad34u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14ad34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_ZOOMIE_LAUNCH_DELAY)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(20) + 0x12cu), BZ_W(0));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x98u), BZ_W(2)); if (call.callGuest(8, 0x17bf48u, 0x14ad4cu)) return; // triggerSweetSpecialFireSound__13LauncherSoundP7Vehicle
L_14ad4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); goto L_14b728;
L_14ad54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); if (c) { goto L_14b728; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint32_t>(call, (BZ_W(20) + 0xccu), BZ_W(0));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::HAL_LOCK_ANGLE));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x110u);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x114u); if (call.callGuest(8, 0x14ba40u, 0x14ad8cu)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14ad8c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x110u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x114u))); if (call.callGuest(8, 0x1515b8u, 0x14ada4u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14ada4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14adb4u)) return;
L_14adb4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x14adc0u)) return; // GetWeaponMapping__8Launcheri
L_14adc0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14add4u)) return; // hierSetSwitch__FP11_hierswitchi
L_14add4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x14adecu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14adec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14adf4u)) return; // animationPause__FR11_animHandle
L_14adf4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bdc20u, 0x14ae08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14ae08:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14ae14u)) return; // animationStart__FR11_animHandleb
L_14ae14:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_14ae1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); if (c) { goto L_14b728; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x338u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12cu); if (c) { goto L_14ae64; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x91cu);
    st<uint32_t>(call, (BZ_W(20) + 0x330u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14ae54u)) return; // animationStart__FR11_animHandleb
L_14ae54:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x770u); if (call.callGuest(8, 0x16a0b8u, 0x14ae5cu)) return; // playAxleAnimationSound__14AnimationSound
L_14ae5c:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_14ae64:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1bu);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x14ae7cu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14ae7c:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x2820u);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1d0u); if (call.callGuest(8, 0x170e28u, 0x14ae88u)) return; // triggerAxleShockWaveSound__13LauncherSoundP8_fvector
L_14ae88:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14ae98u)) return;
L_14ae98:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_14aea0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(21) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); if (c) { goto L_14b728; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3)); if (call.callGuest(8, 0x1515a8u, 0x14aeccu)) return;
L_14aecc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x1ed4u)); goto L_14aee4; } }
    BZ_F(2) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u))); goto L_14af58;
L_14aee4:;
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u))); goto L_14af58; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(21) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u))); if (c) { goto L_14af58; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0xe8u)); if (c) { goto L_14af2c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c40u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu; goto L_14af44; } }
     goto L_14af58;
L_14af2c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c44u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_14af58; } }
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
L_14af44:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c4cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
L_14af58:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x2c4u)); if (c) { goto L_14af74; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c50u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(13)));
    st<uint32_t>(call, (BZ_W(21) + 0x2c4u), BZ_F(0)); goto L_14af84;
L_14af74:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c54u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(21) + 0x2c4u), BZ_F(0));
L_14af84:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(21) + 0x2c4u), BZ_F(13)); goto L_14af8c; } }
L_14af8c:;
    BZ_F(20) = BZ_F(13);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x220u);
    st<uint8_t>(call, (BZ_W(21) + 0x474u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(17) = bozo::sx32(BZ_W(21) + 0x190u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14afa8u)) return; // mathfCopyVector__FP8_fvectorT0
L_14afa8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x14afb4u)) return; // mathfCopyMatrix__FPA3_fT0
L_14afb4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x2c4u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = BZ_F(20);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(21) + 0x2d4u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x14afd8u)) return; // mathfSetFVector__FP8_fvectorfff
L_14afd8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x40cu));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0x1e0u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, (BZ_W(21) + 0x408u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x14aff4u)) return;
L_14aff4:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u); if (call.callGuest(8, 0x17c998u, 0x14b000u)) return; // triggerSemiSpecialHornSound__13LauncherSoundP7Vehicle
L_14b000:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724;
L_14b008:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x370u))); if (c) { goto L_14b088; } }
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u))); goto L_14b094; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c58u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { if (call.checkpoint(32, 0x14b000u)) return; goto L_14b000; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint32_t>(call, (BZ_W(20) + 0x284u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf70u), BZ_W(0)); if (call.callGuest(8, 0x17ca58u, 0x14b05cu)) return; // triggerTowTruckSpecialLaunchSound__13LauncherSoundP7Vehicle
L_14b05c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(16); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa5u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x112358u, 0x14b080u)) return; // AddMessage__7TheGameiiii
L_14b080:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724;
L_14b088:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20u)));
L_14b094:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14b134; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x130u)));
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x94u), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x14b0bcu)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_14b0bc:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x370u))); if (c) { goto L_14b0e8; } }
    BZ_D(1) = 0xffffffffc0e00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x98u), BZ_F(0)); goto L_14b0f8;
L_14b0e8:;
    BZ_D(1) = 0xffffffffc0200000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x98u), BZ_F(0));
L_14b0f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db180u, 0x14b110u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_14b110:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x370u)));
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_RANGE));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x1b9798u, 0x14b12cu)) return; // DetonateAtReticle__7WeaponsP6Weaponf
L_14b12c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x370u))); goto L_14b148;
L_14b134:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x130u))); goto L_14b14c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
L_14b148:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x130u)));
L_14b14c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x17d868u, 0x14b154u)) return; // playWreckingBallDropDetonationSound__FP8_fvector
L_14b154:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724;
L_14b15c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); if (c) { goto L_14b728; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3)); if (c) { goto L_14b194; } }
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x928u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14b18cu)) return; // animationStart__FR11_animHandleb
L_14b18c:;
     goto L_14b1a0;
L_14b194:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x91cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14b1a0u)) return; // animationStart__FR11_animHandleb
L_14b1a0:;
     if (call.callGuest(8, 0x1f6a28u, 0x14b1a8u)) return; // timerGetCurTics__Fv
L_14b1a8:;
    st<uint32_t>(call, (BZ_W(20) + 0x3c8u), BZ_W(0));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x3c4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x6e0u); if (call.callGuest(8, 0x17c9f8u, 0x14b1bcu)) return; // triggerDumpSpecialLaunchSound__13LauncherSoundP7Vehicle
L_14b1bc:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724;
L_14b1c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u)); if (c) { goto L_14b728; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1du);
    st<uint32_t>(call, (BZ_W(20) + 0x9cu), BZ_W(0));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3)); if (call.callGuest(8, 0x136878u, 0x14b1ecu)) return; // grimPauseAll__7Vehicle
L_14b1ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(20) + 0x91cu); if (c) { goto L_14b208; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14b200u)) return; // animationStart__FR11_animHandleb
L_14b200:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724;
L_14b208:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x910u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14b214u)) return; // animationStart__FR11_animHandleb
L_14b214:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b724;
L_14b21c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0)); if (c) { goto L_14b724; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x14b23cu)) return;
L_14b23c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TANKCAR_FLAME_DURATION)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c5cu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c60u));
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x1d0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(2));
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(3));
    BZ_D(7) = bozo::sx32(BZ_W(20) + 0x400u);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(10));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3));
    BZ_F(13) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x6cu), BZ_F(0)); if (call.callGuest(8, 0x1e67d0u, 0x14b2a8u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_14b2a8:;
    st<uint32_t>(call, (BZ_W(20) + 0x6bcu), BZ_W(2)); if (call.checkpoint(32, 0x14b000u)) return; goto L_14b000;
L_14b2b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c64u));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c68u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14b71c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(17));
    BZ_D(22) = bozo::sx32(BZ_W(21) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(2));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14b300u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14b300:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x2f4u), BZ_W(2)); if (c) { goto L_14b320; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(20) + 0x2f8u), BZ_W(2)); if (call.callGuest(8, 0x1dbb28u, 0x14b31cu)) return; // mathfManhatDist__FP8_fvectorT0
L_14b31c:;
    BZ_F(20) = BZ_F(0);
L_14b320:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u))); goto L_14b390; } }
    BZ_D(16) = 0x1a0000ull;
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(17); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14b35c; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u))); goto L_14b390; } }
L_14b35c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3500u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x14b36cu)) return; // mathfManhatDist__FP8_fvectorT0
L_14b36c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14b38c; } }
    st<uint32_t>(call, (BZ_W(20) + 0x2f4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    st<uint32_t>(call, (BZ_W(20) + 0x2f8u), BZ_W(3));
L_14b38c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
L_14b390:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_14b71c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x620u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0x2b0u); if (call.callGuest(8, 0x1dbc60u, 0x14b3b0u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_14b3b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x18u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x1eccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14b3ccu)) return; // boundFAngle__FPf
L_14b3cc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14b3dcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14b3dc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x3a0u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14b3ecu)) return;
L_14b3ec:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14b3fcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14b3fc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2a0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1da318u, 0x14b414u)) return; // mathfMulMatrix__FPA3_fT0T0
L_14b414:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x3b0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14b424u)) return;
L_14b424:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14b434u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14b434:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x290u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x298u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(21) + 0x1eccu));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1db180u, 0x14b470u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_14b470:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x14b480u)) return; // mathfManhatDist__FP8_fvectorT0
L_14b480:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0xd0u); if (c) { goto L_14b50c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x14b4acu)) return;
L_14b4ac:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c6cu));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c70u));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, (BZ_W(29) + 0xf4u), BZ_F(2));
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x284u), BZ_W(2));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10cu), BZ_F(0)); if (call.callGuest(8, 0x1e67d0u, 0x14b504u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_14b504:;
    st<uint32_t>(call, (BZ_W(20) + 0x6bcu), BZ_W(2)); goto L_14b71c;
L_14b50c:;
    st<uint32_t>(call, (BZ_W(20) + 0x284u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u); if (call.callGuest(8, 0x1dc248u, 0x14b51cu)) return; // mathfRand__Fii
L_14b51c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(20) + 0x98u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14b534u)) return; // mathfCopyVector__FP8_fvectorT0
L_14b534:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14b544u)) return; // mathfCopyVector__FP8_fvectorT0
L_14b544:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f8u)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1b72f0u, 0x14b56cu)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_14b56c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14b57cu)) return; // mathfCopyVector__FP8_fvectorT0
L_14b57c:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720;
L_14b584:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0)); goto L_14b720; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(22) = bozo::sx32(BZ_W(21) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(20) + 0x27cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(20) + 0x280u), BZ_W(3));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14b5b4u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14b5b4:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x2f4u), BZ_W(2)); if (c) { goto L_14b71c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x2b0u); if (call.callGuest(8, 0x1daf88u, 0x14b5d8u)) return; // mathfCopyVector__FP8_fvectorT0
L_14b5d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x18u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x1eccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14b5f4u)) return; // boundFAngle__FPf
L_14b5f4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14b604u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14b604:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd1f0u); // tankerOriginToRot
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14b618u)) return;
L_14b618:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14b628u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14b628:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2f4u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x14b63cu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_14b63c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x14b648u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_14b648:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd200u); // tankerRotToGunTip
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14b65cu)) return;
L_14b65c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2a0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x14b670u)) return;
L_14b670:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14b680u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14b680:;
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x400u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x14b690u)) return; // mathfSubVector__FP8_fvectorT0T0
L_14b690:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x21d0b8u, 0x14b6a4u)) return;
L_14b6a4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c74u));
    BZ_F(12) = BZ_F(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c78u));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x48u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(1));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_F(2));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0xacu), BZ_F(0)); if (call.callGuest(8, 0x1e67d0u, 0x14b6f4u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_14b6f4:;
    st<uint32_t>(call, (BZ_W(20) + 0x6bcu), BZ_W(2)); goto L_14b71c;
L_14b6fc:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x14b70cu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14b70c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14b71cu)) return;
L_14b71c:;
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0));
L_14b720:;
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
L_14b724:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
L_14b728:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x1f8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x1f0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x200u); return; }
}
TMB_RESUMES(0x149718, 0x1497acu, 0x1497c0u, 0x1497e4u, 0x1497f8u, 0x14982cu, 0x149840u, 0x149864u, 0x149880u, 0x14989cu, 0x1498f4u, 0x1498fcu, 0x149948u, 0x149960u, 0x149968u, 0x14996cu, 0x14997cu, 0x149980u, 0x149998u, 0x1499b8u, 0x1499d4u, 0x1499e4u, 0x149a44u, 0x149a50u, 0x149a5cu, 0x149a74u, 0x149a88u, 0x149a98u, 0x149aa0u, 0x149ab0u, 0x149ac0u, 0x149ad4u, 0x149adcu, 0x149af8u, 0x149b00u, 0x149b14u, 0x149b28u, 0x149b3cu, 0x149b50u, 0x149b64u, 0x149b98u, 0x149ba0u, 0x149bb8u, 0x149bc8u, 0x149bd4u, 0x149be0u, 0x149bfcu, 0x149c14u, 0x149c28u, 0x149c38u, 0x149c50u, 0x149c68u, 0x149c84u, 0x149c94u, 0x149cb0u, 0x149cb8u, 0x149cf0u, 0x149cfcu, 0x149d18u, 0x149d24u, 0x149d54u, 0x149d5cu, 0x149d64u, 0x149d8cu, 0x149da0u, 0x149de0u, 0x149de8u, 0x149df0u, 0x149e00u, 0x149e14u, 0x149e24u, 0x149e68u, 0x149e80u, 0x149e88u, 0x149e8cu, 0x149e9cu, 0x149ea0u, 0x149eb4u, 0x149ebcu, 0x149ed0u, 0x149ed4u, 0x149ee4u, 0x149ef4u, 0x149f0cu, 0x149f1cu, 0x149f24u, 0x149f80u, 0x149f8cu, 0x149fa0u, 0x149fb4u, 0x149fbcu, 0x149fc4u, 0x149fccu, 0x149fe8u, 0x14a000u, 0x14a028u, 0x14a030u, 0x14a04cu, 0x14a054u, 0x14a098u, 0x14a0b0u, 0x14a0b8u, 0x14a0bcu, 0x14a0ccu, 0x14a0d0u, 0x14a0e4u, 0x14a0f4u, 0x14a110u, 0x14a118u, 0x14a174u, 0x14a18cu, 0x14a19cu, 0x14a1a0u, 0x14a1a8u, 0x14a1c4u, 0x14a1d0u, 0x14a1e0u, 0x14a1e4u, 0x14a1f8u, 0x14a21cu, 0x14a250u, 0x14a28cu, 0x14a29cu, 0x14a2ccu, 0x14a2f4u, 0x14a2fcu, 0x14a300u, 0x14a33cu, 0x14a340u, 0x14a348u, 0x14a358u, 0x14a370u, 0x14a3a4u, 0x14a424u, 0x14a42cu, 0x14a44cu, 0x14a478u, 0x14a498u, 0x14a4c8u, 0x14a4d4u, 0x14a4dcu, 0x14a518u, 0x14a51cu, 0x14a53cu, 0x14a554u, 0x14a56cu, 0x14a580u, 0x14a5a4u, 0x14a5c0u, 0x14a5d8u, 0x14a60cu, 0x14a68cu, 0x14a694u, 0x14a6b4u, 0x14a6e0u, 0x14a700u, 0x14a730u, 0x14a73cu, 0x14a744u, 0x14a780u, 0x14a784u, 0x14a79cu, 0x14a7bcu, 0x14a7d0u, 0x14a7d8u, 0x14a7e0u, 0x14a804u, 0x14a824u, 0x14a82cu, 0x14a8d8u, 0x14a8e0u, 0x14a900u, 0x14a92cu, 0x14a94cu, 0x14a97cu, 0x14a98cu, 0x14a994u, 0x14a9d0u, 0x14a9d8u, 0x14a9dcu, 0x14a9f0u, 0x14a9fcu, 0x14aa00u, 0x14aa04u, 0x14aa24u, 0x14aa30u, 0x14aa38u, 0x14aa40u, 0x14aa54u, 0x14aa6cu, 0x14aa94u, 0x14aab0u, 0x14aaccu, 0x14aad4u, 0x14ab00u, 0x14ab1cu, 0x14ab24u, 0x14ab70u, 0x14ab78u, 0x14ab9cu, 0x14aba0u, 0x14abacu, 0x14abf8u, 0x14ac04u, 0x14ac14u, 0x14ac30u, 0x14ac3cu, 0x14ac48u, 0x14ac54u, 0x14ac60u, 0x14ac6cu, 0x14ac78u, 0x14ac80u, 0x14ac94u, 0x14acb8u, 0x14acc4u, 0x14acd0u, 0x14acdcu, 0x14acf0u, 0x14ad00u, 0x14ad18u, 0x14ad34u, 0x14ad4cu, 0x14ad54u, 0x14ad8cu, 0x14ada4u, 0x14adb4u, 0x14adc0u, 0x14add4u, 0x14adecu, 0x14adf4u, 0x14ae08u, 0x14ae14u, 0x14ae1cu, 0x14ae54u, 0x14ae5cu, 0x14ae64u, 0x14ae7cu, 0x14ae88u, 0x14ae98u, 0x14aea0u, 0x14aeccu, 0x14aee4u, 0x14af2cu, 0x14af44u, 0x14af58u, 0x14af74u, 0x14af84u, 0x14af8cu, 0x14afa8u, 0x14afb4u, 0x14afd8u, 0x14aff4u, 0x14b000u, 0x14b008u, 0x14b05cu, 0x14b080u, 0x14b088u, 0x14b094u, 0x14b0bcu, 0x14b0e8u, 0x14b0f8u, 0x14b110u, 0x14b12cu, 0x14b134u, 0x14b148u, 0x14b14cu, 0x14b154u, 0x14b15cu, 0x14b18cu, 0x14b194u, 0x14b1a0u, 0x14b1a8u, 0x14b1bcu, 0x14b1c4u, 0x14b1ecu, 0x14b200u, 0x14b208u, 0x14b214u, 0x14b21cu, 0x14b23cu, 0x14b2a8u, 0x14b2b0u, 0x14b300u, 0x14b31cu, 0x14b320u, 0x14b35cu, 0x14b36cu, 0x14b38cu, 0x14b390u, 0x14b3b0u, 0x14b3ccu, 0x14b3dcu, 0x14b3ecu, 0x14b3fcu, 0x14b414u, 0x14b424u, 0x14b434u, 0x14b470u, 0x14b480u, 0x14b4acu, 0x14b504u, 0x14b50cu, 0x14b51cu, 0x14b534u, 0x14b544u, 0x14b56cu, 0x14b57cu, 0x14b584u, 0x14b5b4u, 0x14b5d8u, 0x14b5f4u, 0x14b604u, 0x14b618u, 0x14b628u, 0x14b63cu, 0x14b648u, 0x14b65cu, 0x14b670u, 0x14b680u, 0x14b690u, 0x14b6a4u, 0x14b6f4u, 0x14b6fcu, 0x14b70cu, 0x14b71cu, 0x14b720u, 0x14b724u, 0x14b728u);

TMB_WAITS(0x149718);
// FireMachineGun__8LauncherP7Vehicle
TMB_ROUTINE(0x14b760, "FireMachineGun__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14b7ccu: goto L_14b7cc;
    case 0x14b7d8u: goto L_14b7d8;
    case 0x14b7ecu: goto L_14b7ec;
    case 0x14b818u: goto L_14b818;
    case 0x14b830u: goto L_14b830;
    case 0x14b894u: goto L_14b894;
    case 0x14b8a4u: goto L_14b8a4;
    case 0x14b8b0u: goto L_14b8b0;
    case 0x14b8c8u: goto L_14b8c8;
    case 0x14b8f0u: goto L_14b8f0;
    case 0x14b8f8u: goto L_14b8f8;
    case 0x14b910u: goto L_14b910;
    case 0x14b914u: goto L_14b914;
    case 0x14b928u: goto L_14b928;
    case 0x14b92cu: goto L_14b92c;
    case 0x14b948u: goto L_14b948;
    case 0x14b954u: goto L_14b954;
    case 0x14b960u: goto L_14b960;
    case 0x14b974u: goto L_14b974;
    case 0x14b97cu: goto L_14b97c;
    case 0x14b98cu: goto L_14b98c;
    case 0x14b998u: goto L_14b998;
    case 0x14b9a4u: goto L_14b9a4;
    case 0x14b9b8u: goto L_14b9b8;
    case 0x14b9c0u: goto L_14b9c0;
    case 0x14b9ecu: goto L_14b9ec;
    case 0x14ba04u: goto L_14ba04;
    case 0x14ba10u: goto L_14ba10;
    case 0x14ba24u: goto L_14ba24;
    case 0x14ba28u: goto L_14ba28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x596u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x594u));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0)); if (c) { goto L_14b9c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); if (c) { goto L_14b830; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xecu)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(0)); if (c) { goto L_14b7ec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x820u);
    st<uint32_t>(call, (BZ_W(17) + 0xecu), BZ_W(2)); if (call.callGuest(8, 0x1be190u, 0x14b7ccu)) return; // animationPause__FR11_animHandle
L_14b7cc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x14b7d8u)) return; // GetWeaponMapping__8Launcheri
L_14b7d8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14b7ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_14b7ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u))); goto L_14b818; } }
    st<uint32_t>(call, (BZ_W(17) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
L_14b818:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u); if (c) { goto L_14b830; } }
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) < BZ_D(6) ? 1u : 0u; if (call.callGuest(8, 0x17b968u, 0x14b830u)) return; // activateMachineGunSound__13LauncherSoundP7Vehiclei
L_14b830:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(19)); goto L_14ba24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(19)); goto L_14ba24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(2)); if (c) { goto L_14b894; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(4));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0xe8u), BZ_W(2)); if (c) { goto L_14b894; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14b894u)) return; // AddMessage__7TheGameiiii
L_14b894:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x17b968u, 0x14b8a4u)) return; // activateMachineGunSound__13LauncherSoundP7Vehiclei
L_14b8a4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x14b8b0u)) return; // mathfCopyVector__FP8_fvectorT0
L_14b8b0:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_LOCK_ANGLE));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x14ba40u, 0x14b8c8u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14b8c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xf4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_14b8f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x184u), BZ_W(2)); if (call.callGuest(8, 0x1515b8u, 0x14b8f0u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14b8f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x184u))); goto L_14b914;
L_14b8f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x14b910u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14b910:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x184u)));
L_14b914:;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(0)); if (c) { goto L_14b928; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_LAUNCH_DELAY)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1)); goto L_14b92c;
L_14b928:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::MACHINE_GUN_LAUNCH_DELAY)));
L_14b92c:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xecu), BZ_W(0)); if (c) { goto L_14b97c; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x820u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c7cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14b948u)) return; // animationSetSpeed__FR11_animHandlef
L_14b948:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14b954u)) return; // animationStart__FR11_animHandleb
L_14b954:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x14b960u)) return; // GetWeaponMapping__8Launcheri
L_14b960:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14b974u)) return; // hierSetSwitch__FP11_hierswitchi
L_14b974:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(19)); goto L_14ba24;
L_14b97c:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x820u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c80u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14b98cu)) return; // animationSetSpeed__FR11_animHandlef
L_14b98c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14b998u)) return; // animationStart__FR11_animHandleb
L_14b998:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x14b9a4u)) return; // GetWeaponMapping__8Launcheri
L_14b9a4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14b9b8u)) return; // hierSetSwitch__FP11_hierswitchi
L_14b9b8:;
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(19)); goto L_14ba24;
L_14b9c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xecu))); goto L_14b9ec; } }
    st<uint32_t>(call, (BZ_W(17) + 0xe8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0xe0u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xecu)));
L_14b9ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_14ba28; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x820u);
    st<uint32_t>(call, (BZ_W(17) + 0xecu), BZ_W(2)); if (call.callGuest(8, 0x1be190u, 0x14ba04u)) return; // animationPause__FR11_animHandle
L_14ba04:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x14ba10u)) return; // GetWeaponMapping__8Launcheri
L_14ba10:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14ba24u)) return; // hierSetSwitch__FP11_hierswitchi
L_14ba24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_14ba28:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x14b760, 0x14b7ccu, 0x14b7d8u, 0x14b7ecu, 0x14b818u, 0x14b830u, 0x14b894u, 0x14b8a4u, 0x14b8b0u, 0x14b8c8u, 0x14b8f0u, 0x14b8f8u, 0x14b910u, 0x14b914u, 0x14b928u, 0x14b92cu, 0x14b948u, 0x14b954u, 0x14b960u, 0x14b974u, 0x14b97cu, 0x14b98cu, 0x14b998u, 0x14b9a4u, 0x14b9b8u, 0x14b9c0u, 0x14b9ecu, 0x14ba04u, 0x14ba10u, 0x14ba24u, 0x14ba28u);

TMB_WAITS(0x14b760);
// GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
TMB_ROUTINE(0x14ba40, "GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14bac0u: goto L_14bac0;
    case 0x14bb04u: goto L_14bb04;
    case 0x14bb58u: goto L_14bb58;
    case 0x14bb90u: goto L_14bb90;
    case 0x14bbacu: goto L_14bbac;
    case 0x14bbc0u: goto L_14bbc0;
    case 0x14bbc8u: goto L_14bbc8;
    case 0x14bbe8u: goto L_14bbe8;
    case 0x14bbf0u: goto L_14bbf0;
    case 0x14bc00u: goto L_14bc00;
    case 0x14bc0cu: goto L_14bc0c;
    case 0x14bc28u: goto L_14bc28;
    case 0x14bc8cu: goto L_14bc8c;
    case 0x14bc90u: goto L_14bc90;
    case 0x14bca4u: goto L_14bca4;
    case 0x14bca8u: goto L_14bca8;
    case 0x14bcbcu: goto L_14bcbc;
    case 0x14bce0u: goto L_14bce0;
    case 0x14bce4u: goto L_14bce4;
    case 0x14bd10u: goto L_14bd10;
    case 0x14bd50u: goto L_14bd50;
    case 0x14bd6cu: goto L_14bd6c;
    case 0x14bd80u: goto L_14bd80;
    case 0x14bd88u: goto L_14bd88;
    case 0x14bda4u: goto L_14bda4;
    case 0x14bdb0u: goto L_14bdb0;
    case 0x14bdccu: goto L_14bdcc;
    case 0x14be34u: goto L_14be34;
    case 0x14be38u: goto L_14be38;
    case 0x14be5cu: goto L_14be5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(26));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(25));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(24));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(22) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c84u));
    BZ_F(26) = BZ_W(0);
    { const bool c = BZ_SD(22) <= 0; BZ_F(25) = BZ_F(12); if (c) { goto L_14bca4; } }
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x6d0u);
L_14bac0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_14bc8c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14bc8c; } }
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(2) = 0x1b0000ull; if (c) { goto L_14bb04; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = 0x1b0000ull; if (c) { goto L_14bc8c; } }
L_14bb04:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_14bb58; } }
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(4) = bozo::sx32(BZ_W(2) + 0x2320u); if (c) { goto L_14bb58; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20b4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_14bc90; } }
L_14bb58:;
    { const bool c = BZ_D(18) == BZ_D(16); BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_14bc8c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(22) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    BZ_F(23) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (call.callGuest(8, 0x1dbb28u, 0x14bb90u)) return; // mathfManhatDist__FP8_fvectorT0
L_14bb90:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = BZ_F(0); if (c) { goto L_14bbac; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c88u));
L_14bbac:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(22); if (c) { goto L_14bbc0; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c8cu));
L_14bbc0:;
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x213ca0u, 0x14bbc8u)) return; // atan2f
L_14bbc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (c) { goto L_14bbe8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c90u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2)); goto L_14bbf0;
L_14bbe8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
L_14bbf0:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x14bc00u)) return; // boundFAngle__FPf
L_14bc00:;
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x213ca0u, 0x14bc0cu)) return; // atan2f
L_14bc0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(29) | 0x4ull;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14bc28u)) return; // boundFAngle__FPf
L_14bc28:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c94u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(25), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = BZ_F(3) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_14bc8c; } }
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_14bc90; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(24)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_14bc8c; } }
    st<uint32_t>(call, BZ_W(20), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x2094u), BZ_W(2));
    BZ_F(24) = BZ_F(21);
    BZ_F(26) = BZ_F(3);
L_14bc8c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_14bc90:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(22) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x14bac0u)) return; goto L_14bac0; } }
     goto L_14bca8;
L_14bca4:;
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x6d0u);
L_14bca8:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x14bcbcu)) return; // mathfSetFVector__FP8_fvectorfff
L_14bcbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x6c4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); goto L_14bce4; } }
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_14bce0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_F(12) = BZ_F(26);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x14bfc0u, 0x14bce0u)) return; // ComputeWarningShot__8LauncherP7VehicleT1f
L_14bce0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
L_14bce4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14be5c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3d70u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_14be5c; } }
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x4u);
    BZ_D(21) = 0x1b0000ull;
L_14bd10:;
    BZ_D(18) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(21));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3be0u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(22) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(23) = bozo::fsub(ctx, BZ_F(1), BZ_F(3)); if (call.callGuest(8, 0x1dbb28u, 0x14bd50u)) return; // mathfManhatDist__FP8_fvectorT0
L_14bd50:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = BZ_F(0); if (c) { goto L_14bd6c; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c98u));
L_14bd6c:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(22); if (c) { goto L_14bd80; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9c9cu));
L_14bd80:;
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x213ca0u, 0x14bd88u)) return; // atan2f
L_14bd88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14bda4u)) return; // boundFAngle__FPf
L_14bda4:;
    BZ_F(12) = BZ_F(23);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x213ca0u, 0x14bdb0u)) return; // atan2f
L_14bdb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14bdccu)) return; // boundFAngle__FPf
L_14bdcc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ca0u));
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(25), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_14be34; } }
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14be38; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(24)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(21)); if (c) { goto L_14be38; } }
    BZ_F(24) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(16) + 0x2094u), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3be0u)));
    st<uint32_t>(call, BZ_W(23), BZ_W(3)); goto L_14be38;
L_14be34:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14be38:;
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(3) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3d70u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x14bd10u)) return; goto L_14bd10; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_14be5c:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x14ba40, 0x14bac0u, 0x14bb04u, 0x14bb58u, 0x14bb90u, 0x14bbacu, 0x14bbc0u, 0x14bbc8u, 0x14bbe8u, 0x14bbf0u, 0x14bc00u, 0x14bc0cu, 0x14bc28u, 0x14bc8cu, 0x14bc90u, 0x14bca4u, 0x14bca8u, 0x14bcbcu, 0x14bce0u, 0x14bce4u, 0x14bd10u, 0x14bd50u, 0x14bd6cu, 0x14bd80u, 0x14bd88u, 0x14bda4u, 0x14bdb0u, 0x14bdccu, 0x14be34u, 0x14be38u, 0x14be5cu);

// GetClosestCar__8LauncherP8_fvectorP7Vehicle
TMB_ROUTINE(0x14bea0, "GetClosestCar__8LauncherP8_fvectorP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14bf08u: goto L_14bf08;
    case 0x14bf0cu: goto L_14bf0c;
    case 0x14bf34u: goto L_14bf34;
    case 0x14bf4cu: goto L_14bf4c;
    case 0x14bf50u: goto L_14bf50;
    case 0x14bf5cu: goto L_14bf5c;
    case 0x14bf8cu: goto L_14bf8c;
    case 0x14bf90u: goto L_14bf90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ca4u));
    { const bool c = BZ_SD(19) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_14bf5c; } }
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(18) = BZ_D(0) + BZ_D(0); goto L_14bf0c;
L_14bf08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14bf0c:;
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(18));
    { const bool c = BZ_D(16) == BZ_D(21); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_14bf50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(23); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_14bf50; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_14bf4c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x14bf34u)) return; // mathfManhatDist__FP8_fvectorT0
L_14bf34:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_14bf50; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_14bf4c:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
L_14bf50:;
    BZ_D(2) = BZ_SD(20) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x14bf08u)) return; goto L_14bf08; } }
L_14bf5c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_14bf8c; } }
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14bf90; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_14bf8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_14bf90:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x14bea0, 0x14bf08u, 0x14bf0cu, 0x14bf34u, 0x14bf4cu, 0x14bf50u, 0x14bf5cu, 0x14bf8cu, 0x14bf90u);

// ComputeWarningShot__8LauncherP7VehicleT1f
TMB_ROUTINE(0x14bfc0, "ComputeWarningShot__8LauncherP7VehicleT1f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14c008u: goto L_14c008;
    case 0x14c05cu: goto L_14c05c;
    case 0x14c070u: goto L_14c070;
    case 0x14c078u: goto L_14c078;
    case 0x14c080u: goto L_14c080;
    case 0x14c0bcu: goto L_14c0bc;
    case 0x14c0c4u: goto L_14c0c4;
    case 0x14c0d0u: goto L_14c0d0;
    case 0x14c0f8u: goto L_14c0f8;
    case 0x14c100u: goto L_14c100;
    case 0x14c124u: goto L_14c124;
    case 0x14c128u: goto L_14c128;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_F(20) = BZ_F(12); if (c) { goto L_14c124; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_14c124; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14c008u)) return; // boundFAngle__FPf
L_14c008:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ca8u));
    BZ_F(2) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14c080; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6d0u); if (c) { goto L_14c05c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12)); goto L_14c070;
L_14c05c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_14c070:;
    BZ_F(14) = bozo::fadd(ctx, BZ_F(13), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x14c078u)) return; // mathfSetFVector__FP8_fvectorfff
L_14c078:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_14c128;
L_14c080:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cacu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6d0u); if (c) { goto L_14c0c4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = BZ_W(0);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(1), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x14c0bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_14c0bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_14c128;
L_14c0c4:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(20)));
L_14c0d0:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu)); goto L_14c100; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x14c0f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_14c0f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_14c128;
L_14c100:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6d0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(1) = 0xffffffffc0000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(1), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x14c124u)) return; // mathfSetFVector__FP8_fvectorfff
L_14c124:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_14c128:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x14bfc0, 0x14c008u, 0x14c05cu, 0x14c070u, 0x14c078u, 0x14c080u, 0x14c0bcu, 0x14c0c4u, 0x14c0d0u, 0x14c0f8u, 0x14c100u, 0x14c124u, 0x14c128u);

// GetWeaponMapping__8Launcheri
TMB_ROUTINE(0x14c140, "GetWeaponMapping__8Launcheri", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14c168u: goto L_14c168;
    case 0x14c170u: goto L_14c170;
    case 0x14c178u: goto L_14c178;
    case 0x14c180u: goto L_14c180;
    case 0x14c188u: goto L_14c188;
    case 0x14c190u: goto L_14c190;
    case 0x14c198u: goto L_14c198;
    case 0x14c1a0u: goto L_14c1a0;
    case 0x14c1c0u: goto L_14c1c0;
    case 0x14c1c8u: goto L_14c1c8;
    case 0x14c1d0u: goto L_14c1d0;
    case 0x14c1d8u: goto L_14c1d8;
    default: break;
    }
    BZ_D(2) = BZ_D(5) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_14c1d8; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7190u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x14c168u: goto L_14c168; case 0x14c170u: goto L_14c170; case 0x14c178u: goto L_14c178; case 0x14c180u: goto L_14c180; case 0x14c188u: goto L_14c188; case 0x14c1a0u: goto L_14c1a0; case 0x14c1d0u: goto L_14c1d0; case 0x14c190u: goto L_14c190; case 0x14c198u: goto L_14c198; default: break; } call.jumpGuest(target); return; }
L_14c168:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_14c170:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_14c178:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); return; }
L_14c180:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); return; }
L_14c188:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); return; }
L_14c190:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); return; }
L_14c198:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); return; }
L_14c1a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14c1c8; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_14c1c0; } }
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); return; }
L_14c1c0:;
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_14c1d8; } }
L_14c1c8:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); return; }
L_14c1d0:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); return; }
L_14c1d8:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x14c140, 0x14c168u, 0x14c170u, 0x14c178u, 0x14c180u, 0x14c188u, 0x14c190u, 0x14c198u, 0x14c1a0u, 0x14c1c0u, 0x14c1c8u, 0x14c1d0u, 0x14c1d8u);

// RequestAnimation__8Launcherii
TMB_ROUTINE(0x14c1e0, "RequestAnimation__8Launcherii", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0xb8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0xb0u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0xb4u), BZ_W(6)); return; }
}

// StartAnimation__8LauncherP7Vehicleif
TMB_ROUTINE(0x14c1f8, "StartAnimation__8LauncherP7Vehicleif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14c240u: goto L_14c240;
    case 0x14c258u: goto L_14c258;
    case 0x14c278u: goto L_14c278;
    case 0x14c2b0u: goto L_14c2b0;
    case 0x14c2ccu: goto L_14c2cc;
    case 0x14c2f0u: goto L_14c2f0;
    case 0x14c30cu: goto L_14c30c;
    case 0x14c314u: goto L_14c314;
    case 0x14c328u: goto L_14c328;
    case 0x14c340u: goto L_14c340;
    case 0x14c358u: goto L_14c358;
    case 0x14c368u: goto L_14c368;
    case 0x14c380u: goto L_14c380;
    case 0x14c38cu: goto L_14c38c;
    case 0x14c3a0u: goto L_14c3a0;
    case 0x14c3c8u: goto L_14c3c8;
    case 0x14c3d4u: goto L_14c3d4;
    case 0x14c3e0u: goto L_14c3e0;
    case 0x14c3ecu: goto L_14c3ec;
    case 0x14c3f4u: goto L_14c3f4;
    case 0x14c3fcu: goto L_14c3fc;
    case 0x14c414u: goto L_14c414;
    case 0x14c434u: goto L_14c434;
    case 0x14c444u: goto L_14c444;
    case 0x14c450u: goto L_14c450;
    case 0x14c464u: goto L_14c464;
    case 0x14c480u: goto L_14c480;
    case 0x14c48cu: goto L_14c48c;
    case 0x14c4acu: goto L_14c4ac;
    case 0x14c4b8u: goto L_14c4b8;
    case 0x14c4ccu: goto L_14c4cc;
    case 0x14c4d8u: goto L_14c4d8;
    case 0x14c518u: goto L_14c518;
    case 0x14c520u: goto L_14c520;
    case 0x14c534u: goto L_14c534;
    case 0x14c53cu: goto L_14c53c;
    case 0x14c550u: goto L_14c550;
    case 0x14c558u: goto L_14c558;
    case 0x14c56cu: goto L_14c56c;
    case 0x14c578u: goto L_14c578;
    case 0x14c580u: goto L_14c580;
    case 0x14c58cu: goto L_14c58c;
    case 0x14c5acu: goto L_14c5ac;
    case 0x14c5bcu: goto L_14c5bc;
    case 0x14c5d4u: goto L_14c5d4;
    case 0x14c5dcu: goto L_14c5dc;
    case 0x14c5e4u: goto L_14c5e4;
    case 0x14c5fcu: goto L_14c5fc;
    case 0x14c600u: goto L_14c600;
    case 0x14c610u: goto L_14c610;
    case 0x14c624u: goto L_14c624;
    case 0x14c62cu: goto L_14c62c;
    case 0x14c634u: goto L_14c634;
    case 0x14c648u: goto L_14c648;
    case 0x14c64cu: goto L_14c64c;
    case 0x14c65cu: goto L_14c65c;
    case 0x14c668u: goto L_14c668;
    case 0x14c670u: goto L_14c670;
    case 0x14c680u: goto L_14c680;
    case 0x14c694u: goto L_14c694;
    case 0x14c6a0u: goto L_14c6a0;
    case 0x14c6b4u: goto L_14c6b4;
    case 0x14c6ccu: goto L_14c6cc;
    case 0x14c6d4u: goto L_14c6d4;
    case 0x14c6dcu: goto L_14c6dc;
    case 0x14c6f4u: goto L_14c6f4;
    case 0x14c6f8u: goto L_14c6f8;
    case 0x14c708u: goto L_14c708;
    case 0x14c714u: goto L_14c714;
    case 0x14c718u: goto L_14c718;
    case 0x14c720u: goto L_14c720;
    case 0x14c728u: goto L_14c728;
    case 0x14c734u: goto L_14c734;
    case 0x14c73cu: goto L_14c73c;
    case 0x14c74cu: goto L_14c74c;
    case 0x14c750u: goto L_14c750;
    case 0x14c760u: goto L_14c760;
    case 0x14c768u: goto L_14c768;
    case 0x14c774u: goto L_14c774;
    case 0x14c790u: goto L_14c790;
    case 0x14c7a0u: goto L_14c7a0;
    case 0x14c7c4u: goto L_14c7c4;
    case 0x14c7ccu: goto L_14c7cc;
    case 0x14c7d8u: goto L_14c7d8;
    case 0x14c7ecu: goto L_14c7ec;
    case 0x14c810u: goto L_14c810;
    case 0x14c82cu: goto L_14c82c;
    case 0x14c838u: goto L_14c838;
    case 0x14c84cu: goto L_14c84c;
    case 0x14c85cu: goto L_14c85c;
    case 0x14c860u: goto L_14c860;
    case 0x14c864u: goto L_14c864;
    case 0x14c86cu: goto L_14c86c;
    case 0x14c870u: goto L_14c870;
    case 0x14c878u: goto L_14c878;
    case 0x14c880u: goto L_14c880;
    case 0x14c88cu: goto L_14c88c;
    case 0x14c8a8u: goto L_14c8a8;
    case 0x14c8acu: goto L_14c8ac;
    case 0x14c8bcu: goto L_14c8bc;
    case 0x14c8c4u: goto L_14c8c4;
    case 0x14c8c8u: goto L_14c8c8;
    case 0x14c8d8u: goto L_14c8d8;
    case 0x14c8ecu: goto L_14c8ec;
    case 0x14c8f0u: goto L_14c8f0;
    case 0x14c914u: goto L_14c914;
    case 0x14c91cu: goto L_14c91c;
    case 0x14c930u: goto L_14c930;
    case 0x14c934u: goto L_14c934;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(2) = BZ_SD(20) < 9ll ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_14c240; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_14c934; } }
L_14c240:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x210u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_14c934; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x14c140u, 0x14c258u)) return; // GetWeaponMapping__8Launcheri
L_14c258:;
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(21));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14c278u)) return; // animationSetSpeed__FR11_animHandlef
L_14c278:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 257ll ? 1u : 0u; if (c) { goto L_14c580; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_14c2cc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 97ll ? 1u : 0u; if (c) { goto L_14c380; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_14c2b0; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_14c30c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); goto L_14c8c4;
L_14c2b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u); if (c) { goto L_14c444; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14c480; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_14c8c8;
L_14c2cc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 353ll ? 1u : 0u; if (c) { goto L_14c7cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u); if (c) { goto L_14c2f0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14c768; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_14c8c8;
L_14c2f0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u); if (c) { goto L_14c82c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14c880; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_14c8c8;
L_14c30c:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c314u)) return; // animationStart__FR11_animHandleb
L_14c314:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c328u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c328:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14c368; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x304u)));
L_14c340:;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c358u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c358:;
    BZ_D(2) = BZ_SD(16) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x304u))); if (call.checkpoint(32, 0x14c340u)) return; goto L_14c340; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_14c368:;
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14c85c; } }
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u); goto L_14c860;
L_14c380:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c38cu)) return; // animationStart__FR11_animHandleb
L_14c38c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c3a0u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c3a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14c3fc; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x994u);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1be2e0u, 0x14c3c8u)) return; // animationSetSpeed__FR11_animHandlef
L_14c3c8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c3d4u)) return; // animationStart__FR11_animHandleb
L_14c3d4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14c3e0u)) return; // animationSetSpeed__FR11_animHandlef
L_14c3e0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c3ecu)) return; // animationStart__FR11_animHandleb
L_14c3ec:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17d648u, 0x14c3f4u)) return; // activateSUVMachineGunPopupSound__FP7Vehicle
L_14c3f4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_14c8f0;
L_14c3fc:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c414; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x994u); goto L_14c864;
L_14c414:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_14c934; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_14c434; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
L_14c434:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u); goto L_14c864;
L_14c444:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c450u)) return; // animationStart__FR11_animHandleb
L_14c450:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c464u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c464:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14c85c; } }
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u); goto L_14c860;
L_14c480:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c48cu)) return; // animationStart__FR11_animHandleb
L_14c48c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_14c8ac; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf9u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x14c4acu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14c4ac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14c4b8u)) return; // animationStart__FR11_animHandleb
L_14c4b8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x14c4ccu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14c4cc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14c4d8u)) return; // animationStart__FR11_animHandleb
L_14c4d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x8u));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x308u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u))); if (call.callGuest(8, 0x1bdc20u, 0x14c518u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14c518:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14c520u)) return; // animationPause__FR11_animHandle
L_14c520:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x14c534u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14c534:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14c53cu)) return; // animationPause__FR11_animHandle
L_14c53c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1bdc20u, 0x14c550u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14c550:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14c558u)) return; // animationPause__FR11_animHandle
L_14c558:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfabu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1bdc20u, 0x14c56cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14c56c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14c578u)) return; // animationStart__FR11_animHandleb
L_14c578:;
    st<uint32_t>(call, (BZ_W(18) + 0xbcu), BZ_W(0)); goto L_14c8ec;
L_14c580:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c58cu)) return; // animationStart__FR11_animHandleb
L_14c58c:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18cu))); goto L_14c5ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14c670; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18cu)));
L_14c5ac:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_14c5dc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x14c140u, 0x14c5bcu)) return; // GetWeaponMapping__8Launcheri
L_14c5bc:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x630u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c5d4u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c5d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x190u))); goto L_14c600;
L_14c5dc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x14c140u, 0x14c5e4u)) return; // GetWeaponMapping__8Launcheri
L_14c5e4:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x630u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c5fcu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c5fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x190u)));
L_14c600:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_14c62c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x14c140u, 0x14c610u)) return; // GetWeaponMapping__8Launcheri
L_14c610:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c624u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c624:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x198u))); goto L_14c64c;
L_14c62c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x14c140u, 0x14c634u)) return; // GetWeaponMapping__8Launcheri
L_14c634:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c648u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c648:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x198u)));
L_14c64c:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_14c668; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x14c140u, 0x14c65cu)) return; // GetWeaponMapping__8Launcheri
L_14c65c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_14c728;
L_14c668:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); goto L_14c718;
L_14c670:;
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14c680; } }
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_14c73c; } }
L_14c680:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14c694u)) return; // animationSetSpeed__FR11_animHandlef
L_14c694:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c6a0u)) return; // animationStart__FR11_animHandleb
L_14c6a0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x194u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_14c6d4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x14c140u, 0x14c6b4u)) return; // GetWeaponMapping__8Launcheri
L_14c6b4:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x630u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c6ccu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c6cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a0u))); goto L_14c6f8;
L_14c6d4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x14c140u, 0x14c6dcu)) return; // GetWeaponMapping__8Launcheri
L_14c6dc:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x630u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c6f4u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c6f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a0u)));
L_14c6f8:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_14c714; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x14c140u, 0x14c708u)) return; // GetWeaponMapping__8Launcheri
L_14c708:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_14c728;
L_14c714:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
L_14c718:;
     if (call.callGuest(8, 0x14c140u, 0x14c720u)) return; // GetWeaponMapping__8Launcheri
L_14c720:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_14c728:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ff8u, 0x14c734u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c734:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_14c750;
L_14c73c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c74cu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c74c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_14c750:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x770u); if (call.callGuest(8, 0x16a748u, 0x14c760u)) return; // playTowTruckAnimationSound__14AnimationSound
L_14c760:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_14c8f0;
L_14c768:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c774u)) return; // animationStart__FR11_animHandleb
L_14c774:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_14c790; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(20));
    st<uint32_t>(call, (BZ_W(18) + 0xc4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_14c790:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c7a0u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c7a0:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x988u); if (c) { goto L_14c870; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(20) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14c7c4; } }
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
L_14c7c4:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x994u); goto L_14c870;
L_14c7cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c7d8u)) return; // animationStart__FR11_animHandleb
L_14c7d8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c7ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c7ec:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u); if (c) { goto L_14c860; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c810; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x994u); goto L_14c860;
L_14c810:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_14c934; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    { const bool c = BZ_D(2) == BZ_D(21); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x994u); if (c) { goto L_14c8ec; } }
    BZ_F(12) = BZ_F(20); goto L_14c864;
L_14c82c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c838u)) return; // animationStart__FR11_animHandleb
L_14c838:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c84cu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c84c:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14c8f0; } }
L_14c85c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x988u);
L_14c860:;
    BZ_F(12) = BZ_F(20);
L_14c864:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14c86cu)) return; // animationSetSpeed__FR11_animHandlef
L_14c86c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_14c870:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c878u)) return; // animationStart__FR11_animHandleb
L_14c878:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_14c8f0;
L_14c880:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bde30u, 0x14c88cu)) return; // animationStart__FR11_animHandleb
L_14c88c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_14c8ac; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x50u); if (call.callGuest(8, 0x14c1e0u, 0x14c8a8u)) return; // RequestAnimation__8Launcherii
L_14c8a8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
L_14c8ac:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c8bcu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c8bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_14c8f0;
L_14c8c4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_14c8c8:;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x820u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(4)); if (call.callGuest(8, 0x1bde30u, 0x14c8d8u)) return; // animationStart__FR11_animHandleb
L_14c8d8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14c8ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_14c8ec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
L_14c8f0:;
    { const bool c = BZ_D(20) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_14c934; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_14c91c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x664u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x14c914u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c914:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_14c934;
L_14c91c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_14c934; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x664u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x14c930u)) return; // hierSetSwitch__FP11_hierswitchi
L_14c930:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_14c934:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x14c1f8, 0x14c240u, 0x14c258u, 0x14c278u, 0x14c2b0u, 0x14c2ccu, 0x14c2f0u, 0x14c30cu, 0x14c314u, 0x14c328u, 0x14c340u, 0x14c358u, 0x14c368u, 0x14c380u, 0x14c38cu, 0x14c3a0u, 0x14c3c8u, 0x14c3d4u, 0x14c3e0u, 0x14c3ecu, 0x14c3f4u, 0x14c3fcu, 0x14c414u, 0x14c434u, 0x14c444u, 0x14c450u, 0x14c464u, 0x14c480u, 0x14c48cu, 0x14c4acu, 0x14c4b8u, 0x14c4ccu, 0x14c4d8u, 0x14c518u, 0x14c520u, 0x14c534u, 0x14c53cu, 0x14c550u, 0x14c558u, 0x14c56cu, 0x14c578u, 0x14c580u, 0x14c58cu, 0x14c5acu, 0x14c5bcu, 0x14c5d4u, 0x14c5dcu, 0x14c5e4u, 0x14c5fcu, 0x14c600u, 0x14c610u, 0x14c624u, 0x14c62cu, 0x14c634u, 0x14c648u, 0x14c64cu, 0x14c65cu, 0x14c668u, 0x14c670u, 0x14c680u, 0x14c694u, 0x14c6a0u, 0x14c6b4u, 0x14c6ccu, 0x14c6d4u, 0x14c6dcu, 0x14c6f4u, 0x14c6f8u, 0x14c708u, 0x14c714u, 0x14c718u, 0x14c720u, 0x14c728u, 0x14c734u, 0x14c73cu, 0x14c74cu, 0x14c750u, 0x14c760u, 0x14c768u, 0x14c774u, 0x14c790u, 0x14c7a0u, 0x14c7c4u, 0x14c7ccu, 0x14c7d8u, 0x14c7ecu, 0x14c810u, 0x14c82cu, 0x14c838u, 0x14c84cu, 0x14c85cu, 0x14c860u, 0x14c864u, 0x14c86cu, 0x14c870u, 0x14c878u, 0x14c880u, 0x14c88cu, 0x14c8a8u, 0x14c8acu, 0x14c8bcu, 0x14c8c4u, 0x14c8c8u, 0x14c8d8u, 0x14c8ecu, 0x14c8f0u, 0x14c914u, 0x14c91cu, 0x14c930u, 0x14c934u);

TMB_WAITS(0x14c1f8);
// ReverseAnimation__8LauncherP7Vehicleifi
TMB_ROUTINE(0x14c958, "ReverseAnimation__8LauncherP7Vehicleifi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14c9a0u: goto L_14c9a0;
    case 0x14c9dcu: goto L_14c9dc;
    case 0x14c9f8u: goto L_14c9f8;
    case 0x14ca1cu: goto L_14ca1c;
    case 0x14ca38u: goto L_14ca38;
    case 0x14ca54u: goto L_14ca54;
    case 0x14ca60u: goto L_14ca60;
    case 0x14ca98u: goto L_14ca98;
    case 0x14caa0u: goto L_14caa0;
    case 0x14cab0u: goto L_14cab0;
    case 0x14cab4u: goto L_14cab4;
    case 0x14cad4u: goto L_14cad4;
    case 0x14cae0u: goto L_14cae0;
    case 0x14cae4u: goto L_14cae4;
    case 0x14caf8u: goto L_14caf8;
    case 0x14cb14u: goto L_14cb14;
    case 0x14cb20u: goto L_14cb20;
    case 0x14cb58u: goto L_14cb58;
    case 0x14cb60u: goto L_14cb60;
    case 0x14cb70u: goto L_14cb70;
    case 0x14cb74u: goto L_14cb74;
    case 0x14cbb8u: goto L_14cbb8;
    case 0x14cbc4u: goto L_14cbc4;
    case 0x14cbccu: goto L_14cbcc;
    case 0x14cbd8u: goto L_14cbd8;
    case 0x14cbdcu: goto L_14cbdc;
    case 0x14cbf8u: goto L_14cbf8;
    case 0x14cc04u: goto L_14cc04;
    case 0x14cc08u: goto L_14cc08;
    case 0x14cc30u: goto L_14cc30;
    case 0x14cc3cu: goto L_14cc3c;
    case 0x14cc40u: goto L_14cc40;
    case 0x14cc68u: goto L_14cc68;
    case 0x14cc84u: goto L_14cc84;
    case 0x14cc90u: goto L_14cc90;
    case 0x14cca8u: goto L_14cca8;
    case 0x14ccb0u: goto L_14ccb0;
    case 0x14ccc4u: goto L_14ccc4;
    case 0x14ccd0u: goto L_14ccd0;
    case 0x14ccecu: goto L_14ccec;
    case 0x14cd08u: goto L_14cd08;
    case 0x14cd10u: goto L_14cd10;
    case 0x14cd2cu: goto L_14cd2c;
    case 0x14cd38u: goto L_14cd38;
    case 0x14cd54u: goto L_14cd54;
    case 0x14cd74u: goto L_14cd74;
    case 0x14cd8cu: goto L_14cd8c;
    case 0x14cd90u: goto L_14cd90;
    case 0x14cd94u: goto L_14cd94;
    case 0x14cdb8u: goto L_14cdb8;
    case 0x14cdd8u: goto L_14cdd8;
    case 0x14cde0u: goto L_14cde0;
    case 0x14cdecu: goto L_14cdec;
    case 0x14cdf0u: goto L_14cdf0;
    case 0x14cdf4u: goto L_14cdf4;
    case 0x14ce04u: goto L_14ce04;
    case 0x14ce08u: goto L_14ce08;
    case 0x14ce24u: goto L_14ce24;
    case 0x14ce30u: goto L_14ce30;
    case 0x14ce4cu: goto L_14ce4c;
    case 0x14ce64u: goto L_14ce64;
    case 0x14ce70u: goto L_14ce70;
    case 0x14ce8cu: goto L_14ce8c;
    case 0x14cea8u: goto L_14cea8;
    case 0x14ceb4u: goto L_14ceb4;
    case 0x14cec8u: goto L_14cec8;
    case 0x14cf00u: goto L_14cf00;
    case 0x14cf08u: goto L_14cf08;
    case 0x14cf18u: goto L_14cf18;
    case 0x14cf1cu: goto L_14cf1c;
    case 0x14cf34u: goto L_14cf34;
    case 0x14cf50u: goto L_14cf50;
    case 0x14cf64u: goto L_14cf64;
    case 0x14cf84u: goto L_14cf84;
    case 0x14cfacu: goto L_14cfac;
    case 0x14cfb4u: goto L_14cfb4;
    case 0x14cfb8u: goto L_14cfb8;
    case 0x14cfccu: goto L_14cfcc;
    case 0x14cfd8u: goto L_14cfd8;
    case 0x14d010u: goto L_14d010;
    case 0x14d018u: goto L_14d018;
    case 0x14d028u: goto L_14d028;
    case 0x14d02cu: goto L_14d02c;
    case 0x14d044u: goto L_14d044;
    case 0x14d060u: goto L_14d060;
    case 0x14d074u: goto L_14d074;
    case 0x14d094u: goto L_14d094;
    case 0x14d0c0u: goto L_14d0c0;
    case 0x14d0ccu: goto L_14d0cc;
    case 0x14d0d4u: goto L_14d0d4;
    case 0x14d0e8u: goto L_14d0e8;
    case 0x14d0f4u: goto L_14d0f4;
    case 0x14d12cu: goto L_14d12c;
    case 0x14d134u: goto L_14d134;
    case 0x14d144u: goto L_14d144;
    case 0x14d148u: goto L_14d148;
    case 0x14d160u: goto L_14d160;
    case 0x14d170u: goto L_14d170;
    case 0x14d178u: goto L_14d178;
    case 0x14d17cu: goto L_14d17c;
    case 0x14d184u: goto L_14d184;
    case 0x14d190u: goto L_14d190;
    case 0x14d198u: goto L_14d198;
    case 0x14d1acu: goto L_14d1ac;
    case 0x14d1b8u: goto L_14d1b8;
    case 0x14d1ccu: goto L_14d1cc;
    case 0x14d1e0u: goto L_14d1e0;
    case 0x14d1e4u: goto L_14d1e4;
    case 0x14d1f0u: goto L_14d1f0;
    case 0x14d1f8u: goto L_14d1f8;
    case 0x14d208u: goto L_14d208;
    case 0x14d20cu: goto L_14d20c;
    case 0x14d210u: goto L_14d210;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x14c140u, 0x14c9a0u)) return; // GetWeaponMapping__8Launcheri
L_14c9a0:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = BZ_SD(18) < 257ll ? 1u : 0u; if (c) { goto L_14cd10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_14c9f8; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = BZ_SD(18) < 97ll ? 1u : 0u; if (c) { goto L_14caf8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_14c9dc; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14ca38; } }
    BZ_F(12) = BZ_F(20); goto L_14d198;
L_14c9dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u); if (c) { goto L_14ca38; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14cc68; } }
    BZ_F(12) = BZ_F(20); goto L_14d198;
L_14c9f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = BZ_SD(18) < 321ll ? 1u : 0u; if (c) { goto L_14ce8c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_14ca1c; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14ce4c; } }
    BZ_F(12) = BZ_F(20); goto L_14d198;
L_14ca1c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u); if (c) { goto L_14cf84; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14d094; } }
    BZ_F(12) = BZ_F(20); goto L_14d198;
L_14ca38:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14ca54u)) return; // animationSetSpeed__FR11_animHandlef
L_14ca54:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14ca60u)) return; // animationStartReverse__FR11_animHandleb
L_14ca60:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14cab4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14caa0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14cab4; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14ca98u)) return; // hierSetSwitch__FP11_hierswitchi
L_14ca98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_14cab4;
L_14caa0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14cab0u)) return; // hierSetSwitch__FP11_hierswitchi
L_14cab0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_14cab4:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14cae4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14cae4; } }
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cad4u)) return; // animationSetSpeed__FR11_animHandlef
L_14cad4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cae0u)) return; // animationStartReverse__FR11_animHandleb
L_14cae0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
L_14cae4:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_14d170;
L_14caf8:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cb14u)) return; // animationSetSpeed__FR11_animHandlef
L_14cb14:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cb20u)) return; // animationStartReverse__FR11_animHandleb
L_14cb20:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14cb74; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14cb60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14cb74; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14cb58u)) return; // hierSetSwitch__FP11_hierswitchi
L_14cb58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_14cb74;
L_14cb60:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14cb70u)) return; // hierSetSwitch__FP11_hierswitchi
L_14cb70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_14cb74:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14cc08; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(5) == BZ_D(19); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14cc04; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14cbb8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu); if (c) { goto L_14cbdc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_14cbdc; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
     goto L_14cbc4;
L_14cbb8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_14cbc4:;
     if (call.callGuest(8, 0x1be2e0u, 0x14cbccu)) return; // animationSetSpeed__FR11_animHandlef
L_14cbcc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cbd8u)) return; // animationStartReverse__FR11_animHandleb
L_14cbd8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_14cbdc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x994u); if (c) { goto L_14cc08; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cbf8u)) return; // animationSetSpeed__FR11_animHandlef
L_14cbf8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cc04u)) return; // animationStartReverse__FR11_animHandleb
L_14cc04:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_14cc08:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14cc40; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x994u); if (c) { goto L_14cc3c; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cc30u)) return; // animationSetSpeed__FR11_animHandlef
L_14cc30:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cc3cu)) return; // animationStartReverse__FR11_animHandleb
L_14cc3c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
L_14cc40:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d20c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
     goto L_14d17c;
L_14cc68:;
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cc84u)) return; // animationSetSpeed__FR11_animHandlef
L_14cc84:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cc90u)) return; // animationStartReverse__FR11_animHandleb
L_14cc90:;
    { const bool c = BZ_D(19) != BZ_D(23); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_14ccd0; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf9u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x14cca8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14cca8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14ccb0u)) return; // animationPause__FR11_animHandle
L_14ccb0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x14ccc4u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14ccc4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x14ccd0u)) return; // animationStart__FR11_animHandleb
L_14ccd0:;
    { const bool c = BZ_D(22) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x20a8u))); goto L_14ccec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14d1cc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_14d1e4;
L_14ccec:;
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    { const bool c = BZ_D(19) != BZ_D(23); BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_14d210; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x14cd08u)) return; // GetWeaponMapping__8Launcheri
L_14cd08:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2); goto L_14d1e0;
L_14cd10:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cd2cu)) return; // animationSetSpeed__FR11_animHandlef
L_14cd2c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cd38u)) return; // animationStartReverse__FR11_animHandleb
L_14cd38:;
    BZ_D(2) = bozo::sx32(BZ_W(19) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (c) { goto L_14cd54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2);  if (c) { goto L_14cd90; } }
L_14cd54:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_14cd74; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14cd94; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
L_14cd74:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x184u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_14cd90; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x14c1e0u, 0x14cd8cu)) return; // RequestAnimation__8Launcherii
L_14cd8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_14cd90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_14cd94:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14cdb8; } }
    { const bool c = BZ_D(5) == BZ_D(19);  if (c) { goto L_14cdb8; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14cdb8; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cb0u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_14cdd8;
L_14cdb8:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14cdf4; } }
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_14ce08; } }
    { const bool c = BZ_D(5) == BZ_D(19); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14cdf0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cb4u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_14cdd8:;
     if (call.callGuest(8, 0x1be2e0u, 0x14cde0u)) return; // animationSetSpeed__FR11_animHandlef
L_14cde0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cdecu)) return; // animationStartReverse__FR11_animHandleb
L_14cdec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_14cdf0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_14cdf4:;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14ce04; } }
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_14ce30; } }
L_14ce04:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
L_14ce08:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x184u)));
    { const bool c = BZ_SD(3) > 0; BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14ce30; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cb8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14ce24u)) return; // animationSetSpeed__FR11_animHandlef
L_14ce24:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14ce30u)) return; // animationStartReverse__FR11_animHandleb
L_14ce30:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14d1cc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_14d1e4;
L_14ce4c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14ce64u)) return; // animationSetSpeed__FR11_animHandlef
L_14ce64:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14ce70u)) return; // animationStartReverse__FR11_animHandleb
L_14ce70:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14d1cc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_14d1e4;
L_14ce8c:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(20);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cea8u)) return; // animationSetSpeed__FR11_animHandlef
L_14cea8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14ceb4u)) return; // animationStartReverse__FR11_animHandleb
L_14ceb4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu); if (c) { goto L_14cec8; } }
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(2));
L_14cec8:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14cf1c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14cf08; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14cf1c; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14cf00u)) return; // hierSetSwitch__FP11_hierswitchi
L_14cf00:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_14cf1c;
L_14cf08:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14cf18u)) return; // hierSetSwitch__FP11_hierswitchi
L_14cf18:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_14cf1c:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_14cf34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d178; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_14cf34:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14cf50; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d178; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_14cf50:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_14cf64; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x994u); if (c) { goto L_14d178; } }
L_14cf64:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x994u); if (c) { goto L_14d20c; } }
    BZ_F(12) = BZ_F(20); goto L_14d17c;
L_14cf84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_14cfb4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x330u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(12) = BZ_F(20); if (c) { goto L_14cfb8; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x91cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdee0u, 0x14cfacu)) return; // animationStartReverse__FR11_animHandleb
L_14cfac:;
    st<uint32_t>(call, (BZ_W(17) + 0x330u), BZ_W(0)); goto L_14cfd8;
L_14cfb4:;
    BZ_F(12) = BZ_F(20);
L_14cfb8:;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14cfccu)) return; // animationSetSpeed__FR11_animHandlef
L_14cfcc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14cfd8u)) return; // animationStartReverse__FR11_animHandleb
L_14cfd8:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14d02c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14d018; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14d02c; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d010u)) return; // hierSetSwitch__FP11_hierswitchi
L_14d010:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_14d02c;
L_14d018:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d028u)) return; // hierSetSwitch__FP11_hierswitchi
L_14d028:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_14d02c:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_14d044; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d178; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_14d044:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_14d060; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d178; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
L_14d060:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_14d074; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x994u); if (c) { goto L_14d178; } }
L_14d074:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x994u); if (c) { goto L_14d20c; } }
    BZ_F(12) = BZ_F(20); goto L_14d17c;
L_14d094:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_F(12) = BZ_F(20); if (c) { goto L_14d0d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_14d0f4; } }
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14d0c0u)) return; // animationSetSpeed__FR11_animHandlef
L_14d0c0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14d0ccu)) return; // animationStartReverse__FR11_animHandleb
L_14d0cc:;
     goto L_14d0f4;
L_14d0d4:;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14d0e8u)) return; // animationSetSpeed__FR11_animHandlef
L_14d0e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14d0f4u)) return; // animationStartReverse__FR11_animHandleb
L_14d0f4:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14d148; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14d134; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14d148; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d12cu)) return; // hierSetSwitch__FP11_hierswitchi
L_14d12c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); goto L_14d148;
L_14d134:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d144u)) return; // hierSetSwitch__FP11_hierswitchi
L_14d144:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_14d148:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_14d160; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d178; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_14d160:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_14d170:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x988u); if (c) { goto L_14d208; } }
L_14d178:;
    BZ_F(12) = BZ_F(20);
L_14d17c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14d184u)) return; // animationSetSpeed__FR11_animHandlef
L_14d184:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14d190u)) return; // animationStartReverse__FR11_animHandleb
L_14d190:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_14d20c;
L_14d198:;
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be2e0u, 0x14d1acu)) return; // animationSetSpeed__FR11_animHandlef
L_14d1ac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdee0u, 0x14d1b8u)) return; // animationStartReverse__FR11_animHandleb
L_14d1b8:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { goto L_14d1f8; } }
L_14d1cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_14d20c; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
L_14d1e0:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_14d1e4:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d1f0u)) return; // hierSetSwitch__FP11_hierswitchi
L_14d1f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_14d20c;
L_14d1f8:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x630u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d208u)) return; // hierSetSwitch__FP11_hierswitchi
L_14d208:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_14d20c:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_14d210:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x14c958, 0x14c9a0u, 0x14c9dcu, 0x14c9f8u, 0x14ca1cu, 0x14ca38u, 0x14ca54u, 0x14ca60u, 0x14ca98u, 0x14caa0u, 0x14cab0u, 0x14cab4u, 0x14cad4u, 0x14cae0u, 0x14cae4u, 0x14caf8u, 0x14cb14u, 0x14cb20u, 0x14cb58u, 0x14cb60u, 0x14cb70u, 0x14cb74u, 0x14cbb8u, 0x14cbc4u, 0x14cbccu, 0x14cbd8u, 0x14cbdcu, 0x14cbf8u, 0x14cc04u, 0x14cc08u, 0x14cc30u, 0x14cc3cu, 0x14cc40u, 0x14cc68u, 0x14cc84u, 0x14cc90u, 0x14cca8u, 0x14ccb0u, 0x14ccc4u, 0x14ccd0u, 0x14ccecu, 0x14cd08u, 0x14cd10u, 0x14cd2cu, 0x14cd38u, 0x14cd54u, 0x14cd74u, 0x14cd8cu, 0x14cd90u, 0x14cd94u, 0x14cdb8u, 0x14cdd8u, 0x14cde0u, 0x14cdecu, 0x14cdf0u, 0x14cdf4u, 0x14ce04u, 0x14ce08u, 0x14ce24u, 0x14ce30u, 0x14ce4cu, 0x14ce64u, 0x14ce70u, 0x14ce8cu, 0x14cea8u, 0x14ceb4u, 0x14cec8u, 0x14cf00u, 0x14cf08u, 0x14cf18u, 0x14cf1cu, 0x14cf34u, 0x14cf50u, 0x14cf64u, 0x14cf84u, 0x14cfacu, 0x14cfb4u, 0x14cfb8u, 0x14cfccu, 0x14cfd8u, 0x14d010u, 0x14d018u, 0x14d028u, 0x14d02cu, 0x14d044u, 0x14d060u, 0x14d074u, 0x14d094u, 0x14d0c0u, 0x14d0ccu, 0x14d0d4u, 0x14d0e8u, 0x14d0f4u, 0x14d12cu, 0x14d134u, 0x14d144u, 0x14d148u, 0x14d160u, 0x14d170u, 0x14d178u, 0x14d17cu, 0x14d184u, 0x14d190u, 0x14d198u, 0x14d1acu, 0x14d1b8u, 0x14d1ccu, 0x14d1e0u, 0x14d1e4u, 0x14d1f0u, 0x14d1f8u, 0x14d208u, 0x14d20cu, 0x14d210u);

TMB_WAITS(0x14c958);
// UpdateZoomies__8LauncherP7Vehicle
TMB_ROUTINE(0x14d238, "UpdateZoomies__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14d274u: goto L_14d274;
    case 0x14d294u: goto L_14d294;
    case 0x14d2a4u: goto L_14d2a4;
    case 0x14d2bcu: goto L_14d2bc;
    case 0x14d2d4u: goto L_14d2d4;
    case 0x14d2d8u: goto L_14d2d8;
    case 0x14d354u: goto L_14d354;
    case 0x14d35cu: goto L_14d35c;
    case 0x14d36cu: goto L_14d36c;
    case 0x14d388u: goto L_14d388;
    case 0x14d38cu: goto L_14d38c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_ZOOMIE_LAUNCH_DELAY)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x25cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x25cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(0));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x14d270u; bozo_break(rdram, ctx, rt, 0x7u); goto L_14d274; } }
L_14d274:;
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_14d2d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x4c0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14d294u)) return;
L_14d294:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14d2a4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14d2a4:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::ZOOMIE_MISSILE_LOCK_ANGLE));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x14u); if (call.callGuest(8, 0x14ba40u, 0x14d2bcu)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14d2bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (call.callGuest(8, 0x1515b8u, 0x14d2d4u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14d2d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_ZOOMIE_LAUNCH_DELAY)));
L_14d2d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_ZOOMIE_COUNT)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x25cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_14d38c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_RETICLE_TIME))); if (c) { goto L_14d35c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_INSIDE_RETICLE_TIME)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x214u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x21cu), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, (BZ_W(16) + 0x198u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(16) + 0x10cu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(16) + 0x218u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x224u), BZ_W(3)); if (call.callGuest(8, 0x14c1f8u, 0x14d354u)) return; // StartAnimation__8LauncherP7Vehicleif
L_14d354:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_14d38c;
L_14d35c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1515a8u, 0x14d36cu)) return;
L_14d36c:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x14d388u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_14d388:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_14d38c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x14d238, 0x14d274u, 0x14d294u, 0x14d2a4u, 0x14d2bcu, 0x14d2d4u, 0x14d2d8u, 0x14d354u, 0x14d35cu, 0x14d36cu, 0x14d388u, 0x14d38cu);

TMB_WAITS(0x14d238);
// UpdateEnvWeapon__8LauncherP7Vehicle
TMB_ROUTINE(0x14d3a0, "UpdateEnvWeapon__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14d448u: goto L_14d448;
    case 0x14d468u: goto L_14d468;
    case 0x14d46cu: goto L_14d46c;
    case 0x14d498u: goto L_14d498;
    case 0x14d4dcu: goto L_14d4dc;
    case 0x14d4e4u: goto L_14d4e4;
    case 0x14d4f0u: goto L_14d4f0;
    case 0x14d524u: goto L_14d524;
    case 0x14d528u: goto L_14d528;
    case 0x14d534u: goto L_14d534;
    case 0x14d568u: goto L_14d568;
    case 0x14d574u: goto L_14d574;
    case 0x14d594u: goto L_14d594;
    case 0x14d5bcu: goto L_14d5bc;
    case 0x14d5dcu: goto L_14d5dc;
    case 0x14d5ecu: goto L_14d5ec;
    case 0x14d62cu: goto L_14d62c;
    case 0x14d648u: goto L_14d648;
    case 0x14d650u: goto L_14d650;
    case 0x14d678u: goto L_14d678;
    case 0x14d694u: goto L_14d694;
    case 0x14d698u: goto L_14d698;
    case 0x14d6d4u: goto L_14d6d4;
    case 0x14d6dcu: goto L_14d6dc;
    case 0x14d6f8u: goto L_14d6f8;
    case 0x14d700u: goto L_14d700;
    case 0x14d718u: goto L_14d718;
    case 0x14d720u: goto L_14d720;
    case 0x14d780u: goto L_14d780;
    case 0x14d7a0u: goto L_14d7a0;
    case 0x14d7b4u: goto L_14d7b4;
    case 0x14d7e8u: goto L_14d7e8;
    case 0x14d808u: goto L_14d808;
    case 0x14d810u: goto L_14d810;
    case 0x14d844u: goto L_14d844;
    case 0x14d848u: goto L_14d848;
    case 0x14d864u: goto L_14d864;
    case 0x14d874u: goto L_14d874;
    case 0x14d88cu: goto L_14d88c;
    case 0x14d8b4u: goto L_14d8b4;
    case 0x14d8ccu: goto L_14d8cc;
    case 0x14d8d4u: goto L_14d8d4;
    case 0x14d90cu: goto L_14d90c;
    case 0x14d914u: goto L_14d914;
    case 0x14d948u: goto L_14d948;
    case 0x14d94cu: goto L_14d94c;
    case 0x14d968u: goto L_14d968;
    case 0x14d978u: goto L_14d978;
    case 0x14d9a4u: goto L_14d9a4;
    case 0x14d9c4u: goto L_14d9c4;
    case 0x14d9ccu: goto L_14d9cc;
    case 0x14da00u: goto L_14da00;
    case 0x14da04u: goto L_14da04;
    case 0x14da24u: goto L_14da24;
    case 0x14da30u: goto L_14da30;
    case 0x14da48u: goto L_14da48;
    case 0x14da5cu: goto L_14da5c;
    case 0x14da60u: goto L_14da60;
    case 0x14da78u: goto L_14da78;
    case 0x14da94u: goto L_14da94;
    case 0x14da98u: goto L_14da98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    BZ_D(30) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u)));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db4u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(20) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(20) + 0x264u), BZ_W(4));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cbcu));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(2) = BZ_D(3) < 0x13ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_14da60; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x71c0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x14da5cu: goto L_14da5c; case 0x14d448u: goto L_14d448; case 0x14d720u: goto L_14d720; case 0x14d914u: goto L_14d914; default: break; } call.jumpGuest(target); return; }
L_14d448:;
    { const bool c = BZ_SD(21) <= 0; BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_14d534; } }
    BZ_D(1) = 0x44610000ull;
    BZ_F(25) = BZ_W(1);
    BZ_F(24) = BZ_W(0);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cc0u));
    BZ_D(19) = BZ_D(0) + BZ_D(0); goto L_14d46c;
L_14d468:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14d46c:;
    BZ_D(16) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_14d528; } }
    { const bool c = BZ_D(16) == BZ_D(30); BZ_D(17) = 0x1b0000ull; if (c) { goto L_14d524; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x14d498u)) return; // mathfManhatDist__FP8_fvectorT0
L_14d498:;
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(25)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14d524; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(24)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_14d4dc; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cc4u));
L_14d4dc:;
     if (call.callGuest(8, 0x213ca0u, 0x14d4e4u)) return; // atan2f
L_14d4e4:;
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x1bffc8u, 0x14d4f0u)) return; // boundFAngle__FPf
L_14d4f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(23), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_14d528; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_14d528; } }
    BZ_F(21) = BZ_F(20);
    BZ_D(22) = BZ_D(16) + BZ_D(0);
    BZ_F(22) = BZ_F(1);
L_14d524:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_14d528:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x14d468u)) return; goto L_14d468; } }
L_14d534:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14d5dc; } }
    BZ_D(16) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x2018u)));
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cc8u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cccu));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x213ca0u, 0x14d568u)) return; // atan2f
L_14d568:;
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x1bffc8u, 0x14d574u)) return; // boundFAngle__FPf
L_14d574:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(15) = BZ_F(20);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2a3cu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee258u, 0x14d594u)) return; // smoothEasyInAngle__Fffff
L_14d594:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2a3cu)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2a3cu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x68u)); if (call.callGuest(8, 0x1ee258u, 0x14d5bcu)) return; // smoothEasyInAngle__Fffff
L_14d5bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x14d5dcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14d5dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x14d5e8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_14d5ec; } }
L_14d5ec:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_14d6dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xf0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14d650; } }
    BZ_D(16) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(20) + 0xf0u), BZ_W(0));
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd240u); // gunTurretLeft_1040
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14d62cu)) return;
L_14d62c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14d648u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14d648:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_14d698;
L_14d650:;
    BZ_D(16) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(20) + 0xf0u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd250u); // gunTurretRight_1041
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14d678u)) return;
L_14d678:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14d694u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14d694:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14d698:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(20) + 0x12cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = 0x190000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x20b0u)));
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x60u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(8) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1b7590u, 0x14d6d4u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_14d6d4:;
    st<uint32_t>(call, (BZ_W(20) + 0x12cu), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u)));
L_14d6dc:;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_14da60; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2717u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x14d6f8u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14d6f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14d700u)) return; // animationPause__FR11_animHandle
L_14d700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a40u))); if (call.callGuest(8, 0x1d4ff8u, 0x14d718u)) return; // hierSetSwitch__FP11_hierswitchi
L_14d718:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u))); goto L_14da60;
L_14d720:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b40u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b40u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b40u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_SD(21) <= 0; st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (c) { goto L_14d874; } }
    BZ_D(19) = 0x1a0000ull;
    BZ_F(20) = BZ_W(0);
    BZ_D(19) = BZ_D(19) | 0x8000ull;
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_14d780:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(19)); if (c) { goto L_14d7a0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x488u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(19)); if (c) { goto L_14d864; } }
L_14d7a0:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2b40u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x14d7b4u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_14d7b4:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u))); goto L_14d848; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x488u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_14d844; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1dc248u, 0x14d7e8u)) return; // mathfRand__Fii
L_14d7e8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_14d808; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x14d808u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14d808:;
     if (call.callGuest(8, 0x21d228u, 0x14d810u)) return;
L_14d810:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cd0u));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x14d844u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_14d844:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u)));
L_14d848:;
    { const bool c = BZ_SD(2) > 0; BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14d864; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x294cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x488u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14d864:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x14d780u)) return; goto L_14d780; } }
L_14d874:;
    BZ_D(4) = 0x160000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(4) | 0x2ffcull;
    BZ_D(6) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4)); if (call.callGuest(8, 0x1759a0u, 0x14d88cu)) return; // updateBlimpWeaponState__16PrisonLevelSoundii
L_14d88c:;
    { const bool c = BZ_D(22) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u))); goto L_14da60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2b40u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x14d8b4u)) return; // mathfCopyVector__FP8_fvectorT0
L_14d8b4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
L_14d8cc:;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x21d228u, 0x14d8d4u)) return;
L_14d8d4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fab9c)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_W(0);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cd4u));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x14d90cu)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_14d90c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u))); goto L_14da60;
L_14d914:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7080u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x7080u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    { const bool c = BZ_SD(21) <= 0; st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(5)); if (c) { goto L_14da30; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(23) = BZ_D(0) + BZ_D(0); goto L_14d94c;
L_14d948:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14d94c:;
    BZ_D(16) = bozo::sx32(BZ_W(7) + BZ_W(23));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_14d968; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x488u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_14da24; } }
L_14d968:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x14d978u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_14d978:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cd8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u))); goto L_14da04; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x488u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_14da00; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1dc248u, 0x14d9a4u)) return; // mathfRand__Fii
L_14d9a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_14d9c4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x14d9c4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14d9c4:;
     if (call.callGuest(8, 0x21d228u, 0x14d9ccu)) return;
L_14d9cc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cdcu));
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x14da00u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_14da00:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u)));
L_14da04:;
    { const bool c = BZ_SD(4) > 0; BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_14da24; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x294cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x488u), static_cast<uint8_t>(BZ_W(0)));
L_14da24:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(23) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x14d948u)) return; goto L_14d948; } }
L_14da30:;
    { const bool c = BZ_D(22) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u))); goto L_14da60; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x14da48u)) return; // mathfCopyVector__FP8_fvectorT0
L_14da48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x43160000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); if (call.checkpoint(32, 0x14d8ccu)) return; goto L_14d8cc;
L_14da5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x264u)));
L_14da60:;
    { const bool c = BZ_SD(4) <= 0; if (c) { st<uint32_t>(call, BZ_GP(sym::envAttackActive), BZ_W(0)); goto L_14da78; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(30) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_14da98; } }
    st<uint32_t>(call, BZ_GP(sym::envAttackActive), BZ_W(0));
L_14da78:;
    BZ_D(5) = BZ_D(30) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(20) + 0x264u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    st<uint32_t>(call, (BZ_W(20) + 0x260u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint32_t>(call, BZ_GP(sym::envAttackOwner), BZ_W(0)); if (call.callGuest(8, 0x1515a8u, 0x14da94u)) return;
L_14da94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_14da98:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x14d3a0, 0x14d448u, 0x14d468u, 0x14d46cu, 0x14d498u, 0x14d4dcu, 0x14d4e4u, 0x14d4f0u, 0x14d524u, 0x14d528u, 0x14d534u, 0x14d568u, 0x14d574u, 0x14d594u, 0x14d5bcu, 0x14d5dcu, 0x14d5ecu, 0x14d62cu, 0x14d648u, 0x14d650u, 0x14d678u, 0x14d694u, 0x14d698u, 0x14d6d4u, 0x14d6dcu, 0x14d6f8u, 0x14d700u, 0x14d718u, 0x14d720u, 0x14d780u, 0x14d7a0u, 0x14d7b4u, 0x14d7e8u, 0x14d808u, 0x14d810u, 0x14d844u, 0x14d848u, 0x14d864u, 0x14d874u, 0x14d88cu, 0x14d8b4u, 0x14d8ccu, 0x14d8d4u, 0x14d90cu, 0x14d914u, 0x14d948u, 0x14d94cu, 0x14d968u, 0x14d978u, 0x14d9a4u, 0x14d9c4u, 0x14d9ccu, 0x14da00u, 0x14da04u, 0x14da24u, 0x14da30u, 0x14da48u, 0x14da5cu, 0x14da60u, 0x14da78u, 0x14da94u, 0x14da98u);

TMB_WAITS(0x14d3a0);
// UpdateSpecial__8LauncherP7Vehicle
TMB_ROUTINE(0x14dae0, "UpdateSpecial__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14db38u: goto L_14db38;
    case 0x14db78u: goto L_14db78;
    case 0x14db9cu: goto L_14db9c;
    case 0x14dbb0u: goto L_14dbb0;
    case 0x14dbdcu: goto L_14dbdc;
    case 0x14dc00u: goto L_14dc00;
    case 0x14dc14u: goto L_14dc14;
    case 0x14dc44u: goto L_14dc44;
    case 0x14dc58u: goto L_14dc58;
    case 0x14dc98u: goto L_14dc98;
    case 0x14dca0u: goto L_14dca0;
    case 0x14dca8u: goto L_14dca8;
    case 0x14dcb8u: goto L_14dcb8;
    case 0x14dcccu: goto L_14dccc;
    case 0x14dcdcu: goto L_14dcdc;
    case 0x14dd28u: goto L_14dd28;
    case 0x14dd30u: goto L_14dd30;
    case 0x14dd44u: goto L_14dd44;
    case 0x14dd48u: goto L_14dd48;
    case 0x14dd5cu: goto L_14dd5c;
    case 0x14dd6cu: goto L_14dd6c;
    case 0x14ddc4u: goto L_14ddc4;
    case 0x14ddccu: goto L_14ddcc;
    case 0x14dde8u: goto L_14dde8;
    case 0x14ddecu: goto L_14ddec;
    case 0x14ddf8u: goto L_14ddf8;
    case 0x14de08u: goto L_14de08;
    case 0x14de30u: goto L_14de30;
    case 0x14de38u: goto L_14de38;
    case 0x14de54u: goto L_14de54;
    case 0x14de5cu: goto L_14de5c;
    case 0x14de6cu: goto L_14de6c;
    case 0x14dea8u: goto L_14dea8;
    case 0x14deb8u: goto L_14deb8;
    case 0x14def8u: goto L_14def8;
    case 0x14df00u: goto L_14df00;
    case 0x14df08u: goto L_14df08;
    case 0x14df18u: goto L_14df18;
    case 0x14df2cu: goto L_14df2c;
    case 0x14df3cu: goto L_14df3c;
    case 0x14df54u: goto L_14df54;
    case 0x14df80u: goto L_14df80;
    case 0x14df90u: goto L_14df90;
    case 0x14df94u: goto L_14df94;
    case 0x14dfa4u: goto L_14dfa4;
    case 0x14dfc8u: goto L_14dfc8;
    case 0x14dfccu: goto L_14dfcc;
    case 0x14dfd8u: goto L_14dfd8;
    case 0x14dfdcu: goto L_14dfdc;
    case 0x14dfe4u: goto L_14dfe4;
    case 0x14dfecu: goto L_14dfec;
    case 0x14e020u: goto L_14e020;
    case 0x14e030u: goto L_14e030;
    case 0x14e048u: goto L_14e048;
    case 0x14e068u: goto L_14e068;
    case 0x14e074u: goto L_14e074;
    case 0x14e098u: goto L_14e098;
    case 0x14e0a0u: goto L_14e0a0;
    case 0x14e0a8u: goto L_14e0a8;
    case 0x14e0f4u: goto L_14e0f4;
    case 0x14e0fcu: goto L_14e0fc;
    case 0x14e11cu: goto L_14e11c;
    case 0x14e128u: goto L_14e128;
    case 0x14e16cu: goto L_14e16c;
    case 0x14e174u: goto L_14e174;
    case 0x14e188u: goto L_14e188;
    case 0x14e1ccu: goto L_14e1cc;
    case 0x14e1d4u: goto L_14e1d4;
    case 0x14e1dcu: goto L_14e1dc;
    case 0x14e1e0u: goto L_14e1e0;
    case 0x14e208u: goto L_14e208;
    case 0x14e21cu: goto L_14e21c;
    case 0x14e234u: goto L_14e234;
    case 0x14e240u: goto L_14e240;
    case 0x14e244u: goto L_14e244;
    case 0x14e248u: goto L_14e248;
    case 0x14e278u: goto L_14e278;
    case 0x14e294u: goto L_14e294;
    case 0x14e2acu: goto L_14e2ac;
    case 0x14e2b8u: goto L_14e2b8;
    case 0x14e2d0u: goto L_14e2d0;
    case 0x14e2e0u: goto L_14e2e0;
    case 0x14e2e8u: goto L_14e2e8;
    case 0x14e308u: goto L_14e308;
    case 0x14e320u: goto L_14e320;
    case 0x14e330u: goto L_14e330;
    case 0x14e338u: goto L_14e338;
    case 0x14e33cu: goto L_14e33c;
    case 0x14e374u: goto L_14e374;
    case 0x14e3f0u: goto L_14e3f0;
    case 0x14e3f8u: goto L_14e3f8;
    case 0x14e418u: goto L_14e418;
    case 0x14e440u: goto L_14e440;
    case 0x14e45cu: goto L_14e45c;
    case 0x14e488u: goto L_14e488;
    case 0x14e498u: goto L_14e498;
    case 0x14e4a0u: goto L_14e4a0;
    case 0x14e4dcu: goto L_14e4dc;
    case 0x14e4e0u: goto L_14e4e0;
    case 0x14e4f8u: goto L_14e4f8;
    case 0x14e500u: goto L_14e500;
    case 0x14e504u: goto L_14e504;
    case 0x14e50cu: goto L_14e50c;
    case 0x14e514u: goto L_14e514;
    case 0x14e548u: goto L_14e548;
    case 0x14e550u: goto L_14e550;
    case 0x14e584u: goto L_14e584;
    case 0x14e600u: goto L_14e600;
    case 0x14e608u: goto L_14e608;
    case 0x14e628u: goto L_14e628;
    case 0x14e650u: goto L_14e650;
    case 0x14e66cu: goto L_14e66c;
    case 0x14e698u: goto L_14e698;
    case 0x14e6a8u: goto L_14e6a8;
    case 0x14e6b0u: goto L_14e6b0;
    case 0x14e6ecu: goto L_14e6ec;
    case 0x14e6f0u: goto L_14e6f0;
    case 0x14e70cu: goto L_14e70c;
    case 0x14e714u: goto L_14e714;
    case 0x14e73cu: goto L_14e73c;
    case 0x14e748u: goto L_14e748;
    case 0x14e770u: goto L_14e770;
    case 0x14e790u: goto L_14e790;
    case 0x14e7a0u: goto L_14e7a0;
    case 0x14e7bcu: goto L_14e7bc;
    case 0x14e7d0u: goto L_14e7d0;
    case 0x14e7f4u: goto L_14e7f4;
    case 0x14e804u: goto L_14e804;
    case 0x14e80cu: goto L_14e80c;
    case 0x14e818u: goto L_14e818;
    case 0x14e84cu: goto L_14e84c;
    case 0x14e850u: goto L_14e850;
    case 0x14e880u: goto L_14e880;
    case 0x14e890u: goto L_14e890;
    case 0x14e8b8u: goto L_14e8b8;
    case 0x14e8ccu: goto L_14e8cc;
    case 0x14e8e0u: goto L_14e8e0;
    case 0x14e8e8u: goto L_14e8e8;
    case 0x14e8f0u: goto L_14e8f0;
    case 0x14e914u: goto L_14e914;
    case 0x14e954u: goto L_14e954;
    case 0x14e96cu: goto L_14e96c;
    case 0x14e984u: goto L_14e984;
    case 0x14e9b0u: goto L_14e9b0;
    case 0x14e9c8u: goto L_14e9c8;
    case 0x14e9dcu: goto L_14e9dc;
    case 0x14e9f8u: goto L_14e9f8;
    case 0x14ea08u: goto L_14ea08;
    case 0x14ea10u: goto L_14ea10;
    case 0x14ea38u: goto L_14ea38;
    case 0x14ea60u: goto L_14ea60;
    case 0x14ea88u: goto L_14ea88;
    case 0x14ea90u: goto L_14ea90;
    case 0x14ea9cu: goto L_14ea9c;
    case 0x14eaa4u: goto L_14eaa4;
    case 0x14eb44u: goto L_14eb44;
    case 0x14eb58u: goto L_14eb58;
    case 0x14eb60u: goto L_14eb60;
    case 0x14eb80u: goto L_14eb80;
    case 0x14eb9cu: goto L_14eb9c;
    case 0x14ebb4u: goto L_14ebb4;
    case 0x14ebccu: goto L_14ebcc;
    case 0x14ebe0u: goto L_14ebe0;
    case 0x14ebf0u: goto L_14ebf0;
    case 0x14ec04u: goto L_14ec04;
    case 0x14ec14u: goto L_14ec14;
    case 0x14ec28u: goto L_14ec28;
    case 0x14ec40u: goto L_14ec40;
    case 0x14ec58u: goto L_14ec58;
    case 0x14ec70u: goto L_14ec70;
    case 0x14ec84u: goto L_14ec84;
    case 0x14ec8cu: goto L_14ec8c;
    case 0x14eca4u: goto L_14eca4;
    case 0x14ecbcu: goto L_14ecbc;
    case 0x14ecd8u: goto L_14ecd8;
    case 0x14ece0u: goto L_14ece0;
    case 0x14ecf0u: goto L_14ecf0;
    case 0x14ed20u: goto L_14ed20;
    case 0x14ed28u: goto L_14ed28;
    case 0x14ed4cu: goto L_14ed4c;
    case 0x14ed64u: goto L_14ed64;
    case 0x14ed7cu: goto L_14ed7c;
    case 0x14ed94u: goto L_14ed94;
    case 0x14edacu: goto L_14edac;
    case 0x14edb4u: goto L_14edb4;
    case 0x14edc8u: goto L_14edc8;
    case 0x14edf8u: goto L_14edf8;
    case 0x14ee10u: goto L_14ee10;
    case 0x14ee18u: goto L_14ee18;
    case 0x14ee2cu: goto L_14ee2c;
    case 0x14ee30u: goto L_14ee30;
    case 0x14ee48u: goto L_14ee48;
    case 0x14ee58u: goto L_14ee58;
    case 0x14ee7cu: goto L_14ee7c;
    case 0x14ee94u: goto L_14ee94;
    case 0x14eea0u: goto L_14eea0;
    case 0x14eeacu: goto L_14eeac;
    case 0x14eec4u: goto L_14eec4;
    case 0x14eedcu: goto L_14eedc;
    case 0x14eef4u: goto L_14eef4;
    case 0x14eefcu: goto L_14eefc;
    case 0x14ef3cu: goto L_14ef3c;
    case 0x14ef50u: goto L_14ef50;
    case 0x14ef60u: goto L_14ef60;
    case 0x14ef68u: goto L_14ef68;
    case 0x14ef80u: goto L_14ef80;
    case 0x14ef90u: goto L_14ef90;
    case 0x14ef94u: goto L_14ef94;
    case 0x14efb4u: goto L_14efb4;
    case 0x14efc0u: goto L_14efc0;
    case 0x14efe8u: goto L_14efe8;
    case 0x14efecu: goto L_14efec;
    case 0x14eff8u: goto L_14eff8;
    case 0x14f000u: goto L_14f000;
    case 0x14f014u: goto L_14f014;
    case 0x14f038u: goto L_14f038;
    case 0x14f058u: goto L_14f058;
    case 0x14f074u: goto L_14f074;
    case 0x14f0a4u: goto L_14f0a4;
    case 0x14f0acu: goto L_14f0ac;
    case 0x14f0bcu: goto L_14f0bc;
    case 0x14f0d4u: goto L_14f0d4;
    case 0x14f100u: goto L_14f100;
    case 0x14f13cu: goto L_14f13c;
    case 0x14f158u: goto L_14f158;
    case 0x14f15cu: goto L_14f15c;
    case 0x14f17cu: goto L_14f17c;
    case 0x14f190u: goto L_14f190;
    case 0x14f1a0u: goto L_14f1a0;
    case 0x14f1a8u: goto L_14f1a8;
    case 0x14f1acu: goto L_14f1ac;
    case 0x14f1c4u: goto L_14f1c4;
    case 0x14f1d4u: goto L_14f1d4;
    case 0x14f1d8u: goto L_14f1d8;
    case 0x14f1f0u: goto L_14f1f0;
    case 0x14f204u: goto L_14f204;
    case 0x14f244u: goto L_14f244;
    case 0x14f278u: goto L_14f278;
    case 0x14f284u: goto L_14f284;
    case 0x14f29cu: goto L_14f29c;
    case 0x14f2b4u: goto L_14f2b4;
    case 0x14f2c4u: goto L_14f2c4;
    case 0x14f2e4u: goto L_14f2e4;
    case 0x14f308u: goto L_14f308;
    case 0x14f32cu: goto L_14f32c;
    case 0x14f344u: goto L_14f344;
    case 0x14f350u: goto L_14f350;
    case 0x14f374u: goto L_14f374;
    case 0x14f37cu: goto L_14f37c;
    case 0x14f384u: goto L_14f384;
    case 0x14f390u: goto L_14f390;
    case 0x14f3acu: goto L_14f3ac;
    case 0x14f3d4u: goto L_14f3d4;
    case 0x14f3e8u: goto L_14f3e8;
    case 0x14f400u: goto L_14f400;
    case 0x14f410u: goto L_14f410;
    case 0x14f448u: goto L_14f448;
    case 0x14f44cu: goto L_14f44c;
    case 0x14f454u: goto L_14f454;
    case 0x14f47cu: goto L_14f47c;
    case 0x14f484u: goto L_14f484;
    case 0x14f48cu: goto L_14f48c;
    case 0x14f494u: goto L_14f494;
    case 0x14f498u: goto L_14f498;
    case 0x14f4acu: goto L_14f4ac;
    case 0x14f4b4u: goto L_14f4b4;
    case 0x14f4dcu: goto L_14f4dc;
    case 0x14f4e4u: goto L_14f4e4;
    case 0x14f4ecu: goto L_14f4ec;
    case 0x14f520u: goto L_14f520;
    case 0x14f550u: goto L_14f550;
    case 0x14f558u: goto L_14f558;
    case 0x14f56cu: goto L_14f56c;
    case 0x14f584u: goto L_14f584;
    case 0x14f588u: goto L_14f588;
    case 0x14f5c8u: goto L_14f5c8;
    case 0x14f5d8u: goto L_14f5d8;
    case 0x14f5f8u: goto L_14f5f8;
    case 0x14f5fcu: goto L_14f5fc;
    case 0x14f618u: goto L_14f618;
    case 0x14f634u: goto L_14f634;
    case 0x14f644u: goto L_14f644;
    case 0x14f654u: goto L_14f654;
    case 0x14f664u: goto L_14f664;
    case 0x14f67cu: goto L_14f67c;
    case 0x14f68cu: goto L_14f68c;
    case 0x14f69cu: goto L_14f69c;
    case 0x14f6b0u: goto L_14f6b0;
    case 0x14f6c8u: goto L_14f6c8;
    case 0x14f6d8u: goto L_14f6d8;
    case 0x14f6e8u: goto L_14f6e8;
    case 0x14f718u: goto L_14f718;
    case 0x14f72cu: goto L_14f72c;
    case 0x14f73cu: goto L_14f73c;
    case 0x14f758u: goto L_14f758;
    case 0x14f770u: goto L_14f770;
    case 0x14f7b0u: goto L_14f7b0;
    case 0x14f7e4u: goto L_14f7e4;
    case 0x14f7f0u: goto L_14f7f0;
    case 0x14f808u: goto L_14f808;
    case 0x14f820u: goto L_14f820;
    case 0x14f830u: goto L_14f830;
    case 0x14f850u: goto L_14f850;
    case 0x14f874u: goto L_14f874;
    case 0x14f898u: goto L_14f898;
    case 0x14f8b0u: goto L_14f8b0;
    case 0x14f8bcu: goto L_14f8bc;
    case 0x14f8e0u: goto L_14f8e0;
    case 0x14f8e8u: goto L_14f8e8;
    case 0x14f8f0u: goto L_14f8f0;
    case 0x14f8fcu: goto L_14f8fc;
    case 0x14f918u: goto L_14f918;
    case 0x14f940u: goto L_14f940;
    case 0x14f954u: goto L_14f954;
    case 0x14f96cu: goto L_14f96c;
    case 0x14f97cu: goto L_14f97c;
    case 0x14f9b4u: goto L_14f9b4;
    case 0x14f9bcu: goto L_14f9bc;
    case 0x14f9c4u: goto L_14f9c4;
    case 0x14f9d0u: goto L_14f9d0;
    case 0x14f9d8u: goto L_14f9d8;
    case 0x14f9f4u: goto L_14f9f4;
    case 0x14fa0cu: goto L_14fa0c;
    case 0x14fa1cu: goto L_14fa1c;
    case 0x14fa44u: goto L_14fa44;
    case 0x14fa54u: goto L_14fa54;
    case 0x14fa58u: goto L_14fa58;
    case 0x14fa68u: goto L_14fa68;
    case 0x14fa70u: goto L_14fa70;
    case 0x14fa94u: goto L_14fa94;
    case 0x14faacu: goto L_14faac;
    case 0x14fab4u: goto L_14fab4;
    case 0x14fabcu: goto L_14fabc;
    case 0x14fae8u: goto L_14fae8;
    case 0x14fb04u: goto L_14fb04;
    case 0x14fb0cu: goto L_14fb0c;
    case 0x14fb20u: goto L_14fb20;
    case 0x14fb3cu: goto L_14fb3c;
    case 0x14fb58u: goto L_14fb58;
    case 0x14fb68u: goto L_14fb68;
    case 0x14fb7cu: goto L_14fb7c;
    case 0x14fb8cu: goto L_14fb8c;
    case 0x14fba4u: goto L_14fba4;
    case 0x14fbb8u: goto L_14fbb8;
    case 0x14fbc8u: goto L_14fbc8;
    case 0x14fbdcu: goto L_14fbdc;
    case 0x14fbf4u: goto L_14fbf4;
    case 0x14fc04u: goto L_14fc04;
    case 0x14fc10u: goto L_14fc10;
    case 0x14fc24u: goto L_14fc24;
    case 0x14fc34u: goto L_14fc34;
    case 0x14fc50u: goto L_14fc50;
    case 0x14fc68u: goto L_14fc68;
    case 0x14fcacu: goto L_14fcac;
    case 0x14fce0u: goto L_14fce0;
    case 0x14fcecu: goto L_14fcec;
    case 0x14fd04u: goto L_14fd04;
    case 0x14fd1cu: goto L_14fd1c;
    case 0x14fd2cu: goto L_14fd2c;
    case 0x14fd4cu: goto L_14fd4c;
    case 0x14fd70u: goto L_14fd70;
    case 0x14fd94u: goto L_14fd94;
    case 0x14fdacu: goto L_14fdac;
    case 0x14fdccu: goto L_14fdcc;
    case 0x14fddcu: goto L_14fddc;
    case 0x14fdf0u: goto L_14fdf0;
    case 0x14fe00u: goto L_14fe00;
    case 0x14fe2cu: goto L_14fe2c;
    case 0x14fe40u: goto L_14fe40;
    case 0x14fe58u: goto L_14fe58;
    case 0x14fe68u: goto L_14fe68;
    case 0x14fea0u: goto L_14fea0;
    case 0x14fea8u: goto L_14fea8;
    case 0x14feb0u: goto L_14feb0;
    case 0x14feb8u: goto L_14feb8;
    case 0x14febcu: goto L_14febc;
    case 0x14feccu: goto L_14fecc;
    case 0x14fed4u: goto L_14fed4;
    case 0x14fef8u: goto L_14fef8;
    case 0x14ff10u: goto L_14ff10;
    case 0x14ff18u: goto L_14ff18;
    case 0x14ff1cu: goto L_14ff1c;
    case 0x14ff20u: goto L_14ff20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x200u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x220u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x218u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x210u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(18) + 0x280u), BZ_W(2)); if (c) { goto L_14db38; } }
    st<uint32_t>(call, (BZ_W(18) + 0x27cu), BZ_W(0));
L_14db38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 321ll ? 1u : 0u; if (c) { goto L_14eefc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_14dbb0; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 193ll ? 1u : 0u; if (c) { goto L_14dfec; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_14db78; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa0u); if (c) { goto L_14dc14; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14e0fc; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_14ff20;
L_14db78:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 257ll ? 1u : 0u; if (c) { goto L_14eaa4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xe0u); if (c) { goto L_14db9c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14e0a8; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_14ff20;
L_14db9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14de5c; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_14ff20;
L_14dbb0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 417ll ? 1u : 0u; if (c) { goto L_14e8f0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u); if (c) { goto L_14dbdc; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x180u); if (c) { goto L_14e880; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14f000; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_14ff20;
L_14dbdc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 481ll ? 1u : 0u; if (c) { goto L_14f4ec; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1c0u); if (c) { goto L_14dc00; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14edb4; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_14ff20;
L_14dc00:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x220u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14fabc; } }
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_14ff20;
L_14dc14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x98u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2)); if (c) { goto L_14de08; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfa0u); // copOriginToRot
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x620u); if (call.callGuest(8, 0x1da298u, 0x14dc44u)) return;
L_14dc44:;
    BZ_D(21) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14dc58u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14dc58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x290u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x294u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x298u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x14dc98u)) return; // boundFAngle__FPf
L_14dc98:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x1bffc8u, 0x14dca0u)) return; // boundFAngle__FPf
L_14dca0:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x38u); if (call.callGuest(8, 0x1bffc8u, 0x14dca8u)) return; // boundFAngle__FPf
L_14dca8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14dcb8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14dcb8:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfb0u); // copRotToGunTip
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14dcccu)) return;
L_14dccc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14dcdcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14dcdc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14dd30; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14dd30; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x14dd28u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_14dd28:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); goto L_14dd48;
L_14dd30:;
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(5) = BZ_D(21) + BZ_D(0); if (c) { goto L_14dd44; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x14dd44u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_14dd44:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
L_14dd48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x14dd5cu)) return; // mathfCopyVector__FP8_fvectorT0
L_14dd5c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14dd6cu)) return; // mathfCopyVector__FP8_fvectorT0
L_14dd6c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = 0x190000ull; if (c) { goto L_14ddcc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = 0x190000ull; if (c) { goto L_14ddcc; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1b72f0u, 0x14ddc4u)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_14ddc4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u))); goto L_14ddec;
L_14ddcc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1b72f0u, 0x14dde8u)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_14dde8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
L_14ddec:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14ddf8u)) return; // mathfCopyVector__FP8_fvectorT0
L_14ddf8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2)); if (call.callGuest(8, 0x17d5a8u, 0x14de08u)) return; // activateSUVMachineGunSound__FP7Vehicle
L_14de08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14de30; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14de30u)) return;
L_14de30:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17bba0u, 0x14de38u)) return; // stopLaserSound__13LauncherSound
L_14de38:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x14c958u, 0x14de54u)) return; // ReverseAnimation__8LauncherP7Vehicleifi
L_14de54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14de5c:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x150e68u, 0x14de6cu)) return; // UpdateHearse__8LauncherP7Vehicle
L_14de6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x98u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2)); if (c) { goto L_14df90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x284u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14df94; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfc0u); // hearseOriginToRot
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x620u); if (call.callGuest(8, 0x1da298u, 0x14dea8u)) return;
L_14dea8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14deb8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14deb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x290u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x294u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x298u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x14def8u)) return; // boundFAngle__FPf
L_14def8:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x1bffc8u, 0x14df00u)) return; // boundFAngle__FPf
L_14df00:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u); if (call.callGuest(8, 0x1bffc8u, 0x14df08u)) return; // boundFAngle__FPf
L_14df08:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14df18u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14df18:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfd0u); // hearseRotToGunTip
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14df2cu)) return;
L_14df2c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14df3cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14df3c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (c) { goto L_14df54; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dbd58u, 0x14df54u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_14df54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(8) = BZ_D(17) + BZ_D(0);
    BZ_D(9) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1b7590u, 0x14df80u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_14df80:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2)); if (call.callGuest(8, 0x17d5a8u, 0x14df90u)) return; // activateSUVMachineGunSound__FP7Vehicle
L_14df90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
L_14df94:;
    BZ_D(2) = BZ_SD(3) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14dfa4; } }
    st<uint32_t>(call, (BZ_W(18) + 0x284u), BZ_W(2));
L_14dfa4:;
    { const bool c = BZ_SD(3) > 0; BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (c) { goto L_14dfdc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x284u), BZ_W(0)); goto L_14dfcc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14dfc8u)) return;
L_14dfc8:;
    st<uint32_t>(call, (BZ_W(18) + 0x284u), BZ_W(0));
L_14dfcc:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f0u))); if (call.callGuest(8, 0x1d4ff8u, 0x14dfd8u)) return; // hierSetSwitch__FP11_hierswitchi
L_14dfd8:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
L_14dfdc:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17c2d0u, 0x14dfe4u)) return; // updateHearseMachineGunSpecial__13LauncherSoundP7Vehicle
L_14dfe4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14dfec:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x98u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(0));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2)); if (c) { goto L_14e074; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x400u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e020u)) return;
L_14e020:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14e030u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14e030:;
    BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SWEETTOOTH_ZOOMIE_LOCK_ANGLE));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x140u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x144u); if (call.callGuest(8, 0x14ba40u, 0x14e048u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14e048:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x12cu), BZ_W(2)); if (call.callGuest(8, 0x1515b8u, 0x14e068u)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14e068:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::SKILL_ZOOMIE_LAUNCH_DELAY)));
    st<uint32_t>(call, (BZ_W(18) + 0x12cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2));
L_14e074:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14e098; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14e098u)) return;
L_14e098:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x91cu); if (call.callGuest(8, 0x1be190u, 0x14e0a0u)) return; // animationPause__FR11_animHandle
L_14e0a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14e0a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0)); goto L_14ff18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x188u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_14ff1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0xbcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c1f8u, 0x14e0f4u)) return; // StartAnimation__8LauncherP7Vehicleif
L_14e0f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14e0fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(2));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0)); if (c) { goto L_14e174; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x33cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u; goto L_14e11c; } }
L_14e11c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x14e128u)) return; // mathfManhatDist__FP8_fvectorT0
L_14e128:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::DERBY_ARC_DIST));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14e1dc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    st<uint32_t>(call, (BZ_W(18) + 0x280u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    st<uint32_t>(call, (BZ_W(4) + 0x24bcu), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0)); if (c) { goto L_14e1d4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9fu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14e16cu)) return; // AddMessage__7TheGameiiii
L_14e16c:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e1e0;
L_14e174:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_14e1e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x14e188u)) return; // mathfManhatDist__FP8_fvectorT0
L_14e188:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14e1dc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    st<uint32_t>(call, (BZ_W(18) + 0x280u), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(0)); if (c) { goto L_14e1dc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9fu);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14e1ccu)) return; // AddMessage__7TheGameiiii
L_14e1cc:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e1e0;
L_14e1d4:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_14e1e0;
L_14e1dc:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14e1e0:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_14e240; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(19) + 0x1d0u); if (c) { goto L_14e234; } }
    st<uint32_t>(call, (BZ_W(18) + 0x33cu), BZ_W(0));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14e208u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14e208:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(2)); if (c) { goto L_14e244; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x14e21cu)) return; // mathfManhatDist__FP8_fvectorT0
L_14e21c:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::DERBY_ARC_DIST));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e234; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
L_14e234:;
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_14e248; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_14e240:;
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(2));
L_14e244:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
L_14e248:;
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x344u)); goto L_14e770; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x33cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14e550; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14e278; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41100000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_14e2ac;
L_14e278:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_14e294; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0xffffffffc1100000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_14e2ac;
L_14e294:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14e2e8; } }
    BZ_D(1) = 0xffffffffc0800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
L_14e2ac:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ce0u));
     if (call.callGuest(8, 0x1dc008u, 0x14e2b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_14e2b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e2d0u)) return;
L_14e2d0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14e2e0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14e2e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e33c;
L_14e2e8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_14e338; } }
    BZ_D(1) = 0x40800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ce4u));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14e308u)) return; // mathfSetFVector__FP8_fvectorfff
L_14e308:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e320u)) return;
L_14e320:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14e330u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14e330:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e33c;
L_14e338:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14e33c:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_14e500; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_14e504; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_14e504; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x14e374u)) return;
L_14e374:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7110u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(3) + 0x7110u));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x7120u);
    BZ_D(7) = 0x4e0000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x7130u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(8) = 0x4e0000ull;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(5) + 0x7120u));
    BZ_D(11) = bozo::sx32(BZ_W(8) + 0x7140u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x7130u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x7140u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x14e3f0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_14e3f0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x14e3f8u)) return; // mathfHeadingFromVector__FP8_fvector
L_14e3f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x148u);
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14e418u)) return; // boundFAngle__FPf
L_14e418:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x148u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ce8u));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_14e440; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u); goto L_14e488;
L_14e440:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cecu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_14e45c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e488;
L_14e45c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cf0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14e4a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cf4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_14e4a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14e488:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e498u)) return;
L_14e498:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e4e0;
L_14e4a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cf8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e4e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9cfcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u); if (c) { goto L_14e4dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e4dcu)) return;
L_14e4dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14e4e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14e4f8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14e4f8:;
     goto L_14e50c;
L_14e500:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
L_14e504:;
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_14e50c:;
     if (call.callGuest(8, 0x21d228u, 0x14e514u)) return;
L_14e514:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d00u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1e74c0u, 0x14e548u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_14e548:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14e850;
L_14e550:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_14e73c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14e73c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_14e73c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x14e584u)) return;
L_14e584:;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x7110u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(3) + 0x7110u));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x7120u);
    BZ_D(7) = 0x4e0000ull;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x7130u);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(8) = 0x4e0000ull;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(5) + 0x7120u));
    BZ_D(11) = bozo::sx32(BZ_W(8) + 0x7140u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(7) + 0x7130u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x7140u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(10));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(9));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x14e600u)) return; // mathfSubVector__FP8_fvectorT0T0
L_14e600:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x14e608u)) return; // mathfHeadingFromVector__FP8_fvector
L_14e608:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x14cu);
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14e628u)) return; // boundFAngle__FPf
L_14e628:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d04u));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_14e650; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u); goto L_14e698;
L_14e650:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d08u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_14e66c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e698;
L_14e66c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d0cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14e6b0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_14e6b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14e698:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e6a8u)) return;
L_14e6a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e6f0;
L_14e6b0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14e6f0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(17) + BZ_D(0); if (c) { goto L_14e6ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14e6ecu)) return;
L_14e6ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14e6f0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14e70cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14e70c:;
     if (call.callGuest(8, 0x21d228u, 0x14e714u)) return;
L_14e714:;
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fab9c)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::white)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d1cu));
    BZ_D(9) = BZ_D(2) + BZ_D(0); goto L_14e7f4;
L_14e73c:;
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x21d228u, 0x14e748u)) return;
L_14e748:;
    BZ_F(12) = BZ_F(20);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fab9c)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::white)));
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d20u));
    BZ_D(9) = BZ_D(2) + BZ_D(0); goto L_14e7f4;
L_14e770:;
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d24u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(18) + 0x344u), BZ_F(0)); if (call.callGuest(8, 0x2138b0u, 0x14e790u)) return; // cosf
L_14e790:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x344u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x213aa0u, 0x14e7a0u)) return; // sinf
L_14e7a0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1daef0u, 0x14e7bcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14e7bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x33cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_14e80c; } }
     if (call.callGuest(8, 0x21d228u, 0x14e7d0u)) return;
L_14e7d0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d28u));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
L_14e7f4:;
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x14e804u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_14e804:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14e850;
L_14e80c:;
    BZ_F(20) = BZ_W(0);
     if (call.callGuest(8, 0x21d228u, 0x14e818u)) return;
L_14e818:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fab9c)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::white)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d2cu));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x14e84cu)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_14e84c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
L_14e850:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x33cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x340u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); if (c) { goto L_14ff20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_14efec;
L_14e880:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x17bba8u, 0x14e890u)) return; // updateAxleSpecial__13LauncherSoundP7Vehicle
L_14e890:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0)); goto L_14ff18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x330u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x330u), BZ_W(0)); goto L_14e8cc; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x91cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdee0u, 0x14e8b8u)) return; // animationStartReverse__FR11_animHandleb
L_14e8b8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb4u);
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xc4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x330u), BZ_W(0));
L_14e8cc:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x338u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x1515a8u, 0x14e8e0u)) return;
L_14e8e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1726d8u, 0x14e8e8u)) return; // terminateAxleSpecial__13LauncherSound
L_14e8e8:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0)); goto L_14ff18;
L_14e8f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x27cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x40cu)); goto L_14ea90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x1ed4u)); goto L_14e914; } }
    BZ_F(2) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_14e9dc;
L_14e914:;
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x490u)))); goto L_14e984; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0xe8u)); if (c) { goto L_14e954; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d30u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u)); if (c) { goto L_14e9f8; } }
     goto L_14e96c;
L_14e954:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d34u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14e9dc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
L_14e96c:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x2c4u), BZ_F(0)); goto L_14e9dc;
L_14e984:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (c) { goto L_14e9dc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0xe8u)); if (c) { goto L_14e9b0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d38u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu; goto L_14e9c8; } }
     goto L_14e9dc;
L_14e9b0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d3cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_14e9dc; } }
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
L_14e9c8:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d40u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
L_14e9dc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u)); if (c) { goto L_14e9f8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d48u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(19) + 0x2c4u), BZ_F(0)); goto L_14ea08;
L_14e9f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d4cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(19) + 0x2c4u), BZ_F(0));
L_14ea08:;
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(19) + 0x2c4u), BZ_F(1)); goto L_14ea10; } }
L_14ea10:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x2d4u), BZ_F(0)); if (c) { goto L_14ea9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1a48u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0)); goto L_14ff18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x14ea38u)) return; // InitTakeHitInfo__7TheGame
L_14ea38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1a0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20b0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1d0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0)); if (call.callGuest(8, 0x142d98u, 0x14ea60u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14ea60:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0)); if (c) { goto L_14ea9c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x14ea88u)) return; // AddMessage__7TheGameiiii
L_14ea88:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0)); goto L_14ff18;
L_14ea90:;
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(19) + 0x408u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
L_14ea9c:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0)); goto L_14ff18;
L_14eaa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x284u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x290u)); if (c) { goto L_14ec8c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d50u));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::TOW_TRUCK_MAX_PITCH));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(0)); if (c) { goto L_14eb60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0x284u), BZ_W(2));
    BZ_D(8) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(3));
    BZ_D(10) = bozo::sx32(BZ_W(8) + 0xffffd080u); // towTruckSpecialPos
    st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(2));
    BZ_D(4) = 0x190000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(8) + 0xffffd080u)); // towTruckSpecialPos
    BZ_D(9) = 0x240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(11) = bozo::sx32(BZ_W(9) + 0xffffd090u); // towTruckSpecialBasePos
    st<uint64_t>(call, (BZ_W(18) + 0x620u), BZ_D(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(10) + 0x8u));
    st<uint64_t>(call, (BZ_W(18) + 0x628u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(9) + 0xffffd090u)); // towTruckSpecialBasePos
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(11) + 0x8u));
    st<uint64_t>(call, (BZ_W(8) + 0xffffd080u), BZ_D(3)); // towTruckSpecialPos
    st<uint64_t>(call, (BZ_W(10) + 0x8u), BZ_D(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20b0u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x60u); if (call.callGuest(8, 0x1b7590u, 0x14eb44u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_14eb44:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x9acu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1bde30u, 0x14eb58u)) return; // animationStart__FR11_animHandleb
L_14eb58:;
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0)); goto L_14ff18;
L_14eb60:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x290u);
    st<uint32_t>(call, (BZ_W(18) + 0x294u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x298u), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x14eb80u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_14eb80:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d54u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    BZ_D(5) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd070u); // towTruckRotToTip
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x14eb9cu)) return;
L_14eb9c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd060u); // towTruckOriginToRot
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14ebb4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ebb4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf70u));
    BZ_D(4) = bozo::sx32(BZ_W(28) + 0xffffcf70u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d58u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf70u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14ebccu)) return; // boundFAngle__FPf
L_14ebcc:;
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf70u));
    BZ_F(14) = BZ_F(13); if (call.callGuest(8, 0x1dc008u, 0x14ebe0u)) return; // mathfSetFVector__FP8_fvectorfff
L_14ebe0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14ebf0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14ebf0:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd0a0u); // towTruckCable
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14ec04u)) return;
L_14ec04:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14ec14u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ec14:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x350u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x14ec28u)) return; // smoothEasyIn__Fffff
L_14ec28:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x354u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x350u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x14ec40u)) return; // smoothEasyIn__Fffff
L_14ec40:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x358u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x354u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x14ec58u)) return; // smoothEasyIn__Fffff
L_14ec58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x350u);
    st<uint32_t>(call, (BZ_W(18) + 0x358u), BZ_F(0));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14ec70u)) return;
L_14ec70:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14ec84u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ec84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14ec8c:;
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x290u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d5cu));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14eca4u)) return; // boundFAngle__FPf
L_14eca4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::TOW_TRUCK_NORMAL_PITCH));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x290u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(1)); goto L_14ecbc; } }
L_14ecbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x294u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x9acu);
    st<uint32_t>(call, (BZ_W(18) + 0x298u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x14ecd8u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_14ecd8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x14ece0u)) return; // animationIsRunning__FR11_animHandle
L_14ece0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu))); goto L_14ed20; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be048u, 0x14ecf0u)) return; // animationGetCurrentFrame__FR11_animHandle
L_14ecf0:;
    BZ_D(1) = 0x42480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14ed28; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, (BZ_W(18) + 0x280u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x27cu), BZ_W(0)); goto L_14ed28;
L_14ed20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
L_14ed28:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d60u));
    BZ_F(22) = BZ_W(0);
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x350u));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x14ed4cu)) return; // smoothEasyIn__Fffff
L_14ed4c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x354u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d64u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x350u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x14ed64u)) return; // smoothEasyIn__Fffff
L_14ed64:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x358u));
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(18) + 0x354u), BZ_F(0));
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x14ed7cu)) return; // smoothEasyIn__Fffff
L_14ed7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x350u);
    st<uint32_t>(call, (BZ_W(18) + 0x358u), BZ_F(0));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14ed94u)) return;
L_14ed94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x34cu)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x14edacu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14edac:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14edb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    { const bool c = BZ_SD(2) > 0; BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); if (c) { goto L_14ff20; } }
    BZ_D(20) = 0x190000ull; if (call.callGuest(8, 0x1f6a28u, 0x14edc8u)) return; // timerGetCurTics__Fv
L_14edc8:;
    st<uint32_t>(call, (BZ_W(18) + 0x3c4u), BZ_W(2));
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x3c8u), BZ_W(0));
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0xffffd0b0u); // rockFrontLaunchPos
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0xffffd150u); // rockBackLaunchPos
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(30) = bozo::sx32(BZ_W(18) + 0x910u);
    BZ_D(20) = BZ_D(20) | 0xc20ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_14edf8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(22) + BZ_D(0); if (c) { goto L_14ee18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14ee10u)) return;
L_14ee10:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ec8u))); goto L_14ee30;
L_14ee18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14ee2cu)) return;
L_14ee2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1ec8u)));
L_14ee30:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x14ee48u)) return;
L_14ee48:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14ee58u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ee58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1cu);
    st<uint32_t>(call, (BZ_W(18) + 0x168u), BZ_W(16));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (call.callGuest(8, 0x1b72f0u, 0x14ee7cu)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_14ee7c:;
    BZ_D(2) = BZ_SD(16) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); if (call.checkpoint(32, 0x14edf8u)) return; goto L_14edf8; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1be190u, 0x14ee94u)) return; // animationPause__FR11_animHandle
L_14ee94:;
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x14eea0u)) return; // animationSetToFrame__FR11_animHandlef
L_14eea0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c140u, 0x14eeacu)) return; // GetWeaponMapping__8Launcheri
L_14eeac:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_F(12) = BZ_F(20);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x820u);
    BZ_D(4) = bozo::sx32(BZ_W(18) + BZ_W(2)); if (call.callGuest(8, 0x1bdf90u, 0x14eec4u)) return; // animationSetToFrame__FR11_animHandlef
L_14eec4:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x14c1f8u, 0x14eedcu)) return; // StartAnimation__8LauncherP7Vehicleif
L_14eedc:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x1515a8u, 0x14eef4u)) return;
L_14eef4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14eefc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
    BZ_D(2) = BZ_SD(3) < 19ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_14efc0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x9cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_14efc0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x9cu), BZ_W(2)); if (c) { goto L_14ef68; } }
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d68u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d6cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d70u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x14ef3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_14ef3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14ef50u)) return;
L_14ef50:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14ef60u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ef60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_14ef94;
L_14ef68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x400u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14ef80u)) return;
L_14ef80:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14ef90u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14ef90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14ef94:;
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1b72f0u, 0x14efb4u)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_14efb4:;
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(0)); goto L_14ff18;
L_14efc0:;
    { const bool c = BZ_SD(3) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x82cu);
    st<uint32_t>(call, (BZ_W(18) + 0xc0u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(18) + 0xc4u), BZ_W(3)); if (call.callGuest(8, 0x1bde30u, 0x14efe8u)) return; // animationStart__FR11_animHandleb
L_14efe8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_14efec:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14eff8u)) return;
L_14eff8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14f000:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x14f014u)) return;
L_14f014:;
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0xffffffffc1200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x14f038u)) return; // mathfRandf__Fff
L_14f038:;
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(29) + 0x78u));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x68u), BZ_D(2)); if (call.callGuest(8, 0x17cb40u, 0x14f058u)) return; // updateTankCarTorchSound__13LauncherSoundP7Vehicle
L_14f058:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x2f4u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x150u); if (call.callGuest(8, 0x14ba40u, 0x14f074u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_14f074:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14f1a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_14f0bc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_14f0bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu)));
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e70b0u, 0x14f0a4u)) return; // particleKillFx__Fi
L_14f0a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14f0acu)) return; // particleKillFx__Fi
L_14f0ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(2));
L_14f0bc:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u))); if (c) { goto L_14f1ac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x14f0d4u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_14f0d4:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u))); if (c) { goto L_14f1ac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbe78u, 0x14f100u)) return; // mathfPitchFromPointToPoint__FP8_fvectorT0
L_14f100:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_F(2) = BZ_F(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(3)); goto L_14f13c; } }
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d74u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(2) = bozo::fsub(ctx, BZ_F(3), BZ_F(1)); goto L_14f158; } }
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(2)); goto L_14f15c;
L_14f13c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d78u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(2)); goto L_14f15c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d7cu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
L_14f158:;
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(2));
L_14f15c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u);
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0)); if (call.callGuest(8, 0x1db180u, 0x14f17cu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_14f17c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14f190u)) return;
L_14f190:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14f1a0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14f1a0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); goto L_14f1d8;
L_14f1a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
L_14f1ac:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x1d0u); if (call.callGuest(8, 0x1da298u, 0x14f1c4u)) return;
L_14f1c4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14f1d4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14f1d4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
L_14f1d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d0288u, 0x14f1f0u)) return; // hdLosCsTest__FP8_fvectorT0P9_hdResultii
L_14f1f0:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0x50u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_14f484; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u); if (call.callGuest(8, 0x1dbef0u, 0x14f204u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_14f204:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x154u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x94u));
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(3)); if (call.callGuest(8, 0x133e00u, 0x14f244u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14f244:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x154u))); if (c) { goto L_14f2c4; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x14f278u)) return; // mathfCopyVector__FP8_fvectorT0
L_14f278:;
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x14f284u)) return; // mathfRandf__Fff
L_14f284:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f29cu)) return; // mathfRandf__Fff
L_14f29c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f2b4u)) return; // mathfRandf__Fff
L_14f2b4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); goto L_14f344;
L_14f2c4:;
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x14f2e4u)) return; // mathfRandf__Fff
L_14f2e4:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(12) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(13) = BZ_F(21);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f308u)) return; // mathfRandf__Fff
L_14f308:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(12) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(13) = BZ_F(21);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f32cu)) return; // mathfRandf__Fff
L_14f32c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_14f344:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x14f350u)) return; // mathfRand__Fii
L_14f350:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); goto L_14f37c; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x49u); if (call.callGuest(8, 0x1e6610u, 0x14f374u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14f374:;
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu)));
L_14f37c:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e9060u, 0x14f384u)) return; // particleTruncateFlameThrower__FiP8_fvector
L_14f384:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x14f390u)) return; // mathfRand__Fii
L_14f390:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_14f44c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_14f44c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x14f3acu)) return; // InitTakeHitInfo__7TheGame
L_14f3ac:;
    BZ_F(12) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, BZ_W(2), BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x14f3d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_14f3d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14f3e8u)) return;
L_14f3e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TANKCAR_FLAME_DAMAGE)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (call.callGuest(8, 0x142d98u, 0x14f400u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14f400:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x158u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0x4cu)); if (call.callGuest(8, 0x133e00u, 0x14f410u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14f410:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x158u))); if (c) { goto L_14f448; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_14f44c; } }
     if (call.callGuest(8, 0x1b0560u, 0x14f448u)) return; // SetCarOnFire__7Vehicle
L_14f448:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_14f44c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1dc248u, 0x14f454u)) return; // mathfRand__Fii
L_14f454:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14f498; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0xf8u), BZ_W(2));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1515b8u, 0x14f47cu)) return; // CreateWeapon__7TheGameiP7VehicleT2P8_fvector
L_14f47c:;
    st<uint32_t>(call, (BZ_W(18) + 0xf8u), BZ_W(0)); goto L_14f494;
L_14f484:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14f48cu)) return; // particleKillFx__Fi
L_14f48c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
L_14f494:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
L_14f498:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); if (call.callGuest(8, 0x1e70b0u, 0x14f4acu)) return; // particleKillFx__Fi
L_14f4ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14f4b4u)) return; // particleKillFx__Fi
L_14f4b4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14f4dc; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14f4dcu)) return;
L_14f4dc:;
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x17cda8u, 0x14f4e4u)) return; // terminateTankCarTorchSound__13LauncherSound
L_14f4e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14f4ec:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(21) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7210u);
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x7210u));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(4));
    BZ_D(23) = BZ_D(21) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(5));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d80u));
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14f520u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14f520:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(4)); if (c) { goto L_14f588; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14f56c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14f56c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); if (call.callGuest(8, 0x1e70b0u, 0x14f550u)) return; // particleKillFx__Fi
L_14f550:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14f558u)) return; // particleKillFx__Fi
L_14f558:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14f56c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_14f588; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(2)); if (call.callGuest(8, 0x1dbb28u, 0x14f584u)) return; // mathfManhatDist__FP8_fvectorT0
L_14f584:;
    BZ_F(20) = BZ_F(0);
L_14f588:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_14f5fc; } }
    BZ_D(16) = 0x1a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14f5c8; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_14f5fc; } }
L_14f5c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3500u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x14f5d8u)) return; // mathfManhatDist__FP8_fvectorT0
L_14f5d8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14f5f8; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(3));
L_14f5f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
L_14f5fc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_14fa54; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1dbc60u, 0x14f618u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_14f618:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x18u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x1eccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14f634u)) return; // boundFAngle__FPf
L_14f634:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14f644u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14f644:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x3a0u);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14f654u)) return;
L_14f654:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14f664u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14f664:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1da318u, 0x14f67cu)) return; // mathfMulMatrix__FPA3_fT0T0
L_14f67c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x3b0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14f68cu)) return;
L_14f68c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14f69cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14f69c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x14f6b0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_14f6b0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d84u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); goto L_14f6c8; } }
L_14f6c8:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x2b0u);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x14f6d8u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_14f6d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x14f6e8u)) return; // mathfManhatDist__FP8_fvectorT0
L_14f6e8:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_14f9d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x284u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (c) { goto L_14f9d0; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17cc00u, 0x14f718u)) return; // updateMinionTorchSound__13LauncherSoundP7Vehicle
L_14f718:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14f72cu)) return;
L_14f72c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14f73cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14f73c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d0288u, 0x14f758u)) return; // hdLosCsTest__FP8_fvectorT0P9_hdResultii
L_14f758:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0xf0u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x100u); if (c) { goto L_14f9bc; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xd0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x14f770u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_14f770:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x15cu);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x120u));
    st<uint32_t>(call, (BZ_W(29) + 0x120u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x114u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x124u));
    st<uint32_t>(call, (BZ_W(29) + 0x124u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x128u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0xecu));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x128u), BZ_F(3)); if (call.callGuest(8, 0x133e00u, 0x14f7b0u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14f7b0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x15cu))); if (c) { goto L_14f830; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x14f7e4u)) return; // mathfCopyVector__FP8_fvectorT0
L_14f7e4:;
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x14f7f0u)) return; // mathfRandf__Fff
L_14f7f0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f808u)) return; // mathfRandf__Fff
L_14f808:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f820u)) return; // mathfRandf__Fff
L_14f820:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); goto L_14f8b0;
L_14f830:;
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x14f850u)) return; // mathfRandf__Fff
L_14f850:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(12) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(13) = BZ_F(21);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f874u)) return; // mathfRandf__Fff
L_14f874:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xd4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xc4u));
    BZ_F(13) = BZ_F(21);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14f898u)) return; // mathfRandf__Fff
L_14f898:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_14f8b0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x14f8bcu)) return; // mathfRand__Fii
L_14f8bc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); goto L_14f8e8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x49u); if (call.callGuest(8, 0x1e6610u, 0x14f8e0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14f8e0:;
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu)));
L_14f8e8:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e9060u, 0x14f8f0u)) return; // particleTruncateFlameThrower__FiP8_fvector
L_14f8f0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1dc248u, 0x14f8fcu)) return; // mathfRand__Fii
L_14f8fc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14fa58; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0xecu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14fa58; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x14f918u)) return; // InitTakeHitInfo__7TheGame
L_14f918:;
    BZ_F(12) = BZ_W(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(3));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, BZ_W(2), BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3)); if (call.callGuest(8, 0x1dc008u, 0x14f940u)) return; // mathfSetFVector__FP8_fvectorfff
L_14f940:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x14f954u)) return;
L_14f954:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TANKCAR_FLAME_DAMAGE)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0xecu)); if (call.callGuest(8, 0x142d98u, 0x14f96cu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14f96c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x160u);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0xecu)); if (call.callGuest(8, 0x133e00u, 0x14f97cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14f97c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x160u))); if (c) { goto L_14fa54; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14fa58; } }
     if (call.callGuest(8, 0x1b0560u, 0x14f9b4u)) return; // SetCarOnFire__7Vehicle
L_14f9b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14fa58;
L_14f9bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14f9c4u)) return; // particleKillFx__Fi
L_14f9c4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2)); goto L_14fa54;
L_14f9d0:;
     if (call.callGuest(8, 0x1f6a50u, 0x14f9d8u)) return; // timerGetFieldsLastFrame__Fv
L_14f9d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x98u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) > 0; st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(3)); if (c) { goto L_14fa54; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x41u); if (call.callGuest(8, 0x1dc248u, 0x14f9f4u)) return; // mathfRand__Fii
L_14f9f4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint32_t>(call, (BZ_W(18) + 0x98u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14fa0cu)) return; // mathfCopyVector__FP8_fvectorT0
L_14fa0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14fa1cu)) return; // mathfCopyVector__FP8_fvectorT0
L_14fa1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x190000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1fu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1b72f0u, 0x14fa44u)) return; // CreateWeapon__7WeaponsiP7VehicleT2P8_fvector
L_14fa44:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x14fa54u)) return; // mathfCopyVector__FP8_fvectorT0
L_14fa54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
L_14fa58:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); if (call.callGuest(8, 0x1e70b0u, 0x14fa68u)) return; // particleKillFx__Fi
L_14fa68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14fa70u)) return; // particleKillFx__Fi
L_14fa70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x400u);
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x3a0u);
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x14fa94u)) return; // mathfCopyVector__FP8_fvectorT0
L_14fa94:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14faac; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14faacu)) return;
L_14faac:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17cd98u, 0x14fab4u)) return; // terminateMinionTorchSound__13LauncherSound
L_14fab4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); goto L_14ff1c;
L_14fabc:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(19) + 0x1d0u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7210u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x7210u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(6));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14fae8u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14fae8:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(2)); if (c) { goto L_14feb8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u))); goto L_14fb20; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); if (call.callGuest(8, 0x1e70b0u, 0x14fb04u)) return; // particleKillFx__Fi
L_14fb04:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14fb0cu)) return; // particleKillFx__Fi
L_14fb0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
L_14fb20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_14feb8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1dbc60u, 0x14fb3cu)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_14fb3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x18u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x1eccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14fb58u)) return; // boundFAngle__FPf
L_14fb58:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x14fb68u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_14fb68:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd1f0u); // tankerOriginToRot
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14fb7cu)) return;
L_14fb7c:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14fb8cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_14fb8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1da318u, 0x14fba4u)) return; // mathfMulMatrix__FPA3_fT0T0
L_14fba4:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd200u); // tankerRotToGunTip
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14fbb8u)) return;
L_14fbb8:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14fbc8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14fbc8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f4u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x14fbdcu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_14fbdc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d88u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); goto L_14fbf4; } }
L_14fbf4:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x2b0u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x14fc04u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_14fc04:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x17ccc0u, 0x14fc10u)) return; // updateTankerTorchSound__13LauncherSoundP7Vehicle
L_14fc10:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x14fc24u)) return;
L_14fc24:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x14fc34u)) return; // mathfAddVector__FP8_fvectorT0T0
L_14fc34:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d0288u, 0x14fc50u)) return; // hdLosCsTest__FP8_fvectorT0P9_hdResultii
L_14fc50:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(29) + 0xe0u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0xf0u); if (c) { goto L_14feb8; } }
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x14fc68u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_14fc68:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x164u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x104u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x114u));
    st<uint32_t>(call, (BZ_W(29) + 0x114u), BZ_F(3));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0xdcu));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x104u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(3)); if (call.callGuest(8, 0x133e00u, 0x14fcacu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14fcac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x164u))); if (c) { goto L_14fd2c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x14fce0u)) return; // mathfCopyVector__FP8_fvectorT0
L_14fce0:;
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x14fcecu)) return; // mathfRandf__Fff
L_14fcec:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14fd04u)) return; // mathfRandf__Fff
L_14fd04:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14fd1cu)) return; // mathfRandf__Fff
L_14fd1c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); goto L_14fdac;
L_14fd2c:;
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x14fd4cu)) return; // mathfRandf__Fff
L_14fd4c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(12) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(13) = BZ_F(21);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14fd70u)) return; // mathfRandf__Fff
L_14fd70:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xc4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xb4u));
    BZ_F(13) = BZ_F(21);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x14fd94u)) return; // mathfRandf__Fff
L_14fd94:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_14fdac:;
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x49u);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x14fdccu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_14fdcc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2)); if (call.callGuest(8, 0x1e9060u, 0x14fddcu)) return; // particleTruncateFlameThrower__FiP8_fvector
L_14fddc:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(29) + 0xdcu));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_14fea8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x133dc0u, 0x14fdf0u)) return; // InitTakeHitInfo__7TheGame
L_14fdf0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1dc248u, 0x14fe00u)) return; // mathfRand__Fii
L_14fe00:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14febc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(17));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x14fe2cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_14fe2c:;
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d8cu));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x14fe40u)) return; // mathfSetFVector__FP8_fvectorfff
L_14fe40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::TANKCAR_FLAME_DAMAGE)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(29) + 0xdcu)); if (call.callGuest(8, 0x142d98u, 0x14fe58u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_14fe58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(29) + 0xdcu)); if (call.callGuest(8, 0x133e00u, 0x14fe68u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14fe68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x164u))); if (c) { goto L_14feb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(0) | 0xffffull;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x480u));
    BZ_D(2) = BZ_D(2) & BZ_D(5);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14febc; } }
     if (call.callGuest(8, 0x1b0560u, 0x14fea0u)) return; // SetCarOnFire__7Vehicle
L_14fea0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u))); goto L_14febc;
L_14fea8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14feb0u)) return; // particleKillFx__Fi
L_14feb0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
L_14feb8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x280u)));
L_14febc:;
    { const bool c = BZ_SD(2) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u)); if (c) { goto L_14ff1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6bcu))); if (call.callGuest(8, 0x1e70b0u, 0x14feccu)) return; // particleKillFx__Fi
L_14fecc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x6c0u))); if (call.callGuest(8, 0x1e70b0u, 0x14fed4u)) return; // particleKillFx__Fi
L_14fed4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(18) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    BZ_D(5) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x6c0u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd1f0u); // tankerOriginToRot
    st<uint32_t>(call, (BZ_W(18) + 0x6bcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x400u); if (call.callGuest(8, 0x1daf88u, 0x14fef8u)) return; // mathfCopyVector__FP8_fvectorT0
L_14fef8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48cu))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_14ff10; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1515a8u, 0x14ff10u)) return;
L_14ff10:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x6e0u); if (call.callGuest(8, 0x17cda0u, 0x14ff18u)) return; // terminateTankerTorchSound__13LauncherSound
L_14ff18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x200u));
L_14ff1c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
L_14ff20:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x220u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x218u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x210u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x230u); return; }
}
TMB_RESUMES(0x14dae0, 0x14db38u, 0x14db78u, 0x14db9cu, 0x14dbb0u, 0x14dbdcu, 0x14dc00u, 0x14dc14u, 0x14dc44u, 0x14dc58u, 0x14dc98u, 0x14dca0u, 0x14dca8u, 0x14dcb8u, 0x14dcccu, 0x14dcdcu, 0x14dd28u, 0x14dd30u, 0x14dd44u, 0x14dd48u, 0x14dd5cu, 0x14dd6cu, 0x14ddc4u, 0x14ddccu, 0x14dde8u, 0x14ddecu, 0x14ddf8u, 0x14de08u, 0x14de30u, 0x14de38u, 0x14de54u, 0x14de5cu, 0x14de6cu, 0x14dea8u, 0x14deb8u, 0x14def8u, 0x14df00u, 0x14df08u, 0x14df18u, 0x14df2cu, 0x14df3cu, 0x14df54u, 0x14df80u, 0x14df90u, 0x14df94u, 0x14dfa4u, 0x14dfc8u, 0x14dfccu, 0x14dfd8u, 0x14dfdcu, 0x14dfe4u, 0x14dfecu, 0x14e020u, 0x14e030u, 0x14e048u, 0x14e068u, 0x14e074u, 0x14e098u, 0x14e0a0u, 0x14e0a8u, 0x14e0f4u, 0x14e0fcu, 0x14e11cu, 0x14e128u, 0x14e16cu, 0x14e174u, 0x14e188u, 0x14e1ccu, 0x14e1d4u, 0x14e1dcu, 0x14e1e0u, 0x14e208u, 0x14e21cu, 0x14e234u, 0x14e240u, 0x14e244u, 0x14e248u, 0x14e278u, 0x14e294u, 0x14e2acu, 0x14e2b8u, 0x14e2d0u, 0x14e2e0u, 0x14e2e8u, 0x14e308u, 0x14e320u, 0x14e330u, 0x14e338u, 0x14e33cu, 0x14e374u, 0x14e3f0u, 0x14e3f8u, 0x14e418u, 0x14e440u, 0x14e45cu, 0x14e488u, 0x14e498u, 0x14e4a0u, 0x14e4dcu, 0x14e4e0u, 0x14e4f8u, 0x14e500u, 0x14e504u, 0x14e50cu, 0x14e514u, 0x14e548u, 0x14e550u, 0x14e584u, 0x14e600u, 0x14e608u, 0x14e628u, 0x14e650u, 0x14e66cu, 0x14e698u, 0x14e6a8u, 0x14e6b0u, 0x14e6ecu, 0x14e6f0u, 0x14e70cu, 0x14e714u, 0x14e73cu, 0x14e748u, 0x14e770u, 0x14e790u, 0x14e7a0u, 0x14e7bcu, 0x14e7d0u, 0x14e7f4u, 0x14e804u, 0x14e80cu, 0x14e818u, 0x14e84cu, 0x14e850u, 0x14e880u, 0x14e890u, 0x14e8b8u, 0x14e8ccu, 0x14e8e0u, 0x14e8e8u, 0x14e8f0u, 0x14e914u, 0x14e954u, 0x14e96cu, 0x14e984u, 0x14e9b0u, 0x14e9c8u, 0x14e9dcu, 0x14e9f8u, 0x14ea08u, 0x14ea10u, 0x14ea38u, 0x14ea60u, 0x14ea88u, 0x14ea90u, 0x14ea9cu, 0x14eaa4u, 0x14eb44u, 0x14eb58u, 0x14eb60u, 0x14eb80u, 0x14eb9cu, 0x14ebb4u, 0x14ebccu, 0x14ebe0u, 0x14ebf0u, 0x14ec04u, 0x14ec14u, 0x14ec28u, 0x14ec40u, 0x14ec58u, 0x14ec70u, 0x14ec84u, 0x14ec8cu, 0x14eca4u, 0x14ecbcu, 0x14ecd8u, 0x14ece0u, 0x14ecf0u, 0x14ed20u, 0x14ed28u, 0x14ed4cu, 0x14ed64u, 0x14ed7cu, 0x14ed94u, 0x14edacu, 0x14edb4u, 0x14edc8u, 0x14edf8u, 0x14ee10u, 0x14ee18u, 0x14ee2cu, 0x14ee30u, 0x14ee48u, 0x14ee58u, 0x14ee7cu, 0x14ee94u, 0x14eea0u, 0x14eeacu, 0x14eec4u, 0x14eedcu, 0x14eef4u, 0x14eefcu, 0x14ef3cu, 0x14ef50u, 0x14ef60u, 0x14ef68u, 0x14ef80u, 0x14ef90u, 0x14ef94u, 0x14efb4u, 0x14efc0u, 0x14efe8u, 0x14efecu, 0x14eff8u, 0x14f000u, 0x14f014u, 0x14f038u, 0x14f058u, 0x14f074u, 0x14f0a4u, 0x14f0acu, 0x14f0bcu, 0x14f0d4u, 0x14f100u, 0x14f13cu, 0x14f158u, 0x14f15cu, 0x14f17cu, 0x14f190u, 0x14f1a0u, 0x14f1a8u, 0x14f1acu, 0x14f1c4u, 0x14f1d4u, 0x14f1d8u, 0x14f1f0u, 0x14f204u, 0x14f244u, 0x14f278u, 0x14f284u, 0x14f29cu, 0x14f2b4u, 0x14f2c4u, 0x14f2e4u, 0x14f308u, 0x14f32cu, 0x14f344u, 0x14f350u, 0x14f374u, 0x14f37cu, 0x14f384u, 0x14f390u, 0x14f3acu, 0x14f3d4u, 0x14f3e8u, 0x14f400u, 0x14f410u, 0x14f448u, 0x14f44cu, 0x14f454u, 0x14f47cu, 0x14f484u, 0x14f48cu, 0x14f494u, 0x14f498u, 0x14f4acu, 0x14f4b4u, 0x14f4dcu, 0x14f4e4u, 0x14f4ecu, 0x14f520u, 0x14f550u, 0x14f558u, 0x14f56cu, 0x14f584u, 0x14f588u, 0x14f5c8u, 0x14f5d8u, 0x14f5f8u, 0x14f5fcu, 0x14f618u, 0x14f634u, 0x14f644u, 0x14f654u, 0x14f664u, 0x14f67cu, 0x14f68cu, 0x14f69cu, 0x14f6b0u, 0x14f6c8u, 0x14f6d8u, 0x14f6e8u, 0x14f718u, 0x14f72cu, 0x14f73cu, 0x14f758u, 0x14f770u, 0x14f7b0u, 0x14f7e4u, 0x14f7f0u, 0x14f808u, 0x14f820u, 0x14f830u, 0x14f850u, 0x14f874u, 0x14f898u, 0x14f8b0u, 0x14f8bcu, 0x14f8e0u, 0x14f8e8u, 0x14f8f0u, 0x14f8fcu, 0x14f918u, 0x14f940u, 0x14f954u, 0x14f96cu, 0x14f97cu, 0x14f9b4u, 0x14f9bcu, 0x14f9c4u, 0x14f9d0u, 0x14f9d8u, 0x14f9f4u, 0x14fa0cu, 0x14fa1cu, 0x14fa44u, 0x14fa54u, 0x14fa58u, 0x14fa68u, 0x14fa70u, 0x14fa94u, 0x14faacu, 0x14fab4u, 0x14fabcu, 0x14fae8u, 0x14fb04u, 0x14fb0cu, 0x14fb20u, 0x14fb3cu, 0x14fb58u, 0x14fb68u, 0x14fb7cu, 0x14fb8cu, 0x14fba4u, 0x14fbb8u, 0x14fbc8u, 0x14fbdcu, 0x14fbf4u, 0x14fc04u, 0x14fc10u, 0x14fc24u, 0x14fc34u, 0x14fc50u, 0x14fc68u, 0x14fcacu, 0x14fce0u, 0x14fcecu, 0x14fd04u, 0x14fd1cu, 0x14fd2cu, 0x14fd4cu, 0x14fd70u, 0x14fd94u, 0x14fdacu, 0x14fdccu, 0x14fddcu, 0x14fdf0u, 0x14fe00u, 0x14fe2cu, 0x14fe40u, 0x14fe58u, 0x14fe68u, 0x14fea0u, 0x14fea8u, 0x14feb0u, 0x14feb8u, 0x14febcu, 0x14feccu, 0x14fed4u, 0x14fef8u, 0x14ff10u, 0x14ff18u, 0x14ff1cu, 0x14ff20u);

TMB_WAITS(0x14dae0);
// UpdateCopSUV__8LauncherP7Vehicle
TMB_ROUTINE(0x14ff58, "UpdateCopSUV__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14ffa0u: goto L_14ffa0;
    case 0x14ffe8u: goto L_14ffe8;
    case 0x150000u: goto L_150000;
    case 0x150010u: goto L_150010;
    case 0x15002cu: goto L_15002c;
    case 0x15004cu: goto L_15004c;
    case 0x150054u: goto L_150054;
    case 0x150058u: goto L_150058;
    case 0x15006cu: goto L_15006c;
    case 0x150094u: goto L_150094;
    case 0x1500a4u: goto L_1500a4;
    case 0x1500b8u: goto L_1500b8;
    case 0x1500d4u: goto L_1500d4;
    case 0x150100u: goto L_150100;
    case 0x150108u: goto L_150108;
    case 0x150130u: goto L_150130;
    case 0x150134u: goto L_150134;
    case 0x15014cu: goto L_15014c;
    case 0x150178u: goto L_150178;
    case 0x150180u: goto L_150180;
    case 0x150188u: goto L_150188;
    case 0x15018cu: goto L_15018c;
    case 0x1501ccu: goto L_1501cc;
    case 0x1501d4u: goto L_1501d4;
    case 0x1501dcu: goto L_1501dc;
    case 0x1501f0u: goto L_1501f0;
    case 0x15020cu: goto L_15020c;
    case 0x150220u: goto L_150220;
    case 0x150228u: goto L_150228;
    case 0x15022cu: goto L_15022c;
    case 0x150238u: goto L_150238;
    case 0x15024cu: goto L_15024c;
    case 0x150278u: goto L_150278;
    case 0x1502a4u: goto L_1502a4;
    case 0x1502ccu: goto L_1502cc;
    case 0x1502dcu: goto L_1502dc;
    case 0x1502f0u: goto L_1502f0;
    case 0x15030cu: goto L_15030c;
    case 0x150338u: goto L_150338;
    case 0x150340u: goto L_150340;
    case 0x150368u: goto L_150368;
    case 0x15036cu: goto L_15036c;
    case 0x150370u: goto L_150370;
    case 0x150384u: goto L_150384;
    case 0x150390u: goto L_150390;
    case 0x1503b0u: goto L_1503b0;
    case 0x1503b8u: goto L_1503b8;
    case 0x1503c0u: goto L_1503c0;
    case 0x1503c4u: goto L_1503c4;
    case 0x150404u: goto L_150404;
    case 0x15040cu: goto L_15040c;
    case 0x150414u: goto L_150414;
    case 0x150428u: goto L_150428;
    case 0x150444u: goto L_150444;
    case 0x150468u: goto L_150468;
    case 0x150480u: goto L_150480;
    case 0x150488u: goto L_150488;
    case 0x15049cu: goto L_15049c;
    case 0x1504a0u: goto L_1504a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x483u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_15049c; } }
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x14ffa0u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_14ffa0:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(20) = BZ_D(19) + BZ_D(0); if (c) { goto L_150228; } }
    BZ_D(16) = 0x1a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_14ffe8; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_15022c; } }
L_14ffe8:;
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3500u))); goto L_150000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3500u)));
    st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2f8u), BZ_W(2)); goto L_150058;
L_150000:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x150010u)) return; // mathfManhatDist__FP8_fvectorT0
L_150010:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f4u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x15002cu)) return; // mathfManhatDist__FP8_fvectorT0
L_15002c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_15004c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u))); goto L_150054;
L_15004c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
L_150054:;
    st<uint32_t>(call, (BZ_W(17) + 0x2f8u), BZ_W(3));
L_150058:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x240000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfa0u); // copOriginToRot
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x15006cu)) return; // mathfCopyVector__FP8_fvectorT0
L_15006c:;
    BZ_D(2) = 0x240000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xffffcfb8u)); // copRotToGunTip+0x8
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x150094u)) return;
L_150094:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1500a4u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1500a4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f8u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x1500b8u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1500b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1500d4u)) return; // boundFAngle__FPf
L_1500d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d90u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_150108; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150100u)) return; // boundFAngle__FPf
L_150100:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); goto L_150134;
L_150108:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d94u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); if (c) { goto L_150134; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d98u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150130u)) return; // boundFAngle__FPf
L_150130:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_150134:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x15014cu)) return; // boundFAngle__FPf
L_15014c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9d9cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_150180; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(2));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x17baf0u, 0x150178u)) return; // startLaserSound__13LauncherSoundP7Vehicle
L_150178:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); goto L_15018c;
L_150180:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u); if (call.callGuest(8, 0x17bba0u, 0x150188u)) return; // stopLaserSound__13LauncherSound
L_150188:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_15018c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9da0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9da4u));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x1501ccu)) return; // boundFAngle__FPf
L_1501cc:;
    BZ_D(4) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1bffc8u, 0x1501d4u)) return; // boundFAngle__FPf
L_1501d4:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x1501dcu)) return; // boundFAngle__FPf
L_1501dc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x290u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee258u, 0x1501f0u)) return; // smoothEasyInAngle__Fffff
L_1501f0:;
    st<uint32_t>(call, (BZ_W(17) + 0x294u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x298u));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(17) + 0x290u), BZ_F(0)); if (call.callGuest(8, 0x1ee258u, 0x15020cu)) return; // smoothEasyInAngle__Fffff
L_15020c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x290u);
    st<uint32_t>(call, (BZ_W(17) + 0x298u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x150220u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_150220:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); goto L_1504a0;
L_150228:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
L_15022c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x150238u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_150238:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(2)); if (c) { goto L_150444; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x1d0u);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x15024cu)) return; // mathfManhatDist__FP8_fvectorT0
L_15024c:;
    BZ_D(1) = 0x44160000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u); if (c) { goto L_150278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x24bcu), BZ_W(0)); if (call.callGuest(8, 0x17bba0u, 0x150278u)) return; // stopLaserSound__13LauncherSound
L_150278:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_150444; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0x24bcu), BZ_W(2));
    BZ_D(5) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(17) + 0x2f8u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfa0u); // copOriginToRot
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1502a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1502a4:;
    BZ_D(2) = 0x240000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xffffcfb8u)); // copRotToGunTip+0x8
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x1502ccu)) return;
L_1502cc:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1502dcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1502dc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x1502f0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1502f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x15030cu)) return; // boundFAngle__FPf
L_15030c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9da8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_150340; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150338u)) return; // boundFAngle__FPf
L_150338:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); goto L_15036c;
L_150340:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dacu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); if (c) { goto L_15036c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9db0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150368u)) return; // boundFAngle__FPf
L_150368:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_15036c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
L_150370:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150384u)) return; // boundFAngle__FPf
L_150384:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9db4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
L_150390:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1503b8; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u);
    st<uint32_t>(call, (BZ_W(17) + 0x374u), BZ_W(2));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x17baf0u, 0x1503b0u)) return; // startLaserSound__13LauncherSoundP7Vehicle
L_1503b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); goto L_1503c4;
L_1503b8:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u); if (call.callGuest(8, 0x17bba0u, 0x1503c0u)) return; // stopLaserSound__13LauncherSound
L_1503c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_1503c4:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9db8u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dbcu));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x150404u)) return; // boundFAngle__FPf
L_150404:;
    BZ_D(4) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1bffc8u, 0x15040cu)) return; // boundFAngle__FPf
L_15040c:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x150414u)) return; // boundFAngle__FPf
L_150414:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x290u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee258u, 0x150428u)) return; // smoothEasyInAngle__Fffff
L_150428:;
    st<uint32_t>(call, (BZ_W(17) + 0x294u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x298u));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(17) + 0x290u), BZ_F(0)); goto L_150480;
L_150444:;
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dc0u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dc4u));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x2f8u), BZ_W(0));
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x290u));
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee258u, 0x150468u)) return; // smoothEasyInAngle__Fffff
L_150468:;
    st<uint32_t>(call, (BZ_W(17) + 0x294u), BZ_F(20));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x298u));
    BZ_F(14) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x290u), BZ_F(0));
    BZ_F(15) = BZ_F(22);
L_150480:;
     if (call.callGuest(8, 0x1ee258u, 0x150488u)) return; // smoothEasyInAngle__Fffff
L_150488:;
    st<uint32_t>(call, (BZ_W(17) + 0x298u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x290u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x15049cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_15049c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1504a0:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x14ff58, 0x14ffa0u, 0x14ffe8u, 0x150000u, 0x150010u, 0x15002cu, 0x15004cu, 0x150054u, 0x150058u, 0x15006cu, 0x150094u, 0x1500a4u, 0x1500b8u, 0x1500d4u, 0x150100u, 0x150108u, 0x150130u, 0x150134u, 0x15014cu, 0x150178u, 0x150180u, 0x150188u, 0x15018cu, 0x1501ccu, 0x1501d4u, 0x1501dcu, 0x1501f0u, 0x15020cu, 0x150220u, 0x150228u, 0x15022cu, 0x150238u, 0x15024cu, 0x150278u, 0x1502a4u, 0x1502ccu, 0x1502dcu, 0x1502f0u, 0x15030cu, 0x150338u, 0x150340u, 0x150368u, 0x15036cu, 0x150370u, 0x150384u, 0x150390u, 0x1503b0u, 0x1503b8u, 0x1503c0u, 0x1503c4u, 0x150404u, 0x15040cu, 0x150414u, 0x150428u, 0x150444u, 0x150468u, 0x150480u, 0x150488u, 0x15049cu, 0x1504a0u);

TMB_WAITS(0x14ff58);
// UpdateSpectre__8LauncherP7Vehicle
TMB_ROUTINE(0x1504c8, "UpdateSpectre__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1504d4u: goto L_1504d4;
    case 0x1504e8u: goto L_1504e8;
    case 0x150514u: goto L_150514;
    case 0x150520u: goto L_150520;
    case 0x150524u: goto L_150524;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
L_1504d4:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2f4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x24bcu), BZ_W(0)); goto L_1504e8; } }
L_1504e8:;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(17) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_150524; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x188u)));
    { const bool c = BZ_SD(2) <= 0; BZ_F(12) = ld<uint32_t>(call, BZ_GP(sym::SPECTRE_MISSILE_LOCK_ANGLE)); if (c) { goto L_150524; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x2f4u);
    BZ_D(7) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x14ba40u, 0x150514u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
L_150514:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2f4u)));
    { const bool c = BZ_D(4) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x24bcu), BZ_W(17)); goto L_150520; } }
L_150520:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_150524:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1504c8, 0x1504d4u, 0x1504e8u, 0x150514u, 0x150520u, 0x150524u);

// UpdateSweetTooth__8LauncherP7Vehicle
TMB_ROUTINE(0x150538, "UpdateSweetTooth__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x150560u: goto L_150560;
    case 0x150564u: goto L_150564;
    case 0x15057cu: goto L_15057c;
    case 0x150580u: goto L_150580;
    case 0x150588u: goto L_150588;
    case 0x15059cu: goto L_15059c;
    case 0x1505a4u: goto L_1505a4;
    case 0x1505d8u: goto L_1505d8;
    case 0x1505e0u: goto L_1505e0;
    case 0x1505ecu: goto L_1505ec;
    case 0x150620u: goto L_150620;
    case 0x150628u: goto L_150628;
    case 0x150630u: goto L_150630;
    case 0x150638u: goto L_150638;
    case 0x150660u: goto L_150660;
    case 0x15066cu: goto L_15066c;
    case 0x15067cu: goto L_15067c;
    case 0x150684u: goto L_150684;
    case 0x15069cu: goto L_15069c;
    case 0x1506b0u: goto L_1506b0;
    case 0x1506b4u: goto L_1506b4;
    case 0x1506c4u: goto L_1506c4;
    case 0x1506f4u: goto L_1506f4;
    case 0x150700u: goto L_150700;
    case 0x150704u: goto L_150704;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2fcu)));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0)); if (c) { goto L_1506b0; } }
    goto L_150564;
L_150560:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
L_150564:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x27cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(29) + BZ_D(0); if (c) { goto L_150588; } }
    BZ_D(1) = 0x43340000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(7) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x14ba40u, 0x150580u)) return; // GetLockOn__8LauncherP7VehiclePP7VehiclePP8_fvectorf
    goto L_150580;
L_15057c:;
    BZ_D(7) = BZ_D(29) | 0x4ull;
L_150580:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); goto L_1505a4;
L_150588:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x14bea0u, 0x15059cu)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_15059c:;
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_1505a4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); goto L_1505ec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1d4u));
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1d0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_1505d8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dc8u));
L_1505d8:;
     if (call.callGuest(8, 0x213ca0u, 0x1505e0u)) return; // atan2f
L_1505e0:;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_D(4) = BZ_D(29) | 0x8ull; goto L_150630;
L_1505ec:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x290u), BZ_W(0)); goto L_150684; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1d0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_150620; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dccu));
L_150620:;
     if (call.callGuest(8, 0x213ca0u, 0x150628u)) return; // atan2f
L_150628:;
    BZ_D(4) = BZ_D(29) | 0x8ull;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
L_150630:;
     if (call.callGuest(8, 0x1bffc8u, 0x150638u)) return; // boundFAngle__FPf
L_150638:;
    st<uint32_t>(call, (BZ_W(16) + 0x294u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x290u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x298u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dd0u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dd4u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1ee258u, 0x150660u)) return; // smoothEasyInAngle__Fffff
L_150660:;
    st<uint32_t>(call, (BZ_W(16) + 0x298u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x298u); if (call.callGuest(8, 0x1bffc8u, 0x15066cu)) return; // boundFAngle__FPf
L_15066c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x290u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x15067cu)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_15067c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x300u))); goto L_1506b4;
L_150684:;
    st<uint32_t>(call, (BZ_W(16) + 0x294u), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x298u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dd8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ddcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x290u)); if (call.callGuest(8, 0x1ee258u, 0x15069cu)) return; // smoothEasyInAngle__Fffff
L_15069c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x290u);
    st<uint32_t>(call, (BZ_W(16) + 0x298u), BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x1506b0u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_1506b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x300u)));
L_1506b4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_150704; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x910u); if (call.callGuest(8, 0x1be660u, 0x1506c4u)) return; // animationIsRunning__FR11_animHandle
L_1506c4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_150704; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(2) = 0x140000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = BZ_D(2) | 0xc0d0ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, (BZ_W(16) + 0x300u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1515c8u, 0x1506f4u)) return; // SetCameraPOV__7TheGamei10_cameraPOV
L_1506f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2f0u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x150700u)) return; // hierSetSwitch__FP11_hierswitchi
L_150700:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_150704:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x150538, 0x150560u, 0x150564u, 0x15057cu, 0x150580u, 0x150588u, 0x15059cu, 0x1505a4u, 0x1505d8u, 0x1505e0u, 0x1505ecu, 0x150620u, 0x150628u, 0x150630u, 0x150638u, 0x150660u, 0x15066cu, 0x15067cu, 0x150684u, 0x15069cu, 0x1506b0u, 0x1506b4u, 0x1506c4u, 0x1506f4u, 0x150700u, 0x150704u);

TMB_WAITS(0x150538);
// UpdateDerby__8LauncherP7Vehicle
TMB_ROUTINE(0x150718, "UpdateDerby__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x150770u: goto L_150770;
    case 0x150798u: goto L_150798;
    case 0x15079cu: goto L_15079c;
    case 0x1508b0u: goto L_1508b0;
    case 0x1508ccu: goto L_1508cc;
    case 0x1508ecu: goto L_1508ec;
    case 0x1508fcu: goto L_1508fc;
    case 0x150918u: goto L_150918;
    case 0x150930u: goto L_150930;
    case 0x150938u: goto L_150938;
    case 0x150948u: goto L_150948;
    case 0x15097cu: goto L_15097c;
    case 0x150984u: goto L_150984;
    case 0x150994u: goto L_150994;
    case 0x1509c8u: goto L_1509c8;
    case 0x1509d0u: goto L_1509d0;
    case 0x150a0cu: goto L_150a0c;
    case 0x150a24u: goto L_150a24;
    case 0x150a38u: goto L_150a38;
    case 0x150a40u: goto L_150a40;
    case 0x150a54u: goto L_150a54;
    case 0x150a5cu: goto L_150a5c;
    case 0x150a70u: goto L_150a70;
    case 0x150a78u: goto L_150a78;
    case 0x150a8cu: goto L_150a8c;
    case 0x150a94u: goto L_150a94;
    case 0x150aa4u: goto L_150aa4;
    case 0x150aacu: goto L_150aac;
    case 0x150ab8u: goto L_150ab8;
    case 0x150accu: goto L_150acc;
    case 0x150ad8u: goto L_150ad8;
    case 0x150b10u: goto L_150b10;
    case 0x150b14u: goto L_150b14;
    case 0x150b34u: goto L_150b34;
    case 0x150b38u: goto L_150b38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe060u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(5) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffdf60u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a4u)));
    BZ_D(6) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(16) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1fdb80u, 0x150770u)) return; // viewGetNumViews__Fv
L_150770:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_15079c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_150798; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(18) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x10u); goto L_15079c;
L_150798:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
L_15079c:;
    BZ_D(2) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffcf60u); // derbyLaunchPos
    ld128(call, BZ_W(18), &BZ_VF(11));
    ld128(call, BZ_W(2), &BZ_VF(15));
    ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    st128(call, BZ_W(29), &BZ_VF(16));
    ld128(call, BZ_W(16), &BZ_VF(11));
    ld128(call, BZ_W(29), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(29), &BZ_VF(13));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x10u);
    ld128(call, BZ_W(18), &BZ_VF(11));
    ld128(call, BZ_W(3), &BZ_VF(15));
    ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    st128(call, BZ_W(19), &BZ_VF(16));
    ld128(call, BZ_W(16), &BZ_VF(11));
    ld128(call, BZ_W(19), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(19), &BZ_VF(13));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x20u);
    ld128(call, BZ_W(18), &BZ_VF(11));
    ld128(call, BZ_W(3), &BZ_VF(15));
    ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    st128(call, BZ_W(20), &BZ_VF(16));
    ld128(call, BZ_W(16), &BZ_VF(11));
    ld128(call, BZ_W(20), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(20), &BZ_VF(13));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    ld128(call, BZ_W(18), &BZ_VF(11));
    ld128(call, BZ_W(2), &BZ_VF(15));
    ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12));
    ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13));
    bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14);
    bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14);
    bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14);
    st128(call, BZ_W(17), &BZ_VF(16));
    ld128(call, BZ_W(16), &BZ_VF(11));
    ld128(call, BZ_W(17), &BZ_VF(12));
    bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14);
    st128(call, BZ_W(17), &BZ_VF(13));
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x10u);
    { const bool c = BZ_D(16) == BZ_D(6); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (c) { goto L_1508b0; } }
    ld128(call, BZ_W(4), &BZ_Q(2));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(18), &BZ_Q(2));
    st128(call, (BZ_W(18) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(4) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(18) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(18) + 0x30u), &BZ_Q(3));
    ld128(call, BZ_W(6), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
L_1508b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x33cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1509d0; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1508ec; } }
     if (call.callGuest(8, 0x21d228u, 0x1508ccu)) return;
L_1508cc:;
    BZ_F(12) = BZ_W(0);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0); goto L_150918;
L_1508ec:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_150938; } }
     if (call.callGuest(8, 0x21d228u, 0x1508fcu)) return;
L_1508fc:;
    BZ_F(12) = BZ_W(0);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x40200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
L_150918:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9de0u));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1e74c0u, 0x150930u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_150930:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x33cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
L_150938:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_150984; } }
     if (call.callGuest(8, 0x21d228u, 0x150948u)) return;
L_150948:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(1) = 0x40200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9de4u));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(10) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1e74c0u, 0x15097cu)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_15097c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x33cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
L_150984:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x340u))); goto L_150b14; } }
     if (call.callGuest(8, 0x21d228u, 0x150994u)) return;
L_150994:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::purple_4fab98)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x40200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9de8u));
    BZ_D(10) = BZ_D(22) + BZ_D(0);
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    BZ_F(14) = BZ_F(12);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x1509c8u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_1509c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x340u))); goto L_150b14;
L_1509d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x27cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fab9c))); if (c) { goto L_150aac; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(1) = 0x40000000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9decu));
    BZ_D(2) = ldl(call, (BZ_W(29) + 0x57u), BZ_D(2));
    BZ_D(2) = ldr(call, (BZ_W(29) + 0x50u), BZ_D(2));
    sdl(call, (BZ_W(29) + 0x47u), BZ_D(2));
    sdr(call, (BZ_W(29) + 0x40u), BZ_D(2));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x1e7e98u, 0x150a0cu)) return; // particleElectricArcPairs__Fffi
L_150a0c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x340u))); goto L_150b14; } }
     if (call.callGuest(8, 0x21d228u, 0x150a24u)) return;
L_150a24:;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1e7f70u, 0x150a38u)) return; // particleElectricArcAddPair__FiP8_fvectorT1i
L_150a38:;
     if (call.callGuest(8, 0x21d228u, 0x150a40u)) return;
L_150a40:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1e7f70u, 0x150a54u)) return; // particleElectricArcAddPair__FiP8_fvectorT1i
L_150a54:;
     if (call.callGuest(8, 0x21d228u, 0x150a5cu)) return;
L_150a5c:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1e7f70u, 0x150a70u)) return; // particleElectricArcAddPair__FiP8_fvectorT1i
L_150a70:;
     if (call.callGuest(8, 0x21d228u, 0x150a78u)) return;
L_150a78:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1e7f70u, 0x150a8cu)) return; // particleElectricArcAddPair__FiP8_fvectorT1i
L_150a8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x150a94u)) return; // particleGetParticle__Fi
L_150a94:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e22f0u, 0x150aa4u)) return;
L_150aa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x340u))); goto L_150b14;
L_150aac:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x150ab8u)) return; // mathfRand__Fii
L_150ab8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x340u))); goto L_150b14; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc248u, 0x150accu)) return; // mathfRand__Fii
L_150acc:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(29) + BZ_W(2)); if (call.callGuest(8, 0x21d228u, 0x150ad8u)) return;
L_150ad8:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::clearBlueWhite)));
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::blueWhite_4fab9c)));
    BZ_D(10) = BZ_D(22) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9df0u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = BZ_F(13);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e74c0u, 0x150b10u)) return; // particleElectricArc__FP8_fvectorT0UiUiffffiUiUi
L_150b10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x340u)));
L_150b14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x27cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(21) + 0x340u), BZ_W(2)); if (c) { goto L_150b34; } }
    { const bool c = BZ_SD(2) >= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_150b38; } }
    st<uint32_t>(call, (BZ_W(21) + 0x340u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x33cu), BZ_W(0));
L_150b34:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
L_150b38:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x150718, 0x150770u, 0x150798u, 0x15079cu, 0x1508b0u, 0x1508ccu, 0x1508ecu, 0x1508fcu, 0x150918u, 0x150930u, 0x150938u, 0x150948u, 0x15097cu, 0x150984u, 0x150994u, 0x1509c8u, 0x1509d0u, 0x150a0cu, 0x150a24u, 0x150a38u, 0x150a40u, 0x150a54u, 0x150a5cu, 0x150a70u, 0x150a78u, 0x150a8cu, 0x150a94u, 0x150aa4u, 0x150aacu, 0x150ab8u, 0x150accu, 0x150ad8u, 0x150b10u, 0x150b14u, 0x150b34u, 0x150b38u);

TMB_WAITS(0x150718);
// UpdateTowTruck__8LauncherP7Vehicle
TMB_ROUTINE(0x150b60, "UpdateTowTruck__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x150bc8u: goto L_150bc8;
    case 0x150be0u: goto L_150be0;
    case 0x150c38u: goto L_150c38;
    case 0x150c40u: goto L_150c40;
    case 0x150c74u: goto L_150c74;
    case 0x150c7cu: goto L_150c7c;
    case 0x150c94u: goto L_150c94;
    case 0x150c98u: goto L_150c98;
    case 0x150ca8u: goto L_150ca8;
    case 0x150cc0u: goto L_150cc0;
    case 0x150cd0u: goto L_150cd0;
    case 0x150ce4u: goto L_150ce4;
    case 0x150cfcu: goto L_150cfc;
    case 0x150d14u: goto L_150d14;
    case 0x150d2cu: goto L_150d2c;
    case 0x150d44u: goto L_150d44;
    case 0x150d4cu: goto L_150d4c;
    case 0x150d5cu: goto L_150d5c;
    case 0x150d68u: goto L_150d68;
    case 0x150d84u: goto L_150d84;
    case 0x150d98u: goto L_150d98;
    case 0x150da8u: goto L_150da8;
    case 0x150db4u: goto L_150db4;
    case 0x150dc4u: goto L_150dc4;
    case 0x150df8u: goto L_150df8;
    case 0x150e0cu: goto L_150e0c;
    case 0x150e2cu: goto L_150e2c;
    case 0x150e30u: goto L_150e30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x118u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_150e2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(30) = 0x240000ull; if (c) { goto L_150d4c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a0u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0xffffd070u); if (call.callGuest(8, 0x1da298u, 0x150bc8u)) return;
L_150bc8:;
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x360u);
    BZ_D(23) = 0x240000ull;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffffd060u); // towTruckOriginToRot
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x150be0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_150be0:;
    BZ_D(21) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x1f8u));
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9df4u));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(0));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(0)); if (c) { goto L_150c40; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_150c38; } }
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(3)); goto L_150c40;
L_150c38:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9df8u));
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(0));
L_150c40:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9dfcu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = 0x240000ull; if (c) { goto L_150c7c; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffd0a0u);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x150c74u)) return; // mathfSetFVector__FP8_fvectorfff
L_150c74:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); goto L_150c98;
L_150c7c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0xffffffffc0a00000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0xffffd0a0u);
    BZ_F(13) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x150c94u)) return; // mathfSetFVector__FP8_fvectorfff
L_150c94:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
L_150c98:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e00u));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db4c0u, 0x150ca8u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_150ca8:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e04u));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xffffd0a0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x350u); if (call.callGuest(8, 0x1da298u, 0x150cc0u)) return;
L_150cc0:;
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x150cd0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_150cd0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x350u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x150ce4u)) return; // smoothEasyIn__Fffff
L_150ce4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x354u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x350u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x150cfcu)) return; // smoothEasyIn__Fffff
L_150cfc:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x358u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(17) + 0x354u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x150d14u)) return; // smoothEasyIn__Fffff
L_150d14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x358u), BZ_F(0));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x150d2cu)) return;
L_150d2c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34cu)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x150d44u)) return; // mathfAddVector__FP8_fvectorT0T0
L_150d44:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u); goto L_150d5c;
L_150d4c:;
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(23) = 0x240000ull;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x350u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u);
L_150d5c:;
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0xffffd070u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x150d68u)) return; // mathfCopyVector__FP8_fvectorT0
L_150d68:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(23) + 0xffffd060u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x150d84u)) return; // mathfSubVector__FP8_fvectorT0T0
L_150d84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a0u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1da1e8u, 0x150d98u)) return;
L_150d98:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x150da8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_150da8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x150db4u)) return; // mathfNormalize__FP8_fvectorT0
L_150db4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a4u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbef0u, 0x150dc4u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_150dc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_150df8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x188u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_150df8; } }
    BZ_D(3) = 0x190000ull;
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x80u))); goto L_150e0c;
L_150df8:;
    BZ_D(3) = 0x190000ull;
    BZ_D(3) = BZ_D(3) | 0xc20ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x34cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x60u)));
L_150e0c:;
    st<uint32_t>(call, BZ_W(5), BZ_W(4));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_150e2c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); if (c) { goto L_150e30; } }
    st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_150e2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_150e30:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x118u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x150b60, 0x150bc8u, 0x150be0u, 0x150c38u, 0x150c40u, 0x150c74u, 0x150c7cu, 0x150c94u, 0x150c98u, 0x150ca8u, 0x150cc0u, 0x150cd0u, 0x150ce4u, 0x150cfcu, 0x150d14u, 0x150d2cu, 0x150d44u, 0x150d4cu, 0x150d5cu, 0x150d68u, 0x150d84u, 0x150d98u, 0x150da8u, 0x150db4u, 0x150dc4u, 0x150df8u, 0x150e0cu, 0x150e2cu, 0x150e30u);

// UpdateHearse__8LauncherP7Vehicle
TMB_ROUTINE(0x150e68, "UpdateHearse__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x150ea4u: goto L_150ea4;
    case 0x150eccu: goto L_150ecc;
    case 0x150efcu: goto L_150efc;
    case 0x150f0cu: goto L_150f0c;
    case 0x150f20u: goto L_150f20;
    case 0x150f3cu: goto L_150f3c;
    case 0x150f58u: goto L_150f58;
    case 0x150f94u: goto L_150f94;
    case 0x150f9cu: goto L_150f9c;
    case 0x150fa4u: goto L_150fa4;
    case 0x150fb8u: goto L_150fb8;
    case 0x150fd8u: goto L_150fd8;
    case 0x150ff8u: goto L_150ff8;
    case 0x151014u: goto L_151014;
    case 0x151020u: goto L_151020;
    case 0x151034u: goto L_151034;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(22));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(21));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20)); if (call.callGuest(8, 0x14bea0u, 0x150ea4u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_150ea4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(3)); if (c) { goto L_150fd8; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = 0x240000ull;
    st<uint32_t>(call, (BZ_W(3) + 0x24bcu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcfc0u); // hearseOriginToRot
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x150eccu)) return; // mathfCopyVector__FP8_fvectorT0
L_150ecc:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e08u));
    BZ_D(2) = 0x240000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xffffcfd8u)); // hearseRotToGunTip+0x8
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e0cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1da298u, 0x150efcu)) return;
L_150efc:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x150f0cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_150f0c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x150f20u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_150f20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150f3cu)) return; // boundFAngle__FPf
L_150f3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x150f58u)) return; // boundFAngle__FPf
L_150f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x150f94u)) return; // boundFAngle__FPf
L_150f94:;
    BZ_D(4) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1bffc8u, 0x150f9cu)) return; // boundFAngle__FPf
L_150f9c:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x150fa4u)) return; // boundFAngle__FPf
L_150fa4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x290u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee258u, 0x150fb8u)) return; // smoothEasyInAngle__Fffff
L_150fb8:;
    st<uint32_t>(call, (BZ_W(17) + 0x290u), BZ_F(0));
    BZ_F(14) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x298u)); goto L_151014;
L_150fd8:;
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e14u));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x290u));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee258u, 0x150ff8u)) return; // smoothEasyInAngle__Fffff
L_150ff8:;
    st<uint32_t>(call, (BZ_W(17) + 0x290u), BZ_F(0));
    BZ_F(13) = BZ_F(20);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x298u));
    BZ_F(15) = BZ_F(22);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
L_151014:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x294u), BZ_F(0)); if (call.callGuest(8, 0x1ee258u, 0x151020u)) return; // smoothEasyInAngle__Fffff
L_151020:;
    st<uint32_t>(call, (BZ_W(17) + 0x298u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x290u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x151034u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_151034:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x150e68, 0x150ea4u, 0x150eccu, 0x150efcu, 0x150f0cu, 0x150f20u, 0x150f3cu, 0x150f58u, 0x150f94u, 0x150f9cu, 0x150fa4u, 0x150fb8u, 0x150fd8u, 0x150ff8u, 0x151014u, 0x151020u, 0x151034u);

// UpdateMinion__8LauncherP7Vehicle
TMB_ROUTINE(0x151060, "UpdateMinion__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1510d0u: goto L_1510d0;
    case 0x1510ecu: goto L_1510ec;
    case 0x1510f0u: goto L_1510f0;
    case 0x151100u: goto L_151100;
    case 0x15111cu: goto L_15111c;
    case 0x151120u: goto L_151120;
    case 0x151160u: goto L_151160;
    case 0x151170u: goto L_151170;
    case 0x151190u: goto L_151190;
    case 0x151194u: goto L_151194;
    case 0x1511acu: goto L_1511ac;
    case 0x1511c8u: goto L_1511c8;
    case 0x1511d8u: goto L_1511d8;
    case 0x1511ecu: goto L_1511ec;
    case 0x1511fcu: goto L_1511fc;
    case 0x151210u: goto L_151210;
    case 0x15122cu: goto L_15122c;
    case 0x15126cu: goto L_15126c;
    case 0x151274u: goto L_151274;
    case 0x151280u: goto L_151280;
    case 0x151284u: goto L_151284;
    case 0x1512ccu: goto L_1512cc;
    case 0x1512d4u: goto L_1512d4;
    case 0x1512dcu: goto L_1512dc;
    case 0x1512f0u: goto L_1512f0;
    case 0x15130cu: goto L_15130c;
    case 0x151314u: goto L_151314;
    case 0x151318u: goto L_151318;
    case 0x151328u: goto L_151328;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e18u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(19) = BZ_D(5) + BZ_D(0); if (c) { goto L_1510ec; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x10cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1d0u); if (c) { goto L_1510f0; } }
    BZ_F(20) = BZ_W(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e1cu));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e20u));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x290u));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee258u, 0x1510d0u)) return; // smoothEasyInAngle__Fffff
L_1510d0:;
    st<uint32_t>(call, (BZ_W(18) + 0x294u), BZ_F(20));
    BZ_F(13) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x298u));
    BZ_F(14) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(0));
    BZ_F(15) = BZ_F(22); goto L_15130c;
L_1510ec:;
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1d0u);
L_1510f0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x14bea0u, 0x151100u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_151100:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(2)); if (c) { goto L_151120; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(2)); if (call.callGuest(8, 0x1dbb28u, 0x15111cu)) return; // mathfManhatDist__FP8_fvectorT0
L_15111c:;
    BZ_F(20) = BZ_F(0);
L_151120:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_151194; } }
    BZ_D(16) = 0x1a0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_151160; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u))); goto L_151194; } }
L_151160:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3500u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x151170u)) return; // mathfManhatDist__FP8_fvectorT0
L_151170:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_151190; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2f4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    st<uint32_t>(call, (BZ_W(18) + 0x2f8u), BZ_W(3));
L_151190:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
L_151194:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_151318; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1dbc60u, 0x1511acu)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_1511ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x1eccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1511c8u)) return; // boundFAngle__FPf
L_1511c8:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1511d8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1511d8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x3a0u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1511ecu)) return;
L_1511ec:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1511fcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1511fc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2f8u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x151210u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_151210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x15122cu)) return; // boundFAngle__FPf
L_15122c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e24u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u))); if (c) { goto L_151284; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_15126c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2)); goto L_151274;
L_15126c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_151274:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x151280u)) return; // boundFAngle__FPf
L_151280:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
L_151284:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(19) + 0x1eccu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e28u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e2cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x1512ccu)) return; // boundFAngle__FPf
L_1512cc:;
    BZ_D(4) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1bffc8u, 0x1512d4u)) return; // boundFAngle__FPf
L_1512d4:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x1512dcu)) return; // boundFAngle__FPf
L_1512dc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x290u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee258u, 0x1512f0u)) return; // smoothEasyInAngle__Fffff
L_1512f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x298u));
    st<uint32_t>(call, (BZ_W(18) + 0x290u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(18) + 0x294u), BZ_F(1));
L_15130c:;
     if (call.callGuest(8, 0x1ee258u, 0x151314u)) return; // smoothEasyInAngle__Fffff
L_151314:;
    st<uint32_t>(call, (BZ_W(18) + 0x298u), BZ_F(0));
L_151318:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x290u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x151328u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_151328:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x151060, 0x1510d0u, 0x1510ecu, 0x1510f0u, 0x151100u, 0x15111cu, 0x151120u, 0x151160u, 0x151170u, 0x151190u, 0x151194u, 0x1511acu, 0x1511c8u, 0x1511d8u, 0x1511ecu, 0x1511fcu, 0x151210u, 0x15122cu, 0x15126cu, 0x151274u, 0x151280u, 0x151284u, 0x1512ccu, 0x1512d4u, 0x1512dcu, 0x1512f0u, 0x15130cu, 0x151314u, 0x151318u, 0x151328u);

// UpdateTanker__8LauncherP7Vehicle
TMB_ROUTINE(0x151358, "UpdateTanker__8LauncherP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x151394u: goto L_151394;
    case 0x1513b0u: goto L_1513b0;
    case 0x1513ccu: goto L_1513cc;
    case 0x1513dcu: goto L_1513dc;
    case 0x1513f4u: goto L_1513f4;
    case 0x151404u: goto L_151404;
    case 0x151418u: goto L_151418;
    case 0x151434u: goto L_151434;
    case 0x151474u: goto L_151474;
    case 0x15147cu: goto L_15147c;
    case 0x151488u: goto L_151488;
    case 0x15148cu: goto L_15148c;
    case 0x1514d4u: goto L_1514d4;
    case 0x1514dcu: goto L_1514dc;
    case 0x1514e4u: goto L_1514e4;
    case 0x1514f8u: goto L_1514f8;
    case 0x151514u: goto L_151514;
    case 0x151518u: goto L_151518;
    case 0x151528u: goto L_151528;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20)); if (call.callGuest(8, 0x14bea0u, 0x151394u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_151394:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(19) + 0x2f4u), BZ_W(2)); if (c) { goto L_151518; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x1513b0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1513b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x1eccu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1513ccu)) return; // boundFAngle__FPf
L_1513cc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1513dcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1513dc:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffd1f0u); // tankerOriginToRot
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1513f4u)) return;
L_1513f4:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x151404u)) return; // mathfAddVector__FP8_fvectorT0T0
L_151404:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2f4u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x151418u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_151418:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x151434u)) return; // boundFAngle__FPf
L_151434:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e30u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); if (c) { goto L_15148c; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_151474; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2)); goto L_15147c;
L_151474:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
L_15147c:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x151488u)) return; // boundFAngle__FPf
L_151488:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_15148c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x1eccu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e34u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9e38u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x1514d4u)) return; // boundFAngle__FPf
L_1514d4:;
    BZ_D(4) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1bffc8u, 0x1514dcu)) return; // boundFAngle__FPf
L_1514dc:;
    BZ_D(4) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x1bffc8u, 0x1514e4u)) return; // boundFAngle__FPf
L_1514e4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x290u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee258u, 0x1514f8u)) return; // smoothEasyInAngle__Fffff
L_1514f8:;
    st<uint32_t>(call, (BZ_W(19) + 0x294u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x298u));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    st<uint32_t>(call, (BZ_W(19) + 0x290u), BZ_F(0)); if (call.callGuest(8, 0x1ee258u, 0x151514u)) return; // smoothEasyInAngle__Fffff
L_151514:;
    st<uint32_t>(call, (BZ_W(19) + 0x298u), BZ_F(0));
L_151518:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2a0u)));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x290u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db4c0u, 0x151528u)) return; // mathfRotMatrixRPHNoTrans__FPA3_fP8_fvector
L_151528:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x151358, 0x151394u, 0x1513b0u, 0x1513ccu, 0x1513dcu, 0x1513f4u, 0x151404u, 0x151418u, 0x151434u, 0x151474u, 0x15147cu, 0x151488u, 0x15148cu, 0x1514d4u, 0x1514dcu, 0x1514e4u, 0x1514f8u, 0x151514u, 0x151518u, 0x151528u);

// GetNumWeapons__8Launcher
TMB_ROUTINE(0x151550, "GetNumWeapons__8Launcher", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x151560u: goto L_151560;
    default: break;
    }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x188u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
L_151560:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x151560u)) return; goto L_151560; } }
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x151550, 0x151560u);

}
