// TMB decompilation: hud, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// updateHUDPosition__3Hud
TMB_ROUTINE(0x13cc90, "updateHUDPosition__3Hud", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ccf0u: goto L_13ccf0;
    case 0x13ccf8u: goto L_13ccf8;
    case 0x13cd28u: goto L_13cd28;
    case 0x13cd58u: goto L_13cd58;
    case 0x13cda8u: goto L_13cda8;
    case 0x13cdb4u: goto L_13cdb4;
    case 0x13cdc0u: goto L_13cdc0;
    case 0x13ce18u: goto L_13ce18;
    case 0x13ce20u: goto L_13ce20;
    case 0x13ce60u: goto L_13ce60;
    case 0x13ce68u: goto L_13ce68;
    case 0x13ce74u: goto L_13ce74;
    case 0x13ceecu: goto L_13ceec;
    case 0x13cf28u: goto L_13cf28;
    case 0x13cf44u: goto L_13cf44;
    case 0x13cf6cu: goto L_13cf6c;
    case 0x13cf7cu: goto L_13cf7c;
    case 0x13cfe4u: goto L_13cfe4;
    case 0x13cfecu: goto L_13cfec;
    case 0x13d028u: goto L_13d028;
    case 0x13d030u: goto L_13d030;
    case 0x13d03cu: goto L_13d03c;
    case 0x13d078u: goto L_13d078;
    case 0x13d104u: goto L_13d104;
    case 0x13d110u: goto L_13d110;
    case 0x13d138u: goto L_13d138;
    case 0x13d148u: goto L_13d148;
    case 0x13d150u: goto L_13d150;
    case 0x13d158u: goto L_13d158;
    case 0x13d160u: goto L_13d160;
    case 0x13d168u: goto L_13d168;
    case 0x13d1e4u: goto L_13d1e4;
    case 0x13d1f4u: goto L_13d1f4;
    case 0x13d210u: goto L_13d210;
    case 0x13d25cu: goto L_13d25c;
    case 0x13d284u: goto L_13d284;
    case 0x13d2a0u: goto L_13d2a0;
    case 0x13d2c0u: goto L_13d2c0;
    case 0x13d2c8u: goto L_13d2c8;
    case 0x13d2d0u: goto L_13d2d0;
    case 0x13d2e8u: goto L_13d2e8;
    case 0x13d2ecu: goto L_13d2ec;
    case 0x13d33cu: goto L_13d33c;
    case 0x13d364u: goto L_13d364;
    case 0x13d374u: goto L_13d374;
    case 0x13d378u: goto L_13d378;
    case 0x13d3acu: goto L_13d3ac;
    case 0x13d3dcu: goto L_13d3dc;
    case 0x13d3ecu: goto L_13d3ec;
    case 0x13d408u: goto L_13d408;
    case 0x13d454u: goto L_13d454;
    case 0x13d47cu: goto L_13d47c;
    case 0x13d494u: goto L_13d494;
    case 0x13d49cu: goto L_13d49c;
    case 0x13d4a4u: goto L_13d4a4;
    case 0x13d4a8u: goto L_13d4a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffed0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(31));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(30));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_13d4a4; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2360u))); if (call.callGuest(8, 0x1fe510u, 0x13ccf0u)) return; // viewGetScreenDisplay__Fv
L_13ccf0:;
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x13ccf8u)) return; // viewGetCurView__Fv
L_13ccf8:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = 0x240000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffc558u); // hudWeaponCS
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffc548u); // hudRadarCS
    BZ_D(2) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x13cd28u)) return; // viewIsRearView__Fi
L_13cd28:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x240000ull; if (c) { goto L_13cda8; } }
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffc558u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xffffc548u))); // hudRadarCS
    { const bool c = BZ_SD(21) <= 0; st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_13d4a4; } }
    BZ_D(4) = 0x1a0000ull;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
L_13cd58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4424u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4428u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xa00u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x442cu)));
    { const bool c = BZ_D(6) != BZ_D(0); st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x13cd58u)) return; goto L_13cd58; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u)); goto L_13d4a8;
L_13cda8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(23) + 0x20u); if (call.callGuest(8, 0x1fd190u, 0x13cdb4u)) return; // viewGetMat__Fi
L_13cdb4:;
    BZ_D(30) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x13cdc0u)) return; // viewGetTrans__Fi
L_13cdc0:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    ld128(call, BZ_W(30), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(18), &BZ_Q(2));
    st128(call, (BZ_W(18) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(30) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(18) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(18) + 0x30u), &BZ_Q(3));
    BZ_D(16) = bozo::sx32(BZ_W(23) + 0x10u);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(21) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_13ce18; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_13ce18; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x830u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x834u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x838u)); goto L_13ce68;
L_13ce18:;
     if (call.callGuest(8, 0x1fdc40u, 0x13ce20u)) return; // viewIsRearLargeActive__Fv
L_13ce20:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x810u)); goto L_13ce60; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x810u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92f8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x814u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x818u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff92fcu));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); goto L_13ce74;
L_13ce60:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x814u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x818u));
L_13ce68:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_13ce74:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce74u)) { ld128(call, BZ_W(18), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce78u)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce7cu)) { ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce80u)) { ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce84u)) { ld128(call, BZ_W(16), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce88u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce8cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce90u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce94u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ce98u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9300u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9304u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9308u));
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ceb4u)) { ld128(call, BZ_W(18), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ceb8u)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cebcu)) { ld128(call, (BZ_W(18) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cec0u)) { ld128(call, (BZ_W(18) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cec4u)) { ld128(call, BZ_W(16), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13cec8u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ceccu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ced0u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ced4u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13ced8u)) { st128(call, BZ_W(29), &BZ_VF(16)); }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1dc3a8u, 0x13ceecu)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13ceec:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_13cf28; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); goto L_13cf44;
L_13cf28:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
L_13cf44:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(19) + 0x800u), BZ_W(2)); if (c) { goto L_13cf6c; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0)); goto L_13cf7c;
L_13cf6c:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_13cf7c:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(1));
    st<uint32_t>(call, (BZ_W(19) + 0x804u), BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0x20u);
    ld128(call, BZ_W(30), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(17), &BZ_Q(2));
    st128(call, (BZ_W(17) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(30) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(30) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(17) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(17) + 0x30u), &BZ_Q(3));
    BZ_D(16) = bozo::sx32(BZ_W(20) + 0x10u);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(16), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(21) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_13cfe4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_13cfe4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x840u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x844u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x848u)); goto L_13d030;
L_13cfe4:;
     if (call.callGuest(8, 0x1fdc40u, 0x13cfecu)) return; // viewIsRearLargeActive__Fv
L_13cfec:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x820u)); goto L_13d028; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x820u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff930cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x824u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(19) + 0x828u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9310u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9314u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(4));
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); goto L_13d03c;
L_13d028:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(19) + 0x824u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(19) + 0x828u));
L_13d030:;
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(2));
L_13d03c:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d03cu)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d040u)) { ld128(call, BZ_W(29), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d044u)) { ld128(call, (BZ_W(17) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d048u)) { ld128(call, (BZ_W(17) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d04cu)) { ld128(call, BZ_W(16), &BZ_VF(18)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d050u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d054u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d058u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d05cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(18), bozo::vu0::bc(BZ_VF(0), 3), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d060u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    { const bool c = BZ_SD(21) <= 0; BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_13d104; } }
    BZ_D(22) = BZ_SD(21) < 3ll ? 1u : 0u;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x7e4u);
L_13d078:;
    BZ_D(5) = 0x240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xffffc548u); // hudRadarCS
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa00u);
    BZ_D(5) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffc558u); // hudWeaponCS
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(6));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(7) = 0x1a0000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint8_t>(call, (BZ_W(5) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(7) = BZ_D(7) | 0x8000ull;
    BZ_D(5) = BZ_SD(8) < BZ_SD(21) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4424u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4428u)));
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x442cu)));
    { const bool c = BZ_D(5) != BZ_D(0); st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(0))); if (c) { if (call.checkpoint(32, 0x13d078u)) return; goto L_13d078; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19))); goto L_13d110;
L_13d104:;
    BZ_D(22) = BZ_SD(21) < 3ll ? 1u : 0u;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x7e4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(19)));
L_13d110:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13d138; } }
    st<uint8_t>(call, (BZ_W(23) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    st<uint8_t>(call, (BZ_W(20) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x235cu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_13d138; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d4u)));
    st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(4)));
L_13d138:;
    { const bool c = BZ_D(22) == BZ_D(0);  if (c) { goto L_13d160; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c1a8u, 0x13d148u)) return; // updateHealthBar__3Hud
L_13d148:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13b880u, 0x13d150u)) return; // updateCounters__3Hud
L_13d150:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c088u, 0x13d158u)) return; // updateEnergyAndTurbo__3Hud
L_13d158:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c4d0u, 0x13d160u)) return; // updateMachineGunOverheat__3Hud
L_13d160:;
    BZ_D(4) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x13c5f0u, 0x13d168u)) return; // updateWeaponDisplay__3Hud
L_13d168:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u))); goto L_13d378; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_13d374; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x224cu)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u))); goto L_13d378; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u))); goto L_13d378; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x235cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_13d284; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2434u)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13d284; } }
    BZ_D(18) = 0x150000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x13d1e4u)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_13d1e4:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x13d1f4u)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_13d1f4:;
    BZ_F(12) = BZ_W(0);
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d210u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d210:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d210u)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d214u)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d218u)) { ld128(call, (BZ_W(17) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d21cu)) { ld128(call, (BZ_W(17) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d220u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d224u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d228u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d22cu)) { st128(call, BZ_W(20), &BZ_VF(16)); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x13d25cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_13d25c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13d284u)) return; // mathfCopyMatrix__FPA3_fT0
L_13d284:;
    { const bool c = BZ_D(22) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13d2a0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x41a00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(20) + BZ_D(0); goto L_13d2c0;
L_13d2a0:;
    { const bool c = BZ_D(21) != BZ_D(2); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u))); if (c) { goto L_13d2d0; } }
    { const bool c = BZ_D(2) != BZ_D(21);  if (c) { goto L_13d2d0; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x41600000ull;
    BZ_F(13) = BZ_W(1);
L_13d2c0:;
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d2c8u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d2c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); goto L_13d2ec;
L_13d2d0:;
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(1) = 0x41200000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d2e8u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d2e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_13d2ec:;
    BZ_D(16) = 0x150000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d308u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d30cu)) { ld128(call, BZ_W(20), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d310u)) { ld128(call, (BZ_W(2) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d314u)) { ld128(call, (BZ_W(2) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d318u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d31cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d320u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d324u)) { st128(call, BZ_W(20), &BZ_VF(16)); }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x13d33cu)) return; // mathfAddVector__FP8_fvectorT0T0
L_13d33c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13d364u)) return; // mathfCopyMatrix__FPA3_fT0
L_13d364:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5d8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u)));
L_13d374:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24b8u)));
L_13d378:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13d49c; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13d3ac; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13d3ac; } }
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_13d49c; } }
L_13d3ac:;
    st<uint32_t>(call, (BZ_W(6) + 0x24b8u), BZ_W(0));
    BZ_D(18) = 0x150000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbd58u, 0x13d3dcu)) return; // mathfRotationFromPointToPoint__FP8_fvectorT0T0
L_13d3dc:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db180u, 0x13d3ecu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_13d3ec:;
    BZ_F(12) = BZ_W(0);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(1) = 0x40f00000ull;
    BZ_F(13) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x13d408u)) return; // mathfSetFVector__FP8_fvectorfff
L_13d408:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d408u)) { ld128(call, BZ_W(17), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d40cu)) { ld128(call, BZ_W(16), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d410u)) { ld128(call, (BZ_W(17) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d414u)) { ld128(call, (BZ_W(17) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d418u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d41cu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d420u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13d424u)) { st128(call, BZ_W(16), &BZ_VF(16)); }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x10u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daef0u, 0x13d454u)) return; // mathfAddVector__FP8_fvectorT0T0
L_13d454:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x370u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u); if (call.callGuest(8, 0x1daff8u, 0x13d47cu)) return; // mathfCopyMatrix__FPA3_fT0
L_13d47c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5dcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(3) + 0xcu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x5e0u))); if (call.callGuest(8, 0x171b38u, 0x13d494u)) return; // activateSpectreLockedOnWarning__8HudSoundP7Vehicle
L_13d494:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u)); goto L_13d4a8;
L_13d49c:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x171c08u, 0x13d4a4u)) return; // terminateSpectreLockedOnWarning__8HudSound
L_13d4a4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
L_13d4a8:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x130u); return; }
}
TMB_RESUMES(0x13cc90, 0x13ccf0u, 0x13ccf8u, 0x13cd28u, 0x13cd58u, 0x13cda8u, 0x13cdb4u, 0x13cdc0u, 0x13ce18u, 0x13ce20u, 0x13ce60u, 0x13ce68u, 0x13ce74u, 0x13ceecu, 0x13cf28u, 0x13cf44u, 0x13cf6cu, 0x13cf7cu, 0x13cfe4u, 0x13cfecu, 0x13d028u, 0x13d030u, 0x13d03cu, 0x13d078u, 0x13d104u, 0x13d110u, 0x13d138u, 0x13d148u, 0x13d150u, 0x13d158u, 0x13d160u, 0x13d168u, 0x13d1e4u, 0x13d1f4u, 0x13d210u, 0x13d25cu, 0x13d284u, 0x13d2a0u, 0x13d2c0u, 0x13d2c8u, 0x13d2d0u, 0x13d2e8u, 0x13d2ecu, 0x13d33cu, 0x13d364u, 0x13d374u, 0x13d378u, 0x13d3acu, 0x13d3dcu, 0x13d3ecu, 0x13d408u, 0x13d454u, 0x13d47cu, 0x13d494u, 0x13d49cu, 0x13d4a4u, 0x13d4a8u);

TMB_WAITS(0x13cc90);
// Update__3Hudi
TMB_ROUTINE(0x13d908, "Update__3Hudi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13d96cu: goto L_13d96c;
    case 0x13d984u: goto L_13d984;
    case 0x13d98cu: goto L_13d98c;
    case 0x13d9a8u: goto L_13d9a8;
    case 0x13d9b4u: goto L_13d9b4;
    case 0x13d9c8u: goto L_13d9c8;
    case 0x13d9e0u: goto L_13d9e0;
    case 0x13d9e8u: goto L_13d9e8;
    case 0x13d9f0u: goto L_13d9f0;
    case 0x13d9f8u: goto L_13d9f8;
    case 0x13da0cu: goto L_13da0c;
    case 0x13da24u: goto L_13da24;
    case 0x13da68u: goto L_13da68;
    case 0x13da84u: goto L_13da84;
    case 0x13da8cu: goto L_13da8c;
    case 0x13da94u: goto L_13da94;
    case 0x13daccu: goto L_13dacc;
    case 0x13dae8u: goto L_13dae8;
    case 0x13db04u: goto L_13db04;
    case 0x13db20u: goto L_13db20;
    case 0x13db30u: goto L_13db30;
    case 0x13db50u: goto L_13db50;
    case 0x13db58u: goto L_13db58;
    case 0x13db74u: goto L_13db74;
    case 0x13db88u: goto L_13db88;
    case 0x13db90u: goto L_13db90;
    case 0x13dbbcu: goto L_13dbbc;
    case 0x13dbe8u: goto L_13dbe8;
    case 0x13dbf0u: goto L_13dbf0;
    case 0x13dc00u: goto L_13dc00;
    case 0x13dc04u: goto L_13dc04;
    case 0x13dc2cu: goto L_13dc2c;
    case 0x13dc40u: goto L_13dc40;
    case 0x13dc48u: goto L_13dc48;
    case 0x13dc50u: goto L_13dc50;
    case 0x13dc64u: goto L_13dc64;
    case 0x13dc80u: goto L_13dc80;
    case 0x13dc94u: goto L_13dc94;
    case 0x13dc98u: goto L_13dc98;
    case 0x13dcdcu: goto L_13dcdc;
    case 0x13dce4u: goto L_13dce4;
    case 0x13dce8u: goto L_13dce8;
    case 0x13dd08u: goto L_13dd08;
    case 0x13dd14u: goto L_13dd14;
    case 0x13dd2cu: goto L_13dd2c;
    case 0x13dd38u: goto L_13dd38;
    case 0x13dd3cu: goto L_13dd3c;
    case 0x13dd60u: goto L_13dd60;
    case 0x13dd68u: goto L_13dd68;
    case 0x13dd7cu: goto L_13dd7c;
    case 0x13dd94u: goto L_13dd94;
    case 0x13ddacu: goto L_13ddac;
    case 0x13ddb4u: goto L_13ddb4;
    case 0x13ddbcu: goto L_13ddbc;
    case 0x13ddc4u: goto L_13ddc4;
    case 0x13dde4u: goto L_13dde4;
    case 0x13ddf8u: goto L_13ddf8;
    case 0x13de00u: goto L_13de00;
    case 0x13de24u: goto L_13de24;
    case 0x13de38u: goto L_13de38;
    case 0x13de40u: goto L_13de40;
    case 0x13de64u: goto L_13de64;
    case 0x13de78u: goto L_13de78;
    case 0x13de80u: goto L_13de80;
    case 0x13dea4u: goto L_13dea4;
    case 0x13deb8u: goto L_13deb8;
    case 0x13dec0u: goto L_13dec0;
    case 0x13dee4u: goto L_13dee4;
    case 0x13def0u: goto L_13def0;
    case 0x13df04u: goto L_13df04;
    case 0x13df0cu: goto L_13df0c;
    case 0x13df10u: goto L_13df10;
    case 0x13df14u: goto L_13df14;
    case 0x13df54u: goto L_13df54;
    case 0x13df5cu: goto L_13df5c;
    case 0x13df7cu: goto L_13df7c;
    case 0x13df88u: goto L_13df88;
    case 0x13dfa0u: goto L_13dfa0;
    case 0x13dfacu: goto L_13dfac;
    case 0x13dfb0u: goto L_13dfb0;
    case 0x13dfd0u: goto L_13dfd0;
    case 0x13dfd4u: goto L_13dfd4;
    case 0x13dfdcu: goto L_13dfdc;
    case 0x13dff8u: goto L_13dff8;
    case 0x13dffcu: goto L_13dffc;
    case 0x13e000u: goto L_13e000;
    case 0x13e018u: goto L_13e018;
    case 0x13e020u: goto L_13e020;
    case 0x13e064u: goto L_13e064;
    case 0x13e06cu: goto L_13e06c;
    case 0x13e08cu: goto L_13e08c;
    case 0x13e0d4u: goto L_13e0d4;
    case 0x13e0e8u: goto L_13e0e8;
    case 0x13e0fcu: goto L_13e0fc;
    case 0x13e104u: goto L_13e104;
    case 0x13e118u: goto L_13e118;
    case 0x13e11cu: goto L_13e11c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(20) = BZ_D(5) + BZ_D(0); if (c) { goto L_13d9f0; } }
    BZ_D(2) = 0x240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc548u); // hudRadarCS
    st<uint32_t>(call, BZ_W(18), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_13d96c; } }
L_13d96c:;
    BZ_D(2) = 0x240000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffc558u); // hudWeaponCS
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(2) + 0xcu), static_cast<uint8_t>(BZ_W(0))); goto L_13d984; } }
L_13d984:;
     if (call.callGuest(8, 0x1f6a48u, 0x13d98cu)) return; // timerGetFieldCount__Fv
L_13d98c:;
    BZ_D(2) = BZ_D(2) & 0x7full;
    BZ_D(2) = BZ_SD(2) < 64ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1eu); if (call.callGuest(8, 0x1c4330u, 0x13d9a8u)) return; // fontSetSize__Fii
L_13d9a8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1c4400u, 0x13d9b4u)) return; // fontSetSpacing__Fii
L_13d9b4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8cu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13d9c8u)) return; // fontSetColor__Fiiii
L_13d9c8:;
    BZ_D(7) = 0x500000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffab10u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x140u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfu); if (call.callGuest(8, 0x1c44d8u, 0x13d9e0u)) return;
L_13d9e0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1c4398u, 0x13d9e8u)) return; // fontSetDefaultSize__Fi
L_13d9e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); goto L_13e11c;
L_13d9f0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdc00u, 0x13d9f8u)) return; // viewIsRearViewSmall__Fi
L_13d9f8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = 0x500000ull; if (c) { goto L_13da0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
L_13da0c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffab18u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3e8u);
    BZ_D(21) = 0x500000ull; if (call.callGuest(8, 0x1c44a8u, 0x13da24u)) return;
L_13da24:;
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffc630u);
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) | 0x8002ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x42u);
    BZ_D(7) = 0x30000ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x47u);
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(2));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(16) + 0x20u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(16) + 0x28u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(16) + 0x30u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(16) + 0x38u), BZ_D(8)); if (call.callGuest(8, 0x1fdc00u, 0x13da68u)) return; // viewIsRearViewSmall__Fi
L_13da68:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13da8c; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13e3e0u, 0x13da84u)) return;
L_13da84:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc;
L_13da8c:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x13da94u)) return; // viewIsRearView__Fi
L_13da94:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db8u)));
    BZ_D(3) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_13dd68; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13eb40u, 0x13daccu)) return;
L_13dacc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x102u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x141338u, 0x13dae8u)) return;
L_13dae8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x102u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2eu);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x1418a8u, 0x13db04u)) return;
L_13db04:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x128u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1cu); if (call.callGuest(8, 0x1415a0u, 0x13db20u)) return;
L_13db20:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13e838u, 0x13db30u)) return;
L_13db30:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    { const bool c = BZ_SD(3) <= 0; BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13db90; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13db50u)) return; // fontSetColor__Fiiii
L_13db50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c41e8u, 0x13db58u)) return; // fontDimColor__Fi
L_13db58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13db74u)) return;
L_13db74:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xfau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x3eu); if (call.callGuest(8, 0x1c44a8u, 0x13db88u)) return;
L_13db88:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13db90u)) return; // fontSetDefaultSize__Fi
L_13db90:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(17) = 0x10000ull;
    BZ_D(17) = BZ_D(17) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x230cu)));
    { const bool c = BZ_D(3) != BZ_D(4);  if (c) { goto L_13dc48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b4u))); if (call.callGuest(8, 0x1c4398u, 0x13dbbcu)) return; // fontSetDefaultSize__Fi
L_13dbbc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(19) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13dbf0; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8eu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x28u); if (call.callGuest(8, 0x1c4258u, 0x13dbe8u)) return; // fontSetColor__Fiiii
L_13dbe8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_13dc04;
L_13dbf0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x96u); if (call.callGuest(8, 0x1c4258u, 0x13dc00u)) return; // fontSetColor__Fiiii
L_13dc00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_13dc04:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0xa370ull;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = 0x500000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab28u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x13dc2cu)) return;
L_13dc2c:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x122u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1c44a8u, 0x13dc40u)) return;
L_13dc40:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13dc98;
L_13dc48:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13dc50u)) return; // fontSetDefaultSize__Fi
L_13dc50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13dc64u)) return; // fontSetColor__Fiiii
L_13dc64:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(2) + 0x2108u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab28u); if (call.callGuest(8, 0x21d6f0u, 0x13dc80u)) return;
L_13dc80:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x122u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1c44a8u, 0x13dc94u)) return;
L_13dc94:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13dc98:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2140u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_13dce4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0)); goto L_13dce8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0)); goto L_13dce8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0)); goto L_13dce8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x141fc0u, 0x13dcdcu)) return; // BuildReticleStuff__3HudP6QwData
L_13dcdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13dd3c;
L_13dce4:;
    st<uint32_t>(call, (BZ_W(6) + 0x2360u), BZ_W(0));
L_13dce8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0x235cu), BZ_W(0));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13dd08u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13dd08:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x13dd14u)) return; // animationSetToFrame__FR11_animHandlef
L_13dd14:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13dd2cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13dd2c:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x13dd38u)) return; // animationSetToFrame__FR11_animHandlef
L_13dd38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13dd3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24b4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x1425b8u, 0x13dd60u)) return;
L_13dd60:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_13dffc;
L_13dd68:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(2));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x13eb40u, 0x13dd7cu)) return;
L_13dd7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22c4u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2140u))); goto L_13df14; } }
     if (call.callGuest(8, 0x1fe510u, 0x13dd94u)) return; // viewGetScreenDisplay__Fv
L_13dd94:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13ddacu)) return; // fontSetColor__Fiiii
L_13ddac:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c41e8u, 0x13ddb4u)) return; // fontDimColor__Fi
L_13ddb4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13ddbcu)) return; // fontSetDefaultSize__Fi
L_13ddbc:;
     if (call.callGuest(8, 0x1fdc40u, 0x13ddc4u)) return; // viewIsRearLargeActive__Fv
L_13ddc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = 0x500000ull; if (c) { goto L_13de00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13dde4u)) return;
L_13dde4:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x221u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x41u); if (call.callGuest(8, 0x1c44a8u, 0x13ddf8u)) return;
L_13ddf8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13de00:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13de40; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13de24u)) return;
L_13de24:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x219u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x96u); if (call.callGuest(8, 0x1c44a8u, 0x13de38u)) return;
L_13de38:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13de40:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13de80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13de64u)) return;
L_13de64:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x221u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2fu); if (call.callGuest(8, 0x1c44a8u, 0x13de78u)) return;
L_13de78:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13de80:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_13dec0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13dea4u)) return;
L_13dea4:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xe6u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa2u); if (call.callGuest(8, 0x1c44a8u, 0x13deb8u)) return;
L_13deb8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10;
L_13dec0:;
    { const bool c = BZ_D(16) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13df10; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = 0x500000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x22c4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffab20u); if (call.callGuest(8, 0x21d6f0u, 0x13dee4u)) return;
L_13dee4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x1c4330u, 0x13def0u)) return; // fontSetSize__Fii
L_13def0:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x13bu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xb4u); if (call.callGuest(8, 0x1c44a8u, 0x13df04u)) return;
L_13df04:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1c4398u, 0x13df0cu)) return; // fontSetDefaultSize__Fi
L_13df0c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13df10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2140u)));
L_13df14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x22d8u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x2350u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x2360u), BZ_W(0)); goto L_13df5c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x141fc0u, 0x13df54u)) return; // BuildReticleStuff__3HudP6QwData
L_13df54:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u))); goto L_13dfb0;
L_13df5c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(5) + 0x235cu), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(20) = BZ_W(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13df7cu)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13df7c:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x1bdf90u, 0x13df88u)) return; // animationSetToFrame__FR11_animHandlef
L_13df88:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfceu); if (call.callGuest(8, 0x1bdc20u, 0x13dfa0u)) return; // animationGetHandle__FP11_animHandleUiUiUi
L_13dfa0:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1bdf90u, 0x13dfacu)) return; // animationSetToFrame__FR11_animHandlef
L_13dfac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
L_13dfb0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x24b4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_13dfd4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_13dfd4; } }
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x1425b8u, 0x13dfd0u)) return;
L_13dfd0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_13dfd4:;
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xffffc630u); if (call.callGuest(8, 0x13e140u, 0x13dfdcu)) return;
L_13dfdc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = BZ_SD(5) < 400ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x70000000ull; if (c) { goto L_13e000; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x6e40u); if (call.callGuest(8, 0x21d1c8u, 0x13dff8u)) return;
L_13dff8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
L_13dffc:;
    BZ_D(2) = 0x70000000ull;
L_13e000:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = BZ_D(5) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(21) + 0xffffc630u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(21) + 0xffffc630u), BZ_W(2)); if (call.callGuest(8, 0x203c18u, 0x13e018u)) return;
L_13e018:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x13e020u)) return;
L_13e020:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x10000000ull; if (c) { goto L_13e064; } }
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e03cu)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e044u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e054u)) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); }
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x13e060u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
L_13e064:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdc00u, 0x13e06cu)) return; // viewIsRearViewSmall__Fi
L_13e06c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_13e0fc; } }
    st<uint32_t>(call, (BZ_W(18) + 0x1cu), BZ_W(0));
    st<uint8_t>(call, (BZ_W(18) + 0x59au), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x59bu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x598u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x599u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x142918u, 0x13e08cu)) return; // UpdateMessage__3Hud
L_13e08c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x6650u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); if (c) { goto L_13e0fc; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1e38u)));
    { const bool c = BZ_SD(6) <= 0; BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u); if (c) { goto L_13e0fc; } }
    BZ_D(5) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6e60u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x13e0d4u)) return;
L_13e0d4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xbau);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbeu);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1c4258u, 0x13e0e8u)) return; // fontSetColor__Fiiii
L_13e0e8:;
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x226u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xau); if (call.callGuest(8, 0x1c44d8u, 0x13e0fcu)) return;
L_13e0fc:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1fdb90u, 0x13e104u)) return; // viewIsRearView__Fi
L_13e104:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u)); if (c) { goto L_13e11c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x7e4u); if (call.callGuest(8, 0x171990u, 0x13e118u)) return; // updateHudSound__8HudSoundP7Vehicle
L_13e118:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
L_13e11c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xd0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xe0u); return; }
}
TMB_RESUMES(0x13d908, 0x13d96cu, 0x13d984u, 0x13d98cu, 0x13d9a8u, 0x13d9b4u, 0x13d9c8u, 0x13d9e0u, 0x13d9e8u, 0x13d9f0u, 0x13d9f8u, 0x13da0cu, 0x13da24u, 0x13da68u, 0x13da84u, 0x13da8cu, 0x13da94u, 0x13daccu, 0x13dae8u, 0x13db04u, 0x13db20u, 0x13db30u, 0x13db50u, 0x13db58u, 0x13db74u, 0x13db88u, 0x13db90u, 0x13dbbcu, 0x13dbe8u, 0x13dbf0u, 0x13dc00u, 0x13dc04u, 0x13dc2cu, 0x13dc40u, 0x13dc48u, 0x13dc50u, 0x13dc64u, 0x13dc80u, 0x13dc94u, 0x13dc98u, 0x13dcdcu, 0x13dce4u, 0x13dce8u, 0x13dd08u, 0x13dd14u, 0x13dd2cu, 0x13dd38u, 0x13dd3cu, 0x13dd60u, 0x13dd68u, 0x13dd7cu, 0x13dd94u, 0x13ddacu, 0x13ddb4u, 0x13ddbcu, 0x13ddc4u, 0x13dde4u, 0x13ddf8u, 0x13de00u, 0x13de24u, 0x13de38u, 0x13de40u, 0x13de64u, 0x13de78u, 0x13de80u, 0x13dea4u, 0x13deb8u, 0x13dec0u, 0x13dee4u, 0x13def0u, 0x13df04u, 0x13df0cu, 0x13df10u, 0x13df14u, 0x13df54u, 0x13df5cu, 0x13df7cu, 0x13df88u, 0x13dfa0u, 0x13dfacu, 0x13dfb0u, 0x13dfd0u, 0x13dfd4u, 0x13dfdcu, 0x13dff8u, 0x13dffcu, 0x13e000u, 0x13e018u, 0x13e020u, 0x13e064u, 0x13e06cu, 0x13e08cu, 0x13e0d4u, 0x13e0e8u, 0x13e0fcu, 0x13e104u, 0x13e118u, 0x13e11cu);

TMB_WAITS(0x13d908);
// BuildSeparator__3HudP6QwData
TMB_ROUTINE(0x13e140, "BuildSeparator__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13e178u: goto L_13e178;
    case 0x13e18cu: goto L_13e18c;
    case 0x13e1dcu: goto L_13e1dc;
    case 0x13e1ecu: goto L_13e1ec;
    case 0x13e1f4u: goto L_13e1f4;
    case 0x13e204u: goto L_13e204;
    case 0x13e268u: goto L_13e268;
    case 0x13e280u: goto L_13e280;
    case 0x13e284u: goto L_13e284;
    case 0x13e2a0u: goto L_13e2a0;
    case 0x13e2d0u: goto L_13e2d0;
    case 0x13e2d4u: goto L_13e2d4;
    case 0x13e33cu: goto L_13e33c;
    case 0x13e358u: goto L_13e358;
    case 0x13e364u: goto L_13e364;
    case 0x13e3bcu: goto L_13e3bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe510u, 0x13e178u)) return; // viewGetScreenDisplay__Fv
L_13e178:;
    BZ_D(19) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_13e3bc; } }
     if (call.callGuest(8, 0x1fd230u, 0x13e18cu)) return; // viewGetCurView__Fv
L_13e18c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_13e3bc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = 0x30030000ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fd230u, 0x13e1dcu)) return; // viewGetCurView__Fv
L_13e1dc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x13e1ecu)) return; // viewGetCenter__FiPiT1
L_13e1ec:;
     if (call.callGuest(8, 0x1fd230u, 0x13e1f4u)) return; // viewGetCurView__Fv
L_13e1f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x13e204u)) return; // viewGetWH__FiPiT1
L_13e204:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    { const bool c = BZ_D(19) != BZ_D(21); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); if (c) { goto L_13e2a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(20) = bozo::sx32(BZ_W(3) - BZ_W(2)); if (call.callGuest(8, 0x1fdc40u, 0x13e268u)) return; // viewIsRearLargeActive__Fv
L_13e268:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_13e284; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(3) - BZ_W(2)); goto L_13e2d0;
    goto L_13e284;
L_13e280:;
    BZ_D(18) = bozo::sx32(BZ_W(3) - BZ_W(2));
L_13e284:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0xfffffffeu); goto L_13e2d4;
L_13e2a0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(19) != BZ_D(2); BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_13e2d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(18) = bozo::sx32(BZ_W(4) - BZ_W(2)); goto L_13e2d4;
L_13e2d0:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_13e2d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(8) >> 1));
    BZ_Q(8) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(20) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    st128(call, BZ_W(2), &BZ_Q(8));
    BZ_D(5) = 0xff0000ull;
    BZ_D(5) = BZ_D(5) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); if (call.callGuest(8, 0x1fdc40u, 0x13e33cu)) return; // viewIsRearLargeActive__Fv
L_13e33c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_13e358; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(3) + 0x2u); goto L_13e364;
L_13e358:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(18) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_13e364:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = BZ_D(4) | 0xff28ull;
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_13e3bc:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x13e140, 0x13e178u, 0x13e18cu, 0x13e1dcu, 0x13e1ecu, 0x13e1f4u, 0x13e204u, 0x13e268u, 0x13e280u, 0x13e284u, 0x13e2a0u, 0x13e2d0u, 0x13e2d4u, 0x13e33cu, 0x13e358u, 0x13e364u, 0x13e3bcu);

TMB_PORT_ORIGINAL(0x13e140);
TMB_WAITS(0x13e140);
// BuildRearViewEdge__3HudP6QwDatai
TMB_ROUTINE(0x13e3e0, "BuildRearViewEdge__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13e44cu: goto L_13e44c;
    case 0x13e45cu: goto L_13e45c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = 0x30030000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8004ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fddb0u, 0x13e44cu)) return; // viewGetCenter__FiPiT1
L_13e44c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x13e45cu)) return; // viewGetWH__FiPiT1
L_13e45c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(8) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffdu);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(7) = bozo::sx32(BZ_W(6) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(9) >> 1));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(15) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(14) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(10) = bozo::sx32(BZ_W(7) << 4);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    BZ_D(12) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(12) = bozo::sx32(BZ_W(12) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(13) = bozo::sx32(BZ_W(6) + 0x3u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(13) = bozo::sx32(BZ_W(13) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(11));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(15));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(14));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(14));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(15));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(11));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(13));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x13e3e0, 0x13e44cu, 0x13e45cu);

TMB_PORT_ORIGINAL(0x13e3e0);
// Build4pSeparater__3HudP6QwDatai
TMB_ROUTINE(0x13e838, "Build4pSeparater__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13e8c8u: goto L_13e8c8;
    case 0x13e8d8u: goto L_13e8d8;
    case 0x13e904u: goto L_13e904;
    case 0x13ea18u: goto L_13ea18;
    case 0x13ea1cu: goto L_13ea1c;
    case 0x13eb20u: goto L_13eb20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(18) == BZ_D(2); st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19)); if (c) { goto L_13eb20; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    if (BZ_D(18) != 0) BZ_D(2) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = BZ_D(0) | 0xc00dull;
    BZ_D(6) = BZ_D(6) << 46;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5));
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(17));
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fddb0u, 0x13e8c8u)) return; // viewGetCenter__FiPiT1
L_13e8c8:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x13e8d8u)) return; // viewGetWH__FiPiT1
L_13e8d8:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(14) >> 1));
    BZ_D(12) = bozo::sx32(BZ_W(5) - BZ_W(3));
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(13) = bozo::sx32(BZ_W(4) - BZ_W(2)); if (c) { goto L_13e904; } }
    { const bool c = BZ_D(18) != BZ_D(19); BZ_D(2) = BZ_D(18) < 0x2ull ? 1u : 0u; if (c) { goto L_13ea1c; } }
L_13e904:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(10) = bozo::sx32(BZ_W(13) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(8) = 0xff0000ull;
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(6) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { const bool c = BZ_D(18) != BZ_D(19); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (c) { goto L_13ea18; } }
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_13ea18:;
    BZ_D(2) = BZ_D(18) < 0x2ull ? 1u : 0u;
L_13ea1c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_13eb20; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(12) + BZ_W(11));
    BZ_D(7) = bozo::sx32(BZ_W(13) + BZ_W(14));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(8) = 0xff0000ull;
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(10) = bozo::sx32(BZ_W(12) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(13) + BZ_W(5));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
L_13eb20:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x13e838, 0x13e8c8u, 0x13e8d8u, 0x13e904u, 0x13ea18u, 0x13ea1cu, 0x13eb20u);

TMB_PORT_ORIGINAL(0x13e838);
// BuildRadarStuff__3HudP6QwDatai
TMB_ROUTINE(0x13eb40, "BuildRadarStuff__3HudP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x13ebacu: goto L_13ebac;
    case 0x13ebc4u: goto L_13ebc4;
    case 0x13ebf0u: goto L_13ebf0;
    case 0x13ed88u: goto L_13ed88;
    case 0x13ef18u: goto L_13ef18;
    case 0x13f03cu: goto L_13f03c;
    case 0x13f1f8u: goto L_13f1f8;
    case 0x13f328u: goto L_13f328;
    case 0x13f32cu: goto L_13f32c;
    case 0x13f344u: goto L_13f344;
    case 0x13f350u: goto L_13f350;
    case 0x13f378u: goto L_13f378;
    case 0x13f3f4u: goto L_13f3f4;
    case 0x13f410u: goto L_13f410;
    case 0x13f47cu: goto L_13f47c;
    case 0x13f488u: goto L_13f488;
    case 0x13f48cu: goto L_13f48c;
    case 0x13f4a0u: goto L_13f4a0;
    case 0x13f4b8u: goto L_13f4b8;
    case 0x13f4dcu: goto L_13f4dc;
    case 0x13f500u: goto L_13f500;
    case 0x13f520u: goto L_13f520;
    case 0x13f544u: goto L_13f544;
    case 0x13f564u: goto L_13f564;
    case 0x13f584u: goto L_13f584;
    case 0x13f588u: goto L_13f588;
    case 0x13f5bcu: goto L_13f5bc;
    case 0x13f5dcu: goto L_13f5dc;
    case 0x13f5e0u: goto L_13f5e0;
    case 0x13f5f8u: goto L_13f5f8;
    case 0x13f624u: goto L_13f624;
    case 0x13f62cu: goto L_13f62c;
    case 0x13f634u: goto L_13f634;
    case 0x13f638u: goto L_13f638;
    case 0x13f660u: goto L_13f660;
    case 0x13f678u: goto L_13f678;
    case 0x13f688u: goto L_13f688;
    case 0x13f690u: goto L_13f690;
    case 0x13f6a0u: goto L_13f6a0;
    case 0x13f6c4u: goto L_13f6c4;
    case 0x13f6c8u: goto L_13f6c8;
    case 0x13f6f4u: goto L_13f6f4;
    case 0x13f6f8u: goto L_13f6f8;
    case 0x13f720u: goto L_13f720;
    case 0x13f7a4u: goto L_13f7a4;
    case 0x13f7a8u: goto L_13f7a8;
    case 0x13f7b0u: goto L_13f7b0;
    case 0x13f804u: goto L_13f804;
    case 0x13f814u: goto L_13f814;
    case 0x13f844u: goto L_13f844;
    case 0x13f848u: goto L_13f848;
    case 0x13f84cu: goto L_13f84c;
    case 0x13f8a8u: goto L_13f8a8;
    case 0x13f8b8u: goto L_13f8b8;
    case 0x13f8c8u: goto L_13f8c8;
    case 0x13f8d8u: goto L_13f8d8;
    case 0x13f8e0u: goto L_13f8e0;
    case 0x13f8e4u: goto L_13f8e4;
    case 0x13f8e8u: goto L_13f8e8;
    case 0x13fa6cu: goto L_13fa6c;
    case 0x13fa80u: goto L_13fa80;
    case 0x13faa0u: goto L_13faa0;
    case 0x13fab4u: goto L_13fab4;
    case 0x13fac8u: goto L_13fac8;
    case 0x13faccu: goto L_13facc;
    case 0x13fb10u: goto L_13fb10;
    case 0x13fb84u: goto L_13fb84;
    case 0x13fba0u: goto L_13fba0;
    case 0x13fbc8u: goto L_13fbc8;
    case 0x13fbd0u: goto L_13fbd0;
    case 0x13fbdcu: goto L_13fbdc;
    case 0x13fbe0u: goto L_13fbe0;
    case 0x13fc08u: goto L_13fc08;
    case 0x13fc20u: goto L_13fc20;
    case 0x13fc30u: goto L_13fc30;
    case 0x13fc38u: goto L_13fc38;
    case 0x13fc48u: goto L_13fc48;
    case 0x13fc78u: goto L_13fc78;
    case 0x13fc88u: goto L_13fc88;
    case 0x13fca8u: goto L_13fca8;
    case 0x13fcacu: goto L_13fcac;
    case 0x13fcd4u: goto L_13fcd4;
    case 0x13fd58u: goto L_13fd58;
    case 0x13fd5cu: goto L_13fd5c;
    case 0x13fde4u: goto L_13fde4;
    case 0x13fde8u: goto L_13fde8;
    case 0x13fdf8u: goto L_13fdf8;
    case 0x13fdfcu: goto L_13fdfc;
    case 0x13fe3cu: goto L_13fe3c;
    case 0x13fe48u: goto L_13fe48;
    case 0x13fe54u: goto L_13fe54;
    case 0x13fe84u: goto L_13fe84;
    case 0x13fe88u: goto L_13fe88;
    case 0x13fe8cu: goto L_13fe8c;
    case 0x13feacu: goto L_13feac;
    case 0x13feb8u: goto L_13feb8;
    case 0x13fef8u: goto L_13fef8;
    case 0x13ff2cu: goto L_13ff2c;
    case 0x13ff74u: goto L_13ff74;
    case 0x13ff7cu: goto L_13ff7c;
    case 0x13ffccu: goto L_13ffcc;
    case 0x13ffd0u: goto L_13ffd0;
    case 0x13ffe0u: goto L_13ffe0;
    case 0x140000u: goto L_140000;
    case 0x140020u: goto L_140020;
    case 0x140024u: goto L_140024;
    case 0x140028u: goto L_140028;
    case 0x14002cu: goto L_14002c;
    case 0x140038u: goto L_140038;
    case 0x140060u: goto L_140060;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(19));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(30));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(23));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(22));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(21));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x34u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(20));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db4u)));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(2)); if (call.callGuest(8, 0x1fddb0u, 0x13ebacu)) return; // viewGetCenter__FiPiT1
L_13ebac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fffu);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x3cu); if (call.callGuest(8, 0x1fddd8u, 0x13ebc4u)) return; // viewGetWH__FiPiT1
L_13ebc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x800u)));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x804u)));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const bool c = BZ_SD(4) <= 0; BZ_D(5) = bozo::sx32(BZ_W(17) + 0x534u); if (c) { goto L_13f344; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x774u);
    st<uint32_t>(call, (BZ_W(29) + 0x5cu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu)));
L_13ebf0:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(19) << 2); if (c) { goto L_13f328; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5e4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13ed88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(13) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(17) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(11) = BZ_D(13) + BZ_D(0);
    BZ_D(14) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(12) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(5) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x340u));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(8) + 0x3a4u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(9) + 0x408u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x20u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(13) + 0x1b0u)));
    st128(call, BZ_W(3), &BZ_Q(5));
    BZ_D(21) = bozo::sx32(BZ_W(12) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xfffffff1u);
    BZ_D(20) = bozo::sx32(BZ_W(14) - BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0xfu);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xfu);
    BZ_D(9) = bozo::sx32(BZ_W(20) + 0xfffffff1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(8));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(9));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13ed88:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13f03c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30000000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(6) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(6) = BZ_D(6) | 0xff28ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(13) = 0xff0000ull;
    BZ_D(9) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(11) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(15) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(16) = 0x30000000ull;
    BZ_D(16) = BZ_D(16) | 0xc000ull;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = BZ_D(16) | 0x8001ull;
    BZ_D(14) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(13) = BZ_D(13) | 0xff28ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x1b0u)));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffffb0u);
    BZ_D(20) = bozo::sx32(BZ_W(11) - BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x60u);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(11) = bozo::sx32(BZ_W(20) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(20) + 0x30u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13ef18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    if (BZ_D(15) == 0) BZ_D(5) = BZ_D(9);
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    if (BZ_D(15) == 0) BZ_D(6) = BZ_D(9);
    st<uint64_t>(call, BZ_W(2), BZ_D(16));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x1u);
    BZ_D(7) = BZ_SD(15) < 2ll ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(14));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, BZ_W(3), BZ_W(12));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(12));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(13));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x13ef18u)) return; goto L_13ef18; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13f03c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); if (c) { goto L_13f32c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = 0x30000000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x340u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(11) = bozo::sx32(BZ_W(17) + BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x3a4u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x408u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(19));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(19));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(9) = BZ_D(11) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(8));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x44u)));
    BZ_D(8) = 0xff0000ull;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x40u)));
    BZ_D(12) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(15) = 0xff0000ull;
    BZ_D(10) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(14) = BZ_D(7) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(25) = 0x30000000ull;
    BZ_D(25) = BZ_D(25) | 0xc000ull;
    BZ_D(25) = BZ_D(25) << 32;
    BZ_D(25) = BZ_D(25) | 0x8001ull;
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(24) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(15) = BZ_D(15) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(4) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x20u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x1b0u)));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(21) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xffffffb8u);
    BZ_D(20) = bozo::sx32(BZ_W(12) - BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0x48u);
    BZ_D(10) = bozo::sx32(BZ_W(21) + 0x8u);
    BZ_D(12) = bozo::sx32(BZ_W(20) + 0xffffffdcu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(20) + 0x24u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13f1f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = BZ_D(10) + BZ_D(0);
    if (BZ_D(16) == 0) BZ_D(5) = BZ_D(9);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(9) = BZ_D(6) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    if (BZ_D(16) != 0) BZ_D(6) = BZ_D(10);
    st<uint64_t>(call, BZ_W(2), BZ_D(25));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(7) = BZ_SD(16) < 2ll ? 1u : 0u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(24));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(23));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(14));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(12));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(15));
    { const bool c = BZ_D(7) != BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4)); if (c) { if (call.checkpoint(32, 0x13f1f8u)) return; goto L_13f1f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); goto L_13f32c;
L_13f328:;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
L_13f32c:;
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5cu))); if (c) { if (call.checkpoint(32, 0x13ebf0u)) return; goto L_13ebf0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_13f350;
L_13f344:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x774u);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_13f350:;
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_13fa80; } }
    BZ_D(3) = 0xff0000ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(3) = BZ_D(3) | 0xff28ull;
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_13f378:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13f3f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u); goto L_13fa6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13f3f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x59du);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x59eu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x59fu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); if (call.callGuest(8, 0x140828u, 0x13f410u)) return; // GetIdColor__3HudiPUcT2T2
L_13f410:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db8u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_13f48c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x230cu)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u)))); goto L_13f48c; } }
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2320u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f47c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8eu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x28u);
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(4))); goto L_13f488;
L_13f47c:;
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(5)));
L_13f488:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
L_13f48c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = 0x190000ull; if (c) { goto L_13f4a0; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f4a0:;
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(23) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = BZ_D(20) | 0x8000ull;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x3u);
L_13f4b8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3bc8u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_13f500; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f4dcu)) return; // mathfManhatDist__FP8_fvectorT0
L_13f4dc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13f500; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_13f500:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3c0cu)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (c) { goto L_13f544; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f520u)) return; // mathfManhatDist__FP8_fvectorT0
L_13f520:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SAT_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_13f544; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
L_13f544:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3c30u)));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(2) + 0xcu));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(2) + 0x10u); if (c) { goto L_13f584; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1dbb28u, 0x13f564u)) return; // mathfManhatDist__FP8_fvectorT0
L_13f564:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::WRECKING_BALL_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu); goto L_13f588; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(22)));
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f584:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
L_13f588:;
    { const bool c = BZ_SD(21) >= 0; BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x13f4b8u)) return; goto L_13f4b8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x120u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20a8u)));
    { const bool c = BZ_D(2) != BZ_D(3); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24bcu))); goto L_13f5e0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_13f5dc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x130u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dbb28u, 0x13f5bcu)) return; // mathfManhatDist__FP8_fvectorT0
L_13f5bc:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::SHADOW_RANGE));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f5dc; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
L_13f5dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24bcu)));
L_13f5e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_13f5f8; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(17) + 0x59du), static_cast<uint8_t>(BZ_W(3)));
    st<uint8_t>(call, (BZ_W(17) + 0x59fu), static_cast<uint8_t>(BZ_W(0)));
    st<uint32_t>(call, (BZ_W(16) + 0x24bcu), BZ_W(0));
L_13f5f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_13f62c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13f624u)) return; // mathfCopyVector__FP8_fvectorT0
L_13f624:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_13f638;
L_13f62c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x13f634u)) return; // mathfCopyVector__FP8_fvectorT0
L_13f634:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_13f638:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13f660; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13f660; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_13f688;
L_13f660:;
    { const bool c = BZ_D(3) != BZ_D(5); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13f678; } }
    BZ_D(1) = 0x42960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_13f688;
L_13f678:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_13f688:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fd230u, 0x13f690u)) return; // viewGetCurView__Fv
L_13f690:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x13f6a0u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13f6a0:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_13f6c4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(20)); goto L_13f6c8;
L_13f6c4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(20));
L_13f6c8:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(3); if (c) { goto L_13f6f4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(20)); goto L_13f6f8;
L_13f6f4:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(20));
L_13f6f8:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f720; } }
L_13f720:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7a4; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u)))); goto L_13f7a8; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0)));
L_13f7a4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
L_13f7a8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13f7b0; } }
L_13f7b0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu))));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13fa6c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1d0u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1d4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(3); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_13f804; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell))); goto L_13f84c;
L_13f804:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x1da1e8u, 0x13f814u)) return;
L_13f814:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_13f848; } }
     if (call.callGuest(8, 0x2142d0u, 0x13f844u)) return; // sqrtf
L_13f844:;
    BZ_F(12) = BZ_F(0);
L_13f848:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
L_13f84c:;
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2360u)));
    { const bool c = BZ_D(3) != BZ_D(5); BZ_D(13) = bozo::sx32(BZ_W(0) + 0x80u); if (c) { goto L_13f8e4; } }
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_13f8e8; } }
    BZ_D(1) = 0x44fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(13) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_13f8e4; } }
     if (call.callGuest(8, 0x219b38u, 0x13f8a8u)) return; // fptodp
L_13f8a8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(1) + 0x6e70u));
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x13f8b8u)) return; // dpsub
L_13f8b8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e78u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2182c0u, 0x13f8c8u)) return; // dpdiv
L_13f8c8:;
    BZ_D(1) = 0x4e0000ull;
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(1) + 0x6e80u));
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x13f8d8u)) return; // dpmul
L_13f8d8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218648u, 0x13f8e0u)) return; // dptoli
L_13f8e0:;
    BZ_D(13) = bozo::sx32(BZ_W(2) + 0x1eu);
L_13f8e4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
L_13f8e8:;
    BZ_D(3) = 0x40210000ull;
    BZ_D(3) = BZ_D(3) | 0xc000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x5551u);
    BZ_D(6) = bozo::sx32(BZ_W(21) + 0xfffffff4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(8) = bozo::sx32(BZ_W(20) + 0xfffffffau);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(8) = bozo::sx32(BZ_W(8) << 4);
    BZ_D(10) = bozo::sx32(BZ_W(21) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(21) + 0xcu);
    BZ_D(9) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(18));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x59du));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(17) + 0x59eu));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x59fu));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x50u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(4));
L_13fa6c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    BZ_D(2) = BZ_SD(19) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x13f378u)) return; goto L_13f378; } }
L_13fa80:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x778u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_13faa0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(20); if (c) { BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u); goto L_13facc; } }
     if (call.callGuest(8, 0x1f6a48u, 0x13fab4u)) return; // timerGetFieldCount__Fv
L_13fab4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = BZ_SD(2) < 121ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(0)); goto L_13fac8; } }
L_13fac8:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
L_13facc:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    { const bool c = BZ_SD(19) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x8u); if (c) { if (call.checkpoint(32, 0x13faa0u)) return; goto L_13faa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_140038; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(18) = 0x1a0000ull;
    BZ_D(22) = 0x10000ull;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(20) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x54u), BZ_W(3));
    BZ_D(18) = BZ_D(18) | 0x8000ull;
    BZ_D(22) = BZ_D(22) | 0x8000ull;
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u);
L_13fb10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20b0u)));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b0u)));
    { const bool c = BZ_D(2) == BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_140028; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x475u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_13fb84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) != BZ_D(5); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_13fb84:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x59du);
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x59eu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x59fu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); if (call.callGuest(8, 0x140828u, 0x13fba0u)) return; // GetIdColor__3HudiPUcT2T2
L_13fba0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x54u))); if (c) { goto L_13fbd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3500u)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1daf88u, 0x13fbc8u)) return; // mathfCopyVector__FP8_fvectorT0
L_13fbc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_13fbe0;
L_13fbd0:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1d0u);
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x13fbdcu)) return; // mathfCopyVector__FP8_fvectorT0
L_13fbdc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_13fbe0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13fc08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x243cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13fc08; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_13fc30;
L_13fc08:;
    { const bool c = BZ_D(3) != BZ_D(4); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u)); if (c) { goto L_13fc20; } }
    BZ_D(1) = 0x42960000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1)); goto L_13fc30;
L_13fc20:;
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_13fc30:;
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fd230u, 0x13fc38u)) return; // viewGetCurView__Fv
L_13fc38:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x13fc48u)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_13fc48:;
    BZ_F(4) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_F(7) = BZ_F(4); if (c) { goto L_13fc78; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(4), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); goto L_13fc88;
L_13fc78:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(4), BZ_F(20));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(21) = bozo::sx32(BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
L_13fc88:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); BZ_F(6) = BZ_F(3); if (c) { goto L_13fca8; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(3), BZ_F(20)); goto L_13fcac;
L_13fca8:;
    BZ_F(0) = bozo::fsub(ctx, BZ_F(3), BZ_F(20));
L_13fcac:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fcd4; } }
L_13fcd4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(7), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(4)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x34u));
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(6), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0))); goto L_13fd58; } }
    BZ_F(0) = bozo::fadd(ctx, BZ_F(2), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(3)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu)))); goto L_13fd5c; } }
    st<uint8_t>(call, (BZ_W(17) + 0x59cu), static_cast<uint8_t>(BZ_W(0)));
L_13fd58:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x59cu))));
L_13fd5c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_13ff7c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x5e0u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d0u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1d0u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x1d4u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x1d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(6) != BZ_D(2); st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (c) { goto L_13fdf8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13fdfc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); goto L_13fde8; } }
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13fde4; } }
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13fdfc; } }
L_13fde4:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
L_13fde8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_13fe3c; } }
L_13fdf8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u);
L_13fdfc:;
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); if (c) { goto L_13fe48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); goto L_13fe48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(3);  if (c) { goto L_13fe3c; } }
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(5) + 0xd0u); if (c) { goto L_13fe48; } }
L_13fe3c:;
    BZ_F(12) = BZ_W(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u))); goto L_13fe8c;
L_13fe48:;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(5) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x13fe54u)) return;
L_13fe54:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x24u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(1));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(0));
    BZ_F(12) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fsqrt(ctx, BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(12) = BZ_F(0); goto L_13fe88; } }
     if (call.callGuest(8, 0x2142d0u, 0x13fe84u)) return; // sqrtf
L_13fe84:;
    BZ_F(12) = BZ_F(0);
L_13fe88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x580u)));
L_13fe8c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20b4u))); if (c) { goto L_13feac; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2)); goto L_13feb8;
L_13feac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x58u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
L_13feb8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4cu));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_13fef8; } }
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x4cu), BZ_F(1));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4cu)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(17) + 0x9f0u), BZ_W(2)); if (c) { goto L_13fef8; } }
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19));
L_13fef8:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x480u))));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u))); goto L_13ff2c; } }
    { const bool c = BZ_D(3) != BZ_D(30); if (c) { BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u); goto L_14002c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x38u)));
L_13ff2c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0xfffffff4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x3cu)));
    BZ_D(10) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x30u)));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x34u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x2au);
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x15u);
    BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(4));
    BZ_D(3) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(21) - BZ_W(6));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffc630u); // packetBuf_4fc630
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x141af0u, 0x13ff74u)) return;
L_13ff74:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_140028;
L_13ff7c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(5) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18)); goto L_13ffd0; } }
    { const bool c = BZ_D(2) == BZ_D(30); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_13ffcc; } }
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_13ffe0; } }
L_13ffcc:;
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(18));
L_13ffd0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3430u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1e0u); if (c) { goto L_140020; } }
L_13ffe0:;
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2354u)));
    { const bool c = BZ_D(3) != BZ_D(4); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); goto L_140028; } }
L_140000:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19)); goto L_140024; } }
    { const bool c = BZ_D(2) != BZ_D(30); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u))); if (c) { goto L_140028; } }
L_140020:;
    st<uint32_t>(call, (BZ_W(17) + 0x8d4u), BZ_W(19));
L_140024:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x48u)));
L_140028:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
L_14002c:;
    BZ_D(2) = BZ_SD(19) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2d00u); if (c) { if (call.checkpoint(32, 0x13fb10u)) return; goto L_13fb10; } }
L_140038:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    BZ_D(3) = 0x10000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2360u)));
    BZ_D(4) = BZ_SD(4) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_140060; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8d4u))); if (call.callGuest(8, 0x140098u, 0x140060u)) return; // updateClosestEnemyInfo__3Hudi
L_140060:;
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
TMB_RESUMES(0x13eb40, 0x13ebacu, 0x13ebc4u, 0x13ebf0u, 0x13ed88u, 0x13ef18u, 0x13f03cu, 0x13f1f8u, 0x13f328u, 0x13f32cu, 0x13f344u, 0x13f350u, 0x13f378u, 0x13f3f4u, 0x13f410u, 0x13f47cu, 0x13f488u, 0x13f48cu, 0x13f4a0u, 0x13f4b8u, 0x13f4dcu, 0x13f500u, 0x13f520u, 0x13f544u, 0x13f564u, 0x13f584u, 0x13f588u, 0x13f5bcu, 0x13f5dcu, 0x13f5e0u, 0x13f5f8u, 0x13f624u, 0x13f62cu, 0x13f634u, 0x13f638u, 0x13f660u, 0x13f678u, 0x13f688u, 0x13f690u, 0x13f6a0u, 0x13f6c4u, 0x13f6c8u, 0x13f6f4u, 0x13f6f8u, 0x13f720u, 0x13f7a4u, 0x13f7a8u, 0x13f7b0u, 0x13f804u, 0x13f814u, 0x13f844u, 0x13f848u, 0x13f84cu, 0x13f8a8u, 0x13f8b8u, 0x13f8c8u, 0x13f8d8u, 0x13f8e0u, 0x13f8e4u, 0x13f8e8u, 0x13fa6cu, 0x13fa80u, 0x13faa0u, 0x13fab4u, 0x13fac8u, 0x13faccu, 0x13fb10u, 0x13fb84u, 0x13fba0u, 0x13fbc8u, 0x13fbd0u, 0x13fbdcu, 0x13fbe0u, 0x13fc08u, 0x13fc20u, 0x13fc30u, 0x13fc38u, 0x13fc48u, 0x13fc78u, 0x13fc88u, 0x13fca8u, 0x13fcacu, 0x13fcd4u, 0x13fd58u, 0x13fd5cu, 0x13fde4u, 0x13fde8u, 0x13fdf8u, 0x13fdfcu, 0x13fe3cu, 0x13fe48u, 0x13fe54u, 0x13fe84u, 0x13fe88u, 0x13fe8cu, 0x13feacu, 0x13feb8u, 0x13fef8u, 0x13ff2cu, 0x13ff74u, 0x13ff7cu, 0x13ffccu, 0x13ffd0u, 0x13ffe0u, 0x140000u, 0x140020u, 0x140024u, 0x140028u, 0x14002cu, 0x140038u, 0x140060u);

TMB_PORT_ORIGINAL(0x13eb40);
TMB_WAITS(0x13eb40);
// BuildChargeUpBar__3HudP6QwData
TMB_ROUTINE(0x140aa8, "BuildChargeUpBar__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x140ae8u: goto L_140ae8;
    case 0x140b18u: goto L_140b18;
    case 0x140b48u: goto L_140b48;
    case 0x140b64u: goto L_140b64;
    case 0x140b8cu: goto L_140b8c;
    case 0x140ba0u: goto L_140ba0;
    case 0x140bc0u: goto L_140bc0;
    case 0x140be4u: goto L_140be4;
    case 0x140bfcu: goto L_140bfc;
    case 0x140c00u: goto L_140c00;
    case 0x140c08u: goto L_140c08;
    case 0x140c18u: goto L_140c18;
    case 0x140c20u: goto L_140c20;
    case 0x140c30u: goto L_140c30;
    case 0x140cc8u: goto L_140cc8;
    case 0x140d14u: goto L_140d14;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x6cu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x220cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x2210u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(4), BZ_W(7));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x140ae4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140ae8; } }
L_140ae8:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    bozo::div(ctx->hi1, ctx->lo1, BZ_W(4), BZ_W(2));
    BZ_D(5) = ctx->lo;
    BZ_D(18) = ctx->lo1;
    BZ_D(3) = BZ_SD(5) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140b18; } }
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0)); goto L_140c00;
L_140b18:;
    BZ_D(2) = BZ_SD(5) < 75ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(5) < 85ll ? 1u : 0u; if (c) { goto L_140b64; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5a0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9378u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
     if (call.callGuest(8, 0x1ee1c8u, 0x140b48u)) return; // smoothEasyIn__Fffff
L_140b48:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0)); goto L_140c00;
L_140b64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140ba0; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5a4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff937cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x140b8cu)) return; // smoothEasyIn__Fffff
L_140b8c:;
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(0)); goto L_140c00;
L_140ba0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5a4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9380u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x5a0u), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x140bc0u)) return; // smoothEasyIn__Fffff
L_140bc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5acu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5a4u), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x5acu), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x140be0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140be4; } }
L_140be4:;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_SD(3) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_140bfc; } }
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(2)); goto L_140c00;
L_140bfc:;
    st<uint32_t>(call, (BZ_W(16) + 0x5a8u), BZ_W(0));
L_140c00:;
     if (call.callGuest(8, 0x1fd230u, 0x140c08u)) return; // viewGetCurView__Fv
L_140c08:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x140c18u)) return; // viewGetCenter__FiPiT1
L_140c18:;
     if (call.callGuest(8, 0x1fd230u, 0x140c20u)) return; // viewGetCurView__Fv
L_140c20:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x140c30u)) return; // viewGetWH__FiPiT1
L_140c30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = 0x30230000ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5a8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_140cc8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); goto L_140d14;
L_140cc8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5a0u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5a4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
L_140d14:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffcau);
    st128(call, BZ_W(2), &BZ_Q(4));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xfffffff2u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffff6u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x140aa8, 0x140ae8u, 0x140b18u, 0x140b48u, 0x140b64u, 0x140b8cu, 0x140ba0u, 0x140bc0u, 0x140be4u, 0x140bfcu, 0x140c00u, 0x140c08u, 0x140c18u, 0x140c20u, 0x140c30u, 0x140cc8u, 0x140d14u);

TMB_PORT_ORIGINAL(0x140aa8);
// BuildOverheatBar__3HudP6QwData
TMB_ROUTINE(0x140df8, "BuildOverheatBar__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x140e34u: goto L_140e34;
    case 0x140e54u: goto L_140e54;
    case 0x140e88u: goto L_140e88;
    case 0x140ea4u: goto L_140ea4;
    case 0x140ed8u: goto L_140ed8;
    case 0x140eecu: goto L_140eec;
    case 0x140f1cu: goto L_140f1c;
    case 0x140f2cu: goto L_140f2c;
    case 0x140f44u: goto L_140f44;
    case 0x140f58u: goto L_140f58;
    case 0x140f78u: goto L_140f78;
    case 0x140f9cu: goto L_140f9c;
    case 0x140fb4u: goto L_140fb4;
    case 0x140fb8u: goto L_140fb8;
    case 0x141000u: goto L_141000;
    case 0x141010u: goto L_141010;
    case 0x141018u: goto L_141018;
    case 0x141028u: goto L_141028;
    case 0x1410a4u: goto L_1410a4;
    case 0x1410acu: goto L_1410ac;
    case 0x1410c8u: goto L_1410c8;
    case 0x1410ccu: goto L_1410cc;
    case 0x141208u: goto L_141208;
    case 0x141254u: goto L_141254;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(20)); if (call.callGuest(8, 0x1fe510u, 0x140e34u)) return; // viewGetScreenDisplay__Fv
L_140e34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2220u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2224u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x140e50u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140e54; } }
L_140e54:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(3) = ctx->lo;
    BZ_D(4) = BZ_SD(3) < 50ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 75ll ? 1u : 0u; if (c) { goto L_140ea4; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9384u));
    BZ_F(13) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
     if (call.callGuest(8, 0x1ee1c8u, 0x140e88u)) return; // smoothEasyIn__Fffff
L_140e88:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_W(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(0)); goto L_140fb8;
L_140ea4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(3) < 85ll ? 1u : 0u; if (c) { goto L_140eec; } }
    BZ_D(1) = 0x437f0000ull;
    BZ_F(20) = BZ_W(1);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9388u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(22) = BZ_W(1);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21);
    BZ_F(15) = BZ_F(22); if (call.callGuest(8, 0x1ee1c8u, 0x140ed8u)) return; // smoothEasyIn__Fffff
L_140ed8:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(21); goto L_140f2c;
L_140eec:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_140f58; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff938cu));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b0u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(1) = 0x437f0000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(20);
    BZ_F(15) = BZ_F(21); if (call.callGuest(8, 0x1ee1c8u, 0x140f1cu)) return; // smoothEasyIn__Fffff
L_140f1c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(14) = BZ_F(20);
    BZ_F(13) = BZ_W(0);
L_140f2c:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_F(1));
     if (call.callGuest(8, 0x1ee1c8u, 0x140f44u)) return; // smoothEasyIn__Fffff
L_140f44:;
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(0)); goto L_140fb8;
L_140f58:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(16) + 0x5b4u));
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    BZ_F(13) = BZ_W(0);
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(28) + 0xffff9390u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(15) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(16) + 0x5b0u), BZ_W(2)); if (call.callGuest(8, 0x1ee1c8u, 0x140f78u)) return; // smoothEasyIn__Fffff
L_140f78:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5bcu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x5b4u), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4));
    st<uint32_t>(call, (BZ_W(16) + 0x5bcu), BZ_W(2));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x140f98u; bozo_break(rdram, ctx, rt, 0x7u); goto L_140f9c; } }
L_140f9c:;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_SD(3) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_140fb4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(2)); goto L_140fb8;
L_140fb4:;
    st<uint32_t>(call, (BZ_W(16) + 0x5b8u), BZ_W(0));
L_140fb8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = 0x30230000ull;
    BZ_D(4) = BZ_D(4) | 0x4000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fd230u, 0x141000u)) return; // viewGetCurView__Fv
L_141000:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x141010u)) return; // viewGetCenter__FiPiT1
L_141010:;
     if (call.callGuest(8, 0x1fd230u, 0x141018u)) return; // viewGetCurView__Fv
L_141018:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141028u)) return; // viewGetWH__FiPiT1
L_141028:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    { const bool c = BZ_D(18) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); if (c) { goto L_1410ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(18) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1410a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xffffffe2u);
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0xfffffff6u); goto L_1410c8;
L_1410a4:;
    { const bool c = BZ_D(18) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_1410cc; } }
L_1410ac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0xffffffe2u);
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0x28u);
L_1410c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
L_1410cc:;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) << 4);
    BZ_D(8) = bozo::sx32(BZ_W(19) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(5) = bozo::sx32(BZ_W(20) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(19) + 0x7u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(9) = 0x30230000ull;
    BZ_D(9) = BZ_D(9) | 0x4000ull;
    BZ_D(9) = BZ_D(9) << 32;
    BZ_D(9) = BZ_D(9) | 0x8001ull;
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint64_t>(call, BZ_W(3), BZ_D(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(10));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5b8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x30u); if (c) { goto L_141208; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4)); goto L_141254;
L_141208:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5b0u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5b4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
L_141254:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x2u);
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(8) = 0xff0000ull;
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(6) = bozo::sx32(BZ_W(20) + 0x12u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x6u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x78u));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(5));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x140df8, 0x140e34u, 0x140e54u, 0x140e88u, 0x140ea4u, 0x140ed8u, 0x140eecu, 0x140f1cu, 0x140f2cu, 0x140f44u, 0x140f58u, 0x140f78u, 0x140f9cu, 0x140fb4u, 0x140fb8u, 0x141000u, 0x141010u, 0x141018u, 0x141028u, 0x1410a4u, 0x1410acu, 0x1410c8u, 0x1410ccu, 0x141208u, 0x141254u);

TMB_PORT_ORIGINAL(0x140df8);
// build4PTurboBar__3HudP6QwDataiiii
TMB_ROUTINE(0x141338, "build4PTurboBar__3HudP6QwDataiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1413ccu: goto L_1413cc;
    case 0x1413dcu: goto L_1413dc;
    case 0x1413ecu: goto L_1413ec;
    case 0x1413f4u: goto L_1413f4;
    case 0x141404u: goto L_141404;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(4) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(19) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(1) = BZ_W(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x410u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(1)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(4));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) != 0) BZ_D(18) = BZ_D(3); if (c) { goto L_1413cc; } }
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_1413cc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x1413dcu)) return; // viewGetCurView__Fv
L_1413dc:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x1413ecu)) return; // viewGetCenter__FiPiT1
L_1413ec:;
     if (call.callGuest(8, 0x1fd230u, 0x1413f4u)) return; // viewGetCurView__Fv
L_1413f4:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141404u)) return; // viewGetWH__FiPiT1
L_141404:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = 0x30030000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x58u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(8) = bozo::sx32(BZ_W(19) - BZ_W(18));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(20) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffeu);
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(21));
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(22));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(12));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(13));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x141338, 0x1413ccu, 0x1413dcu, 0x1413ecu, 0x1413f4u, 0x141404u);

TMB_PORT_ORIGINAL(0x141338);
// build4PHealthBar__3HudP6QwDataiiii
TMB_ROUTINE(0x1415a0, "build4PHealthBar__3HudP6QwDataiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x14162cu: goto L_14162c;
    case 0x141638u: goto L_141638;
    case 0x141648u: goto L_141648;
    case 0x14165cu: goto L_14165c;
    case 0x141664u: goto L_141664;
    case 0x141674u: goto L_141674;
    case 0x14168cu: goto L_14168c;
    case 0x141694u: goto L_141694;
    case 0x1416b0u: goto L_1416b0;
    case 0x1416c0u: goto L_1416c0;
    case 0x1416c8u: goto L_1416c8;
    case 0x1416d8u: goto L_1416d8;
    case 0x141750u: goto L_141750;
    case 0x14178cu: goto L_14178c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_F(0) = BZ_W(9);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_F(20) = BZ_W(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3f4u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(2) + 0x3f0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(2), BZ_F(20)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(9) < BZ_SD(18) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) != 0) BZ_D(18) = BZ_D(9); if (c) { goto L_14162c; } }
    BZ_D(18) = BZ_D(0) + BZ_D(0);
L_14162c:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141638u)) return; // fptodp
L_141638:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141648u)) return; // dpcmp
L_141648:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xccu); if (c) { goto L_14165c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x67u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x62u); goto L_141694;
L_14165c:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141664u)) return; // fptodp
L_141664:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141674u)) return; // dpcmp
L_141674:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4au); if (c) { goto L_14168c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb7u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu); goto L_141694;
L_14168c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xbeu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x47u);
L_141694:;
    st<uint32_t>(call, (BZ_W(16) + 0x5c0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x5c4u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x5c8u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x1fd230u, 0x1416b0u)) return; // viewGetCurView__Fv
L_1416b0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x1416c0u)) return; // viewGetCenter__FiPiT1
L_1416c0:;
     if (call.callGuest(8, 0x1fd230u, 0x1416c8u)) return; // viewGetCurView__Fv
L_1416c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x1416d8u)) return; // viewGetWH__FiPiT1
L_1416d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(4));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3fu); if (c) { goto L_141750; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(0)); goto L_14178c;
L_141750:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5c0u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x40u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5c4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5c8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
L_14178c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st128(call, BZ_W(2), &BZ_Q(4));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(7) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(21));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(17));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(17));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1415a0, 0x14162cu, 0x141638u, 0x141648u, 0x14165cu, 0x141664u, 0x141674u, 0x14168cu, 0x141694u, 0x1416b0u, 0x1416c0u, 0x1416c8u, 0x1416d8u, 0x141750u, 0x14178cu);

TMB_PORT_ORIGINAL(0x1415a0);
// build4PEnergyBar__3HudP6QwDataiiii
TMB_ROUTINE(0x1418a8, "build4PEnergyBar__3HudP6QwDataiiii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x141904u: goto L_141904;
    case 0x141930u: goto L_141930;
    case 0x141940u: goto L_141940;
    case 0x141948u: goto L_141948;
    case 0x141958u: goto L_141958;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(21) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0xfffffffcu);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2214u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2218u)));
    BZ_D(17) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(4));
    { const bool c = BZ_D(3) == BZ_D(10); if (c) { ctx->pc = 0x141900u; bozo_break(rdram, ctx, rt, 0x7u); goto L_141904; } }
L_141904:;
    BZ_D(4) = BZ_SD(10) < BZ_SD(4) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    bozo::div(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
    BZ_D(17) = ctx->lo;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = BZ_SD(8) < BZ_SD(17) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(17) = BZ_D(8);
    if (BZ_D(4) == 0) BZ_D(17) = BZ_D(0); if (call.callGuest(8, 0x1fd230u, 0x141930u)) return; // viewGetCurView__Fv
L_141930:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x141940u)) return; // viewGetCenter__FiPiT1
L_141940:;
    BZ_D(19) = bozo::sx32(BZ_W(19) - BZ_W(17)); if (call.callGuest(8, 0x1fd230u, 0x141948u)) return; // viewGetCurView__Fv
L_141948:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141958u)) return; // viewGetWH__FiPiT1
L_141958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = 0x30030000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x89u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x44u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x20u);
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(19));
    BZ_D(8) = 0xff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(8) = BZ_D(8) | 0xff28ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    st<uint32_t>(call, BZ_W(2), BZ_W(10));
    BZ_D(6) = bozo::sx32(BZ_W(6) - BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffeu);
    BZ_D(7) = bozo::sx32(static_cast<uint32_t>(BZ_SW(7) >> 1));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(9) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(11));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(12));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x1418a8, 0x141904u, 0x141930u, 0x141940u, 0x141948u, 0x141958u);

TMB_PORT_ORIGINAL(0x1418a8);
// BuildHealthBar__3HudP6QwDataiiiiP7Vehicle
TMB_ROUTINE(0x141af0, "BuildHealthBar__3HudP6QwDataiiiiP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x141b9cu: goto L_141b9c;
    case 0x141bccu: goto L_141bcc;
    case 0x141bd0u: goto L_141bd0;
    case 0x141c20u: goto L_141c20;
    case 0x141c24u: goto L_141c24;
    case 0x141c2cu: goto L_141c2c;
    case 0x141c3cu: goto L_141c3c;
    case 0x141c50u: goto L_141c50;
    case 0x141c58u: goto L_141c58;
    case 0x141c68u: goto L_141c68;
    case 0x141c80u: goto L_141c80;
    case 0x141c88u: goto L_141c88;
    case 0x141cd0u: goto L_141cd0;
    case 0x141ce0u: goto L_141ce0;
    case 0x141ce8u: goto L_141ce8;
    case 0x141cf8u: goto L_141cf8;
    case 0x141e68u: goto L_141e68;
    case 0x141e88u: goto L_141e88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(2) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(23) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(30) = BZ_D(9) + BZ_D(0); if (c) { goto L_141bcc; } }
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3500u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_141bcc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffffcu); if (c) { goto L_141bd0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x343cu)));
    BZ_D(5) = bozo::sx32(BZ_W(21) + 0xfffffffcu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x3438u)));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = BZ_W(4);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(6); if (c) { ctx->pc = 0x141b98u; bozo_break(rdram, ctx, rt, 0x7u); goto L_141b9c; } }
L_141b9c:;
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = BZ_SD(6) < BZ_SD(4) ? 1u : 0u;
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_D(3) = ctx->lo;
    BZ_D(20) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(5) < BZ_SD(20) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(20) = BZ_D(5);
    if (BZ_D(4) == 0) BZ_D(20) = BZ_D(0); goto L_141c24;
L_141bcc:;
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffffcu);
L_141bd0:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(10) + 0x3f4u));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(10) + 0x3f0u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(12));
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(12), BZ_F(1)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(20) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(3) < BZ_SD(20) ? 1u : 0u;
    { const bool c = !bozo::fcond(ctx); if (BZ_D(2) != 0) BZ_D(20) = BZ_D(3); if (c) { goto L_141c20; } }
    BZ_D(20) = BZ_D(0) + BZ_D(0);
L_141c20:;
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(12), BZ_F(3));
L_141c24:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141c2cu)) return; // fptodp
L_141c2c:;
    BZ_D(5) = BZ_D(0) | 0xff40ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141c3cu)) return; // dpcmp
L_141c3c:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_141c50; } }
    st<uint32_t>(call, (BZ_W(18) + 0x5c4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x5c0u), BZ_W(2)); goto L_141c88;
L_141c50:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x219b38u, 0x141c58u)) return; // fptodp
L_141c58:;
    BZ_D(5) = BZ_D(0) | 0xff80ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x141c68u)) return; // dpcmp
L_141c68:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu); if (c) { goto L_141c80; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(18) + 0x5c4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(18) + 0x5c0u), BZ_W(2)); goto L_141c88;
L_141c80:;
    st<uint32_t>(call, (BZ_W(18) + 0x5c0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(18) + 0x5c4u), BZ_W(2));
L_141c88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(16) = 0x30230000ull;
    BZ_D(16) = BZ_D(16) | 0x4000ull;
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = BZ_D(16) | 0x8001ull;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint64_t>(call, BZ_W(2), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3)); if (call.callGuest(8, 0x1fd230u, 0x141cd0u)) return; // viewGetCurView__Fv
L_141cd0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x141ce0u)) return; // viewGetCenter__FiPiT1
L_141ce0:;
     if (call.callGuest(8, 0x1fd230u, 0x141ce8u)) return; // viewGetCurView__Fv
L_141ce8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x141cf8u)) return; // viewGetWH__FiPiT1
L_141cf8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(7) = 0xff0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(12) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 1));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(12) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(22));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(13) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(23));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_D(8) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(4) + BZ_W(30));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(9));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint64_t>(call, BZ_W(3), BZ_D(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5ccu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(3) << 4); if (c) { goto L_141e68; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0)); goto L_141e88;
L_141e68:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5c0u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x5c4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(4));
L_141e88:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(10));
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(11) >> 1));
    BZ_D(5) = bozo::sx32(BZ_W(21) - BZ_W(20));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(12) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(22) + BZ_W(5));
    st128(call, BZ_W(2), &BZ_Q(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(13) >> 1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(14) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(20));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(19));
    BZ_D(7) = 0xff0000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) - BZ_W(23));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xfffffffeu);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(18) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(19));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x141af0, 0x141b9cu, 0x141bccu, 0x141bd0u, 0x141c20u, 0x141c24u, 0x141c2cu, 0x141c3cu, 0x141c50u, 0x141c58u, 0x141c68u, 0x141c80u, 0x141c88u, 0x141cd0u, 0x141ce0u, 0x141ce8u, 0x141cf8u, 0x141e68u, 0x141e88u);

TMB_PORT_ORIGINAL(0x141af0);
// BuildLaserStuff__3HudP6QwData
TMB_ROUTINE(0x1425b8, "BuildLaserStuff__3HudP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1425e8u: goto L_1425e8;
    case 0x142640u: goto L_142640;
    case 0x142658u: goto L_142658;
    case 0x14269cu: goto L_14269c;
    case 0x1426a4u: goto L_1426a4;
    case 0x1426acu: goto L_1426ac;
    case 0x1426bcu: goto L_1426bc;
    case 0x1426ccu: goto L_1426cc;
    case 0x1426dcu: goto L_1426dc;
    case 0x1426ecu: goto L_1426ec;
    case 0x14271cu: goto L_14271c;
    case 0x142868u: goto L_142868;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(22));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(16)); if (call.callGuest(8, 0x1fd230u, 0x1425e8u)) return; // viewGetCurView__Fv
L_1425e8:;
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x6f00u);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x6ef0u);
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x6ef0u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(4) + 0x6f00u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(5) + 0x8u));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(29) + 0x78u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(29) + 0x88u), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2438u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_142868; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x2018u)));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x70u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u); if (call.callGuest(8, 0x1da298u, 0x142640u)) return;
L_142640:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x90u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x142658u)) return; // mathfAddVector__FP8_fvectorT0T0
L_142658:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x23d0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x60u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x64u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x23d4u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x23d8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x14269cu)) return; // boundFAngle__FPf
L_14269c:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u); if (call.callGuest(8, 0x1bffc8u, 0x1426a4u)) return; // boundFAngle__FPf
L_1426a4:;
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x28u); if (call.callGuest(8, 0x1bffc8u, 0x1426acu)) return; // boundFAngle__FPf
L_1426ac:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1426bcu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1426bc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x1426ccu)) return;
L_1426cc:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1daef0u, 0x1426dcu)) return; // mathfAddVector__FP8_fvectorT0T0
L_1426dc:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dc3a8u, 0x1426ecu)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_1426ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x5e0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2438u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(16) = bozo::sx32(BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(17) = bozo::sx32(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x1dc3a8u, 0x14271cu)) return; // mathfTransform3dTo2d__FiP8_fvectorT1
L_14271c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(4) = 0x30200000ull;
    BZ_D(4) = BZ_D(4) | 0xc000ull;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(4) | 0x8001ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x551u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x28u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1au);
    st<uint64_t>(call, BZ_W(2), BZ_D(4));
    BZ_D(16) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(7) = 0xff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(7) = BZ_D(7) | 0xff28ull;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(29));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(6));
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_F(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(9));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(16));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(17));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(7));
L_142868:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1425b8, 0x1425e8u, 0x142640u, 0x142658u, 0x14269cu, 0x1426a4u, 0x1426acu, 0x1426bcu, 0x1426ccu, 0x1426dcu, 0x1426ecu, 0x14271cu, 0x142868u);

TMB_PORT_ORIGINAL(0x1425b8);
}
