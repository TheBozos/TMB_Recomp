// TMB decompilation: driver, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// driverInit__6DriverP7VehicleP15AttractorPoints13AttractDriver
TMB_ROUTINE(0x125bb8, "driverInit__6DriverP7VehicleP15AttractorPoints13AttractDriver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125c1cu: goto L_125c1c;
    case 0x125c24u: goto L_125c24;
    case 0x125c28u: goto L_125c28;
    case 0x125c4cu: goto L_125c4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6650u)));
    st<uint32_t>(call, (BZ_W(16) + 0x174u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0xb8u), BZ_W(6));
    st<uint32_t>(call, BZ_W(16), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x22cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0xb0u), BZ_W(8));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(0)); if (c) { goto L_125c1c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_125c1c; } }
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_125c24; } }
L_125c1c:;
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(0)); goto L_125c28;
L_125c24:;
    st<uint32_t>(call, (BZ_W(16) + 0x220u), BZ_W(2));
L_125c28:;
    st<uint32_t>(call, (BZ_W(16) + 0x218u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x21cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x294u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x270u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x260u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x274u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2b0u), BZ_W(0)); if (call.callGuest(8, 0x125cd8u, 0x125c4cu)) return; // driverInitTurnInfo__6Driver
L_125c4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(6) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3b8u));
    BZ_D(1) = 0x40400000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    BZ_D(1) = 0x40c00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d98u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8d9cu));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(6));
    st<uint32_t>(call, (BZ_W(16) + 0x238u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x178u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3b8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x17cu), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3b8u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x180u), BZ_F(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3b8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(6));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(5));
    st<uint32_t>(call, (BZ_W(16) + 0x184u), BZ_F(0));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x125bb8, 0x125c1cu, 0x125c24u, 0x125c28u, 0x125c4cu);

TMB_WAITS(0x125bb8);
// driverInitTurnInfo__6Driver
TMB_ROUTINE(0x125cd8, "driverInitTurnInfo__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125d38u: goto L_125d38;
    case 0x125d6cu: goto L_125d6c;
    case 0x125da0u: goto L_125da0;
    case 0x125dd4u: goto L_125dd4;
    case 0x125e08u: goto L_125e08;
    case 0x125e3cu: goto L_125e3c;
    case 0x125e6cu: goto L_125e6c;
    case 0x125e74u: goto L_125e74;
    case 0x125e88u: goto L_125e88;
    case 0x125e94u: goto L_125e94;
    case 0x125ef8u: goto L_125ef8;
    case 0x125f00u: goto L_125f00;
    case 0x125f18u: goto L_125f18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(23));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_F(21) = BZ_W(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_F(20) = BZ_F(21);
    st<uint8_t>(call, (BZ_W(3) + 0x58eu), static_cast<uint8_t>(BZ_W(2)));
    BZ_F(23) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(3) + 0x1f8u), BZ_F(21));
    BZ_F(22) = BZ_F(20);
    st<uint32_t>(call, (BZ_W(16) + 0x1b8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x1bcu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x1c0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x1c4u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x1c8u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x1ccu), BZ_F(20));
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_F(20)); goto L_125e6c;
L_125d38:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8da0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125d6c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1ccu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1ccu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1e8u), BZ_F(20)); goto L_125e6c;
L_125d6c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8da4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125da0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1c8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1c8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1e4u), BZ_F(20)); goto L_125e6c;
L_125da0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8da8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125dd4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1c4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1c4u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1e0u), BZ_F(20)); goto L_125e6c;
L_125dd4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dacu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1c0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1c0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1dcu), BZ_F(20)); goto L_125e6c;
L_125e08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8db0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e3c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1bcu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1bcu), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1d8u), BZ_F(20)); goto L_125e6c;
L_125e3c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8db4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1b8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(23)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1b8u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1d4u), BZ_F(20));
L_125e6c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); if (call.callGuest(8, 0x1aa158u, 0x125e74u)) return; // vehicleUpdateTurn__7Vehicle
L_125e74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1f8u));
    BZ_F(21) = bozo::fadd(ctx, BZ_F(21), BZ_F(0));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x213aa0u, 0x125e88u)) return; // sinf
L_125e88:;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x2138b0u, 0x125e94u)) return; // cosf
L_125e94:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8db8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_F(22) = bozo::fadd(ctx, BZ_F(22), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x125d38u)) return; goto L_125d38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x125e6cu)) return; goto L_125e6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1d0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(16) + 0x1ecu), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    st<uint32_t>(call, (BZ_W(2) + 0x1f8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x1b4u), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x320u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = BZ_F(2); if (c) { goto L_125f18; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x32cu)); goto L_125f00;
L_125ef8:;
    BZ_F(3) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x32cu));
L_125f00:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    st<uint32_t>(call, (BZ_W(16) + 0x1b4u), BZ_F(0));
    { const bool c = bozo::fcond(ctx);  if (c) { if (call.checkpoint(32, 0x125ef8u)) return; goto L_125ef8; } }
L_125f18:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x125cd8, 0x125d38u, 0x125d6cu, 0x125da0u, 0x125dd4u, 0x125e08u, 0x125e3cu, 0x125e6cu, 0x125e74u, 0x125e88u, 0x125e94u, 0x125ef8u, 0x125f00u, 0x125f18u);

TMB_WAITS(0x125cd8);
// driverInitToPoint__6Driveri
TMB_ROUTINE(0x125f38, "driverInitToPoint__6Driveri", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x125f98u: goto L_125f98;
    case 0x125fb0u: goto L_125fb0;
    case 0x125fc4u: goto L_125fc4;
    case 0x125fccu: goto L_125fcc;
    case 0x125fd4u: goto L_125fd4;
    case 0x125fe4u: goto L_125fe4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dbcu));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dc0u));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint32_t>(call, (BZ_W(17) + 0x1f4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x19cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x280u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x284u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x27cu), BZ_W(0));
    { const bool c = BZ_SD(18) < 0; st<uint32_t>(call, (BZ_W(17) + 0x28cu), BZ_W(0)); if (c) { goto L_125fd4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 5);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x125f98u)) return; // mathfCopyVector__FP8_fvectorT0
L_125f98:;
    st<uint32_t>(call, (BZ_W(17) + 0x200u), BZ_W(18));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x10u))));
    st<uint32_t>(call, (BZ_W(17) + 0x208u), BZ_W(2)); if (call.callGuest(8, 0x1262d0u, 0x125fb0u)) return; // driverUpdateNextPoint__6DriverP8_fvector
L_125fb0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x48u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1a3c68u, 0x125fc4u)) return; // vehicleSetToPosition__7VehicleP8_fvectorf
L_125fc4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x127708u, 0x125fccu)) return; // driverCalcNextPointTurn__6Driver
L_125fcc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_125fe4;
L_125fd4:;
    st<uint32_t>(call, (BZ_W(17) + 0x204u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x200u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x208u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_125fe4:;
    st<uint32_t>(call, (BZ_W(17) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(17) + 0x254u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(17) + 0x258u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x125f38, 0x125f98u, 0x125fb0u, 0x125fc4u, 0x125fccu, 0x125fd4u, 0x125fe4u);

TMB_WAITS(0x125f38);
// driverUpdate__6Driver
TMB_ROUTINE(0x126008, "driverUpdate__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12607cu: goto L_12607c;
    case 0x126084u: goto L_126084;
    case 0x1260dcu: goto L_1260dc;
    case 0x1260e4u: goto L_1260e4;
    case 0x126124u: goto L_126124;
    case 0x126130u: goto L_126130;
    case 0x126160u: goto L_126160;
    case 0x126174u: goto L_126174;
    case 0x126190u: goto L_126190;
    case 0x126194u: goto L_126194;
    case 0x126198u: goto L_126198;
    case 0x1261f0u: goto L_1261f0;
    case 0x1261f4u: goto L_1261f4;
    case 0x126214u: goto L_126214;
    case 0x126228u: goto L_126228;
    case 0x12623cu: goto L_12623c;
    case 0x126254u: goto L_126254;
    case 0x126264u: goto L_126264;
    case 0x126274u: goto L_126274;
    case 0x126284u: goto L_126284;
    case 0x12628cu: goto L_12628c;
    case 0x12629cu: goto L_12629c;
    case 0x1262a4u: goto L_1262a4;
    case 0x1262a8u: goto L_1262a8;
    case 0x1262c0u: goto L_1262c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_1262c0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x228u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2dcu));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dc4u));
    st<uint32_t>(call, (BZ_W(16) + 0x228u), BZ_W(2));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x244u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20c8u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x244u), BZ_W(2)); if (c) { goto L_12607c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x20c8u));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2d4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1fcu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1fcu), BZ_F(2));
L_12607c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126960u, 0x126084u)) return; // driverUpdatePointInfo__6Driver
L_126084:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x580u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4cu)); goto L_126198; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb4u)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = BZ_D(2) | 0x3fe0ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x25cu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); if (c) { goto L_1260e4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x25cu), BZ_W(0)); goto L_1260e4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x128a00u, 0x1260dcu)) return; // driverMustSnipe__6Driver
L_1260dc:;
    st<uint32_t>(call, (BZ_W(16) + 0x25cu), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
L_1260e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4cu)); goto L_126198; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = BZ_SD(3) < 9ll ? 1u : 0u; if (c) { goto L_126130; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_126124; } }
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_126130; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x214u))); goto L_126160;
L_126124:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x214u))); goto L_126160; } }
L_126130:;
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x270u), BZ_W(0)); if (c) { goto L_126194; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x408u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_126194; } }
    st<uint32_t>(call, (BZ_W(16) + 0x27cu), BZ_W(2)); goto L_126194;
L_126160:;
    { const bool c = BZ_D(4) != BZ_D(17); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_126174; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x270u), BZ_W(2)); goto L_126190;
L_126174:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0x140u));
    BZ_D(3) = BZ_D(3) & 0x1ull;
    st<uint32_t>(call, (BZ_W(16) + 0x270u), BZ_W(3));
L_126190:;
    st<uint32_t>(call, (BZ_W(16) + 0x27cu), BZ_W(0));
L_126194:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x4cu));
L_126198:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x18cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18cu), BZ_F(2)); goto L_1261f0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dc8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x18cu), BZ_F(2)); goto L_1261f0; } }
    BZ_D(1) = 0x40a00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1261f4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x18cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x274u), BZ_W(2)); goto L_1261f4;
L_1261f0:;
    st<uint32_t>(call, (BZ_W(16) + 0x274u), BZ_W(0));
L_1261f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x2c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x19cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x250u)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1a4u), BZ_F(0)); if (c) { goto L_126228; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1018c0u, 0x126214u)) return; // aiTurn__7Vehicle
L_126214:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x230u), BZ_W(2)); goto L_1262a8;
L_126228:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x254u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x258u))); goto L_126274; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x102108u, 0x12623cu)) return; // aiMoveBetweenPoints__7Vehicle
L_12623c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x254u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x234u))); goto L_126264; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1262d0u, 0x126254u)) return; // driverUpdateNextPoint__6DriverP8_fvector
L_126254:;
    st<uint32_t>(call, (BZ_W(16) + 0x234u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2b0u), BZ_W(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_1262a8;
L_126264:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x234u), BZ_W(2)); goto L_1262a8;
L_126274:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2a0u))); goto L_12628c; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x103110u, 0x126284u)) return; // aiPerform__7Vehicle
L_126284:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_1262a8;
L_12628c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1262a4; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x103ad0u, 0x12629cu)) return; // aiLineDrive__7Vehicle
L_12629c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_1262a8;
L_1262a4:;
    st<uint32_t>(call, (BZ_W(16) + 0x250u), BZ_W(2));
L_1262a8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1f8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1b0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x1b0u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_1262c0:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x126008, 0x12607cu, 0x126084u, 0x1260dcu, 0x1260e4u, 0x126124u, 0x126130u, 0x126160u, 0x126174u, 0x126190u, 0x126194u, 0x126198u, 0x1261f0u, 0x1261f4u, 0x126214u, 0x126228u, 0x12623cu, 0x126254u, 0x126264u, 0x126274u, 0x126284u, 0x12628cu, 0x12629cu, 0x1262a4u, 0x1262a8u, 0x1262c0u);

TMB_WAITS(0x126008);
// driverUpdateNextPoint__6DriverP8_fvector
TMB_ROUTINE(0x1262d0, "driverUpdateNextPoint__6DriverP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126300u: goto L_126300;
    case 0x126338u: goto L_126338;
    case 0x126344u: goto L_126344;
    case 0x126388u: goto L_126388;
    case 0x126394u: goto L_126394;
    case 0x1263a4u: goto L_1263a4;
    case 0x1263c0u: goto L_1263c0;
    case 0x1263c8u: goto L_1263c8;
    case 0x1263dcu: goto L_1263dc;
    case 0x1263e8u: goto L_1263e8;
    case 0x1263f0u: goto L_1263f0;
    case 0x126430u: goto L_126430;
    case 0x126448u: goto L_126448;
    case 0x126458u: goto L_126458;
    case 0x12645cu: goto L_12645c;
    case 0x126470u: goto L_126470;
    case 0x126474u: goto L_126474;
    case 0x12648cu: goto L_12648c;
    case 0x1264b8u: goto L_1264b8;
    case 0x1264e8u: goto L_1264e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200u)));
    st<uint32_t>(call, (BZ_W(16) + 0x204u), BZ_W(2)); if (call.callGuest(8, 0x1daf88u, 0x126300u)) return; // mathfCopyVector__FP8_fvectorT0
L_126300:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x5cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x208u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1du))));
    { const bool c = BZ_SD(5) >= 0; st<uint32_t>(call, (BZ_W(16) + 0x214u), BZ_W(2)); if (c) { goto L_126344; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127eb8u, 0x126338u)) return; // driverGetPointInFrontOfVehicle__6DriverP7Vehicle
L_126338:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2));
L_126344:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x200u), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    { const bool c = BZ_D(6) == BZ_D(3); BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(5)); if (c) { goto L_126394; } }
    BZ_D(2) = BZ_SD(6) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_126388; } }
    { const bool c = BZ_D(6) == BZ_D(2);  if (c) { goto L_126394; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1cu)))); goto L_1263a4;
L_126388:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(6) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1cu)))); goto L_1263a4; } }
L_126394:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0)); goto L_1263c0;
L_1263a4:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1f8u), BZ_F(0));
L_1263c0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126a88u, 0x1263c8u)) return; // driverGetInitialGuessNextPoint__6Driver
L_1263c8:;
    st<uint32_t>(call, (BZ_W(16) + 0x248u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x24cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x290u), BZ_W(0)); if (call.callGuest(8, 0x126500u, 0x1263dcu)) return; // driverGetOffsetFromPoint__6Driver
L_1263dc:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126850u, 0x1263e8u)) return; // driverInitPointInfo__6DriverP8_fvector
L_1263e8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126960u, 0x1263f0u)) return; // driverUpdatePointInfo__6Driver
L_1263f0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x168u), BZ_W(17));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x264u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x268u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x26cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x18cu), BZ_F(0));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1fu))));
    { const bool c = BZ_SD(3) <= 0; BZ_D(2) = BZ_SD(3) < 2ll ? 1u : 0u; if (c) { goto L_126458; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) < BZ_D(3) ? 1u : 0u; if (c) { goto L_126430; } }
    st<uint32_t>(call, (BZ_W(16) + 0x264u), BZ_W(2)); goto L_126458;
L_126430:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_126448; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x268u), BZ_W(2)); goto L_126458;
L_126448:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1cu)))); goto L_12645c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x26cu), BZ_W(2));
L_126458:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1cu))));
L_12645c:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_126470; } }
    st<uint32_t>(call, (BZ_W(16) + 0x278u), BZ_W(2)); goto L_126474;
L_126470:;
    st<uint32_t>(call, (BZ_W(16) + 0x278u), BZ_W(0));
L_126474:;
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1du))));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x214u)));
    { const bool c = BZ_D(4) != BZ_D(5); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); goto L_12648c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1a0u), BZ_W(0)); goto L_1264b8;
L_12648c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dccu));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xf8u));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1a0u), BZ_F(0));
L_1264b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x190u), BZ_F(0)); goto L_1264e8; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x190u), BZ_F(0));
L_1264e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1262d0, 0x126300u, 0x126338u, 0x126344u, 0x126388u, 0x126394u, 0x1263a4u, 0x1263c0u, 0x1263c8u, 0x1263dcu, 0x1263e8u, 0x1263f0u, 0x126430u, 0x126448u, 0x126458u, 0x12645cu, 0x126470u, 0x126474u, 0x12648cu, 0x1264b8u, 0x1264e8u);

TMB_WAITS(0x1262d0);
// driverGetOffsetFromPoint__6Driver
TMB_ROUTINE(0x126500, "driverGetOffsetFromPoint__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126594u: goto L_126594;
    case 0x1265a8u: goto L_1265a8;
    case 0x1265bcu: goto L_1265bc;
    case 0x1265d0u: goto L_1265d0;
    case 0x126600u: goto L_126600;
    case 0x126618u: goto L_126618;
    case 0x12662cu: goto L_12662c;
    case 0x12663cu: goto L_12663c;
    case 0x126680u: goto L_126680;
    case 0x126698u: goto L_126698;
    case 0x1266a0u: goto L_1266a0;
    case 0x1266a4u: goto L_1266a4;
    case 0x126704u: goto L_126704;
    case 0x126734u: goto L_126734;
    case 0x126740u: goto L_126740;
    case 0x12675cu: goto L_12675c;
    case 0x126780u: goto L_126780;
    case 0x12679cu: goto L_12679c;
    case 0x1267acu: goto L_1267ac;
    case 0x1267c4u: goto L_1267c4;
    case 0x1267e0u: goto L_1267e0;
    case 0x1267f0u: goto L_1267f0;
    case 0x1267f8u: goto L_1267f8;
    case 0x126814u: goto L_126814;
    case 0x126818u: goto L_126818;
    case 0x126824u: goto L_126824;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe80u);
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x170u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x200u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x270u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_1266a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2a8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1266a4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    { const bool c = BZ_D(6) == BZ_D(0);  if (c) { goto L_1266a4; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1266a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1266a4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x60u); if (c) { goto L_1266a4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x126594u)) return; // mathfSubVector__FP8_fvectorT0T0
L_126594:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1265a8u)) return;
L_1265a8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x1265bcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1265bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x1265d0u)) return;
L_1265d0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x74u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x84u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x90u); if (c) { goto L_1266a0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x43160000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x126600u)) return; // mathfSetFVector__FP8_fvectorfff
L_126600:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x126618u)) return;
L_126618:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x12662cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_12662c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbbf0u, 0x12663cu)) return; // mathfManhatDist2D__FP8_fvectorT0
L_12663c:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xa8u)); if (c) { goto L_1266a0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0xb0u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0xa8u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x126680u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_126680:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1266a0; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x126698u)) return; // mathfSubVector__FP8_fvectorT0T0
L_126698:;
    BZ_D(21) = BZ_D(0) + BZ_D(0); goto L_1266a4;
L_1266a0:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x50u);
L_1266a4:;
    { const bool c = BZ_D(21) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2a8u), BZ_W(21)); if (c) { goto L_126814; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(17) + 0x1f4u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x40u)); goto L_126704; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x208u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(1) = 0x41880000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1cu))));
    BZ_F(0) = BZ_W(4);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x40u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
L_126704:;
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1267f8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x1fu))));
    { const bool c = BZ_SD(2) <= 0; BZ_D(18) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_1267f8; } }
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(17) + 0x58u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x126734u)) return; // mathfSetFVector__FP8_fvectorfff
L_126734:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x126740u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_126740:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x5cu));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0xf0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x58u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x12675cu)) return; // boundFAngle__FPf
L_12675c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_12679c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dd0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x126780u)) return; // boundFAngle__FPf
L_126780:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dd4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2)); goto L_1267c4;
L_12679c:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dd8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1267acu)) return; // boundFAngle__FPf
L_1267ac:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_1267c4:;
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x44u), BZ_F(1));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x40u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_F(14) = BZ_W(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(17) + 0x44u)); if (call.callGuest(8, 0x1dc008u, 0x1267e0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1267e0:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1267f0u)) return;
L_1267f0:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u); goto L_126818;
L_1267f8:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(4) = BZ_D(19) + BZ_D(0); if (c) { goto L_126814; } }
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = BZ_F(12);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x126814u)) return; // mathfSetFVector__FP8_fvectorfff
L_126814:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x10u);
L_126818:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x126824u)) return; // mathfAddVector__FP8_fvectorT0T0
L_126824:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x170u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x180u); return; }
}
TMB_RESUMES(0x126500, 0x126594u, 0x1265a8u, 0x1265bcu, 0x1265d0u, 0x126600u, 0x126618u, 0x12662cu, 0x12663cu, 0x126680u, 0x126698u, 0x1266a0u, 0x1266a4u, 0x126704u, 0x126734u, 0x126740u, 0x12675cu, 0x126780u, 0x12679cu, 0x1267acu, 0x1267c4u, 0x1267e0u, 0x1267f0u, 0x1267f8u, 0x126814u, 0x126818u, 0x126824u);

TMB_WAITS(0x126500);
// driverInitPointInfo__6DriverP8_fvector
TMB_ROUTINE(0x126850, "driverInitPointInfo__6DriverP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126880u: goto L_126880;
    case 0x126888u: goto L_126888;
    case 0x12689cu: goto L_12689c;
    case 0x1268a0u: goto L_1268a0;
    case 0x1268c4u: goto L_1268c4;
    case 0x1268ccu: goto L_1268cc;
    case 0x1268f0u: goto L_1268f0;
    case 0x1268fcu: goto L_1268fc;
    case 0x126918u: goto L_126918;
    case 0x126938u: goto L_126938;
    case 0x126940u: goto L_126940;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20)); if (c) { goto L_126888; } }
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x126880u)) return; // mathfSubVector__FP8_fvectorT0T0
L_126880:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); goto L_1268a0;
L_126888:;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x20u); if (call.callGuest(8, 0x1daf28u, 0x12689cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_12689c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
L_1268a0:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_1268c4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8ddcu));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
L_1268c4:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x1268ccu)) return; // atan2f
L_1268cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x208u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    st<uint32_t>(call, (BZ_W(16) + 0x58u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1daf28u, 0x1268f0u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1268f0:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x1268fcu)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1268fc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_F(0)); if (c) { goto L_126918; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8de0u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
L_126918:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x50u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_126938; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8de4u));
    st<uint32_t>(call, (BZ_W(16) + 0x50u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
L_126938:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x126940u)) return; // atan2f
L_126940:;
    st<uint32_t>(call, (BZ_W(16) + 0x5cu), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x126850, 0x126880u, 0x126888u, 0x12689cu, 0x1268a0u, 0x1268c4u, 0x1268ccu, 0x1268f0u, 0x1268fcu, 0x126918u, 0x126938u, 0x126940u);

// driverUpdatePointInfo__6Driver
TMB_ROUTINE(0x126960, "driverUpdatePointInfo__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126984u: goto L_126984;
    case 0x126990u: goto L_126990;
    case 0x1269b4u: goto L_1269b4;
    case 0x1269c0u: goto L_1269c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x10u); if (call.callGuest(8, 0x1daf28u, 0x126984u)) return; // mathfSubVector__FP8_fvectorT0T0
L_126984:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x126990u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_126990:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x4cu), BZ_F(0)); if (c) { goto L_1269b4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8de8u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
L_1269b4:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x1269c0u)) return; // atan2f
L_1269c0:;
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x126960, 0x126984u, 0x126990u, 0x1269b4u, 0x1269c0u);

// driverGetNextPoint__6Driveri
TMB_ROUTINE(0x1269d8, "driverGetNextPoint__6Driveri", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1269f8u: goto L_1269f8;
    case 0x126a00u: goto L_126a00;
    case 0x126a18u: goto L_126a18;
    case 0x126a20u: goto L_126a20;
    case 0x126a2cu: goto L_126a2c;
    case 0x126a48u: goto L_126a48;
    case 0x126a6cu: goto L_126a6c;
    case 0x126a70u: goto L_126a70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_1269f8; } }
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(5)); goto L_126a00;
L_1269f8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126a88u, 0x126a00u)) return; // driverGetInitialGuessNextPoint__6Driver
L_126a00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x208u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x204u)));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x21cu))); goto L_126a18; } }
    st<uint32_t>(call, (BZ_W(16) + 0x21cu), BZ_W(0)); goto L_126a20;
L_126a18:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x21cu), BZ_W(2));
L_126a20:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x126850u, 0x126a2cu)) return; // driverInitPointInfo__6DriverP8_fvector
L_126a2c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x5cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x126a48u)) return; // boundFAngle__FPf
L_126a48:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8decu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_126a6c; } }
    st<uint32_t>(call, (BZ_W(16) + 0x260u), BZ_W(2)); goto L_126a70;
L_126a6c:;
    st<uint32_t>(call, (BZ_W(16) + 0x260u), BZ_W(0));
L_126a70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x248u), BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1269d8, 0x1269f8u, 0x126a00u, 0x126a18u, 0x126a20u, 0x126a2cu, 0x126a48u, 0x126a6cu, 0x126a70u);

// driverGetInitialGuessNextPoint__6Driver
TMB_ROUTINE(0x126a88, "driverGetInitialGuessNextPoint__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126ab0u: goto L_126ab0;
    case 0x126ab8u: goto L_126ab8;
    case 0x126ac8u: goto L_126ac8;
    case 0x126ad0u: goto L_126ad0;
    case 0x126ae0u: goto L_126ae0;
    case 0x126ae8u: goto L_126ae8;
    case 0x126af8u: goto L_126af8;
    case 0x126b00u: goto L_126b00;
    case 0x126b08u: goto L_126b08;
    case 0x126b0cu: goto L_126b0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_126ab8; } }
     if (call.callGuest(8, 0x126d18u, 0x126ab0u)) return; // driverGetHuntNextPoint__6Driver
L_126ab0:;
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2)); goto L_126b0c;
L_126ab8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_126ad0; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126c98u, 0x126ac8u)) return; // driverGetFleeNextPoint__6Driver
L_126ac8:;
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2)); goto L_126b0c;
L_126ad0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_126ae8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126cd8u, 0x126ae0u)) return; // driverGetCruiseNextPoint__6Driver
L_126ae0:;
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2)); goto L_126b0c;
L_126ae8:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_126b00; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126d18u, 0x126af8u)) return; // driverGetHuntNextPoint__6Driver
L_126af8:;
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2)); goto L_126b0c;
L_126b00:;
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x126b20u, 0x126b08u)) return; // driverGetRandomNextPoint__6Driverb
L_126b08:;
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2));
L_126b0c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x126a88, 0x126ab0u, 0x126ab8u, 0x126ac8u, 0x126ad0u, 0x126ae0u, 0x126ae8u, 0x126af8u, 0x126b00u, 0x126b08u, 0x126b0cu);

// driverGetRandomNextPoint__6Driverb
TMB_ROUTINE(0x126b20, "driverGetRandomNextPoint__6Driverb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126b74u: goto L_126b74;
    case 0x126b7cu: goto L_126b7c;
    case 0x126b84u: goto L_126b84;
    case 0x126ba0u: goto L_126ba0;
    case 0x126bdcu: goto L_126bdc;
    case 0x126c0cu: goto L_126c0c;
    case 0x126c14u: goto L_126c14;
    case 0x126c20u: goto L_126c20;
    case 0x126c38u: goto L_126c38;
    case 0x126c54u: goto L_126c54;
    case 0x126c64u: goto L_126c64;
    case 0x126c6cu: goto L_126c6c;
    case 0x126c70u: goto L_126c70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x200u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(18) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1eu))));
    BZ_D(2) = BZ_SD(5) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_126b7c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(18) + 0x10u)))); goto L_126c70;
L_126b74:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_126c70;
L_126b7c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x126b84u)) return; // mathfRand__Fii
L_126b84:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(19) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1eu))));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_126c6c; } }
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 1);
L_126ba0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x204u)));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(3) = BZ_D(16) ^ BZ_D(5);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (BZ_D(3) != 0) BZ_D(22) = BZ_D(16); if (c) { goto L_126bdc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x204u)));
    { const bool c = BZ_D(3) == BZ_D(5); if (c) { BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); goto L_126c54; } }
L_126bdc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x4u));
    BZ_F(3) = BZ_W(0);
    BZ_F(13) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(13), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_126c0c; } }
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8df0u));
L_126c0c:;
     if (call.callGuest(8, 0x213ca0u, 0x126c14u)) return; // atan2f
L_126c14:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bffc8u, 0x126c20u)) return; // boundFAngle__FPf
L_126c20:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(20) + 0x58u));
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x126c38u)) return; // boundFAngle__FPf
L_126c38:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8df4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x126b74u)) return; goto L_126b74; } }
L_126c54:;
    { const bool c = BZ_SD(17) >= 0; BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu); if (c) { goto L_126c64; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1eu))));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_126c64:;
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 1); if (c) { if (call.checkpoint(32, 0x126ba0u)) return; goto L_126ba0; } }
L_126c6c:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
L_126c70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x126b20, 0x126b74u, 0x126b7cu, 0x126b84u, 0x126ba0u, 0x126bdcu, 0x126c0cu, 0x126c14u, 0x126c20u, 0x126c38u, 0x126c54u, 0x126c64u, 0x126c6cu, 0x126c70u);

// driverGetFleeNextPoint__6Driver
TMB_ROUTINE(0x126c98, "driverGetFleeNextPoint__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126cb4u: goto L_126cb4;
    case 0x126cc8u: goto L_126cc8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210u))); if (call.callGuest(8, 0x126d90u, 0x126cb4u)) return; // driverGetLookAheadPos__6DriverP8_fvectori
L_126cb4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1274e0u, 0x126cc8u)) return; // driverGetLongRangePoint__6DriverP8_fvectorii
L_126cc8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x126c98, 0x126cb4u, 0x126cc8u);

// driverGetCruiseNextPoint__6Driver
TMB_ROUTINE(0x126cd8, "driverGetCruiseNextPoint__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126cf4u: goto L_126cf4;
    case 0x126d08u: goto L_126d08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x210u))); if (call.callGuest(8, 0x126d90u, 0x126cf4u)) return; // driverGetLookAheadPos__6DriverP8_fvectori
L_126cf4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1274e0u, 0x126d08u)) return; // driverGetLongRangePoint__6DriverP8_fvectorii
L_126d08:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x126cd8, 0x126cf4u, 0x126d08u);

// driverGetHuntNextPoint__6Driver
TMB_ROUTINE(0x126d18, "driverGetHuntNextPoint__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126d3cu: goto L_126d3c;
    case 0x126d4cu: goto L_126d4c;
    case 0x126d54u: goto L_126d54;
    case 0x126d5cu: goto L_126d5c;
    case 0x126d6cu: goto L_126d6c;
    case 0x126d70u: goto L_126d70;
    case 0x126d80u: goto L_126d80;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2acu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u))); if (c) { goto L_126d54; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x160u))); if (call.callGuest(8, 0x108c60u, 0x126d3cu)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_126d3c:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x126d90u, 0x126d4cu)) return; // driverGetLookAheadPos__6DriverP8_fvectori
L_126d4c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_126d70;
L_126d54:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x164u))); if (call.callGuest(8, 0x108c60u, 0x126d5cu)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_126d5c:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x126d90u, 0x126d6cu)) return; // driverGetLookAheadPos__6DriverP8_fvectori
L_126d6c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_126d70:;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x200u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1274e0u, 0x126d80u)) return; // driverGetLongRangePoint__6DriverP8_fvectorii
L_126d80:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x126d18, 0x126d3cu, 0x126d4cu, 0x126d54u, 0x126d5cu, 0x126d6cu, 0x126d70u, 0x126d80u);

// driverGetLookAheadPos__6DriverP8_fvectori
TMB_ROUTINE(0x126d90, "driverGetLookAheadPos__6DriverP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x126e04u: goto L_126e04;
    case 0x126e18u: goto L_126e18;
    case 0x126e3cu: goto L_126e3c;
    case 0x126e6cu: goto L_126e6c;
    case 0x126e74u: goto L_126e74;
    case 0x126eb8u: goto L_126eb8;
    case 0x126ee4u: goto L_126ee4;
    case 0x126f04u: goto L_126f04;
    case 0x126f1cu: goto L_126f1c;
    case 0x126f3cu: goto L_126f3c;
    case 0x126f44u: goto L_126f44;
    case 0x126f58u: goto L_126f58;
    case 0x126f64u: goto L_126f64;
    case 0x126f6cu: goto L_126f6c;
    case 0x126f80u: goto L_126f80;
    case 0x126f88u: goto L_126f88;
    case 0x126f94u: goto L_126f94;
    case 0x126f9cu: goto L_126f9c;
    case 0x126fbcu: goto L_126fbc;
    case 0x126fd8u: goto L_126fd8;
    case 0x126fe8u: goto L_126fe8;
    case 0x126ff0u: goto L_126ff0;
    case 0x126ffcu: goto L_126ffc;
    case 0x127004u: goto L_127004;
    case 0x127024u: goto L_127024;
    case 0x127038u: goto L_127038;
    case 0x127040u: goto L_127040;
    case 0x127048u: goto L_127048;
    case 0x127050u: goto L_127050;
    case 0x127064u: goto L_127064;
    case 0x127068u: goto L_127068;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(7) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(10) << 5);
    BZ_D(20) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(11) = ld<uint8_t>(call, (BZ_W(20) + 0x1du));
    { const bool c = BZ_D(6) != BZ_D(9); BZ_D(22) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x1du)))); if (c) { goto L_126e04; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_126e3c;
L_126e04:;
    { const bool c = BZ_D(6) != BZ_D(22); BZ_D(2) = bozo::sx32(BZ_W(22) << 2); if (c) { goto L_126e18; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(23) = BZ_D(22) + BZ_D(0); goto L_126e3c;
L_126e18:;
    BZ_D(5) = bozo::sx32(BZ_W(6) << 1);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(23) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0xb0u))));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(5) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x20u))));
    BZ_D(2) = ~(BZ_D(0) | BZ_D(23));
    if (BZ_D(2) == 0) BZ_D(22) = BZ_D(9);
L_126e3c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(9) = BZ_D(4) + BZ_D(0); if (c) { goto L_126e74; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(11) << 24); if (c) { goto L_126e74; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 24)); if (call.callGuest(8, 0x1098e8u, 0x126e6cu)) return; // attractGetRandomPositionInGroup__15AttractorPointsP8_fvectori
L_126e6c:;
    BZ_D(2) = BZ_D(22) + BZ_D(0); goto L_127068;
L_126e74:;
    { const bool c = BZ_SD(23) < 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_126f9c; } }
    { const bool c = BZ_D(23) == BZ_D(22);  if (c) { goto L_126f9c; } }
    { const bool c = BZ_SD(5) < 0; if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u))); goto L_126f64; } }
    { const bool c = BZ_D(5) != BZ_D(10); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); goto L_126fd8; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(20) + 0x10u))));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(20) + 0x1eu))));
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8df8u));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = ld<uint8_t>(call, (BZ_W(20) + 0x1eu)); if (c) { goto L_126f58; } }
    BZ_D(30) = bozo::sx32(BZ_W(20) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(18) << 1);
L_126eb8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = bozo::sx32(BZ_W(30) + BZ_W(2));
    BZ_D(19) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(3) = bozo::sx32(BZ_W(19) << 5);
    BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(23); BZ_D(2) = bozo::sx32(BZ_W(5) << 24); if (c) { goto L_126f44; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x164u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbac0u, 0x126ee4u)) return; // mathfDist2Squared__FP8_fvectorT0
L_126ee4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1cu))));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_126f1c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x174u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1db9d8u, 0x126f04u)) return; // mathfDist2__FP8_fvectorT0
L_126f04:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
L_126f1c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u))); goto L_126f3c; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(19));
    BZ_F(21) = BZ_F(20);
    BZ_D(22) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
L_126f3c:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(20) + 0x1eu));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 24);
L_126f44:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = BZ_SD(18) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) << 1); if (c) { if (call.checkpoint(32, 0x126eb8u)) return; goto L_126eb8; } }
L_126f58:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); goto L_126fd8;
L_126f64:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x164u))); if (call.callGuest(8, 0x108c60u, 0x126f6cu)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_126f6c:;
    { const bool c = BZ_D(23) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u))); goto L_126f88; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x164u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x126f80u)) return; // mathfCopyVector__FP8_fvectorT0
L_126f80:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_127064;
L_126f88:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1098e8u, 0x126f94u)) return; // attractGetRandomPositionInGroup__15AttractorPointsP8_fvectori
L_126f94:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_127064;
L_126f9c:;
    { const bool c = BZ_D(9) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_126fbc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8))); goto L_126fd8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x210u))); goto L_126ff0;
L_126fbc:;
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_127004; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(5) == BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x210u))); goto L_126ff0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
L_126fd8:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); if (call.callGuest(8, 0x1daf88u, 0x126fe8u)) return; // mathfCopyVector__FP8_fvectorT0
L_126fe8:;
    BZ_D(2) = BZ_D(22) + BZ_D(0); goto L_127068;
L_126ff0:;
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u))); if (call.callGuest(8, 0x1097c8u, 0x126ffcu)) return; // attractGetCenterOfGroup__15AttractorPointsP8_fvectori
L_126ffc:;
    BZ_D(2) = BZ_D(22) + BZ_D(0); goto L_127068;
L_127004:;
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u))); goto L_127050; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u))); goto L_127050; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x164u))); if (call.callGuest(8, 0x108c60u, 0x127024u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_127024:;
    { const bool c = BZ_D(23) != BZ_D(2); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_127040; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x164u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x127038u)) return; // mathfCopyVector__FP8_fvectorT0
L_127038:;
    BZ_D(2) = BZ_D(22) + BZ_D(0); goto L_127068;
L_127040:;
    BZ_D(5) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1275e8u, 0x127048u)) return; // driverCalcLookahead__6DriverP8_fvector
L_127048:;
    BZ_D(2) = BZ_D(22) + BZ_D(0); goto L_127068;
L_127050:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(22) + BZ_D(0); if (c) { goto L_127068; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x164u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x127064u)) return; // mathfCopyVector__FP8_fvectorT0
L_127064:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
L_127068:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x126d90, 0x126e04u, 0x126e18u, 0x126e3cu, 0x126e6cu, 0x126e74u, 0x126eb8u, 0x126ee4u, 0x126f04u, 0x126f1cu, 0x126f3cu, 0x126f44u, 0x126f58u, 0x126f64u, 0x126f6cu, 0x126f80u, 0x126f88u, 0x126f94u, 0x126f9cu, 0x126fbcu, 0x126fd8u, 0x126fe8u, 0x126ff0u, 0x126ffcu, 0x127004u, 0x127024u, 0x127038u, 0x127040u, 0x127048u, 0x127050u, 0x127064u, 0x127068u);

// driverGetNextClosestPointToLookAheadVector__6DriverP8_fvectorii
TMB_ROUTINE(0x1270a0, "driverGetNextClosestPointToLookAheadVector__6DriverP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127104u: goto L_127104;
    case 0x127110u: goto L_127110;
    case 0x127128u: goto L_127128;
    case 0x127150u: goto L_127150;
    case 0x12715cu: goto L_12715c;
    case 0x12716cu: goto L_12716c;
    case 0x127178u: goto L_127178;
    case 0x1271a8u: goto L_1271a8;
    case 0x1271dcu: goto L_1271dc;
    case 0x1271e4u: goto L_1271e4;
    case 0x1271f4u: goto L_1271f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(30) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(21) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(20));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(1) = 0x40000000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(22) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(19) + 0x10u))));
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x127104u)) return; // mathfSubVector__FP8_fvectorT0T0
L_127104:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x127110u)) return; // mathfNormalize__FP8_fvectorT0
L_127110:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu))));
    { const bool c = BZ_SD(2) <= 0; BZ_D(23) = bozo::sx32(BZ_W(19) + 0x10u); if (c) { goto L_1271f4; } }
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(20) << 1);
L_127128:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(23) + BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(17) << 5);
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x127150u)) return; // mathfSubVector__FP8_fvectorT0T0
L_127150:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x12715cu)) return; // mathfNormalize__FP8_fvectorT0
L_12715c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x12716cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_12716c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x127178u)) return; // mathfManhatDist__FP8_fvectorT0
L_127178:;
    BZ_F(1) = BZ_F(0);
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_1271a8; } }
    { const bool c = BZ_SD(30) < 0;  if (c) { goto L_1271a8; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(18) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(30); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu)))); goto L_1271e4; } }
L_1271a8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu)))); goto L_1271e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x204u)));
    { const bool c = BZ_D(17) != BZ_D(2); if (c) { BZ_D(22) = BZ_D(17) + BZ_D(0); goto L_1271dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x21cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(21) + 0x220u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu)))); goto L_1271e4; } }
    BZ_D(22) = BZ_D(17) + BZ_D(0);
L_1271dc:;
    BZ_F(20) = BZ_F(1);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu))));
L_1271e4:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) << 1); if (c) { if (call.checkpoint(32, 0x127128u)) return; goto L_127128; } }
L_1271f4:;
    BZ_D(2) = BZ_D(22) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x1270a0, 0x127104u, 0x127110u, 0x127128u, 0x127150u, 0x12715cu, 0x12716cu, 0x127178u, 0x1271a8u, 0x1271dcu, 0x1271e4u, 0x1271f4u);

// driverGetNextClosestPointToLookAheadPos__6DriverP8_fvectorii
TMB_ROUTINE(0x127230, "driverGetNextClosestPointToLookAheadPos__6DriverP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1272c8u: goto L_1272c8;
    case 0x1272e0u: goto L_1272e0;
    case 0x127334u: goto L_127334;
    case 0x12733cu: goto L_12733c;
    case 0x12735cu: goto L_12735c;
    case 0x127360u: goto L_127360;
    case 0x12737cu: goto L_12737c;
    case 0x127380u: goto L_127380;
    case 0x127384u: goto L_127384;
    case 0x127398u: goto L_127398;
    case 0x1273f4u: goto L_1273f4;
    case 0x127408u: goto L_127408;
    case 0x127418u: goto L_127418;
    case 0x127428u: goto L_127428;
    case 0x127434u: goto L_127434;
    case 0x12745cu: goto L_12745c;
    case 0x127488u: goto L_127488;
    case 0x12748cu: goto L_12748c;
    case 0x1274a0u: goto L_1274a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff30u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(30) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(22));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb8u), BZ_F(21));
    BZ_F(22) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8dfcu));
    BZ_D(19) = bozo::sx32(BZ_W(3) + BZ_W(6));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(23) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(19) + 0x10u)))); if (c) { goto L_12737c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(30) != BZ_D(2); if (c) { BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x1eu)); goto L_127380; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_12737c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x174u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x164u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x1272c8u)) return; // mathfManhatDist__FP8_fvectorT0
L_1272c8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu))));
    BZ_F(21) = BZ_F(0);
    { const bool c = BZ_SD(2) <= 0; BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x1eu)); if (c) { goto L_127380; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x10u);
L_1272e0:;
    BZ_D(2) = bozo::sx32(BZ_W(17) << 1);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_F(3) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 5);
    BZ_F(5) = BZ_W(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(3) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); if (c) { goto L_127334; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(5)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(22) = BZ_D(0) + BZ_D(0); goto L_127380; } }
L_127334:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x12733cu)) return; // mathfManhatDist__FP8_fvectorT0
L_12733c:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u); if (c) { goto L_127360; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x164u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e00u));
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dbe18u, 0x12735cu)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_12735c:;
    BZ_F(22) = BZ_F(0);
L_127360:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1eu))));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x1eu)); if (c) { if (call.checkpoint(32, 0x1272e0u)) return; goto L_1272e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) << 24); goto L_127384;
L_12737c:;
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x1eu));
L_127380:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 24);
L_127384:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1274a0; } }
    BZ_D(20) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(17) << 1);
L_127398:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(21));
    BZ_D(16) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 5);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(21) + 0x4u));
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_F(5) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(5));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(2), BZ_F(0));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_1273f4; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(3), BZ_F(5)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_127408; } }
L_1273f4:;
    { const bool c = BZ_SD(30) < 0;  if (c) { goto L_127408; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x1du))));
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(2) = bozo::sx32(BZ_W(6) << 24); if (c) { goto L_12748c; } }
L_127408:;
    { const bool c = BZ_D(22) == BZ_D(0);  if (c) { goto L_127434; } }
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x10u); if (call.callGuest(8, 0x1dbe18u, 0x127418u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_127418:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(22), BZ_F(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x127428u)) return; // boundFAngle__FPf
L_127428:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(19) + 0x1eu));
    BZ_F(2) = BZ_F(0) & 0x7FFFFFFFu;
L_127434:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(6) << 24); if (c) { goto L_12748c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x204u)));
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x21cu))); goto L_12745c; } }
    BZ_D(23) = BZ_D(16) + BZ_D(0);
    BZ_F(20) = BZ_F(2); goto L_127488;
L_12745c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x220u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) << 24); if (c) { goto L_12748c; } }
    BZ_D(23) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_D(22) != BZ_D(0); BZ_F(20) = BZ_F(2); if (c) { goto L_12748c; } }
    BZ_D(1) = 0x41c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
L_127488:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 24);
L_12748c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = BZ_SD(17) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(17) << 1); if (c) { if (call.checkpoint(32, 0x127398u)) return; goto L_127398; } }
L_1274a0:;
    BZ_D(2) = BZ_D(23) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xc0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xb8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xd0u); return; }
}
TMB_RESUMES(0x127230, 0x1272c8u, 0x1272e0u, 0x127334u, 0x12733cu, 0x12735cu, 0x127360u, 0x12737cu, 0x127380u, 0x127384u, 0x127398u, 0x1273f4u, 0x127408u, 0x127418u, 0x127428u, 0x127434u, 0x12745cu, 0x127488u, 0x12748cu, 0x1274a0u);

// driverGetLongRangePoint__6DriverP8_fvectorii
TMB_ROUTINE(0x1274e0, "driverGetLongRangePoint__6DriverP8_fvectorii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127518u: goto L_127518;
    case 0x127548u: goto L_127548;
    case 0x127558u: goto L_127558;
    case 0x127584u: goto L_127584;
    case 0x127594u: goto L_127594;
    case 0x1275b0u: goto L_1275b0;
    case 0x1275bcu: goto L_1275bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20)); if (call.callGuest(8, 0x127230u, 0x127518u)) return; // driverGetNextClosestPointToLookAheadPos__6DriverP8_fvectorii
L_127518:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xb8u)));
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1cu))));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_1275bc; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x127548u)) return; // mathfManhatDist__FP8_fvectorT0
L_127548:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_F(20) = BZ_F(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xb8u)));
L_127558:;
    BZ_D(4) = bozo::sx32(BZ_W(18) << 5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x1cu))));
    { const bool c = BZ_D(3) != BZ_D(22); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1275b0; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x127230u, 0x127584u)) return; // driverGetNextClosestPointToLookAheadPos__6DriverP8_fvectorii
L_127584:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x127594u)) return; // mathfManhatDist__FP8_fvectorT0
L_127594:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1275b0; } }
    BZ_D(18) = BZ_D(17) + BZ_D(0);
    BZ_F(20) = BZ_F(0);
    BZ_D(21) = BZ_D(0) + BZ_D(0);
L_1275b0:;
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xb8u))); if (call.checkpoint(32, 0x127558u)) return; goto L_127558; } }
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_1275bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1274e0, 0x127518u, 0x127548u, 0x127558u, 0x127584u, 0x127594u, 0x1275b0u, 0x1275bcu);

// driverCalcLookahead__6DriverP8_fvector
TMB_ROUTINE(0x1275e8, "driverCalcLookahead__6DriverP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12763cu: goto L_12763c;
    case 0x12768cu: goto L_12768c;
    case 0x1276a4u: goto L_1276a4;
    case 0x1276b8u: goto L_1276b8;
    case 0x1276c0u: goto L_1276c0;
    case 0x1276d0u: goto L_1276d0;
    case 0x1276d8u: goto L_1276d8;
    case 0x1276dcu: goto L_1276dc;
    case 0x1276e8u: goto L_1276e8;
    case 0x1276ecu: goto L_1276ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(18) = BZ_D(5) + BZ_D(0); if (c) { goto L_1276d8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2d4u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u))); goto L_1276dc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x12763cu)) return; // mathfManhatDist__FP8_fvectorT0
L_12763c:;
    BZ_F(2) = BZ_F(0);
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_1276c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb0u)));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(14) = BZ_F(12);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x2d4u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_F(13) = bozo::fdiv(ctx, BZ_F(2), BZ_F(13));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2c4u));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(0), BZ_F(13)); if (call.callGuest(8, 0x1dc008u, 0x12768cu)) return; // mathfSetFVector__FP8_fvectorfff
L_12768c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x190u); if (call.callGuest(8, 0x1da298u, 0x1276a4u)) return;
L_1276a4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xb4u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x1276b8u)) return; // mathfAddVector__FP8_fvectorT0T0
L_1276b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1276ec;
L_1276c0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1276d0u)) return; // mathfCopyVector__FP8_fvectorT0
L_1276d0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); goto L_1276ec;
L_1276d8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x170u)));
L_1276dc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x1276e8u)) return; // mathfCopyVector__FP8_fvectorT0
L_1276e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_1276ec:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1275e8, 0x12763cu, 0x12768cu, 0x1276a4u, 0x1276b8u, 0x1276c0u, 0x1276d0u, 0x1276d8u, 0x1276dcu, 0x1276e8u, 0x1276ecu);

// driverCalcNextPointTurn__6Driver
TMB_ROUTINE(0x127708, "driverCalcNextPointTurn__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127748u: goto L_127748;
    case 0x127750u: goto L_127750;
    case 0x127754u: goto L_127754;
    case 0x127798u: goto L_127798;
    case 0x1277acu: goto L_1277ac;
    case 0x1277c8u: goto L_1277c8;
    case 0x1277e0u: goto L_1277e0;
    case 0x1277fcu: goto L_1277fc;
    case 0x12782cu: goto L_12782c;
    case 0x127858u: goto L_127858;
    case 0x127894u: goto L_127894;
    case 0x1278e4u: goto L_1278e4;
    case 0x127930u: goto L_127930;
    case 0x12797cu: goto L_12797c;
    case 0x1279c8u: goto L_1279c8;
    case 0x127a18u: goto L_127a18;
    case 0x127a74u: goto L_127a74;
    case 0x127ac0u: goto L_127ac0;
    case 0x127ad0u: goto L_127ad0;
    case 0x127af0u: goto L_127af0;
    case 0x127b10u: goto L_127b10;
    case 0x127b30u: goto L_127b30;
    case 0x127b54u: goto L_127b54;
    case 0x127b68u: goto L_127b68;
    case 0x127b78u: goto L_127b78;
    case 0x127b7cu: goto L_127b7c;
    case 0x127b84u: goto L_127b84;
    case 0x127bacu: goto L_127bac;
    case 0x127bb4u: goto L_127bb4;
    case 0x127bd8u: goto L_127bd8;
    case 0x127be8u: goto L_127be8;
    case 0x127becu: goto L_127bec;
    case 0x127c18u: goto L_127c18;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u))); goto L_1277c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x284u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_127748; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x280u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); if (c) { goto L_127750; } }
L_127748:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x320u)); goto L_127754;
L_127750:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x314u));
L_127754:;
    st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x50u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u))); goto L_1277c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x320u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x19cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127798; } }
    st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_F(0));
    BZ_F(1) = BZ_F(0);
L_127798:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e04u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_F(0)); goto L_1277ac; } }
L_1277ac:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u))); goto L_1277c8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x19cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e08u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
L_1277c8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x5cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1277e0u)) return; // boundFAngle__FPf
L_1277e0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e0cu));
    BZ_F(21) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(21)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(21) = BZ_F(1); goto L_1277fc; } }
L_1277fc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e10u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(1)); if (c) { goto L_12782c; } }
    BZ_D(1) = 0x40400000ull;
    BZ_F(7) = BZ_W(1);
     goto L_127858;
L_12782c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x200u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x1cu))));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3u);
    BZ_F(7) = BZ_W(2);
    BZ_F(7) = bozo::ps2f::fromInt(BZ_F(7));
L_127858:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e14u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127894; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1b8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(21));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_F(0));
    BZ_F(20) = BZ_F(1);
    st<uint32_t>(call, (BZ_W(16) + 0x198u), BZ_F(1)); goto L_127af0;
L_127894:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1278e4; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1bcu));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1b8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e1cu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); goto L_127ac0;
L_1278e4:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127930; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1c0u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1dcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1bcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(5));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); goto L_127ac0;
L_127930:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e24u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12797c; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1c4u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1e0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1c0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1dcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(5));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); goto L_127ac0;
L_12797c:;
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e28u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1279c8; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1c8u));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1e4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1c4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1e0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(5));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); goto L_127ac0;
L_1279c8:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e2cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127a18; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1ccu));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1e8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1c8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1e4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e30u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1)); goto L_127ac0;
L_127a18:;
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e34u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(5)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127a74; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(21));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1ecu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(16) + 0x1e8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1ccu));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(6));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e38u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(3) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(6), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x198u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_F(3)); goto L_127af0;
L_127a74:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e3cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = bozo::fsub(ctx, BZ_F(21), BZ_F(5)); goto L_127ad0; } }
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(21), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1ecu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1ccu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1e8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(0));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e40u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
L_127ac0:;
    st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_F(3));
    BZ_F(20) = BZ_F(2);
    st<uint32_t>(call, (BZ_W(16) + 0x198u), BZ_F(2)); goto L_127af0;
L_127ad0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1ecu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_F(2));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(5));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x198u), BZ_F(1));
    BZ_F(20) = BZ_F(1);
L_127af0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x19cu)); goto L_127b10; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(7), BZ_F(7));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(20));
L_127b10:;
    st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_127b30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x278u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x284u))); goto L_127b54; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
L_127b30:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x35cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127b84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e44u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0)); goto L_127b7c;
L_127b54:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x280u))); goto L_127b68; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u)); goto L_127b78;
L_127b68:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u)); goto L_127b84; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e4cu));
L_127b78:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
L_127b7c:;
    BZ_F(1) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(0));
L_127b84:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e50u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(0)); goto L_127bac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x19cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(0)); goto L_127bac; } }
L_127bac:;
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x213aa0u, 0x127bb4u)) return; // sinf
L_127bb4:;
    BZ_F(22) = BZ_F(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e54u));
    BZ_F(0) = BZ_F(22) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_127be8; } }
    BZ_F(12) = BZ_F(21); if (call.callGuest(8, 0x2138b0u, 0x127bd8u)) return; // cosf
L_127bd8:;
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(20), BZ_F(22));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = BZ_F(1) ^ 0x80000000u; goto L_127bec;
L_127be8:;
    BZ_F(2) = BZ_W(0);
L_127bec:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x194u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1a8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_D(1) = 0x40e00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_F(0)); if (c) { goto L_127c18; } }
    st<uint32_t>(call, (BZ_W(16) + 0x194u), BZ_F(2));
L_127c18:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(16) + 0x290u), BZ_W(2));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x127708, 0x127748u, 0x127750u, 0x127754u, 0x127798u, 0x1277acu, 0x1277c8u, 0x1277e0u, 0x1277fcu, 0x12782cu, 0x127858u, 0x127894u, 0x1278e4u, 0x127930u, 0x12797cu, 0x1279c8u, 0x127a18u, 0x127a74u, 0x127ac0u, 0x127ad0u, 0x127af0u, 0x127b10u, 0x127b30u, 0x127b54u, 0x127b68u, 0x127b78u, 0x127b7cu, 0x127b84u, 0x127bacu, 0x127bb4u, 0x127bd8u, 0x127be8u, 0x127becu, 0x127c18u);

// driverCalcDistFromRoadCenter__6Driverb
TMB_ROUTINE(0x127c40, "driverCalcDistFromRoadCenter__6Driverb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127c60u: goto L_127c60;
    case 0x127c78u: goto L_127c78;
    case 0x127c88u: goto L_127c88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_127c60; } }
    BZ_D(6) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x20u); goto L_127c78;
L_127c60:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x208u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(3));
L_127c78:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u); if (call.callGuest(8, 0x127ca0u, 0x127c88u)) return; // driverCalcDistFromLine__6DriverP8_fvectorT1T1
L_127c88:;
    st<uint32_t>(call, (BZ_W(16) + 0x54u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x127c40, 0x127c60u, 0x127c78u, 0x127c88u);

TMB_WAITS(0x127c40);
// driverCalcDistFromLine__6DriverP8_fvectorT1T1
TMB_ROUTINE(0x127ca0, "driverCalcDistFromLine__6DriverP8_fvectorT1T1", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127d08u: goto L_127d08;
    case 0x127d38u: goto L_127d38;
    case 0x127d3cu: goto L_127d3c;
    case 0x127d54u: goto L_127d54;
    case 0x127d70u: goto L_127d70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_F(2) = ld<uint32_t>(call, BZ_W(7));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(5) + 0x4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(6) + 0x4u));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(2), BZ_F(5));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4u));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(6));
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(5));
    BZ_F(12) = BZ_W(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(4));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(12)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = bozo::fsub(ctx, BZ_F(0), BZ_F(2)); if (c) { goto L_127d08; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(4), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_F(20) = BZ_F(12); if (c) { goto L_127d3c; } }
L_127d08:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(4), BZ_F(4));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(20));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(0); goto L_127d3c; } }
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x2142d0u, 0x127d38u)) return; // sqrtf
L_127d38:;
    BZ_F(20) = BZ_F(0);
L_127d3c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x58u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x127d54u)) return; // boundFAngle__FPf
L_127d54:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(20) = BZ_F(20) ^ 0x80000000u; goto L_127d70; } }
L_127d70:;
    BZ_F(0) = BZ_F(20);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x127ca0, 0x127d08u, 0x127d38u, 0x127d3cu, 0x127d54u, 0x127d70u);

TMB_WAITS(0x127ca0);
// driverGetNewPointThisSideOfPlane__6DriverP8_fvector
TMB_ROUTINE(0x127d88, "driverGetNewPointThisSideOfPlane__6DriverP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127dbcu: goto L_127dbc;
    case 0x127dd4u: goto L_127dd4;
    case 0x127df8u: goto L_127df8;
    case 0x127dfcu: goto L_127dfc;
    case 0x127e08u: goto L_127e08;
    case 0x127e24u: goto L_127e24;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x244u)));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(5) + BZ_D(0); if (c) { goto L_127e24; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x108c60u, 0x127dbcu)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_127dbc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x109228u, 0x127dd4u)) return; // attractGetClosestPointThisSideOfPlane__15AttractorPointsP8_fvectoriT1
L_127dd4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2)); if (c) { goto L_127dfc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x109228u, 0x127df8u)) return; // attractGetClosestPointThisSideOfPlane__15AttractorPointsP8_fvectoriT1
L_127df8:;
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2));
L_127dfc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1262d0u, 0x127e08u)) return; // driverUpdateNextPoint__6DriverP8_fvector
L_127e08:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x270u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x2b0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x250u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x244u), BZ_W(0));
L_127e24:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x127d88, 0x127dbcu, 0x127dd4u, 0x127df8u, 0x127dfcu, 0x127e08u, 0x127e24u);

TMB_WAITS(0x127d88);
// driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
TMB_ROUTINE(0x127e38, "driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127e60u: goto L_127e60;
    case 0x127e70u: goto L_127e70;
    case 0x127e78u: goto L_127e78;
    case 0x127e84u: goto L_127e84;
    case 0x127e90u: goto L_127e90;
    case 0x127ea8u: goto L_127ea8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x244u)));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_127ea8; } }
     if (call.callGuest(8, 0x127eb8u, 0x127e60u)) return; // driverGetPointInFrontOfVehicle__6DriverP7Vehicle
L_127e60:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x208u), BZ_W(2)); if (call.callGuest(8, 0x1269d8u, 0x127e70u)) return; // driverGetNextPoint__6Driveri
L_127e70:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127708u, 0x127e78u)) return; // driverCalcNextPointTurn__6Driver
L_127e78:;
    st<uint32_t>(call, (BZ_W(16) + 0x2a8u), BZ_W(0));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x126500u, 0x127e84u)) return; // driverGetOffsetFromPoint__6Driver
L_127e84:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1262d0u, 0x127e90u)) return; // driverUpdateNextPoint__6DriverP8_fvector
L_127e90:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x244u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x250u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x258u), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_127ea8:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x127e38, 0x127e60u, 0x127e70u, 0x127e78u, 0x127e84u, 0x127e90u, 0x127ea8u);

TMB_WAITS(0x127e38);
// driverGetPointInFrontOfVehicle__6DriverP7Vehicle
TMB_ROUTINE(0x127eb8, "driverGetPointInFrontOfVehicle__6DriverP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x127f00u: goto L_127f00;
    case 0x127f14u: goto L_127f14;
    case 0x127f38u: goto L_127f38;
    case 0x127f88u: goto L_127f88;
    case 0x127f8cu: goto L_127f8c;
    case 0x127fa0u: goto L_127fa0;
    case 0x127facu: goto L_127fac;
    case 0x127fb8u: goto L_127fb8;
    case 0x127fdcu: goto L_127fdc;
    case 0x127fe8u: goto L_127fe8;
    case 0x127ff4u: goto L_127ff4;
    case 0x127ffcu: goto L_127ffc;
    case 0x128008u: goto L_128008;
    case 0x12801cu: goto L_12801c;
    case 0x128040u: goto L_128040;
    case 0x128084u: goto L_128084;
    case 0x128090u: goto L_128090;
    case 0x1280a0u: goto L_1280a0;
    case 0x1280c4u: goto L_1280c4;
    case 0x1280f0u: goto L_1280f0;
    case 0x12810cu: goto L_12810c;
    case 0x128134u: goto L_128134;
    case 0x12813cu: goto L_12813c;
    case 0x128144u: goto L_128144;
    case 0x128150u: goto L_128150;
    case 0x128158u: goto L_128158;
    case 0x12816cu: goto L_12816c;
    case 0x1281a0u: goto L_1281a0;
    case 0x1281e4u: goto L_1281e4;
    case 0x1281f4u: goto L_1281f4;
    case 0x12821cu: goto L_12821c;
    case 0x128248u: goto L_128248;
    case 0x128260u: goto L_128260;
    case 0x128270u: goto L_128270;
    case 0x12827cu: goto L_12827c;
    case 0x128284u: goto L_128284;
    case 0x128298u: goto L_128298;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x108c60u, 0x127f00u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_127f00:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x108f70u, 0x127f14u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_127f14:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u)));
    BZ_D(23) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(3) = bozo::sx32(BZ_W(23) << 5);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (call.callGuest(8, 0x108f90u, 0x127f38u)) return; // attractGetClosestPointInGroup__15AttractorPointsP8_fvectori
L_127f38:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(18) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u))); goto L_127f8c; } }
    { const bool c = BZ_D(23) == BZ_D(18); BZ_D(6) = bozo::sx32(BZ_W(18) << 5); if (c) { goto L_127f88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u)));
    BZ_D(21) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x1du))));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x140u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u))); goto L_127f8c; } }
    BZ_D(23) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
L_127f88:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
L_127f8c:;
    { const bool c = BZ_D(16) != BZ_D(4); BZ_D(6) = bozo::sx32(BZ_W(4) + 0x1d0u); if (c) { goto L_127fa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2018u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x68u)); goto L_127ffc;
L_127fa0:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x127facu)) return; // mathfSubVector__FP8_fvectorT0T0
L_127fac:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1db9d8u, 0x127fb8u)) return; // mathfDist2__FP8_fvectorT0
L_127fb8:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1e0u); if (c) { goto L_127fe8; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbe18u, 0x127fdcu)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_127fdc:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u))); goto L_127ffc;
L_127fe8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbe18u, 0x127ff4u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_127ff4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_F(20) = BZ_F(0);
L_127ffc:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1dbe18u, 0x128008u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_128008:;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x12801cu)) return; // boundFAngle__FPf
L_12801c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(0));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1eu))));
    { const bool c = BZ_SD(2) <= 0; BZ_D(7) = ld<uint8_t>(call, (BZ_W(17) + 0x1eu)); if (c) { goto L_12816c; } }
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(20) << 1);
L_128040:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u)));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1du))));
    BZ_D(18) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x1du))));
    { const bool c = BZ_D(6) == BZ_D(4); BZ_D(21) = bozo::sx32(BZ_W(30) << 2); if (c) { goto L_128084; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(21));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x140u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) << 24); if (c) { goto L_128158; } }
L_128084:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (call.callGuest(8, 0x1dbe18u, 0x128090u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_128090:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x54u);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1280a0u)) return; // boundFAngle__FPf
L_1280a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_128150; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x1280c4u)) return; // mathfCopyVector__FP8_fvectorT0
L_1280c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x1280f0u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1280f0:;
    BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x54u)); if (c) { goto L_128144; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (call.callGuest(8, 0x1dbbf0u, 0x12810cu)) return; // mathfManhatDist2D__FP8_fvectorT0
L_12810c:;
    BZ_D(1) = 0x43480000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_12813c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x18b6b8u, 0x128134u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_128134:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(3);
L_12813c:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x54u)); if (c) { goto L_128150; } }
L_128144:;
    BZ_D(23) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(0));
L_128150:;
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(17) + 0x1eu));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 24);
L_128158:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) << 1); if (c) { if (call.checkpoint(32, 0x128040u)) return; goto L_128040; } }
L_12816c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x294u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(23) << 5); if (c) { goto L_128298; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u)));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x1eu))));
    { const bool c = BZ_SD(4) <= 0; BZ_D(7) = ld<uint8_t>(call, (BZ_W(17) + 0x1eu)); if (c) { goto L_128298; } }
    BZ_D(21) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x10u);
L_1281a0:;
    BZ_D(2) = bozo::sx32(BZ_W(20) << 1);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(18) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(18) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x1du))));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(4) + 0x140u));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) << 24); if (c) { goto L_128284; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u); if (call.callGuest(8, 0x1dbe18u, 0x1281e4u)) return; // mathfHeadingFromPointToPoint__FP8_fvectorT0
L_1281e4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x54u);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1281f4u)) return; // boundFAngle__FPf
L_1281f4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_12827c; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x12821cu)) return; // mathfCopyVector__FP8_fvectorT0
L_12821c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x128248u)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_128248:;
    BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x54u)); if (c) { goto L_128270; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x18b6b8u, 0x128260u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_128260:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(16);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x54u)); if (c) { goto L_12827c; } }
L_128270:;
    BZ_D(23) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(0));
L_12827c:;
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(17) + 0x1eu));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 24);
L_128284:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 24));
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xb8u))); if (call.checkpoint(32, 0x1281a0u)) return; goto L_1281a0; } }
L_128298:;
    BZ_D(2) = BZ_D(23) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x127eb8, 0x127f00u, 0x127f14u, 0x127f38u, 0x127f88u, 0x127f8cu, 0x127fa0u, 0x127facu, 0x127fb8u, 0x127fdcu, 0x127fe8u, 0x127ff4u, 0x127ffcu, 0x128008u, 0x12801cu, 0x128040u, 0x128084u, 0x128090u, 0x1280a0u, 0x1280c4u, 0x1280f0u, 0x12810cu, 0x128134u, 0x12813cu, 0x128144u, 0x128150u, 0x128158u, 0x12816cu, 0x1281a0u, 0x1281e4u, 0x1281f4u, 0x12821cu, 0x128248u, 0x128260u, 0x128270u, 0x12827cu, 0x128284u, 0x128298u);

TMB_WAITS(0x127eb8);
// driverSetPlayerToHunt__6DriverP7Vehicle
TMB_ROUTINE(0x1282d0, "driverSetPlayerToHunt__6DriverP7Vehicle", leaf, none)
{
    TMB_LIFTED;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2018u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x1f20u);
    st<uint32_t>(call, (BZ_W(4) + 0x160u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x10u);
    st<uint32_t>(call, (BZ_W(4) + 0xb4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x164u), BZ_W(3));
    { st<uint32_t>(call, (BZ_W(4) + 0x170u), BZ_W(6)); return; }
}

// driverInitTurn__6Driver
TMB_ROUTINE(0x1282f0, "driverInitTurn__6Driver", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128314u: goto L_128314;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb0u)));
    st<uint32_t>(call, (BZ_W(4) + 0x22cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x288u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x248u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x1b0u), BZ_W(0));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x230u), BZ_W(0)); if (c) { goto L_128314; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1a80u), BZ_W(0));
L_128314:;
    { return; }
}
TMB_RESUMES(0x1282f0, 0x128314u);

// driverIsVehicleDoneTurning__6Driver
TMB_ROUTINE(0x128320, "driverIsVehicleDoneTurning__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x12836cu: goto L_12836c;
    case 0x1283b0u: goto L_1283b0;
    case 0x1283c4u: goto L_1283c4;
    case 0x1283dcu: goto L_1283dc;
    case 0x1283e4u: goto L_1283e4;
    case 0x128404u: goto L_128404;
    case 0x128408u: goto L_128408;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x41c80000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1283dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x12836cu)) return; // boundFAngle__FPf
L_12836c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x4cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1f8u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); if (c) { goto L_1283b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e58u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
L_1283b0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e5cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(2) = BZ_F(0); goto L_1283c4; } }
L_1283c4:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x230u))); goto L_1283e4; } }
L_1283dc:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_128404;
L_1283e4:;
    BZ_D(2) = BZ_SD(2) < 241ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_128408; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2a4u)));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x230u), BZ_W(0));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint32_t>(call, (BZ_W(16) + 0x2a4u), BZ_W(2));
L_128404:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_128408:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x128320, 0x12836cu, 0x1283b0u, 0x1283c4u, 0x1283dcu, 0x1283e4u, 0x128404u, 0x128408u);

// driverSmoothlyTurn__6Driverf
TMB_ROUTINE(0x128420, "driverSmoothlyTurn__6Driverf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128460u: goto L_128460;
    case 0x128484u: goto L_128484;
    case 0x1284b0u: goto L_1284b0;
    case 0x1284b8u: goto L_1284b8;
    case 0x1284dcu: goto L_1284dc;
    case 0x1284e0u: goto L_1284e0;
    case 0x1284e8u: goto L_1284e8;
    case 0x12850cu: goto L_12850c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(1) = 0x40800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x174u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(12)); if (call.callGuest(8, 0x1bffc8u, 0x128460u)) return; // boundFAngle__FPf
L_128460:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e60u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1); goto L_128484; } }
L_128484:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u); if (c) { goto L_1284b8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x22cu)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x22cu)); goto L_1284b0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(4) + 0x58eu), static_cast<uint8_t>(BZ_W(2))); goto L_1284e0;
L_1284b0:;
    st<uint8_t>(call, (BZ_W(4) + 0x58eu), static_cast<uint8_t>(BZ_W(2))); goto L_1284e0;
L_1284b8:;
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu; goto L_1284e8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x22cu)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x22cu)); goto L_1284dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1284dc:;
    st<uint8_t>(call, (BZ_W(4) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
L_1284e0:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
L_1284e8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8e64u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_12850c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    st<uint8_t>(call, (BZ_W(2) + 0x586u), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    st<uint8_t>(call, (BZ_W(3) + 0x47au), static_cast<uint8_t>(BZ_W(4)));
L_12850c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x128420, 0x128460u, 0x128484u, 0x1284b0u, 0x1284b8u, 0x1284dcu, 0x1284e0u, 0x1284e8u, 0x12850cu);

// driverSetDrivingMode__6Driver12_drivingMode
TMB_ROUTINE(0x128520, "driverSetDrivingMode__6Driver12_drivingMode", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128558u: goto L_128558;
    case 0x128570u: goto L_128570;
    case 0x12858cu: goto L_12858c;
    case 0x128590u: goto L_128590;
    case 0x1285b4u: goto L_1285b4;
    case 0x1285f8u: goto L_1285f8;
    case 0x128604u: goto L_128604;
    case 0x128620u: goto L_128620;
    case 0x128624u: goto L_128624;
    case 0x128628u: goto L_128628;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_128628; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5)); goto L_128558; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(3)); goto L_12858c;
L_128558:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(5) != BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0)); if (c) { goto L_128570; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); goto L_12858c;
L_128570:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x250u))); goto L_128590; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2004u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x434u), BZ_W(0)); goto L_12858c; } }
L_12858c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x250u)));
L_128590:;
    st<uint32_t>(call, (BZ_W(16) + 0x228u), BZ_W(0));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x258u), BZ_W(0)); if (c) { goto L_128620; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x254u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u); if (c) { goto L_128624; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x1285b4u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_1285b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x314u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(4); st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_F(0)); if (c) { goto L_128604; } }
    BZ_D(2) = BZ_SD(3) < 9ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1285f8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u); if (c) { goto L_128604; } }
    st<uint32_t>(call, (BZ_W(16) + 0x22cu), BZ_W(2)); goto L_128628;
L_1285f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u); if (c) { goto L_128624; } }
L_128604:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x314u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x1a8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x19cu), BZ_F(0));
L_128620:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
L_128624:;
    st<uint32_t>(call, (BZ_W(16) + 0x22cu), BZ_W(2));
L_128628:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x128520, 0x128558u, 0x128570u, 0x12858cu, 0x128590u, 0x1285b4u, 0x1285f8u, 0x128604u, 0x128620u, 0x128624u, 0x128628u);

TMB_WAITS(0x128520);
// driverCheckDrivingLOS__6Driver
TMB_ROUTINE(0x128638, "driverCheckDrivingLOS__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128694u: goto L_128694;
    case 0x1286a0u: goto L_1286a0;
    case 0x1286b0u: goto L_1286b0;
    case 0x1286bcu: goto L_1286bc;
    case 0x1286c4u: goto L_1286c4;
    case 0x1286c8u: goto L_1286c8;
    case 0x1286f0u: goto L_1286f0;
    case 0x128704u: goto L_128704;
    case 0x12870cu: goto L_12870c;
    case 0x12872cu: goto L_12872c;
    case 0x128744u: goto L_128744;
    case 0x128748u: goto L_128748;
    case 0x128758u: goto L_128758;
    case 0x1287b0u: goto L_1287b0;
    case 0x1287dcu: goto L_1287dc;
    case 0x1287e4u: goto L_1287e4;
    case 0x1287f4u: goto L_1287f4;
    case 0x1287fcu: goto L_1287fc;
    case 0x12880cu: goto L_12880c;
    case 0x128810u: goto L_128810;
    case 0x128820u: goto L_128820;
    case 0x12884cu: goto L_12884c;
    case 0x128874u: goto L_128874;
    case 0x128880u: goto L_128880;
    case 0x1288b0u: goto L_1288b0;
    case 0x1288c4u: goto L_1288c4;
    case 0x1288f4u: goto L_1288f4;
    case 0x128900u: goto L_128900;
    case 0x128914u: goto L_128914;
    case 0x128940u: goto L_128940;
    case 0x12894cu: goto L_12894c;
    case 0x128980u: goto L_128980;
    case 0x128998u: goto L_128998;
    case 0x12899cu: goto L_12899c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    BZ_F(20) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x238u), BZ_W(3)); if (c) { goto L_1286c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x238u), BZ_W(0)); goto L_1286c4; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x16cu)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x128694u)) return; // mathfSubVector__FP8_fvectorT0T0
L_128694:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x1286a0u)) return; // mathfManhatDist__FP8_fvectorT0
L_1286a0:;
    BZ_F(20) = BZ_F(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da778u, 0x1286b0u)) return; // mathfNormalize__FP8_fvectorT0
L_1286b0:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dbef0u, 0x1286bcu)) return; // mathfMatrixFromNormal__FPA3_fP8_fvector
L_1286bc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u))); goto L_1286c8;
L_1286c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u)));
L_1286c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(3) << 2); if (c) { goto L_12870c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x40400000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x3b0u)); if (call.callGuest(8, 0x1dc008u, 0x1286f0u)) return; // mathfSetFVector__FP8_fvectorfff
L_1286f0:;
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x128704u)) return;
L_128704:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_128748;
L_12870c:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(14) = BZ_W(1);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(2) + 0x178u));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x3b0u)); if (call.callGuest(8, 0x1dc008u, 0x12872cu)) return; // mathfSetFVector__FP8_fvectorfff
L_12872c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1da298u, 0x128744u)) return;
L_128744:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
L_128748:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x128758u)) return; // mathfAddVector__FP8_fvectorT0T0
L_128758:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x394u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(4) = BZ_W(0);
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u))); goto L_1287b0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u)));
L_1287b0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_1287fc; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_1287e4; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1287dcu)) return;
L_1287dc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_128810;
L_1287e4:;
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x1d0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x16cu)));
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1287f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1287f4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u))); goto L_128810;
L_1287fc:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x12880cu)) return;
L_12880c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
L_128810:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x128820u)) return; // mathfAddVector__FP8_fvectorT0T0
L_128820:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x394u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x12884cu)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_12884c:;
    BZ_D(17) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_128914; } }
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23cu))); goto L_128880; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x40u); if (call.callGuest(8, 0x18b6b8u, 0x128874u)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_128874:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(3);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23cu)));
L_128880:;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x240u), BZ_W(17)); if (c) { goto L_128900; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x298u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_12899c; } }
    BZ_D(2) = BZ_D(3) & 0x9ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(19) + BZ_D(0); if (c) { goto L_12899c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x110u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1da1e8u, 0x1288b0u)) return;
L_1288b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x140u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1da1e8u, 0x1288c4u)) return;
L_1288c4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(2) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_128998; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x298u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1dc248u, 0x1288f4u)) return; // mathfRand__Fii
L_1288f4:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(16) + 0x29cu), BZ_W(2)); goto L_128998;
L_128900:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x298u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x298u), BZ_W(0)); goto L_128998; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_12899c;
L_128914:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_128940; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23cu)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> (BZ_W(3) & 31u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_128998; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(3) & 31u));
    BZ_D(2) = BZ_D(4) ^ BZ_D(2);
    st<uint32_t>(call, (BZ_W(16) + 0x23cu), BZ_W(2)); goto L_128998;
L_128940:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb0u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x18b6b8u, 0x12894cu)) return; // tireIsDrivableSlope__7VehicleP8_fvector
L_12894c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_12899c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23cu)));
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(4) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xc0u);
    st<uint32_t>(call, (BZ_W(16) + 0x23cu), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1daf88u, 0x128980u)) return; // mathfCopyVector__FP8_fvectorT0
L_128980:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x238u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x110u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(4)); if (call.callGuest(8, 0x1daf88u, 0x128998u)) return; // mathfCopyVector__FP8_fvectorT0
L_128998:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_12899c:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x128638, 0x128694u, 0x1286a0u, 0x1286b0u, 0x1286bcu, 0x1286c4u, 0x1286c8u, 0x1286f0u, 0x128704u, 0x12870cu, 0x12872cu, 0x128744u, 0x128748u, 0x128758u, 0x1287b0u, 0x1287dcu, 0x1287e4u, 0x1287f4u, 0x1287fcu, 0x12880cu, 0x128810u, 0x128820u, 0x12884cu, 0x128874u, 0x128880u, 0x1288b0u, 0x1288c4u, 0x1288f4u, 0x128900u, 0x128914u, 0x128940u, 0x12894cu, 0x128980u, 0x128998u, 0x12899cu);

TMB_WAITS(0x128638);
// driverSetLineDriving__6Driverb
TMB_ROUTINE(0x1289c0, "driverSetLineDriving__6Driverb", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1289e4u: goto L_1289e4;
    case 0x1289f4u: goto L_1289f4;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2a0u)));
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_1289f4; } }
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x2a0u), BZ_W(5)); if (c) { goto L_1289e4; } }
    st<uint32_t>(call, (BZ_W(4) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x250u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x254u), BZ_W(0)); return; }
L_1289e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x250u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x254u), BZ_W(0));
L_1289f4:;
    { return; }
}
TMB_RESUMES(0x1289c0, 0x1289e4u, 0x1289f4u);

// driverMustSnipe__6Driver
TMB_ROUTINE(0x128a00, "driverMustSnipe__6Driver", leaf, none)
{
    TMB_LIFTED;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    BZ_D(2) = 0x1b0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = BZ_D(2) | 0x3fe0ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20b4u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x214u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(3) + 0x140u));
    { BZ_D(2) = bozo::sx32(BZ_W(2) >> 7); return; }
}

// driverGetSnipePoint__6Driver
TMB_ROUTINE(0x128a48, "driverGetSnipePoint__6Driver", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x128a64u: goto L_128a64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x214u))); if (call.callGuest(8, 0x109a78u, 0x128a64u)) return; // attractGetSnipePoint__15AttractorPointsi
L_128a64:;
    st<uint32_t>(call, (BZ_W(16) + 0x20cu), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x128a48, 0x128a64u);

}
