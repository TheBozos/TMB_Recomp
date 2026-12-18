// TMB decompilation: junkyard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// JunkyardAddToSkyList__FP9_hierhead
TMB_ROUTINE(0x144098, "JunkyardAddToSkyList__FP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1440bcu: goto L_1440bc;
    case 0x1440e0u: goto L_1440e0;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(4) & 0x3full;
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_1440bc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(4) & 0x3full;
L_1440bc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::NumSkyObjects))); if (c) { goto L_1440e0; } }
    BZ_D(3) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffcdc0u); // skyObjects
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, BZ_GP(sym::NumSkyObjects), BZ_W(2));
L_1440e0:;
    { return; }
}
TMB_RESUMES(0x144098, 0x1440bcu, 0x1440e0u);

// JunkyardInitBefore__Fv
TMB_ROUTINE(0x1440e8, "JunkyardInitBefore__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x240000ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffcea0u); // tunnelDoor
    st<uint32_t>(call, BZ_GP(sym::NumSkyObjects), BZ_W(0));
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_W(0));
    BZ_D(4) = 0x500000ull;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9424u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9428u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdf30u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff942cu));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(3) + 0x1eu), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0x2944u), BZ_W(0));
    st<uint16_t>(call, (BZ_W(3) + 0x1cu), static_cast<uint16_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(7) + 0x2948u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x2940u), BZ_W(0)); call.jumpGuest(0x1254e8u); return; /* init__9CarUnlockfffii */
    call.jumpGuest(0x14413cu); return; // falls through
}

// JunkyardInit__FP9_hierheadP8_fvector
TMB_ROUTINE(0x144140, "JunkyardInit__FP9_hierheadP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x144188u: goto L_144188;
    case 0x1441b4u: goto L_1441b4;
    case 0x1441e0u: goto L_1441e0;
    case 0x14420cu: goto L_14420c;
    case 0x144214u: goto L_144214;
    case 0x144228u: goto L_144228;
    case 0x144264u: goto L_144264;
    case 0x144284u: goto L_144284;
    case 0x1442b0u: goto L_1442b0;
    case 0x1442c0u: goto L_1442c0;
    case 0x1442dcu: goto L_1442dc;
    case 0x1442e0u: goto L_1442e0;
    case 0x1442e4u: goto L_1442e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(6) >> 18);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffd8edu);
    BZ_D(2) = BZ_D(3) < 0x12ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1442dc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6fd0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1441b4u: goto L_1441b4; case 0x1442dcu: goto L_1442dc; case 0x1441e0u: goto L_1441e0; case 0x144188u: goto L_144188; case 0x1442c0u: goto L_1442c0; default: break; } call.jumpGuest(target); return; }
L_144188:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = 0x1a0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = BZ_D(4) | 0x9c20ull;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x138178u); return; /* AddHeliEpNode__11HelicoptersP9_hierhead */
L_1441b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = 0x1a0000ull;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = BZ_D(4) | 0xa810ull;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x143c00u); return; /* AddEpNode__7JunkJetiP9_hierhead */
L_1441e0:;
    BZ_D(2) = bozo::sx32(BZ_W(6) >> 7);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(3) == BZ_D(18); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1442e0; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_14420c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1442b0; } }
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_1442e4;
L_14420c:;
    BZ_D(16) = 0x1b0000ull; if (call.callGuest(8, 0x1d4e58u, 0x144214u)) return; // csCreate__Fv
L_144214:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(3) + 0x2a3cu), BZ_W(2)); if (call.callGuest(8, 0x1d4eb8u, 0x144228u)) return; // hierCsAddToCsList__FP3_cs
L_144228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9430u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9434u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(1) = 0x42800000ull;
    BZ_F(14) = BZ_W(1);
    st<uint32_t>(call, BZ_W(4), BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(18)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dc008u, 0x144264u)) return; // mathfSetFVector__FP8_fvectorfff
L_144264:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9438u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff943cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x144284u)) return; // mathfSetFVector__FP8_fvectorfff
L_144284:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2a3cu)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1db230u); return; /* mathfRotMatrixRPH__FPA3_fP8_fvector */
L_1442b0:;
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x2a40u), BZ_W(17)); goto L_1442dc;
L_1442c0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x144098u); return; /* JunkyardAddToSkyList__FP9_hierhead */
L_1442dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1442e0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1442e4:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x144140, 0x144188u, 0x1441b4u, 0x1441e0u, 0x14420cu, 0x144214u, 0x144228u, 0x144264u, 0x144284u, 0x1442b0u, 0x1442c0u, 0x1442dcu, 0x1442e0u, 0x1442e4u);

TMB_WAITS(0x144140);
// JunkyardInitAfter__Fv
TMB_ROUTINE(0x1442f8, "JunkyardInitAfter__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x144308u: goto L_144308;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1e8238u, 0x144308u)) return;
L_144308:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, BZ_GP(sym::rainfallTimer), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1442f8, 0x144308u);

TMB_WAITS(0x1442f8);
// JunkyardAnimateRainfall__Fi
TMB_ROUTINE(0x144318, "JunkyardAnimateRainfall__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14436cu: goto L_14436c;
    case 0x144394u: goto L_144394;
    case 0x1443b8u: goto L_1443b8;
    case 0x1445e8u: goto L_1445e8;
    case 0x1445f0u: goto L_1445f0;
    case 0x144608u: goto L_144608;
    case 0x144640u: goto L_144640;
    case 0x144644u: goto L_144644;
    case 0x144654u: goto L_144654;
    case 0x144668u: goto L_144668;
    default: break;
    }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::rainfallTimer)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(2) = BZ_D(4) < 0x3a99ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::rainfallTimer), BZ_W(4)); if (c) { goto L_14436c; } }
    st<uint32_t>(call, BZ_GP(sym::rainfallTimer), BZ_W(0));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_14436c:;
    BZ_D(2) = BZ_D(4) < 0x2700ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) & 0xffull; if (c) { goto L_144668; } }
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(4) >> 8); if (c) { goto L_144394; } }
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(6) = 0x240000ull; goto L_1443b8;
L_144394:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(2) = BZ_D(4) & 0x1ull;
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 8);
    BZ_D(6) = 0x240000ull;
L_1443b8:;
    BZ_D(2) = BZ_D(3) < 0x27ull ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x26u);
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(4);
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffcbb0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffcc50u); // fogGreenTable
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffccf0u); // fogBlueTable
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(14) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(15) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(7) = 0x240000ull;
    BZ_D(8) = 0x240000ull;
    BZ_D(9) = 0x240000ull;
    BZ_F(10) = ld<uint32_t>(call, BZ_W(14));
    BZ_F(9) = ld<uint32_t>(call, BZ_W(15));
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(8) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffc570u); // fogBurnSky0
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffc610u); // fogBurnSky1
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffc6b0u); // fogBurnSky2
    BZ_F(23) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(24) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(14) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(15) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(9) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(10) = 0x240000ull;
    BZ_D(11) = 0x240000ull;
    BZ_D(12) = 0x240000ull;
    BZ_D(6) = 0x240000ull;
    BZ_D(5) = 0x240000ull;
    BZ_D(13) = 0x240000ull;
    BZ_F(21) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffc750u); // fogBurnSky3
    BZ_F(11) = ld<uint32_t>(call, BZ_W(7));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffc7f0u); // fogBurnSky4
    BZ_F(16) = ld<uint32_t>(call, BZ_W(8));
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0xffffc890u); // fogBurnSky5
    BZ_F(17) = ld<uint32_t>(call, BZ_W(9));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffc9d0u); // minFogRangeTable
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffca70u); // maxFogRangeTable
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0xffffcb10u); // minRangeValTable
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(12));
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(8) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(9) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_D(1) = 0x3b800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(4) = 0x240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffc930u); // rainfallTable
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(10) = bozo::sx32(BZ_W(3) + BZ_W(10));
    BZ_D(11) = bozo::sx32(BZ_W(3) + BZ_W(11));
    BZ_D(12) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(13) = bozo::sx32(BZ_W(3) + BZ_W(13));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(27) = ld<uint32_t>(call, BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(26) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_F(18) = ld<uint32_t>(call, BZ_W(10));
    BZ_F(10) = bozo::fsub(ctx, BZ_F(10), BZ_F(23));
    BZ_F(19) = ld<uint32_t>(call, BZ_W(11));
    BZ_F(9) = bozo::fsub(ctx, BZ_F(9), BZ_F(24));
    BZ_F(20) = ld<uint32_t>(call, BZ_W(12));
    BZ_F(8) = bozo::fsub(ctx, BZ_F(8), BZ_F(21));
    BZ_F(25) = ld<uint32_t>(call, BZ_W(13));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(0), BZ_F(10));
    BZ_F(7) = ld<uint32_t>(call, BZ_W(14));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(0), BZ_F(9));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(15));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(0), BZ_F(8));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(16));
    BZ_F(7) = bozo::fsub(ctx, BZ_F(7), BZ_F(11));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(16));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(17));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(18));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(6) = bozo::fsub(ctx, BZ_F(6), BZ_F(19));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(8));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, BZ_W(9));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(27));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(26));
    BZ_F(22) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(14), BZ_F(25));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(0), BZ_F(7));
    BZ_D(1) = 0x45610000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(22));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(0), BZ_F(14));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(23) = bozo::fadd(ctx, BZ_F(23), BZ_F(10));
    BZ_F(24) = bozo::fadd(ctx, BZ_F(24), BZ_F(9));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(8));
    BZ_F(22) = bozo::fadd(ctx, BZ_F(22), BZ_F(0));
    BZ_F(11) = bozo::fadd(ctx, BZ_F(11), BZ_F(7));
    BZ_F(16) = bozo::fadd(ctx, BZ_F(16), BZ_F(3));
    BZ_F(17) = bozo::fadd(ctx, BZ_F(17), BZ_F(4));
    BZ_F(18) = bozo::fadd(ctx, BZ_F(18), BZ_F(5));
    st<uint32_t>(call, BZ_W(29), BZ_F(11));
    BZ_F(19) = bozo::fadd(ctx, BZ_F(19), BZ_F(6));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(16));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(17));
    BZ_F(8) = bozo::ps2f::toInt(BZ_F(21));
    BZ_D(6) = bozo::sx32(BZ_F(8));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_F(18));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(26), BZ_F(13));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(19));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(25), BZ_F(14));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(20));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(23));
    BZ_D(4) = bozo::sx32(BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(24));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(27), BZ_F(12)); if (call.callGuest(8, 0x1c3bf0u, 0x1445e8u)) return; // fogSetFogParms__Fffffiii
L_1445e8:;
    BZ_F(12) = BZ_F(22); if (call.callGuest(8, 0x1e85c0u, 0x1445f0u)) return; // particleRainSetPrecipitation__Ff
L_1445f0:;
    BZ_D(2) = 0x240000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::NumSkyObjects)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffcdc0u); if (c) { goto L_144640; } } // skyObjects
    BZ_D(7) = 0x240000ull;
L_144608:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) << 25;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    { const bool c = BZ_D(5) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x28u), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x144608u)) return; goto L_144608; } }
     goto L_144644;
L_144640:;
    BZ_D(7) = 0x240000ull;
L_144644:;
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(22));
    BZ_D(5) = bozo::sx32(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0xffffce88u); if (call.callGuest(8, 0x173e10u, 0x144654u)) return; // updateRainSound__9RainSoundi
L_144654:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x4160u), BZ_W(4));
L_144668:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x98u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x144318, 0x14436cu, 0x144394u, 0x1443b8u, 0x1445e8u, 0x1445f0u, 0x144608u, 0x144640u, 0x144644u, 0x144654u, 0x144668u);

TMB_WAITS(0x144318);
// JunkyardTunnelDoorTrigger__Fi
TMB_ROUTINE(0x1446a8, "JunkyardTunnelDoorTrigger__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1446c0u: goto L_1446c0;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = 0x240000ull; if (c) { goto L_1446c0; } }
    BZ_D(3) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint16_t>(call, (BZ_W(3) + 0xffffcebcu), static_cast<uint16_t>(BZ_W(2))); return; } // tunnelDoor+0x1c
L_1446c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint16_t>(call, (BZ_W(3) + 0xffffcebeu), static_cast<uint16_t>(BZ_W(2))); return; }
}
TMB_RESUMES(0x1446a8, 0x1446c0u);

// JunkyardTunnelDoorUpdate__Fv
TMB_ROUTINE(0x1446d0, "JunkyardTunnelDoorUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x144710u: goto L_144710;
    case 0x144728u: goto L_144728;
    case 0x14473cu: goto L_14473c;
    case 0x144748u: goto L_144748;
    case 0x144760u: goto L_144760;
    case 0x14476cu: goto L_14476c;
    case 0x144774u: goto L_144774;
    case 0x144780u: goto L_144780;
    case 0x144794u: goto L_144794;
    case 0x1447b0u: goto L_1447b0;
    case 0x1447bcu: goto L_1447bc;
    case 0x1447ccu: goto L_1447cc;
    case 0x1447e0u: goto L_1447e0;
    case 0x1447e4u: goto L_1447e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(17) = 0x240000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffcea0u); // tunnelDoor
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x18u)));
    BZ_D(3) = BZ_D(4) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1447e0; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7020u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x144710u: goto L_144710; case 0x144748u: goto L_144748; case 0x144774u: goto L_144774; case 0x144794u: goto L_144794; case 0x1447bcu: goto L_1447bc; default: break; } call.jumpGuest(target); return; }
L_144710:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcea0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x271cu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1bdc20u, 0x144728u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_144728:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x271cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x14473cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_14473c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); goto L_1447e0;
L_144748:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcea0u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x1cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1447e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x144760u)) return; // animationStart__FR11_animHandleb
L_144760:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); if (call.callGuest(8, 0x17db38u, 0x14476cu)) return; // playTunnelDoorOpenSound__Fv
L_14476c:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffcea0u); goto L_1447e4;
L_144774:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcea0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x144780u)) return; // animationIsRunning__FR11_animHandle
L_144780:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffcea0u); if (c) { goto L_1447e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); goto L_1447e0;
L_144794:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcea0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffcea0u); if (c) { goto L_1447e4; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xcu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x1447b0u)) return; // animationStart__FR11_animHandleb
L_1447b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(2)); goto L_1447e0;
L_1447bc:;
    BZ_D(2) = 0x240000ull;
    BZ_D(16) = bozo::sx32(BZ_W(2) + 0xffffceacu); // tunnelDoor+0xc
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1be660u, 0x1447ccu)) return; // animationIsRunning__FR11_animHandle
L_1447cc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffcea0u); if (c) { goto L_1447e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x17dcf0u, 0x1447e0u)) return; // playTunnelDoorCloseSound__Fv
L_1447e0:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffcea0u);
L_1447e4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint16_t>(call, (BZ_W(2) + 0x1eu), static_cast<uint16_t>(BZ_W(0)));
    st<uint16_t>(call, (BZ_W(2) + 0x1cu), static_cast<uint16_t>(BZ_W(0)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1446d0, 0x144710u, 0x144728u, 0x14473cu, 0x144748u, 0x144760u, 0x14476cu, 0x144774u, 0x144780u, 0x144794u, 0x1447b0u, 0x1447bcu, 0x1447ccu, 0x1447e0u, 0x1447e4u);

TMB_WAITS(0x1446d0);
// JunkyardPizzaBoyUpdate__Fv
TMB_ROUTINE(0x144800, "JunkyardPizzaBoyUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14485cu: goto L_14485c;
    case 0x144860u: goto L_144860;
    case 0x144880u: goto L_144880;
    case 0x144894u: goto L_144894;
    case 0x1448c0u: goto L_1448c0;
    case 0x1448e4u: goto L_1448e4;
    case 0x144910u: goto L_144910;
    case 0x144928u: goto L_144928;
    case 0x144940u: goto L_144940;
    case 0x144944u: goto L_144944;
    case 0x14494cu: goto L_14494c;
    case 0x144960u: goto L_144960;
    case 0x14498cu: goto L_14498c;
    case 0x1449b0u: goto L_1449b0;
    case 0x1449dcu: goto L_1449dc;
    case 0x1449f4u: goto L_1449f4;
    case 0x144a0cu: goto L_144a0c;
    case 0x144a14u: goto L_144a14;
    case 0x144a4cu: goto L_144a4c;
    case 0x144a70u: goto L_144a70;
    case 0x144a88u: goto L_144a88;
    case 0x144aa0u: goto L_144aa0;
    case 0x144aacu: goto L_144aac;
    case 0x144ad0u: goto L_144ad0;
    case 0x144af4u: goto L_144af4;
    case 0x144b18u: goto L_144b18;
    case 0x144b30u: goto L_144b30;
    case 0x144b48u: goto L_144b48;
    case 0x144b54u: goto L_144b54;
    case 0x144b6cu: goto L_144b6c;
    case 0x144b8cu: goto L_144b8c;
    case 0x144bc0u: goto L_144bc0;
    case 0x144bd4u: goto L_144bd4;
    case 0x144becu: goto L_144bec;
    case 0x144bf8u: goto L_144bf8;
    case 0x144c00u: goto L_144c00;
    case 0x144c14u: goto L_144c14;
    case 0x144c4cu: goto L_144c4c;
    case 0x144c84u: goto L_144c84;
    case 0x144c90u: goto L_144c90;
    case 0x144cb4u: goto L_144cb4;
    case 0x144cecu: goto L_144cec;
    case 0x144cf8u: goto L_144cf8;
    case 0x144d1cu: goto L_144d1c;
    case 0x144d54u: goto L_144d54;
    case 0x144d6cu: goto L_144d6c;
    case 0x144d74u: goto L_144d74;
    case 0x144d84u: goto L_144d84;
    case 0x144d88u: goto L_144d88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(18) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2940u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2948u))); if (c) { goto L_144d84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2944u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x177u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(4) + 0x2944u), BZ_W(2)); if (c) { goto L_144860; } }
     if (call.callGuest(8, 0x17dd68u, 0x14485cu)) return; // playPizzaManHatSound__Fv
L_14485c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_144860:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2944u)));
    BZ_D(3) = BZ_SD(4) < 240ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_144a14; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1dc248u, 0x144880u)) return; // mathfRand__Fii
L_144880:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_144944; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1dc248u, 0x144894u)) return; // mathfRand__Fii
L_144894:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(16) = 0x240000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xffffcd90u)); // pos_810
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcd90u); // pos_810
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1448c0u)) return; // mathfRand__Fii
L_1448c0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffff9cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1448e4u)) return; // mathfRand__Fii
L_1448e4:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x144910u)) return; // mathfRandf__Fff
L_144910:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x144928u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144928:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x185ae8u, 0x144940u)) return; // playPizzaManExplosion__14ExplosionSoundP8_fvector
L_144940:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_144944:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1dc248u, 0x14494cu)) return; // mathfRand__Fii
L_14494c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_144d88; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffceu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u); if (call.callGuest(8, 0x1dc248u, 0x144960u)) return; // mathfRand__Fii
L_144960:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(16) = 0x240000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0xffffcda0u)); // pizzaBoxPos_811
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffceu);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcda0u); // pizzaBoxPos_811
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x14498cu)) return; // mathfRand__Fii
L_14498c:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffceu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x1449b0u)) return; // mathfRand__Fii
L_1449b0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(1) = 0x41400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1449dcu)) return; // mathfRandf__Fff
L_1449dc:;
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x1449f4u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_1449f4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x37b0ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x185ae8u, 0x144a0cu)) return; // playPizzaManExplosion__14ExplosionSoundP8_fvector
L_144a0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_144d88;
L_144a14:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x186u); if (c) { goto L_144c00; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(16) = 0x240000ull;
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffcd90u); // pos_810
    BZ_D(18) = 0x240000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x144a4cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144a4c:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0xffffcda0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x144a70u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144a70:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x144a88u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144a88:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_F(12) = BZ_F(21);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x144aa0u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144aa0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffceu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u); if (call.callGuest(8, 0x1dc248u, 0x144aacu)) return; // mathfRand__Fii
L_144aac:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0xffffcda0u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffceu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x144ad0u)) return; // mathfRand__Fii
L_144ad0:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffceu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x32u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x144af4u)) return; // mathfRand__Fii
L_144af4:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x144b18u)) return; // mathfRandf__Fff
L_144b18:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x144b30u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144b30:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9440u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9444u));
    BZ_D(1) = 0x43480000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x144b48u)) return; // mathfSetFVector__FP8_fvectorfff
L_144b48:;
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x144b54u)) return; // mathfRandf__Fff
L_144b54:;
    BZ_F(12) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x17u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1e6610u, 0x144b6cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144b6c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9448u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x144b8cu)) return; // mathfSetFVector__FP8_fvectorfff
L_144b8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x10u)));
    BZ_D(8) = BZ_D(29) + BZ_D(0);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff944cu));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x30u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9450u));
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x20u); if (call.callGuest(8, 0x10de38u, 0x144bc0u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_144bc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(4) = BZ_D(4) | 0x37c0ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4)); if (call.callGuest(8, 0x177a38u, 0x144bd4u)) return; // setPizzaManDead__13PizzaManSound
L_144bd4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x271du);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bdc20u, 0x144becu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_144bec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1bde30u, 0x144bf8u)) return; // animationStart__FR11_animHandleb
L_144bf8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_144d88;
L_144c00:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_144d88; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1dc248u, 0x144c14u)) return; // mathfRand__Fii
L_144c14:;
    BZ_D(17) = 0x240000ull;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xffffcdb0u)); // dustPos_812
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffcdb0u); // dustPos_812
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x144c4cu)) return; // mathfRand__Fii
L_144c4c:;
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(12) = BZ_F(21);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x144c84u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144c84:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1dc248u, 0x144c90u)) return; // mathfRand__Fii
L_144c90:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xffffcdb0u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x144cb4u)) return; // mathfRand__Fii
L_144cb4:;
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(12) = BZ_F(21);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x144cecu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144cec:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1dc248u, 0x144cf8u)) return; // mathfRand__Fii
L_144cf8:;
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xffffcdb0u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffc4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1dc248u, 0x144d1cu)) return; // mathfRand__Fii
L_144d1c:;
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_F(12) = BZ_F(21);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1e6610u, 0x144d54u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144d54:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x144d6cu)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_144d6c:;
     if (call.callGuest(8, 0x144db0u, 0x144d74u)) return; // CheckCarsInPizzaHat__Fv
L_144d74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x2944u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x2940u), BZ_W(0));
L_144d84:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_144d88:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x144800, 0x14485cu, 0x144860u, 0x144880u, 0x144894u, 0x1448c0u, 0x1448e4u, 0x144910u, 0x144928u, 0x144940u, 0x144944u, 0x14494cu, 0x144960u, 0x14498cu, 0x1449b0u, 0x1449dcu, 0x1449f4u, 0x144a0cu, 0x144a14u, 0x144a4cu, 0x144a70u, 0x144a88u, 0x144aa0u, 0x144aacu, 0x144ad0u, 0x144af4u, 0x144b18u, 0x144b30u, 0x144b48u, 0x144b54u, 0x144b6cu, 0x144b8cu, 0x144bc0u, 0x144bd4u, 0x144becu, 0x144bf8u, 0x144c00u, 0x144c14u, 0x144c4cu, 0x144c84u, 0x144c90u, 0x144cb4u, 0x144cecu, 0x144cf8u, 0x144d1cu, 0x144d54u, 0x144d6cu, 0x144d74u, 0x144d84u, 0x144d88u);

TMB_WAITS(0x144800);
// CheckCarsInPizzaHat__Fv
TMB_ROUTINE(0x144db0, "CheckCarsInPizzaHat__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x144e08u: goto L_144e08;
    case 0x144e28u: goto L_144e28;
    case 0x144e60u: goto L_144e60;
    case 0x144e7cu: goto L_144e7c;
    case 0x144e98u: goto L_144e98;
    case 0x144eb8u: goto L_144eb8;
    case 0x144ef0u: goto L_144ef0;
    case 0x144f10u: goto L_144f10;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x7040u);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x7040u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, BZ_W(29), BZ_D(5));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(6));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9454u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_144e7c; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = 0x1b0000ull;
L_144e08:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x144e28u)) return; // mathfSubVector__FP8_fvectorT0T0
L_144e28:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_144e60; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x144e60u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_144e60:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x144e08u)) return; goto L_144e08; } }
L_144e7c:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3dccu)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_144f10; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(19) = 0x1b0000ull;
L_144e98:;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x144eb8u)) return; // mathfSubVector__FP8_fvectorT0T0
L_144eb8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_144ef0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1abd80u, 0x144ef0u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_144ef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dccu)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = 0x1b0000ull; if (c) { if (call.checkpoint(32, 0x144e98u)) return; goto L_144e98; } }
L_144f10:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x144db0, 0x144e08u, 0x144e28u, 0x144e60u, 0x144e7cu, 0x144e98u, 0x144eb8u, 0x144ef0u, 0x144f10u);

TMB_WAITS(0x144db0);
// junkyardAddPointsAfterJetCrash__Fv
TMB_ROUTINE(0x144f30, "junkyardAddPointsAfterJetCrash__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x144f60u: goto L_144f60;
    case 0x144f7cu: goto L_144f7c;
    case 0x144f8cu: goto L_144f8c;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0xba50ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x71a0u)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_144f8c; } }
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x340u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xb3u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x3d0u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x27u);
L_144f60:;
    BZ_D(2) = BZ_SD(3) < 33ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); goto L_144f7c; } }
    st<uint16_t>(call, BZ_W(4), static_cast<uint16_t>(BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
L_144f7c:;
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2u); if (c) { if (call.checkpoint(32, 0x144f60u)) return; goto L_144f60; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_144f8c:;
    BZ_D(2) = 0x150000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = BZ_D(2) | 0x5290ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8fu);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint16_t>(call, (BZ_W(2) + 0x18d2u), static_cast<uint16_t>(BZ_W(3)));
    { st<uint8_t>(call, (BZ_W(2) + 0x18deu), static_cast<uint8_t>(BZ_W(4))); return; }
}
TMB_RESUMES(0x144f30, 0x144f60u, 0x144f7cu, 0x144f8cu);

// JunkyardUpdate__Fv
TMB_ROUTINE(0x144fb0, "JunkyardUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdf30u); call.jumpGuest(0x125530u); return; /* update__9CarUnlock */
    call.jumpGuest(0x144fbcu); return; // falls through
}

// junkyardUnlockCar__Fv
TMB_ROUTINE(0x144fc0, "junkyardUnlockCar__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdf30u); call.jumpGuest(0x1256d0u); return; /* startUnlock__9CarUnlock */
    call.jumpGuest(0x144fccu); return; // falls through
}

// junkyardCleanupOnShutdown__Fv
TMB_ROUTINE(0x144fd0, "junkyardCleanupOnShutdown__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = 0x500000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffdf30u); call.jumpGuest(0x1256e0u); return; /* cleanup__9CarUnlock */
    call.jumpGuest(0x144fdcu); return; // falls through
}

}
