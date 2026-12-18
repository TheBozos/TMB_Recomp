// TMB decompilation: pickup, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitPickupsBefore__7Pickups
TMB_ROUTINE(0x153d90, "InitPickupsBefore__7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153dd0u: goto L_153dd0;
    case 0x153e18u: goto L_153e18;
    case 0x153e48u: goto L_153e48;
    case 0x153e80u: goto L_153e80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf74u), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x48u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x4cu);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x44u);
    BZ_D(12) = bozo::sx32(BZ_W(16) + 0x530u);
    BZ_D(8) = bozo::sx32(BZ_W(16) + 0x215cu);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x2114u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
L_153dd0:;
    st<uint32_t>(call, BZ_W(7), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    st<uint32_t>(call, BZ_W(8), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    { const bool c = BZ_SD(6) >= 0; BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u); if (c) { if (call.checkpoint(32, 0x153dd0u)) return; goto L_153dd0; } }
    BZ_D(14) = BZ_D(12) + BZ_D(0);
    BZ_D(11) = BZ_D(3) + BZ_D(0);
    BZ_D(10) = BZ_D(2) + BZ_D(0);
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(12));
L_153e18:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(13));
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(14));
    BZ_D(4) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x40u);
L_153e48:;
    st<uint32_t>(call, BZ_W(5), BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffcu);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x153e48u)) return; goto L_153e48; } }
    BZ_D(6) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(6) < 105ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(12)); if (c) { if (call.checkpoint(32, 0x153e18u)) return; goto L_153e18; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf78u), BZ_F(0)); if (call.callGuest(8, 0x155ad8u, 0x153e80u)) return; // LoadRegenTimes__7Pickups
L_153e80:;
    st<uint32_t>(call, (BZ_W(16) + 0x2270u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2158u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x153d90, 0x153dd0u, 0x153e18u, 0x153e48u, 0x153e80u);

TMB_WAITS(0x153d90);
// InitPickupsAfter__7Pickups
TMB_ROUTINE(0x153e98, "InitPickupsAfter__7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153ee8u: goto L_153ee8;
    case 0x153ef8u: goto L_153ef8;
    case 0x153f08u: goto L_153f08;
    case 0x153f10u: goto L_153f10;
    case 0x153f14u: goto L_153f14;
    case 0x153f30u: goto L_153f30;
    case 0x153f7cu: goto L_153f7c;
    case 0x153fb0u: goto L_153fb0;
    case 0x153ff0u: goto L_153ff0;
    case 0x154054u: goto L_154054;
    case 0x154088u: goto L_154088;
    case 0x1540b0u: goto L_1540b0;
    case 0x1540fcu: goto L_1540fc;
    case 0x154140u: goto L_154140;
    case 0x154164u: goto L_154164;
    case 0x154180u: goto L_154180;
    case 0x1541b0u: goto L_1541b0;
    case 0x1541b4u: goto L_1541b4;
    case 0x1541d0u: goto L_1541d0;
    case 0x154200u: goto L_154200;
    case 0x154238u: goto L_154238;
    case 0x154258u: goto L_154258;
    case 0x154280u: goto L_154280;
    case 0x1542ccu: goto L_1542cc;
    case 0x154310u: goto L_154310;
    case 0x154334u: goto L_154334;
    case 0x154350u: goto L_154350;
    case 0x154390u: goto L_154390;
    case 0x154394u: goto L_154394;
    case 0x1543b0u: goto L_1543b0;
    case 0x1543e0u: goto L_1543e0;
    case 0x154418u: goto L_154418;
    case 0x154458u: goto L_154458;
    case 0x1544a0u: goto L_1544a0;
    case 0x1544acu: goto L_1544ac;
    case 0x1544f0u: goto L_1544f0;
    case 0x154514u: goto L_154514;
    case 0x154530u: goto L_154530;
    case 0x154570u: goto L_154570;
    case 0x154574u: goto L_154574;
    case 0x154590u: goto L_154590;
    case 0x1545c0u: goto L_1545c0;
    case 0x154600u: goto L_154600;
    case 0x154624u: goto L_154624;
    case 0x154640u: goto L_154640;
    case 0x154680u: goto L_154680;
    case 0x154684u: goto L_154684;
    case 0x1546a0u: goto L_1546a0;
    case 0x1546d0u: goto L_1546d0;
    case 0x154710u: goto L_154710;
    case 0x154734u: goto L_154734;
    case 0x154750u: goto L_154750;
    case 0x154780u: goto L_154780;
    case 0x154784u: goto L_154784;
    case 0x1547a0u: goto L_1547a0;
    case 0x1547d0u: goto L_1547d0;
    case 0x154810u: goto L_154810;
    case 0x154834u: goto L_154834;
    case 0x154850u: goto L_154850;
    case 0x154878u: goto L_154878;
    case 0x15487cu: goto L_15487c;
    case 0x154898u: goto L_154898;
    case 0x1548c8u: goto L_1548c8;
    case 0x154908u: goto L_154908;
    case 0x15492cu: goto L_15492c;
    case 0x154948u: goto L_154948;
    case 0x15496cu: goto L_15496c;
    case 0x154970u: goto L_154970;
    case 0x154988u: goto L_154988;
    case 0x1549acu: goto L_1549ac;
    case 0x1549f0u: goto L_1549f0;
    case 0x154a14u: goto L_154a14;
    case 0x154a30u: goto L_154a30;
    case 0x154a70u: goto L_154a70;
    case 0x154a74u: goto L_154a74;
    case 0x154a90u: goto L_154a90;
    case 0x154ac0u: goto L_154ac0;
    case 0x154b00u: goto L_154b00;
    case 0x154b3cu: goto L_154b3c;
    case 0x154b58u: goto L_154b58;
    case 0x154b94u: goto L_154b94;
    case 0x154ba0u: goto L_154ba0;
    case 0x154ba4u: goto L_154ba4;
    case 0x154bc0u: goto L_154bc0;
    case 0x154bf0u: goto L_154bf0;
    case 0x154c30u: goto L_154c30;
    case 0x154c54u: goto L_154c54;
    case 0x154c70u: goto L_154c70;
    case 0x154ca0u: goto L_154ca0;
    case 0x154ca4u: goto L_154ca4;
    case 0x154cc0u: goto L_154cc0;
    case 0x154cf0u: goto L_154cf0;
    case 0x154d30u: goto L_154d30;
    case 0x154d68u: goto L_154d68;
    case 0x154d90u: goto L_154d90;
    case 0x154db0u: goto L_154db0;
    case 0x154decu: goto L_154dec;
    case 0x154df0u: goto L_154df0;
    case 0x154e08u: goto L_154e08;
    case 0x154e30u: goto L_154e30;
    case 0x154e38u: goto L_154e38;
    case 0x154e78u: goto L_154e78;
    case 0x154e9cu: goto L_154e9c;
    case 0x154eb8u: goto L_154eb8;
    case 0x154ee8u: goto L_154ee8;
    case 0x154eecu: goto L_154eec;
    case 0x154f08u: goto L_154f08;
    case 0x154f38u: goto L_154f38;
    case 0x154f78u: goto L_154f78;
    case 0x154f9cu: goto L_154f9c;
    case 0x154fb8u: goto L_154fb8;
    case 0x154ff0u: goto L_154ff0;
    case 0x154ffcu: goto L_154ffc;
    case 0x155000u: goto L_155000;
    case 0x155018u: goto L_155018;
    case 0x155048u: goto L_155048;
    case 0x155060u: goto L_155060;
    case 0x155080u: goto L_155080;
    case 0x1550a0u: goto L_1550a0;
    case 0x1550b0u: goto L_1550b0;
    case 0x1550f4u: goto L_1550f4;
    case 0x155110u: goto L_155110;
    case 0x155134u: goto L_155134;
    case 0x155150u: goto L_155150;
    case 0x155170u: goto L_155170;
    case 0x155174u: goto L_155174;
    case 0x15517cu: goto L_15517c;
    case 0x155188u: goto L_155188;
    case 0x1551a8u: goto L_1551a8;
    case 0x1551c4u: goto L_1551c4;
    case 0x1551c8u: goto L_1551c8;
    case 0x155200u: goto L_155200;
    case 0x15520cu: goto L_15520c;
    case 0x155238u: goto L_155238;
    case 0x155248u: goto L_155248;
    case 0x155288u: goto L_155288;
    case 0x155290u: goto L_155290;
    case 0x155298u: goto L_155298;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(4) + 0x21e4u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(4) + 0x21a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(4) + 0x2228u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0x538u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = 0x250000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = 0x250000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x4cu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_153ee8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); goto L_153f14; } }
     if (call.callGuest(8, 0x1d4e58u, 0x153ef8u)) return; // csCreate__Fv
L_153ef8:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_153f10; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x153f08u)) return; // hierCsAddToCsList__FP3_cs
L_153f08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(20)));
L_153f10:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu);
L_153f14:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x153ee8u)) return; goto L_153ee8; } }
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0x40u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_153f30:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x153f30u)) return; goto L_153f30; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = BZ_D(4) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_155188; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x75e0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x154054u: goto L_154054; case 0x153f7cu: goto L_153f7c; case 0x154200u: goto L_154200; case 0x1540fcu: goto L_1540fc; case 0x1544acu: goto L_1544ac; case 0x1543e0u: goto L_1543e0; case 0x1542ccu: goto L_1542cc; case 0x1545c0u: goto L_1545c0; case 0x1546d0u: goto L_1546d0; case 0x1547d0u: goto L_1547d0; case 0x1548c8u: goto L_1548c8; case 0x1549acu: goto L_1549ac; case 0x154ac0u: goto L_154ac0; case 0x1550f4u: goto L_1550f4; case 0x154bf0u: goto L_154bf0; case 0x154e38u: goto L_154e38; case 0x154f38u: goto L_154f38; case 0x155134u: goto L_155134; case 0x155048u: goto L_155048; case 0x155188u: goto L_155188; case 0x154cf0u: goto L_154cf0; default: break; } call.jumpGuest(target); return; }
L_153f7c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_153ff0; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_153fb0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x153fb0u)) return; goto L_153fb0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5fu);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x37u); goto L_154b94;
L_153ff0:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = BZ_SD(7) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x153ff0u)) return; goto L_153ff0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7du);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x32u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4bu);
    st<uint32_t>(call, (BZ_W(8) + 0x24u), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    st<uint32_t>(call, (BZ_W(9) + 0x24u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5au);
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x20u), BZ_W(7)); goto L_1551c4;
L_154054:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1540b0; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154088:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154088u)) return; goto L_154088; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x41u); goto L_154258;
L_1540b0:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = BZ_SD(7) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1540b0u)) return; goto L_1540b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8cu);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5fu);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7du); goto L_1544a0;
L_1540fc:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_154164; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1541b0; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_1541b4; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154140:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154140u)) return; goto L_154140; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3eu); goto L_1550a0;
L_154164:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154180:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154180u)) return; goto L_154180; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5fu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x82u); goto L_15517c;
L_1541b0:;
    BZ_D(3) = 0x250000ull;
L_1541b4:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1541d0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1541d0u)) return; goto L_1541d0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x46u); goto L_15517c;
L_154200:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_154280; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154238:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154238u)) return; goto L_154238; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x41u);
L_154258:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5fu);
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(6)); goto L_1551c4;
L_154280:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = BZ_SD(7) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x154280u)) return; goto L_154280; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8cu);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x69u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x9bu); goto L_1544a0;
L_1542cc:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_154334; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154390; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154394; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154310:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154310u)) return; goto L_154310; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3eu); goto L_1550a0;
L_154334:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x37u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154350:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154350u)) return; goto L_154350; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x41u);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x69u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x87u); goto L_154b94;
L_154390:;
    BZ_D(3) = 0x250000ull;
L_154394:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1543b0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1543b0u)) return; goto L_1543b0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_1543e0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_154458; } }
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154418:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154418u)) return; goto L_154418; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    st<uint32_t>(call, (BZ_W(3) + 0x20u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(5)); goto L_1551c4;
L_154458:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = BZ_SD(7) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x154458u)) return; goto L_154458; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
L_1544a0:;
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x20u), BZ_W(5)); goto L_1551c4;
L_1544ac:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_154514; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154570; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154574; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1544f0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1544f0u)) return; goto L_1544f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3eu); goto L_1550a0;
L_154514:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154530:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154530u)) return; goto L_154530; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x87u); goto L_154b94;
L_154570:;
    BZ_D(3) = 0x250000ull;
L_154574:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154590:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154590u)) return; goto L_154590; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x46u); goto L_15517c;
L_1545c0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_154680; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154624; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154684; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154600:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154600u)) return; goto L_154600; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_154624:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154640:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154640u)) return; goto L_154640; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x69u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8cu);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xa0u); goto L_154b94;
L_154680:;
    BZ_D(3) = 0x250000ull;
L_154684:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1546a0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1546a0u)) return; goto L_1546a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u); goto L_15517c;
L_1546d0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_154780; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154734; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154784; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154710:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154710u)) return; goto L_154710; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_154734:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154750:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154750u)) return; goto L_154750; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x55u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6eu); goto L_15517c;
L_154780:;
    BZ_D(3) = 0x250000ull;
L_154784:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1547a0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1547a0u)) return; goto L_1547a0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_1547d0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_154878; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154834; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_15487c; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154810:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154810u)) return; goto L_154810; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_154834:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154850:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154850u)) return; goto L_154850; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2du); goto L_155174;
L_154878:;
    BZ_D(3) = 0x250000ull;
L_15487c:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154898:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154898u)) return; goto L_154898; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_15517c;
L_1548c8:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_15496c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_15492c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154970; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154908:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154908u)) return; goto L_154908; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_15492c:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154948:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154948u)) return; goto L_154948; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_15496c:;
    BZ_D(3) = 0x250000ull;
L_154970:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154988:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154988u)) return; goto L_154988; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_1549ac:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_154a14; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154a70; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154a74; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1549f0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1549f0u)) return; goto L_1549f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3eu); goto L_1550a0;
L_154a14:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154a30:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154a30u)) return; goto L_154a30; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6eu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8cu);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5au); goto L_154b94;
L_154a70:;
    BZ_D(3) = 0x250000ull;
L_154a74:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154a90:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154a90u)) return; goto L_154a90; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_154ac0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_154b3c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154ba0; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154ba4; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154b00:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154b00u)) return; goto L_154b00; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u))); goto L_154d68;
L_154b3c:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154b58:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154b58u)) return; goto L_154b58; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7du);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x96u);
L_154b94:;
    st<uint32_t>(call, (BZ_W(7) + 0x20u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x20u), BZ_W(4)); goto L_1551c4;
L_154ba0:;
    BZ_D(3) = 0x250000ull;
L_154ba4:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154bc0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154bc0u)) return; goto L_154bc0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x23u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x46u); goto L_15517c;
L_154bf0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_154ca0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154c54; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154ca4; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154c30:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154c30u)) return; goto L_154c30; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_154c54:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154c70:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154c70u)) return; goto L_154c70; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xd2u); goto L_15517c;
L_154ca0:;
    BZ_D(3) = 0x250000ull;
L_154ca4:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154cc0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154cc0u)) return; goto L_154cc0; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_154cf0:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 3ll ? 1u : 0u; if (c) { goto L_154d90; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154dec; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154df0; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154d30:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154d30u)) return; goto L_154d30; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3eu);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
L_154d68:;
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xffffc7e8u); if (c) { goto L_1551c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint32_t>(call, (BZ_W(7) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(3)); goto L_1551c4;
L_154d90:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154db0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154db0u)) return; goto L_154db0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6eu);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x91u); goto L_154ff0;
L_154dec:;
    BZ_D(3) = 0x250000ull;
L_154df0:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154e08:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154e08u)) return; goto L_154e08; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
L_154e30:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_154e38:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_154ee8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154e9c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_154eec; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154e78:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154e78u)) return; goto L_154e78; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_154e9c:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x19u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154eb8:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154eb8u)) return; goto L_154eb8; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x39u);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x50u); goto L_15517c;
L_154ee8:;
    BZ_D(3) = 0x250000ull;
L_154eec:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154f08:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154f08u)) return; goto L_154f08; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_154f38:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_154ffc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_154f9c; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(3) = 0x250000ull; if (c) { goto L_155000; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154f78:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154f78u)) return; goto L_154f78; } }
    BZ_D(2) = 0x1a0000ull; goto L_1551c8;
L_154f9c:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_154fb8:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x154fb8u)) return; goto L_154fb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x46u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x32u);
L_154ff0:;
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(6)); goto L_1551c4;
L_154ffc:;
    BZ_D(3) = 0x250000ull;
L_155000:;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155018:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x155018u)) return; goto L_155018; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x55u); goto L_15517c;
L_155048:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_1550b0; } }
L_155060:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x16u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2du);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155080:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x155080u)) return; goto L_155080; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3eu);
L_1550a0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5au);
    st<uint32_t>(call, (BZ_W(17) + 0xffffc7a0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0xffffc7e8u), BZ_W(3)); goto L_1551c4;
L_1550b0:;
    BZ_D(3) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    BZ_D(2) = BZ_SD(7) < 17ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(5)); if (c) { if (call.checkpoint(32, 0x1550b0u)) return; goto L_1550b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(8) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x20u), BZ_W(3)); goto L_1551c4;
L_1550f4:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155110:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x155110u)) return; goto L_155110; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u); goto L_155170;
L_155134:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155150:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x155150u)) return; goto L_155150; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xffffc7a0u);
L_155170:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
L_155174:;
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xffffc7e8u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4bu);
L_15517c:;
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_W(3)); goto L_1551c4;
L_155188:;
    BZ_D(3) = 0x250000ull;
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_1551a8:;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { const bool c = BZ_SD(7) >= 0;  if (c) { if (call.checkpoint(32, 0x1551a8u)) return; goto L_1551a8; } }
L_1551c4:;
    BZ_D(2) = 0x1a0000ull;
L_1551c8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(3) = 0x250000ull; if (c) { goto L_155248; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffc7a0u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4bu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155200:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(4) == BZ_D(8); if (c) { ctx->pc = 0x155208u; bozo_break(rdram, ctx, rt, 0x7u); goto L_15520c; } }
L_15520c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(9));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(3), BZ_W(4));
    BZ_D(2) = ctx->lo;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(3) = ctx->lo1;
    { const bool c = BZ_D(4) == BZ_D(8); if (c) { ctx->pc = 0x155234u; bozo_break(rdram, ctx, rt, 0x7u); goto L_155238; } }
L_155238:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    { const bool c = BZ_SD(7) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x155200u)) return; goto L_155200; } }
L_155248:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = 0x250000ull;
    BZ_D(5) = 0x250000ull;
    BZ_D(3) = 0x500000ull;
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xffffc7e8u); // MAX_REGEN_COUNT
    st<uint32_t>(call, (BZ_W(28) + 0xffffcf74u), BZ_F(0));
    BZ_F(2) = BZ_F(0);
    BZ_D(9) = bozo::sx32(BZ_W(2) + 0xffffe0e8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe0a0u);
    BZ_D(8) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155288:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
L_155290:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_155298:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(3));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    st<uint32_t>(call, BZ_W(9), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(7) >= 0; BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u); if (c) { if (call.checkpoint(32, 0x155288u)) return; goto L_155288; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x153e98, 0x153ee8u, 0x153ef8u, 0x153f08u, 0x153f10u, 0x153f14u, 0x153f30u, 0x153f7cu, 0x153fb0u, 0x153ff0u, 0x154054u, 0x154088u, 0x1540b0u, 0x1540fcu, 0x154140u, 0x154164u, 0x154180u, 0x1541b0u, 0x1541b4u, 0x1541d0u, 0x154200u, 0x154238u, 0x154258u, 0x154280u, 0x1542ccu, 0x154310u, 0x154334u, 0x154350u, 0x154390u, 0x154394u, 0x1543b0u, 0x1543e0u, 0x154418u, 0x154458u, 0x1544a0u, 0x1544acu, 0x1544f0u, 0x154514u, 0x154530u, 0x154570u, 0x154574u, 0x154590u, 0x1545c0u, 0x154600u, 0x154624u, 0x154640u, 0x154680u, 0x154684u, 0x1546a0u, 0x1546d0u, 0x154710u, 0x154734u, 0x154750u, 0x154780u, 0x154784u, 0x1547a0u, 0x1547d0u, 0x154810u, 0x154834u, 0x154850u, 0x154878u, 0x15487cu, 0x154898u, 0x1548c8u, 0x154908u, 0x15492cu, 0x154948u, 0x15496cu, 0x154970u, 0x154988u, 0x1549acu, 0x1549f0u, 0x154a14u, 0x154a30u, 0x154a70u, 0x154a74u, 0x154a90u, 0x154ac0u, 0x154b00u, 0x154b3cu, 0x154b58u, 0x154b94u, 0x154ba0u, 0x154ba4u, 0x154bc0u, 0x154bf0u, 0x154c30u, 0x154c54u, 0x154c70u, 0x154ca0u, 0x154ca4u, 0x154cc0u, 0x154cf0u, 0x154d30u, 0x154d68u, 0x154d90u, 0x154db0u, 0x154decu, 0x154df0u, 0x154e08u, 0x154e30u, 0x154e38u, 0x154e78u, 0x154e9cu, 0x154eb8u, 0x154ee8u, 0x154eecu, 0x154f08u, 0x154f38u, 0x154f78u, 0x154f9cu, 0x154fb8u, 0x154ff0u, 0x154ffcu, 0x155000u, 0x155018u, 0x155048u, 0x155060u, 0x155080u, 0x1550a0u, 0x1550b0u, 0x1550f4u, 0x155110u, 0x155134u, 0x155150u, 0x155170u, 0x155174u, 0x15517cu, 0x155188u, 0x1551a8u, 0x1551c4u, 0x1551c8u, 0x155200u, 0x15520cu, 0x155238u, 0x155248u, 0x155288u, 0x155290u, 0x155298u);

// UpdatePickups__7Pickups
TMB_ROUTINE(0x155318, "UpdatePickups__7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x155350u: goto L_155350;
    case 0x15537cu: goto L_15537c;
    case 0x155384u: goto L_155384;
    case 0x1553a4u: goto L_1553a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x21a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x21e4u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x2228u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x215cu);
L_155350:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (c) { goto L_1553a4; } }
     if (call.callGuest(8, 0x155590u, 0x15537cu)) return; // RegenPickup__7Pickupsi
L_15537c:;
    st<uint32_t>(call, BZ_W(16), BZ_W(0)); if (call.callGuest(8, 0x21d228u, 0x155384u)) return;
L_155384:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = BZ_D(2) & 0xfffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 12));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, BZ_W(17), BZ_W(4));
L_1553a4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = BZ_SD(21) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x155350u)) return; goto L_155350; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x155318, 0x155350u, 0x15537cu, 0x155384u, 0x1553a4u);

TMB_WAITS(0x155318);
// CreatePickup__7PickupsiP8_fvector
TMB_ROUTINE(0x1553e0, "CreatePickup__7PickupsiP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x15545cu: goto L_15545c;
    case 0x155464u: goto L_155464;
    case 0x1554a0u: goto L_1554a0;
    case 0x1554ccu: goto L_1554cc;
    case 0x1554ecu: goto L_1554ec;
    case 0x15551cu: goto L_15551c;
    case 0x15552cu: goto L_15552c;
    case 0x155548u: goto L_155548;
    case 0x155558u: goto L_155558;
    case 0x155560u: goto L_155560;
    case 0x155570u: goto L_155570;
    case 0x155574u: goto L_155574;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x7640u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x7640u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(2) = BZ_D(19) < 0x11ull ? 1u : 0u;
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(7)); if (c) { goto L_155570; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0xfffffff6u);
    BZ_D(2) = BZ_D(5) < 0x7ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1554a0; } }
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_15545c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = 0x4e0000ull; if (c) { goto L_155464; } }
L_15545c:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = 0x4e0000ull;
L_155464:;
    BZ_D(4) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x76b0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = 0x10000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(2) | 0xa1ccull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = BZ_D(2) ^ 0x1ull; if (c) { goto L_155570; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_155574; } }
L_1554a0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2158u)));
    BZ_D(2) = BZ_SD(3) < 105ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_155570; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x44u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2158u))); if (call.callGuest(8, 0x1559a0u, 0x1554ccu)) return; // AddPickupsByTypeEntry__7Pickupsi
L_1554cc:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x21d228u, 0x1554ecu)) return;
L_1554ec:;
    BZ_D(2) = BZ_D(2) & 0x1ffull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ec0u));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x43340000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = BZ_D(29) | 0x8ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x15551cu)) return; // boundFAngle__FPf
L_15551c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x15552cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_15552c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_155548; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
L_155548:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x1d4ed8u, 0x155558u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_155558:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x1c89e8u, 0x155560u)) return; // hdReparentCsGrid__FP3_cs
L_155560:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2158u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x2158u), BZ_W(3)); goto L_155574;
L_155570:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_155574:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1553e0, 0x15545cu, 0x155464u, 0x1554a0u, 0x1554ccu, 0x1554ecu, 0x15551cu, 0x15552cu, 0x155548u, 0x155558u, 0x155560u, 0x155570u, 0x155574u);

TMB_WAITS(0x1553e0);
// RegenPickup__7Pickupsi
TMB_ROUTINE(0x155590, "RegenPickup__7Pickupsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1555d0u: goto L_1555d0;
    case 0x155610u: goto L_155610;
    case 0x155624u: goto L_155624;
    case 0x155634u: goto L_155634;
    case 0x155688u: goto L_155688;
    case 0x15568cu: goto L_15568c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(17));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(31));
    BZ_D(10) = bozo::sx32(BZ_W(17) + 0x2114u);
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_155624; } }
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x530u);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x4cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u);
L_1555d0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xcu));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(5)); if (c) { goto L_155610; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(10) + BZ_W(5));
L_155610:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u); if (c) { if (call.checkpoint(32, 0x1555d0u)) return; goto L_1555d0; } }
L_155624:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u)); if (c) { goto L_15568c; } }
     if (call.callGuest(8, 0x21d228u, 0x155634u)) return;
L_155634:;
    BZ_D(2) = BZ_D(2) & 0xfffull;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 12));
    BZ_D(3) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_155688; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x44u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u)); if (c) { goto L_15568c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
L_155688:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
L_15568c:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1e0u); return; }
}
TMB_RESUMES(0x155590, 0x1555d0u, 0x155610u, 0x155624u, 0x155634u, 0x155688u, 0x15568cu);

// AddPickupEpNode__7PickupsiP9_hierhead
TMB_ROUTINE(0x1556a0, "AddPickupEpNode__7PickupsiP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1556b4u: goto L_1556b4;
    default: break;
    }
    BZ_D(2) = BZ_D(5) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(5) << 2); if (c) { goto L_1556b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
L_1556b4:;
    { return; }
}
TMB_RESUMES(0x1556a0, 0x1556b4u);

// KillPickups__7Pickups
TMB_ROUTINE(0x1556c0, "KillPickups__7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x155710u: goto L_155710;
    case 0x155740u: goto L_155740;
    case 0x155758u: goto L_155758;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xcu);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x44u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x530u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x2114u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(22));
L_155710:;
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x44u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x10u);
    st<uint32_t>(call, BZ_W(3), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x155740u)) return; // mathfSetFVector__FP8_fvectorfff
L_155740:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(21));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(3) = BZ_D(19) + BZ_D(0);
L_155758:;
    st<uint32_t>(call, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x155758u)) return; goto L_155758; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < 105ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(22)); if (call.checkpoint(32, 0x155710u)) return; goto L_155710; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2158u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1556c0, 0x155710u, 0x155740u, 0x155758u);

// KillPickup__7Pickupsi
TMB_ROUTINE(0x1557b8, "KillPickup__7Pickupsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1557e4u: goto L_1557e4;
    case 0x155820u: goto L_155820;
    case 0x155830u: goto L_155830;
    case 0x155874u: goto L_155874;
    case 0x15587cu: goto L_15587c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1558b0u, 0x1557e4u)) return; // RemovePickupsByTypeEntry__7Pickupsi
L_1557e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x44u);
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2158u)));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(20), BZ_W(0)); if (c) { goto L_155874; } }
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x4cu);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1u);
L_155820:;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1559e8u, 0x155830u)) return; // ChangePickupsByTypeEntry__7Pickupsii
L_155830:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(17) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = ldl(call, (BZ_W(2) + 0x57u), BZ_D(4));
    BZ_D(4) = ldr(call, (BZ_W(2) + 0x50u), BZ_D(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x58u)));
    sdl(call, (BZ_W(2) + 0x4bu), BZ_D(4));
    sdr(call, (BZ_W(2) + 0x44u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4cu), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2158u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x155820u)) return; goto L_155820; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu); goto L_15587c;
L_155874:;
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x4cu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
L_15587c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x2158u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_W(2), BZ_W(20));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1557b8, 0x1557e4u, 0x155820u, 0x155830u, 0x155874u, 0x15587cu);

// RemovePickupsByTypeEntry__7Pickupsi
TMB_ROUTINE(0x1558b0, "RemovePickupsByTypeEntry__7Pickupsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1558f0u: goto L_1558f0;
    case 0x155930u: goto L_155930;
    case 0x155974u: goto L_155974;
    case 0x15598cu: goto L_15598c;
    case 0x155990u: goto L_155990;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(10), BZ_W(2));
    BZ_D(11) = bozo::sx32(BZ_W(4) + 0x2114u);
    BZ_D(13) = BZ_D(11) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x48u)));
    BZ_D(12) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(9) = BZ_D(12) + BZ_D(0); if (c) { goto L_15598c; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x530u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u);
L_1558f0:;
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(10); BZ_D(8) = BZ_D(6) + BZ_D(0); if (c) { goto L_155974; } }
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(6));
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(9) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(10) = BZ_D(4) + BZ_D(0); if (c) { goto L_15598c; } }
    BZ_D(7) = BZ_D(5) + BZ_D(0);
L_155930:;
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x44u);
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(10) + BZ_W(2));
    BZ_D(3) = BZ_D(8) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(13) + BZ_W(3));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_SD(9) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x155930u)) return; goto L_155930; } }
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(12)); goto L_155990;
L_155974:;
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(9));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u); if (c) { if (call.checkpoint(32, 0x1558f0u)) return; goto L_1558f0; } }
L_15598c:;
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(12));
L_155990:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { st<uint32_t>(call, BZ_W(3), BZ_W(2)); return; }
}
TMB_RESUMES(0x1558b0, 0x1558f0u, 0x155930u, 0x155974u, 0x15598cu, 0x155990u);

// AddPickupsByTypeEntry__7Pickupsi
TMB_ROUTINE(0x1559a0, "AddPickupsByTypeEntry__7Pickupsi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x2114u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x48u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(8) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x530u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { st<uint32_t>(call, BZ_W(6), BZ_W(2)); return; }
}

// ChangePickupsByTypeEntry__7Pickupsii
TMB_ROUTINE(0x1559e8, "ChangePickupsByTypeEntry__7Pickupsii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x155a30u: goto L_155a30;
    case 0x155a60u: goto L_155a60;
    default: break;
    }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x2114u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(3));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x48u)));
    BZ_D(8) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(10) = BZ_D(8) + BZ_D(0); if (c) { goto L_155a60; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x530u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(5); if (c) { BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(10)); goto L_155a30; } }
    { st<uint32_t>(call, BZ_W(3), BZ_W(6)); return; }
L_155a30:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u); if (c) { goto L_155a60; } }
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(10)); if (c) { if (call.checkpoint(32, 0x155a30u)) return; goto L_155a30; } }
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
L_155a60:;
    { return; }
}
TMB_RESUMES(0x1559e8, 0x155a30u, 0x155a60u);

// ChangePickupType__7Pickupsii
TMB_ROUTINE(0x155a68, "ChangePickupType__7Pickupsii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x155a8cu: goto L_155a8c;
    case 0x155ab4u: goto L_155ab4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1558b0u, 0x155a8cu)) return; // RemovePickupsByTypeEntry__7Pickupsi
L_155a8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x44u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(18)); if (call.callGuest(8, 0x1d4ed8u, 0x155ab4u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_155ab4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1559a0u); return; /* AddPickupsByTypeEntry__7Pickupsi */
    call.jumpGuest(0x155ad4u); return; // falls through
}
TMB_RESUMES(0x155a68, 0x155a8cu, 0x155ab4u);

// LoadRegenTimes__7Pickups
TMB_ROUTINE(0x155ad8, "LoadRegenTimes__7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x155b18u: goto L_155b18;
    case 0x155b58u: goto L_155b58;
    case 0x155ba0u: goto L_155ba0;
    case 0x155bb0u: goto L_155bb0;
    default: break;
    }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf74u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffcf78u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { goto L_155b58; } }
    BZ_D(3) = 0x500000ull;
    BZ_D(2) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x21a0u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x2228u);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x21e4u);
    BZ_D(8) = bozo::sx32(BZ_W(2) + 0xffffe0e8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe0a0u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155b18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    { const bool c = BZ_SD(7) >= 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x155b18u)) return; goto L_155b18; } }
    { return; }
L_155b58:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = 0x500000ull;
    BZ_D(4) = 0x250000ull;
    BZ_D(11) = bozo::sx32(BZ_W(2) + 0xffffe0e8u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0xffffc7e8u); // MAX_REGEN_COUNT
    BZ_D(5) = 0x250000ull;
    BZ_D(3) = 0x500000ull;
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x21a0u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0x2228u);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(10) = bozo::sx32(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x21e4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffe0a0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc7a0u); // MIN_REGEN_COUNT
    BZ_F(2) = BZ_F(3);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
L_155ba0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
L_155bb0:;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(10));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(9));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(4) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(4));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    st<uint32_t>(call, BZ_W(11), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x4u);
    { const bool c = BZ_SD(7) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x155ba0u)) return; goto L_155ba0; } }
    { st<uint32_t>(call, (BZ_W(28) + 0xffffcf78u), BZ_F(3)); return; }
}
TMB_RESUMES(0x155ad8, 0x155b18u, 0x155b58u, 0x155ba0u, 0x155bb0u);

TMB_WAITS(0x155ad8);
// TakeHit__7PickupsP7VehicleP3_csb
TMB_ROUTINE(0x155c10, "TakeHit__7PickupsP7VehicleP3_csb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x155c78u: goto L_155c78;
    case 0x155cc4u: goto L_155cc4;
    case 0x155cc8u: goto L_155cc8;
    case 0x155ce4u: goto L_155ce4;
    case 0x155d1cu: goto L_155d1c;
    case 0x155d38u: goto L_155d38;
    case 0x155d78u: goto L_155d78;
    case 0x155d7cu: goto L_155d7c;
    case 0x155da8u: goto L_155da8;
    case 0x155dccu: goto L_155dcc;
    case 0x155dd0u: goto L_155dd0;
    case 0x155decu: goto L_155dec;
    case 0x155e28u: goto L_155e28;
    case 0x155e70u: goto L_155e70;
    case 0x155e90u: goto L_155e90;
    case 0x155eb8u: goto L_155eb8;
    case 0x155ef8u: goto L_155ef8;
    case 0x155efcu: goto L_155efc;
    case 0x155f04u: goto L_155f04;
    case 0x155f38u: goto L_155f38;
    case 0x155f3cu: goto L_155f3c;
    case 0x155f48u: goto L_155f48;
    case 0x155f8cu: goto L_155f8c;
    case 0x155f94u: goto L_155f94;
    case 0x155f9cu: goto L_155f9c;
    case 0x155fecu: goto L_155fec;
    case 0x156020u: goto L_156020;
    case 0x156040u: goto L_156040;
    case 0x156048u: goto L_156048;
    case 0x156070u: goto L_156070;
    case 0x156098u: goto L_156098;
    case 0x1560c0u: goto L_1560c0;
    case 0x1560ecu: goto L_1560ec;
    case 0x156114u: goto L_156114;
    case 0x15613cu: goto L_15613c;
    case 0x156164u: goto L_156164;
    case 0x15618cu: goto L_15618c;
    case 0x1561b4u: goto L_1561b4;
    case 0x1561dcu: goto L_1561dc;
    case 0x156204u: goto L_156204;
    case 0x15622cu: goto L_15622c;
    case 0x156254u: goto L_156254;
    case 0x156278u: goto L_156278;
    case 0x15627cu: goto L_15627c;
    case 0x156290u: goto L_156290;
    case 0x156294u: goto L_156294;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_156290; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(30) + 0xcu));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(30))); goto L_155c78; } }
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_156294; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
L_155c78:;
    BZ_D(3) = 0x250000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc758u); // PICKUP_WEAPON_MAPPING
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::hitPickups)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 18);
    BZ_D(23) = bozo::sx32(BZ_W(2) + 0xffffec78u);
    BZ_D(18) = bozo::sx32(BZ_W(23) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (c) { goto L_156290; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    { const bool c = BZ_D(8) != BZ_D(3); if (c) { BZ_D(2) = BZ_D(23) < 0x11ull ? 1u : 0u; goto L_155cc8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffed23u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x155cc4u)) return; // AddMessage__7TheGameiiii
L_155cc4:;
    BZ_D(2) = BZ_D(23) < 0x11ull ? 1u : 0u;
L_155cc8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_156278; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7650u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const uint32_t target = BZ_W(3);   switch (target) { case 0x155ce4u: goto L_155ce4; case 0x155d1cu: goto L_155d1c; case 0x155decu: goto L_155dec; case 0x155f9cu: goto L_155f9c; case 0x155fecu: goto L_155fec; case 0x156048u: goto L_156048; case 0x156098u: goto L_156098; case 0x1560ecu: goto L_1560ec; case 0x15613cu: goto L_15613c; case 0x15618cu: goto L_15618c; case 0x1561dcu: goto L_1561dc; case 0x15622cu: goto L_15622c; default: break; } call.jumpGuest(target); return; }
L_155ce4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c4u)));
    BZ_D(2) = BZ_SD(4) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x250000ull; if (c) { goto L_156278; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc710u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_SD(3) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x22c4u), BZ_W(3)); if (c) { goto L_156278; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    st<uint32_t>(call, (BZ_W(17) + 0x22c4u), BZ_W(2)); goto L_156278;
L_155d1c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = 0x250000ull;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x22c4u);
    BZ_D(22) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x22c8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
L_155d38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x155d38u)) return; goto L_155d38; } }
    { const bool c = BZ_SD(16) > 0; BZ_D(2) = bozo::sx32(BZ_W(21) + 0xffffc710u); if (c) { goto L_155d7c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2140u), BZ_W(19));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2140u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x155d78u)) return; // StartAnimation__8LauncherP7Vehicleif
L_155d78:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xffffc710u);
L_155d7c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(3) - BZ_W(16));
    BZ_D(2) = BZ_SD(5) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_155da8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0); goto L_155dcc;
L_155da8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_155dd0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa6u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x155dccu)) return; // AddMessage__7TheGameiiii
L_155dcc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_155dd0:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(22));
    if (BZ_D(16) == 0) BZ_D(2) = BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_156278;
L_155dec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2354u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(0)); goto L_156278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2380u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(0)); goto L_156278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2398u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(0)); goto L_156278; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x22c8u)));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = 0x250000ull;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x22c4u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x22c8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
L_155e28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x155e28u)) return; goto L_155e28; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xffffc710u);
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(3) - BZ_W(16));
    BZ_D(2) = BZ_SD(4) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_155e70; } }
    BZ_D(16) = BZ_D(4) + BZ_D(0); goto L_155e90;
L_155e70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_155e90; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa6u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x155e90u)) return; // AddMessage__7TheGameiiii
L_155e90:;
    { const bool c = BZ_SD(16) <= 0; BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_155f94; } }
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(3)); if (c) { goto L_155eb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
L_155eb8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_155efc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_155ef8; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_155efc; } }
L_155ef8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
L_155efc:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1dc248u, 0x155f04u)) return; // mathfRand__Fii
L_155f04:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xbu);
    st<uint32_t>(call, (BZ_W(17) + 0x224cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(20) + 0x4u); if (c) { goto L_155f3c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x224cu)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb1u); if (call.callGuest(8, 0x112358u, 0x155f38u)) return; // AddMessage__7TheGameiiii
L_155f38:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0x4u);
L_155f3c:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
L_155f48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x155f48u)) return; goto L_155f48; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2140u), BZ_W(19));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2140u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x14c1f8u, 0x155f8cu)) return; // StartAnimation__8LauncherP7Vehicleif
L_155f8c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); goto L_15627c;
L_155f94:;
    st<uint32_t>(call, BZ_W(29), BZ_W(0)); goto L_156278;
L_155f9c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x410u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(2) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_156294; } }
    BZ_D(2) = 0x250000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc710u); // PICKUP_COUNT
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_F(0)); if (c) { goto L_156278; } }
    st<uint32_t>(call, (BZ_W(17) + 0x410u), BZ_F(2)); goto L_156278;
L_155fec:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x250000ull; if (c) { goto L_156020; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = 0x250000ull; if (c) { goto L_156020; } }
    st<uint32_t>(call, (BZ_W(16) + 0x217cu), BZ_W(0)); goto L_156278;
L_156020:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ec4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc710u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1ae0c8u, 0x156040u)) return; // vehicleRestoreHealth__7Vehiclef
L_156040:;
    st<uint32_t>(call, (BZ_W(16) + 0x217cu), BZ_W(0)); goto L_156278;
L_156048:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_156070; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_156070:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x221cu), BZ_W(0)); goto L_156278;
L_156098:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1560c0; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_1560c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x21dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x2200u), BZ_W(0)); goto L_156278;
L_1560ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_156114; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_156114:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x21f8u), BZ_W(0)); goto L_156278;
L_15613c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_156164; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_156164:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x21e8u), BZ_W(0)); goto L_156278;
L_15618c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1561b4; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_1561b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x21f0u), BZ_W(0)); goto L_156278;
L_1561dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_156204; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_156204:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x21d8u), BZ_W(0)); goto L_156278;
L_15622c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_156254; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
L_156254:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(4) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_15627c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x2188u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x2204u), BZ_W(0));
L_156278:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_15627c:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_156290; } }
    st<uint8_t>(call, (BZ_W(30) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x186920u, 0x156290u)) return; // soundPlayPickupSound__FP7Vehiclei
L_156290:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_156294:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x155c10, 0x155c78u, 0x155cc4u, 0x155cc8u, 0x155ce4u, 0x155d1cu, 0x155d38u, 0x155d78u, 0x155d7cu, 0x155da8u, 0x155dccu, 0x155dd0u, 0x155decu, 0x155e28u, 0x155e70u, 0x155e90u, 0x155eb8u, 0x155ef8u, 0x155efcu, 0x155f04u, 0x155f38u, 0x155f3cu, 0x155f48u, 0x155f8cu, 0x155f94u, 0x155f9cu, 0x155fecu, 0x156020u, 0x156040u, 0x156048u, 0x156070u, 0x156098u, 0x1560c0u, 0x1560ecu, 0x156114u, 0x15613cu, 0x156164u, 0x15618cu, 0x1561b4u, 0x1561dcu, 0x156204u, 0x15622cu, 0x156254u, 0x156278u, 0x15627cu, 0x156290u, 0x156294u);

TMB_WAITS(0x155c10);
// GetClosestPickup__7PickupsP8_fvectori
TMB_ROUTINE(0x1562c0, "GetClosestPickup__7PickupsP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x156318u: goto L_156318;
    case 0x156330u: goto L_156330;
    case 0x156348u: goto L_156348;
    case 0x156360u: goto L_156360;
    case 0x156388u: goto L_156388;
    case 0x1563bcu: goto L_1563bc;
    case 0x1563d4u: goto L_1563d4;
    case 0x1563d8u: goto L_1563d8;
    case 0x1563f0u: goto L_1563f0;
    case 0x156400u: goto L_156400;
    case 0x15640cu: goto L_15640c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9ec8u));
    { const bool c = BZ_SD(6) >= 0; st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_156360; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2158u)));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x44u);
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1563f0; } }
L_156318:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_156348; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x156330u)) return; // mathfDist3Squared__FP8_fvectorT0
L_156330:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2158u))); if (c) { goto L_156348; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(23) = BZ_D(16) + BZ_D(0);
L_156348:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xcu); if (c) { if (call.checkpoint(32, 0x156318u)) return; goto L_156318; } }
     goto L_1563f0;
L_156360:;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x2114u);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(6));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1563f0; } }
    BZ_D(20) = bozo::sx32(BZ_W(18) + 0x530u);
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x4cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u);
L_156388:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(3) + 0x10u); if (c) { goto L_1563d4; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1dbae8u, 0x1563bcu)) return; // mathfDist3Squared__FP8_fvectorT0
L_1563bc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(30) + BZ_D(0); if (c) { goto L_1563d8; } }
    BZ_D(23) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = BZ_F(0);
L_1563d4:;
    BZ_D(6) = BZ_D(30) + BZ_D(0);
L_1563d8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_SD(16) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x44u); if (c) { if (call.checkpoint(32, 0x156388u)) return; goto L_156388; } }
L_1563f0:;
    { const bool c = BZ_SD(16) > 0; BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_156400; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_15640c;
L_156400:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(23), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4cu)));
L_15640c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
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
TMB_RESUMES(0x1562c0, 0x156318u, 0x156330u, 0x156348u, 0x156360u, 0x156388u, 0x1563bcu, 0x1563d4u, 0x1563d8u, 0x1563f0u, 0x156400u, 0x15640cu);

// ResetAllPickups__7Pickups
TMB_ROUTINE(0x156440, "ResetAllPickups__7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x156458u: goto L_156458;
    case 0x15647cu: goto L_15647c;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x4cu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x44u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x68u);
L_156458:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcu); goto L_15647c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcu); goto L_15647c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xcu);
L_15647c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_SD(6) >= 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x156458u)) return; goto L_156458; } }
    { return; }
}
TMB_RESUMES(0x156440, 0x156458u, 0x15647cu);

// pickupGetPickupsWeaponType__7PickupsP3_cs
TMB_ROUTINE(0x156498, "pickupGetPickupsWeaponType__7PickupsP3_cs", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1564c8u: goto L_1564c8;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 18);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffec78u);
    BZ_D(2) = BZ_D(3) < 0x12ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x250000ull; if (c) { goto L_1564c8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc758u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); return; }
L_1564c8:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); return; }
}
TMB_RESUMES(0x156498, 0x1564c8u);

// hidePickupsOutsideOfBoat__7Pickupsb
TMB_ROUTINE(0x1564d0, "hidePickupsOutsideOfBoat__7Pickupsb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x156530u: goto L_156530;
    case 0x156544u: goto L_156544;
    case 0x156578u: goto L_156578;
    case 0x15657cu: goto L_15657c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = 0x150000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(3) = BZ_D(3) | 0x5290ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x17u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x3au);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(4) + 0x530u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(18) ^ 0x1ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x3bu);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0x44u);
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0x4cu);
L_156530:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_156578; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x108c60u, 0x156544u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_156544:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(30); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffdcu); if (c) { goto L_156578; } }
    BZ_D(2) = BZ_D(2) < 0xeull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xcu); goto L_15657c; } }
    { const bool c = BZ_D(3) == BZ_D(23); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xcu); goto L_15657c; } }
    { const bool c = BZ_D(3) == BZ_D(22); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xcu); goto L_15657c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(18)));
    st<uint32_t>(call, BZ_W(17), BZ_W(19));
L_156578:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xcu);
L_15657c:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xcu); if (c) { if (call.checkpoint(32, 0x156530u)) return; goto L_156530; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1564d0, 0x156530u, 0x156544u, 0x156578u, 0x15657cu);

}
