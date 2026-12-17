// TMB decompilation: pickupptool, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// readPointsFromDisk__11PickupPToolP7Pickups
TMB_ROUTINE(0x1565d8, "readPointsFromDisk__11PickupPToolP7Pickups", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1565fcu: goto L_1565fc;
    case 0x156624u: goto L_156624;
    case 0x156630u: goto L_156630;
    case 0x156658u: goto L_156658;
    case 0x156660u: goto L_156660;
    case 0x156680u: goto L_156680;
    case 0x1566ccu: goto L_1566cc;
    case 0x1566d8u: goto L_1566d8;
    case 0x1566dcu: goto L_1566dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16)); if (call.callGuest(8, 0x1556c0u, 0x1565fcu)) return; // KillPickups__7Pickups
L_1565fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = 0x1b0000ull;
    BZ_D(3) = 0x250000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc830u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x21dcd0u, 0x156624u)) return;
L_156624:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = 0x900000ull; if (call.callGuest(8, 0x1c21d0u, 0x156630u)) return;
L_156630:;
    BZ_D(2) = 0x8150000ull;
    BZ_D(5) = 0x900000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(4) = 0x4e0000ull; if (c) { goto L_156660; } }
    BZ_D(6) = 0x8150000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x76e8u);
    BZ_D(6) = BZ_D(6) | 0x2000ull; if (call.callGuest(8, 0x21d1c8u, 0x156658u)) return;
L_156658:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1566dc;
L_156660:;
    BZ_D(16) = 0x900000ull;
    BZ_D(19) = 0x900000ull;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x4u)));
    BZ_D(16) = BZ_D(16) | 0x8ull;
    { const bool c = BZ_SD(19) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1566d8; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
L_156680:;
    BZ_D(2) = bozo::lwl(rdram, ctx, rt, (BZ_W(16) + 0x3u), BZ_D(2));
    BZ_D(2) = bozo::lwr(rdram, ctx, rt, BZ_W(16), BZ_D(2));
    bozo::swl(rdram, ctx, rt, (BZ_W(29) + 0x33u), BZ_D(2));
    bozo::swr(rdram, ctx, rt, (BZ_W(29) + 0x30u), BZ_D(2));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0x7u), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, BZ_W(16), BZ_D(7));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(16) + 0xfu), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(16) + 0x8u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x27u), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x20u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(29) + 0x2fu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(29) + 0x28u), BZ_D(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u))); if (call.callGuest(8, 0x1553e0u, 0x1566ccu)) return; // CreatePickup__7PickupsiP8_fvector
L_1566cc:;
    BZ_D(3) = BZ_SD(17) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x156680u)) return; goto L_156680; } }
L_1566d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1566dc:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1565d8, 0x1565fcu, 0x156624u, 0x156630u, 0x156658u, 0x156660u, 0x156680u, 0x1566ccu, 0x1566d8u, 0x1566dcu);

TMB_WAITS(0x1565d8);
}
