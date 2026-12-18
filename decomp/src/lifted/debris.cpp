// TMB decompilation: debris, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitBefore__11DebrisStuff
TMB_ROUTINE(0x120228, "InitBefore__11DebrisStuff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x120248u: goto L_120248;
    case 0x120270u: goto L_120270;
    default: break;
    }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(4) + 0xa20u);
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x920u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(12));
L_120248:;
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(11));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_120270:;
    st<uint32_t>(call, BZ_W(5), BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(2) + 0x120u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, (BZ_W(2) + 0x124u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x128u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x520u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x524u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x528u), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { const bool c = BZ_SD(6) >= 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x120270u)) return; goto L_120270; } }
    BZ_D(5) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = BZ_SD(5) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(12)); if (c) { if (call.checkpoint(32, 0x120248u)) return; goto L_120248; } }
    { return; }
}
TMB_RESUMES(0x120228, 0x120248u, 0x120270u);

// InitAfter__11DebrisStuff
TMB_ROUTINE(0x1202c0, "InitAfter__11DebrisStuff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1202f0u: goto L_1202f0;
    case 0x120300u: goto L_120300;
    case 0x120308u: goto L_120308;
    case 0x120314u: goto L_120314;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(3) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0xb20u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0x920u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(20));
L_1202f0:;
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(19));
L_120300:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (call.callGuest(8, 0x1d4e58u, 0x120308u)) return; // csCreate__Fv
L_120308:;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1d4eb8u, 0x120314u)) return; // hierCsAddToCsList__FP3_cs
L_120314:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x120300u)) return; goto L_120300; } }
    BZ_D(3) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(20)); if (call.checkpoint(32, 0x1202f0u)) return; goto L_1202f0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1202c0, 0x1202f0u, 0x120300u, 0x120308u, 0x120314u);

// InitForReplay__11DebrisStuff
TMB_ROUTINE(0x120350, "InitForReplay__11DebrisStuff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x120370u: goto L_120370;
    case 0x120398u: goto L_120398;
    case 0x1203c0u: goto L_1203c0;
    default: break;
    }
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(4) + 0xa20u);
    BZ_D(10) = bozo::sx32(BZ_W(4) + 0x920u);
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(13));
L_120370:;
    BZ_D(8) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(10));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
L_120398:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint32_t>(call, BZ_W(6), BZ_W(9));
    st<uint32_t>(call, (BZ_W(2) + 0x120u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x124u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x128u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x520u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x524u), BZ_W(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x528u), BZ_W(0)); if (c) { goto L_1203c0; } }
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
L_1203c0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_SD(7) >= 0; BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u); if (c) { if (call.checkpoint(32, 0x120398u)) return; goto L_120398; } }
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_SD(5) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(13)); if (c) { if (call.checkpoint(32, 0x120370u)) return; goto L_120370; } }
    { return; }
}
TMB_RESUMES(0x120350, 0x120370u, 0x120398u, 0x1203c0u);

// Update__11DebrisStuff
TMB_ROUTINE(0x1203f0, "Update__11DebrisStuff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12041cu: goto L_12041c;
    case 0x120430u: goto L_120430;
    case 0x120448u: goto L_120448;
    case 0x120450u: goto L_120450;
    case 0x120454u: goto L_120454;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x37a0u); if (call.callGuest(8, 0x1f6b38u, 0x12041cu)) return; // timerGetFrameTime__Fv
L_12041c:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(21) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_120430:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0xb20u); goto L_120454; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(18)); goto L_120448; } }
L_120448:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x120e20u, 0x120450u)) return; // Update__6Debris
L_120450:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xb20u);
L_120454:;
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x120430u)) return; goto L_120430; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1203f0, 0x12041cu, 0x120430u, 0x120448u, 0x120450u, 0x120454u);

TMB_WAITS(0x1203f0);
// BlowDebris__11DebrisStuffP9_hierheadP8_fvectorT2fT2ffif
TMB_ROUTINE(0x120480, "BlowDebris__11DebrisStuffP9_hierheadP8_fvectorT2fT2ffif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x120528u: goto L_120528;
    case 0x120558u: goto L_120558;
    case 0x120564u: goto L_120564;
    case 0x120568u: goto L_120568;
    case 0x1205a0u: goto L_1205a0;
    case 0x1205b4u: goto L_1205b4;
    case 0x1205bcu: goto L_1205bc;
    case 0x1205d4u: goto L_1205d4;
    case 0x120608u: goto L_120608;
    case 0x120628u: goto L_120628;
    case 0x120660u: goto L_120660;
    case 0x1206c8u: goto L_1206c8;
    case 0x1206e0u: goto L_1206e0;
    case 0x1206f0u: goto L_1206f0;
    case 0x120700u: goto L_120700;
    case 0x120708u: goto L_120708;
    case 0x12070cu: goto L_12070c;
    case 0x120758u: goto L_120758;
    case 0x120774u: goto L_120774;
    case 0x120788u: goto L_120788;
    case 0x1207d0u: goto L_1207d0;
    case 0x1207dcu: goto L_1207dc;
    case 0x1207ecu: goto L_1207ec;
    case 0x12080cu: goto L_12080c;
    case 0x120838u: goto L_120838;
    case 0x120848u: goto L_120848;
    case 0x120850u: goto L_120850;
    case 0x120894u: goto L_120894;
    case 0x1208c8u: goto L_1208c8;
    case 0x1208dcu: goto L_1208dc;
    case 0x120924u: goto L_120924;
    case 0x120934u: goto L_120934;
    case 0x120944u: goto L_120944;
    case 0x120954u: goto L_120954;
    case 0x120974u: goto L_120974;
    case 0x1209a0u: goto L_1209a0;
    case 0x1209b0u: goto L_1209b0;
    case 0x1209b8u: goto L_1209b8;
    case 0x1209ecu: goto L_1209ec;
    case 0x120a14u: goto L_120a14;
    case 0x120a40u: goto L_120a40;
    case 0x120a70u: goto L_120a70;
    case 0x120aa0u: goto L_120aa0;
    case 0x120ab0u: goto L_120ab0;
    case 0x120ac0u: goto L_120ac0;
    case 0x120ac8u: goto L_120ac8;
    case 0x120ae0u: goto L_120ae0;
    case 0x120aecu: goto L_120aec;
    case 0x120af0u: goto L_120af0;
    case 0x120af4u: goto L_120af4;
    case 0x120b28u: goto L_120b28;
    case 0x120b44u: goto L_120b44;
    case 0x120b48u: goto L_120b48;
    case 0x120b90u: goto L_120b90;
    case 0x120ba4u: goto L_120ba4;
    case 0x120bd4u: goto L_120bd4;
    case 0x120bf4u: goto L_120bf4;
    case 0x120c18u: goto L_120c18;
    case 0x120c2cu: goto L_120c2c;
    case 0x120c3cu: goto L_120c3c;
    case 0x120c70u: goto L_120c70;
    case 0x120c94u: goto L_120c94;
    case 0x120cacu: goto L_120cac;
    case 0x120cccu: goto L_120ccc;
    case 0x120cdcu: goto L_120cdc;
    case 0x120cfcu: goto L_120cfc;
    case 0x120d08u: goto L_120d08;
    case 0x120d20u: goto L_120d20;
    case 0x120d40u: goto L_120d40;
    case 0x120d50u: goto L_120d50;
    case 0x120d74u: goto L_120d74;
    case 0x120d8cu: goto L_120d8c;
    case 0x120dc0u: goto L_120dc0;
    case 0x120dd4u: goto L_120dd4;
    case 0x120dd8u: goto L_120dd8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe40u);
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(23));
    st<uint32_t>(call, (BZ_W(29) + 0x1b0u), BZ_F(26));
    BZ_D(23) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x1a8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x1a0u), BZ_F(24));
    BZ_F(25) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x198u), BZ_F(23));
    BZ_F(24) = BZ_F(13);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_W(5));
    BZ_F(23) = BZ_F(14);
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x190u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x188u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0xb4u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(29) + 0xbcu), BZ_W(8));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(26) = BZ_W(1);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_W(9)); if (c) { goto L_120dd4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(2) = BZ_D(2) & 0x3full;
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x170u)); if (c) { goto L_120dd8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(23)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_W(0)); if (c) { goto L_120558; } }
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0xa20u);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
L_120528:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = BZ_SD(3) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_W(3)); if (c) { goto L_120564; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(23));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u))); if (c) { if (call.checkpoint(32, 0x120528u)) return; goto L_120528; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u))); goto L_120568;
L_120558:;
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xa20u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_W(5));
L_120564:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
L_120568:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    if (BZ_D(4) == 0) BZ_D(2) = BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_W(5));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x110u), BZ_F(15));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
L_1205a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(17); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u))); if (c) { goto L_1205bc; } }
     if (call.callGuest(8, 0x1e70b0u, 0x1205b4u)) return; // particleKillFx__Fi
L_1205b4:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u)));
L_1205bc:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x1205a0u)) return; goto L_1205a0; } }
     if (call.callGuest(8, 0x1f6b38u, 0x1205d4u)) return; // timerGetFrameTime__Fv
L_1205d4:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u))); if (c) { goto L_120608; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(23));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(3)); goto L_120628;
L_120608:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 7);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(23));
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
L_120628:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(5) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(23));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x10cu), BZ_F(0)); if (c) { goto L_120dd4; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u)));
L_120660:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u))); if (c) { goto L_120dc0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 18);
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xffffe3e0u);
    BZ_D(3) = BZ_D(6) < 0xc8ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x30000ull; if (c) { goto L_120700; } }
    BZ_D(2) = BZ_D(2) | 0xff80ull;
    BZ_D(2) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0xccu), BZ_W(6)); if (c) { goto L_1206f0; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) >> 7);
    BZ_D(3) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_SD(3) < 0; BZ_D(2) = BZ_D(2) & 0x1ull; if (c) { goto L_1206c8; } }
    BZ_F(12) = BZ_W(3);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
     goto L_1206e0;
L_1206c8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 1);
    BZ_D(2) = BZ_D(2) | BZ_D(3);
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(12), BZ_F(12));
L_1206e0:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(26) = bozo::fdiv(ctx, BZ_F(12), BZ_F(0)); goto L_120708;
L_1206f0:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(26) = BZ_W(1);
    BZ_D(3) = BZ_D(4) & 0x3full; goto L_12070c;
L_120700:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(29) + 0xccu), BZ_W(2));
L_120708:;
    BZ_D(3) = BZ_D(4) & 0x3full;
L_12070c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_120850; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(3) = bozo::sx32(BZ_W(23) + 0x920u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u)));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(17));
    st<uint32_t>(call, (BZ_W(29) + 0xdcu), BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(30) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x1cu)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ae8u));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8aecu));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1d4ed8u, 0x120758u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_120758:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb8u))); if (call.callGuest(8, 0x1db230u, 0x120774u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_120774:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x120788u)) return;
L_120788:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dbd98u, 0x1207d0u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1207d0:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1207dcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1207dc:;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x1207ecu)) return; // mathfRandf__Fff
L_1207ec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8af0u));
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(20);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x12080cu)) return; // mathfRandf__Fff
L_12080c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8af4u));
    BZ_D(17) = bozo::sx32(BZ_W(23) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(30) + 0x120u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(6));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1da298u, 0x120838u)) return;
L_120838:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x120848u)) return; // mathfCopyVector__FP8_fvectorT0
L_120848:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xccu))); goto L_120b48;
L_120850:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u))); if (c) { goto L_1209b8; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x920u);
    BZ_D(18) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(18));
    st<uint32_t>(call, (BZ_W(29) + 0xdcu), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u)));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x50u)));
    BZ_D(30) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8af8u));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8afcu));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.callGuest(8, 0x1d4ed8u, 0x120894u)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_120894:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb8u)));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x40u));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x44u));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(20) + 0x48u));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x1208c8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1208c8:;
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1208dcu)) return;
L_1208dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb4u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1dbd98u, 0x120924u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_120924:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x120934u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_120934:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da318u, 0x120944u)) return; // mathfMulMatrix__FPA3_fT0T0
L_120944:;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(0));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21); if (call.callGuest(8, 0x1dc1d0u, 0x120954u)) return; // mathfRandf__Fff
L_120954:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b00u));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(21);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (call.callGuest(8, 0x1dc1d0u, 0x120974u)) return; // mathfRandf__Fff
L_120974:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b04u));
    BZ_D(18) = bozo::sx32(BZ_W(23) + BZ_W(18));
    BZ_D(6) = bozo::sx32(BZ_W(30) + 0x120u);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(6));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1)); if (call.callGuest(8, 0x1da298u, 0x1209a0u)) return;
L_1209a0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u); if (call.callGuest(8, 0x1dbc60u, 0x1209b0u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_1209b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xccu))); goto L_120b48;
L_1209b8:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x920u);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(17));
    st<uint32_t>(call, (BZ_W(29) + 0xdcu), BZ_W(4));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b08u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b0cu));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x1d4ed8u, 0x1209ecu)) return; // hierSetCsEpNode__FP3_csP9_hierhead
L_1209ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x43b40000ull;
    BZ_F(13) = BZ_W(1);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    BZ_F(20) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1dc1d0u, 0x120a14u)) return; // mathfRandf__Fff
L_120a14:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b10u));
    BZ_D(22) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(19) = BZ_D(22) + BZ_D(0);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x120a40u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_120a40:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb4u)));
    BZ_F(12) = BZ_F(21);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(13) = BZ_F(22);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(20)); if (call.callGuest(8, 0x1dc1d0u, 0x120a70u)) return; // mathfRandf__Fff
L_120a70:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b14u));
    BZ_D(17) = bozo::sx32(BZ_W(23) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    { const bool c = BZ_D(3) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1)); if (c) { goto L_120ae0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x120aa0u)) return; // mathfRand__Fii
L_120aa0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(21); if (c) { goto L_120ac0; } }
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1dc1d0u, 0x120ab0u)) return; // mathfRandf__Fff
L_120ab0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25)); goto L_120af0;
L_120ac0:;
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1dc1d0u, 0x120ac8u)) return; // mathfRandf__Fff
L_120ac8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b1cu));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(1));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(25));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u; goto L_120af4;
L_120ae0:;
    BZ_F(12) = BZ_F(21);
    BZ_F(13) = BZ_F(22); if (call.callGuest(8, 0x1dc1d0u, 0x120aecu)) return; // mathfRandf__Fff
L_120aec:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(24), BZ_F(25));
L_120af0:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
L_120af4:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u)));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(16) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(16));
    BZ_D(30) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x120u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(23) + BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2)); if (call.callGuest(8, 0x1da298u, 0x120b28u)) return;
L_120b28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb8u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(16) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u); if (call.callGuest(8, 0x1daf88u, 0x120b44u)) return; // mathfCopyVector__FP8_fvectorT0
L_120b44:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xccu)));
L_120b48:;
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u))); if (c) { goto L_120bf4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xdcu)));
    BZ_F(13) = BZ_W(0);
    BZ_F(12) = BZ_F(26);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1e67d0u, 0x120b90u)) return; // particleCreateFx__FP8_fvectorPA3_fifT0T1bf
L_120b90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u)));
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(16));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1e7088u, 0x120ba4u)) return; // particleGetParticle__Fi
L_120ba4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc0u))); if (c) { goto L_120bd4; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint16_t>(call, (BZ_W(3) + 0x2d76u), static_cast<uint16_t>(BZ_W(5)));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x2db4u), BZ_F(0));
L_120bd4:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(17));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x128u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(2) + 0x128u), BZ_F(0)); goto L_120c18;
L_120bf4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    ctx->lo = BZ_D(4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::madd(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_120c18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xbcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(22) + BZ_D(0); if (c) { goto L_120c70; } }
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x120c2cu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_120c2c:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x120c3cu)) return;
L_120c3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x120u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x124u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x120u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x124u), BZ_F(1));
L_120c70:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(23), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u))); if (c) { goto L_120d74; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x120c94u)) return; // mathfRand__Fii
L_120c94:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(23); if (c) { goto L_120ccc; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(23), BZ_F(13)); if (call.callGuest(8, 0x1dc1d0u, 0x120cacu)) return; // mathfRandf__Fff
L_120cac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(23), BZ_F(0));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x520u), BZ_F(0)); goto L_120cfc;
L_120ccc:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(23), BZ_F(13)); if (call.callGuest(8, 0x1dc1d0u, 0x120cdcu)) return; // mathfRandf__Fff
L_120cdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_F(1) = BZ_F(23) ^ 0x80000000u;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x520u), BZ_F(1));
L_120cfc:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x120d08u)) return; // mathfRand__Fii
L_120d08:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(12) = BZ_F(23); if (c) { goto L_120d40; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(23), BZ_F(13)); if (call.callGuest(8, 0x1dc1d0u, 0x120d20u)) return; // mathfRandf__Fff
L_120d20:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(23), BZ_F(0));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x524u), BZ_F(0)); goto L_120d8c;
L_120d40:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(13) = bozo::fmul(ctx, BZ_F(23), BZ_F(13)); if (call.callGuest(8, 0x1dc1d0u, 0x120d50u)) return; // mathfRandf__Fff
L_120d50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_F(1) = BZ_F(23) ^ 0x80000000u;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x524u), BZ_F(1)); goto L_120d8c;
L_120d74:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x524u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x520u), BZ_F(0));
L_120d8c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xb20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(23) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x528u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u)));
L_120dc0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_W(2));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xc8u))); if (c) { if (call.checkpoint(32, 0x120660u)) return; goto L_120660; } }
L_120dd4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
L_120dd8:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x1a8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x198u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x190u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x188u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x180u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x1c0u); return; }
}
TMB_RESUMES(0x120480, 0x120528u, 0x120558u, 0x120564u, 0x120568u, 0x1205a0u, 0x1205b4u, 0x1205bcu, 0x1205d4u, 0x120608u, 0x120628u, 0x120660u, 0x1206c8u, 0x1206e0u, 0x1206f0u, 0x120700u, 0x120708u, 0x12070cu, 0x120758u, 0x120774u, 0x120788u, 0x1207d0u, 0x1207dcu, 0x1207ecu, 0x12080cu, 0x120838u, 0x120848u, 0x120850u, 0x120894u, 0x1208c8u, 0x1208dcu, 0x120924u, 0x120934u, 0x120944u, 0x120954u, 0x120974u, 0x1209a0u, 0x1209b0u, 0x1209b8u, 0x1209ecu, 0x120a14u, 0x120a40u, 0x120a70u, 0x120aa0u, 0x120ab0u, 0x120ac0u, 0x120ac8u, 0x120ae0u, 0x120aecu, 0x120af0u, 0x120af4u, 0x120b28u, 0x120b44u, 0x120b48u, 0x120b90u, 0x120ba4u, 0x120bd4u, 0x120bf4u, 0x120c18u, 0x120c2cu, 0x120c3cu, 0x120c70u, 0x120c94u, 0x120cacu, 0x120cccu, 0x120cdcu, 0x120cfcu, 0x120d08u, 0x120d20u, 0x120d40u, 0x120d50u, 0x120d74u, 0x120d8cu, 0x120dc0u, 0x120dd4u, 0x120dd8u);

TMB_WAITS(0x120480);
// Update__6Debris
TMB_ROUTINE(0x120e20, "Update__6Debris", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x120e6cu: goto L_120e6c;
    case 0x120eb0u: goto L_120eb0;
    case 0x120efcu: goto L_120efc;
    case 0x120f04u: goto L_120f04;
    case 0x120f08u: goto L_120f08;
    case 0x120f90u: goto L_120f90;
    case 0x120f9cu: goto L_120f9c;
    case 0x120fa8u: goto L_120fa8;
    case 0x120fb8u: goto L_120fb8;
    case 0x120fe0u: goto L_120fe0;
    case 0x120ff0u: goto L_120ff0;
    case 0x120ff8u: goto L_120ff8;
    case 0x121000u: goto L_121000;
    case 0x121014u: goto L_121014;
    case 0x121024u: goto L_121024;
    case 0x121040u: goto L_121040;
    case 0x121058u: goto L_121058;
    case 0x1210dcu: goto L_1210dc;
    case 0x1210fcu: goto L_1210fc;
    case 0x12113cu: goto L_12113c;
    case 0x121144u: goto L_121144;
    case 0x121180u: goto L_121180;
    case 0x121184u: goto L_121184;
    case 0x121190u: goto L_121190;
    case 0x1211b8u: goto L_1211b8;
    case 0x1211c8u: goto L_1211c8;
    case 0x1211e0u: goto L_1211e0;
    case 0x1211e4u: goto L_1211e4;
    case 0x121200u: goto L_121200;
    case 0x121218u: goto L_121218;
    case 0x121238u: goto L_121238;
    case 0x12123cu: goto L_12123c;
    case 0x121250u: goto L_121250;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xd8u), BZ_F(25));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20)); if (call.callGuest(8, 0x1f6b38u, 0x120e6cu)) return; // timerGetFrameTime__Fv
L_120e6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_F(25) = BZ_F(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 360ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(2)); if (c) { goto L_121200; } }
    BZ_D(23) = bozo::sx32(BZ_W(20) + 0x920u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(24) = BZ_W(1);
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b20u));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(19) = BZ_D(23) + BZ_D(0);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b24u));
    BZ_D(17) = BZ_D(20) + BZ_D(0);
    BZ_D(30) = BZ_D(0) + BZ_D(0);
L_120eb0:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(25)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(22) & 0x1ull; if (c) { goto L_120f04; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(22) << 2); if (c) { goto L_120f08; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xa20u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(30));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(18); BZ_D(21) = BZ_D(30) + BZ_D(0); if (c) { goto L_120f08; } }
     if (call.callGuest(8, 0x1e70b0u, 0x120efcu)) return; // particleKillFx__Fi
L_120efc:;
    st<uint32_t>(call, BZ_W(16), BZ_W(18)); goto L_120f08;
L_120f04:;
    BZ_D(21) = bozo::sx32(BZ_W(22) << 2);
L_120f08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u); goto L_1211e4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x120u));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x60u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x10u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x14u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    st<uint32_t>(call, (BZ_W(3) + 0x10u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x124u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x128u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x18u), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x110u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x128u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(17) + 0x520u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x128u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x64u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    st<uint32_t>(call, (BZ_W(3) + 0x60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x524u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x528u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x68u), BZ_F(3)); if (call.callGuest(8, 0x1bffc8u, 0x120f90u)) return; // boundFAngle__FPf
L_120f90:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x64u); if (call.callGuest(8, 0x1bffc8u, 0x120f9cu)) return; // boundFAngle__FPf
L_120f9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x68u); if (call.callGuest(8, 0x1bffc8u, 0x120fa8u)) return; // boundFAngle__FPf
L_120fa8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x120fb8u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_120fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_121000; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_120fe0; } }
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_120ff0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_121024;
L_120fe0:;
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_121014; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_121024;
L_120ff0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1f02b8u, 0x120ff8u)) return; // terrainGetQuickHAT__FP8_fvector
L_120ff8:;
    BZ_F(3) = BZ_F(0); goto L_121058;
L_121000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x10cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_121058;
L_121014:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(3) = BZ_W(1);
     goto L_121058;
L_121024:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(24));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1cec90u, 0x121040u)) return; // hdHatTest__FP8_fvectorT0P14ColorUnionType
L_121040:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(24));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(1));
L_121058:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1211e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(20) + 0xcu); if (c) { goto L_1211e0; } }
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x120u)); if (c) { goto L_1210fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x124u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x128u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(23));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(23));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    st<uint32_t>(call, (BZ_W(17) + 0x120u), BZ_F(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x124u), BZ_F(1)); if (c) { goto L_1210dc; } }
    BZ_F(1) = BZ_F(2) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b2cu));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(21));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x128u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x18u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_F(0));
L_1210dc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x520u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x524u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x528u), BZ_F(20));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    st<uint32_t>(call, (BZ_W(17) + 0x520u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x524u), BZ_F(1)); goto L_1211e0;
L_1210fc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x124u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x128u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    st<uint32_t>(call, (BZ_W(17) + 0x120u), BZ_F(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x124u), BZ_F(1)); if (c) { goto L_121144; } }
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(17) + 0x128u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b30u));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b34u));
    BZ_F(13) = bozo::fsub(ctx, BZ_F(12), BZ_F(3)); if (call.callGuest(8, 0x1ee1c8u, 0x12113cu)) return; // smoothEasyIn__Fffff
L_12113c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_121144:;
    BZ_D(16) = bozo::sx32(BZ_W(23) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(17) + 0x520u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x524u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(17) + 0x528u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(0) = BZ_F(12) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(13) = BZ_F(20); if (c) { goto L_121180; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b38u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b3cu));
     goto L_121184;
L_121180:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b40u));
L_121184:;
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b44u));
     if (call.callGuest(8, 0x1ee258u, 0x121190u)) return; // smoothEasyInAngle__Fffff
L_121190:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    st<uint32_t>(call, (BZ_W(2) + 0x60u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    BZ_F(0) = BZ_F(12) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    BZ_F(13) = BZ_W(0);
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1211b8; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b48u));
L_1211b8:;
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b4cu));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8b50u));
     if (call.callGuest(8, 0x1ee258u, 0x1211c8u)) return; // smoothEasyInAngle__Fffff
L_1211c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    st<uint32_t>(call, (BZ_W(2) + 0x64u), BZ_F(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1db230u, 0x1211e0u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1211e0:;
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x1u);
L_1211e4:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(2) = BZ_SD(22) < 64ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(30) = bozo::sx32(BZ_W(30) + 0x4u); if (c) { if (call.checkpoint(32, 0x120eb0u)) return; goto L_120eb0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_121250;
L_121200:;
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x920u);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0xa20u);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x3fu);
L_121218:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) == BZ_D(18); st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (c) { goto L_12123c; } }
     if (call.callGuest(8, 0x1e70b0u, 0x121238u)) return; // particleKillFx__Fi
L_121238:;
    st<uint32_t>(call, BZ_W(16), BZ_W(18));
L_12123c:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0xffffffffu);
    { const bool c = BZ_SD(22) >= 0; BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x121218u)) return; goto L_121218; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_121250:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0xd8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0xc8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x120e20, 0x120e6cu, 0x120eb0u, 0x120efcu, 0x120f04u, 0x120f08u, 0x120f90u, 0x120f9cu, 0x120fa8u, 0x120fb8u, 0x120fe0u, 0x120ff0u, 0x120ff8u, 0x121000u, 0x121014u, 0x121024u, 0x121040u, 0x121058u, 0x1210dcu, 0x1210fcu, 0x12113cu, 0x121144u, 0x121180u, 0x121184u, 0x121190u, 0x1211b8u, 0x1211c8u, 0x1211e0u, 0x1211e4u, 0x121200u, 0x121218u, 0x121238u, 0x12123cu, 0x121250u);

TMB_WAITS(0x120e20);
}
