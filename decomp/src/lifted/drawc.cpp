// TMB decompilation: drawc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// drawInit__Fv
TMB_ROUTINE(0x1c1b20, "drawInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1b30u: goto L_1c1b30;
    case 0x1c1b3cu: goto L_1c1b3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c1b30u)) return;
L_1c1b30:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1b3cu)) return;
L_1c1b3c:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(5) = 0x230000ull;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(3) = BZ_D(3) | 0x8020ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x37d0u);
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1b58u)) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); }
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0x8030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1b64u)) { st<uint32_t>(call, BZ_W(4), BZ_W(5)); }
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1b74u)) { st<uint32_t>(call, BZ_W(3), BZ_W(4)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1b88u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1c1b20, 0x1c1b30u, 0x1c1b3cu);

TMB_WAITS(0x1c1b20);
// drawNonTexSprite__FiG6QwDataP6QwDataT2
TMB_ROUTINE(0x1c1b98, "drawNonTexSprite__FiG6QwDataP6QwDataT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1c58u: goto L_1c1c58;
    case 0x1c1c80u: goto L_1c1c80;
    case 0x1c1c94u: goto L_1c1c94;
    case 0x1c1ca0u: goto L_1c1ca0;
    case 0x1c1cbcu: goto L_1c1cbc;
    case 0x1c1cc8u: goto L_1c1cc8;
    case 0x1c1ce4u: goto L_1c1ce4;
    case 0x1c1cecu: goto L_1c1cec;
    case 0x1c1cf4u: goto L_1c1cf4;
    case 0x1c1d24u: goto L_1c1d24;
    case 0x1c1d30u: goto L_1c1d30;
    case 0x1c1d64u: goto L_1c1d64;
    case 0x1c1d6cu: goto L_1c1d6c;
    case 0x1c1d78u: goto L_1c1d78;
    case 0x1c1dd0u: goto L_1c1dd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    BZ_D(8) = 0x11000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    BZ_D(8) = BZ_D(8) | 0x4000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(30));
    BZ_D(4) = 0x490000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    BZ_D(20) = bozo::sx32(BZ_W(16) << 1);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(19) = bozo::sx32(BZ_W(4) + 0xffffdf00u); // drawGifBuf
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = ld<uint64_t>(call, BZ_W(23));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(2));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(23) + 0x8u));
    st128(call, (BZ_W(29) + 0x20u), &BZ_Q(3));
    BZ_D(23) = BZ_D(29) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(29) + 0x20u), static_cast<uint16_t>(BZ_W(16)));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2));
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(29) + 0x20u), &BZ_Q(2));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0));
    st128(call, BZ_W(8), &BZ_Q(2));
    BZ_D(8) = 0x11000000ull;
    { const bool c = BZ_SD(16) <= 0; BZ_D(8) = BZ_D(8) | 0x4010ull; if (c) { goto L_1c1c80; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(21) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_1c1c58:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    ld128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(4) = BZ_SD(5) < BZ_SD(16) ? 1u : 0u;
    st128(call, BZ_W(8), &BZ_Q(3));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u); if (c) { if (call.checkpoint(32, 0x1c1c58u)) return; goto L_1c1c58; } }
     goto L_1c1c94;
L_1c1c80:;
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(21) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(30) = bozo::sx32(BZ_W(19) + 0x10u);
    BZ_D(22) = bozo::sx32(BZ_W(16) + 0xffffffffu);
L_1c1c94:;
    { const bool c = BZ_SD(20) <= 0;  if (c) { goto L_1c1cbc; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
L_1c1ca0:;
    ld128(call, BZ_W(7), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u);
    st128(call, BZ_W(8), &BZ_Q(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c1ca0u)) return; goto L_1c1ca0; } }
L_1c1cbc:;
    { const bool c = BZ_SD(20) <= 0;  if (c) { goto L_1c1ce4; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0);
L_1c1cc8:;
    ld128(call, (BZ_W(29) + 0x30u), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st128(call, BZ_W(8), &BZ_Q(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c1cc8u)) return; goto L_1c1cc8; } }
L_1c1ce4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1c1cecu)) return; // mathfUnitMatrix__FPA3_f
L_1c1cec:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd2e8u, 0x1c1cf4u)) return; // viewGetWeTrans__Fi
L_1c1cf4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x7cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(1)); if (call.callGuest(8, 0x1c21b0u, 0x1c1d24u)) return; // drawcSetupAsm__FPA3_fP6QwData
L_1c1d24:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1c21a0u, 0x1c1d30u)) return; // drawcFirstPtAsm__Fii
L_1c1d30:;
    BZ_D(2) = 0x70000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(20));
    BZ_D(2) = BZ_D(2) | 0x1ull;
    BZ_Q(4) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(19), &BZ_Q(4));
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint32_t>(call, BZ_W(19), BZ_W(3));
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(19) = BZ_D(30) + BZ_D(0);
    ld128(call, BZ_W(23), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(19) + 0x10u);
    st128(call, BZ_W(19), &BZ_Q(2)); if (call.callGuest(8, 0x1c20d8u, 0x1c1d64u)) return; // drawcRenderAsm__FiP6QwData
L_1c1d64:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c1d6cu)) return;
L_1c1d6c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1d78u)) return;
L_1c1d78:;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = 0x490000ull;
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xffffdf00u); // drawGifBuf
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0xa020ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = BZ_D(2) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xa000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1dd0u)) return;
L_1c1dd0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1c1b98, 0x1c1c58u, 0x1c1c80u, 0x1c1c94u, 0x1c1ca0u, 0x1c1cbcu, 0x1c1cc8u, 0x1c1ce4u, 0x1c1cecu, 0x1c1cf4u, 0x1c1d24u, 0x1c1d30u, 0x1c1d64u, 0x1c1d6cu, 0x1c1d78u, 0x1c1dd0u);

TMB_WAITS(0x1c1b98);
// drawLines__FiG6QwDataP6QwDataT2
TMB_ROUTINE(0x1c1e00, "drawLines__FiG6QwDataP6QwDataT2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c1ec0u: goto L_1c1ec0;
    case 0x1c1ee8u: goto L_1c1ee8;
    case 0x1c1f04u: goto L_1c1f04;
    case 0x1c1f10u: goto L_1c1f10;
    case 0x1c1f2cu: goto L_1c1f2c;
    case 0x1c1f38u: goto L_1c1f38;
    case 0x1c1f54u: goto L_1c1f54;
    case 0x1c1f5cu: goto L_1c1f5c;
    case 0x1c1f64u: goto L_1c1f64;
    case 0x1c1fa8u: goto L_1c1fa8;
    case 0x1c1fd8u: goto L_1c1fd8;
    case 0x1c1fe0u: goto L_1c1fe0;
    case 0x1c1fecu: goto L_1c1fec;
    case 0x1c2040u: goto L_1c2040;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffef0u);
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(23));
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(21));
    BZ_D(8) = 0x11000000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(17));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(31));
    BZ_D(8) = BZ_D(8) | 0x4000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(22));
    BZ_D(23) = 0x490000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(20));
    BZ_D(17) = bozo::sx32(BZ_W(23) + 0x1f00u); // drawGifLineBuf
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(19));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(16));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = ld<uint64_t>(call, BZ_W(21));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(2));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(21) + 0x8u));
    st128(call, (BZ_W(29) + 0x20u), &BZ_Q(3));
    BZ_D(21) = BZ_D(29) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(29) + 0x20u), static_cast<uint16_t>(BZ_W(9)));
    st<uint64_t>(call, (BZ_W(29) + 0x8u), BZ_D(2));
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(3));
    ld128(call, (BZ_W(29) + 0x20u), &BZ_Q(2));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0));
    st128(call, BZ_W(8), &BZ_Q(2));
    BZ_D(8) = 0x11000000ull;
    { const bool c = BZ_SD(9) <= 0; BZ_D(8) = BZ_D(8) | 0x4010ull; if (c) { goto L_1c1ee8; } }
    BZ_D(10) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(9) + 0xffffffffu);
L_1c1ec0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(6));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    ld128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(4) = BZ_SD(5) < BZ_SD(9) ? 1u : 0u;
    st128(call, BZ_W(8), &BZ_Q(3));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u); if (c) { if (call.checkpoint(32, 0x1c1ec0u)) return; goto L_1c1ec0; } }
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(10)); goto L_1c1f04;
L_1c1ee8:;
    BZ_D(10) = bozo::sx32(BZ_W(9) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(19) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(20) = bozo::sx32(BZ_W(9) << 1);
    BZ_D(22) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_D(18) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(8) = bozo::sx32(BZ_W(8) + BZ_W(10));
L_1c1f04:;
    { const bool c = BZ_SD(9) <= 0;  if (c) { goto L_1c1f2c; } }
    BZ_D(5) = BZ_D(9) + BZ_D(0);
L_1c1f10:;
    ld128(call, BZ_W(7), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x10u);
    st128(call, BZ_W(8), &BZ_Q(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c1f10u)) return; goto L_1c1f10; } }
L_1c1f2c:;
    { const bool c = BZ_SD(9) <= 0;  if (c) { goto L_1c1f54; } }
    BZ_D(5) = BZ_D(9) + BZ_D(0);
L_1c1f38:;
    ld128(call, (BZ_W(29) + 0x30u), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st128(call, BZ_W(8), &BZ_Q(2));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x10u);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c1f38u)) return; goto L_1c1f38; } }
L_1c1f54:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1db098u, 0x1c1f5cu)) return; // mathfUnitMatrix__FPA3_f
L_1c1f5c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fd2e8u, 0x1c1f64u)) return; // viewGetWeTrans__Fi
L_1c1f64:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x70u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(29) + 0x74u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    st<uint32_t>(call, (BZ_W(29) + 0x7cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(29) + 0x78u), BZ_F(0));
    ld128(call, BZ_W(19), &BZ_Q(3));
    std::memcpy(&BZ_VF(30), &BZ_Q(3), 16);
    ld128(call, BZ_W(16), &BZ_VF(17));
    ld128(call, (BZ_W(16) + 0x10u), &BZ_VF(18));
    ld128(call, (BZ_W(16) + 0x20u), &BZ_VF(19));
    ld128(call, (BZ_W(16) + 0x30u), &BZ_VF(20));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c1fa4u)) { ctx->pc = 0x1c1fa4u; bozo_vu0_callms(rdram, ctx, rt, 0x278u); } if (call.callGuest(8, 0x1c20c0u, 0x1c1fa8u)) return; // drawcFirstLineAsm__Fv
L_1c1fa8:;
    BZ_D(2) = 0x70000000ull;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = BZ_D(2) | 0x1ull;
    st128(call, BZ_W(17), &BZ_Q(3));
    BZ_D(2) = BZ_D(20) | BZ_D(2);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(17) = BZ_D(22) + BZ_D(0);
    ld128(call, BZ_W(21), &BZ_Q(2));
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x10u);
    st128(call, BZ_W(17), &BZ_Q(2)); if (call.callGuest(8, 0x1c2070u, 0x1c1fd8u)) return; // drawcRenderLinesAsm__FiP6QwData
L_1c1fd8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1c1fe0u)) return;
L_1c1fe0:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c1fecu)) return;
L_1c1fec:;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0x1f00u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(5) = BZ_D(5) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0xa020ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    BZ_D(2) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = BZ_D(2) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0xa000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1c2040u)) return;
L_1c2040:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x110u); return; }
}
TMB_RESUMES(0x1c1e00, 0x1c1ec0u, 0x1c1ee8u, 0x1c1f04u, 0x1c1f10u, 0x1c1f2cu, 0x1c1f38u, 0x1c1f54u, 0x1c1f5cu, 0x1c1f64u, 0x1c1fa8u, 0x1c1fd8u, 0x1c1fe0u, 0x1c1fecu, 0x1c2040u);

TMB_WAITS(0x1c1e00);
// drawcRenderLinesAsm__FiP6QwData
TMB_ROUTINE(0x1c2070, "drawcRenderLinesAsm__FiP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c2074u: goto L_1c2074;
    default: break;
    }
    BZ_D(2) = BZ_D(4) + BZ_D(0);
L_1c2074:;
    std::memcpy(&BZ_Q(3), &BZ_VF(26), 16);
    std::memcpy(&BZ_Q(4), &BZ_VF(27), 16);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c2080u)) { ctx->pc = 0x1c2080u; bozo_vu0_callms(rdram, ctx, rt, 0x438u); }
    st128(call, BZ_W(5), &BZ_Q(3));
    st128(call, (BZ_W(5) + 0x10u), &BZ_Q(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c2074u)) return; goto L_1c2074; } }
    std::memcpy(&BZ_Q(3), &BZ_VF(26), 16);
    std::memcpy(&BZ_Q(4), &BZ_VF(27), 16);
    st128(call, BZ_W(5), &BZ_Q(3));
    st128(call, (BZ_W(5) + 0x10u), &BZ_Q(4));
    { return; }
}
TMB_RESUMES(0x1c2070, 0x1c2074u);

// drawcFirstLineAsm__Fv
TMB_ROUTINE(0x1c20c0, "drawcFirstLineAsm__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x0u);
    ctx->vi[7] = BZ_W(3) & 0xFFFFu;
    ctx->vi[2] = BZ_W(4) & 0xFFFFu;
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1c20d4u)) { ctx->pc = 0x1c20d4u; bozo_vu0_callms(rdram, ctx, rt, 0x3b0u); } return; }
}

TMB_WAITS(0x1c20c0);
// drawcRenderAsm__FiP6QwData
TMB_ROUTINE(0x1c20d8, "drawcRenderAsm__FiP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1c20e0u: goto L_1c20e0;
    case 0x1c2140u: goto L_1c2140;
    case 0x1c2198u: goto L_1c2198;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_D(5) + BZ_D(0);
L_1c20e0:;
    std::memcpy(&BZ_Q(3), &BZ_VF(31), 16);
    std::memcpy(&BZ_Q(4), &BZ_VF(17), 16);
    BZ_D(6) = ctx->vi[11] & 0xFFFFu;
    st128(call, (BZ_W(2) + 0x20u), &BZ_Q(3));
    st128(call, BZ_W(2), &BZ_VF(28));
    st128(call, (BZ_W(2) + 0x30u), &BZ_VF(29));
    st128(call, (BZ_W(2) + 0x10u), &BZ_VF(10));
    st128(call, (BZ_W(2) + 0x40u), &BZ_VF(12));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1c2104u)) { ctx->pc = 0x1c2104u; bozo_vu0_callms(rdram, ctx, rt, 0x5e0u); }
    st128(call, (BZ_W(2) + 0x50u), &BZ_Q(4));
    BZ_D(5) = BZ_D(7) & 0x1ull;
    BZ_D(5) = BZ_D(6) | BZ_D(5);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_SD(5) <= 0;  if (c) { goto L_1c2140; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2cu))));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x5cu))));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    st<uint16_t>(call, (BZ_W(2) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(2) + 0x5cu), static_cast<uint16_t>(BZ_W(4)));
L_1c2140:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x60u);
    { const bool c = BZ_D(7) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1c20e0u)) return; goto L_1c20e0; } }
    std::memcpy(&BZ_Q(3), &BZ_VF(31), 16);
    std::memcpy(&BZ_Q(4), &BZ_VF(17), 16);
    BZ_D(6) = ctx->vi[11] & 0xFFFFu;
    st128(call, (BZ_W(2) + 0x20u), &BZ_Q(3));
    st128(call, BZ_W(2), &BZ_VF(28));
    st128(call, (BZ_W(2) + 0x30u), &BZ_VF(29));
    st128(call, (BZ_W(2) + 0x10u), &BZ_VF(10));
    st128(call, (BZ_W(2) + 0x40u), &BZ_VF(12));
    st128(call, (BZ_W(2) + 0x50u), &BZ_Q(4));
    { const bool c = BZ_SD(6) <= 0;  if (c) { goto L_1c2198; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2cu))));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x5cu))));
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    st<uint16_t>(call, (BZ_W(2) + 0x2cu), static_cast<uint16_t>(BZ_W(3)));
    st<uint16_t>(call, (BZ_W(2) + 0x5cu), static_cast<uint16_t>(BZ_W(4)));
L_1c2198:;
    { return; }
}
TMB_RESUMES(0x1c20d8, 0x1c20e0u, 0x1c2140u, 0x1c2198u);

TMB_WAITS(0x1c20d8);
// drawcFirstPtAsm__Fii
TMB_ROUTINE(0x1c21a0, "drawcFirstPtAsm__Fii", leaf, none)
{
    TMB_LIFTED;
    ctx->vi[2] = BZ_W(4) & 0xFFFFu;
    ctx->vi[10] = BZ_W(5) & 0xFFFFu;
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1c21acu)) { ctx->pc = 0x1c21acu; bozo_vu0_callms(rdram, ctx, rt, 0x548u); } return; }
}

TMB_WAITS(0x1c21a0);
// drawcSetupAsm__FPA3_fP6QwData
TMB_ROUTINE(0x1c21b0, "drawcSetupAsm__FPA3_fP6QwData", leaf, none)
{
    TMB_LIFTED;
    ld128(call, BZ_W(5), &BZ_Q(3));
    std::memcpy(&BZ_VF(30), &BZ_Q(3), 16);
    ld128(call, BZ_W(4), &BZ_VF(17));
    ld128(call, (BZ_W(4) + 0x10u), &BZ_VF(18));
    ld128(call, (BZ_W(4) + 0x20u), &BZ_VF(19));
    ld128(call, (BZ_W(4) + 0x30u), &BZ_VF(20));
    { if (!bozo_native_instruction(rdram, ctx, rt, 0x1c21ccu)) { ctx->pc = 0x1c21ccu; bozo_vu0_callms(rdram, ctx, rt, 0x278u); } return; }
}

TMB_WAITS(0x1c21b0);
}
