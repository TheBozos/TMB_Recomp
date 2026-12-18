// TMB decompilation: envheli, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitBefore__7EnvHeli
TMB_ROUTINE(0x129568, "InitBefore__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1295a8u: goto L_1295a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_F(12) = BZ_W(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x294u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    BZ_F(13) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_F(14) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1295a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1295a8:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x8cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x88u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x129568, 0x1295a8u);

// InitAfter__7EnvHeli
TMB_ROUTINE(0x1295d8, "InitAfter__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129628u: goto L_129628;
    case 0x129654u: goto L_129654;
    case 0x129680u: goto L_129680;
    case 0x1296a8u: goto L_1296a8;
    case 0x1296d4u: goto L_1296d4;
    case 0x1296e8u: goto L_1296e8;
    case 0x1296f8u: goto L_1296f8;
    case 0x129728u: goto L_129728;
    case 0x129760u: goto L_129760;
    case 0x12976cu: goto L_12976c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(12) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0xa0u);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e90u));
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HELI_HEIGHT));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1dc008u, 0x129628u)) return; // mathfSetFVector__FP8_fvectorfff
L_129628:;
    st<uint32_t>(call, (BZ_W(19) + 0x20u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(17));
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(19) + 0x1cu), BZ_W(16));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0xd0u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e94u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e98u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HELI_HEIGHT)); if (call.callGuest(8, 0x1dc008u, 0x129654u)) return; // mathfSetFVector__FP8_fvectorfff
L_129654:;
    st<uint32_t>(call, (BZ_W(19) + 0x1cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_W(16));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x100u);
    BZ_D(1) = 0xffffffffc4970000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e9cu));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HELI_HEIGHT)); if (call.callGuest(8, 0x1dc008u, 0x129680u)) return; // mathfSetFVector__FP8_fvectorfff
L_129680:;
    st<uint32_t>(call, (BZ_W(19) + 0x1cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_W(16));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x130u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ea0u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ea4u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HELI_HEIGHT)); if (call.callGuest(8, 0x1dc008u, 0x1296a8u)) return; // mathfSetFVector__FP8_fvectorfff
L_1296a8:;
    st<uint32_t>(call, (BZ_W(19) + 0x1cu), BZ_W(17));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_W(21));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_W(18));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x160u);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ea8u));
    BZ_D(1) = 0xffffffffc3520000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::HELI_HEIGHT)); if (call.callGuest(8, 0x1dc008u, 0x1296d4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1296d4:;
    st<uint32_t>(call, (BZ_W(19) + 0x1cu), BZ_W(16));
    st<uint32_t>(call, (BZ_W(19) + 0x18u), BZ_W(18));
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(19) + 0x14u), BZ_W(21)); if (call.callGuest(8, 0x1d4e58u, 0x1296e8u)) return; // csCreate__Fv
L_1296e8:;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x90u), BZ_W(2)); if (c) { goto L_1296f8; } }
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x1296f8u)) return; // hierCsAddToCsList__FP3_cs
L_1296f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x90u)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x294u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint8_t>(call, (BZ_W(4) + 0xcu), static_cast<uint8_t>(BZ_W(21)));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x90u)));
    st<uint8_t>(call, (BZ_W(2) + 0xdu), static_cast<uint8_t>(BZ_W(21)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x90u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::interactives)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x142d40u, 0x129728u)) return; // Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
L_129728:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x90u)));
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
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x133eb0u, 0x129760u)) return; // RegisterFodderLock__7TheGameP8_fvector
L_129760:;
    st<uint32_t>(call, (BZ_W(20) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x12a228u, 0x12976cu)) return; // Regen__7EnvHeli
L_12976c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x29cu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); call.jumpGuest(0x178838u); return; /* initHelicopterSound__15HelicopterSound */
    call.jumpGuest(0x129794u); return; // falls through
}
TMB_RESUMES(0x1295d8, 0x129628u, 0x129654u, 0x129680u, 0x1296a8u, 0x1296d4u, 0x1296e8u, 0x1296f8u, 0x129728u, 0x129760u, 0x12976cu);

TMB_WAITS(0x1295d8);
// Update__7EnvHeli
TMB_ROUTINE(0x129798, "Update__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1297c0u: goto L_1297c0;
    case 0x1297c8u: goto L_1297c8;
    case 0x1297d8u: goto L_1297d8;
    case 0x1297dcu: goto L_1297dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x90u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1297dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu)); goto L_1297c8; } }
     if (call.callGuest(8, 0x12a0f0u, 0x1297c0u)) return; // UpdateDeath__7EnvHeli
L_1297c0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); goto L_1297dc;
L_1297c8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_1297dc; } }
     if (call.callGuest(8, 0x1297e8u, 0x1297d8u)) return; // UpdateEnvHeli__7EnvHeli
L_1297d8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
L_1297dc:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x129798, 0x1297c0u, 0x1297c8u, 0x1297d8u, 0x1297dcu);

TMB_WAITS(0x129798);
// UpdateEnvHeli__7EnvHeli
TMB_ROUTINE(0x1297e8, "UpdateEnvHeli__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129828u: goto L_129828;
    case 0x129854u: goto L_129854;
    case 0x129870u: goto L_129870;
    case 0x129890u: goto L_129890;
    case 0x1298acu: goto L_1298ac;
    case 0x1298c0u: goto L_1298c0;
    case 0x1298c8u: goto L_1298c8;
    case 0x1298d8u: goto L_1298d8;
    case 0x129900u: goto L_129900;
    case 0x129908u: goto L_129908;
    case 0x12994cu: goto L_12994c;
    case 0x129968u: goto L_129968;
    case 0x12997cu: goto L_12997c;
    case 0x129998u: goto L_129998;
    case 0x1299c0u: goto L_1299c0;
    case 0x1299dcu: goto L_1299dc;
    case 0x1299f4u: goto L_1299f4;
    case 0x129a14u: goto L_129a14;
    case 0x129a1cu: goto L_129a1c;
    case 0x129a24u: goto L_129a24;
    case 0x129a40u: goto L_129a40;
    case 0x129a5cu: goto L_129a5c;
    case 0x129a6cu: goto L_129a6c;
    case 0x129a7cu: goto L_129a7c;
    case 0x129a84u: goto L_129a84;
    case 0x129a94u: goto L_129a94;
    case 0x129aacu: goto L_129aac;
    case 0x129adcu: goto L_129adc;
    case 0x129afcu: goto L_129afc;
    case 0x129b18u: goto L_129b18;
    case 0x129b34u: goto L_129b34;
    case 0x129b48u: goto L_129b48;
    case 0x129b58u: goto L_129b58;
    case 0x129b78u: goto L_129b78;
    case 0x129b8cu: goto L_129b8c;
    case 0x129b9cu: goto L_129b9c;
    case 0x129bd0u: goto L_129bd0;
    case 0x129bdcu: goto L_129bdc;
    case 0x129be4u: goto L_129be4;
    case 0x129c0cu: goto L_129c0c;
    case 0x129c48u: goto L_129c48;
    case 0x129c5cu: goto L_129c5c;
    case 0x129c98u: goto L_129c98;
    case 0x129ca0u: goto L_129ca0;
    case 0x129ca4u: goto L_129ca4;
    case 0x129cb8u: goto L_129cb8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x68u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_129828; } }
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28cu))); goto L_129a24; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u))); goto L_129ca4;
L_129828:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x94u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8eacu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xa0u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12a310u, 0x129854u)) return; // GetHeading__7EnvHeliP8_fvectorT1
L_129854:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x129870u)) return; // boundFAngle__FPf
L_129870:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x84u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8eb0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8eb4u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1ee778u, 0x129890u)) return; // smoothEasyInTC__Fffff
L_129890:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(14) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(17) + 0x84u), BZ_F(0));
    BZ_F(13) = BZ_F(20);
    BZ_F(15) = BZ_F(21);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee828u, 0x1298acu)) return; // smoothEasyInAngleTC__Fffff
L_1298ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x129ce0u, 0x1298c0u)) return; // UpdateRot__7EnvHelif
L_1298c0:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x129e38u, 0x1298c8u)) return; // UpdateTrans__7EnvHeli
L_1298c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x1298d8u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1298d8:;
    BZ_F(1) = BZ_F(0);
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_129908; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x129ea0u, 0x129900u)) return; // GetNextAttractPt__7EnvHeli
L_129900:;
    st<uint32_t>(call, (BZ_W(17) + 0x84u), BZ_F(21)); goto L_129ca0;
L_129908:;
    BZ_D(1) = 0x437a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_129998; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8eb8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(15) = BZ_F(21); if (c) { goto L_129968; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ebcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ec0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x12994cu)) return; // smoothEasyInTC__Fffff
L_12994c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ec4u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ec8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); goto L_129a14;
L_129968:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8eccu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ed0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x12997cu)) return; // smoothEasyInTC__Fffff
L_12997c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ed4u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ed8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); goto L_129a14;
L_129998:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8edcu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(15) = BZ_F(21); if (c) { goto L_1299dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ee0u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ee4u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u)); if (call.callGuest(8, 0x1ee778u, 0x1299c0u)) return; // smoothEasyInTC__Fffff
L_1299c0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(15) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ee8u));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8eecu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); goto L_129a14;
L_1299dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ef0u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ef4u));
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1ee778u, 0x1299f4u)) return; // smoothEasyInTC__Fffff
L_1299f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(14) = BZ_F(20);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ef8u));
    BZ_F(15) = BZ_F(21);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x8cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1));
L_129a14:;
     if (call.callGuest(8, 0x1ee778u, 0x129a1cu)) return; // smoothEasyInTC__Fffff
L_129a1c:;
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0)); goto L_129ca0;
L_129a24:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x2140u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(2)); if (call.callGuest(8, 0x14bea0u, 0x129a40u)) return; // GetClosestCar__8LauncherP8_fvectorP7Vehicle
L_129a40:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x290u), BZ_W(6)); if (c) { goto L_129a5c; } }
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u))); goto L_129a84; } }
L_129a5c:;
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(0));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(0)); if (call.callGuest(8, 0x129f90u, 0x129a6cu)) return; // GetClosestAttractPt__7EnvHeli
L_129a6c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8efcu));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(17) + 0x84u), BZ_F(0)); if (call.callGuest(8, 0x129e38u, 0x129a7cu)) return; // UpdateTrans__7EnvHeli
L_129a7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u))); goto L_129ca4;
L_129a84:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x129a94u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_129a94:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f00u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, BZ_W(29), BZ_F(1)); goto L_129aac; } }
L_129aac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xa0u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f04u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f08u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f0cu));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f10u));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x129adcu)) return; // boundFAngle__FPf
L_129adc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(13) = BZ_F(22);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x84u));
    BZ_F(14) = BZ_F(21);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1ee778u, 0x129afcu)) return; // smoothEasyInTC__Fffff
L_129afc:;
    st<uint32_t>(call, (BZ_W(17) + 0x84u), BZ_F(0));
    BZ_F(14) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1ee828u, 0x129b18u)) return; // smoothEasyInAngleTC__Fffff
L_129b18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(13) = ld<uint32_t>(call, BZ_W(29)); if (call.callGuest(8, 0x1ee828u, 0x129b34u)) return; // smoothEasyInAngleTC__Fffff
L_129b34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x8u)); if (call.callGuest(8, 0x129ce0u, 0x129b48u)) return; // UpdateRot__7EnvHelif
L_129b48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x290u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x129b58u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_129b58:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(23)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u))); goto L_129b8c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x129b78u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_129b78:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); goto L_129bd0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
L_129b8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x290u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x129b9cu)) return; // mathfManhatDist2D__FP8_fvectorT0
L_129b9c:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x34u)); if (c) { goto L_129bd0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x88u));
    BZ_F(14) = BZ_F(21);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f14u));
    BZ_F(15) = BZ_F(20);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); goto L_129bdc;
L_129bd0:;
    BZ_F(14) = BZ_F(22);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f18u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f1cu));
L_129bdc:;
     if (call.callGuest(8, 0x1ee778u, 0x129be4u)) return; // smoothEasyInTC__Fffff
L_129be4:;
    st<uint32_t>(call, (BZ_W(17) + 0x34u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_129c98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x129c08u; bozo_break(rdram, ctx, rt, 0x7u); goto L_129c0c; } }
L_129c0c:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = ctx->hi;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_129c98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x50d0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x50d0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x18u), BZ_D(6));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x129c48u)) return;
L_129c48:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x129c5cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_129c5c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = 0x190000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = BZ_D(4) | 0xc20ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(8) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x290u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(29) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(10) >> 7);
    BZ_D(10) = BZ_D(10) & 0x7ffull; if (call.callGuest(8, 0x1b7590u, 0x129c98u)) return; // CreateStaticWeapon__7WeaponsiP7VehicleT2P8_fvectorT4i
L_129c98:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x129e38u, 0x129ca0u)) return; // UpdateTrans__7EnvHeli
L_129ca0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
L_129ca4:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x29cu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x178848u, 0x129cb8u)) return; // updateHelicopterSound__15HelicopterSoundP8_fvectorii
L_129cb8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1297e8, 0x129828u, 0x129854u, 0x129870u, 0x129890u, 0x1298acu, 0x1298c0u, 0x1298c8u, 0x1298d8u, 0x129900u, 0x129908u, 0x12994cu, 0x129968u, 0x12997cu, 0x129998u, 0x1299c0u, 0x1299dcu, 0x1299f4u, 0x129a14u, 0x129a1cu, 0x129a24u, 0x129a40u, 0x129a5cu, 0x129a6cu, 0x129a7cu, 0x129a84u, 0x129a94u, 0x129aacu, 0x129adcu, 0x129afcu, 0x129b18u, 0x129b34u, 0x129b48u, 0x129b58u, 0x129b78u, 0x129b8cu, 0x129b9cu, 0x129bd0u, 0x129bdcu, 0x129be4u, 0x129c0cu, 0x129c48u, 0x129c5cu, 0x129c98u, 0x129ca0u, 0x129ca4u, 0x129cb8u);

TMB_WAITS(0x1297e8);
// UpdateRot__7EnvHelif
TMB_ROUTINE(0x129ce0, "UpdateRot__7EnvHelif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129d08u: goto L_129d08;
    case 0x129d20u: goto L_129d20;
    case 0x129d74u: goto L_129d74;
    case 0x129d98u: goto L_129d98;
    case 0x129dd4u: goto L_129dd4;
    case 0x129df8u: goto L_129df8;
    case 0x129e00u: goto L_129e00;
    case 0x129e0cu: goto L_129e0c;
    case 0x129e20u: goto L_129e20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); if (call.callGuest(8, 0x1db120u, 0x129d08u)) return; // mathfRotMatrixH__FPA3_ff
L_129d08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    st<uint32_t>(call, BZ_W(29), BZ_F(20)); if (call.callGuest(8, 0x1bffc8u, 0x129d20u)) return; // boundFAngle__FPf
L_129d20:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_129d98; } }
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_129d74; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f28u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); if (c) { goto L_129df8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f2cu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f30u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_129e00;
L_129d74:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f34u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); if (c) { goto L_129df8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f38u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f3cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_129e00;
L_129d98:;
    BZ_F(13) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(13), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_129dd4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f40u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); if (c) { goto L_129df8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f44u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f48u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_129e00;
L_129dd4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u))); if (c) { goto L_129df8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f50u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f54u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); goto L_129e00;
L_129df8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f58u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
L_129e00:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f5cu));
     if (call.callGuest(8, 0x1ee778u, 0x129e0cu)) return; // smoothEasyInTC__Fffff
L_129e0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    st<uint32_t>(call, (BZ_W(4) + 0x64u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x129e20u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_129e20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x129ce0, 0x129d08u, 0x129d20u, 0x129d74u, 0x129d98u, 0x129dd4u, 0x129df8u, 0x129e00u, 0x129e0cu, 0x129e20u);

TMB_WAITS(0x129ce0);
// UpdateTrans__7EnvHeli
TMB_ROUTINE(0x129e38, "UpdateTrans__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129e58u: goto L_129e58;
    case 0x129e6cu: goto L_129e6c;
    case 0x129e84u: goto L_129e84;
    case 0x129e90u: goto L_129e90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u); if (call.callGuest(8, 0x1da298u, 0x129e58u)) return;
L_129e58:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x129e6cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_129e6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(13) = ld<uint32_t>(call, BZ_GP(sym::HELI_HEIGHT));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f60u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f64u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u)); if (call.callGuest(8, 0x1ee1c8u, 0x129e84u)) return; // smoothEasyIn__Fffff
L_129e84:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1c89e8u, 0x129e90u)) return; // hdReparentCsGrid__FP3_cs
L_129e90:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x129e38, 0x129e58u, 0x129e6cu, 0x129e84u, 0x129e90u);

TMB_WAITS(0x129e38);
// GetNextAttractPt__7EnvHeli
TMB_ROUTINE(0x129ea0, "GetNextAttractPt__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129eecu: goto L_129eec;
    case 0x129f18u: goto L_129f18;
    case 0x129f1cu: goto L_129f1c;
    case 0x129f28u: goto L_129f28;
    case 0x129f30u: goto L_129f30;
    case 0x129f68u: goto L_129f68;
    case 0x129f78u: goto L_129f78;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x94u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xa0u);
    BZ_D(17) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_129eec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x12a228u); return; /* Regen__7EnvHeli */
L_129eec:;
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_129f18; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_129f28; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x98u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(4)); if (c) { goto L_129f1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x18u)));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(2)); goto L_129f78;
L_129f18:;
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(4));
L_129f1c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(2)); goto L_129f78;
L_129f28:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x129f30u)) return; // mathfRand__Fii
L_129f30:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x14u);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x98u)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x94u))); goto L_129f68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x94u)));
L_129f68:;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(6));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(3));
L_129f78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x129ea0, 0x129eecu, 0x129f18u, 0x129f1cu, 0x129f28u, 0x129f30u, 0x129f68u, 0x129f78u);

// GetClosestAttractPt__7EnvHeli
TMB_ROUTINE(0x129f90, "GetClosestAttractPt__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x129fc8u: goto L_129fc8;
    case 0x129fd4u: goto L_129fd4;
    case 0x129ff0u: goto L_129ff0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0xa0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f68u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
L_129fc8:;
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x129fd4u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_129fd4:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_129ff0; } }
    BZ_F(20) = BZ_F(0);
    BZ_D(18) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
L_129ff0:;
    BZ_D(2) = BZ_SD(16) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u))); if (call.checkpoint(32, 0x129fc8u)) return; goto L_129fc8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x94u), BZ_W(18));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x129f90, 0x129fc8u, 0x129fd4u, 0x129ff0u);

TMB_WAITS(0x129f90);
// TakeHit__7EnvHeliP8_fvectorii
TMB_ROUTINE(0x12a020, "TakeHit__7EnvHeliP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a088u: goto L_12a088;
    case 0x12a09cu: goto L_12a09c;
    case 0x12a0b4u: goto L_12a0b4;
    case 0x12a0d8u: goto L_12a0d8;
    case 0x12a0dcu: goto L_12a0dc;
    case 0x12a0e0u: goto L_12a0e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(2)); if (c) { goto L_12a0d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) == BZ_D(18); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (c) { goto L_12a0d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(18));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    st<uint32_t>(call, (BZ_W(17) + 0x14u), BZ_W(0));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_F(13) = BZ_W(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1e67d0u, 0x12a088u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_12a088:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x90u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); if (call.callGuest(8, 0x1dc248u, 0x12a09cu)) return; // mathfRand__Fii
L_12a09c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x12a0b4u)) return; // playDestructibleSound__FP8_fvectoriiii
L_12a0b4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(18); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_12a0dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x28cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12a0e0; } }
    st<uint32_t>(call, (BZ_W(2) + 0x23a4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x258u);
    st<uint32_t>(call, (BZ_W(17) + 0x18u), BZ_W(2));
L_12a0d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_12a0dc:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12a0e0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12a020, 0x12a088u, 0x12a09cu, 0x12a0b4u, 0x12a0d8u, 0x12a0dcu, 0x12a0e0u);

TMB_WAITS(0x12a020);
// UpdateDeath__7EnvHeli
TMB_ROUTINE(0x12a0f0, "UpdateDeath__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a14cu: goto L_12a14c;
    case 0x12a168u: goto L_12a168;
    case 0x12a180u: goto L_12a180;
    case 0x12a194u: goto L_12a194;
    case 0x12a19cu: goto L_12a19c;
    case 0x12a1dcu: goto L_12a1dc;
    case 0x12a1ecu: goto L_12a1ec;
    case 0x12a208u: goto L_12a208;
    case 0x12a210u: goto L_12a210;
    case 0x12a214u: goto L_12a214;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 120ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3)); if (c) { goto L_12a19c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0x60u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f6cu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x12a14cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_12a14c:;
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x34u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(16) + 0x30u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f70u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f74u));
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1ee1c8u, 0x12a168u)) return; // smoothEasyIn__Fffff
L_12a168:;
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x12a180u)) return;
L_12a180:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x12a194u)) return; // mathfAddVector__FP8_fvectorT0T0
L_12a194:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); goto L_12a214;
L_12a19c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_12a214; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x168u);
    BZ_D(7) = bozo::sx32(BZ_W(6) + 0x60u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x298u)));
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f78u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f7cu));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x10de38u, 0x12a1dcu)) return; // BlowDebris__7TheGameP9_hierheadP8_fvectorT2fT2ffif
L_12a1dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x29cu);
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x178840u, 0x12a1ecu)) return; // terminateHelicopterSound__15HelicopterSound
L_12a1ec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x578u); if (call.callGuest(8, 0x185f90u, 0x12a208u)) return; // playDestructibleSound__FP8_fvectoriiii
L_12a208:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12a228u, 0x12a210u)) return; // Regen__7EnvHeli
L_12a210:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_12a214:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12a0f0, 0x12a14cu, 0x12a168u, 0x12a180u, 0x12a194u, 0x12a19cu, 0x12a1dcu, 0x12a1ecu, 0x12a208u, 0x12a210u, 0x12a214u);

TMB_WAITS(0x12a0f0);
// Regen__7EnvHeli
TMB_ROUTINE(0x12a228, "Regen__7EnvHeli", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a27cu: goto L_12a27c;
    case 0x12a2a4u: goto L_12a2a4;
    case 0x12a2bcu: goto L_12a2bc;
    case 0x12a2d0u: goto L_12a2d0;
    case 0x12a2e0u: goto L_12a2e0;
    case 0x12a2f0u: goto L_12a2f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x160u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x12a27cu)) return; // mathfCopyVector__FP8_fvectorT0
L_12a27c:;
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x30u);
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1dc008u, 0x12a2a4u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a2a4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1dc008u, 0x12a2bcu)) return; // mathfSetFVector__FP8_fvectorfff
L_12a2bc:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x12a2d0u)) return; // mathfSetFVector__FP8_fvectorfff
L_12a2d0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x12a2e0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_12a2e0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1db230u, 0x12a2f0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_12a2f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x90u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(17)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x12a228, 0x12a27cu, 0x12a2a4u, 0x12a2bcu, 0x12a2d0u, 0x12a2e0u, 0x12a2f0u);

// GetHeading__7EnvHeliP8_fvectorT1
TMB_ROUTINE(0x12a310, "GetHeading__7EnvHeliP8_fvectorT1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a344u: goto L_12a344;
    case 0x12a34cu: goto L_12a34c;
    case 0x12a358u: goto L_12a358;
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
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_12a344; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8f80u));
L_12a344:;
     if (call.callGuest(8, 0x213ca0u, 0x12a34cu)) return; // atan2f
L_12a34c:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x12a358u)) return; // boundFAngle__FPf
L_12a358:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x12a310, 0x12a344u, 0x12a34cu, 0x12a358u);

// AddEpNode__7EnvHeliP9_hierhead
TMB_ROUTINE(0x12a368, "AddEpNode__7EnvHeliP9_hierhead", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12a398u: goto L_12a398;
    case 0x12a3a0u: goto L_12a3a0;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = 0xfffffffffffc0000ull;
    BZ_D(3) = 0xffffffff9c800000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(3) = BZ_D(6) & 0x3full; if (c) { goto L_12a3a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_12a398; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x1cu)));
    { st<uint32_t>(call, (BZ_W(4) + 0x298u), BZ_W(2)); return; }
L_12a398:;
    { st<uint32_t>(call, (BZ_W(4) + 0x298u), BZ_W(5)); return; }
L_12a3a0:;
    { st<uint32_t>(call, (BZ_W(4) + 0x294u), BZ_W(5)); return; }
}
TMB_RESUMES(0x12a368, 0x12a398u, 0x12a3a0u);

}
