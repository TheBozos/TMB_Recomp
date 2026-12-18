// TMB decompilation: helicop, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Init__5CableP10Helicopter
TMB_ROUTINE(0x137bd8, "Init__5CableP10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137c18u: goto L_137c18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffc620u))); // PICKUP_CYCLE
    BZ_D(4) = 0x190000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(4) = BZ_D(4) | 0xbe40ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4)); if (call.callGuest(8, 0x1553e0u, 0x137c18u)) return; // CreatePickup__7PickupsiP8_fvector
L_137c18:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(6) = 0x190000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(6) = BZ_D(6) | 0xbe84ull;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xe4u)));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    st<uint32_t>(call, BZ_W(16), BZ_W(7));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1d4ff8u); return; /* hierSetSwitch__FP11_hierswitchi */
    call.jumpGuest(0x137c58u); return; // falls through
}
TMB_RESUMES(0x137bd8, 0x137c18u);

TMB_WAITS(0x137bd8);
// Update__5CableP10Helicopter
TMB_ROUTINE(0x137c58, "Update__5CableP10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137cacu: goto L_137cac;
    case 0x137cc8u: goto L_137cc8;
    case 0x137cd4u: goto L_137cd4;
    case 0x137d24u: goto L_137d24;
    case 0x137d54u: goto L_137d54;
    case 0x137d5cu: goto L_137d5c;
    case 0x137d64u: goto L_137d64;
    case 0x137d68u: goto L_137d68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x56c0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x56c0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    st<uint64_t>(call, BZ_W(29), BZ_D(4));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_137d5c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x137cacu)) return;
L_137cac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x137cc8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_137cc8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u))); if (call.callGuest(8, 0x1c89e8u, 0x137cd4u)) return; // hdReparentCsGrid__FP3_cs
L_137cd4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2)); if (c) { goto L_137d64; } }
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(8) = 0x500000ull;
    BZ_D(7) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(6) = 0x190000ull;
    BZ_D(6) = BZ_D(6) | 0xbe40ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffc620u); // PICKUP_CYCLE
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x8u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x137d20u; bozo_break(rdram, ctx, rt, 0x7u); goto L_137d24; } }
L_137d24:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x3db0u)));
    BZ_D(2) = BZ_D(2) ^ 0x14ull;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(9); if (call.callGuest(8, 0x155a68u, 0x137d54u)) return; // ChangePickupType__7Pickupsii
L_137d54:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_137d68;
L_137d5c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(16) + 0x6u), static_cast<uint8_t>(BZ_W(2)));
L_137d64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_137d68:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x137c58, 0x137cacu, 0x137cc8u, 0x137cd4u, 0x137d24u, 0x137d54u, 0x137d5cu, 0x137d64u, 0x137d68u);

TMB_WAITS(0x137c58);
// InitHelisBefore__11Helicopters
TMB_ROUTINE(0x137d78, "InitHelisBefore__11Helicopters", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137e00u: goto L_137e00;
    case 0x137e40u: goto L_137e40;
    case 0x137e8cu: goto L_137e8c;
    case 0x137e9cu: goto L_137e9c;
    case 0x137eb0u: goto L_137eb0;
    case 0x137ed8u: goto L_137ed8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0xbu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(19) + 0x7u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = bozo::sx32(BZ_W(19) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x620u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x660u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(23));
    BZ_D(16) = bozo::sx32(BZ_W(19) + 0x630u);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_F(20) = BZ_W(0);
    BZ_D(1) = 0x42200000ull;
    BZ_F(23) = BZ_W(1);
    BZ_D(1) = 0x42480000ull;
    BZ_F(22) = BZ_W(1);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(21) = BZ_W(1);
L_137e00:;
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x7u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_F(13) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xa8u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0xd0u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0xb4u), BZ_W(0)); if (call.callGuest(8, 0x1dc008u, 0x137e40u)) return; // mathfSetFVector__FP8_fvectorfff
L_137e40:;
    BZ_F(2) = BZ_W(21);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0xfffff9a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x6ccu), BZ_F(23));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(2), BZ_F(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(21));
    st<uint32_t>(call, (BZ_W(4) + 0x6d0u), BZ_F(1));
    { const bool c = BZ_D(3) == BZ_D(30); st<uint32_t>(call, (BZ_W(4) + 0x6d4u), BZ_F(0)); if (c) { goto L_137e8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_137e8c; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_137e9c; } }
L_137e8c:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(4) + 0x6c8u), BZ_F(0)); goto L_137eb0;
L_137e9c:;
    BZ_D(1) = 0x42f00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x6c8u), BZ_F(0));
L_137eb0:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xfu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x100u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x100u); if (c) { if (call.checkpoint(32, 0x137e00u)) return; goto L_137e00; } }
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(3) = BZ_D(23) + BZ_D(0);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
L_137ed8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(17));
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = BZ_SD(17) < 3ll ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x137ed8u)) return; goto L_137ed8; } }
    st<uint8_t>(call, (BZ_W(19) + 0x13u), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(19) + 0x930u), BZ_W(0));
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
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x137d78, 0x137e00u, 0x137e40u, 0x137e8cu, 0x137e9cu, 0x137eb0u, 0x137ed8u);

TMB_WAITS(0x137d78);
// InitHelisAfter__11Helicopters
TMB_ROUTINE(0x137f40, "InitHelisAfter__11Helicopters", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x137f80u: goto L_137f80;
    case 0x137f94u: goto L_137f94;
    case 0x137fa4u: goto L_137fa4;
    case 0x137fe0u: goto L_137fe0;
    case 0x138018u: goto L_138018;
    case 0x138038u: goto L_138038;
    case 0x138044u: goto L_138044;
    case 0x138058u: goto L_138058;
    case 0x138088u: goto L_138088;
    case 0x138090u: goto L_138090;
    case 0x138098u: goto L_138098;
    case 0x1380a8u: goto L_1380a8;
    case 0x1380c4u: goto L_1380c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x930u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(17) = bozo::sx32(BZ_W(18) + 0x630u); if (c) { goto L_1380a8; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(20) = BZ_D(17) + BZ_D(0);
L_137f80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_138098; } }
     if (call.callGuest(8, 0x1d4e58u, 0x137f94u)) return; // csCreate__Fv
L_137f94:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xa8u), BZ_W(2)); if (c) { goto L_1380c4; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x137fa4u)) return; // hierCsAddToCsList__FP3_cs
L_137fa4:;
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x620u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(21)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(21)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x142d40u, 0x137fe0u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_137fe0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(5) = 0xfffffffffffc0000ull;
    BZ_D(5) = BZ_D(5) | 0x7full;
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 7);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = BZ_D(3) & BZ_D(5);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(6), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x133eb0u, 0x138018u)) return; // RegisterFodderLock__7TheGameP8_fvector
L_138018:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x271eu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(2) >> 18);
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x271fu); if (c) { goto L_138038; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_138044; } }
L_138038:;
    st<uint8_t>(call, (BZ_W(17) + 0x5u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x6u), static_cast<uint8_t>(BZ_W(0))); goto L_138058;
L_138044:;
    st<uint8_t>(call, (BZ_W(17) + 0x6u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x5u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xe8u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x137bd8u, 0x138058u)) return; // Init__5CableP10Helicopter
L_138058:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x5u))));
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x20u);
    st<uint32_t>(call, (BZ_W(17) + 0xb4u), BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(18) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x7u);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0xd4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(17) + 0xd0u), static_cast<uint8_t>(BZ_W(5))); if (call.callGuest(8, 0x139390u, 0x138088u)) return; // Regen__10Helicopter
L_138088:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xf4u); if (call.callGuest(8, 0x178838u, 0x138090u)) return; // initHelicopterSound__15HelicopterSound
L_138090:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x930u)));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_138098:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x100u);
    BZ_D(2) = BZ_SD(19) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x100u); if (c) { if (call.checkpoint(32, 0x137f80u)) return; goto L_137f80; } }
L_1380a8:;
    BZ_D(4) = 0x500000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffc620u); // PICKUP_CYCLE
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0xffffc620u), BZ_W(0)); // PICKUP_CYCLE
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
L_1380c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x137f40, 0x137f80u, 0x137f94u, 0x137fa4u, 0x137fe0u, 0x138018u, 0x138038u, 0x138044u, 0x138058u, 0x138088u, 0x138090u, 0x138098u, 0x1380a8u, 0x1380c4u);

TMB_WAITS(0x137f40);
// UpdateHelis__11Helicopters
TMB_ROUTINE(0x1380e8, "UpdateHelis__11Helicopters", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x138110u: goto L_138110;
    case 0x13813cu: goto L_13813c;
    case 0x138144u: goto L_138144;
    case 0x138154u: goto L_138154;
    case 0x138158u: goto L_138158;
    case 0x138164u: goto L_138164;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_138164; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x930u)));
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(4) + 0x630u); if (c) { goto L_138164; } }
L_138110:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_138158; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x4u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_138158; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x7u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu)); goto L_138144; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x139250u, 0x13813cu)) return; // UpdateDeath__10Helicopter
L_13813c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_138158;
L_138144:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_138158; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1382a0u, 0x138154u)) return; // Update__10Helicopter
L_138154:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_138158:;
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x100u); if (c) { if (call.checkpoint(32, 0x138110u)) return; goto L_138110; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_138164:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1380e8, 0x138110u, 0x13813cu, 0x138144u, 0x138154u, 0x138158u, 0x138164u);

TMB_WAITS(0x1380e8);
// AddHeliEpNode__11HelicoptersP9_hierhead
TMB_ROUTINE(0x138178, "AddHeliEpNode__11HelicoptersP9_hierhead", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1381a8u: goto L_1381a8;
    case 0x1381d4u: goto L_1381d4;
    case 0x1381e0u: goto L_1381e0;
    case 0x13820cu: goto L_13820c;
    case 0x138230u: goto L_138230;
    case 0x13825cu: goto L_13825c;
    case 0x138284u: goto L_138284;
    case 0x138288u: goto L_138288;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = 0xfffffffffffc0000ull;
    BZ_D(2) = 0xffffffff9c800000ull;
    BZ_D(3) = BZ_D(6) & BZ_D(3);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_13820c; } }
    BZ_D(3) = BZ_D(6) & 0x3full;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1381d4; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x710u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
L_1381a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x100u);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x1381a8u)) return; goto L_1381a8; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); call.jumpGuest(0x12a368u); return; /* AddEpNode__7EnvHeliP9_hierhead */
L_1381d4:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x910u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
L_1381e0:;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffff00u);
    { const bool c = BZ_SD(3) >= 0;  if (c) { if (call.checkpoint(32, 0x1381e0u)) return; goto L_1381e0; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(6) + BZ_W(4)); call.jumpGuest(0x12a368u); return; /* AddEpNode__7EnvHeliP9_hierhead */
L_13820c:;
    BZ_D(2) = 0xffffffff9c840000ull;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_138230; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x930u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 8);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x714u), BZ_W(5)); return; }
L_138230:;
    BZ_D(2) = 0xffffffff9c7c0000ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_138284; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(6) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u); if (c) { goto L_13825c; } }
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x930u))); goto L_138288; } }
L_13825c:;
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x27f4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x930u))); goto L_138288; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(4) = BZ_D(4) | 0xa560ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4)); call.jumpGuest(0x12a368u); return; /* AddEpNode__7EnvHeliP9_hierhead */
L_138284:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x930u)));
L_138288:;
    BZ_D(3) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x930u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(3) + 0x620u), BZ_W(5)); return; }
}
TMB_RESUMES(0x138178, 0x1381a8u, 0x1381d4u, 0x1381e0u, 0x13820cu, 0x138230u, 0x13825cu, 0x138284u, 0x138288u);

TMB_WAITS(0x138178);
// Update__10Helicopter
TMB_ROUTINE(0x1382a0, "Update__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1382c0u: goto L_1382c0;
    case 0x1382ccu: goto L_1382cc;
    case 0x1382f4u: goto L_1382f4;
    case 0x1382fcu: goto L_1382fc;
    case 0x138338u: goto L_138338;
    case 0x138348u: goto L_138348;
    case 0x13835cu: goto L_13835c;
    case 0x138378u: goto L_138378;
    case 0x138398u: goto L_138398;
    case 0x1383b4u: goto L_1383b4;
    case 0x1383c8u: goto L_1383c8;
    case 0x1383d0u: goto L_1383d0;
    case 0x1383e0u: goto L_1383e0;
    case 0x138408u: goto L_138408;
    case 0x138410u: goto L_138410;
    case 0x138460u: goto L_138460;
    case 0x138470u: goto L_138470;
    case 0x138478u: goto L_138478;
    case 0x1384a0u: goto L_1384a0;
    case 0x1384d0u: goto L_1384d0;
    case 0x1384ecu: goto L_1384ec;
    case 0x1384f4u: goto L_1384f4;
    case 0x138508u: goto L_138508;
    case 0x138514u: goto L_138514;
    case 0x138528u: goto L_138528;
    case 0x138548u: goto L_138548;
    case 0x138550u: goto L_138550;
    case 0x138554u: goto L_138554;
    case 0x138558u: goto L_138558;
    case 0x13858cu: goto L_13858c;
    case 0x1385a8u: goto L_1385a8;
    case 0x1385b4u: goto L_1385b4;
    case 0x1385d8u: goto L_1385d8;
    case 0x1385f0u: goto L_1385f0;
    case 0x138608u: goto L_138608;
    case 0x138624u: goto L_138624;
    case 0x138658u: goto L_138658;
    case 0x138670u: goto L_138670;
    case 0x13868cu: goto L_13868c;
    case 0x1386a8u: goto L_1386a8;
    case 0x1386bcu: goto L_1386bc;
    case 0x1386c4u: goto L_1386c4;
    case 0x1386dcu: goto L_1386dc;
    case 0x1386f0u: goto L_1386f0;
    case 0x138718u: goto L_138718;
    case 0x138720u: goto L_138720;
    case 0x138728u: goto L_138728;
    case 0x138730u: goto L_138730;
    case 0x138758u: goto L_138758;
    case 0x13875cu: goto L_13875c;
    case 0x138760u: goto L_138760;
    case 0x138774u: goto L_138774;
    case 0x138778u: goto L_138778;
    case 0x13878cu: goto L_13878c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20)); if (call.callGuest(8, 0x1f6a40u, 0x1382c0u)) return; // timerGetUpdateRate__Fv
L_1382c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1382c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1382cc; } }
L_1382cc:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u))));
    BZ_D(3) = ctx->lo;
    BZ_F(21) = BZ_W(3);
    BZ_F(21) = bozo::ps2f::fromInt(BZ_F(21));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1382f4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138eb8u, 0x1382f4u)) return; // GetClosestPlayer__10Helicopter
L_1382f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1387a8u, 0x1382fcu)) return; // FigureOutState__10Helicopter
L_1382fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xacu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    BZ_D(7) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x6u))));
    { const bool c = BZ_D(7) == BZ_D(5); BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2)); if (c) { goto L_1385b4; } }
    BZ_D(2) = BZ_SD(7) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_138338; } }
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_138348; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_138760;
L_138338:;
    { const bool c = BZ_D(7) == BZ_D(2);  if (c) { goto L_138728; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_138760;
L_138348:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9140u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1394f8u, 0x13835cu)) return; // GetHeading__10HelicopterP8_fvectorT1
L_13835c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x138378u)) return; // boundFAngle__FPf
L_138378:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9144u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9148u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1ee778u, 0x138398u)) return; // smoothEasyInTC__Fffff
L_138398:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(14) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee828u, 0x1383b4u)) return; // smoothEasyInAngleTC__Fffff
L_1383b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x138828u, 0x1383c8u)) return; // UpdateRot__10Helicopterf
L_1383c8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138980u, 0x1383d0u)) return; // UpdateTrans__10Helicopter
L_1383d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1383e0u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1383e0:;
    BZ_F(1) = BZ_F(0);
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_138410; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138fa0u, 0x138408u)) return; // GetNextAttractPt__10Helicopter
L_138408:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(21)); goto L_138554;
L_138410:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_1384a0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff914cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_138460; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138460; } }
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9150u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9154u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); goto L_138470;
L_138460:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9158u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff915cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9160u));
L_138470:;
     if (call.callGuest(8, 0x1ee778u, 0x138478u)) return; // smoothEasyInTC__Fffff
L_138478:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_138558; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9164u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9168u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff916cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u)); goto L_138548;
L_1384a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9170u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u))); if (c) { goto L_1384ec; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_1384f4; } }
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9174u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9178u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x1384d0u)) return; // smoothEasyInTC__Fffff
L_1384d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff917cu));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9180u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u)); goto L_138548;
L_1384ec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138514; } }
L_1384f4:;
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9184u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9188u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x138508u)) return; // smoothEasyInTC__Fffff
L_138508:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0)); goto L_138554;
L_138514:;
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff918cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9190u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x138528u)) return; // smoothEasyInTC__Fffff
L_138528:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9194u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9198u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0x98u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1));
L_138548:;
     if (call.callGuest(8, 0x1ee778u, 0x138550u)) return; // smoothEasyInTC__Fffff
L_138550:;
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0));
L_138554:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
L_138558:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff919cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_13875c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91a0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91a4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x10u));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xc0u));
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee778u, 0x13858cu)) return; // smoothEasyInTC__Fffff
L_13858c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x14u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xc4u)); if (call.callGuest(8, 0x1ee778u, 0x1385a8u)) return; // smoothEasyInTC__Fffff
L_1385a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0)); goto L_138758;
L_1385b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 301ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(2)); if (c) { goto L_1385d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91a8u));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
L_1385d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xdcu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1dbd58u, 0x1385f0u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_1385f0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91acu));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(29), BZ_F(1)); goto L_138608; } }
L_138608:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x138624u)) return; // boundFAngle__FPf
L_138624:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91b0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_138658; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_1386c4; } }
L_138658:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91b8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x94u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91bcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91c0u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x138670u)) return; // smoothEasyInTC__Fffff
L_138670:;
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee828u, 0x13868cu)) return; // smoothEasyInAngleTC__Fffff
L_13868c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91c4u));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x1ee828u, 0x1386a8u)) return; // smoothEasyInAngleTC__Fffff
L_1386a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (call.callGuest(8, 0x138828u, 0x1386bcu)) return; // UpdateRot__10Helicopterf
L_1386bc:;
     goto L_1386f0;
L_1386c4:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91c8u));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(15));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91ccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91d0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee828u, 0x1386dcu)) return; // smoothEasyInAngleTC__Fffff
L_1386dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(4) + 0x60u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1386f0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1386f0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91d8u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(1)); if (c) { goto L_138718; } }
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(2));
L_138718:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138980u, 0x138720u)) return; // UpdateTrans__10Helicopter
L_138720:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_13875c;
L_138728:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x138980u, 0x138730u)) return; // UpdateTrans__10Helicopter
L_138730:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(1) = 0x44960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u)))); goto L_13875c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x139390u, 0x138758u)) return; // Regen__10Helicopter
L_138758:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u))));
L_13875c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_138760:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); goto L_138778; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xe8u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x137c58u, 0x138774u)) return; // Update__5CableP10Helicopter
L_138774:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
L_138778:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xf4u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x178848u, 0x13878cu)) return; // updateHelicopterSound__15HelicopterSoundP8_fvectorii
L_13878c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1382a0, 0x1382c0u, 0x1382ccu, 0x1382f4u, 0x1382fcu, 0x138338u, 0x138348u, 0x13835cu, 0x138378u, 0x138398u, 0x1383b4u, 0x1383c8u, 0x1383d0u, 0x1383e0u, 0x138408u, 0x138410u, 0x138460u, 0x138470u, 0x138478u, 0x1384a0u, 0x1384d0u, 0x1384ecu, 0x1384f4u, 0x138508u, 0x138514u, 0x138528u, 0x138548u, 0x138550u, 0x138554u, 0x138558u, 0x13858cu, 0x1385a8u, 0x1385b4u, 0x1385d8u, 0x1385f0u, 0x138608u, 0x138624u, 0x138658u, 0x138670u, 0x13868cu, 0x1386a8u, 0x1386bcu, 0x1386c4u, 0x1386dcu, 0x1386f0u, 0x138718u, 0x138720u, 0x138728u, 0x138730u, 0x138758u, 0x13875cu, 0x138760u, 0x138774u, 0x138778u, 0x13878cu);

TMB_WAITS(0x1382a0);
// FigureOutState__10Helicopter
TMB_ROUTINE(0x1387a8, "FigureOutState__10Helicopter", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1387ccu: goto L_1387cc;
    case 0x1387e8u: goto L_1387e8;
    case 0x138814u: goto L_138814;
    case 0x13881cu: goto L_13881c;
    case 0x138820u: goto L_138820;
    default: break;
    }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x5u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u))); goto L_1387cc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x6u))));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_138820; } }
    { st<uint8_t>(call, (BZ_W(4) + 0x6u), static_cast<uint8_t>(BZ_W(0))); return; }
L_1387cc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u); if (c) { goto L_1387e8; } }
    BZ_D(3) = BZ_SD(2) < 1801ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(2)); if (c) { goto L_13881c; } }
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0)); goto L_13881c;
L_1387e8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0xd8u));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x14u))); goto L_138814; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint8_t>(call, (BZ_W(4) + 0x6u), static_cast<uint8_t>(BZ_W(2))); return; }
L_138814:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_138820; } }
L_13881c:;
    st<uint8_t>(call, (BZ_W(4) + 0x6u), static_cast<uint8_t>(BZ_W(0)));
L_138820:;
    { return; }
}
TMB_RESUMES(0x1387a8, 0x1387ccu, 0x1387e8u, 0x138814u, 0x13881cu, 0x138820u);

TMB_WAITS(0x1387a8);
// UpdateRot__10Helicopterf
TMB_ROUTINE(0x138828, "UpdateRot__10Helicopterf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x138850u: goto L_138850;
    case 0x138868u: goto L_138868;
    case 0x1388bcu: goto L_1388bc;
    case 0x1388e0u: goto L_1388e0;
    case 0x13891cu: goto L_13891c;
    case 0x138940u: goto L_138940;
    case 0x138948u: goto L_138948;
    case 0x138954u: goto L_138954;
    case 0x138968u: goto L_138968;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1db120u, 0x138850u)) return; // mathfRotMatrixH__FPA3_ff
L_138850:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(20)); if (call.callGuest(8, 0x1bffc8u, 0x138868u)) return; // boundFAngle__FPf
L_138868:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91dcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_1388e0; } }
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1388bc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91e0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138940; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91e4u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91e8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_138948;
L_1388bc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91ecu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138940; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91f0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91f4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_138948;
L_1388e0:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_13891c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91f8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138940; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff91fcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9200u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_138948;
L_13891c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9204u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u))); if (c) { goto L_138940; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9208u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff920cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_138948;
L_138940:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9210u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
L_138948:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9214u));
     if (call.callGuest(8, 0x1ee778u, 0x138954u)) return; // smoothEasyInTC__Fffff
L_138954:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x138968u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_138968:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x138828, 0x138850u, 0x138868u, 0x1388bcu, 0x1388e0u, 0x13891cu, 0x138940u, 0x138948u, 0x138954u, 0x138968u);

TMB_WAITS(0x138828);
// UpdateTrans__10Helicopter
TMB_ROUTINE(0x138980, "UpdateTrans__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1389c0u: goto L_1389c0;
    case 0x1389ccu: goto L_1389cc;
    case 0x138a04u: goto L_138a04;
    case 0x138a10u: goto L_138a10;
    case 0x138a98u: goto L_138a98;
    case 0x138ab0u: goto L_138ab0;
    case 0x138ac0u: goto L_138ac0;
    case 0x138b00u: goto L_138b00;
    case 0x138b0cu: goto L_138b0c;
    case 0x138b34u: goto L_138b34;
    case 0x138b64u: goto L_138b64;
    case 0x138b68u: goto L_138b68;
    case 0x138ba4u: goto L_138ba4;
    case 0x138bb4u: goto L_138bb4;
    case 0x138bc4u: goto L_138bc4;
    case 0x138bf8u: goto L_138bf8;
    case 0x138c14u: goto L_138c14;
    case 0x138c24u: goto L_138c24;
    case 0x138c54u: goto L_138c54;
    case 0x138c60u: goto L_138c60;
    case 0x138c90u: goto L_138c90;
    case 0x138c9cu: goto L_138c9c;
    case 0x138cb0u: goto L_138cb0;
    case 0x138cc8u: goto L_138cc8;
    case 0x138cd0u: goto L_138cd0;
    case 0x138cdcu: goto L_138cdc;
    case 0x138ce8u: goto L_138ce8;
    case 0x138d10u: goto L_138d10;
    case 0x138d30u: goto L_138d30;
    case 0x138d40u: goto L_138d40;
    case 0x138d54u: goto L_138d54;
    case 0x138d5cu: goto L_138d5c;
    case 0x138d7cu: goto L_138d7c;
    case 0x138d88u: goto L_138d88;
    case 0x138de8u: goto L_138de8;
    case 0x138e18u: goto L_138e18;
    case 0x138e28u: goto L_138e28;
    case 0x138e44u: goto L_138e44;
    case 0x138e5cu: goto L_138e5c;
    case 0x138e78u: goto L_138e78;
    case 0x138e80u: goto L_138e80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff10u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x40u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(22));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(20)); if (call.callGuest(8, 0x1f6a40u, 0x1389c0u)) return; // timerGetUpdateRate__Fv
L_1389c0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1389c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1389cc; } }
L_1389cc:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(3) = ctx->lo;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_F(22) = BZ_W(3);
    BZ_F(22) = bozo::ps2f::fromInt(BZ_F(22));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6)); if (call.callGuest(8, 0x1daf28u, 0x138a04u)) return; // mathfSubVector__FP8_fvectorT0T0
L_138a04:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x138a10u)) return; // mathfDotProduct__FP8_fvectorT0
L_138a10:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x4cu));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_F(6) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(22));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x420c0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(5));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0xcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0xcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(5));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_F(21) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(2)); if (call.callGuest(8, 0x1daf60u, 0x138a98u)) return; // mathfScaleVector__FP8_fvectorT0f
L_138a98:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x138ab0u)) return; // mathfAddVector__FP8_fvectorT0T0
L_138ab0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1cec90u, 0x138ac0u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_138ac0:;
    BZ_F(4) = BZ_F(0);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x5u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0x90u), BZ_F(4)); if (c) { goto L_138b0c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x9cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(2); if (c) { goto L_138b00; } }
    BZ_F(13) = BZ_F(0);
L_138b00:;
    BZ_F(21) = BZ_F(13);
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x6u)); goto L_138b68;
L_138b0c:;
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x6u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x6u)); if (c) { goto L_138b34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xa4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(4));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_138b68;
L_138b34:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x9cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0xa0u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(4));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(0); if (c) { goto L_138b64; } }
    BZ_F(13) = BZ_F(1);
L_138b64:;
    BZ_F(21) = BZ_F(13);
L_138b68:;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 24);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    { const bool c = BZ_D(2) != BZ_D(16);  if (c) { goto L_138bc4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xdcu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xa4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_F(13) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(13)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_138ba4; } }
    BZ_F(13) = BZ_F(20); goto L_138bb4;
L_138ba4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(13) = BZ_F(21); goto L_138bb4; } }
L_138bb4:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9218u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff921cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_138cc8;
L_138bc4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x38u)); goto L_138cdc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = bozo::fsub(ctx, BZ_F(21), BZ_F(0)); goto L_138c24; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9220u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9224u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x138bf8u)) return; // smoothEasyInTC__Fffff
L_138bf8:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9228u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); if (call.callGuest(8, 0x1ee778u, 0x138c14u)) return; // smoothEasyInTC__Fffff
L_138c14:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); goto L_138ce8;
L_138c24:;
    BZ_D(1) = 0x40800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0)); goto L_138c60; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff922cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9230u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9234u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); if (call.callGuest(8, 0x1ee778u, 0x138c54u)) return; // smoothEasyInTC__Fffff
L_138c54:;
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
L_138c60:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x38u)); goto L_138c9c; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9238u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff923cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x38u)); if (call.callGuest(8, 0x1ee778u, 0x138c90u)) return; // smoothEasyInTC__Fffff
L_138c90:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); goto L_138ce8;
L_138c9c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9240u));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9244u));
    BZ_F(15) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x138cb0u)) return; // smoothEasyInTC__Fffff
L_138cb0:;
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
    BZ_F(13) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9248u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
L_138cc8:;
     if (call.callGuest(8, 0x1ee778u, 0x138cd0u)) return; // smoothEasyInTC__Fffff
L_138cd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0)); goto L_138ce8;
L_138cdc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff924cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x38u), BZ_F(0));
L_138ce8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::o__tmp_0_817)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_138d10; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x98u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9250u));
    st<uint32_t>(call, BZ_GP(sym::o__tmp_0_817), BZ_W(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::MAX_V_816), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
L_138d10:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x38u));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x60u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); if (call.callGuest(8, 0x1daf60u, 0x138d30u)) return; // mathfScaleVector__FP8_fvectorT0f
L_138d30:;
    BZ_F(12) = BZ_F(22);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf60u, 0x138d40u)) return; // mathfScaleVector__FP8_fvectorT0f
L_138d40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x138d54u)) return; // mathfAddVector__FP8_fvectorT0T0
L_138d54:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u))); if (call.callGuest(8, 0x1c89e8u, 0x138d5cu)) return; // hdReparentCsGrid__FP3_cs
L_138d5c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(6)); if (call.callGuest(8, 0x1daf28u, 0x138d7cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_138d7c:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da710u, 0x138d88u)) return; // mathfDotProduct__FP8_fvectorT0
L_138d88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_F(6) = BZ_F(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(16));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x44u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(6), BZ_F(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::locatorEnable)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(6), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xc0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0xc4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0xc8u), BZ_F(0)); if (c) { goto L_138e80; } }
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0xc0u); if (call.callGuest(8, 0x1c1b20u, 0x138de8u)) return; // drawInit__Fv
L_138de8:;
    BZ_D(1) = 0xffffffffc0e00000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(2) = 0x4e0000ull;
    BZ_D(1) = 0x40e00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(2) + 0x56d0u));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x56d0u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
L_138e18:;
    BZ_F(12) = BZ_F(21);
    st<uint64_t>(call, (BZ_W(29) + 0x48u), BZ_D(19));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x138e28u)) return; // mathfRandf__Fff
L_138e28:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc0u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x138e44u)) return; // mathfRandf__Fff
L_138e44:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc4u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x138e5cu)) return; // mathfRandf__Fff
L_138e5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0xc8u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(1)); if (call.callGuest(8, 0x1f4d60u, 0x138e78u)) return; // terrainDrawLine__FP8_fvectorT0T0
L_138e78:;
    { const bool c = BZ_SD(16) >= 0; if (c) { st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20)); if (call.checkpoint(32, 0x138e18u)) return; goto L_138e18; } }
L_138e80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xf0u); return; }
}
TMB_RESUMES(0x138980, 0x1389c0u, 0x1389ccu, 0x138a04u, 0x138a10u, 0x138a98u, 0x138ab0u, 0x138ac0u, 0x138b00u, 0x138b0cu, 0x138b34u, 0x138b64u, 0x138b68u, 0x138ba4u, 0x138bb4u, 0x138bc4u, 0x138bf8u, 0x138c14u, 0x138c24u, 0x138c54u, 0x138c60u, 0x138c90u, 0x138c9cu, 0x138cb0u, 0x138cc8u, 0x138cd0u, 0x138cdcu, 0x138ce8u, 0x138d10u, 0x138d30u, 0x138d40u, 0x138d54u, 0x138d5cu, 0x138d7cu, 0x138d88u, 0x138de8u, 0x138e18u, 0x138e28u, 0x138e44u, 0x138e5cu, 0x138e78u, 0x138e80u);

TMB_WAITS(0x138980);
// GetClosestPlayer__10Helicopter
TMB_ROUTINE(0x138eb8, "GetClosestPlayer__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x138efcu: goto L_138efc;
    case 0x138f10u: goto L_138f10;
    case 0x138f18u: goto L_138f18;
    case 0x138f28u: goto L_138f28;
    case 0x138f54u: goto L_138f54;
    case 0x138f74u: goto L_138f74;
    case 0x138f80u: goto L_138f80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u))); if (c) { goto L_138efc; } }
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_138f18; } }
L_138efc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x138f10u)) return; // mathfManhatDist__FP8_fvectorT0
L_138f10:;
    st<uint32_t>(call, (BZ_W(17) + 0xd8u), BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_138f18:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = 0x1b0000ull; if (c) { goto L_138f80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_138f28:;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x28b0u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); goto L_138f74; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xa8u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x138f54u)) return; // mathfManhatDist__FP8_fvectorT0
L_138f54:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0xd8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (c) { goto L_138f74; } }
    st<uint32_t>(call, (BZ_W(17) + 0xd8u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0xdcu), BZ_W(16));
L_138f74:;
    BZ_D(2) = BZ_SD(18) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { if (call.checkpoint(32, 0x138f28u)) return; goto L_138f28; } }
L_138f80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x138eb8, 0x138efcu, 0x138f10u, 0x138f18u, 0x138f28u, 0x138f54u, 0x138f74u, 0x138f80u);

TMB_WAITS(0x138eb8);
// GetNextAttractPt__10Helicopter
TMB_ROUTINE(0x138fa0, "GetNextAttractPt__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x138fdcu: goto L_138fdc;
    case 0x138fe4u: goto L_138fe4;
    case 0x139010u: goto L_139010;
    case 0x139014u: goto L_139014;
    case 0x139020u: goto L_139020;
    case 0x139028u: goto L_139028;
    case 0x139060u: goto L_139060;
    case 0x139074u: goto L_139074;
    case 0x13909cu: goto L_13909c;
    case 0x1390a8u: goto L_1390a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_138fe4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x139390u, 0x138fdcu)) return; // Regen__10Helicopter
L_138fdc:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u))); goto L_139074;
L_138fe4:;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_139010; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_139020; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(4)); if (c) { goto L_139014; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    st<uint32_t>(call, (BZ_W(17) + 0xacu), BZ_W(2)); goto L_139074;
L_139010:;
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(4));
L_139014:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    st<uint32_t>(call, (BZ_W(17) + 0xacu), BZ_W(2)); goto L_139074;
L_139020:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x139028u)) return; // mathfRand__Fii
L_139028:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu))); goto L_139060; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
L_139060:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    st<uint32_t>(call, (BZ_W(17) + 0xb0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(17) + 0xacu), BZ_W(3));
L_139074:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xacu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x40u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(7)); if (call.callGuest(8, 0x1daf28u, 0x13909cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_13909c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1390a8u)) return; // mathfNormalize__FP8_fvectorT0
L_1390a8:;
    st<uint32_t>(call, (BZ_W(17) + 0x4cu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x138fa0, 0x138fdcu, 0x138fe4u, 0x139010u, 0x139014u, 0x139020u, 0x139028u, 0x139060u, 0x139074u, 0x13909cu, 0x1390a8u);

TMB_WAITS(0x138fa0);
// TakeHit__10HelicopterP8_fvectorii
TMB_ROUTINE(0x1390c0, "TakeHit__10HelicopterP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x139128u: goto L_139128;
    case 0x13913cu: goto L_13913c;
    case 0x139154u: goto L_139154;
    case 0x139178u: goto L_139178;
    case 0x1391b8u: goto L_1391b8;
    case 0x1391fcu: goto L_1391fc;
    case 0x139200u: goto L_139200;
    case 0x13923cu: goto L_13923c;
    case 0x139240u: goto L_139240;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); if (c) { goto L_13923c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x7u))));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_13923c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint8_t>(call, (BZ_W(16) + 0x7u), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x139128u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_139128:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x13913cu)) return; // mathfRand__Fii
L_13913c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x139154u)) return; // playDestructibleSound__FP8_fvectoriiii
L_139154:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::numHelisHit)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, BZ_GP(sym::numHelisHit), BZ_W(2)); if (c) { goto L_13923c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x139178u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_139178:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13923c; } }
    BZ_D(2) = 0x150000ull;
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_139240; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x22c8u);
L_1391b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2));
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1391b8u)) return; goto L_1391b8; } }
    { const bool c = BZ_SD(17) > 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x22c8u))); goto L_139200; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x2140u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x2140u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x14c1f8u, 0x1391fcu)) return; // StartAnimation__8LauncherP7Vehicleif
L_1391fc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x22c8u)));
L_139200:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x22d0u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(17) = bozo::sx32(BZ_W(17) - BZ_W(3));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = BZ_SD(2) < 13ll ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xa9u);
    if (BZ_D(3) == 0) BZ_D(2) = BZ_D(6);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x22d0u), BZ_W(9)); if (call.callGuest(8, 0x112358u, 0x13923cu)) return; // AddMessage__7TheGameiiii
L_13923c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_139240:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1390c0, 0x139128u, 0x13913cu, 0x139154u, 0x139178u, 0x1391b8u, 0x1391fcu, 0x139200u, 0x13923cu, 0x139240u);

TMB_WAITS(0x1390c0);
// UpdateDeath__10Helicopter
TMB_ROUTINE(0x139250, "UpdateDeath__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1392b0u: goto L_1392b0;
    case 0x1392ccu: goto L_1392cc;
    case 0x1392e4u: goto L_1392e4;
    case 0x1392f8u: goto L_1392f8;
    case 0x139338u: goto L_139338;
    case 0x139348u: goto L_139348;
    case 0x139364u: goto L_139364;
    case 0x13936cu: goto L_13936c;
    case 0x139374u: goto L_139374;
    case 0x139378u: goto L_139378;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 120ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (c) { goto L_13936c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9254u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(21));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1db230u, 0x1392b0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1392b0:;
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9258u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff925cu));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x1392ccu)) return; // smoothEasyIn__Fffff
L_1392cc:;
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1392e4u)) return;
L_1392e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1392f8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1392f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3cu);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_139378; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_F(13) = BZ_F(21);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe0u)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9260u));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9264u));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u); if (call.callGuest(8, 0x10de38u, 0x139338u)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_139338:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xf4u);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x178840u, 0x139348u)) return; // terminateHelicopterSound__15HelicopterSound
L_139348:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x139364u)) return; // playDestructibleSound__FP8_fvectoriiii
L_139364:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_139378;
L_13936c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x139390u, 0x139374u)) return; // Regen__10Helicopter
L_139374:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_139378:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x139250, 0x1392b0u, 0x1392ccu, 0x1392e4u, 0x1392f8u, 0x139338u, 0x139348u, 0x139364u, 0x13936cu, 0x139374u, 0x139378u);

TMB_WAITS(0x139250);
// Regen__10Helicopter
TMB_ROUTINE(0x139390, "Regen__10Helicopter", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1393c4u: goto L_1393c4;
    case 0x139418u: goto L_139418;
    case 0x139438u: goto L_139438;
    case 0x139458u: goto L_139458;
    case 0x13946cu: goto L_13946c;
    case 0x139484u: goto L_139484;
    case 0x139498u: goto L_139498;
    case 0x1394a8u: goto L_1394a8;
    case 0x1394b8u: goto L_1394b8;
    case 0x1394dcu: goto L_1394dc;
    case 0x1394e0u: goto L_1394e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0xd0u))));
    { const bool c = BZ_SD(2) > 0; BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1393c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    st<uint8_t>(call, (BZ_W(16) + 0x4u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_1394dc;
L_1393c4:;
    st<uint8_t>(call, (BZ_W(16) + 0x7u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x4u), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint8_t>(call, (BZ_W(16) + 0x6u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xd4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::currentStartPt)));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_D(6) = ld<uint8_t>(call, BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xacu), BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::currentStartPt), BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0xd0u))));
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_GP(sym::currentStartPt), BZ_W(0)); goto L_139418; } }
L_139418:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(20) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x139438u)) return; // mathfCopyVector__FP8_fvectorT0
L_139438:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x138fa0u, 0x139458u)) return; // GetNextAttractPt__10Helicopter
L_139458:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x13946cu)) return; // mathfSetFVector__FP8_fvectorfff
L_13946c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x139484u)) return; // mathfSetFVector__FP8_fvectorfff
L_139484:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x139498u)) return; // mathfSetFVector__FP8_fvectorfff
L_139498:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1394a8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1394a8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1db230u, 0x1394b8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1394b8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xa8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x5u))));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1394e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xe8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
L_1394dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1394e0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x139390, 0x1393c4u, 0x139418u, 0x139438u, 0x139458u, 0x13946cu, 0x139484u, 0x139498u, 0x1394a8u, 0x1394b8u, 0x1394dcu, 0x1394e0u);

TMB_WAITS(0x139390);
// GetHeading__10HelicopterP8_fvectorT1
TMB_ROUTINE(0x1394f8, "GetHeading__10HelicopterP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13952cu: goto L_13952c;
    case 0x139534u: goto L_139534;
    case 0x139540u: goto L_139540;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(3) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_13952c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9268u));
L_13952c:;
     if (call.callGuest(8, 0x213ca0u, 0x139534u)) return; // atan2f
L_139534:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x139540u)) return; // boundFAngle__FPf
L_139540:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1394f8, 0x13952cu, 0x139534u, 0x139540u);

}
