// TMB decompilation: vehicle, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// vehicleUpdatePosition__7Vehicle
TMB_ROUTINE(0x1aacd0, "vehicleUpdatePosition__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1aace0u: goto L_1aace0;
    case 0x1aad48u: goto L_1aad48;
    case 0x1aad60u: goto L_1aad60;
    case 0x1aad70u: goto L_1aad70;
    case 0x1aad7cu: goto L_1aad7c;
    case 0x1aad80u: goto L_1aad80;
    case 0x1aad84u: goto L_1aad84;
    case 0x1aadd0u: goto L_1aadd0;
    case 0x1aade8u: goto L_1aade8;
    case 0x1aadf8u: goto L_1aadf8;
    case 0x1aae38u: goto L_1aae38;
    case 0x1aae68u: goto L_1aae68;
    case 0x1aae7cu: goto L_1aae7c;
    case 0x1aae84u: goto L_1aae84;
    case 0x1aae94u: goto L_1aae94;
    case 0x1aaec0u: goto L_1aaec0;
    case 0x1aaed8u: goto L_1aaed8;
    case 0x1aaf00u: goto L_1aaf00;
    case 0x1aaf0cu: goto L_1aaf0c;
    case 0x1aaf14u: goto L_1aaf14;
    case 0x1aaf54u: goto L_1aaf54;
    case 0x1aafc8u: goto L_1aafc8;
    case 0x1aafdcu: goto L_1aafdc;
    case 0x1ab098u: goto L_1ab098;
    case 0x1ab0a4u: goto L_1ab0a4;
    case 0x1ab0e4u: goto L_1ab0e4;
    case 0x1ab0e8u: goto L_1ab0e8;
    case 0x1ab0f8u: goto L_1ab0f8;
    case 0x1ab0fcu: goto L_1ab0fc;
    case 0x1ab120u: goto L_1ab120;
    case 0x1ab168u: goto L_1ab168;
    case 0x1ab1acu: goto L_1ab1ac;
    case 0x1ab1c0u: goto L_1ab1c0;
    case 0x1ab1c8u: goto L_1ab1c8;
    case 0x1ab1d8u: goto L_1ab1d8;
    case 0x1ab1dcu: goto L_1ab1dc;
    case 0x1ab1ecu: goto L_1ab1ec;
    case 0x1ab1f0u: goto L_1ab1f0;
    case 0x1ab1f8u: goto L_1ab1f8;
    case 0x1ab200u: goto L_1ab200;
    case 0x1ab218u: goto L_1ab218;
    case 0x1ab21cu: goto L_1ab21c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffe70u);
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
L_1aace0:;
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x180u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ef8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(17) + 0x220u); if (c) { goto L_1aad7c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x3e0u));
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(23) = bozo::sx32(BZ_W(17) + 0x190u); if (c) { goto L_1aad80; } }
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(17) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(12), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u))); goto L_1aad84; } }
     if (call.callGuest(8, 0x2138b0u, 0x1aad48u)) return; // cosf
L_1aad48:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(17) + 0x2c4u), BZ_F(1)); if (call.callGuest(8, 0x1dbd98u, 0x1aad60u)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1aad60:;
    st<uint32_t>(call, (BZ_W(17) + 0x220u), BZ_F(20));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1aad70u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1aad70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0x2f4u), BZ_W(2)); goto L_1aad80;
L_1aad7c:;
    BZ_D(23) = bozo::sx32(BZ_W(17) + 0x190u);
L_1aad80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u)));
L_1aad84:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1aade8; } }
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aada8u)) { ld128(call, BZ_W(21), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadacu)) { ld128(call, BZ_W(3), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadb0u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadb4u)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadb8u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadbcu)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadc0u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadc4u)) { st128(call, BZ_W(19), &BZ_VF(16)); }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x1d0u);
L_1aadd0:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadd0u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadd4u)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aadd8u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaddcu)) { st128(call, BZ_W(2), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u); goto L_1aadf8;
L_1aade8:;
    BZ_D(21) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x60u);
L_1aadf8:;
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1f0u);
    st<uint32_t>(call, (BZ_W(29) + 0xd0u), BZ_W(2));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    ld128(call, BZ_W(6), &BZ_Q(2));
    st128(call, BZ_W(5), &BZ_Q(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(17) + 0x2c4u));
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(0) = BZ_F(20); if (c) { goto L_1aae68; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x250u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x110u);
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x2ecu);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x1e0u);
L_1aae38:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae38u)) { ld128(call, BZ_W(5), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae3cu)) { ld128(call, BZ_W(6), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae40u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aae44u)) { st128(call, BZ_W(5), &BZ_VF(13)); }
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1aae38u)) return; goto L_1aae38; } }
     goto L_1aae7c;
L_1aae68:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + 0x250u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x110u);
    st<uint32_t>(call, (BZ_W(29) + 0xd4u), BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(17) + 0x2ecu);
    BZ_D(30) = bozo::sx32(BZ_W(17) + 0x1e0u);
L_1aae7c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db230u, 0x1aae84u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1aae84:;
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1dcc08u, 0x1aae94u)) return;
L_1aae94:;
    ld128(call, BZ_W(29), &BZ_Q(2));
    ld128(call, (BZ_W(29) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(21), &BZ_Q(2));
    st128(call, (BZ_W(21) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(29) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(29) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(21) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(21) + 0x30u), &BZ_Q(3));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1dc0b8u, 0x1aaec0u)) return; // mathfOrthonormalizeOverTime__FPA3_fPi
L_1aaec0:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x60u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x60u);
    st<uint32_t>(call, (BZ_W(17) + 0x2e4u), BZ_F(0)); if (call.callGuest(8, 0x1dbc60u, 0x1aaed8u)) return; // mathfRPHFromMatrix__FPA3_fP8_fvector
L_1aaed8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2e4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(17) + 0x474u))));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(17) + 0x2e8u), BZ_F(0)); if (c) { goto L_1aaf14; } }
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2f0u); if (call.callGuest(8, 0x1dc0b8u, 0x1aaf00u)) return; // mathfOrthonormalizeOverTime__FPA3_fPi
L_1aaf00:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x1a0u); if (call.callGuest(8, 0x1dbd98u, 0x1aaf0cu)) return; // mathfRotationFromVector__FP8_fvectorT0
L_1aaf0c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u))); goto L_1aaf54;
L_1aaf14:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x60u);
    ld128(call, BZ_W(4), &BZ_Q(2));
    st128(call, BZ_W(20), &BZ_Q(2));
    ld128(call, BZ_W(21), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(23), &BZ_Q(2));
    st128(call, (BZ_W(23) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(21) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(23) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(23) + 0x30u), &BZ_Q(3));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x230u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd0u)));
    ld128(call, BZ_W(3), &BZ_Q(2));
    st128(call, BZ_W(4), &BZ_Q(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1ee4u)));
L_1aaf54:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1aafc8; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1a90u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0x20u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf70u)) { ld128(call, BZ_W(21), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf74u)) { ld128(call, BZ_W(3), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf78u)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf7cu)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf80u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf84u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf88u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf8cu)) { st128(call, BZ_W(19), &BZ_VF(16)); }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x50u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf94u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf98u)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaf9cu)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafa0u)) { st128(call, BZ_W(4), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x30u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafa8u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafacu)) { ld128(call, BZ_W(4), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafb0u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafb4u)) { st128(call, BZ_W(19), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafb8u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafbcu)) { ld128(call, BZ_W(19), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafc0u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafc4u)) { st128(call, BZ_W(22), &BZ_VF(13)); }
L_1aafc8:;
    BZ_F(12) = BZ_W(0);
    BZ_F(13) = BZ_F(20);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x1aafdcu)) return; // mathfSetFVector__FP8_fvectorfff
L_1aafdc:;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafdcu)) { ld128(call, BZ_W(23), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafe0u)) { ld128(call, BZ_W(19), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafe4u)) { ld128(call, (BZ_W(23) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafe8u)) { ld128(call, (BZ_W(23) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aafecu)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaff0u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaff4u)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaff8u)) { st128(call, BZ_W(30), &BZ_VF(16)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1aaffcu)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab000u)) { ld128(call, BZ_W(30), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab004u)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab008u)) { st128(call, BZ_W(22), &BZ_VF(13)); }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xd4u)));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab010u)) { ld128(call, BZ_W(22), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab014u)) { ld128(call, BZ_W(2), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab018u)) { bozo::vu0::sub(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab01cu)) { st128(call, BZ_W(30), &BZ_VF(13)); }
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x10u);
    ld128(call, BZ_W(22), &BZ_Q(2));
    st128(call, BZ_W(3), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    ld128(call, BZ_W(21), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x10u), &BZ_Q(3));
    st128(call, BZ_W(5), &BZ_Q(2));
    st128(call, (BZ_W(5) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(21) + 0x20u), &BZ_Q(2));
    ld128(call, (BZ_W(21) + 0x30u), &BZ_Q(3));
    st128(call, (BZ_W(5) + 0x20u), &BZ_Q(2));
    st128(call, (BZ_W(5) + 0x30u), &BZ_Q(3));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(17) + 0x588u));
    BZ_D(2) = 0xff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20d4u))); goto L_1ab098; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb204u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20d4u))); goto L_1ab098; } }
    st<uint32_t>(call, (BZ_W(17) + 0x20d4u), BZ_W(0)); goto L_1ab0a4;
L_1ab098:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(17) + 0x20d4u), BZ_W(2));
L_1ab0a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4160u)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x202cu))); goto L_1ab1c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x580u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1ab1f8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x202cu)));
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u))); goto L_1ab0e8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1ab0e4u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab0e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u)));
L_1ab0e8:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u))); goto L_1ab0fc; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d4ff8u, 0x1ab0f8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab0f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
L_1ab0fc:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u); if (c) { goto L_1ab1f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(13) = ld<uint32_t>(call, BZ_GP(sym::carLightOffY));
    BZ_F(14) = ld<uint32_t>(call, BZ_GP(sym::carLightOffZ));
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(2)); if (call.callGuest(8, 0x1dc008u, 0x1ab120u)) return; // mathfSetFVector__FP8_fvectorfff
L_1ab120:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + 0x70u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab124u)) { ld128(call, BZ_W(21), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab128u)) { ld128(call, BZ_W(16), &BZ_VF(15)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab12cu)) { ld128(call, (BZ_W(21) + 0x10u), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab130u)) { ld128(call, (BZ_W(21) + 0x20u), &BZ_VF(13)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab134u)) { bozo::vu0::mul(ctx, ctx->vu0_acc, BZ_VF(11), bozo::vu0::bc(BZ_VF(15), 0), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab138u)) { bozo::vu0::madd(ctx, ctx->vu0_acc, ctx->vu0_acc, BZ_VF(12), bozo::vu0::bc(BZ_VF(15), 1), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab13cu)) { bozo::vu0::madd(ctx, BZ_VF(16), ctx->vu0_acc, BZ_VF(13), bozo::vu0::bc(BZ_VF(15), 2), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab140u)) { st128(call, BZ_W(2), &BZ_VF(16)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab144u)) { ld128(call, BZ_W(2), &BZ_VF(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab148u)) { ld128(call, BZ_W(22), &BZ_VF(12)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab14cu)) { bozo::vu0::add(ctx, BZ_VF(13), BZ_VF(11), BZ_VF(12), 14); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1ab150u)) { st128(call, BZ_W(16), &BZ_VF(13)); }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x54u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x58u)); if (call.callGuest(8, 0x1eb180u, 0x1ab168u)) return; // plightSetPosition__FP11_pointlightfff
L_1ab168:;
    BZ_F(1) = ld<uint32_t>(call, BZ_GP(sym::carLightP));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x80u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb208u));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0xc0u);
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0xc0u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u));
    st<uint32_t>(call, (BZ_W(29) + 0xc4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    st<uint32_t>(call, (BZ_W(29) + 0xc8u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x1ab1acu)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1ab1ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x94u));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(29) + 0x98u)); if (call.callGuest(8, 0x1eb1a0u, 0x1ab1c0u)) return; // plightSetDirection__FP11_pointlightfff
L_1ab1c0:;
     goto L_1ab1f8;
L_1ab1c8:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u))); goto L_1ab1dc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ab1d8u)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab1d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2030u)));
L_1ab1dc:;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u))); goto L_1ab1f0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d4ff8u, 0x1ab1ecu)) return; // hierSetSwitch__FP11_hierswitchi
L_1ab1ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2024u)));
L_1ab1f0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_W(0)); goto L_1ab1f8; } }
L_1ab1f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2018u))); if (call.callGuest(8, 0x1c89e8u, 0x1ab200u)) return; // hdReparentCsGrid__FP3_cs
L_1ab200:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x170u)); if (c) { goto L_1ab21c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c0u)));
    BZ_D(4) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x1d5028u, 0x1ab218u)) return; // hierSetCameraVehiclePos__FP8_fvectori
L_1ab218:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
L_1ab21c:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x180u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x190u); return; }
}
TMB_RESUMES(0x1aacd0, 0x1aace0u, 0x1aad48u, 0x1aad60u, 0x1aad70u, 0x1aad7cu, 0x1aad80u, 0x1aad84u, 0x1aadd0u, 0x1aade8u, 0x1aadf8u, 0x1aae38u, 0x1aae68u, 0x1aae7cu, 0x1aae84u, 0x1aae94u, 0x1aaec0u, 0x1aaed8u, 0x1aaf00u, 0x1aaf0cu, 0x1aaf14u, 0x1aaf54u, 0x1aafc8u, 0x1aafdcu, 0x1ab098u, 0x1ab0a4u, 0x1ab0e4u, 0x1ab0e8u, 0x1ab0f8u, 0x1ab0fcu, 0x1ab120u, 0x1ab168u, 0x1ab1acu, 0x1ab1c0u, 0x1ab1c8u, 0x1ab1d8u, 0x1ab1dcu, 0x1ab1ecu, 0x1ab1f0u, 0x1ab1f8u, 0x1ab200u, 0x1ab218u, 0x1ab21cu);

TMB_WAITS(0x1aacd0);
}
