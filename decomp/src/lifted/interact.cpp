// TMB decompilation: interact, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// Init__12Interactives
TMB_ROUTINE(0x142d08, "Init__12Interactives", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x142d18u: goto L_142d18;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7ffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x2000u);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
L_142d18:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x142d18u)) return; goto L_142d18; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { st<uint32_t>(call, (BZ_W(4) + 0x4000u), BZ_W(2)); return; }
}
TMB_RESUMES(0x142d08, 0x142d18u);

// Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d40, "Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x142d60u: goto L_142d60;
    default: break;
    }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4000u)));
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(2) + 0x2000u), BZ_W(5)); if (c) { goto L_142d60; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(7));
L_142d60:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = BZ_D(8) + BZ_D(0);
    { st<uint32_t>(call, (BZ_W(4) + 0x4000u), BZ_W(3)); return; }
}
TMB_RESUMES(0x142d40, 0x142d60u);

// SetInteractive__12InteractivesiP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d70, "SetInteractive__12InteractivesiP13DbInteractiveP8_fvector", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    st<uint32_t>(call, BZ_W(6), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    { st<uint32_t>(call, BZ_W(4), BZ_W(6)); return; }
}

// GetInteractive__12Interactivesi
TMB_ROUTINE(0x142d88, "GetInteractive__12Interactivesi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

TMB_WAITS(0x142d88);
// DispatchHit__12InteractivesP8_fvectoriii
TMB_ROUTINE(0x142d98, "DispatchHit__12InteractivesP8_fvectoriii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x142dacu: goto L_142dac;
    case 0x142dd8u: goto L_142dd8;
    case 0x142e14u: goto L_142e14;
    case 0x142e64u: goto L_142e64;
    case 0x142e78u: goto L_142e78;
    case 0x142e80u: goto L_142e80;
    case 0x142e94u: goto L_142e94;
    case 0x142e9cu: goto L_142e9c;
    case 0x142ec4u: goto L_142ec4;
    case 0x142eccu: goto L_142ecc;
    case 0x142edcu: goto L_142edc;
    case 0x142f18u: goto L_142f18;
    case 0x142f20u: goto L_142f20;
    case 0x142f30u: goto L_142f30;
    case 0x142f6cu: goto L_142f6c;
    case 0x142f74u: goto L_142f74;
    case 0x142f84u: goto L_142f84;
    case 0x142fc0u: goto L_142fc0;
    case 0x142fc8u: goto L_142fc8;
    case 0x142fd8u: goto L_142fd8;
    case 0x143014u: goto L_143014;
    case 0x14301cu: goto L_14301c;
    case 0x143030u: goto L_143030;
    case 0x143038u: goto L_143038;
    case 0x143048u: goto L_143048;
    case 0x143084u: goto L_143084;
    case 0x14308cu: goto L_14308c;
    case 0x14309cu: goto L_14309c;
    case 0x1430b4u: goto L_1430b4;
    case 0x1430bcu: goto L_1430bc;
    case 0x1430d0u: goto L_1430d0;
    case 0x1430d4u: goto L_1430d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
L_142dac:;
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(16) = BZ_D(7) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(17) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x133e00u, 0x142dd8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_142dd8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_142e14; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x48du))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x150000ull; if (c) { goto L_142e14; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(2) = BZ_D(2) | 0x560ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = BZ_D(3) ^ 0x1ull;
    if (BZ_D(3) == 0) BZ_D(18) = BZ_D(4);
L_142e14:;
    { const bool c = BZ_SD(17) <= 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1430d4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4000u)));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 2); if (c) { goto L_1430d4; } }
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2000u)));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0xcull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1430d4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6f40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x142e64u: goto L_142e64; case 0x142e80u: goto L_142e80; case 0x142e9cu: goto L_142e9c; case 0x142eccu: goto L_142ecc; case 0x142f20u: goto L_142f20; case 0x142f74u: goto L_142f74; case 0x142fc8u: goto L_142fc8; case 0x14301cu: goto L_14301c; case 0x1430d0u: goto L_1430d0; case 0x143038u: goto L_143038; case 0x14308cu: goto L_14308c; case 0x1430bcu: goto L_1430bc; default: break; } call.jumpGuest(target); return; }
L_142e64:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1ad208u, 0x142e78u)) return; // vehicleTakeHit__7VehicleP8_fvectorii
L_142e78:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_142e80:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12ba78u, 0x142e94u)) return; // fodderTakeHit__7VehicleP8_fvectorii
L_142e94:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_142e9c:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x88u)));
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_1430d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x10u))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    { const uint32_t target = BZ_W(3); BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4)); if (call.callGuest(8, target, 0x142ec4u)) return; }
L_142ec4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_142ecc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x133e00u, 0x142edcu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_142edc:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_1430d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1430d4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1390c0u, 0x142f18u)) return; // TakeHit__10HelicopterP8_fvectorii
L_142f18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_142f20:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x133e00u, 0x142f30u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_142f30:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1430d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1430d4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x12a020u, 0x142f6cu)) return; // TakeHit__7EnvHeliP8_fvectorii
L_142f6c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_142f74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x133e00u, 0x142f84u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_142f84:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_1430d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1430d4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x143588u, 0x142fc0u)) return; // TakeHit__7JunkJetP8_fvectorii
L_142fc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_142fc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x133e00u, 0x142fd8u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_142fd8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u))); if (c) { goto L_1430d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1430d4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x10ed38u, 0x143014u)) return; // TakeHit__5BlimpP8_fvectorii
L_143014:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_14301c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x121bd0u, 0x143030u)) return; // TakeHit__12DestructibleP8_fvectorii
L_143030:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_143038:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x14u); if (call.callGuest(8, 0x133e00u, 0x143048u)) return; // IsInteractiveAVehicle__7TheGameiPi
L_143048:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (c) { goto L_1430d0; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x580u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1430d4; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x136378u, 0x143084u)) return; // TakeHit__7GasTankP8_fvectorii
L_143084:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_14308c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x18u); if (call.callGuest(8, 0x133e00u, 0x14309cu)) return; // IsInteractiveAVehicle__7TheGameiPi
L_14309c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1430d0; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x152058u, 0x1430b4u)) return; // TakeHit__8LoopTankP8_fvectorii
L_1430b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1430d4;
L_1430bc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x111a70u, 0x1430d0u)) return; // TakeHit__9FinalBossP8_fvectorii
L_1430d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1430d4:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x142d98, 0x142dacu, 0x142dd8u, 0x142e14u, 0x142e64u, 0x142e78u, 0x142e80u, 0x142e94u, 0x142e9cu, 0x142ec4u, 0x142eccu, 0x142edcu, 0x142f18u, 0x142f20u, 0x142f30u, 0x142f6cu, 0x142f74u, 0x142f84u, 0x142fc0u, 0x142fc8u, 0x142fd8u, 0x143014u, 0x14301cu, 0x143030u, 0x143038u, 0x143048u, 0x143084u, 0x14308cu, 0x14309cu, 0x1430b4u, 0x1430bcu, 0x1430d0u, 0x1430d4u);

TMB_WAITS(0x142d98);
}
