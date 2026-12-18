// TMB decompilation: ai, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// aiUpdateInputs__7Vehicle
TMB_ROUTINE(0x1014a0, "aiUpdateInputs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1014b4u: goto L_1014b4;
    case 0x1014c8u: goto L_1014c8;
    case 0x1014f4u: goto L_1014f4;
    case 0x1014f8u: goto L_1014f8;
    case 0x101510u: goto L_101510;
    case 0x101548u: goto L_101548;
    case 0x101558u: goto L_101558;
    case 0x101584u: goto L_101584;
    case 0x10158cu: goto L_10158c;
    case 0x10159cu: goto L_10159c;
    case 0x1015a0u: goto L_1015a0;
    case 0x1015c0u: goto L_1015c0;
    case 0x1015d4u: goto L_1015d4;
    case 0x1015dcu: goto L_1015dc;
    case 0x1015f8u: goto L_1015f8;
    case 0x1015fcu: goto L_1015fc;
    case 0x101618u: goto L_101618;
    case 0x101620u: goto L_101620;
    case 0x101658u: goto L_101658;
    case 0x101660u: goto L_101660;
    case 0x101670u: goto L_101670;
    case 0x101698u: goto L_101698;
    case 0x1016b0u: goto L_1016b0;
    case 0x1016b8u: goto L_1016b8;
    case 0x1016bcu: goto L_1016bc;
    case 0x1016ecu: goto L_1016ec;
    case 0x101724u: goto L_101724;
    case 0x10175cu: goto L_10175c;
    case 0x101760u: goto L_101760;
    case 0x101764u: goto L_101764;
    case 0x101770u: goto L_101770;
    case 0x10179cu: goto L_10179c;
    case 0x1017b0u: goto L_1017b0;
    case 0x1017b4u: goto L_1017b4;
    case 0x1017d8u: goto L_1017d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x1014b4u)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_1014b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(0))); goto L_1014c8; } }
L_1014c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1014f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4820u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1014f4u: goto L_1014f4; case 0x1014f8u: goto L_1014f8; default: break; } call.jumpGuest(target); return; }
L_1014f4:;
    st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(0)));
L_1014f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x418u), BZ_W(0)); if (c) { goto L_1015fc; } }
     if (call.callGuest(8, 0x1fdb80u, 0x101510u)) return; // viewGetNumViews__Fv
L_101510:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(4) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x101548u)) return; // inputGetInput__Fii
L_101548:;
    st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x101558u)) return; // inputGetInput__Fii
L_101558:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x479u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10158c; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); if (c) { goto L_1015a0; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u))); if (call.callGuest(8, 0x1082c8u, 0x101584u)) return; // TogglePOV__7TheGamei
L_101584:;
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); goto L_10159c;
L_10158c:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_1015a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(2)));
L_10159c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
L_1015a0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x597u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1015c0u)) return; // inputGetInput__Fii
L_1015c0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(0))); goto L_1015f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe348u, 0x1015d4u)) return; // viewToggleSplitScreen__Fbb
L_1015d4:;
     if (call.callGuest(8, 0x1fdb80u, 0x1015dcu)) return; // viewGetNumViews__Fv
L_1015dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x140000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x43e0u), BZ_W(2)); goto L_1015fc;
L_1015f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1015fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x430u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x430u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1045e0u, 0x101618u)) return; // aiUpdateDrivingMode__7Vehicle
L_101618:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104818u, 0x101620u)) return; // aiUpdateAttack__7Vehicle
L_101620:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u))); goto L_1016bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5ccu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_101658; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x258u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101658; } }
    st<uint32_t>(call, (BZ_W(4) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x254u), BZ_W(0));
L_101658:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1035f0u, 0x101660u)) return; // aiOkToHuntUsingLOS__7Vehicle
L_101660:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101698; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1036a0u, 0x101670u)) return; // aiHuntUsingLOS__7Vehicle
L_101670:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x228u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x244u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x228u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x244u), BZ_W(4)); goto L_1016b8;
L_101698:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8214u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x1a8u), BZ_F(1)); goto L_1016b0; } }
L_1016b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x126008u, 0x1016b8u)) return; // driverUpdate__6Driver
L_1016b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
L_1016bc:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u)))); goto L_101724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x434u)));
    BZ_D(2) = BZ_SD(2) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u))); goto L_1016ec; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_10175c;
L_1016ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_101760; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x2a4u));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2a4u)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_101760;
L_101724:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_101760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101770; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8218u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101764; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x474u)));
    st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(2)); goto L_101760;
L_10175c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_101760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
L_101764:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1017b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_101770:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff821cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x19cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u))); goto L_10179c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
L_10179c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(2)); if (c) { goto L_1017b0; } }
    st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(0));
L_1017b0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1017b4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x48cu), BZ_W(0)); goto L_1017d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x48cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x48cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x410u), BZ_F(0));
L_1017d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1014a0, 0x1014b4u, 0x1014c8u, 0x1014f4u, 0x1014f8u, 0x101510u, 0x101548u, 0x101558u, 0x101584u, 0x10158cu, 0x10159cu, 0x1015a0u, 0x1015c0u, 0x1015d4u, 0x1015dcu, 0x1015f8u, 0x1015fcu, 0x101618u, 0x101620u, 0x101658u, 0x101660u, 0x101670u, 0x101698u, 0x1016b0u, 0x1016b8u, 0x1016bcu, 0x1016ecu, 0x101724u, 0x10175cu, 0x101760u, 0x101764u, 0x101770u, 0x10179cu, 0x1017b0u, 0x1017b4u, 0x1017d8u);

TMB_PORT_ORIGINAL(0x1014a0);
TMB_WAITS(0x1014a0);
}
