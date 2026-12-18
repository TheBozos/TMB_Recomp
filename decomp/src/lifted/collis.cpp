// TMB decompilation: collis, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
}
