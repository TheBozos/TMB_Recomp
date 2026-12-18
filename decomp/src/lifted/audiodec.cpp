// TMB decompilation: audiodec, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// audioDecCreate__FP8AudioDecPUcii
TMB_ROUTINE(0x200c08, "audioDecCreate__FP8AudioDecPUcii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200c5cu: goto L_200c5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(5));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(2)); if (call.callGuest(8, 0x1bcdc0u, 0x200c5cu)) return; // snd_InitMovieSound
L_200c5c:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x200c08, 0x200c5cu);

TMB_PORT_ORIGINAL(0x200c08);
TMB_WAITS(0x200c08);
// audioDecReset__FP8AudioDec
TMB_ROUTINE(0x200c80, "audioDecReset__FP8AudioDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200c94u: goto L_200c94;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1bcdf8u, 0x200c94u)) return; // snd_ResetMovieSound
L_200c94:;
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x200c80, 0x200c94u);

TMB_PORT_ORIGINAL(0x200c80);
TMB_WAITS(0x200c80);
// audioDecDelete__FP8AudioDec
TMB_ROUTINE(0x200cc8, "audioDecDelete__FP8AudioDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200cd8u: goto L_200cd8;
    case 0x200ce0u: goto L_200ce0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x1bcdf8u, 0x200cd8u)) return; // snd_ResetMovieSound
L_200cd8:;
     if (call.callGuest(8, 0x1bce30u, 0x200ce0u)) return; // snd_CloseMovieSound
L_200ce0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x200cc8, 0x200cd8u, 0x200ce0u);

TMB_WAITS(0x200cc8);
// audioDecBeginPut__FP8AudioDecPPUcPiT1T2
TMB_ROUTINE(0x200cf0, "audioDecBeginPut__FP8AudioDecPPUcPiT1T2", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200d30u: goto L_200d30;
    case 0x200d64u: goto L_200d64;
    default: break;
    }
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x3cu))); goto L_200d30; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(3));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x3cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x30u)));
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    { st<uint32_t>(call, BZ_W(7), BZ_W(3)); return; }
L_200d30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x38u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x34u)));
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(2) = BZ_SD(3) < BZ_SD(10) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x30u))); if (c) { goto L_200d64; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_W(8), BZ_W(0));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    { st<uint32_t>(call, BZ_W(7), BZ_W(0)); return; }
L_200d64:;
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x34u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x3cu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x30u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(10) - BZ_W(2));
    st<uint32_t>(call, BZ_W(7), BZ_W(4));
    { st<uint32_t>(call, BZ_W(8), BZ_W(2)); return; }
}
TMB_RESUMES(0x200cf0, 0x200d30u, 0x200d64u);

// audioDecEndPut__FP8AudioDeci
TMB_ROUTINE(0x200d90, "audioDecEndPut__FP8AudioDeci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200dd0u: goto L_200dd0;
    case 0x200dd8u: goto L_200dd8;
    case 0x200decu: goto L_200dec;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x34u))); goto L_200dd8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(3) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(5);
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = BZ_SD(4) < 40ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x2cu), BZ_W(4)); if (c) { goto L_200dd0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
L_200dd0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x34u)));
L_200dd8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x200de8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_200dec; } }
L_200dec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x38u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(6) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x40u), BZ_W(3));
    BZ_D(4) = ctx->hi;
    { st<uint32_t>(call, (BZ_W(6) + 0x34u), BZ_W(4)); return; }
}
TMB_RESUMES(0x200d90, 0x200dd0u, 0x200dd8u, 0x200decu);

// audioDecIsPreset__FP8AudioDec
TMB_ROUTINE(0x200e10, "audioDecIsPreset__FP8AudioDec", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x48u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x54u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { BZ_D(2) = BZ_D(2) ^ 0x1ull; return; }
}

// audioDecStart__FP8AudioDec
TMB_ROUTINE(0x200e28, "audioDecStart__FP8AudioDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200e64u: goto L_200e64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x3ffu);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x50u)));
    if (BZ_D(3) != 0) BZ_D(5) = BZ_D(2);
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 10));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 10);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(6)); if (call.callGuest(8, 0x1bce40u, 0x200e64u)) return; // snd_StartMovieSound
L_200e64:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x200e28, 0x200e64u);

TMB_WAITS(0x200e28);
// audioDecSendToIOP__FP8AudioDec
TMB_ROUTINE(0x200e80, "audioDecSendToIOP__FP8AudioDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x200ec0u: goto L_200ec0;
    case 0x200ed8u: goto L_200ed8;
    case 0x200ee8u: goto L_200ee8;
    case 0x200f10u: goto L_200f10;
    case 0x200f18u: goto L_200f18;
    case 0x200f44u: goto L_200f44;
    case 0x200f4cu: goto L_200f4c;
    case 0x200f50u: goto L_200f50;
    case 0x200f7cu: goto L_200f7c;
    case 0x200fd8u: goto L_200fd8;
    case 0x200fe0u: goto L_200fe0;
    case 0x200fe4u: goto L_200fe4;
    case 0x201010u: goto L_201010;
    case 0x201018u: goto L_201018;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_200ed8; } }
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_200ec0; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_201018; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u))); goto L_200f50;
L_200ec0:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_200f10; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_201018; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u))); goto L_200f50;
L_200ed8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x200ee4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_200ee8; } }
L_200ee8:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0));
    BZ_D(5) = ctx->hi;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint32_t>(call, BZ_W(29), BZ_W(4)); goto L_200f4c;
L_200f10:;
     if (call.callGuest(8, 0x1bce78u, 0x200f18u)) return; // snd_GetTransStatus
L_200f18:;
    BZ_D(3) = 0xff0000ull;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) & BZ_D(3);
    BZ_D(5) = BZ_D(29) | 0x4ull;
    BZ_D(9) = bozo::sx32(BZ_W(2) - BZ_W(9));
    BZ_D(6) = BZ_D(29) | 0x8ull;
    BZ_D(7) = BZ_D(29) | 0xcull;
    BZ_D(8) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x201030u, 0x200f44u)) return; // iopGetArea__FPiT0T0T0P8AudioDeci
L_200f44:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u))); goto L_200f50;
L_200f4c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
L_200f50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x34u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x3cu)));
    BZ_D(4) = BZ_SD(4) < BZ_SD(7) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x3ffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    if (BZ_D(4) != 0) BZ_D(3) = BZ_D(7);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x200f78u; bozo_break(rdram, ctx, rt, 0x7u); goto L_200f7c; } }
L_200f7c:;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 10));
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 10);
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
    BZ_D(4) = bozo::sx32(BZ_W(12) + BZ_W(13));
    BZ_D(4) = BZ_SD(4) < 1024ll ? 1u : 0u;
    BZ_D(6) = ctx->hi;
    BZ_D(9) = bozo::sx32(BZ_W(5) - BZ_W(6));
    BZ_D(8) = bozo::sx32(BZ_W(10) + BZ_W(6));
    BZ_D(2) = BZ_SD(3) < BZ_SD(9) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(9) = BZ_D(3);
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(3) - BZ_W(9)); if (c) { goto L_200fe0; } }
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(11));
    BZ_D(2) = BZ_SD(2) < 1024ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu))); goto L_200fe4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = BZ_D(12) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = BZ_D(13) + BZ_D(0); if (call.callGuest(8, 0x2010d8u, 0x200fd8u)) return; // sendToIOP2area__FiiiiPUciT4i
L_200fd8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x38u)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_200fe0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4cu)));
L_200fe4:;
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(17));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x48u)));
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x54u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(3));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x20100cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_201010; } }
L_201010:;
    BZ_D(6) = ctx->hi;
    st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_W(6));
L_201018:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x200e80, 0x200ec0u, 0x200ed8u, 0x200ee8u, 0x200f10u, 0x200f18u, 0x200f44u, 0x200f4cu, 0x200f50u, 0x200f7cu, 0x200fd8u, 0x200fe0u, 0x200fe4u, 0x201010u, 0x201018u);

TMB_PORT_ORIGINAL(0x200e80);
TMB_WAITS(0x200e80);
// iopGetArea__FPiT0T0T0P8AudioDeci
TMB_ROUTINE(0x201030, "iopGetArea__FPiT0T0T0P8AudioDeci", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201050u: goto L_201050;
    case 0x2010a0u: goto L_2010a0;
    default: break;
    }
    BZ_D(10) = BZ_D(8) + BZ_D(0);
    BZ_D(12) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x48u)));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4cu)));
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(3));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { ctx->pc = 0x20104cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_201050; } }
L_201050:;
    BZ_D(9) = bozo::sx32(BZ_W(9) - BZ_W(11));
    BZ_D(4) = bozo::sx32(BZ_W(3) - BZ_W(11));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xfffffc00u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(9), BZ_W(3));
    BZ_D(2) = ctx->hi;
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(8) = BZ_SD(8) < BZ_SD(9) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(9) + 0x3ffu);
    if (BZ_D(8) != 0) BZ_D(2) = BZ_D(9);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 10));
    BZ_D(9) = bozo::sx32(BZ_W(2) << 10);
    BZ_D(4) = BZ_SD(4) < BZ_SD(9) ? 1u : 0u;
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x44u))); if (c) { goto L_2010a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(11));
    st<uint32_t>(call, BZ_W(12), BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(9));
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    { st<uint32_t>(call, BZ_W(7), BZ_W(0)); return; }
L_2010a0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(11));
    st<uint32_t>(call, BZ_W(12), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x48u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x44u)));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x48u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(9) - BZ_W(2));
    { st<uint32_t>(call, BZ_W(7), BZ_W(2)); return; }
}
TMB_RESUMES(0x201030, 0x201050u, 0x2010a0u);

// sendToIOP2area__FiiiiPUciT4i
TMB_ROUTINE(0x2010d8, "sendToIOP2area__FiiiiPUciT4i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201154u: goto L_201154;
    case 0x201158u: goto L_201158;
    case 0x201174u: goto L_201174;
    case 0x201184u: goto L_201184;
    case 0x201198u: goto L_201198;
    case 0x2011a0u: goto L_2011a0;
    case 0x2011b8u: goto L_2011b8;
    case 0x2011c8u: goto L_2011c8;
    case 0x2011dcu: goto L_2011dc;
    case 0x2011e4u: goto L_2011e4;
    case 0x2011f0u: goto L_2011f0;
    case 0x201200u: goto L_201200;
    case 0x201204u: goto L_201204;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(16) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(16) + BZ_W(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(20) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_SD(3) < BZ_SD(23) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = BZ_D(10) + BZ_D(0); if (c) { goto L_201158; } }
    BZ_D(3) = bozo::sx32(BZ_W(23) - BZ_W(3));
    BZ_D(2) = BZ_SD(3) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) - BZ_W(3)); goto L_201154; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(2));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(23) = BZ_D(16) + BZ_D(0); goto L_201158;
L_201154:;
    BZ_D(23) = bozo::sx32(BZ_W(16) + BZ_W(17));
L_201158:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(19) - BZ_W(16)); if (c) { goto L_2011a0; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x201174u)) return; // sendToIOP__FiPUci
L_201174:;
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(19)); if (call.callGuest(8, 0x201238u, 0x201184u)) return; // sendToIOP__FiPUci
L_201184:;
    BZ_D(4) = bozo::sx32(BZ_W(30) + BZ_W(16));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(19));
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x201198u)) return; // sendToIOP__FiPUci
L_201198:;
    BZ_D(2) = BZ_D(23) + BZ_D(0); goto L_201204;
L_2011a0:;
    BZ_D(2) = BZ_SD(17) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(20) + BZ_D(0); if (c) { goto L_2011e4; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x2011b8u)) return; // sendToIOP__FiPUci
L_2011b8:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(16));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x2011c8u)) return; // sendToIOP__FiPUci
L_2011c8:;
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(19));
    BZ_D(6) = bozo::sx32(BZ_W(17) - BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(16));
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x2011dcu)) return; // sendToIOP__FiPUci
L_2011dc:;
    BZ_D(2) = BZ_D(23) + BZ_D(0); goto L_201204;
L_2011e4:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x2011f0u)) return; // sendToIOP__FiPUci
L_2011f0:;
    BZ_D(4) = bozo::sx32(BZ_W(21) + BZ_W(16));
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x201238u, 0x201200u)) return; // sendToIOP__FiPUci
L_201200:;
    BZ_D(2) = BZ_D(23) + BZ_D(0);
L_201204:;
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
TMB_RESUMES(0x2010d8, 0x201154u, 0x201158u, 0x201174u, 0x201184u, 0x201198u, 0x2011a0u, 0x2011b8u, 0x2011c8u, 0x2011dcu, 0x2011e4u, 0x2011f0u, 0x201200u, 0x201204u);

// sendToIOP__FiPUci
TMB_ROUTINE(0x201238, "sendToIOP__FiPUci", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20125cu: goto L_20125c;
    case 0x201274u: goto L_201274;
    case 0x201280u: goto L_201280;
    case 0x201288u: goto L_201288;
    case 0x201290u: goto L_201290;
    case 0x201298u: goto L_201298;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_SD(17) > 0; st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_20125c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_201298;
L_20125c:;
    st<uint32_t>(call, BZ_W(29), BZ_W(5));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0)); if (call.callGuest(8, 0x223820u, 0x201274u)) return;
L_201274:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x223960u, 0x201280u)) return;
L_201280:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_201288:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x223940u, 0x201290u)) return;
L_201290:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x201288u)) return; goto L_201288; } }
L_201298:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x201238, 0x20125cu, 0x201274u, 0x201280u, 0x201288u, 0x201290u, 0x201298u);

// audioDecPause__FP8AudioDec
TMB_ROUTINE(0x2012b0, "audioDecPause__FP8AudioDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2012ccu: goto L_2012cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (call.callGuest(8, 0x1bce08u, 0x2012ccu)) return; // snd_PauseMovieSound
L_2012cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x44u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2012b0, 0x2012ccu);

TMB_WAITS(0x2012b0);
// audioDecResume__FP8AudioDec
TMB_ROUTINE(0x2012f0, "audioDecResume__FP8AudioDec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201300u: goto L_201300;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x200e28u, 0x201300u)) return; // audioDecStart__FP8AudioDec
L_201300:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2012f0, 0x201300u);

TMB_WAITS(0x2012f0);
}
