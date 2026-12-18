// TMB decompilation: highwayptool, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// readHighwaysFromDisk__12HighwayPToolP7Highwayi
TMB_ROUTINE(0x13aab8, "readHighwaysFromDisk__12HighwayPToolP7Highwayi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ab0cu: goto L_13ab0c;
    case 0x13ab18u: goto L_13ab18;
    case 0x13ab30u: goto L_13ab30;
    case 0x13ab58u: goto L_13ab58;
    case 0x13ab5cu: goto L_13ab5c;
    case 0x13ab64u: goto L_13ab64;
    case 0x13ab6cu: goto L_13ab6c;
    case 0x13ab90u: goto L_13ab90;
    case 0x13abb8u: goto L_13abb8;
    case 0x13abc0u: goto L_13abc0;
    case 0x13abccu: goto L_13abcc;
    case 0x13abd4u: goto L_13abd4;
    case 0x13abf0u: goto L_13abf0;
    case 0x13ac24u: goto L_13ac24;
    case 0x13ac38u: goto L_13ac38;
    case 0x13ac60u: goto L_13ac60;
    case 0x13ac68u: goto L_13ac68;
    case 0x13ac74u: goto L_13ac74;
    case 0x13ac78u: goto L_13ac78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(6) = 0x240000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffff9680u); // dbFilenames_239680
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(6)); if (call.callGuest(8, 0x21dcd0u, 0x13ab0cu)) return;
L_13ab0c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = 0x900000ull; if (call.callGuest(8, 0x1c21d0u, 0x13ab18u)) return;
L_13ab18:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x6100000ull; if (c) { goto L_13ab6c; } }
    { const bool c = BZ_SD(16) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_13ab58; } }
    BZ_D(4) = 0x4e0000ull;
L_13ab30:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2454u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(3) = BZ_SD(5) < BZ_SD(16) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(2) + 0x2440u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x2444u), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x13ab30u)) return; goto L_13ab30; } }
     goto L_13ab5c;
L_13ab58:;
    BZ_D(4) = 0x4e0000ull;
L_13ab5c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57b8u); if (call.callGuest(8, 0x21d1c8u, 0x13ab64u)) return;
L_13ab64:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_13ac78;
L_13ab6c:;
    BZ_D(5) = 0x900000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(18) = 0x900000ull; if (c) { goto L_13abd4; } }
    { const bool c = BZ_SD(16) <= 0; BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_13abb8; } }
    BZ_D(4) = 0x4e0000ull;
L_13ab90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2454u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    BZ_D(3) = BZ_SD(6) < BZ_SD(16) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(2) + 0x2440u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x2444u), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x13ab90u)) return; goto L_13ab90; } }
    BZ_D(6) = 0x6100000ull; goto L_13abc0;
L_13abb8:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(6) = 0x6100000ull;
L_13abc0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x57d8u);
    BZ_D(6) = BZ_D(6) | 0x2000ull; if (call.callGuest(8, 0x21d1c8u, 0x13abccu)) return;
L_13abcc:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_13ac78;
L_13abd4:;
    BZ_D(21) = 0x900000ull;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x4u)));
    BZ_D(18) = BZ_D(18) | 0x8ull;
    { const bool c = BZ_SD(21) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_13ac74; } }
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x2454u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(22));
L_13abf0:;
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(17) = BZ_D(3) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x2444u), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x2440u), BZ_W(2)); if (call.callGuest(8, 0x21d008u, 0x13ac24u)) return;
L_13ac24:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2444u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_13ac60; } }
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u);
L_13ac38:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(22));
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2444u)));
    BZ_D(2) = BZ_SD(4) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { if (call.checkpoint(32, 0x13ac38u)) return; goto L_13ac38; } }
    BZ_D(19) = BZ_D(5) + BZ_D(0); goto L_13ac68;
L_13ac60:;
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(19) = BZ_D(5) + BZ_D(0);
L_13ac68:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(21) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(22)); if (c) { if (call.checkpoint(32, 0x13abf0u)) return; goto L_13abf0; } }
L_13ac74:;
    BZ_D(2) = BZ_D(21) + BZ_D(0);
L_13ac78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x13aab8, 0x13ab0cu, 0x13ab18u, 0x13ab30u, 0x13ab58u, 0x13ab5cu, 0x13ab64u, 0x13ab6cu, 0x13ab90u, 0x13abb8u, 0x13abc0u, 0x13abccu, 0x13abd4u, 0x13abf0u, 0x13ac24u, 0x13ac38u, 0x13ac60u, 0x13ac68u, 0x13ac74u, 0x13ac78u);

TMB_WAITS(0x13aab8);
}
