// TMB decompilation: collis, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// collisInitFirstFrame__7Vehicle
TMB_ROUTINE(0x115b48, "collisInitFirstFrame__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x259u);
    st<uint32_t>(call, (BZ_W(4) + 0x17d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x17c8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x1a3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1a40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x17a4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1a68u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1a6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1a80u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x17c0u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(4) + 0x1a54u), BZ_W(0)); return; }
}

// collisInitPoints__7Vehicle
TMB_ROUTINE(0x115b78, "collisInitPoints__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x115bc8u: goto L_115bc8;
    case 0x115be0u: goto L_115be0;
    case 0x115bf4u: goto L_115bf4;
    case 0x115c0cu: goto L_115c0c;
    case 0x115c28u: goto L_115c28;
    case 0x115c48u: goto L_115c48;
    case 0x115c68u: goto L_115c68;
    case 0x115c80u: goto L_115c80;
    case 0x115ca8u: goto L_115ca8;
    case 0x115cd0u: goto L_115cd0;
    case 0x115ce8u: goto L_115ce8;
    case 0x115d08u: goto L_115d08;
    case 0x115d28u: goto L_115d28;
    case 0x115d44u: goto L_115d44;
    case 0x115d70u: goto L_115d70;
    case 0x115d9cu: goto L_115d9c;
    case 0x115db0u: goto L_115db0;
    case 0x115dc8u: goto L_115dc8;
    case 0x115de0u: goto L_115de0;
    case 0x115df8u: goto L_115df8;
    case 0x115e0cu: goto L_115e0c;
    case 0x115e20u: goto L_115e20;
    case 0x115e50u: goto L_115e50;
    case 0x115e88u: goto L_115e88;
    case 0x115e98u: goto L_115e98;
    case 0x115ea4u: goto L_115ea4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(23));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(22));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x5c0u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d0u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(23) = BZ_W(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8900u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x115bc8u)) return; // mathfSetFVector__FP8_fvectorfff
L_115bc8:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8904u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x5d0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x115be0u)) return; // mathfSetFVector__FP8_fvectorfff
L_115be0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x5e0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x115bf4u)) return; // mathfSetFVector__FP8_fvectorfff
L_115bf4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x5f0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d4u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x394u)); if (call.callGuest(8, 0x1dc008u, 0x115c0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_115c0c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x600u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x115c28u)) return; // mathfSetFVector__FP8_fvectorfff
L_115c28:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x610u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x600u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1dc008u, 0x115c48u)) return; // mathfSetFVector__FP8_fvectorfff
L_115c48:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x620u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x600u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1dc008u, 0x115c68u)) return; // mathfSetFVector__FP8_fvectorfff
L_115c68:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x630u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x115c80u)) return; // mathfSetFVector__FP8_fvectorfff
L_115c80:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x640u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(22));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x115ca8u)) return; // mathfSetFVector__FP8_fvectorfff
L_115ca8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x650u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(21));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x115cd0u)) return; // mathfSetFVector__FP8_fvectorfff
L_115cd0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x660u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x115ce8u)) return; // mathfSetFVector__FP8_fvectorfff
L_115ce8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x670u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x660u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1dc008u, 0x115d08u)) return; // mathfSetFVector__FP8_fvectorfff
L_115d08:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x680u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x660u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(0), BZ_F(12)); if (call.callGuest(8, 0x1dc008u, 0x115d28u)) return; // mathfSetFVector__FP8_fvectorfff
L_115d28:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x690u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x115d44u)) return; // mathfSetFVector__FP8_fvectorfff
L_115d44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6a0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(21));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x115d70u)) return; // mathfSetFVector__FP8_fvectorfff
L_115d70:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3b0u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6b0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3b4u));
    BZ_F(14) = BZ_F(23);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3b8u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(22));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x115d9cu)) return; // mathfSetFVector__FP8_fvectorfff
L_115d9c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6c0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x398u)); if (call.callGuest(8, 0x1dc008u, 0x115db0u)) return; // mathfSetFVector__FP8_fvectorfff
L_115db0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6d0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d0u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x398u)); if (call.callGuest(8, 0x1dc008u, 0x115dc8u)) return; // mathfSetFVector__FP8_fvectorfff
L_115dc8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6e0u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x39cu));
    BZ_F(13) = BZ_F(23);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u; if (call.callGuest(8, 0x1dc008u, 0x115de0u)) return; // mathfSetFVector__FP8_fvectorfff
L_115de0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x6f0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d4u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x3a0u)); if (call.callGuest(8, 0x1dc008u, 0x115df8u)) return; // mathfSetFVector__FP8_fvectorfff
L_115df8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x700u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x3d4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x3a0u)); if (call.callGuest(8, 0x1dc008u, 0x115e0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_115e0c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x3ccu));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x710u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x39cu));
    BZ_F(13) = BZ_F(23); if (call.callGuest(8, 0x1dc008u, 0x115e20u)) return; // mathfSetFVector__FP8_fvectorfff
L_115e20:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { goto L_115e88; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8908u));
    st<uint32_t>(call, (BZ_W(17) + 0x5e0u), BZ_F(23));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint32_t>(call, (BZ_W(17) + 0x5f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x5c0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x5d0u), BZ_F(23));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff890cu));
L_115e50:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x5c0u));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x5c0u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x115e50u)) return; goto L_115e50; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8910u));
    st<uint32_t>(call, (BZ_W(17) + 0x6c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x6f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x6d0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x6e0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x700u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x710u), BZ_W(0));
L_115e88:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a90u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
L_115e98:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x115ea4u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_115ea4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0xbcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xb8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(20));
    { const bool c = BZ_SD(18) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x115e98u)) return; goto L_115e98; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x259u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x258u);
    st<uint32_t>(call, (BZ_W(17) + 0x784u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1790u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x17c4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x780u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x17c8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x17d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a64u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x1798u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1794u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x17c0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x1a54u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x115b78, 0x115bc8u, 0x115be0u, 0x115bf4u, 0x115c0cu, 0x115c28u, 0x115c48u, 0x115c68u, 0x115c80u, 0x115ca8u, 0x115cd0u, 0x115ce8u, 0x115d08u, 0x115d28u, 0x115d44u, 0x115d70u, 0x115d9cu, 0x115db0u, 0x115dc8u, 0x115de0u, 0x115df8u, 0x115e0cu, 0x115e20u, 0x115e50u, 0x115e88u, 0x115e98u, 0x115ea4u);

// collisSetupHitPoints__7Vehicleb
TMB_ROUTINE(0x115f30, "collisSetupHitPoints__7Vehicleb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x115fb8u: goto L_115fb8;
    case 0x115fe0u: goto L_115fe0;
    case 0x116028u: goto L_116028;
    case 0x11604cu: goto L_11604c;
    case 0x116074u: goto L_116074;
    case 0x11607cu: goto L_11607c;
    case 0x116098u: goto L_116098;
    case 0x1160a4u: goto L_1160a4;
    case 0x1160b0u: goto L_1160b0;
    case 0x1160bcu: goto L_1160bc;
    case 0x116100u: goto L_116100;
    case 0x116120u: goto L_116120;
    case 0x116140u: goto L_116140;
    case 0x116164u: goto L_116164;
    case 0x11617cu: goto L_11617c;
    case 0x116194u: goto L_116194;
    case 0x1161b0u: goto L_1161b0;
    case 0x1161b8u: goto L_1161b8;
    case 0x1161dcu: goto L_1161dc;
    case 0x1161f4u: goto L_1161f4;
    case 0x116210u: goto L_116210;
    case 0x116218u: goto L_116218;
    case 0x116228u: goto L_116228;
    case 0x116234u: goto L_116234;
    case 0x116240u: goto L_116240;
    case 0x11624cu: goto L_11624c;
    case 0x116278u: goto L_116278;
    case 0x11629cu: goto L_11629c;
    case 0x1162c0u: goto L_1162c0;
    case 0x1162e0u: goto L_1162e0;
    case 0x1162f8u: goto L_1162f8;
    case 0x116310u: goto L_116310;
    case 0x116344u: goto L_116344;
    case 0x116370u: goto L_116370;
    case 0x11637cu: goto L_11637c;
    case 0x116388u: goto L_116388;
    case 0x116394u: goto L_116394;
    case 0x1163d8u: goto L_1163d8;
    case 0x1163f8u: goto L_1163f8;
    case 0x116418u: goto L_116418;
    case 0x11643cu: goto L_11643c;
    case 0x116454u: goto L_116454;
    case 0x11646cu: goto L_11646c;
    case 0x116494u: goto L_116494;
    case 0x1164a0u: goto L_1164a0;
    case 0x1164acu: goto L_1164ac;
    case 0x1164b8u: goto L_1164b8;
    case 0x116500u: goto L_116500;
    case 0x116524u: goto L_116524;
    case 0x116548u: goto L_116548;
    case 0x116570u: goto L_116570;
    case 0x11658cu: goto L_11658c;
    case 0x1165a4u: goto L_1165a4;
    case 0x1165acu: goto L_1165ac;
    case 0x1165e8u: goto L_1165e8;
    case 0x116608u: goto L_116608;
    case 0x116618u: goto L_116618;
    case 0x116640u: goto L_116640;
    case 0x11664cu: goto L_11664c;
    case 0x116658u: goto L_116658;
    case 0x116664u: goto L_116664;
    case 0x11669cu: goto L_11669c;
    case 0x1166c0u: goto L_1166c0;
    case 0x1166e4u: goto L_1166e4;
    case 0x116708u: goto L_116708;
    case 0x116724u: goto L_116724;
    case 0x116740u: goto L_116740;
    case 0x116748u: goto L_116748;
    case 0x116760u: goto L_116760;
    case 0x11676cu: goto L_11676c;
    case 0x116778u: goto L_116778;
    case 0x116784u: goto L_116784;
    case 0x1167bcu: goto L_1167bc;
    case 0x1167e0u: goto L_1167e0;
    case 0x116804u: goto L_116804;
    case 0x116828u: goto L_116828;
    case 0x116848u: goto L_116848;
    case 0x116868u: goto L_116868;
    case 0x116870u: goto L_116870;
    case 0x11689cu: goto L_11689c;
    case 0x1168a0u: goto L_1168a0;
    case 0x116900u: goto L_116900;
    case 0x116928u: goto L_116928;
    case 0x116980u: goto L_116980;
    case 0x11699cu: goto L_11699c;
    case 0x1169b8u: goto L_1169b8;
    case 0x1169d8u: goto L_1169d8;
    case 0x1169f0u: goto L_1169f0;
    case 0x116a08u: goto L_116a08;
    case 0x116a30u: goto L_116a30;
    case 0x116a58u: goto L_116a58;
    case 0x116a88u: goto L_116a88;
    case 0x116a94u: goto L_116a94;
    case 0x116aa0u: goto L_116aa0;
    case 0x116aacu: goto L_116aac;
    case 0x116ab8u: goto L_116ab8;
    case 0x116ac4u: goto L_116ac4;
    case 0x116b08u: goto L_116b08;
    case 0x116b14u: goto L_116b14;
    case 0x116b20u: goto L_116b20;
    case 0x116b2cu: goto L_116b2c;
    case 0x116b38u: goto L_116b38;
    case 0x116b44u: goto L_116b44;
    case 0x116b88u: goto L_116b88;
    case 0x116b94u: goto L_116b94;
    case 0x116ba0u: goto L_116ba0;
    case 0x116bacu: goto L_116bac;
    case 0x116bb8u: goto L_116bb8;
    case 0x116bc4u: goto L_116bc4;
    case 0x116bdcu: goto L_116bdc;
    case 0x116be8u: goto L_116be8;
    case 0x116bf4u: goto L_116bf4;
    case 0x116c00u: goto L_116c00;
    case 0x116c0cu: goto L_116c0c;
    case 0x116c18u: goto L_116c18;
    case 0x116c5cu: goto L_116c5c;
    case 0x116c68u: goto L_116c68;
    case 0x116c74u: goto L_116c74;
    case 0x116c80u: goto L_116c80;
    case 0x116c8cu: goto L_116c8c;
    case 0x116c98u: goto L_116c98;
    case 0x116cb0u: goto L_116cb0;
    case 0x116cbcu: goto L_116cbc;
    case 0x116cc8u: goto L_116cc8;
    case 0x116cd4u: goto L_116cd4;
    case 0x116ce0u: goto L_116ce0;
    case 0x116cecu: goto L_116cec;
    case 0x116d30u: goto L_116d30;
    case 0x116d3cu: goto L_116d3c;
    case 0x116d48u: goto L_116d48;
    case 0x116d54u: goto L_116d54;
    case 0x116d60u: goto L_116d60;
    case 0x116d6cu: goto L_116d6c;
    case 0x116d84u: goto L_116d84;
    case 0x116d90u: goto L_116d90;
    case 0x116d9cu: goto L_116d9c;
    case 0x116da8u: goto L_116da8;
    case 0x116db4u: goto L_116db4;
    case 0x116dc0u: goto L_116dc0;
    case 0x116dc4u: goto L_116dc4;
    case 0x116dd8u: goto L_116dd8;
    case 0x116de4u: goto L_116de4;
    case 0x116df0u: goto L_116df0;
    case 0x116dfcu: goto L_116dfc;
    case 0x116e08u: goto L_116e08;
    case 0x116e10u: goto L_116e10;
    case 0x116e18u: goto L_116e18;
    case 0x116e20u: goto L_116e20;
    case 0x116e30u: goto L_116e30;
    case 0x116e50u: goto L_116e50;
    case 0x116e54u: goto L_116e54;
    case 0x116e78u: goto L_116e78;
    case 0x116e98u: goto L_116e98;
    case 0x116eb0u: goto L_116eb0;
    case 0x116ec0u: goto L_116ec0;
    case 0x116ed8u: goto L_116ed8;
    case 0x116ee4u: goto L_116ee4;
    case 0x116ee8u: goto L_116ee8;
    case 0x116f50u: goto L_116f50;
    case 0x116f6cu: goto L_116f6c;
    case 0x116f88u: goto L_116f88;
    case 0x116fa8u: goto L_116fa8;
    case 0x116fb8u: goto L_116fb8;
    case 0x116fc4u: goto L_116fc4;
    case 0x116fccu: goto L_116fcc;
    case 0x11701cu: goto L_11701c;
    case 0x117038u: goto L_117038;
    case 0x117054u: goto L_117054;
    case 0x117074u: goto L_117074;
    case 0x117078u: goto L_117078;
    case 0x117080u: goto L_117080;
    case 0x11708cu: goto L_11708c;
    case 0x11709cu: goto L_11709c;
    case 0x1170d8u: goto L_1170d8;
    case 0x1170fcu: goto L_1170fc;
    case 0x117110u: goto L_117110;
    case 0x117138u: goto L_117138;
    case 0x117148u: goto L_117148;
    case 0x117154u: goto L_117154;
    case 0x117168u: goto L_117168;
    case 0x117190u: goto L_117190;
    case 0x1171c0u: goto L_1171c0;
    case 0x117230u: goto L_117230;
    case 0x117234u: goto L_117234;
    case 0x11729cu: goto L_11729c;
    case 0x1172a0u: goto L_1172a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xf8u), BZ_F(21));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(20)); if (c) { goto L_115fe0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_116870; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x240u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x4e0u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x78bu);
L_115fb8:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x115fb8u)) return; goto L_115fb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(2)); goto L_11689c;
L_115fe0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_11604c; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(3));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x240u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4e0u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x78bu);
L_116028:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x116028u)) return; goto L_116028; } }
     goto L_116074;
L_11604c:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x240u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x4e0u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(2));
L_116074:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11c040u, 0x11607cu)) return; // collisShouldBeOnTires__7Vehicle
L_11607c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_116194; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f0u); if (c) { goto L_11689c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5c0u); if (call.callGuest(8, 0x1daf88u, 0x116098u)) return; // mathfCopyVector__FP8_fvectorT0
L_116098:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5d0u); if (call.callGuest(8, 0x1daf88u, 0x1160a4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1160a4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x810u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5e0u); if (call.callGuest(8, 0x1daf88u, 0x1160b0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1160b0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5f0u); if (call.callGuest(8, 0x1daf88u, 0x1160bcu)) return; // mathfCopyVector__FP8_fvectorT0
L_1160bc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(17)); if (c) { goto L_11689c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(21) = BZ_W(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x116100u)) return; // mathfSetFVector__FP8_fvectorfff
L_116100:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x116120u)) return; // mathfSetFVector__FP8_fvectorfff
L_116120:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x116140u)) return; // mathfSetFVector__FP8_fvectorfff
L_116140:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(0), BZ_F(14));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x116164u)) return; // mathfSetFVector__FP8_fvectorfff
L_116164:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3acu));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(22)); if (call.callGuest(8, 0x1dc008u, 0x11617cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11617c:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3a8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(22)); goto L_1165a4;
L_116194:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1161b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u))); goto L_1168a0; } }
L_1161b0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11c098u, 0x1161b8u)) return; // collisShouldBeOnTop__7Vehicle
L_1161b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu))); if (c) { goto L_116344; } }
    BZ_F(22) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = BZ_F(22);
    BZ_F(14) = BZ_F(21); if (call.callGuest(8, 0x1dc008u, 0x1161dcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1161dc:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu))); if (call.callGuest(8, 0x1da1e8u, 0x1161f4u)) return;
L_1161f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_116210; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u))); goto L_116218;
L_116210:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
L_116218:;
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f0u); if (c) { goto L_11689c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6c0u); if (call.callGuest(8, 0x1daf88u, 0x116228u)) return; // mathfCopyVector__FP8_fvectorT0
L_116228:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6d0u); if (call.callGuest(8, 0x1daf88u, 0x116234u)) return; // mathfCopyVector__FP8_fvectorT0
L_116234:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x810u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6f0u); if (call.callGuest(8, 0x1daf88u, 0x116240u)) return; // mathfCopyVector__FP8_fvectorT0
L_116240:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x700u); if (call.callGuest(8, 0x1daf88u, 0x11624cu)) return; // mathfCopyVector__FP8_fvectorT0
L_11624c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(17)); if (c) { goto L_11689c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(0), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x116278u)) return; // mathfSetFVector__FP8_fvectorfff
L_116278:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(0), BZ_F(14));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x11629cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11629c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(0), BZ_F(14));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x1162c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1162c0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fsub(ctx, BZ_F(0), BZ_F(14)); if (call.callGuest(8, 0x1dc008u, 0x1162e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1162e0:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3acu));
    BZ_F(12) = BZ_F(22);
    BZ_F(14) = bozo::fsub(ctx, BZ_F(14), BZ_F(21)); if (call.callGuest(8, 0x1dc008u, 0x1162f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1162f8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(12) = BZ_F(22);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3a8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_F(14) = bozo::fsub(ctx, BZ_F(14), BZ_F(21)); if (call.callGuest(8, 0x1dc008u, 0x116310u)) return; // mathfSetFVector__FP8_fvectorfff
L_116310:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u))); goto L_1168a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8914u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8918u));
    st<uint32_t>(call, (BZ_W(16) + 0x860u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x850u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x880u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(16) + 0x830u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x840u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x870u), BZ_F(21)); goto L_11689c;
L_116344:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xe8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff891cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_11646c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f0u); if (c) { goto L_11689c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6d0u); if (call.callGuest(8, 0x1daf88u, 0x116370u)) return; // mathfCopyVector__FP8_fvectorT0
L_116370:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6c0u); if (call.callGuest(8, 0x1daf88u, 0x11637cu)) return; // mathfCopyVector__FP8_fvectorT0
L_11637c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x810u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5d0u); if (call.callGuest(8, 0x1daf88u, 0x116388u)) return; // mathfCopyVector__FP8_fvectorT0
L_116388:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5c0u); if (call.callGuest(8, 0x1daf88u, 0x116394u)) return; // mathfCopyVector__FP8_fvectorT0
L_116394:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(17)); if (c) { goto L_11689c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_D(1) = 0x40800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(21) = BZ_W(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x1163d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1163d8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x1163f8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1163f8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x116418u)) return; // mathfSetFVector__FP8_fvectorfff
L_116418:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x11643cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11643c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(22)); if (call.callGuest(8, 0x1dc008u, 0x116454u)) return; // mathfSetFVector__FP8_fvectorfff
L_116454:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(13), BZ_F(22)); goto L_1165a4;
L_11646c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8920u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1165e8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f0u); if (c) { goto L_11689c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5f0u); if (call.callGuest(8, 0x1daf88u, 0x116494u)) return; // mathfCopyVector__FP8_fvectorT0
L_116494:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5e0u); if (call.callGuest(8, 0x1daf88u, 0x1164a0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1164a0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x810u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x700u); if (call.callGuest(8, 0x1daf88u, 0x1164acu)) return; // mathfCopyVector__FP8_fvectorT0
L_1164ac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6f0u); if (call.callGuest(8, 0x1daf88u, 0x1164b8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1164b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(17)); if (c) { goto L_11689c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(13));
    BZ_D(1) = 0x40800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(21) = BZ_W(0);
    BZ_F(14) = BZ_F(14) ^ 0x80000000u; if (call.callGuest(8, 0x1dc008u, 0x116500u)) return; // mathfSetFVector__FP8_fvectorfff
L_116500:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(13));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u; if (call.callGuest(8, 0x1dc008u, 0x116524u)) return; // mathfSetFVector__FP8_fvectorfff
L_116524:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(13));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u; if (call.callGuest(8, 0x1dc008u, 0x116548u)) return; // mathfSetFVector__FP8_fvectorfff
L_116548:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(13));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u; if (call.callGuest(8, 0x1dc008u, 0x116570u)) return; // mathfSetFVector__FP8_fvectorfff
L_116570:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(22));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u; if (call.callGuest(8, 0x1dc008u, 0x11658cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11658c:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(12) = BZ_F(21);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_F(13) = bozo::fadd(ctx, BZ_F(13), BZ_F(22));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u;
L_1165a4:;
     if (call.callGuest(8, 0x1dc008u, 0x1165acu)) return; // mathfSetFVector__FP8_fvectorfff
L_1165ac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u))); goto L_1168a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8924u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8928u));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x850u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x860u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x880u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x830u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x840u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x870u), BZ_F(2)); goto L_11689c;
L_1165e8:;
    BZ_F(21) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(21);
    BZ_F(14) = BZ_F(22); if (call.callGuest(8, 0x1dc008u, 0x116608u)) return; // mathfSetFVector__FP8_fvectorfff
L_116608:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu))); if (call.callGuest(8, 0x1da1e8u, 0x116618u)) return;
L_116618:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_116748; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f0u); if (c) { goto L_11689c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5d0u); if (call.callGuest(8, 0x1daf88u, 0x116640u)) return; // mathfCopyVector__FP8_fvectorT0
L_116640:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6c0u); if (call.callGuest(8, 0x1daf88u, 0x11664cu)) return; // mathfCopyVector__FP8_fvectorT0
L_11664c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x810u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x700u); if (call.callGuest(8, 0x1daf88u, 0x116658u)) return; // mathfCopyVector__FP8_fvectorT0
L_116658:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5e0u); if (call.callGuest(8, 0x1daf88u, 0x116664u)) return; // mathfCopyVector__FP8_fvectorT0
L_116664:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(17)); if (c) { goto L_11689c; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u;
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x11669cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11669c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u;
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1166c0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1166c0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u;
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1166e4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1166e4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = BZ_F(14) ^ 0x80000000u;
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x116708u)) return; // mathfSetFVector__FP8_fvectorfff
L_116708:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3acu));
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x1dc008u, 0x116724u)) return; // mathfSetFVector__FP8_fvectorfff
L_116724:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3a8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x1dc008u, 0x116740u)) return; // mathfSetFVector__FP8_fvectorfff
L_116740:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u))); goto L_1168a0;
L_116748:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x7f0u); if (c) { goto L_11689c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6d0u); if (call.callGuest(8, 0x1daf88u, 0x116760u)) return; // mathfCopyVector__FP8_fvectorT0
L_116760:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x800u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5c0u); if (call.callGuest(8, 0x1daf88u, 0x11676cu)) return; // mathfCopyVector__FP8_fvectorT0
L_11676c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x810u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5f0u); if (call.callGuest(8, 0x1daf88u, 0x116778u)) return; // mathfCopyVector__FP8_fvectorT0
L_116778:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x820u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6f0u); if (call.callGuest(8, 0x1daf88u, 0x116784u)) return; // mathfCopyVector__FP8_fvectorT0
L_116784:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1790u), BZ_W(17)); if (c) { goto L_11689c; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1167bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1167bc:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1167e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1167e0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x116804u)) return; // mathfSetFVector__FP8_fvectorfff
L_116804:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3dcu));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x116828u)) return; // mathfSetFVector__FP8_fvectorfff
L_116828:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3acu));
    BZ_F(14) = BZ_F(21);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x1dc008u, 0x116848u)) return; // mathfSetFVector__FP8_fvectorfff
L_116848:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3a8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(22)); if (call.callGuest(8, 0x1dc008u, 0x116868u)) return; // mathfSetFVector__FP8_fvectorfff
L_116868:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u))); goto L_1168a0;
L_116870:;
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xd0u);
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_W(3));
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x240u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x4e0u);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_W(3));
L_11689c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u)));
L_1168a0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u))); goto L_116e20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_116a58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(16) + 0x788u); if (c) { goto L_116e50; } }
    st<uint8_t>(call, (BZ_W(16) + 0x7c3u), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(16) + 0x1794u), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x830u);
    st<uint8_t>(call, (BZ_W(16) + 0x7bau), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x840u);
    st<uint8_t>(call, (BZ_W(16) + 0x7bbu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x850u);
    st<uint8_t>(call, (BZ_W(16) + 0x7bcu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x860u);
    st<uint8_t>(call, (BZ_W(16) + 0x7bdu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x870u);
    st<uint8_t>(call, (BZ_W(16) + 0x7c2u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x791u);
L_116900:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x116900u)) return; goto L_116900; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_116928:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = BZ_SD(18) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x116928u)) return; goto L_116928; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_D(1) = 0x40400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(23) = BZ_W(1);
    BZ_F(22) = BZ_W(0);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x116980u)) return; // mathfSetFVector__FP8_fvectorfff
L_116980:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x11699cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11699c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x1169b8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1169b8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x1dc008u, 0x1169d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1169d8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3acu));
    BZ_F(12) = BZ_F(22);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(23)); if (call.callGuest(8, 0x1dc008u, 0x1169f0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1169f0:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3a8u));
    BZ_F(12) = BZ_F(22);
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(23)); if (call.callGuest(8, 0x1dc008u, 0x116a08u)) return; // mathfSetFVector__FP8_fvectorfff
L_116a08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(30) = BZ_D(23) + BZ_D(0); goto L_116e54; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff892cu));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8930u));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
L_116a30:;
    st<uint32_t>(call, (BZ_W(16) + 0x830u), BZ_F(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x840u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x850u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x860u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x870u), BZ_F(0));
    { const bool c = BZ_SD(18) >= 0; st<uint32_t>(call, (BZ_W(16) + 0x880u), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x116a30u)) return; goto L_116a30; } }
    BZ_D(30) = BZ_D(23) + BZ_D(0); goto L_116e54;
L_116a58:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x308u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_116ac4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116a88u)) return; // mathfCopyVector__FP8_fvectorT0
L_116a88:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116a94u)) return; // mathfCopyVector__FP8_fvectorT0
L_116a94:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116aa0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116aa0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); if (call.callGuest(8, 0x1daf88u, 0x116aacu)) return; // mathfCopyVector__FP8_fvectorT0
L_116aac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x610u); if (call.callGuest(8, 0x1daf88u, 0x116ab8u)) return; // mathfCopyVector__FP8_fvectorT0
L_116ab8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x620u); goto L_116e10;
L_116ac4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x284u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8934u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_116b44; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_116dc0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116b08u)) return; // mathfCopyVector__FP8_fvectorT0
L_116b08:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x610u); if (call.callGuest(8, 0x1daf88u, 0x116b14u)) return; // mathfCopyVector__FP8_fvectorT0
L_116b14:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x620u); if (call.callGuest(8, 0x1daf88u, 0x116b20u)) return; // mathfCopyVector__FP8_fvectorT0
L_116b20:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116b2cu)) return; // mathfCopyVector__FP8_fvectorT0
L_116b2c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116b38u)) return; // mathfCopyVector__FP8_fvectorT0
L_116b38:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); goto L_116e10;
L_116b44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8938u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_116c18; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_116bc4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); if (call.callGuest(8, 0x1daf88u, 0x116b88u)) return; // mathfCopyVector__FP8_fvectorT0
L_116b88:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6b0u); if (call.callGuest(8, 0x1daf88u, 0x116b94u)) return; // mathfCopyVector__FP8_fvectorT0
L_116b94:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116ba0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116ba0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116bacu)) return; // mathfCopyVector__FP8_fvectorT0
L_116bac:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116bb8u)) return; // mathfCopyVector__FP8_fvectorT0
L_116bb8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x610u); goto L_116e10;
L_116bc4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x9u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116bdcu)) return; // mathfCopyVector__FP8_fvectorT0
L_116bdc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116be8u)) return; // mathfCopyVector__FP8_fvectorT0
L_116be8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x640u); if (call.callGuest(8, 0x1daf88u, 0x116bf4u)) return; // mathfCopyVector__FP8_fvectorT0
L_116bf4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116c00u)) return; // mathfCopyVector__FP8_fvectorT0
L_116c00:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x620u); if (call.callGuest(8, 0x1daf88u, 0x116c0cu)) return; // mathfCopyVector__FP8_fvectorT0
L_116c0c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); goto L_116e10;
L_116c18:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff893cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_116cec; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_116c98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); if (call.callGuest(8, 0x1daf88u, 0x116c5cu)) return; // mathfCopyVector__FP8_fvectorT0
L_116c5c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6a0u); if (call.callGuest(8, 0x1daf88u, 0x116c68u)) return; // mathfCopyVector__FP8_fvectorT0
L_116c68:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6b0u); if (call.callGuest(8, 0x1daf88u, 0x116c74u)) return; // mathfCopyVector__FP8_fvectorT0
L_116c74:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116c80u)) return; // mathfCopyVector__FP8_fvectorT0
L_116c80:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116c8cu)) return; // mathfCopyVector__FP8_fvectorT0
L_116c8c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); goto L_116e10;
L_116c98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116cb0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116cb0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x640u); if (call.callGuest(8, 0x1daf88u, 0x116cbcu)) return; // mathfCopyVector__FP8_fvectorT0
L_116cbc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x650u); if (call.callGuest(8, 0x1daf88u, 0x116cc8u)) return; // mathfCopyVector__FP8_fvectorT0
L_116cc8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116cd4u)) return; // mathfCopyVector__FP8_fvectorT0
L_116cd4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116ce0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116ce0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); goto L_116e10;
L_116cec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8940u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u))); goto L_116dc4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_116d6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116d30u)) return; // mathfCopyVector__FP8_fvectorT0
L_116d30:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); if (call.callGuest(8, 0x1daf88u, 0x116d3cu)) return; // mathfCopyVector__FP8_fvectorT0
L_116d3c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x6a0u); if (call.callGuest(8, 0x1daf88u, 0x116d48u)) return; // mathfCopyVector__FP8_fvectorT0
L_116d48:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116d54u)) return; // mathfCopyVector__FP8_fvectorT0
L_116d54:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116d60u)) return; // mathfCopyVector__FP8_fvectorT0
L_116d60:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x680u); goto L_116e10;
L_116d6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u); if (call.callGuest(8, 0x1daf88u, 0x116d84u)) return; // mathfCopyVector__FP8_fvectorT0
L_116d84:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x650u); if (call.callGuest(8, 0x1daf88u, 0x116d90u)) return; // mathfCopyVector__FP8_fvectorT0
L_116d90:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116d9cu)) return; // mathfCopyVector__FP8_fvectorT0
L_116d9c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); if (call.callGuest(8, 0x1daf88u, 0x116da8u)) return; // mathfCopyVector__FP8_fvectorT0
L_116da8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116db4u)) return; // mathfCopyVector__FP8_fvectorT0
L_116db4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x670u); goto L_116e10;
L_116dc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
L_116dc4:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(2) == BZ_D(17); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116e50; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x660u); if (call.callGuest(8, 0x1daf88u, 0x116dd8u)) return; // mathfCopyVector__FP8_fvectorT0
L_116dd8:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x670u); if (call.callGuest(8, 0x1daf88u, 0x116de4u)) return; // mathfCopyVector__FP8_fvectorT0
L_116de4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x680u); if (call.callGuest(8, 0x1daf88u, 0x116df0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116df0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x690u); if (call.callGuest(8, 0x1daf88u, 0x116dfcu)) return; // mathfCopyVector__FP8_fvectorT0
L_116dfc:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x870u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x600u); if (call.callGuest(8, 0x1daf88u, 0x116e08u)) return; // mathfCopyVector__FP8_fvectorT0
L_116e08:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x880u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x630u);
L_116e10:;
    BZ_D(30) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x116e18u)) return; // mathfCopyVector__FP8_fvectorT0
L_116e18:;
    st<uint32_t>(call, (BZ_W(16) + 0x1794u), BZ_W(17)); goto L_116e54;
L_116e20:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_116e50; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x788u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_116e30:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = BZ_SD(18) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x116e30u)) return; goto L_116e30; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1794u), BZ_W(0));
L_116e50:;
    BZ_D(30) = BZ_D(23) + BZ_D(0);
L_116e54:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x40400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8944u));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x7f0u);
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(19) = bozo::sx32(BZ_W(16) + 0x720u);
L_116e78:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(5) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x116e98u)) return; // mathfCopyVector__FP8_fvectorT0
L_116e98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1798u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_116ee4; } }
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x116eb0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116eb0:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x116ec0u)) return; // mathfCopyVector__FP8_fvectorT0
L_116ec0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xc4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_116ee8; } }
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_W(0));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x116ed8u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_116ed8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8948u));
    st<uint32_t>(call, (BZ_W(17) + 0x68u), BZ_F(0)); goto L_116ee8;
L_116ee4:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x20u);
L_116ee8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_117080; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2470u)));
    { const bool c = BZ_SD(2) <= 0; BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u)); if (c) { goto L_116fcc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff894cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_116fa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x3b8u), BZ_F(1)); if (c) { goto L_116fa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_116fa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u); if (c) { goto L_116fa8; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8950u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u)); if (call.callGuest(8, 0x1dc008u, 0x116f50u)) return; // mathfSetFVector__FP8_fvectorfff
L_116f50:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x116f6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_116f6c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x116f88u)) return; // mathfSetFVector__FP8_fvectorfff
L_116f88:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x1dc008u, 0x116fa8u)) return; // mathfSetFVector__FP8_fvectorfff
L_116fa8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_116fb8; } }
    { const bool c = BZ_D(18) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(19)); goto L_116fc4; } }
L_116fb8:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(22)); goto L_117078;
L_116fc4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(22)); goto L_117078;
L_116fcc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8954u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(19)); goto L_117078; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x3b8u), BZ_F(1)); if (c) { goto L_117074; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_117074; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1794u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_F(0) = ld<uint32_t>(call, BZ_W(19)); goto L_117078; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x830u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8958u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u)); if (call.callGuest(8, 0x1dc008u, 0x11701cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11701c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x840u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x117038u)) return; // mathfSetFVector__FP8_fvectorfff
L_117038:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x850u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20)); if (call.callGuest(8, 0x1dc008u, 0x117054u)) return; // mathfSetFVector__FP8_fvectorfff
L_117054:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x3b8u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x860u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x394u));
    BZ_F(12) = BZ_F(12) ^ 0x80000000u;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(14) = bozo::fadd(ctx, BZ_F(14), BZ_F(20));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(21)); if (call.callGuest(8, 0x1dc008u, 0x117074u)) return; // mathfSetFVector__FP8_fvectorfff
L_117074:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
L_117078:;
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
L_117080:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x11708cu)) return;
L_11708c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x11709cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_11709c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2)); if (c) { goto L_1170d8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x64u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x70u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1170d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff895cu));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0)); if (call.callGuest(8, 0x1da1e8u, 0x1170fcu)) return;
L_1170fc:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x117110u)) return; // mathfAddVector__FP8_fvectorT0T0
L_117110:;
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x10u); if (c) { if (call.checkpoint(32, 0x116e78u)) return; goto L_116e78; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1798u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1ab0u); if (c) { goto L_117148; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e50u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d80u); if (call.callGuest(8, 0x1daf28u, 0x117138u)) return; // mathfSubVector__FP8_fvectorT0T0
L_117138:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e60u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1ba0u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1c90u); if (call.callGuest(8, 0x1daf28u, 0x117148u)) return; // mathfSubVector__FP8_fvectorT0T0
L_117148:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u))); if (call.callGuest(8, 0x1daf88u, 0x117154u)) return; // mathfCopyVector__FP8_fvectorT0
L_117154:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da318u, 0x117168u)) return; // mathfMulMatrix__FPA3_fT0T0
L_117168:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfu); if (c) { goto L_1171c0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18a4u), BZ_W(0)); goto L_1171c0; } }
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x788u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1974u);
L_117190:;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfu);
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(0)); if (c) { if (call.checkpoint(32, 0x117190u)) return; goto L_117190; } }
    st<uint32_t>(call, (BZ_W(16) + 0x18a4u), BZ_W(0));
L_1171c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u))); goto L_117234; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_117230; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8960u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8964u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8968u));
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x18a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8e8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x900u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x904u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x908u), BZ_F(2));
    st<uint8_t>(call, (BZ_W(16) + 0x7cbu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x8e0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8e4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x797u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x7c9u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x8f0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x8f4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x8f8u), BZ_F(2));
    st<uint8_t>(call, (BZ_W(16) + 0x798u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x7cau), static_cast<uint8_t>(BZ_W(0))); goto L_11729c;
L_117230:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
L_117234:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1172a0; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3b0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3b4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x398u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x39cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x3a0u));
    st<uint32_t>(call, (BZ_W(16) + 0x18a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8e4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8e8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x8f8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x904u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x908u), BZ_F(2));
    st<uint8_t>(call, (BZ_W(16) + 0x7cbu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x8e0u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x797u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x7c9u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x8f0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8f4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x798u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x7cau), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x900u), BZ_W(0));
L_11729c:;
    st<uint8_t>(call, (BZ_W(16) + 0x799u), static_cast<uint8_t>(BZ_W(0)));
L_1172a0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xf8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x115f30, 0x115fb8u, 0x115fe0u, 0x116028u, 0x11604cu, 0x116074u, 0x11607cu, 0x116098u, 0x1160a4u, 0x1160b0u, 0x1160bcu, 0x116100u, 0x116120u, 0x116140u, 0x116164u, 0x11617cu, 0x116194u, 0x1161b0u, 0x1161b8u, 0x1161dcu, 0x1161f4u, 0x116210u, 0x116218u, 0x116228u, 0x116234u, 0x116240u, 0x11624cu, 0x116278u, 0x11629cu, 0x1162c0u, 0x1162e0u, 0x1162f8u, 0x116310u, 0x116344u, 0x116370u, 0x11637cu, 0x116388u, 0x116394u, 0x1163d8u, 0x1163f8u, 0x116418u, 0x11643cu, 0x116454u, 0x11646cu, 0x116494u, 0x1164a0u, 0x1164acu, 0x1164b8u, 0x116500u, 0x116524u, 0x116548u, 0x116570u, 0x11658cu, 0x1165a4u, 0x1165acu, 0x1165e8u, 0x116608u, 0x116618u, 0x116640u, 0x11664cu, 0x116658u, 0x116664u, 0x11669cu, 0x1166c0u, 0x1166e4u, 0x116708u, 0x116724u, 0x116740u, 0x116748u, 0x116760u, 0x11676cu, 0x116778u, 0x116784u, 0x1167bcu, 0x1167e0u, 0x116804u, 0x116828u, 0x116848u, 0x116868u, 0x116870u, 0x11689cu, 0x1168a0u, 0x116900u, 0x116928u, 0x116980u, 0x11699cu, 0x1169b8u, 0x1169d8u, 0x1169f0u, 0x116a08u, 0x116a30u, 0x116a58u, 0x116a88u, 0x116a94u, 0x116aa0u, 0x116aacu, 0x116ab8u, 0x116ac4u, 0x116b08u, 0x116b14u, 0x116b20u, 0x116b2cu, 0x116b38u, 0x116b44u, 0x116b88u, 0x116b94u, 0x116ba0u, 0x116bacu, 0x116bb8u, 0x116bc4u, 0x116bdcu, 0x116be8u, 0x116bf4u, 0x116c00u, 0x116c0cu, 0x116c18u, 0x116c5cu, 0x116c68u, 0x116c74u, 0x116c80u, 0x116c8cu, 0x116c98u, 0x116cb0u, 0x116cbcu, 0x116cc8u, 0x116cd4u, 0x116ce0u, 0x116cecu, 0x116d30u, 0x116d3cu, 0x116d48u, 0x116d54u, 0x116d60u, 0x116d6cu, 0x116d84u, 0x116d90u, 0x116d9cu, 0x116da8u, 0x116db4u, 0x116dc0u, 0x116dc4u, 0x116dd8u, 0x116de4u, 0x116df0u, 0x116dfcu, 0x116e08u, 0x116e10u, 0x116e18u, 0x116e20u, 0x116e30u, 0x116e50u, 0x116e54u, 0x116e78u, 0x116e98u, 0x116eb0u, 0x116ec0u, 0x116ed8u, 0x116ee4u, 0x116ee8u, 0x116f50u, 0x116f6cu, 0x116f88u, 0x116fa8u, 0x116fb8u, 0x116fc4u, 0x116fccu, 0x11701cu, 0x117038u, 0x117054u, 0x117074u, 0x117078u, 0x117080u, 0x11708cu, 0x11709cu, 0x1170d8u, 0x1170fcu, 0x117110u, 0x117138u, 0x117148u, 0x117154u, 0x117168u, 0x117190u, 0x1171c0u, 0x117230u, 0x117234u, 0x11729cu, 0x1172a0u);

TMB_WAITS(0x115f30);
// collisTestForCollisions__7Vehicle
TMB_ROUTINE(0x1172e0, "collisTestForCollisions__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117330u: goto L_117330;
    case 0x117348u: goto L_117348;
    case 0x117370u: goto L_117370;
    case 0x117374u: goto L_117374;
    case 0x117384u: goto L_117384;
    case 0x11738cu: goto L_11738c;
    case 0x1173d4u: goto L_1173d4;
    case 0x1173e8u: goto L_1173e8;
    case 0x1173ecu: goto L_1173ec;
    case 0x1173f0u: goto L_1173f0;
    case 0x117408u: goto L_117408;
    case 0x117418u: goto L_117418;
    case 0x117430u: goto L_117430;
    case 0x117438u: goto L_117438;
    case 0x117444u: goto L_117444;
    case 0x117450u: goto L_117450;
    case 0x117454u: goto L_117454;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(16) + 0x490u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x17c8u), BZ_W(2)); if (c) { goto L_117330; } }
    st<uint32_t>(call, (BZ_W(16) + 0x17c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x17c4u), BZ_W(0)); goto L_117348;
L_117330:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x17c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x17c4u), BZ_W(3));
L_117348:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c0u)));
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17c8u))); if (c) { goto L_117370; } }
    BZ_D(2) = BZ_SD(3) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a8u))); goto L_117384; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1a54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x17d4u), BZ_W(0)); goto L_117374;
L_117370:;
    BZ_D(2) = BZ_SD(3) < 601ll ? 1u : 0u;
L_117374:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a8u))); goto L_117384; } }
    st<uint32_t>(call, (BZ_W(16) + 0x18a8u), BZ_W(0)); goto L_11738c;
L_117384:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x18a8u), BZ_W(2));
L_11738c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1173f0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1173f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2110u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 24); if (c) { goto L_1173d4; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1173d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef4u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1173d4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1a54u), BZ_W(0));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x17d4u), BZ_W(0));
L_1173d4:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1173e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(2)); goto L_1173ec;
L_1173e8:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_1173ec:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_1173f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    if (BZ_D(5) == 0) BZ_D(18) = BZ_D(17);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1798u), BZ_W(2));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x115f30u, 0x117408u)) return; // collisSetupHitPoints__7Vehicleb
L_117408:;
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a68u), BZ_W(0)); goto L_117444; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117470u, 0x117418u)) return; // collisCheapTires__7Vehicle
L_117418:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a44u))); goto L_117438; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x115f30u, 0x117430u)) return; // collisSetupHitPoints__7Vehicleb
L_117430:;
    st<uint32_t>(call, (BZ_W(16) + 0x1a68u), BZ_W(0)); goto L_117444;
L_117438:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(19)); goto L_117454; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1a68u), BZ_W(0));
L_117444:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1f08u), BZ_W(0)); if (call.callGuest(8, 0x1177a0u, 0x117450u)) return; // collisCheckTires__7Vehicle
L_117450:;
    st<uint32_t>(call, (BZ_W(16) + 0x1a44u), BZ_W(19));
L_117454:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1172e0, 0x117330u, 0x117348u, 0x117370u, 0x117374u, 0x117384u, 0x11738cu, 0x1173d4u, 0x1173e8u, 0x1173ecu, 0x1173f0u, 0x117408u, 0x117418u, 0x117430u, 0x117438u, 0x117444u, 0x117450u, 0x117454u);

TMB_WAITS(0x1172e0);
// collisCheapTires__7Vehicle
TMB_ROUTINE(0x117470, "collisCheapTires__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1174b8u: goto L_1174b8;
    case 0x1174e8u: goto L_1174e8;
    case 0x117538u: goto L_117538;
    case 0x117554u: goto L_117554;
    case 0x117560u: goto L_117560;
    case 0x11757cu: goto L_11757c;
    case 0x117580u: goto L_117580;
    case 0x117588u: goto L_117588;
    case 0x11758cu: goto L_11758c;
    case 0x117594u: goto L_117594;
    case 0x1175acu: goto L_1175ac;
    case 0x1175bcu: goto L_1175bc;
    case 0x117614u: goto L_117614;
    case 0x117664u: goto L_117664;
    case 0x1176c8u: goto L_1176c8;
    case 0x1176f0u: goto L_1176f0;
    case 0x117700u: goto L_117700;
    case 0x117710u: goto L_117710;
    case 0x11772cu: goto L_11772c;
    case 0x117744u: goto L_117744;
    case 0x11775cu: goto L_11775c;
    case 0x117770u: goto L_117770;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x1a90u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff896cu));
    st<uint32_t>(call, (BZ_W(17) + 0x784u), BZ_W(19)); if (call.callGuest(8, 0x1cec90u, 0x1174b8u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_1174b8:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x394u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x1d8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8970u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_117594; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x1174e8u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_1174e8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(19) = BZ_D(0) + BZ_D(0); goto L_11758c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1d8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(1) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1ae0u); if (c) { goto L_117588; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1e8u));
    st<uint32_t>(call, (BZ_W(17) + 0x1d8u), BZ_F(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x1ef4u), BZ_W(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x1ed0u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x117538u)) return; // mathfCopyVector__FP8_fvectorT0
L_117538:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_11757c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_F(22) = BZ_F(21); if (call.callGuest(8, 0x18b570u, 0x117554u)) return; // tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector
L_117554:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x117560u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_117560:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    st<uint32_t>(call, (BZ_W(18) + 0xb8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xbcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1ef8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0xc4u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(17) + 0x47eu), static_cast<uint8_t>(BZ_W(0))); goto L_117580;
L_11757c:;
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8974u));
L_117580:;
    st<uint32_t>(call, (BZ_W(17) + 0x1efcu), BZ_W(0)); goto L_11758c;
L_117588:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
L_11758c:;
    st<uint32_t>(call, (BZ_W(17) + 0x1edcu), BZ_W(0)); goto L_117710;
L_117594:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u))); goto L_1175bc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x1175acu)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_1175ac:;
    st<uint32_t>(call, (BZ_W(17) + 0x1ef4u), BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1ef8u), BZ_W(19));
    st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
L_1175bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x60u));
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(18) + 0x68u));
    BZ_F(2) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(17) + 0x1edcu), BZ_W(2));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(7), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x60u), BZ_F(3)); if (c) { goto L_117664; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xc4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u)); goto L_117614; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x220u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_117664; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u));
L_117614:;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8978u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_D(1) = 0x45610000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(3), BZ_F(3));
    BZ_F(5) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(7), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(4), BZ_F(1));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(5), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(7), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(6));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3)); goto L_1176c8;
L_117664:;
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x60u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff897cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    BZ_D(1) = 0x45610000ull;
    BZ_F(7) = BZ_W(1);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(5) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(2), BZ_F(2));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(5));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(4));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(7));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(7));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
L_1176c8:;
    st<uint32_t>(call, (BZ_W(18) + 0x64u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1d8u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x64u));
    BZ_F(12) = BZ_W(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8980u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8984u));
    st<uint32_t>(call, (BZ_W(17) + 0x1d8u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x1176f0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1176f0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x117700u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_117700:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x50u); if (call.callGuest(8, 0x1da298u, 0x117710u)) return;
L_117710:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_F(14) = BZ_F(22); if (c) { goto L_117770; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8988u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xf0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x50u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x11772cu)) return; // smoothEasyIn__Fffff
L_11772c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xf4u));
    BZ_F(14) = BZ_F(22);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x54u));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x117744u)) return; // smoothEasyIn__Fffff
L_117744:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x58u));
    BZ_F(14) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0xf8u));
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1ee1c8u, 0x11775cu)) return; // smoothEasyIn__Fffff
L_11775c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x18b570u, 0x117770u)) return; // tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector
L_117770:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x117470, 0x1174b8u, 0x1174e8u, 0x117538u, 0x117554u, 0x117560u, 0x11757cu, 0x117580u, 0x117588u, 0x11758cu, 0x117594u, 0x1175acu, 0x1175bcu, 0x117614u, 0x117664u, 0x1176c8u, 0x1176f0u, 0x117700u, 0x117710u, 0x11772cu, 0x117744u, 0x11775cu, 0x117770u);

TMB_WAITS(0x117470);
// collisCheckTires__7Vehicle
TMB_ROUTINE(0x1177a0, "collisCheckTires__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117800u: goto L_117800;
    case 0x117808u: goto L_117808;
    case 0x117818u: goto L_117818;
    case 0x11783cu: goto L_11783c;
    case 0x117844u: goto L_117844;
    case 0x117870u: goto L_117870;
    case 0x117878u: goto L_117878;
    case 0x117890u: goto L_117890;
    case 0x117898u: goto L_117898;
    case 0x1178c0u: goto L_1178c0;
    case 0x1178ccu: goto L_1178cc;
    case 0x1178e0u: goto L_1178e0;
    case 0x1178e8u: goto L_1178e8;
    case 0x117900u: goto L_117900;
    case 0x117908u: goto L_117908;
    case 0x117920u: goto L_117920;
    case 0x117924u: goto L_117924;
    case 0x117948u: goto L_117948;
    case 0x117954u: goto L_117954;
    case 0x117968u: goto L_117968;
    case 0x117984u: goto L_117984;
    case 0x117988u: goto L_117988;
    case 0x1179c8u: goto L_1179c8;
    case 0x117a18u: goto L_117a18;
    case 0x117a30u: goto L_117a30;
    case 0x117a38u: goto L_117a38;
    case 0x117a4cu: goto L_117a4c;
    case 0x117a50u: goto L_117a50;
    case 0x117a58u: goto L_117a58;
    case 0x117a64u: goto L_117a64;
    case 0x117a74u: goto L_117a74;
    case 0x117a80u: goto L_117a80;
    case 0x117a98u: goto L_117a98;
    case 0x117a9cu: goto L_117a9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a68u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3)); if (c) { goto L_117800; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x784u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1f08u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1a68u), BZ_W(0)); goto L_117808;
L_117800:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    st<uint32_t>(call, (BZ_W(16) + 0x784u), BZ_W(2));
L_117808:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_117818; } }
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
L_117818:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1f08u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(16) + 0x260u); if (c) { goto L_117844; } }
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xb10u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x780u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c4ca8u, 0x11783cu)) return; // hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_11783c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_117988;
L_117844:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x780u); if (c) { goto L_117968; } }
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x260u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xb10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c8db0u, 0x117870u)) return; // hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_117870:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117b28u, 0x117878u)) return; // collisCheckForPuntFail__7Vehicle
L_117878:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1178e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x270u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c8db0u, 0x117890u)) return; // hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_117890:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117b28u, 0x117898u)) return; // collisCheckForPuntFail__7Vehicle
L_117898:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u))); if (c) { goto L_117924; } }
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_117984; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffcu); if (c) { goto L_117924; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x100u);
L_1178c0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xb40u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(3) + 0xb40u), static_cast<uint8_t>(BZ_W(0))); goto L_1178cc; } }
L_1178cc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x40u); if (c) { if (call.checkpoint(32, 0x1178c0u)) return; goto L_1178c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u))); goto L_117924;
L_1178e0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117ac8u, 0x1178e8u)) return; // collisCheckForPunt__7Vehicle
L_1178e8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_117920; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x270u);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x90u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c8db0u, 0x117900u)) return; // hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_117900:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117b28u, 0x117908u)) return; // collisCheckForPuntFail__7Vehicle
L_117908:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_117920; } }
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c8db0u, 0x117920u)) return; // hdCarTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_117920:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2104u)));
L_117924:;
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_117984; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
    BZ_D(2) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffcu); if (c) { goto L_117984; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x100u);
L_117948:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0xb40u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(3) + 0xb40u), static_cast<uint8_t>(BZ_W(0))); goto L_117954; } }
L_117954:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x40u); if (c) { if (call.checkpoint(32, 0x117948u)) return; goto L_117948; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); goto L_117988;
L_117968:;
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x260u);
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0xb10u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x780u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c4ca8u, 0x117984u)) return; // hdCsTest__FP12_hdCsTestPtsP8_fvectorPA3_A3_fP9_hdResult
L_117984:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_117988:;
    BZ_D(4) = 0x1b0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u)))); goto L_117a64; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(2) = BZ_SD(18) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u)))); goto L_117a64; } }
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffff1u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1a0u);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x3c0u);
L_1179c8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0xb40u))));
    { const bool c = BZ_D(2) != BZ_D(19); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_117a58; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0xb3eu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu); goto L_117a58; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(30);  if (c) { goto L_117a38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_117a38; } }
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_117a38; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x117a18u)) return; // mathfSubVector__FP8_fvectorT0T0
L_117a18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb08u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(17) + 0xb3cu)); if (call.callGuest(8, 0x142d98u, 0x117a30u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_117a30:;
    st<uint32_t>(call, (BZ_W(16) + 0x23c0u), BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_117a38:;
    { const bool c = BZ_D(3) != BZ_D(23); if (c) { st<uint16_t>(call, (BZ_W(17) + 0xb3eu), static_cast<uint16_t>(BZ_W(19))); goto L_117a50; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
    { const bool c = BZ_D(2) == BZ_D(19); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x24c0u), BZ_W(19)); goto L_117a4c; } }
L_117a4c:;
    st<uint16_t>(call, (BZ_W(17) + 0xb3eu), static_cast<uint16_t>(BZ_W(19)));
L_117a50:;
    st<uint16_t>(call, (BZ_W(17) + 0xb3cu), static_cast<uint16_t>(BZ_W(0)));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
L_117a58:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); if (c) { if (call.checkpoint(32, 0x1179c8u)) return; goto L_1179c8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
L_117a64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_117a74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(3)));
L_117a74:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x117b88u, 0x117a80u)) return; // collisCheckDefaultHeight__7VehicleP9_hdResult
L_117a80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_117a9c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x189c90u, 0x117a98u)) return; // tireUpdateTires__7Vehicle
L_117a98:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_117a9c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x1177a0, 0x117800u, 0x117808u, 0x117818u, 0x11783cu, 0x117844u, 0x117870u, 0x117878u, 0x117890u, 0x117898u, 0x1178c0u, 0x1178ccu, 0x1178e0u, 0x1178e8u, 0x117900u, 0x117908u, 0x117920u, 0x117924u, 0x117948u, 0x117954u, 0x117968u, 0x117984u, 0x117988u, 0x1179c8u, 0x117a18u, 0x117a30u, 0x117a38u, 0x117a4cu, 0x117a50u, 0x117a58u, 0x117a64u, 0x117a74u, 0x117a80u, 0x117a98u, 0x117a9cu);

TMB_WAITS(0x1177a0);
// collisCheckForPunt__7Vehicle
TMB_ROUTINE(0x117ac8, "collisCheckForPunt__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117b00u: goto L_117b00;
    case 0x117b1cu: goto L_117b1c;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x1a64u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x784u)));
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4);
    BZ_D(2) = BZ_SD(5) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_117b1c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb44u);
    BZ_D(5) = bozo::sx32(BZ_W(8) - BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(6));
L_117b00:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u);
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(3);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x117b00u)) return; goto L_117b00; } }
L_117b1c:;
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x117ac8, 0x117b00u, 0x117b1cu);

// collisCheckForPuntFail__7Vehicle
TMB_ROUTINE(0x117b28, "collisCheckForPuntFail__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117b60u: goto L_117b60;
    case 0x117b7cu: goto L_117b7c;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x1a64u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x784u)));
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4);
    BZ_D(2) = BZ_SD(5) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_117b7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb44u);
    BZ_D(5) = bozo::sx32(BZ_W(8) - BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(6));
L_117b60:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u);
    BZ_D(2) = BZ_D(2) ^ 0x2ull;
    if (BZ_D(2) == 0) BZ_D(7) = BZ_D(3);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x117b60u)) return; goto L_117b60; } }
L_117b7c:;
    { BZ_D(2) = BZ_D(7) + BZ_D(0); return; }
}
TMB_RESUMES(0x117b28, 0x117b60u, 0x117b7cu);

// collisCheckDefaultHeight__7VehicleP9_hdResult
TMB_ROUTINE(0x117b88, "collisCheckDefaultHeight__7VehicleP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117bd8u: goto L_117bd8;
    case 0x117c24u: goto L_117c24;
    case 0x117c3cu: goto L_117c3c;
    case 0x117c44u: goto L_117c44;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0x1a90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff898cu));
    BZ_F(21) = BZ_W(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8990u));
L_117bd8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u); goto L_117c44; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(20));
    st<uint32_t>(call, BZ_W(16), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d78u));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(22));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(0)); if (c) { goto L_117c24; } }
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_117c3c;
L_117c24:;
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8994u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x117c3cu)) return; // mathfSetFVector__FP8_fvectorfff
L_117c3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u);
L_117c44:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0xf0u); if (c) { if (call.checkpoint(32, 0x117bd8u)) return; goto L_117bd8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x117b88, 0x117bd8u, 0x117c24u, 0x117c3cu, 0x117c44u);

// collisResolveEnvironmentCollisions__7Vehicle
TMB_ROUTINE(0x117c80, "collisResolveEnvironmentCollisions__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117c94u: goto L_117c94;
    case 0x117cb0u: goto L_117cb0;
    case 0x117cc4u: goto L_117cc4;
    case 0x117cd4u: goto L_117cd4;
    case 0x117d08u: goto L_117d08;
    case 0x117d10u: goto L_117d10;
    case 0x117d38u: goto L_117d38;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x117d48u, 0x117c94u)) return;
L_117c94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a48u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u)))); goto L_117cb0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1efcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1ed4u)); goto L_117cd4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
L_117cb0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1ed4u)); goto L_117cd4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x17a4u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x118868u, 0x117cc4u)) return; // collisReactToCollision__7Vehicle
L_117cc4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x17c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1a80u), BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1ed4u));
L_117cd4:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(13)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a6cu))); goto L_117d10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1efcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a6cu))); goto L_117d10; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8998u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff899cu));
     if (call.callGuest(8, 0x1ee1c8u, 0x117d08u)) return; // smoothEasyIn__Fffff
L_117d08:;
    st<uint32_t>(call, (BZ_W(16) + 0x1ed4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a6cu)));
L_117d10:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_117d38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e00ull;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x115910u); return; /* ClapperUpdate__8ClappersP7Vehicle */
L_117d38:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x117c80, 0x117c94u, 0x117cb0u, 0x117cc4u, 0x117cd4u, 0x117d08u, 0x117d10u, 0x117d38u);

TMB_WAITS(0x117c80);
// collisCheckHdResults__7Vehicle
TMB_ROUTINE(0x117d48, "collisCheckHdResults__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x117dc8u: goto L_117dc8;
    case 0x117decu: goto L_117dec;
    case 0x117df4u: goto L_117df4;
    case 0x117df8u: goto L_117df8;
    case 0x117e08u: goto L_117e08;
    case 0x117e0cu: goto L_117e0c;
    case 0x117e30u: goto L_117e30;
    case 0x117e60u: goto L_117e60;
    case 0x117e64u: goto L_117e64;
    case 0x117e74u: goto L_117e74;
    case 0x117e88u: goto L_117e88;
    case 0x117ea0u: goto L_117ea0;
    case 0x117ee4u: goto L_117ee4;
    case 0x117eecu: goto L_117eec;
    case 0x117f0cu: goto L_117f0c;
    case 0x117f10u: goto L_117f10;
    case 0x117f28u: goto L_117f28;
    case 0x117f4cu: goto L_117f4c;
    case 0x117f54u: goto L_117f54;
    case 0x117f58u: goto L_117f58;
    case 0x117f68u: goto L_117f68;
    case 0x117fa0u: goto L_117fa0;
    case 0x117fc0u: goto L_117fc0;
    case 0x117fd4u: goto L_117fd4;
    case 0x117fd8u: goto L_117fd8;
    case 0x117ff4u: goto L_117ff4;
    case 0x118000u: goto L_118000;
    case 0x118004u: goto L_118004;
    case 0x11800cu: goto L_11800c;
    case 0x118028u: goto L_118028;
    case 0x118038u: goto L_118038;
    case 0x118044u: goto L_118044;
    case 0x118054u: goto L_118054;
    case 0x118058u: goto L_118058;
    case 0x118074u: goto L_118074;
    case 0x118084u: goto L_118084;
    case 0x118088u: goto L_118088;
    case 0x1180a4u: goto L_1180a4;
    case 0x1180acu: goto L_1180ac;
    case 0x1180c0u: goto L_1180c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a74u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x179cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x17a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a50u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a6cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a70u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a78u), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0x1a7cu), BZ_W(0)); if (c) { goto L_117df4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18a4u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1e40u);
L_117dc8:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff10u);
    { const bool c = BZ_SD(18) >= 0;  if (c) { if (call.checkpoint(32, 0x117dc8u)) return; goto L_117dc8; } }
     goto L_117df8;
L_117dec:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); goto L_117e88;
L_117df4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18a4u)));
L_117df8:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a64u))); goto L_117e0c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1180f8u, 0x117e08u)) return; // collisCheckExtraPoints__7Vehicle
L_117e08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a64u)));
L_117e0c:;
    st<uint32_t>(call, (BZ_W(17) + 0x1f04u), BZ_W(0));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x784u))); if (c) { goto L_11800c; } }
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0xd10u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2914u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xc10u);
L_117e30:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x30u)); if (c) { goto L_117e60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2104u)));
    BZ_D(2) = BZ_SD(2) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu)); goto L_117e64; } }
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(6));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x30u)); goto L_117e74;
L_117e60:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu));
L_117e64:;
    { const bool c = BZ_D(2) != BZ_D(5);  if (c) { goto L_117e74; } }
    st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_117e74:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { if (call.checkpoint(32, 0x117decu)) return; goto L_117dec; } }
    BZ_D(2) = BZ_SD(18) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u); if (c) { if (call.checkpoint(32, 0x117e30u)) return; goto L_117e30; } }
L_117e88:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(2) = BZ_SD(20) < 26ll ? 1u : 0u; if (c) { goto L_117f68; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu); goto L_117f10; } }
     if (call.callGuest(8, 0x21d228u, 0x117ea0u)) return;
L_117ea0:;
    BZ_D(3) = bozo::sx32(BZ_W(20) + 0xffffffe7u);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2914u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 16));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1150u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu));
    BZ_D(3) = BZ_D(5) & 0xffffull;
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x27dfu); if (c) { goto L_117f0c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffff448u); if (c) { goto L_117eec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e7c00u, 0x117ee4u)) return; // particleFlatArcs__FP8_fvectorT0
L_117ee4:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu); goto L_117f10;
L_117eec:;
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(2) < 0x3e8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_117f10; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1e0u);
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1e6da8u, 0x117f0cu)) return; // particleScrapeSparks__FP8_fvectorT0T0
L_117f0c:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
L_117f10:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0xf00u); if (c) { goto L_117f68; } }
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x7bau);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x18e8u);
L_117f28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(18)); if (c) { goto L_117f54; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_117f58; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x118178u, 0x117f4cu)) return; // collisCheckBodyResult__7Vehiclei
L_117f4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    if (BZ_D(2) != 0) BZ_D(23) = BZ_D(22);
L_117f54:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
L_117f58:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { if (call.checkpoint(32, 0x117f28u)) return; goto L_117f28; } }
L_117f68:;
    BZ_D(16) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2914u); if (c) { goto L_118054; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a58u))); goto L_118058; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = 0x4e0000ull; if (c) { goto L_118054; } }
    BZ_F(20) = BZ_W(0);
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x7bau);
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0xed0u);
L_117fa0:;
    BZ_D(16) = BZ_D(19) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u)))); goto L_117fd8; } }
     if (call.callGuest(8, 0x219b38u, 0x117fc0u)) return; // fptodp
L_117fc0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x4d20u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d1c8u, 0x117fd4u)) return;
L_117fd4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
L_117fd8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(18)); if (c) { goto L_117ff4; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_117ff4; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1187b8u, 0x117ff4u)) return; // collisCheckSkidPlateResult__7Vehiclei
L_117ff4:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x40u); if (c) { if (call.checkpoint(32, 0x117fa0u)) return; goto L_117fa0; } }
    goto L_118004;
L_118000:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x40u);
L_118004:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a58u))); goto L_118058;
L_11800c:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a58u))); goto L_118058; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2914u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xc10u);
L_118028:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x2eu));
    { const bool c = BZ_D(2) == BZ_D(19); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_118038; } }
L_118038:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x118178u, 0x118044u)) return; // collisCheckBodyResult__7Vehiclei
L_118044:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_SD(18) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { if (call.checkpoint(32, 0x118028u)) return; goto L_118028; } }
L_118054:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a58u)));
L_118058:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_118074; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a54u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x17c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x17d4u), BZ_W(3));
L_118074:;
    { const bool c = BZ_D(23) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1efcu))); goto L_118088; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11c478u, 0x118084u)) return; // collisCheckDrivableSlopeHit__7Vehicle
L_118084:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1efcu)));
L_118088:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2914u); if (c) { goto L_1180c0; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0x1eaeu));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_D(3) < 0x20ull ? 1u : 0u; if (c) { goto L_1180a4; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d4u))); goto L_1180ac; } }
L_1180a4:;
    st<uint32_t>(call, (BZ_W(17) + 0x1efcu), BZ_W(0)); goto L_1180c0;
L_1180ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a54u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x17c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x17d4u), BZ_W(3));
L_1180c0:;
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
TMB_RESUMES(0x117d48, 0x117dc8u, 0x117decu, 0x117df4u, 0x117df8u, 0x117e08u, 0x117e0cu, 0x117e30u, 0x117e60u, 0x117e64u, 0x117e74u, 0x117e88u, 0x117ea0u, 0x117ee4u, 0x117eecu, 0x117f0cu, 0x117f10u, 0x117f28u, 0x117f4cu, 0x117f54u, 0x117f58u, 0x117f68u, 0x117fa0u, 0x117fc0u, 0x117fd4u, 0x117fd8u, 0x117ff4u, 0x118000u, 0x118004u, 0x11800cu, 0x118028u, 0x118038u, 0x118044u, 0x118054u, 0x118058u, 0x118074u, 0x118084u, 0x118088u, 0x1180a4u, 0x1180acu, 0x1180c0u);

TMB_PORT_ORIGINAL(0x117d48);
TMB_WAITS(0x117d48);
// collisCheckExtraPoints__7Vehicle
TMB_ROUTINE(0x1180f8, "collisCheckExtraPoints__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x118130u: goto L_118130;
    case 0x118144u: goto L_118144;
    case 0x118148u: goto L_118148;
    case 0x11815cu: goto L_11815c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18a4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_11815c; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfu);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(18) + 0xf00u); if (c) { goto L_11815c; } }
L_118130:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(16))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_118148; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x118178u, 0x118144u)) return; // collisCheckBodyResult__7Vehiclei
L_118144:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x18a4u)));
L_118148:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xfu);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { if (call.checkpoint(32, 0x118130u)) return; goto L_118130; } }
L_11815c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1180f8, 0x118130u, 0x118144u, 0x118148u, 0x11815cu);

TMB_WAITS(0x1180f8);
// collisCheckBodyResult__7Vehiclei
TMB_ROUTINE(0x118178, "collisCheckBodyResult__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x118204u: goto L_118204;
    case 0x118214u: goto L_118214;
    case 0x118230u: goto L_118230;
    case 0x118260u: goto L_118260;
    case 0x118274u: goto L_118274;
    case 0x118284u: goto L_118284;
    case 0x118294u: goto L_118294;
    case 0x1182a4u: goto L_1182a4;
    case 0x1182b0u: goto L_1182b0;
    case 0x1182b8u: goto L_1182b8;
    case 0x1182c4u: goto L_1182c4;
    case 0x1182e8u: goto L_1182e8;
    case 0x1182f8u: goto L_1182f8;
    case 0x118304u: goto L_118304;
    case 0x118328u: goto L_118328;
    case 0x118344u: goto L_118344;
    case 0x118364u: goto L_118364;
    case 0x118394u: goto L_118394;
    case 0x11839cu: goto L_11839c;
    case 0x1183e4u: goto L_1183e4;
    case 0x1183fcu: goto L_1183fc;
    case 0x118404u: goto L_118404;
    case 0x118428u: goto L_118428;
    case 0x118430u: goto L_118430;
    case 0x118458u: goto L_118458;
    case 0x118484u: goto L_118484;
    case 0x1184b4u: goto L_1184b4;
    case 0x1184e4u: goto L_1184e4;
    case 0x118514u: goto L_118514;
    case 0x118550u: goto L_118550;
    case 0x118554u: goto L_118554;
    case 0x11856cu: goto L_11856c;
    case 0x1185b4u: goto L_1185b4;
    case 0x1185e8u: goto L_1185e8;
    case 0x1185f8u: goto L_1185f8;
    case 0x118604u: goto L_118604;
    case 0x118624u: goto L_118624;
    case 0x11862cu: goto L_11862c;
    case 0x118664u: goto L_118664;
    case 0x118668u: goto L_118668;
    case 0x11868cu: goto L_11868c;
    case 0x1186b0u: goto L_1186b0;
    case 0x1186c0u: goto L_1186c0;
    case 0x1186ecu: goto L_1186ec;
    case 0x118728u: goto L_118728;
    case 0x118734u: goto L_118734;
    case 0x11874cu: goto L_11874c;
    case 0x118758u: goto L_118758;
    case 0x11875cu: goto L_11875c;
    case 0x11877cu: goto L_11877c;
    case 0x118780u: goto L_118780;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(19) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x18acu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x17dcu);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x1974u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(22) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(30) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb10u);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(21));
    BZ_D(18) = bozo::sx32(BZ_W(17) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    st<uint32_t>(call, BZ_W(23), BZ_W(0));
    st<uint32_t>(call, BZ_W(30), BZ_W(0));
    st<uint32_t>(call, BZ_W(22), BZ_W(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_11877c; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x118204u)) return; // mathfSubVector__FP8_fvectorT0T0
L_118204:;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x118214u)) return; // mathfDotProduct__FP8_fvectorT0
L_118214:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_118230; } }
L_118230:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_118780; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(21) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_118260; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89a0u));
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_F(0));
L_118260:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x40cu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x118274u)) return; // fptodp
L_118274:;
    BZ_D(5) = BZ_D(0) | 0xffa0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x118284u)) return; // dpmul
L_118284:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x118294u)) return; // fptodp
L_118294:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x1182a4u)) return; // dpmul
L_1182a4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x1182b0u)) return; // dpadd
L_1182b0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x1182b8u)) return; // dptofp
L_1182b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x133dc0u, 0x1182c4u)) return; // InitTakeHitInfo__7TheGame
L_1182c4:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(3) & 0xffffull;
    BZ_D(2) = BZ_D(4) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) < 0xbb8ull ? 1u : 0u; if (c) { goto L_118328; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x1182e8u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_1182e8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1182f8; } }
    st<uint32_t>(call, BZ_W(23), BZ_W(2)); goto L_11877c;
L_1182f8:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18b788u, 0x118304u)) return; // tireFixDrivableSlope__7VehicleP8_fvector
L_118304:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(3));
    st<uint32_t>(call, BZ_W(30), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a50u), BZ_W(3)); goto L_11877c;
L_118328:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_118344; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    st<uint32_t>(call, (BZ_W(17) + 0x1a4cu), BZ_W(2));
    st<uint32_t>(call, BZ_W(22), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(2)); goto L_11877c;
L_118344:;
    BZ_D(2) = BZ_D(4) < 0xfa0ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) < 0x12c0ull ? 1u : 0u; if (c) { goto L_11839c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x475u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbc8u); if (c) { goto L_118364; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_118780; } }
L_118364:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (c) { goto L_11877c; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    st<uint32_t>(call, BZ_W(16), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x118394u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_118394:;
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_11877c;
L_11839c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_118780; } }
    BZ_D(2) = BZ_D(4) < 0x1388ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) < 0x13e2ull ? 1u : 0u; if (c) { goto L_118404; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    BZ_D(2) = BZ_SD(3) < 4800ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_118780; } }
    BZ_D(2) = BZ_SD(3) < 4804ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_1183e4; } }
    BZ_D(2) = BZ_SD(3) < 4811ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 4809ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x118394u)) return; goto L_118394; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_118780; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_1183e4:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2c00ull;
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1292f0u, 0x1183fcu)) return; // ElevatorCollisionHit__8ElevatorP9_hdResultP7Vehicle
L_1183fc:;
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_11877c;
L_118404:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_118430; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x155c10u, 0x118428u)) return; // TakeHit__7PickupsP7VehicleP3_csb
L_118428:;
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_11877c;
L_118430:;
    BZ_D(2) = BZ_D(4) < 0x1b58ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_118514; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); goto L_118458; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x17c7u);
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_11877c; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu));
L_118458:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (c) { goto L_11877c; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x118484u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_118484:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1184b4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a50u), BZ_W(4)); goto L_1184e4;
L_1184b4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_1184e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0));
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_1184e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a7cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11877c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a50u), BZ_W(0)); goto L_11877c;
L_118514:;
    BZ_D(2) = BZ_D(4) < 0x1c20ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_118780; } }
    BZ_D(2) = BZ_D(4) < 0x3e80ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffd8e7u); if (c) { goto L_118780; } }
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_118554; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2776u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2775u); if (c) { goto L_118550; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x271bu); if (c) { goto L_1185b4; } }
L_118550:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
L_118554:;
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e00ull;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1156c0u, 0x11856cu)) return; // ClapperHit__8ClappersP9_hdResultP7Vehicle
L_11856c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_118758; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a6cu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a50u), BZ_W(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(3)); if (c) { goto L_11877c; } }
    st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_F(1)); goto L_11877c;
L_1185b4:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2904u); if (c) { goto L_11862c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_118604; } }
    BZ_D(4) = 0x160000ull;
    BZ_D(4) = BZ_D(4) | 0x2e90ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x169d48u, 0x1185e8u)) return; // SmasherHit__8SmashersP7Vehicle
L_1185e8:;
    st<uint32_t>(call, (BZ_W(17) + 0x1a6cu), BZ_W(16));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1af4b8u, 0x1185f8u)) return; // vehicleStunCar__7Vehiclei
L_1185f8:;
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x17c0u), BZ_W(0)); if (call.checkpoint(32, 0x118394u)) return; goto L_118394;
L_118604:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x481u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_118758; } }
    st<uint32_t>(call, (BZ_W(17) + 0x17c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1af4b8u, 0x118624u)) return; // vehicleStunCar__7Vehiclei
L_118624:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); goto L_118780;
L_11862c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x28a1u); if (c) { goto L_11868c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x30u)))); goto L_118668; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x208cu));
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_118664; } }
L_118664:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x30u))));
L_118668:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11877c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a6cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a78u), BZ_W(2)); goto L_1186b0;
L_11868c:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); goto L_1186c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a6cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a7cu), BZ_W(2));
L_1186b0:;
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(2)); goto L_11877c;
L_1186c0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (c) { goto L_118728; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x142d98u, 0x1186ecu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1186ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11875c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_11877c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0)); if (call.checkpoint(32, 0x118394u)) return; goto L_118394;
L_118728:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x118734u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_118734:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_11874c; } }
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_11877c;
L_11874c:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18b788u, 0x118758u)) return; // tireFixDrivableSlope__7VehicleP8_fvector
L_118758:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_11875c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d8u)));
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(17) + 0x1a48u), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x17d8u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1a50u), BZ_W(2));
L_11877c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_118780:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x118178, 0x118204u, 0x118214u, 0x118230u, 0x118260u, 0x118274u, 0x118284u, 0x118294u, 0x1182a4u, 0x1182b0u, 0x1182b8u, 0x1182c4u, 0x1182e8u, 0x1182f8u, 0x118304u, 0x118328u, 0x118344u, 0x118364u, 0x118394u, 0x11839cu, 0x1183e4u, 0x1183fcu, 0x118404u, 0x118428u, 0x118430u, 0x118458u, 0x118484u, 0x1184b4u, 0x1184e4u, 0x118514u, 0x118550u, 0x118554u, 0x11856cu, 0x1185b4u, 0x1185e8u, 0x1185f8u, 0x118604u, 0x118624u, 0x11862cu, 0x118664u, 0x118668u, 0x11868cu, 0x1186b0u, 0x1186c0u, 0x1186ecu, 0x118728u, 0x118734u, 0x11874cu, 0x118758u, 0x11875cu, 0x11877cu, 0x118780u);

TMB_WAITS(0x118178);
// collisCheckSkidPlateResult__7Vehiclei
TMB_ROUTINE(0x1187b8, "collisCheckSkidPlateResult__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x118804u: goto L_118804;
    case 0x118830u: goto L_118830;
    case 0x11883cu: goto L_11883c;
    case 0x118850u: goto L_118850;
    case 0x118858u: goto L_118858;
    case 0x11885cu: goto L_11885c;
    case 0x118860u: goto L_118860;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 6);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xb10u);
    st<uint32_t>(call, (BZ_W(3) + 0x17dcu), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(5));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11885c; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(5) + 0x2eu));
    BZ_D(2) = BZ_D(3) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) < 0xbb8ull ? 1u : 0u; if (c) { goto L_118850; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x18b6b8u, 0x118804u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_118804:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11885c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1f00u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_118860; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1edcu)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11885c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x1b48u);
L_118830:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1f04u), BZ_W(5)); goto L_11883c; } }
L_11883c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    { const bool c = BZ_SD(4) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0xf0u); if (c) { if (call.checkpoint(32, 0x118830u)) return; goto L_118830; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_11885c;
L_118850:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(5) + 0x30u), static_cast<uint8_t>(BZ_W(0))); goto L_118858; } }
L_118858:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_11885c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_118860:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1187b8, 0x118804u, 0x118830u, 0x11883cu, 0x118850u, 0x118858u, 0x11885cu, 0x118860u);

TMB_WAITS(0x1187b8);
// collisReactToCollision__7Vehicle
TMB_ROUTINE(0x118868, "collisReactToCollision__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x118898u: goto L_118898;
    case 0x1188b4u: goto L_1188b4;
    case 0x1188c4u: goto L_1188c4;
    case 0x1188d4u: goto L_1188d4;
    case 0x1188dcu: goto L_1188dc;
    case 0x118910u: goto L_118910;
    case 0x11891cu: goto L_11891c;
    case 0x11892cu: goto L_11892c;
    case 0x118944u: goto L_118944;
    case 0x118958u: goto L_118958;
    case 0x11897cu: goto L_11897c;
    case 0x118994u: goto L_118994;
    case 0x11899cu: goto L_11899c;
    case 0x1189b4u: goto L_1189b4;
    case 0x1189c4u: goto L_1189c4;
    case 0x1189dcu: goto L_1189dc;
    case 0x1189f4u: goto L_1189f4;
    case 0x1189f8u: goto L_1189f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x60u);
    BZ_F(20) = BZ_W(0);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20)); if (call.callGuest(8, 0x118a10u, 0x118898u)) return; // collisAverageEnvironmentCollisions__7VehicleP8_fvectorPf
L_118898:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a50u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1188dc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x119480u, 0x1188b4u)) return; // collisComputeReflection__7VehicleP8_fvectorT1
L_1188b4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1195d8u, 0x1188c4u)) return; // collisReflectOffCollision__7VehicleP8_fvectorT1
L_1188c4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x11a798u, 0x1188d4u)) return; // collisGetOutOfCollisionVolume__7VehicleP8_fvectorf
L_1188d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1189f8;
L_1188dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a78u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_11899c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89a4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x40900000ull;
    BZ_F(21) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(20)); if (c) { goto L_118910; } }
    BZ_D(1) = 0x41080000ull;
    BZ_F(21) = BZ_W(1);
L_118910:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x11891cu)) return; // mathfNormalize__FP8_fvectorT0
L_11891c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x11892cu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_11892c:;
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1e0u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x118944u)) return; // mathfSetFVector__FP8_fvectorfff
L_118944:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89a8u));
    BZ_F(12) = BZ_F(21);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11b210u, 0x118958u)) return; // collisApplyForce__7VehiclefPA3_A3_ff
L_118958:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(12) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x11a798u, 0x11897cu)) return; // collisGetOutOfCollisionVolume__7VehicleP8_fvectorf
L_11897c:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89acu));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x11a260u, 0x118994u)) return; // collisSlideVehicle__7VehicleP8_fvectorff
L_118994:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); goto L_1189f8;
L_11899c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a7cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1189f4; } }
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(20));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1189b4u)) return; // mathfNormalize__FP8_fvectorT0
L_1189b4:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1189c4u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1189c4:;
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x1e0u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1189dcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1189dc:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89b0u));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11b210u, 0x1189f4u)) return; // collisApplyForce__7VehiclefPA3_A3_ff
L_1189f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1189f8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x118868, 0x118898u, 0x1188b4u, 0x1188c4u, 0x1188d4u, 0x1188dcu, 0x118910u, 0x11891cu, 0x11892cu, 0x118944u, 0x118958u, 0x11897cu, 0x118994u, 0x11899cu, 0x1189b4u, 0x1189c4u, 0x1189dcu, 0x1189f4u, 0x1189f8u);

TMB_WAITS(0x118868);
// collisAverageEnvironmentCollisions__7VehicleP8_fvectorPf
TMB_ROUTINE(0x118a10, "collisAverageEnvironmentCollisions__7VehicleP8_fvectorPf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x118a70u: goto L_118a70;
    case 0x118aa0u: goto L_118aa0;
    case 0x118ab4u: goto L_118ab4;
    case 0x118ad0u: goto L_118ad0;
    case 0x118af4u: goto L_118af4;
    case 0x118b64u: goto L_118b64;
    case 0x118b7cu: goto L_118b7c;
    case 0x118b90u: goto L_118b90;
    case 0x118b98u: goto L_118b98;
    case 0x118bc4u: goto L_118bc4;
    case 0x118becu: goto L_118bec;
    case 0x118c04u: goto L_118c04;
    case 0x118c14u: goto L_118c14;
    case 0x118c68u: goto L_118c68;
    case 0x118c74u: goto L_118c74;
    case 0x118c84u: goto L_118c84;
    case 0x118c8cu: goto L_118c8c;
    case 0x118ca0u: goto L_118ca0;
    case 0x118ce0u: goto L_118ce0;
    case 0x118ce4u: goto L_118ce4;
    case 0x118d14u: goto L_118d14;
    case 0x118d18u: goto L_118d18;
    case 0x118d34u: goto L_118d34;
    case 0x118d5cu: goto L_118d5c;
    case 0x118d78u: goto L_118d78;
    case 0x118d84u: goto L_118d84;
    case 0x118d8cu: goto L_118d8c;
    case 0x118dbcu: goto L_118dbc;
    case 0x118dc4u: goto L_118dc4;
    case 0x118de4u: goto L_118de4;
    case 0x118dfcu: goto L_118dfc;
    case 0x118e04u: goto L_118e04;
    case 0x118e08u: goto L_118e08;
    case 0x118e0cu: goto L_118e0c;
    case 0x118e20u: goto L_118e20;
    case 0x118e2cu: goto L_118e2c;
    case 0x118e54u: goto L_118e54;
    case 0x118e78u: goto L_118e78;
    case 0x118eb8u: goto L_118eb8;
    case 0x118ef0u: goto L_118ef0;
    case 0x118f74u: goto L_118f74;
    case 0x118f90u: goto L_118f90;
    case 0x118f98u: goto L_118f98;
    case 0x118fc8u: goto L_118fc8;
    case 0x119000u: goto L_119000;
    case 0x119004u: goto L_119004;
    case 0x119018u: goto L_119018;
    case 0x11901cu: goto L_11901c;
    case 0x119020u: goto L_119020;
    case 0x119030u: goto L_119030;
    case 0x119080u: goto L_119080;
    case 0x119090u: goto L_119090;
    case 0x11909cu: goto L_11909c;
    case 0x1190e8u: goto L_1190e8;
    case 0x1190f0u: goto L_1190f0;
    case 0x1190fcu: goto L_1190fc;
    case 0x119104u: goto L_119104;
    case 0x119110u: goto L_119110;
    case 0x11911cu: goto L_11911c;
    case 0x119124u: goto L_119124;
    case 0x119130u: goto L_119130;
    case 0x119134u: goto L_119134;
    case 0x119178u: goto L_119178;
    case 0x1191b4u: goto L_1191b4;
    case 0x1191b8u: goto L_1191b8;
    case 0x1191bcu: goto L_1191bc;
    case 0x1191dcu: goto L_1191dc;
    case 0x1191f8u: goto L_1191f8;
    case 0x119230u: goto L_119230;
    case 0x11926cu: goto L_11926c;
    case 0x11927cu: goto L_11927c;
    case 0x1192b4u: goto L_1192b4;
    case 0x1192c0u: goto L_1192c0;
    case 0x1192ccu: goto L_1192cc;
    case 0x1192ecu: goto L_1192ec;
    case 0x119300u: goto L_119300;
    case 0x119314u: goto L_119314;
    case 0x119330u: goto L_119330;
    case 0x119348u: goto L_119348;
    case 0x11934cu: goto L_11934c;
    case 0x119360u: goto L_119360;
    case 0x1193b8u: goto L_1193b8;
    case 0x1193bcu: goto L_1193bc;
    case 0x1193d4u: goto L_1193d4;
    case 0x119448u: goto L_119448;
    case 0x11944cu: goto L_11944c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1efcu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(6)); if (c) { goto L_118e20; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x760u);
    BZ_F(20) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_118a70:;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x1b40u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(16) + 0x1e80u); if (c) { goto L_118e04; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2914u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x32u)))); goto L_118aa0; } }
    st<uint8_t>(call, (BZ_W(18) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); goto L_118ce0;
L_118aa0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x490u)); if (c) { goto L_118ab4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x24u)); goto L_118b98; } }
L_118ab4:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(0) + 0xfu); if (c) { goto L_118b7c; } }
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x19b0u);
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0xed0u);
L_118ad0:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint64_t>(call, BZ_W(18)); goto L_118af4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u); goto L_118b64; } }
    BZ_D(2) = ld<uint64_t>(call, BZ_W(18));
L_118af4:;
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x8u));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x10u));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x18u));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x20u));
    st<uint64_t>(call, (BZ_W(4) + 0x20u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x28u));
    st<uint64_t>(call, (BZ_W(4) + 0x28u), BZ_D(3));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(18) + 0x30u));
    st<uint64_t>(call, (BZ_W(4) + 0x30u), BZ_D(2));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x38u));
    st<uint64_t>(call, (BZ_W(4) + 0x38u), BZ_D(3));
    st<uint32_t>(call, BZ_W(5), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17d8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x1a58u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x17d8u), BZ_W(2));
    BZ_D(3) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x1a48u), BZ_W(6));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1a50u), BZ_W(6)); if (c) { goto L_118ce0; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x784u), BZ_W(2)); goto L_118ce0;
L_118b64:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x40u);
    BZ_D(2) = BZ_SD(20) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u); if (c) { if (call.checkpoint(32, 0x118ad0u)) return; goto L_118ad0; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u)))); goto L_118ce4;
L_118b7c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1e90u);
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); if (call.callGuest(8, 0x11a798u, 0x118b90u)) return; // collisGetOutOfCollisionVolume__7VehicleP8_fvectorf
L_118b90:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u)))); goto L_118ce4;
L_118b98:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89b4u));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x24u), BZ_F(12)); if (c) { goto L_118bec; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1e90u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89b8u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11a260u, 0x118bc4u)) return; // collisSlideVehicle__7VehicleP8_fvectorff
L_118bc4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_118bec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11a798u, 0x118becu)) return; // collisGetOutOfCollisionVolume__7VehicleP8_fvectorf
L_118bec:;
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x118c04u)) return; // mathfSetFVector__FP8_fvectorfff
L_118c04:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1da710u, 0x118c14u)) return; // mathfDotProduct__FP8_fvectorT0
L_118c14:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(2));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(3));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(5)); if (call.callGuest(8, 0x1da778u, 0x118c68u)) return; // mathfNormalize__FP8_fvectorT0
L_118c68:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(12) = BZ_F(12) & 0x7FFFFFFFu; if (call.callGuest(8, 0x219b38u, 0x118c74u)) return; // fptodp
L_118c74:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x118c84u)) return; // dpmul
L_118c84:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x118c8cu)) return; // dptofp
L_118c8c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x1ed4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89bcu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89c0u));
    BZ_F(13) = BZ_F(0); if (call.callGuest(8, 0x1ee1c8u, 0x118ca0u)) return; // smoothEasyIn__Fffff
L_118ca0:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, (BZ_W(16) + 0x1ed4u), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x1d4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1d8u), BZ_F(2));
L_118ce0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u))));
L_118ce4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); if (c) { goto L_118dc4; } }
    { const bool c = BZ_D(19) != BZ_D(0);  if (c) { goto L_118d14; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_118d18; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_118d84;
L_118d14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_118d18:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_118d34; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu)); goto L_118d78; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_118d34:;
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_118d5c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_118d5c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_118d84;
L_118d5c:;
    { const bool c = BZ_D(19) != BZ_D(2); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_118d8c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_118d8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
L_118d78:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
L_118d84:;
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
L_118d8c:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89c4u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_118dc4; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_118dbc; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(3)); goto L_118dc4;
L_118dbc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89c8u));
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0));
L_118dc4:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_118de4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_118de4:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(18) + 0x10u); if (c) { goto L_118e08; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x119f88u, 0x118dfcu)) return; // collisCheckSolidAICollision__7VehicleP8_fvector
L_118dfc:;
    BZ_D(19) = BZ_D(23) + BZ_D(0); goto L_118e0c;
L_118e04:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u);
L_118e08:;
    BZ_D(19) = BZ_D(23) + BZ_D(0);
L_118e0c:;
    BZ_D(2) = BZ_SD(19) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { if (call.checkpoint(32, 0x118a70u)) return; goto L_118a70; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u))); goto L_118e2c;
L_118e20:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0x760u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
L_118e2c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(12) = BZ_W(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(3));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(2));
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x118e54u)) return; // mathfSetFVector__FP8_fvectorfff
L_118e54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    if (BZ_D(2) == 0) BZ_D(19) = BZ_D(3);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(19)); if (c) { goto L_119030; } }
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x1974u);
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
L_118e78:;
    BZ_D(21) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(19)); if (c) { goto L_119018; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x7bau))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_11901c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); if (call.callGuest(8, 0x1daef0u, 0x118eb8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_118eb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(2) = BZ_SD(20) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(23) = BZ_D(20) + BZ_D(0); if (c) { goto L_119020; } }
    BZ_D(2) = bozo::sx32(BZ_W(20) << 6);
    BZ_D(3) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(20) = bozo::sx32(BZ_W(2) - BZ_W(20));
L_118ef0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_119000; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x10u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(5) = BZ_F(3); if (c) { goto L_118f98; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_118f98; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x18u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_118f98; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x24u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17d8u)));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x17d8u), BZ_W(2)); if (c) { goto L_118f74; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(0)); goto L_119000;
L_118f74:;
    st<uint32_t>(call, BZ_W(19), BZ_W(0));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st128(call, (BZ_W(29) + 0x60u), &BZ_Q(3)); if (call.callGuest(8, 0x1daef0u, 0x118f90u)) return; // mathfAddVector__FP8_fvectorT0T0
L_118f90:;
    ld128(call, (BZ_W(29) + 0x60u), &BZ_Q(3)); goto L_119000;
L_118f98:;
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(5), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(4)); goto L_118fc8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); goto L_119004; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(4));
L_118fc8:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); goto L_119004; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x14u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u); goto L_119004; } }
    st<uint32_t>(call, BZ_W(19), BZ_W(0));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(4) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
L_119000:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x40u);
L_119004:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    { const bool c = BZ_D(20) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x118ef0u)) return; goto L_118ef0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); goto L_119020;
L_119018:;
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x1u);
L_11901c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
L_119020:;
    BZ_D(19) = BZ_D(23) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { if (call.checkpoint(32, 0x118e78u)) return; goto L_118e78; } }
L_119030:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_1191b8; } }
    BZ_F(4) = BZ_W(22);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x760u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x764u));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x768u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(16) + 0x768u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x760u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x764u), BZ_F(1)); if (call.callGuest(8, 0x1daf28u, 0x119080u)) return; // mathfSubVector__FP8_fvectorT0T0
L_119080:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x119090u)) return;
L_119090:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11c0e0u, 0x11909cu)) return; // collisCalcHitLocation__7VehicleP8_fvector
L_11909c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a58u))); goto L_1191bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1191b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x179cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_119134; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4d70u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1190e8u: goto L_1190e8; case 0x1190f0u: goto L_1190f0; case 0x1190fcu: goto L_1190fc; case 0x119104u: goto L_119104; case 0x119110u: goto L_119110; case 0x11911cu: goto L_11911c; case 0x119124u: goto L_119124; case 0x119130u: goto L_119130; default: break; } call.jumpGuest(target); return; }
L_1190e8:;
    BZ_D(19) = BZ_D(0) + BZ_D(0); goto L_119134;
L_1190f0:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u); goto L_119134;
L_1190fc:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u); goto L_119134;
L_119104:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x2u); goto L_119134;
L_119110:;
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u); goto L_119134;
L_11911c:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u); goto L_119134;
L_119124:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x3u); goto L_119134;
L_119130:;
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
L_119134:;
    { const bool c = BZ_SD(19) < 0; BZ_D(3) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1191b8; } }
    BZ_D(1) = 0x40000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x74u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89d0u));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3)); goto L_119178; } }
    BZ_F(3) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
L_119178:;
    { const bool c = BZ_SD(20) < 0; st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); if (c) { goto L_1191b8; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(20), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x74u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89d4u));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3)); goto L_1191b4; } }
    BZ_F(3) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
L_1191b4:;
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
L_1191b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a58u)));
L_1191bc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u))); if (c) { goto L_119448; } }
    BZ_F(12) = BZ_W(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1a74u), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (call.callGuest(8, 0x1dc008u, 0x1191dcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1191dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    BZ_D(2) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17d8u))); goto L_119360; } }
    BZ_D(30) = bozo::sx32(BZ_W(16) + 0x1974u);
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
L_1191f8:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(19)); if (c) { goto L_119348; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x7bau))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu))); if (c) { goto L_11934c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 6);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(18) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x119230u)) return; // mathfDotProduct__FP8_fvectorT0
L_119230:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89d8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_119314; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1a74u), BZ_W(2));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0)); if (call.callGuest(8, 0x1daf28u, 0x11926cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11926c:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1da1e8u, 0x11927cu)) return;
L_11927c:;
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (c) { goto L_1192cc; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x338u)); if (c) { goto L_1192b4; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u; goto L_1192c0;
L_1192b4:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
L_1192c0:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0)); goto L_119348;
L_1192cc:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x338u)); if (c) { goto L_1192ec; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_119300;
L_1192ec:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_119300:;
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17d8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x17d8u), BZ_W(2)); goto L_119348;
L_119314:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1); goto L_119330; } }
L_119330:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x119348u)) return; // mathfAddVector__FP8_fvectorT0T0
L_119348:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
L_11934c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) << 2); if (c) { if (call.checkpoint(32, 0x1191f8u)) return; goto L_1191f8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x17d8u)));
L_119360:;
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a74u))); goto L_1193bc; } }
    BZ_F(4) = BZ_W(3);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(3), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1da778u, 0x1193b8u)) return; // mathfNormalize__FP8_fvectorT0
L_1193b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a74u)));
L_1193bc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u)); if (c) { goto L_11944c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x260u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1193d4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1193d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x260u));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x264u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x268u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x260u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x264u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x268u), BZ_F(4)); if (call.callGuest(8, 0x1daff8u, 0x119448u)) return; // mathfCopyMatrix__FPA3_fT0
L_119448:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
L_11944c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x118a10, 0x118a70u, 0x118aa0u, 0x118ab4u, 0x118ad0u, 0x118af4u, 0x118b64u, 0x118b7cu, 0x118b90u, 0x118b98u, 0x118bc4u, 0x118becu, 0x118c04u, 0x118c14u, 0x118c68u, 0x118c74u, 0x118c84u, 0x118c8cu, 0x118ca0u, 0x118ce0u, 0x118ce4u, 0x118d14u, 0x118d18u, 0x118d34u, 0x118d5cu, 0x118d78u, 0x118d84u, 0x118d8cu, 0x118dbcu, 0x118dc4u, 0x118de4u, 0x118dfcu, 0x118e04u, 0x118e08u, 0x118e0cu, 0x118e20u, 0x118e2cu, 0x118e54u, 0x118e78u, 0x118eb8u, 0x118ef0u, 0x118f74u, 0x118f90u, 0x118f98u, 0x118fc8u, 0x119000u, 0x119004u, 0x119018u, 0x11901cu, 0x119020u, 0x119030u, 0x119080u, 0x119090u, 0x11909cu, 0x1190e8u, 0x1190f0u, 0x1190fcu, 0x119104u, 0x119110u, 0x11911cu, 0x119124u, 0x119130u, 0x119134u, 0x119178u, 0x1191b4u, 0x1191b8u, 0x1191bcu, 0x1191dcu, 0x1191f8u, 0x119230u, 0x11926cu, 0x11927cu, 0x1192b4u, 0x1192c0u, 0x1192ccu, 0x1192ecu, 0x119300u, 0x119314u, 0x119330u, 0x119348u, 0x11934cu, 0x119360u, 0x1193b8u, 0x1193bcu, 0x1193d4u, 0x119448u, 0x11944cu);

TMB_WAITS(0x118a10);
// collisComputeReflection__7VehicleP8_fvectorT1
TMB_ROUTINE(0x119480, "collisComputeReflection__7VehicleP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1194d0u: goto L_1194d0;
    case 0x1194d8u: goto L_1194d8;
    case 0x1194e8u: goto L_1194e8;
    case 0x1194ecu: goto L_1194ec;
    case 0x1194f4u: goto L_1194f4;
    case 0x119518u: goto L_119518;
    case 0x119524u: goto L_119524;
    case 0x119544u: goto L_119544;
    case 0x119554u: goto L_119554;
    case 0x119558u: goto L_119558;
    case 0x1195b8u: goto L_1195b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a6cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1194d8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1194d8; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1194d0u)) return; // mathfNormalize__FP8_fvectorT0
L_1194d0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_1194ec;
L_1194d8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1e0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1194e8u)) return; // mathfNormalize__FP8_fvectorT0
L_1194e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_1194ec:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x1194f4u)) return; // mathfDotProduct__FP8_fvectorT0
L_1194f4:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x17acu), BZ_F(0)); if (c) { goto L_119518; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17a0u))); goto L_119524; } }
L_119518:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89e0u));
    st<uint32_t>(call, (BZ_W(17) + 0x17acu), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17a0u)));
L_119524:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_119544; } }
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_119544; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x17acu)); goto L_119554; } }
L_119544:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x17acu)); goto L_119558;
L_119554:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89e4u));
L_119558:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(2));
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(19) + 0x8u), BZ_F(3));
    st<uint32_t>(call, BZ_W(19), BZ_F(5));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_F(4)); if (call.callGuest(8, 0x1da778u, 0x1195b8u)) return; // mathfNormalize__FP8_fvectorT0
L_1195b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x119480, 0x1194d0u, 0x1194d8u, 0x1194e8u, 0x1194ecu, 0x1194f4u, 0x119518u, 0x119524u, 0x119544u, 0x119554u, 0x119558u, 0x1195b8u);

// collisReflectOffCollision__7VehicleP8_fvectorT1
TMB_ROUTINE(0x1195d8, "collisReflectOffCollision__7VehicleP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x119684u: goto L_119684;
    case 0x119688u: goto L_119688;
    case 0x1196a0u: goto L_1196a0;
    case 0x1196b4u: goto L_1196b4;
    case 0x1196d8u: goto L_1196d8;
    case 0x1196e0u: goto L_1196e0;
    case 0x1196f4u: goto L_1196f4;
    case 0x1196f8u: goto L_1196f8;
    case 0x119718u: goto L_119718;
    case 0x119740u: goto L_119740;
    case 0x11978cu: goto L_11978c;
    case 0x119794u: goto L_119794;
    case 0x119798u: goto L_119798;
    case 0x11979cu: goto L_11979c;
    case 0x1197bcu: goto L_1197bc;
    case 0x1197d4u: goto L_1197d4;
    case 0x1197e4u: goto L_1197e4;
    case 0x1197f0u: goto L_1197f0;
    case 0x1197fcu: goto L_1197fc;
    case 0x119840u: goto L_119840;
    case 0x11984cu: goto L_11984c;
    case 0x119854u: goto L_119854;
    case 0x11985cu: goto L_11985c;
    case 0x119864u: goto L_119864;
    case 0x119870u: goto L_119870;
    case 0x119878u: goto L_119878;
    case 0x1198acu: goto L_1198ac;
    case 0x1198b0u: goto L_1198b0;
    case 0x1198ccu: goto L_1198cc;
    case 0x1198d0u: goto L_1198d0;
    case 0x11990cu: goto L_11990c;
    case 0x119928u: goto L_119928;
    case 0x119968u: goto L_119968;
    case 0x119978u: goto L_119978;
    case 0x11997cu: goto L_11997c;
    case 0x119990u: goto L_119990;
    case 0x1199b4u: goto L_1199b4;
    case 0x1199d8u: goto L_1199d8;
    case 0x1199e0u: goto L_1199e0;
    case 0x1199f4u: goto L_1199f4;
    case 0x1199f8u: goto L_1199f8;
    case 0x119a20u: goto L_119a20;
    case 0x119a44u: goto L_119a44;
    case 0x119a70u: goto L_119a70;
    case 0x119a94u: goto L_119a94;
    case 0x119afcu: goto L_119afc;
    case 0x119b04u: goto L_119b04;
    case 0x119b08u: goto L_119b08;
    case 0x119b2cu: goto L_119b2c;
    case 0x119b48u: goto L_119b48;
    case 0x119b5cu: goto L_119b5c;
    case 0x119b7cu: goto L_119b7c;
    case 0x119bb0u: goto L_119bb0;
    case 0x119bbcu: goto L_119bbc;
    case 0x119bd0u: goto L_119bd0;
    case 0x119bd4u: goto L_119bd4;
    case 0x119bf4u: goto L_119bf4;
    case 0x119c1cu: goto L_119c1c;
    case 0x119c38u: goto L_119c38;
    case 0x119c3cu: goto L_119c3c;
    case 0x119c94u: goto L_119c94;
    case 0x119ce0u: goto L_119ce0;
    case 0x119cecu: goto L_119cec;
    case 0x119cf0u: goto L_119cf0;
    case 0x119d30u: goto L_119d30;
    case 0x119d38u: goto L_119d38;
    case 0x119d48u: goto L_119d48;
    case 0x119d60u: goto L_119d60;
    case 0x119d6cu: goto L_119d6c;
    case 0x119d74u: goto L_119d74;
    case 0x119db4u: goto L_119db4;
    case 0x119ddcu: goto L_119ddc;
    case 0x119de4u: goto L_119de4;
    case 0x119df0u: goto L_119df0;
    case 0x119df8u: goto L_119df8;
    case 0x119e14u: goto L_119e14;
    case 0x119e1cu: goto L_119e1c;
    case 0x119e20u: goto L_119e20;
    case 0x119e34u: goto L_119e34;
    case 0x119e48u: goto L_119e48;
    case 0x119e54u: goto L_119e54;
    case 0x119e64u: goto L_119e64;
    case 0x119e80u: goto L_119e80;
    case 0x119e84u: goto L_119e84;
    case 0x119eacu: goto L_119eac;
    case 0x119eb8u: goto L_119eb8;
    case 0x119ebcu: goto L_119ebc;
    case 0x119f24u: goto L_119f24;
    case 0x119f28u: goto L_119f28;
    case 0x119f58u: goto L_119f58;
    case 0x119f5cu: goto L_119f5c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a0u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x1a60u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_119684; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_119688; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_119688; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1e0u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x1e4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1e8u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x2c8u), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(17) + 0x1e0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x1e4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1e8u), BZ_F(1));
L_119684:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
L_119688:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1196e0; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x1dc248u, 0x1196a0u)) return; // mathfRand__Fii
L_1196a0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef4u))); goto L_1196f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x1196b4u)) return; // InitTakeHitInfo__7TheGame
L_1196b4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3e8u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(8) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x142d98u, 0x1196d8u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_1196d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef4u))); goto L_1196f8;
L_1196e0:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef4u))); goto L_1196f8; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x119f88u, 0x1196f4u)) return; // collisCheckSolidAICollision__7VehicleP8_fvector
L_1196f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef4u)));
L_1196f8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u)))); goto L_1197bc; } }
    BZ_F(22) = BZ_W(0);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89e8u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a90u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89ecu));
L_119718:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u)); goto L_11979c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x64u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_119798; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x18ace0u, 0x119740u)) return; // tireInitializeFreeFall__7VehicleP8_tireDat
L_119740:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11979c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x68u));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(0)); if (c) { goto L_11978c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(0)); goto L_119794; } }
L_11978c:;
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(0));
L_119794:;
    st<uint32_t>(call, (BZ_W(17) + 0x1a70u), BZ_W(0));
L_119798:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x8u));
L_11979c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_119df8; } }
    BZ_D(2) = BZ_SD(19) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x119718u)) return; goto L_119718; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
L_1197bc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1197fc; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x260u); if (call.callGuest(8, 0x1daf28u, 0x1197d4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1197d4:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1197e4u)) return; // mathfNormalize__FP8_fvectorT0
L_1197e4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1197f0u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1197f0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_119854;
L_1197fc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89f4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u); if (c) { goto L_119864; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(19) = bozo::sx32(BZ_W(17) + 0x190u); if (c) { goto L_11984c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x11a948u, 0x119840u)) return; // collisReverseHeadingMatrix__7VehiclePA3_fT1
L_119840:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); goto L_119854;
L_11984c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
L_119854:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x1da1e8u, 0x11985cu)) return;
L_11985c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u)))); goto L_119878;
L_119864:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x1da1e8u, 0x119870u)) return;
L_119870:;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x490u))));
L_119878:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u)); goto L_1198b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89f8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_119978; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17a0u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1198ac; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1a70u), BZ_W(0)); goto L_11997c; } }
L_1198ac:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
L_1198b0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff89fcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_1198d0; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1198ccu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1198cc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
L_1198d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x1a70u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(0)); if (c) { goto L_11990c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a00u));
    BZ_F(1) = BZ_W(0);
    BZ_F(21) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(1); goto L_119928; } }
     goto L_119928;
L_11990c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a04u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a08u));
    BZ_F(21) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(2); goto L_119928; } }
L_119928:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1a0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_119968; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_119968; } }
    st<uint32_t>(call, (BZ_W(17) + 0x23bcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x23c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2144u), BZ_W(0));
L_119968:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0xe0u); goto L_119b7c;
L_119978:;
    st<uint32_t>(call, (BZ_W(17) + 0x1a70u), BZ_W(0));
L_11997c:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0xe0u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1a0u); if (call.callGuest(8, 0x1daf28u, 0x119990u)) return; // mathfSubVector__FP8_fvectorT0T0
L_119990:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = BZ_F(0); if (c) { goto L_1199b4; } }
    BZ_F(20) = BZ_F(1);
L_1199b4:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_1199e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xd0u); if (call.callGuest(8, 0x1daff8u, 0x1199d8u)) return; // mathfCopyMatrix__FPA3_fT0
L_1199d8:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u)); goto L_1199f8;
L_1199e0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a0cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_1199f4; } }
L_1199f4:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
L_1199f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x32cu));
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(21) = bozo::fmul(ctx, BZ_F(5), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = BZ_F(5); if (c) { goto L_119a20; } }
    BZ_F(21) = BZ_F(1);
L_119a20:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a74u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_119a44; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x491u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_119a44; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(2));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
L_119a44:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(4); if (c) { goto L_119a70; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x764u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_119a94; } }
L_119a70:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_119afc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x764u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u))); goto L_119afc; } }
L_119a94:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c4u)));
    BZ_D(2) = BZ_SD(3) < 120ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(21) = bozo::fmul(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_119b04; } }
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x42f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x588u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(21) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_119b04; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_119b08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0)); goto L_119b08;
L_119afc:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu)); goto L_119b08;
L_119b04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
L_119b08:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(6)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_119b2c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58au));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_119b48; } }
L_119b2c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_119b5c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_119b5c; } }
L_119b48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(5); goto L_119b5c; } }
L_119b5c:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(18) = bozo::sx32(BZ_F(0));
L_119b7c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58eu)); goto L_119bd4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58eu)); goto L_119bd4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = BZ_SD(18) < 256ll ? 1u : 0u; if (c) { goto L_119bd0; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_119bb0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffu); goto L_119bbc;
L_119bb0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = BZ_SD(2) < BZ_SD(18) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(18) = BZ_D(3);
L_119bbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) & 0xffull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1d80b8u, 0x119bd0u)) return; // inputSetActuator__FiUcUci
L_119bd0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58eu));
L_119bd4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_119bf4; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17a0u))); goto L_119c1c; } }
L_119bf4:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x58du));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_119c38; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a3cu))); goto L_119c3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17a0u)));
L_119c1c:;
    BZ_D(2) = BZ_SD(2) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a3cu))); goto L_119c3c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a18u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0));
L_119c38:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a3cu)));
L_119c3c:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x1f8u)); goto L_119e20; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a1cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_119c94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x764u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(0)); goto L_119cec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x760u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x33cu)); if (c) { goto L_119ce0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(1)); goto L_119cf0;
L_119c94:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(0)); goto L_119cec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x764u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x1a3cu), BZ_W(0)); goto L_119cec; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x760u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x33cu)); if (c) { goto L_119ce0; } }
    st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(1)); goto L_119cf0;
L_119ce0:;
    BZ_F(0) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(0)); goto L_119cf0;
L_119cec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x33cu));
L_119cf0:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x1f8u));
    BZ_F(0) = BZ_F(20) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_119e20; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a28u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x17b4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x17b4u), BZ_F(0)); goto L_119d30; } }
L_119d30:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1f8u)); if (call.callGuest(8, 0x219b38u, 0x119d38u)) return; // fptodp
L_119d38:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4d90u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x119d48u)) return; // dpmul
L_119d48:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a2cu));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(12));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x219b38u, 0x119d60u)) return; // fptodp
L_119d60:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x119d6cu)) return; // dpadd
L_119d6c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x119d74u)) return; // dptofp
L_119d74:;
    BZ_F(12) = BZ_F(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(8) != BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0x1f8u), BZ_F(12)); if (c) { goto L_119e1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_F(20) = BZ_F(12); goto L_119e20; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(9) < 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x19u); if (c) { goto L_119e1c; } }
    BZ_F(0) = BZ_W(0);
    bozo::div(ctx->hi, ctx->lo, BZ_W(18), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(18) << 1);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x119db0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_119db4; } }
L_119db4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    BZ_D(4) = BZ_SD(6) < 256ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffu);
    if (BZ_D(4) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(5) = ctx->lo;
    BZ_D(2) = BZ_SD(8) < BZ_SD(5) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) == 0) BZ_D(5) = BZ_D(8); if (c) { goto L_119ddc; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10eu);
L_119ddc:;
    BZ_D(4) = BZ_D(9) + BZ_D(0); if (call.callGuest(8, 0x1d9568u, 0x119de4u)) return;
L_119de4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x7b4u))); if (call.callGuest(8, 0x1d9678u, 0x119df0u)) return; // inputStartLgCollisionEffect__Fi
L_119df0:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x1f8u)); goto L_119e20;
L_119df8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a30u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1)); if (call.callGuest(8, 0x1ae268u, 0x119e14u)) return; // vehicleSlowDown__7Vehiclef
L_119e14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_119f5c;
L_119e1c:;
    BZ_F(20) = BZ_F(12);
L_119e20:;
    st<uint32_t>(call, (BZ_W(17) + 0x238u), BZ_F(20));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x150u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x230u); if (call.callGuest(8, 0x1db230u, 0x119e34u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_119e34:;
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x119e48u)) return; // mathfMulMatrix__FPA3_fT0T0
L_119e48:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x119e54u)) return; // mathfCopyMatrix__FPA3_fT0
L_119e54:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x280u); if (call.callGuest(8, 0x1da1e8u, 0x119e64u)) return;
L_119e64:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(21), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a70u))); goto L_119e84; } }
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1ae268u, 0x119e80u)) return; // vehicleSlowDown__7Vehiclef
L_119e80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a70u)));
L_119e84:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c4u))); goto L_119eac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2c8u)); goto L_119ebc; } }
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0)); goto L_119eb8;
L_119eac:;
    BZ_D(2) = BZ_SD(2) < 61ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_119f5c; } }
L_119eb8:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x2c8u));
L_119ebc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(5) = BZ_F(3) & 0x7FFFFFFFu;
    BZ_D(1) = 0x40f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(3)));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_119f24; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x44u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(2)); goto L_119f28; } }
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
L_119f24:;
    BZ_F(5) = bozo::fmul(ctx, BZ_F(5), BZ_F(2));
L_119f28:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_119f58; } }
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(5));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1af088u, 0x119f58u)) return; // vehicleReactToWeaponDamage__7VehicleP8_fvectorib
L_119f58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_119f5c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x1195d8, 0x119684u, 0x119688u, 0x1196a0u, 0x1196b4u, 0x1196d8u, 0x1196e0u, 0x1196f4u, 0x1196f8u, 0x119718u, 0x119740u, 0x11978cu, 0x119794u, 0x119798u, 0x11979cu, 0x1197bcu, 0x1197d4u, 0x1197e4u, 0x1197f0u, 0x1197fcu, 0x119840u, 0x11984cu, 0x119854u, 0x11985cu, 0x119864u, 0x119870u, 0x119878u, 0x1198acu, 0x1198b0u, 0x1198ccu, 0x1198d0u, 0x11990cu, 0x119928u, 0x119968u, 0x119978u, 0x11997cu, 0x119990u, 0x1199b4u, 0x1199d8u, 0x1199e0u, 0x1199f4u, 0x1199f8u, 0x119a20u, 0x119a44u, 0x119a70u, 0x119a94u, 0x119afcu, 0x119b04u, 0x119b08u, 0x119b2cu, 0x119b48u, 0x119b5cu, 0x119b7cu, 0x119bb0u, 0x119bbcu, 0x119bd0u, 0x119bd4u, 0x119bf4u, 0x119c1cu, 0x119c38u, 0x119c3cu, 0x119c94u, 0x119ce0u, 0x119cecu, 0x119cf0u, 0x119d30u, 0x119d38u, 0x119d48u, 0x119d60u, 0x119d6cu, 0x119d74u, 0x119db4u, 0x119ddcu, 0x119de4u, 0x119df0u, 0x119df8u, 0x119e14u, 0x119e1cu, 0x119e20u, 0x119e34u, 0x119e48u, 0x119e54u, 0x119e64u, 0x119e80u, 0x119e84u, 0x119eacu, 0x119eb8u, 0x119ebcu, 0x119f24u, 0x119f28u, 0x119f58u, 0x119f5cu);

TMB_WAITS(0x1195d8);
// collisCheckSolidAICollision__7VehicleP8_fvector
TMB_ROUTINE(0x119f88, "collisCheckSolidAICollision__7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x119fbcu: goto L_119fbc;
    case 0x119fccu: goto L_119fcc;
    case 0x119fd8u: goto L_119fd8;
    case 0x11a010u: goto L_11a010;
    case 0x11a01cu: goto L_11a01c;
    case 0x11a024u: goto L_11a024;
    case 0x11a03cu: goto L_11a03c;
    case 0x11a040u: goto L_11a040;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_11a03c; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x119fbcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_119fbc:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x119fccu)) return; // mathfCopyVector__FP8_fvectorT0
L_119fcc:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x119fd8u)) return; // mathfDotProduct__FP8_fvectorT0
L_119fd8:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_11a03c; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(2) < 16ll ? 1u : 0u; if (c) { goto L_11a010; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d4u))); goto L_11a024; } }
L_11a010:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x127d88u, 0x11a01cu)) return; // driverGetNewPointThisSideOfPlane__6DriverP8_fvector
L_11a01c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_11a040;
L_11a024:;
    BZ_D(2) = BZ_SD(2) < 43ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_11a040; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x11a03cu)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_11a03c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_11a040:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x119f88, 0x119fbcu, 0x119fccu, 0x119fd8u, 0x11a010u, 0x11a01cu, 0x11a024u, 0x11a03cu, 0x11a040u);

TMB_WAITS(0x119f88);
// collisCheckSolidCollision__7VehicleP8_fvectorT1
TMB_ROUTINE(0x11a058, "collisCheckSolidCollision__7VehicleP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11a09cu: goto L_11a09c;
    case 0x11a0acu: goto L_11a0ac;
    case 0x11a0c0u: goto L_11a0c0;
    case 0x11a0d4u: goto L_11a0d4;
    case 0x11a0f0u: goto L_11a0f0;
    case 0x11a0f8u: goto L_11a0f8;
    case 0x11a10cu: goto L_11a10c;
    case 0x11a120u: goto L_11a120;
    case 0x11a130u: goto L_11a130;
    case 0x11a13cu: goto L_11a13c;
    case 0x11a15cu: goto L_11a15c;
    case 0x11a170u: goto L_11a170;
    case 0x11a178u: goto L_11a178;
    case 0x11a184u: goto L_11a184;
    case 0x11a198u: goto L_11a198;
    case 0x11a1bcu: goto L_11a1bc;
    case 0x11a1c8u: goto L_11a1c8;
    case 0x11a1e8u: goto L_11a1e8;
    case 0x11a1fcu: goto L_11a1fc;
    case 0x11a21cu: goto L_11a21c;
    case 0x11a230u: goto L_11a230;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2008u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(6) + BZ_D(0); if (c) { goto L_11a09c; } }
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u))); goto L_11a0ac;
L_11a09c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(3) = 0x140000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6788u)));
L_11a0ac:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(4) + 0x1d0u); if (c) { goto L_11a230; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x108c60u, 0x11a0c0u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_11a0c0:;
    BZ_D(30) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x108f90u, 0x11a0d4u)) return; // attractGetClosestPointInGroup__15AttractorPointsP8_fvectori
L_11a0d4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20))); goto L_11a0f8; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x108f70u, 0x11a0f0u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_11a0f0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
L_11a0f8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (call.callGuest(8, 0x1dbd98u, 0x11a10cu)) return; // mathfRotationFromVector__FP8_fvectorT0
L_11a10c:;
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x11a120u)) return; // mathfSubVector__FP8_fvectorT0T0
L_11a120:;
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x11a130u)) return; // mathfCopyVector__FP8_fvectorT0
L_11a130:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x11a13cu)) return; // mathfDotProduct__FP8_fvectorT0
L_11a13c:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_11a178; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1dbe18u, 0x11a15cu)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_11a15c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x11a170u)) return; // boundFAngle__FPf
L_11a170:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1eu)))); goto L_11a184;
L_11a178:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a34u));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1eu))));
L_11a184:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_11a230; } }
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(3) = bozo::sx32(BZ_W(17) << 1);
L_11a198:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(3))));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x11a1bcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11a1bc:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x11a1c8u)) return; // mathfDotProduct__FP8_fvectorT0
L_11a1c8:;
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_11a21c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbe18u, 0x11a1e8u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_11a1e8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x11a1fcu)) return; // boundFAngle__FPf
L_11a1fc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(2)); goto L_11a21c; } }
L_11a21c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1eu))));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(17) << 1); if (c) { if (call.checkpoint(32, 0x11a198u)) return; goto L_11a198; } }
L_11a230:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x11a058, 0x11a09cu, 0x11a0acu, 0x11a0c0u, 0x11a0d4u, 0x11a0f0u, 0x11a0f8u, 0x11a10cu, 0x11a120u, 0x11a130u, 0x11a13cu, 0x11a15cu, 0x11a170u, 0x11a178u, 0x11a184u, 0x11a198u, 0x11a1bcu, 0x11a1c8u, 0x11a1e8u, 0x11a1fcu, 0x11a21cu, 0x11a230u);

// collisSlideVehicle__7VehicleP8_fvectorff
TMB_ROUTINE(0x11a260, "collisSlideVehicle__7VehicleP8_fvectorff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11a2b8u: goto L_11a2b8;
    case 0x11a2d4u: goto L_11a2d4;
    case 0x11a2e4u: goto L_11a2e4;
    default: break;
    }
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = BZ_D(4) + BZ_D(0); if (c) { goto L_11a2e4; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17a4u)); goto L_11a2b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17a4u)); goto L_11a2b8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_11a2e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17a4u));
L_11a2b8:;
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x17a4u), BZ_F(1)); goto L_11a2d4; } }
L_11a2d4:;
    st<uint32_t>(call, (BZ_W(2) + 0x17a4u), BZ_F(12));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x5b0u);
    st<uint32_t>(call, (BZ_W(2) + 0x17b0u), BZ_F(13)); call.jumpGuest(0x1daf88u); return; /* mathfCopyVector__FP8_fvectorT0 */
L_11a2e4:;
    { return; }
}
TMB_RESUMES(0x11a260, 0x11a2b8u, 0x11a2d4u, 0x11a2e4u);

// collisUpdateCollisionEffects__7Vehicle
TMB_ROUTINE(0x11a2f0, "collisUpdateCollisionEffects__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11a34cu: goto L_11a34c;
    case 0x11a38cu: goto L_11a38c;
    case 0x11a390u: goto L_11a390;
    case 0x11a3c8u: goto L_11a3c8;
    case 0x11a3d0u: goto L_11a3d0;
    case 0x11a42cu: goto L_11a42c;
    case 0x11a434u: goto L_11a434;
    case 0x11a440u: goto L_11a440;
    case 0x11a444u: goto L_11a444;
    case 0x11a470u: goto L_11a470;
    case 0x11a478u: goto L_11a478;
    case 0x11a47cu: goto L_11a47c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11a47c; } }
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(16) + 0x17a4u));
    BZ_F(6) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(5), BZ_F(6)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu))); goto L_11a390; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x17b0u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(5), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1); goto L_11a34c; } }
L_11a34c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a38u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x17a4u), BZ_F(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(4)));
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_F(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x1d4u), BZ_F(0)); if (c) { goto L_11a38c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x17a4u), BZ_F(6));
L_11a38c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a3cu)));
L_11a390:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a40u))); goto L_11a3d0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x17b4u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u))));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0)); if (c) { goto L_11a3c8; } }
    BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a3cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a40u), BZ_W(0)); goto L_11a478; } }
L_11a3c8:;
    st<uint32_t>(call, (BZ_W(16) + 0x1a3cu), BZ_W(0)); goto L_11a470;
L_11a3d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11a478; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x17b4u)); goto L_11a434; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_11a444; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a40u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_11a444; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a44u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_11a440; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1a0u); if (call.callGuest(8, 0x1ac7e8u, 0x11a42cu)) return; // vehicleInitRollOver__7VehicleP8_fvector
L_11a42c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u)); goto L_11a444;
L_11a434:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a48u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x17b4u), BZ_F(0));
L_11a440:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
L_11a444:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x17b4u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x491u))));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0)); if (c) { goto L_11a470; } }
    BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11a47c; } }
L_11a470:;
    st<uint32_t>(call, (BZ_W(16) + 0x17b4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1a40u), BZ_W(0));
L_11a478:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_11a47c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x11a2f0, 0x11a34cu, 0x11a38cu, 0x11a390u, 0x11a3c8u, 0x11a3d0u, 0x11a42cu, 0x11a434u, 0x11a440u, 0x11a444u, 0x11a470u, 0x11a478u, 0x11a47cu);

TMB_WAITS(0x11a2f0);
// collisAxleSmash__7VehicleP7VehicleP9_hdResult
TMB_ROUTINE(0x11a488, "collisAxleSmash__7VehicleP7VehicleP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11a508u: goto L_11a508;
    case 0x11a518u: goto L_11a518;
    case 0x11a524u: goto L_11a524;
    case 0x11a580u: goto L_11a580;
    case 0x11a58cu: goto L_11a58c;
    case 0x11a5a4u: goto L_11a5a4;
    case 0x11a5e4u: goto L_11a5e4;
    case 0x11a5ecu: goto L_11a5ec;
    case 0x11a604u: goto L_11a604;
    case 0x11a620u: goto L_11a620;
    case 0x11a654u: goto L_11a654;
    case 0x11a65cu: goto L_11a65c;
    case 0x11a678u: goto L_11a678;
    case 0x11a67cu: goto L_11a67c;
    case 0x11a698u: goto L_11a698;
    case 0x11a6a8u: goto L_11a6a8;
    case 0x11a6acu: goto L_11a6ac;
    case 0x11a6d8u: goto L_11a6d8;
    case 0x11a6e4u: goto L_11a6e4;
    case 0x11a6fcu: goto L_11a6fc;
    case 0x11a714u: goto L_11a714;
    case 0x11a738u: goto L_11a738;
    case 0x11a754u: goto L_11a754;
    case 0x11a758u: goto L_11a758;
    case 0x11a75cu: goto L_11a75c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x160u);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_11a758; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = BZ_SD(2) < 416ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11a758; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2470u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(23) + BZ_D(0); if (c) { goto L_11a75c; } }
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1ac0u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x3u);
L_11a508:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x11a518u)) return; // mathfSubVector__FP8_fvectorT0T0
L_11a518:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x11a524u)) return; // mathfManhatDist__FP8_fvectorT0
L_11a524:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(18) + 0x3bcu));
    BZ_F(6) = BZ_F(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(5), BZ_F(5));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu); goto L_11a58c; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x394u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x39cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x394u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(18) + 0x1d8u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_F(0)); goto L_11a580; } }
L_11a580:;
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(22));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
L_11a58c:;
    { const bool c = BZ_SD(19) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0xf0u); if (c) { if (call.checkpoint(32, 0x11a508u)) return; goto L_11a508; } }
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(2) = BZ_D(23) + BZ_D(0); if (c) { goto L_11a75c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18adb8u, 0x11a5a4u)) return; // tireUpdateCarRotation__7Vehicle
L_11a5a4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a50u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_11a5e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u)); goto L_11a5ec; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_11a5e4:;
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
L_11a5ec:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(18) + 0x2c4u), BZ_F(0)); if (call.callGuest(8, 0x1f6a48u, 0x11a604u)) return; // timerGetFieldCount__Fv
L_11a604:;
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(19) = BZ_D(2) + BZ_D(0); if (c) { goto L_11a6a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2478u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(19) & 0x1ull; if (c) { goto L_11a6ac; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x11a620u)) return; // InitTakeHitInfo__7TheGame
L_11a620:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(20));
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20)); if (c) { goto L_11a65c; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x23u); if (call.callGuest(8, 0x142d98u, 0x11a654u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_11a654:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48du)))); goto L_11a67c;
L_11a65c:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20b0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x11u); if (call.callGuest(8, 0x142d98u, 0x11a678u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_11a678:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x48du))));
L_11a67c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_11a698; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20b0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u))); if (call.callGuest(8, 0x142d98u, 0x11a698u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_11a698:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(17) + 0x2478u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(28) + 0xffffce94u), BZ_W(2));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
L_11a6a8:;
    BZ_D(2) = BZ_D(19) & 0x1ull;
L_11a6ac:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(23) + BZ_D(0); if (c) { goto L_11a75c; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0xffffffffc0400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(22) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x11a6d8u)) return; // mathfCopyVector__FP8_fvectorT0
L_11a6d8:;
    BZ_F(13) = BZ_F(21);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x11a6e4u)) return; // mathfRandf__Fff
L_11a6e4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x11a6fcu)) return; // mathfRandf__Fff
L_11a6fc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x11a714u)) return; // mathfRandf__Fff
L_11a714:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(12) = BZ_F(21);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1e6610u, 0x11a738u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_11a738:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = BZ_F(22);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4fu);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e6610u, 0x11a754u)) return; // particleCreateFx__FP8_fvectorifPA3_ff
L_11a754:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffce94u), BZ_W(19));
L_11a758:;
    BZ_D(2) = BZ_D(23) + BZ_D(0);
L_11a75c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x11a488, 0x11a508u, 0x11a518u, 0x11a524u, 0x11a580u, 0x11a58cu, 0x11a5a4u, 0x11a5e4u, 0x11a5ecu, 0x11a604u, 0x11a620u, 0x11a654u, 0x11a65cu, 0x11a678u, 0x11a67cu, 0x11a698u, 0x11a6a8u, 0x11a6acu, 0x11a6d8u, 0x11a6e4u, 0x11a6fcu, 0x11a714u, 0x11a738u, 0x11a754u, 0x11a758u, 0x11a75cu);

TMB_WAITS(0x11a488);
// collisGetOutOfCollisionVolume__7VehicleP8_fvectorf
TMB_ROUTINE(0x11a798, "collisGetOutOfCollisionVolume__7VehicleP8_fvectorf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11a81cu: goto L_11a81c;
    case 0x11a860u: goto L_11a860;
    case 0x11a874u: goto L_11a874;
    case 0x11a880u: goto L_11a880;
    case 0x11a8c4u: goto L_11a8c4;
    case 0x11a8ccu: goto L_11a8cc;
    case 0x11a8dcu: goto L_11a8dc;
    case 0x11a8f8u: goto L_11a8f8;
    case 0x11a928u: goto L_11a928;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a58u));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a5cu));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1d4u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a6cu))); goto L_11a81c; } }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1d8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a6cu)));
L_11a81c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11a860; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x250u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x254u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x258u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x250u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x254u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x258u), BZ_F(3));
L_11a860:;
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(21); goto L_11a874; } }
L_11a874:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x490u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(20)); goto L_11a880; } }
L_11a880:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
    BZ_D(2) = BZ_SD(18) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_11a8c4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a64u));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(20), BZ_F(12));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11a260u); return; /* collisSlideVehicle__7VehicleP8_fvectorff */
L_11a8c4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x8u)); if (call.callGuest(8, 0x219b38u, 0x11a8ccu)) return; // fptodp
L_11a8cc:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4d98u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x11a8dcu)) return; // dpcmp
L_11a8dc:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = BZ_SD(18) < 7ll ? 1u : 0u; if (c) { goto L_11a928; } }
    BZ_D(1) = 0x40800000ull;
    BZ_F(0) = BZ_W(1);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_11a8f8; } }
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
L_11a8f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11a260u); return; /* collisSlideVehicle__7VehicleP8_fvectorff */
L_11a928:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11a798, 0x11a81cu, 0x11a860u, 0x11a874u, 0x11a880u, 0x11a8c4u, 0x11a8ccu, 0x11a8dcu, 0x11a8f8u, 0x11a928u);

// collisReverseHeadingMatrix__7VehiclePA3_fT1
TMB_ROUTINE(0x11a948, "collisReverseHeadingMatrix__7VehiclePA3_fT1", leaf, none)
{
    TMB_LIFTED;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x8u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x10u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x14u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x18u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(5) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    st<uint32_t>(call, (BZ_W(5) + 0x20u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    st<uint32_t>(call, (BZ_W(5) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    { st<uint32_t>(call, (BZ_W(5) + 0x28u), BZ_F(0)); return; }
}

// collisResolveCsToCsCollisions__7Vehicle
TMB_ROUTINE(0x11a9b0, "collisResolveCsToCsCollisions__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11aa00u: goto L_11aa00;
    case 0x11aa20u: goto L_11aa20;
    case 0x11aa24u: goto L_11aa24;
    case 0x11aa2cu: goto L_11aa2c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a4cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_11aa2c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a64u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x784u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xfu);
    if (BZ_D(4) == 0) BZ_D(17) = BZ_D(3);
    BZ_D(2) = BZ_SD(17) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 6); if (c) { goto L_11aa2c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(17) = bozo::sx32(BZ_W(5) - BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(18));
L_11aa00:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_11aa24; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x31u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_11aa20; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11aa48u, 0x11aa20u)) return; // collisCsToCsCollision__7VehicleP9_hdResult
L_11aa20:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_11aa24:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { if (call.checkpoint(32, 0x11aa00u)) return; goto L_11aa00; } }
L_11aa2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x11a9b0, 0x11aa00u, 0x11aa20u, 0x11aa24u, 0x11aa2cu);

TMB_WAITS(0x11a9b0);
// collisCsToCsCollision__7VehicleP9_hdResult
TMB_ROUTINE(0x11aa48, "collisCsToCsCollision__7VehicleP9_hdResult", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11aa80u: goto L_11aa80;
    case 0x11aa90u: goto L_11aa90;
    case 0x11aadcu: goto L_11aadc;
    case 0x11aae4u: goto L_11aae4;
    case 0x11ab18u: goto L_11ab18;
    case 0x11ab1cu: goto L_11ab1c;
    case 0x11ab20u: goto L_11ab20;
    case 0x11ab28u: goto L_11ab28;
    case 0x11ab30u: goto L_11ab30;
    case 0x11ab48u: goto L_11ab48;
    case 0x11ab50u: goto L_11ab50;
    case 0x11ab80u: goto L_11ab80;
    case 0x11ab88u: goto L_11ab88;
    case 0x11ab9cu: goto L_11ab9c;
    case 0x11abacu: goto L_11abac;
    case 0x11abbcu: goto L_11abbc;
    case 0x11abccu: goto L_11abcc;
    case 0x11abd8u: goto L_11abd8;
    case 0x11abe0u: goto L_11abe0;
    case 0x11abecu: goto L_11abec;
    case 0x11ac14u: goto L_11ac14;
    case 0x11ac18u: goto L_11ac18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffe0u);
    BZ_D(2) = BZ_D(2) < 0xb98ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_11ab50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x11aa80u)) return; // InitTakeHitInfo__7TheGame
L_11aa80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu)); if (call.callGuest(8, 0x133e00u, 0x11aa90u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_11aa90:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_11ab30; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(7); BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (c) { goto L_11aae4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x210cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_11ab1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_11ab18; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4da0u); if (call.callGuest(8, 0x21d1c8u, 0x11aadcu)) return;
L_11aadc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_11ab1c;
L_11aae4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(7); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_11ab1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_11ab20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = 0x4e0000ull; if (c) { goto L_11ab18; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4da0u); if (call.callGuest(8, 0x21d1c8u, 0x11ab18u)) return;
L_11ab18:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_11ab1c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_11ab20:;
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11ac30u, 0x11ab28u)) return; // collisCar2CarCollision__7VehicleP9_hdResultP7Vehicle
L_11ab28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_11ac18;
L_11ab30:;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4de0u);
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(18) + 0x2eu)); if (call.callGuest(8, 0x21d1c8u, 0x11ab48u)) return;
L_11ab48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_11ac18;
L_11ab50:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffec78u);
    BZ_D(2) = BZ_D(2) & 0xffffull;
    BZ_D(2) = BZ_D(2) < 0x5aull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (c) { goto L_11ab88; } }
    BZ_D(4) = 0x190000ull;
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x155c10u, 0x11ab80u)) return; // TakeHit__7PickupsP7VehicleP3_csb
L_11ab80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_11ac18;
L_11ab88:;
    BZ_D(1) = 0x41f00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x40cu));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x11ab9cu)) return; // fptodp
L_11ab9c:;
    BZ_D(5) = BZ_D(0) | 0xffa0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11abacu)) return; // dpmul
L_11abac:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x2ccu));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x219b38u, 0x11abbcu)) return; // fptodp
L_11abbc:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11abccu)) return; // dpmul
L_11abcc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x11abd8u)) return; // dpadd
L_11abd8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x11abe0u)) return; // dptofp
L_11abe0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_F(20) = BZ_F(0); if (call.callGuest(8, 0x133dc0u, 0x11abecu)) return; // InitTakeHitInfo__7TheGame
L_11abec:;
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(6) = bozo::sx32(BZ_F(0));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(8) = ld<uint16_t>(call, (BZ_W(18) + 0x2cu));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(18)); if (call.callGuest(8, 0x142d98u, 0x11ac14u)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_11ac14:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11ac18:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x11aa48, 0x11aa80u, 0x11aa90u, 0x11aadcu, 0x11aae4u, 0x11ab18u, 0x11ab1cu, 0x11ab20u, 0x11ab28u, 0x11ab30u, 0x11ab48u, 0x11ab50u, 0x11ab80u, 0x11ab88u, 0x11ab9cu, 0x11abacu, 0x11abbcu, 0x11abccu, 0x11abd8u, 0x11abe0u, 0x11abecu, 0x11ac14u, 0x11ac18u);

TMB_WAITS(0x11aa48);
// collisCar2CarCollision__7VehicleP9_hdResultP7Vehicle
TMB_ROUTINE(0x11ac30, "collisCar2CarCollision__7VehicleP9_hdResultP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11ac74u: goto L_11ac74;
    case 0x11ac8cu: goto L_11ac8c;
    case 0x11ac94u: goto L_11ac94;
    case 0x11aca4u: goto L_11aca4;
    case 0x11ace0u: goto L_11ace0;
    case 0x11ace8u: goto L_11ace8;
    case 0x11ad0cu: goto L_11ad0c;
    case 0x11ad1cu: goto L_11ad1c;
    case 0x11ad24u: goto L_11ad24;
    case 0x11ad64u: goto L_11ad64;
    case 0x11ad6cu: goto L_11ad6c;
    case 0x11ad90u: goto L_11ad90;
    case 0x11ada0u: goto L_11ada0;
    case 0x11ada4u: goto L_11ada4;
    case 0x11ada8u: goto L_11ada8;
    case 0x11adb4u: goto L_11adb4;
    case 0x11adc8u: goto L_11adc8;
    case 0x11adecu: goto L_11adec;
    case 0x11ae00u: goto L_11ae00;
    case 0x11ae14u: goto L_11ae14;
    case 0x11ae2cu: goto L_11ae2c;
    case 0x11ae34u: goto L_11ae34;
    case 0x11ae48u: goto L_11ae48;
    case 0x11ae4cu: goto L_11ae4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x160u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(19) = BZ_D(6) + BZ_D(0); if (c) { goto L_11ac74; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); goto L_11ac8c;
L_11ac74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_11aca4; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_11ac8c:;
     if (call.callGuest(8, 0x11a488u, 0x11ac94u)) return; // collisAxleSmash__7VehicleP7VehicleP9_hdResult
L_11ac94:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_11ae4c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u);
L_11aca4:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11ad24; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11ad24; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11ace0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a68u));
    st<uint32_t>(call, (BZ_W(18) + 0x2c4u), BZ_F(0)); goto L_11ace8;
L_11ace0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a6cu));
    st<uint32_t>(call, (BZ_W(18) + 0x2c4u), BZ_F(0));
L_11ace8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_W(0);
    BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(18) + 0x2c8u), BZ_F(0));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(18) + 0x2d4u), BZ_F(1)); if (call.callGuest(8, 0x1dc008u, 0x11ad0cu)) return; // mathfSetFVector__FP8_fvectorfff
L_11ad0c:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x190u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x1e0u); if (call.callGuest(8, 0x1da298u, 0x11ad1cu)) return;
L_11ad1c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_11ada4;
L_11ad24:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_11ada4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_11ada8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11ad64; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a70u));
    st<uint32_t>(call, (BZ_W(19) + 0x2c4u), BZ_F(0)); goto L_11ad6c;
L_11ad64:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a74u));
    st<uint32_t>(call, (BZ_W(19) + 0x2c4u), BZ_F(0));
L_11ad6c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2c4u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_W(0);
    BZ_F(1) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(19) + 0x2c8u), BZ_F(0));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(19) + 0x2d4u), BZ_F(1)); if (call.callGuest(8, 0x1dc008u, 0x11ad90u)) return; // mathfSetFVector__FP8_fvectorfff
L_11ad90:;
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x190u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x1e0u); if (call.callGuest(8, 0x1da298u, 0x11ada0u)) return;
L_11ada0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_11ada4:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
L_11ada8:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(7) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x11ae70u, 0x11adb4u)) return; // collisGetRelativeMass__7VehiclePfT1P7Vehicle
L_11adb4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x11af08u, 0x11adc8u)) return; // collisCalcCar2CarForces__7VehicleffP7Vehicle
L_11adc8:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(17) = BZ_D(16) ^ 0x1ull; if (call.callGuest(8, 0x11b2e8u, 0x11adecu)) return; // collisCalcCar2CarAnglesAndEffects__7VehicleP8_fvectorT1P7Vehicle
L_11adec:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x11b7d0u, 0x11ae00u)) return; // collisSetCar2CarFlags__7VehiclebP7VehicleP8_fvector
L_11ae00:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x11b7d0u, 0x11ae14u)) return; // collisSetCar2CarFlags__7VehiclebP7VehicleP8_fvector
L_11ae14:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_11ae34; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x11bd08u, 0x11ae2cu)) return; // collisClearAllHitsBetweenCars__7VehicleP7VehicleP8_fvectorT2
L_11ae2c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_11ae4c;
L_11ae34:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x11bd08u, 0x11ae48u)) return; // collisClearAllHitsBetweenCars__7VehicleP7VehicleP8_fvectorT2
L_11ae48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_11ae4c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x11ac30, 0x11ac74u, 0x11ac8cu, 0x11ac94u, 0x11aca4u, 0x11ace0u, 0x11ace8u, 0x11ad0cu, 0x11ad1cu, 0x11ad24u, 0x11ad64u, 0x11ad6cu, 0x11ad90u, 0x11ada0u, 0x11ada4u, 0x11ada8u, 0x11adb4u, 0x11adc8u, 0x11adecu, 0x11ae00u, 0x11ae14u, 0x11ae2cu, 0x11ae34u, 0x11ae48u, 0x11ae4cu);

TMB_WAITS(0x11ac30);
// collisGetRelativeMass__7VehiclePfT1P7Vehicle
TMB_ROUTINE(0x11ae70, "collisGetRelativeMass__7VehiclePfT1P7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11aeb8u: goto L_11aeb8;
    case 0x11aec0u: goto L_11aec0;
    case 0x11aee0u: goto L_11aee0;
    case 0x11aef8u: goto L_11aef8;
    case 0x11aefcu: goto L_11aefc;
    default: break;
    }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x408u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x408u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    st<uint32_t>(call, BZ_W(5), BZ_F(1));
    st<uint32_t>(call, BZ_W(6), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); goto L_11aeb8; } }
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, BZ_W(6), BZ_F(0));
    st<uint32_t>(call, BZ_W(5), BZ_F(3)); goto L_11aec0;
L_11aeb8:;
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
    st<uint32_t>(call, BZ_W(6), BZ_F(3));
L_11aec0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1a48u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x1a48u))); goto L_11aee0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a78u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, BZ_W(5), BZ_F(0)); goto L_11aef8;
L_11aee0:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11aefc; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a7cu));
    st<uint32_t>(call, BZ_W(5), BZ_F(0));
L_11aef8:;
    st<uint32_t>(call, BZ_W(6), BZ_F(1));
L_11aefc:;
    { return; }
}
TMB_RESUMES(0x11ae70, 0x11aeb8u, 0x11aec0u, 0x11aee0u, 0x11aef8u, 0x11aefcu);

// collisCalcCar2CarForces__7VehicleffP7Vehicle
TMB_ROUTINE(0x11af08, "collisCalcCar2CarForces__7VehicleffP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11af6cu: goto L_11af6c;
    case 0x11af90u: goto L_11af90;
    case 0x11af9cu: goto L_11af9c;
    case 0x11afb0u: goto L_11afb0;
    case 0x11afc0u: goto L_11afc0;
    case 0x11afd0u: goto L_11afd0;
    case 0x11aff4u: goto L_11aff4;
    case 0x11b004u: goto L_11b004;
    case 0x11b018u: goto L_11b018;
    case 0x11b028u: goto L_11b028;
    case 0x11b048u: goto L_11b048;
    case 0x11b088u: goto L_11b088;
    case 0x11b0c8u: goto L_11b0c8;
    case 0x11b118u: goto L_11b118;
    case 0x11b164u: goto L_11b164;
    case 0x11b188u: goto L_11b188;
    case 0x11b194u: goto L_11b194;
    case 0x11b19cu: goto L_11b19c;
    case 0x11b1c0u: goto L_11b1c0;
    case 0x11b1ccu: goto L_11b1cc;
    case 0x11b1d4u: goto L_11b1d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffeb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(21) + 0x1d0u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(16));
    BZ_D(18) = bozo::sx32(BZ_W(20) + 0x1d0u);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x80u);
    st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_F(22));
    BZ_F(23) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(22));
    BZ_F(22) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(17));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x138u), BZ_F(21));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x130u), BZ_F(20));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1daf28u, 0x11af6cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11af6c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x394u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(21) + 0x394u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x11af90u)) return; // mathfNormalize__FP8_fvectorT0
L_11af90:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x11af9cu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_11af9c:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x1e0u); if (call.callGuest(8, 0x1da1e8u, 0x11afb0u)) return;
L_11afb0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_F(12) = BZ_F(23);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x11afc0u)) return; // mathfScaleVector__FP8_fvectorT0f
L_11afc0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x11afd0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_11afd0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x394u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(20) + 0x394u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x88u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_F(0)); if (call.callGuest(8, 0x1da778u, 0x11aff4u)) return; // mathfNormalize__FP8_fvectorT0
L_11aff4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x11b004u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_11b004:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x1e0u);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x11b018u)) return;
L_11b018:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(22);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x11b028u)) return; // mathfScaleVector__FP8_fvectorT0f
L_11b028:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x94u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xa4u));
    BZ_F(5) = BZ_F(2);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(4) = BZ_F(1); if (c) { goto L_11b048; } }
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_11b048:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(20); if (c) { goto L_11b088; } }
    BZ_F(0) = BZ_F(1) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b088; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(20) = BZ_F(2); if (c) { goto L_11b088; } }
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
L_11b088:;
    BZ_F(21) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(21); if (c) { goto L_11b0c8; } }
    BZ_F(0) = BZ_F(5) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b0c8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(21) = BZ_F(1); if (c) { goto L_11b0c8; } }
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(2));
L_11b0c8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b118; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(20) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11b164; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a80u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b164; } }
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0)); goto L_11b164;
L_11b118:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b164; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(21) + 0x588u));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11b164; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(21) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a84u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b164; } }
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
L_11b164:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a88u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(22); if (c) { goto L_11b194; } }
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x11b210u, 0x11b188u)) return; // collisApplyForce__7VehiclefPA3_A3_ff
L_11b188:;
    st<uint32_t>(call, (BZ_W(20) + 0x17bcu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(21) + 0x17b8u), BZ_F(20)); goto L_11b19c;
L_11b194:;
    st<uint32_t>(call, (BZ_W(20) + 0x17bcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x17b8u), BZ_W(0));
L_11b19c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a8cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_11b1cc; } }
    BZ_F(13) = BZ_F(23);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x11b210u, 0x11b1c0u)) return; // collisApplyForce__7VehiclefPA3_A3_ff
L_11b1c0:;
    st<uint32_t>(call, (BZ_W(20) + 0x17b8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(21) + 0x17bcu), BZ_F(21)); goto L_11b1d4;
L_11b1cc:;
    st<uint32_t>(call, (BZ_W(20) + 0x17b8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(21) + 0x17bcu), BZ_W(0));
L_11b1d4:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x148u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x140u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x138u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x130u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x150u); return; }
}
TMB_RESUMES(0x11af08, 0x11af6cu, 0x11af90u, 0x11af9cu, 0x11afb0u, 0x11afc0u, 0x11afd0u, 0x11aff4u, 0x11b004u, 0x11b018u, 0x11b028u, 0x11b048u, 0x11b088u, 0x11b0c8u, 0x11b118u, 0x11b164u, 0x11b188u, 0x11b194u, 0x11b19cu, 0x11b1c0u, 0x11b1ccu, 0x11b1d4u);

TMB_WAITS(0x11af08);
// collisApplyForce__7VehiclefPA3_A3_ff
TMB_ROUTINE(0x11b210, "collisApplyForce__7VehiclefPA3_A3_ff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11b254u: goto L_11b254;
    case 0x11b26cu: goto L_11b26c;
    case 0x11b27cu: goto L_11b27c;
    case 0x11b28cu: goto L_11b28c;
    case 0x11b298u: goto L_11b298;
    case 0x11b2b4u: goto L_11b2b4;
    case 0x11b2c0u: goto L_11b2c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_F(20) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_F(12) = BZ_F(0);
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_F(13) = BZ_F(1);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_F(14) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x11b254u)) return; // mathfSetFVector__FP8_fvectorfff
L_11b254:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1e0u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x11b26cu)) return;
L_11b26c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x11b27cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_11b27c:;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x11b28cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_11b28c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x11b298u)) return; // mathfNormalize__FP8_fvectorT0
L_11b298:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x20c8u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x190u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0)); if (call.callGuest(8, 0x1dbef0u, 0x11b2b4u)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_11b2b4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x220u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (call.callGuest(8, 0x1dbd98u, 0x11b2c0u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_11b2c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st<uint8_t>(call, (BZ_W(17) + 0x474u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x11b210, 0x11b254u, 0x11b26cu, 0x11b27cu, 0x11b28cu, 0x11b298u, 0x11b2b4u, 0x11b2c0u);

TMB_WAITS(0x11b210);
// collisCalcCar2CarAnglesAndEffects__7VehicleP8_fvectorT1P7Vehicle
TMB_ROUTINE(0x11b2e8, "collisCalcCar2CarAnglesAndEffects__7VehicleP8_fvectorT1P7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11b348u: goto L_11b348;
    case 0x11b364u: goto L_11b364;
    case 0x11b37cu: goto L_11b37c;
    case 0x11b388u: goto L_11b388;
    case 0x11b398u: goto L_11b398;
    case 0x11b3a4u: goto L_11b3a4;
    case 0x11b3b0u: goto L_11b3b0;
    case 0x11b3c0u: goto L_11b3c0;
    case 0x11b3d0u: goto L_11b3d0;
    case 0x11b3e4u: goto L_11b3e4;
    case 0x11b3f0u: goto L_11b3f0;
    case 0x11b438u: goto L_11b438;
    case 0x11b43cu: goto L_11b43c;
    case 0x11b44cu: goto L_11b44c;
    case 0x11b454u: goto L_11b454;
    case 0x11b458u: goto L_11b458;
    case 0x11b49cu: goto L_11b49c;
    case 0x11b4a0u: goto L_11b4a0;
    case 0x11b4b0u: goto L_11b4b0;
    case 0x11b4b8u: goto L_11b4b8;
    case 0x11b4bcu: goto L_11b4bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a90u));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(22) = bozo::sx32(BZ_W(18) + 0xe0u); if (c) { goto L_11b348; } }
    BZ_D(22) = bozo::sx32(BZ_W(18) + 0x1a0u);
L_11b348:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x2c8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(23) = bozo::sx32(BZ_W(20) + 0xe0u); if (c) { goto L_11b364; } }
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0x1a0u);
L_11b364:;
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x1d0u);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x11b37cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11b37c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x11b388u)) return; // mathfNormalize__FP8_fvectorT0
L_11b388:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x11b398u)) return; // mathfSubVector__FP8_fvectorT0T0
L_11b398:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x11b3a4u)) return; // mathfNormalize__FP8_fvectorT0
L_11b3a4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(19)); if (call.callGuest(8, 0x213ca0u, 0x11b3b0u)) return; // atan2f
L_11b3b0:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_F(20) = BZ_F(0);
    BZ_F(12) = ld<uint32_t>(call, BZ_W(21)); if (call.callGuest(8, 0x213ca0u, 0x11b3c0u)) return; // atan2f
L_11b3c0:;
    BZ_F(21) = BZ_F(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x11b3d0u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_11b3d0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20)); if (call.callGuest(8, 0x1bffc8u, 0x11b3e4u)) return; // boundFAngle__FPf
L_11b3e4:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbd98u, 0x11b3f0u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_11b3f0:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x17b8u));
    BZ_F(0) = BZ_W(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(21) = bozo::fsub(ctx, BZ_F(21), BZ_F(1)); if (c) { goto L_11b454; } }
    BZ_D(1) = 0x40200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x490u))));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x490u));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u; if (c) { goto L_11b43c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(21);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x11b4f0u, 0x11b438u)) return; // collisCheckCar2CarRollover__7VehiclefP7Vehicle
L_11b438:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(18) + 0x490u));
L_11b43c:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_11b44c; } }
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x17bcu)); goto L_11b458; } }
L_11b44c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x11b580u, 0x11b454u)) return; // collisCheckCar2CarSpinout__7Vehiclef
L_11b454:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x17bcu));
L_11b458:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_11b4bc; } }
    BZ_D(1) = 0x40200000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x490u))));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x490u));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u; if (c) { goto L_11b4a0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x11b4f0u, 0x11b49cu)) return; // collisCheckCar2CarRollover__7VehiclefP7Vehicle
L_11b49c:;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(20) + 0x490u));
L_11b4a0:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11b4b0; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_11b4bc; } }
L_11b4b0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x11b580u, 0x11b4b8u)) return; // collisCheckCar2CarSpinout__7Vehiclef
L_11b4b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_11b4bc:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x11b2e8, 0x11b348u, 0x11b364u, 0x11b37cu, 0x11b388u, 0x11b398u, 0x11b3a4u, 0x11b3b0u, 0x11b3c0u, 0x11b3d0u, 0x11b3e4u, 0x11b3f0u, 0x11b438u, 0x11b43cu, 0x11b44cu, 0x11b454u, 0x11b458u, 0x11b49cu, 0x11b4a0u, 0x11b4b0u, 0x11b4b8u, 0x11b4bcu);

TMB_WAITS(0x11b2e8);
// collisCheckCar2CarRollover__7VehiclefP7Vehicle
TMB_ROUTINE(0x11b4f0, "collisCheckCar2CarRollover__7VehiclefP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11b534u: goto L_11b534;
    case 0x11b56cu: goto L_11b56c;
    case 0x11b570u: goto L_11b570;
    default: break;
    }
    BZ_F(12) = BZ_F(12) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a94u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_11b56c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x228u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x11b534u)) return; // boundFAngle__FPf
L_11b534:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a98u));
    BZ_F(2) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_11b570; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8a9cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_11b570; } }
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (call.callGuest(8, 0x1ac7e8u, 0x11b56cu)) return; // vehicleInitRollOver__7VehicleP8_fvector
L_11b56c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_11b570:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x11b4f0, 0x11b534u, 0x11b56cu, 0x11b570u);

TMB_WAITS(0x11b4f0);
// collisCheckCar2CarSpinout__7Vehiclef
TMB_ROUTINE(0x11b580, "collisCheckCar2CarSpinout__7Vehiclef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11b5acu: goto L_11b5ac;
    case 0x11b5b8u: goto L_11b5b8;
    case 0x11b5c8u: goto L_11b5c8;
    case 0x11b5d4u: goto L_11b5d4;
    case 0x11b5dcu: goto L_11b5dc;
    case 0x11b618u: goto L_11b618;
    case 0x11b62cu: goto L_11b62c;
    case 0x11b63cu: goto L_11b63c;
    case 0x11b64cu: goto L_11b64c;
    case 0x11b65cu: goto L_11b65c;
    case 0x11b664u: goto L_11b664;
    case 0x11b694u: goto L_11b694;
    case 0x11b69cu: goto L_11b69c;
    case 0x11b6acu: goto L_11b6ac;
    case 0x11b6bcu: goto L_11b6bc;
    case 0x11b6ccu: goto L_11b6cc;
    case 0x11b6d4u: goto L_11b6d4;
    case 0x11b6d8u: goto L_11b6d8;
    case 0x11b6dcu: goto L_11b6dc;
    case 0x11b700u: goto L_11b700;
    case 0x11b70cu: goto L_11b70c;
    case 0x11b71cu: goto L_11b71c;
    case 0x11b728u: goto L_11b728;
    case 0x11b734u: goto L_11b734;
    case 0x11b740u: goto L_11b740;
    case 0x11b748u: goto L_11b748;
    case 0x11b750u: goto L_11b750;
    case 0x11b770u: goto L_11b770;
    case 0x11b774u: goto L_11b774;
    case 0x11b7acu: goto L_11b7ac;
    case 0x11b7b4u: goto L_11b7b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(18) + 0x1a40u), BZ_W(2)); if (call.callGuest(8, 0x219b38u, 0x11b5acu)) return; // fptodp
L_11b5ac:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x17b8u));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x11b5b8u)) return; // fptodp
L_11b5b8:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11b5c8u)) return; // dpmul
L_11b5c8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11b5d4u)) return; // dpmul
L_11b5d4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x11b5dcu)) return; // dptofp
L_11b5dc:;
    BZ_F(21) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8aa0u));
    BZ_F(12) = BZ_F(21) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x580u))); goto L_11b618; } }
    BZ_F(0) = BZ_W(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8aa4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8aa8u));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(1); goto L_11b6d8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x17b8u)); goto L_11b6dc;
L_11b618:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_11b694; } }
     if (call.callGuest(8, 0x219b38u, 0x11b62cu)) return; // fptodp
L_11b62c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e28u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11b63cu)) return; // dpmul
L_11b63c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e30u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x11b64cu)) return; // dpdiv
L_11b64c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e38u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x11b65cu)) return; // dpadd
L_11b65c:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x11b664u)) return; // dptofp
L_11b664:;
    BZ_F(20) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x17b8u));
    BZ_D(1) = 0x40200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b6dc; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8aacu));
     goto L_11b6dc;
L_11b694:;
     if (call.callGuest(8, 0x219b38u, 0x11b69cu)) return; // fptodp
L_11b69c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e40u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11b6acu)) return; // dpmul
L_11b6ac:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e48u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x11b6bcu)) return; // dpdiv
L_11b6bc:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e50u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x11b6ccu)) return; // dpadd
L_11b6cc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x11b6d4u)) return; // dptofp
L_11b6d4:;
    BZ_F(20) = BZ_F(0);
L_11b6d8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x17b8u));
L_11b6dc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x17c8u))); goto L_11b750; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x11b700u)) return; // fptodp
L_11b700:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x11b70cu)) return; // fptodp
L_11b70c:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4e58u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11b71cu)) return; // dpmul
L_11b71c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(18) + 0x17b8u));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x219b38u, 0x11b728u)) return; // fptodp
L_11b728:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x11b734u)) return; // dpmul
L_11b734:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x11b740u)) return; // dpsub
L_11b740:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x11b748u)) return; // dptofp
L_11b748:;
    BZ_F(20) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x17c8u)));
L_11b750:;
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_11b770; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x17b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11b774; } }
L_11b770:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_11b774:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_11b7b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x340u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x48u));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(18) + 0x1f8u), BZ_F(0)); if (c) { goto L_11b7ac; } }
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(18) + 0x1f8u), BZ_F(0));
L_11b7ac:;
    st<uint32_t>(call, (BZ_W(18) + 0x17b4u), BZ_F(20));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_11b7b4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11b580, 0x11b5acu, 0x11b5b8u, 0x11b5c8u, 0x11b5d4u, 0x11b5dcu, 0x11b618u, 0x11b62cu, 0x11b63cu, 0x11b64cu, 0x11b65cu, 0x11b664u, 0x11b694u, 0x11b69cu, 0x11b6acu, 0x11b6bcu, 0x11b6ccu, 0x11b6d4u, 0x11b6d8u, 0x11b6dcu, 0x11b700u, 0x11b70cu, 0x11b71cu, 0x11b728u, 0x11b734u, 0x11b740u, 0x11b748u, 0x11b750u, 0x11b770u, 0x11b774u, 0x11b7acu, 0x11b7b4u);

TMB_WAITS(0x11b580);
// collisSetCar2CarFlags__7VehiclebP7VehicleP8_fvector
TMB_ROUTINE(0x11b7d0, "collisSetCar2CarFlags__7VehiclebP7VehicleP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11b838u: goto L_11b838;
    case 0x11b858u: goto L_11b858;
    case 0x11b860u: goto L_11b860;
    case 0x11b8d8u: goto L_11b8d8;
    case 0x11b8fcu: goto L_11b8fc;
    case 0x11b910u: goto L_11b910;
    case 0x11b928u: goto L_11b928;
    case 0x11b958u: goto L_11b958;
    case 0x11b968u: goto L_11b968;
    case 0x11b97cu: goto L_11b97c;
    case 0x11b980u: goto L_11b980;
    case 0x11b9a8u: goto L_11b9a8;
    case 0x11b9b0u: goto L_11b9b0;
    case 0x11b9d8u: goto L_11b9d8;
    case 0x11ba48u: goto L_11ba48;
    case 0x11ba50u: goto L_11ba50;
    case 0x11bafcu: goto L_11bafc;
    case 0x11bb04u: goto L_11bb04;
    case 0x11bb20u: goto L_11bb20;
    case 0x11bb4cu: goto L_11bb4c;
    case 0x11bb6cu: goto L_11bb6c;
    case 0x11bb9cu: goto L_11bb9c;
    case 0x11bba8u: goto L_11bba8;
    case 0x11bbb0u: goto L_11bbb0;
    case 0x11bbe8u: goto L_11bbe8;
    case 0x11bbf0u: goto L_11bbf0;
    case 0x11bbf4u: goto L_11bbf4;
    case 0x11bc04u: goto L_11bc04;
    case 0x11bc0cu: goto L_11bc0c;
    case 0x11bc20u: goto L_11bc20;
    case 0x11bc2cu: goto L_11bc2c;
    case 0x11bc38u: goto L_11bc38;
    case 0x11bc48u: goto L_11bc48;
    case 0x11bc64u: goto L_11bc64;
    case 0x11bc70u: goto L_11bc70;
    case 0x11bc94u: goto L_11bc94;
    case 0x11bc98u: goto L_11bc98;
    case 0x11bca4u: goto L_11bca4;
    case 0x11bca8u: goto L_11bca8;
    case 0x11bcbcu: goto L_11bcbc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(22));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x320u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x2d4u), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x2ccu), BZ_F(1)); if (c) { goto L_11b838; } }
    st<uint32_t>(call, (BZ_W(17) + 0x2ccu), BZ_F(2));
L_11b838:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a60u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a58u), BZ_W(16));
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0x190u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a5cu), BZ_W(22));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x220u); if (call.callGuest(8, 0x1db230u, 0x11b858u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_11b858:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x11c318u, 0x11b860u)) return; // collisCar2CarMorph__7Vehicle
L_11b860:;
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    { const bool c = BZ_D(20) != BZ_D(16); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11b980; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11b980; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(7) < 0; BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_11b97c; } }
    BZ_D(1) = 0x42480000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x17b8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x17b8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(17) + 0x588u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_F(2));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_F(0));
    BZ_D(2) = BZ_SD(16) < BZ_SD(4) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(4);
    BZ_D(3) = BZ_SD(16) < 256ll ? 1u : 0u;
    { const bool c = BZ_D(5) == BZ_D(0); if (BZ_D(3) == 0) BZ_D(16) = BZ_D(6); if (c) { goto L_11b8d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x13u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3);
L_11b8d8:;
    BZ_D(2) = BZ_SD(16) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11b980; } }
    BZ_D(18) = BZ_D(16) & 0xffull;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1d80b8u, 0x11b8fcu)) return; // inputSetActuator__FiUcUci
L_11b8fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2000u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x11b90cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_11b910; } }
L_11b910:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = ctx->lo;
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d80b8u, 0x11b928u)) return; // inputSetActuator__FiUcUci
L_11b928:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11b980; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u))); goto L_11b980; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x7b4u)));
    { const bool c = BZ_SD(4) < 0; BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { goto L_11b97c; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3cu); if (call.callGuest(8, 0x1d80b8u, 0x11b958u)) return; // inputSetActuator__FiUcUci
L_11b958:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2000u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x11b964u; bozo_break(rdram, ctx, rt, 0x7u); goto L_11b968; } }
L_11b968:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x7b4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d80b8u, 0x11b97cu)) return; // inputSetActuator__FiUcUci
L_11b97c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
L_11b980:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xe0u);
    st<uint32_t>(call, (BZ_W(17) + 0x17ccu), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x280u);
    st<uint32_t>(call, (BZ_W(17) + 0x770u), BZ_W(3));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a4u)));
    st<uint32_t>(call, (BZ_W(17) + 0x17d0u), BZ_W(2)); if (call.callGuest(8, 0x1da1e8u, 0x11b9a8u)) return;
L_11b9a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu))); if (call.callGuest(8, 0x133dc0u, 0x11b9b0u)) return; // InitTakeHitInfo__7TheGame
L_11b9b0:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(20), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(3); st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(0)); if (c) { goto L_11b9d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u))); goto L_11bca8; } }
L_11b9d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x40cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ab0u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ab4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(22) == BZ_D(0); BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_11bca4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x2c8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u))); goto L_11bca8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u))); goto L_11bca8; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x17b8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(18) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11ba48; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xau); goto L_11ba50;
L_11ba48:;
    BZ_D(2) = BZ_SD(2) < BZ_SD(18) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(18) = BZ_D(0);
L_11ba50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u))); goto L_11bca8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x23bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_11bca4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u))); goto L_11bc0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u))); goto L_11bc0c; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(7) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x4e60u);
    BZ_D(11) = ld<uint64_t>(call, (BZ_W(2) + 0x4e60u));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x4e70u);
    BZ_D(9) = bozo::sx32(BZ_W(7) + 0x4e80u);
    BZ_D(8) = 0x4e0000ull;
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(10) = bozo::sx32(BZ_W(8) + 0x4e90u);
    BZ_D(12) = ld<uint64_t>(call, (BZ_W(5) + 0x4e70u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(13) = ld<uint64_t>(call, (BZ_W(7) + 0x4e80u));
    BZ_D(14) = ld<uint64_t>(call, (BZ_W(9) + 0x8u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x2018u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(8) + 0x4e90u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(10) + 0x8u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(11));
    st<uint64_t>(call, (BZ_W(29) + 0x28u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(12));
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(13));
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(14));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x58u), BZ_D(9)); if (call.callGuest(8, 0x1daf28u, 0x11bafcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11bafc:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbe58u, 0x11bb04u)) return; // mathfHeadingFromVector__FP8_fvector
L_11bb04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x60u);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x11bb20u)) return; // boundFAngle__FPf
L_11bb20:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ab8u));
    BZ_F(2) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(1); if (c) { goto L_11bb4c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); goto L_11bb9c;
L_11bb4c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8abcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_11bb6c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u); goto L_11bb9c;
L_11bb6c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ac0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11bbb0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ac4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_11bbb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u);
L_11bb9c:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x11bba8u)) return;
L_11bba8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_11bbf4;
L_11bbb0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ac8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_11bbf0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8accu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_11bbf0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x11bbe8u)) return;
L_11bbe8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); goto L_11bbf4;
L_11bbf0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
L_11bbf4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x11bc04u)) return; // mathfAddVector__FP8_fvectorT0T0
L_11bc04:;
    st<uint32_t>(call, BZ_W(20), BZ_W(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x580u)));
L_11bc0c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb04u))); if (c) { goto L_11bc20; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb04u))); goto L_11bc2c;
L_11bc20:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
L_11bc2c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(19) + 0x284u));
    BZ_F(12) = BZ_F(12) & 0x7FFFFFFFu; if (call.callGuest(8, 0x219b38u, 0x11bc38u)) return; // fptodp
L_11bc38:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x4ea0u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x11bc48u)) return; // dpcmp
L_11bc48:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48du)))); goto L_11bc98; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb08u))); if (c) { goto L_11bc64; } }
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbb08u))); goto L_11bc70;
L_11bc64:;
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
L_11bc70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48du)))); goto L_11bc98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa2u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20c0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x112358u, 0x11bc94u)) return; // AddMessage__7TheGameiiii
L_11bc94:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x48du))));
L_11bc98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3e8u);
    st<uint32_t>(call, (BZ_W(19) + 0x2434u), BZ_W(17));
    if (BZ_D(3) != 0) BZ_D(18) = BZ_D(2);
L_11bca4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x20b0u)));
L_11bca8:;
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20b0u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeb0u))); if (call.callGuest(8, 0x142d98u, 0x11bcbcu)) return; // DispatchHit__12InteractivesP8_fvectoriii
L_11bcbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17d4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x1a4cu), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x17c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x17d4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x17c8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1a54u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x11b7d0, 0x11b838u, 0x11b858u, 0x11b860u, 0x11b8d8u, 0x11b8fcu, 0x11b910u, 0x11b928u, 0x11b958u, 0x11b968u, 0x11b97cu, 0x11b980u, 0x11b9a8u, 0x11b9b0u, 0x11b9d8u, 0x11ba48u, 0x11ba50u, 0x11bafcu, 0x11bb04u, 0x11bb20u, 0x11bb4cu, 0x11bb6cu, 0x11bb9cu, 0x11bba8u, 0x11bbb0u, 0x11bbe8u, 0x11bbf0u, 0x11bbf4u, 0x11bc04u, 0x11bc0cu, 0x11bc20u, 0x11bc2cu, 0x11bc38u, 0x11bc48u, 0x11bc64u, 0x11bc70u, 0x11bc94u, 0x11bc98u, 0x11bca4u, 0x11bca8u, 0x11bcbcu);

TMB_WAITS(0x11b7d0);
// collisClearAllHitsBetweenCars__7VehicleP7VehicleP8_fvectorT2
TMB_ROUTINE(0x11bd08, "collisClearAllHitsBetweenCars__7VehicleP7VehicleP8_fvectorT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11bd70u: goto L_11bd70;
    case 0x11bda0u: goto L_11bda0;
    case 0x11bda8u: goto L_11bda8;
    case 0x11bdb0u: goto L_11bdb0;
    case 0x11bde0u: goto L_11bde0;
    case 0x11be10u: goto L_11be10;
    case 0x11be18u: goto L_11be18;
    case 0x11be20u: goto L_11be20;
    case 0x11be80u: goto L_11be80;
    case 0x11beb0u: goto L_11beb0;
    case 0x11bef0u: goto L_11bef0;
    case 0x11bf08u: goto L_11bf08;
    case 0x11bf48u: goto L_11bf48;
    case 0x11bf84u: goto L_11bf84;
    case 0x11bfb8u: goto L_11bfb8;
    case 0x11c018u: goto L_11c018;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a64u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x784u)));
    if (BZ_D(2) == 0) BZ_D(8) = BZ_D(9);
    BZ_D(2) = BZ_SD(8) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_11bdb0; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) << 6);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(8) = bozo::sx32(BZ_W(4) - BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(16));
L_11bd70:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_11bda8; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x2eu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_11bda8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_11bda0; } }
L_11bda0:;
    st<uint8_t>(call, (BZ_W(4) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
L_11bda8:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u); if (c) { if (call.checkpoint(32, 0x11bd70u)) return; goto L_11bd70; } }
L_11bdb0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1a64u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x784u)));
    if (BZ_D(3) == 0) BZ_D(8) = BZ_D(9);
    BZ_D(2) = BZ_SD(8) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) << 6); if (c) { goto L_11be20; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(8) = bozo::sx32(BZ_W(4) - BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(17));
L_11bde0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_11be18; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(4) + 0x2eu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu); goto L_11be18; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_11be10; } }
L_11be10:;
    st<uint8_t>(call, (BZ_W(4) + 0x30u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffffffu);
L_11be18:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u); if (c) { if (call.checkpoint(32, 0x11bde0u)) return; goto L_11bde0; } }
L_11be20:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11beb0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a5cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u)); goto L_11be80; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11beb0; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2c4u), BZ_F(0)); goto L_11beb0;
L_11be80:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(1) = BZ_F(2) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11beb0; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(0));
L_11beb0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11c018; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ad0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a5cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_11bef0; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(21) = bozo::fmul(ctx, BZ_F(20), BZ_F(0)); goto L_11bf08;
L_11bef0:;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(21) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
L_11bf08:;
    BZ_F(22) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x260u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_D(1) = 0x40000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1d4u), BZ_F(2)); if (call.callGuest(8, 0x1daf88u, 0x11bf48u)) return; // mathfCopyVector__FP8_fvectorT0
L_11bf48:;
    BZ_F(3) = bozo::fadd(ctx, BZ_F(21), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x260u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x264u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x260u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x264u), BZ_F(2)); if (call.callGuest(8, 0x1daff8u, 0x11bf84u)) return; // mathfCopyMatrix__FPA3_fT0
L_11bf84:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x260u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x1d0u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1d0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(22));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x1d4u), BZ_F(2)); if (call.callGuest(8, 0x1daf88u, 0x11bfb8u)) return; // mathfCopyVector__FP8_fvectorT0
L_11bfb8:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(22), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x260u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x50u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x264u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    st<uint32_t>(call, (BZ_W(17) + 0x260u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(19));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x264u), BZ_F(2));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x1daff8u); return; /* mathfCopyMatrix__FPA3_fT0 */
L_11c018:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x11bd08, 0x11bd70u, 0x11bda0u, 0x11bda8u, 0x11bdb0u, 0x11bde0u, 0x11be10u, 0x11be18u, 0x11be20u, 0x11be80u, 0x11beb0u, 0x11bef0u, 0x11bf08u, 0x11bf48u, 0x11bf84u, 0x11bfb8u, 0x11c018u);

// collisShouldBeOnTires__7Vehicle
TMB_ROUTINE(0x11c040, "collisShouldBeOnTires__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c078u: goto L_11c078;
    case 0x11c07cu: goto L_11c07c;
    case 0x11c08cu: goto L_11c08c;
    case 0x11c090u: goto L_11c090;
    default: break;
    }
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_11c08c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1790u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xf8u)); if (c) { goto L_11c078; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
     goto L_11c07c;
L_11c078:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ad4u));
L_11c07c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11c090; } }
L_11c08c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_11c090:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x11c040, 0x11c078u, 0x11c07cu, 0x11c08cu, 0x11c090u);

// collisShouldBeOnTop__7Vehicle
TMB_ROUTINE(0x11c098, "collisShouldBeOnTop__7Vehicle", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c0bcu: goto L_11c0bc;
    case 0x11c0c4u: goto L_11c0c4;
    case 0x11c0d4u: goto L_11c0d4;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1790u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_11c0bc; } }
    BZ_D(1) = 0xffffffffbf000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xf8u)); goto L_11c0c4;
L_11c0bc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xf8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ad8u));
L_11c0c4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11c0d4; } }
L_11c0d4:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x11c098, 0x11c0bcu, 0x11c0c4u, 0x11c0d4u);

// collisCalcHitLocation__7VehicleP8_fvector
TMB_ROUTINE(0x11c0e0, "collisCalcHitLocation__7VehicleP8_fvector", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c150u: goto L_11c150;
    case 0x11c194u: goto L_11c194;
    case 0x11c1d0u: goto L_11c1d0;
    case 0x11c1e8u: goto L_11c1e8;
    case 0x11c240u: goto L_11c240;
    case 0x11c284u: goto L_11c284;
    case 0x11c2a8u: goto L_11c2a8;
    case 0x11c2f4u: goto L_11c2f4;
    case 0x11c2fcu: goto L_11c2fc;
    case 0x11c308u: goto L_11c308;
    case 0x11c30cu: goto L_11c30c;
    default: break;
    }
    BZ_F(5) = BZ_W(0);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x3b8u)); if (c) { goto L_11c1e8; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x600u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x630u)); goto L_11c150; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3b0u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x604u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_11c2a8;
L_11c150:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(3) = BZ_F(1) & 0x7FFFFFFFu; goto L_11c194; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3b0u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x634u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_11c2a8;
L_11c194:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11c1d0; } }
    BZ_F(0) = BZ_F(4) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11c2a8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(5), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_11c2a8;
L_11c1d0:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); goto L_11c2a8;
L_11c1e8:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x690u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x660u)); goto L_11c240; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3b4u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x694u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); goto L_11c2a8;
L_11c240:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu; goto L_11c284; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x3b4u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x664u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); goto L_11c2a8;
L_11c284:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_11c2a8; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_11c2a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
L_11c2a8:;
    st<uint32_t>(call, (BZ_W(4) + 0x179cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1a48u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x1a4cu))); goto L_11c2fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x284u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8adcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x179cu))); goto L_11c308; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ae0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_11c2f4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x179cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x17a0u), BZ_W(2)); return; }
L_11c2f4:;
    { st<uint32_t>(call, (BZ_W(4) + 0x17a0u), BZ_W(0)); return; }
L_11c2fc:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11c30c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x179cu)));
L_11c308:;
    st<uint32_t>(call, (BZ_W(4) + 0x17a0u), BZ_W(2));
L_11c30c:;
    { return; }
}
TMB_RESUMES(0x11c0e0, 0x11c150u, 0x11c194u, 0x11c1d0u, 0x11c1e8u, 0x11c240u, 0x11c284u, 0x11c2a8u, 0x11c2f4u, 0x11c2fcu, 0x11c308u, 0x11c30cu);

// collisCar2CarMorph__7Vehicle
TMB_ROUTINE(0x11c318, "collisCar2CarMorph__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c354u: goto L_11c354;
    case 0x11c368u: goto L_11c368;
    case 0x11c37cu: goto L_11c37c;
    case 0x11c38cu: goto L_11c38c;
    case 0x11c3c0u: goto L_11c3c0;
    case 0x11c3fcu: goto L_11c3fc;
    case 0x11c40cu: goto L_11c40c;
    case 0x11c430u: goto L_11c430;
    case 0x11c440u: goto L_11c440;
    case 0x11c458u: goto L_11c458;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20));
    BZ_D(17) = bozo::sx32(BZ_W(18) + 0x190u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_F(20) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
    BZ_F(12) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x11c354u)) return; // mathfSetFVector__FP8_fvectorfff
L_11c354:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x11c368u)) return;
L_11c368:;
    BZ_D(19) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x1e0u); if (call.callGuest(8, 0x1daf28u, 0x11c37cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_11c37c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0xe0u);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x280u); if (call.callGuest(8, 0x1da1e8u, 0x11c38cu)) return;
L_11c38c:;
    BZ_F(2) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xd0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(29), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x11c3c0u)) return;
L_11c3c0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x3b8u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(4) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_11c3fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x3b0u));
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0)); goto L_11c40c;
L_11c3fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x3b4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(3) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_11c40c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_11c430; } }
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(5), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4)); goto L_11c440;
L_11c430:;
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(5), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(3));
L_11c440:;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x11c0e0u, 0x11c458u)) return; // collisCalcHitLocation__7VehicleP8_fvector
L_11c458:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x11c318, 0x11c354u, 0x11c368u, 0x11c37cu, 0x11c38cu, 0x11c3c0u, 0x11c3fcu, 0x11c40cu, 0x11c430u, 0x11c440u, 0x11c458u);

// collisCheckDrivableSlopeHit__7Vehicle
TMB_ROUTINE(0x11c478, "collisCheckDrivableSlopeHit__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c4d8u: goto L_11c4d8;
    case 0x11c508u: goto L_11c508;
    case 0x11c51cu: goto L_11c51c;
    case 0x11c530u: goto L_11c530;
    case 0x11c540u: goto L_11c540;
    case 0x11c554u: goto L_11c554;
    case 0x11c564u: goto L_11c564;
    case 0x11c58cu: goto L_11c58c;
    case 0x11c5dcu: goto L_11c5dc;
    case 0x11c5e0u: goto L_11c5e0;
    case 0x11c62cu: goto L_11c62c;
    case 0x11c630u: goto L_11c630;
    case 0x11c67cu: goto L_11c67c;
    case 0x11c6c8u: goto L_11c6c8;
    case 0x11c6ccu: goto L_11c6cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1ef4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_11c6c8; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a64u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    if (BZ_D(3) != 0) BZ_D(16) = BZ_D(2);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12);
    BZ_D(17) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dc008u, 0x11c4d8u)) return; // mathfSetFVector__FP8_fvectorfff
L_11c4d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x784u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_11c564; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) << 6);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xb10u);
    BZ_D(17) = bozo::sx32(BZ_W(4) - BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xb20u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(21) = BZ_D(23) + BZ_D(0);
L_11c508:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x30u))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_11c554; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x11c51cu)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_11c51c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_11c540; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x11c530u)) return; // mathfSubVector__FP8_fvectorT0T0
L_11c530:;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xd0u);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x11c540u)) return;
L_11c540:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); if (call.callGuest(8, 0x1daef0u, 0x11c554u)) return; // mathfAddVector__FP8_fvectorT0T0
L_11c554:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x40u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x40u); if (c) { if (call.checkpoint(32, 0x11c508u)) return; goto L_11c508; } }
L_11c564:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(5) = BZ_D(23) + BZ_D(0); if (c) { goto L_11c6c8; } }
    BZ_F(0) = BZ_W(22);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1daf60u, 0x11c58cu)) return; // mathfScaleVector__FP8_fvectorT0f
L_11c58c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x3b8u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_11c5dc; } }
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(2) ^ 0x80000000u; goto L_11c5e0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x1af8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x1af8u), BZ_F(1)); goto L_11c5dc; } }
L_11c5dc:;
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
L_11c5e0:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_11c62c; } }
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(2) ^ 0x80000000u; goto L_11c630; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x1be8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x1be8u), BZ_F(1)); goto L_11c62c; } }
L_11c62c:;
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
L_11c630:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_11c67c; } }
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_11c67c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x1cd8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x1cd8u), BZ_F(1)); goto L_11c67c; } }
L_11c67c:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (c) { goto L_11c6c8; } }
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u)); if (c) { goto L_11c6cc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x1dc8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(18) + 0x1dc8u), BZ_F(1)); goto L_11c6cc; } }
L_11c6c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
L_11c6cc:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x11c478, 0x11c4d8u, 0x11c508u, 0x11c51cu, 0x11c530u, 0x11c540u, 0x11c554u, 0x11c564u, 0x11c58cu, 0x11c5dcu, 0x11c5e0u, 0x11c62cu, 0x11c630u, 0x11c67cu, 0x11c6c8u, 0x11c6ccu);

}
