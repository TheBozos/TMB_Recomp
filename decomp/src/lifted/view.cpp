// TMB decompilation: view, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// viewCreate__F10_viewportsi
TMB_ROUTINE(0x1fca00, "viewCreate__F10_viewportsi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fca4cu: goto L_1fca4c;
    case 0x1fca50u: goto L_1fca50;
    case 0x1fca9cu: goto L_1fca9c;
    case 0x1fcaa4u: goto L_1fcaa4;
    case 0x1fcaacu: goto L_1fcaac;
    case 0x1fcab0u: goto L_1fcab0;
    case 0x1fcaccu: goto L_1fcacc;
    case 0x1fcaf4u: goto L_1fcaf4;
    case 0x1fcafcu: goto L_1fcafc;
    case 0x1fcb28u: goto L_1fcb28;
    case 0x1fcb44u: goto L_1fcb44;
    case 0x1fcb8cu: goto L_1fcb8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcd0u); // viewInfo
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2)); if (c) { goto L_1fca50; } }
     if (call.callGuest(8, 0x1d4e58u, 0x1fca4cu)) return; // csCreate__Fv
L_1fca4c:;
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
L_1fca50:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xb0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x360u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(4));
    BZ_D(5) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(18), BZ_W(5));
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffef80u); // viewDef
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x340u); // viewDb
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(17));
    BZ_D(6) = BZ_SD(17) < 9ll ? 1u : 0u;
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(20) = bozo::sx32(BZ_W(5) + BZ_W(3));
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(19)); if (c) { goto L_1fcaa4; } }
    BZ_D(2) = BZ_SD(17) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1fcaa4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d6a38u, 0x1fca9cu)) return; // ieGsInitAA__24IncognitoEntertainmentGSb
L_1fca9c:;
    BZ_D(5) = BZ_D(17) ^ 0x9ull; goto L_1fcab0;
L_1fcaa4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1d6a38u, 0x1fcaacu)) return; // ieGsInitAA__24IncognitoEntertainmentGSb
L_1fcaac:;
    BZ_D(5) = BZ_D(17) ^ 0x9ull;
L_1fcab0:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(0) < BZ_D(5) ? 1u : 0u;
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x31u);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d61e8u, 0x1fcaccu)) return; // ieGsSetDefDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsP8_viewdefsss
L_1fcacc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x11u);
    { const bool c = BZ_D(17) != BZ_D(2);  if (c) { goto L_1fcaf4; } }
    BZ_D(2) = 0x3f800000ull;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = BZ_D(2) << 16;
    st<uint64_t>(call, (BZ_W(20) + 0x320u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(20) + 0x1b0u), BZ_D(2)); goto L_1fcb8c;
L_1fcaf4:;
     if (call.callGuest(8, 0x1f7c00u, 0x1fcafcu)) return; // todActive__Fv
L_1fcafc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewTODBgB))); if (c) { goto L_1fcb28; } }
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewBgB)));
    BZ_D(10) = BZ_D(0) | 0xfe00ull;
    BZ_D(10) = BZ_D(10) << 46;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewBgG)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewBgR)));
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewBgA))); goto L_1fcb44;
L_1fcb28:;
    BZ_D(10) = BZ_D(0) | 0xfe00ull;
    BZ_D(10) = BZ_D(10) << 46;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewTODBgG)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewTODBgR)));
    BZ_D(6) = BZ_D(9) + BZ_D(0);
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewTODBgA)));
L_1fcb44:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = BZ_D(9) << 16;
    BZ_D(5) = BZ_D(5) << 8;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(7) = BZ_D(7) << 8;
    BZ_D(4) = BZ_D(8) + BZ_D(0);
    BZ_D(9) = BZ_D(9) | BZ_D(5);
    BZ_D(2) = BZ_D(2) | BZ_D(10);
    BZ_D(6) = BZ_D(6) | BZ_D(7);
    BZ_D(3) = BZ_D(3) | BZ_D(10);
    BZ_D(3) = BZ_D(3) | BZ_D(9);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    BZ_D(8) = BZ_D(8) << 24;
    BZ_D(4) = BZ_D(4) << 24;
    BZ_D(3) = BZ_D(3) | BZ_D(8);
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    st<uint64_t>(call, (BZ_W(20) + 0x1b0u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(20) + 0x320u), BZ_D(2));
L_1fcb8c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0x6u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0x4u));
    BZ_D(11) = ld<uint16_t>(call, (BZ_W(19) + 0xeu));
    BZ_D(12) = BZ_D(2) + BZ_D(0);
    BZ_D(10) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
    BZ_D(8) = BZ_D(3) + BZ_D(0);
    BZ_D(9) = ld<uint16_t>(call, (BZ_W(19) + 0xeu));
    BZ_D(11) = bozo::sx32(BZ_W(11) + BZ_W(2));
    BZ_D(7) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
    BZ_D(10) = bozo::sx32(BZ_W(10) + BZ_W(3));
    BZ_D(6) = ld<uint16_t>(call, (BZ_W(19) + 0xeu));
    BZ_D(9) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(18) = ld<uint16_t>(call, (BZ_W(19) + 0xeu));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(17) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
    BZ_D(5) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
    BZ_D(14) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(19) + 0xeu));
    BZ_D(16) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(19) + 0xcu));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(13) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(15) = BZ_D(14) + BZ_D(0);
    BZ_D(12) = BZ_D(14) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(11) = BZ_D(11) << 48;
    BZ_D(10) = BZ_D(10) << 16;
    BZ_D(9) = BZ_D(9) << 48;
    BZ_D(8) = BZ_D(13) + BZ_D(0);
    BZ_D(7) = BZ_D(7) << 16;
    BZ_D(6) = BZ_D(6) << 48;
    BZ_D(5) = BZ_D(5) << 16;
    BZ_D(3) = BZ_D(3) << 48;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(18) = BZ_D(18) << 32;
    BZ_D(14) = BZ_D(14) << 32;
    BZ_D(15) = BZ_D(15) << 32;
    BZ_D(12) = BZ_D(12) << 32;
    BZ_D(18) = BZ_D(18) | BZ_D(10);
    BZ_D(17) = BZ_D(17) | BZ_D(11);
    BZ_D(16) = BZ_D(16) | BZ_D(9);
    BZ_D(14) = BZ_D(14) | BZ_D(7);
    BZ_D(13) = BZ_D(13) | BZ_D(6);
    BZ_D(15) = BZ_D(15) | BZ_D(5);
    BZ_D(8) = BZ_D(8) | BZ_D(3);
    BZ_D(12) = BZ_D(12) | BZ_D(2);
    BZ_D(17) = BZ_D(17) | BZ_D(18);
    BZ_D(16) = BZ_D(16) | BZ_D(14);
    BZ_D(13) = BZ_D(13) | BZ_D(15);
    BZ_D(8) = BZ_D(8) | BZ_D(12);
    st<uint64_t>(call, (BZ_W(20) + 0xc0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(20) + 0x230u), BZ_D(16));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(19) + 0x20u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(19));
    st<uint64_t>(call, (BZ_W(20) + 0x2b0u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(20) + 0x140u), BZ_D(13));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1fdfc8u); return; /* viewSetFov__Fiff */
    call.jumpGuest(0x1fccb8u); return; // falls through
}
TMB_RESUMES(0x1fca00, 0x1fca4cu, 0x1fca50u, 0x1fca9cu, 0x1fcaa4u, 0x1fcaacu, 0x1fcab0u, 0x1fcaccu, 0x1fcaf4u, 0x1fcafcu, 0x1fcb28u, 0x1fcb44u, 0x1fcb8cu);

TMB_WAITS(0x1fca00);
// viewUpdate__Fi
TMB_ROUTINE(0x1fccb8, "viewUpdate__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fcd68u: goto L_1fcd68;
    case 0x1fcdc4u: goto L_1fcdc4;
    case 0x1fcdd0u: goto L_1fcdd0;
    case 0x1fcdd8u: goto L_1fcdd8;
    case 0x1fcde0u: goto L_1fcde0;
    case 0x1fcdf0u: goto L_1fcdf0;
    case 0x1fce30u: goto L_1fce30;
    case 0x1fce44u: goto L_1fce44;
    case 0x1fce68u: goto L_1fce68;
    case 0x1fce8cu: goto L_1fce8c;
    case 0x1fceb0u: goto L_1fceb0;
    case 0x1fcebcu: goto L_1fcebc;
    case 0x1fcec4u: goto L_1fcec4;
    case 0x1fcfb4u: goto L_1fcfb4;
    case 0x1fd074u: goto L_1fd074;
    case 0x1fd084u: goto L_1fd084;
    case 0x1fd08cu: goto L_1fd08c;
    case 0x1fd094u: goto L_1fd094;
    case 0x1fd0a8u: goto L_1fd0a8;
    case 0x1fd130u: goto L_1fd130;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(2) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcd0u); // viewInfo
    BZ_D(30) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(30) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(30), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(2) = 0x4a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1220u); // worldCtx
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint32_t>(call, BZ_GP(sym::viewCurView), BZ_W(30));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffff2u);
    BZ_D(3) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(23))); if (c) { goto L_1fcdd8; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb9fcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0xfffffd20u)); // rearViewRot
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x20u);
    st<uint32_t>(call, (BZ_W(16) + 0x64u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd20u); // rearViewRot
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba00u));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x60u);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x60u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(16) + 0x68u), BZ_F(0)); if (call.callGuest(8, 0x1db230u, 0x1fcd68u)) return; // mathfRotMatrixRPH__FPA3_fP8_fvector
L_1fcd68:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(1) = 0x40800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0xfffffd10u)); // rearViewPos
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xeu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd10u); // rearViewPos
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(4) != BZ_D(3); st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_F(0)); if (c) { goto L_1fcdc4; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x20u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x24u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x28u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_F(2));
L_1fcdc4:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(5) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1d5028u, 0x1fcdd0u)) return; // hierSetCameraVehiclePos__FP8_fvectori
L_1fcdd0:;
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x30u); goto L_1fcde0;
L_1fcdd8:;
    BZ_D(18) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_D(20) = bozo::sx32(BZ_W(17) + 0x30u);
L_1fcde0:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(30) << 6); if (call.callGuest(8, 0x1fd8e8u, 0x1fcdf0u)) return; // viewApplySwap__FPA3_fT0
L_1fcdf0:;
    BZ_D(21) = 0x230000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x70u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x4u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_D(22) = bozo::sx32(BZ_W(21) + 0x10u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x30u);
    st<uint32_t>(call, (BZ_W(17) + 0x20u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(0) = BZ_F(0) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x18u));
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(17) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1dcc68u, 0x1fce30u)) return;
L_1fce30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(23) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xb0u);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x70u); if (call.callGuest(8, 0x1dcc68u, 0x1fce44u)) return;
L_1fce44:;
    BZ_D(16) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x230u); // worldToScreenMat
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffd30u); // viewScreenMats
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dcd50u, 0x1fce68u)) return;
L_1fce68:;
    BZ_D(18) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x30u); // viewClipView
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffe30u); // viewClipMats
    BZ_D(18) = bozo::sx32(BZ_W(19) + BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dcd50u, 0x1fce8cu)) return;
L_1fce8c:;
    BZ_D(17) = 0x4e0000ull;
    BZ_D(5) = 0x4e0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x130u); // viewFovView
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffff30u); // viewFovMats
    BZ_D(17) = bozo::sx32(BZ_W(19) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1dcd50u, 0x1fceb0u)) return;
L_1fceb0:;
    BZ_D(4) = BZ_D(22) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da918u, 0x1fcebcu)) return; // mathfTransposeMatrix__FPA3_fT0
L_1fcebc:;
    BZ_D(4) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x1fd1b0u, 0x1fcec4u)) return; // viewGetTrans__Fi
L_1fcec4:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(21) + 0x10u));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(22) + 0x10u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(22) + 0x20u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(22) + 0x30u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(22) + 0x4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(22) + 0x14u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(22) + 0x24u));
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(22) + 0x34u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(22) + 0x8u));
    BZ_F(9) = ld<uint32_t>(call, (BZ_W(22) + 0x18u));
    BZ_F(10) = ld<uint32_t>(call, (BZ_W(22) + 0x28u));
    BZ_F(5) = bozo::fsub(ctx, BZ_F(5), BZ_F(0));
    BZ_F(11) = ld<uint32_t>(call, (BZ_W(22) + 0x38u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(22) + 0xcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(22) + 0x1cu));
    st<uint32_t>(call, (BZ_W(22) + 0x30u), BZ_F(5));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(22) + 0x2cu));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(6), BZ_F(1));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(22) + 0x3cu));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(7), BZ_F(5));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(6));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(7));
    BZ_F(8) = bozo::fsub(ctx, BZ_F(8), BZ_F(2));
    st<uint32_t>(call, (BZ_W(22) + 0x34u), BZ_F(8));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(9) = bozo::fmul(ctx, BZ_F(9), BZ_F(2));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(10), BZ_F(1));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(9));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(10));
    BZ_F(11) = bozo::fsub(ctx, BZ_F(11), BZ_F(3));
    st<uint32_t>(call, (BZ_W(22) + 0x38u), BZ_F(11));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x4u));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(14) = bozo::fmul(ctx, BZ_F(14), BZ_F(2));
    BZ_F(13) = bozo::fmul(ctx, BZ_F(13), BZ_F(1));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(14));
    BZ_F(4) = bozo::fadd(ctx, BZ_F(4), BZ_F(13));
    BZ_F(12) = bozo::fsub(ctx, BZ_F(12), BZ_F(4));
    st<uint32_t>(call, (BZ_W(22) + 0x3cu), BZ_F(12)); if (call.callGuest(8, 0x1fd638u, 0x1fcfb4u)) return; // viewSetVUPacketMat__FPA3_fT0T0
L_1fcfb4:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc90u); // s_viewAmbientVolBlend
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = 0x4e0000ull;
    BZ_F(8) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffca0u); // s_viewAmbientVolRed
    BZ_D(2) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffcb0u); // s_viewAmbientVolGreen
    BZ_F(20) = bozo::fsub(ctx, BZ_F(0), BZ_F(8));
    BZ_D(18) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u); // s_viewAmbientVolBlue
    BZ_D(17) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(17));
    BZ_D(19) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(9) = ld<uint32_t>(call, BZ_GP(sym::viewAmbientRed));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(8), BZ_F(0));
    BZ_F(10) = ld<uint32_t>(call, BZ_GP(sym::viewAmbientGreen));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(8), BZ_F(1));
    BZ_F(5) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(6) = bozo::fmul(ctx, BZ_F(9), BZ_F(20));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::viewAmbientBlue));
    BZ_F(7) = bozo::fmul(ctx, BZ_F(10), BZ_F(20));
    BZ_F(8) = bozo::fmul(ctx, BZ_F(8), BZ_F(5));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba04u));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(4) = ld<uint32_t>(call, BZ_GP(sym::viewAmbientBlue));
    BZ_F(6) = bozo::fadd(ctx, BZ_F(6), BZ_F(0));
    BZ_D(2) = 0x230000ull;
    BZ_F(7) = bozo::fadd(ctx, BZ_F(7), BZ_F(1));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x36d8u);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(8));
    BZ_D(3) = 0x230000ull;
    BZ_F(9) = bozo::fmul(ctx, BZ_F(9), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x30u), BZ_F(6));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x34u), BZ_F(7));
    BZ_F(10) = bozo::fmul(ctx, BZ_F(10), BZ_F(3));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_F(2));
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0x50u);
    st<uint32_t>(call, (BZ_W(3) + 0x50u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(22) + 0x4u), BZ_F(10)); if (call.callGuest(8, 0x1f7c00u, 0x1fd074u)) return; // todActive__Fv
L_1fd074:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1fd08c; } }
     if (call.callGuest(8, 0x1f7c08u, 0x1fd084u)) return; // todSetTimeActive__Fv
L_1fd084:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1fd130; } }
L_1fd08c:;
     if (call.callGuest(8, 0x1f83f8u, 0x1fd094u)) return; // todGetCurrentTOD__Fv
L_1fd094:;
    BZ_D(4) = bozo::sx32(BZ_GP(sym::viewTODAmbientRed));
    BZ_D(5) = bozo::sx32(BZ_GP(sym::viewTODAmbientGreen));
    BZ_D(6) = bozo::sx32(BZ_GP(sym::viewTODAmbientBlue));
    st<uint32_t>(call, BZ_GP(sym::viewTimeOfDay), BZ_F(0)); if (call.callGuest(8, 0x1f8448u, 0x1fd0a8u)) return; // todGetAmbient__FPfT0T0
L_1fd0a8:;
    BZ_F(1) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    BZ_F(5) = ld<uint32_t>(call, BZ_W(18));
    BZ_F(4) = ld<uint32_t>(call, BZ_W(19));
    BZ_F(6) = ld<uint32_t>(call, BZ_W(17));
    BZ_F(5) = bozo::fmul(ctx, BZ_F(1), BZ_F(5));
    BZ_F(2) = ld<uint32_t>(call, BZ_GP(sym::viewTODAmbientRed));
    BZ_F(4) = bozo::fmul(ctx, BZ_F(1), BZ_F(4));
    BZ_F(3) = ld<uint32_t>(call, BZ_GP(sym::viewTODAmbientGreen));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(6));
    BZ_F(0) = ld<uint32_t>(call, BZ_GP(sym::viewTODAmbientBlue));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(20));
    BZ_F(3) = bozo::fmul(ctx, BZ_F(3), BZ_F(20));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(20));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(5));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_F(3) = bozo::fadd(ctx, BZ_F(3), BZ_F(1));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(4));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    st<uint32_t>(call, BZ_GP(sym::viewTODAmbientRed), BZ_F(2));
    st<uint32_t>(call, BZ_GP(sym::viewTODAmbientBlue), BZ_F(0));
    st<uint32_t>(call, BZ_GP(sym::viewTODAmbientGreen), BZ_F(3));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); call.jumpGuest(0x1f7088u); return; /* todUpdate__Fi */
L_1fd130:;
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
TMB_RESUMES(0x1fccb8, 0x1fcd68u, 0x1fcdc4u, 0x1fcdd0u, 0x1fcdd8u, 0x1fcde0u, 0x1fcdf0u, 0x1fce30u, 0x1fce44u, 0x1fce68u, 0x1fce8cu, 0x1fceb0u, 0x1fcebcu, 0x1fcec4u, 0x1fcfb4u, 0x1fd074u, 0x1fd084u, 0x1fd08cu, 0x1fd094u, 0x1fd0a8u, 0x1fd130u);

TMB_WAITS(0x1fccb8);
// viewSetSkyEntry__FP9_hierheadi
TMB_ROUTINE(0x1fd318, "viewSetSkyEntry__FP9_hierheadi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fd358u: goto L_1fd358;
    case 0x1fd35cu: goto L_1fd35c;
    case 0x1fd370u: goto L_1fd370;
    case 0x1fd378u: goto L_1fd378;
    case 0x1fd388u: goto L_1fd388;
    case 0x1fd390u: goto L_1fd390;
    case 0x1fd3bcu: goto L_1fd3bc;
    case 0x1fd3d0u: goto L_1fd3d0;
    case 0x1fd3f0u: goto L_1fd3f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x4a0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1220u); // worldCtx
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xf0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_1fd35c; } }
     if (call.callGuest(8, 0x1d4e58u, 0x1fd358u)) return; // csCreate__Fv
L_1fd358:;
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(2));
L_1fd35c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); goto L_1fd378; } }
     if (call.callGuest(8, 0x1d4e58u, 0x1fd370u)) return; // csCreate__Fv
L_1fd370:;
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
L_1fd378:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_1fd390; } }
     if (call.callGuest(8, 0x1d4e58u, 0x1fd388u)) return; // csCreate__Fv
L_1fd388:;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
L_1fd390:;
    BZ_D(4) = 0x30000ull;
    BZ_D(4) = BZ_D(4) | 0xff80ull;
    BZ_D(2) = BZ_D(3) & BZ_D(4);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(3) & BZ_D(4); if (c) { goto L_1fd3bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(17));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
L_1fd3bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_1fd3d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    st<uint32_t>(call, BZ_W(2), BZ_W(17));
L_1fd3d0:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1fd3f0; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1f8468u); return; /* todSetSkyEntry__FP9_hierhead */
L_1fd3f0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1fd318, 0x1fd358u, 0x1fd35cu, 0x1fd370u, 0x1fd378u, 0x1fd388u, 0x1fd390u, 0x1fd3bcu, 0x1fd3d0u, 0x1fd3f0u);

// viewSetSkyTrans__FP8_fvectori
TMB_ROUTINE(0x1fd428, "viewSetSkyTrans__FP8_fvectori", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fd480u: goto L_1fd480;
    case 0x1fd4acu: goto L_1fd4ac;
    case 0x1fd4b0u: goto L_1fd4b0;
    case 0x1fd4b4u: goto L_1fd4b4;
    case 0x1fd4e4u: goto L_1fd4e4;
    case 0x1fd514u: goto L_1fd514;
    case 0x1fd518u: goto L_1fd518;
    case 0x1fd548u: goto L_1fd548;
    case 0x1fd578u: goto L_1fd578;
    case 0x1fd57cu: goto L_1fd57c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = 0x4a0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1220u); // worldCtx
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_1fd4ac; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fdbb0u, 0x1fd480u)) return; // viewGameIsInRearViewMode__Fv
L_1fd480:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1fd4b0; } }
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1220u); goto L_1fd4b4; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xf4u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
L_1fd4ac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_1fd4b0:;
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1220u);
L_1fd4b4:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); goto L_1fd514; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fdbb0u, 0x1fd4e4u)) return; // viewGameIsInRearViewMode__Fv
L_1fd4e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u); if (c) { goto L_1fd514; } }
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1220u); goto L_1fd518; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xf8u)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xf0u);
L_1fd514:;
    BZ_D(18) = bozo::sx32(BZ_W(19) + 0x1220u);
L_1fd518:;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1fd578; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1fdbb0u, 0x1fd548u)) return; // viewGameIsInRearViewMode__Fv
L_1fd548:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1fd578; } }
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1fd57c; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xfcu)));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x4u));
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    st<uint32_t>(call, (BZ_W(2) + 0x18u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1fd578:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1fd57c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1fd428, 0x1fd480u, 0x1fd4acu, 0x1fd4b0u, 0x1fd4b4u, 0x1fd4e4u, 0x1fd514u, 0x1fd518u, 0x1fd548u, 0x1fd578u, 0x1fd57cu);

TMB_WAITS(0x1fd428);
// viewSetRearViewPos__FP3_csif
TMB_ROUTINE(0x1fdc90, "viewSetRearViewPos__FP3_csif", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fdcc0u: goto L_1fdcc0;
    case 0x1fdd04u: goto L_1fdd04;
    case 0x1fdd08u: goto L_1fdd08;
    case 0x1fdd2cu: goto L_1fdd2c;
    case 0x1fdd3cu: goto L_1fdd3c;
    case 0x1fdd98u: goto L_1fdd98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0xa0u), BZ_F(20));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_F(20) = BZ_F(12);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1fdcc0u)) return;
L_1fdcc0:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u)); if (c) { goto L_1fdd98; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewRearViewConfig)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(20)); goto L_1fdd04; } }
    BZ_F(2) = BZ_W(0);
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = bozo::fsub(ctx, BZ_F(2), BZ_F(20));
    BZ_D(1) = 0x40000000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); goto L_1fdd08;
L_1fdd04:;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
L_1fdd08:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x68u));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(0)); if (call.callGuest(8, 0x1db180u, 0x1fdd2cu)) return; // mathfRotMatrixPH__FPA3_fP8_fvector
L_1fdd2c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x1da298u, 0x1fdd3cu)) return;
L_1fdd3c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x10u));
    BZ_D(2) = 0x4e0000ull;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xfffffd10u); // rearViewPos
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_D(4) = 0x4e0000ull;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xfffffd20u); // rearViewRot
    st<uint32_t>(call, (BZ_W(2) + 0xfffffd10u), BZ_F(1)); // rearViewPos
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x14u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x18u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x60u));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffd20u), BZ_F(0)); // rearViewRot
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x64u));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x68u));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_F(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
L_1fdd98:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1fdc90, 0x1fdcc0u, 0x1fdd04u, 0x1fdd08u, 0x1fdd2cu, 0x1fdd3cu, 0x1fdd98u);

// viewSetFov__Fiff
TMB_ROUTINE(0x1fdfc8, "viewSetFov__Fiff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe010u: goto L_1fe010;
    case 0x1fe09cu: goto L_1fe09c;
    case 0x1fe0d4u: goto L_1fe0d4;
    case 0x1fe128u: goto L_1fe128;
    case 0x1fe180u: goto L_1fe180;
    case 0x1fe1b4u: goto L_1fe1b4;
    case 0x1fe25cu: goto L_1fe25c;
    case 0x1fe26cu: goto L_1fe26c;
    case 0x1fe278u: goto L_1fe278;
    case 0x1fe284u: goto L_1fe284;
    case 0x1fe290u: goto L_1fe290;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffee0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(19));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x110u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x100u), BZ_F(20));
    BZ_F(22) = BZ_F(13);
    BZ_F(20) = BZ_F(12);
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x108u), BZ_F(21));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u); if (call.callGuest(8, 0x21d0b8u, 0x1fe010u)) return;
L_1fe010:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(21) = BZ_W(1);
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0x35b0u);
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x35b0u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffcd0u); // viewInfo
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(19) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x38u), BZ_D(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x30u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x40u);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x40u);
    st<uint32_t>(call, BZ_W(16), BZ_F(20));
    BZ_D(20) = bozo::sx32(BZ_W(16) + 0x70u);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_F(21));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    BZ_D(21) = bozo::sx32(BZ_W(16) + 0x30u);
    st<uint32_t>(call, (BZ_W(16) + 0x3cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(0)); if (call.callGuest(8, 0x1fe2c0u, 0x1fe09cu)) return; // viewComputeNormal__FP8_fvectorT0T0T0
L_1fe09c:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x50u);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(20));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(0)); if (call.callGuest(8, 0x1fe2c0u, 0x1fe0d4u)) return; // viewComputeNormal__FP8_fvectorT0T0T0
L_1fe0d4:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(7) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_F(0) = BZ_W(3);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(1)); if (call.callGuest(8, 0x1fe2c0u, 0x1fe128u)) return; // viewComputeNormal__FP8_fvectorT0T0T0
L_1fe128:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    st<uint32_t>(call, (BZ_W(29) + 0x44u), BZ_F(20));
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(3));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x80u);
    BZ_F(1) = BZ_W(3);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(1)); if (call.callGuest(8, 0x1fe2c0u, 0x1fe180u)) return; // viewComputeNormal__FP8_fvectorT0T0T0
L_1fe180:;
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(1) = 0xffffffffbf800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    st<uint32_t>(call, (BZ_W(16) + 0x90u), BZ_W(0));
    BZ_F(12) = BZ_W(2);
    BZ_F(12) = bozo::ps2f::fromInt(BZ_F(12));
    st<uint32_t>(call, (BZ_W(16) + 0x98u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x9cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x94u), BZ_F(0));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(12), BZ_F(20)); if (call.callGuest(8, 0x213530u, 0x1fe1b4u)) return; // atanf
L_1fe1b4:;
    BZ_D(1) = 0x46800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = 0x4e0000ull;
    BZ_D(1) = 0x43340000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = 0x4e0000ull;
    st<uint32_t>(call, BZ_W(29), BZ_F(1));
    BZ_D(6) = 0x4e0000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba08u));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(19) = bozo::sx32(BZ_W(19) << 6);
    BZ_F(13) = BZ_F(21);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffd30u); // viewScreenMats
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffe30u); // viewClipMats
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffff30u); // viewFovMats
    BZ_F(17) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba0cu));
    BZ_F(18) = ld<uint32_t>(call, (BZ_W(28) + 0xffffba10u));
    BZ_F(14) = BZ_F(22);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(1));
    BZ_D(6) = bozo::sx32(BZ_W(19) + BZ_W(6));
    st<uint32_t>(call, BZ_GP(sym::viewFovH), BZ_F(20));
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(16) + 0x6u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(19) + BZ_W(5));
    BZ_F(19) = BZ_F(13);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    BZ_F(1) = BZ_W(2);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    st<uint32_t>(call, BZ_GP(sym::viewDegrees), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(1));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_F(16) = ld<uint32_t>(call, (BZ_W(16) + 0x14u));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(16)); if (call.callGuest(8, 0x1db678u, 0x1fe25cu)) return; // mathfViewScreenMatrix__FPA3_fT0T0fffffffffff
L_1fe25c:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1fe26cu)) return; // mathfCopyMatrix__FPA3_fT0
L_1fe26c:;
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da918u, 0x1fe278u)) return; // mathfTransposeMatrix__FPA3_fT0
L_1fe278:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1daff8u, 0x1fe284u)) return; // mathfCopyMatrix__FPA3_fT0
L_1fe284:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da918u, 0x1fe290u)) return; // mathfTransposeMatrix__FPA3_fT0
L_1fe290:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x110u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x108u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x100u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x120u); return; }
}
TMB_RESUMES(0x1fdfc8, 0x1fe010u, 0x1fe09cu, 0x1fe0d4u, 0x1fe128u, 0x1fe180u, 0x1fe1b4u, 0x1fe25cu, 0x1fe26cu, 0x1fe278u, 0x1fe284u, 0x1fe290u);

// viewToggleSplitScreen__Fbb
TMB_ROUTINE(0x1fe348, "viewToggleSplitScreen__Fbb", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fe390u: goto L_1fe390;
    case 0x1fe398u: goto L_1fe398;
    case 0x1fe3a8u: goto L_1fe3a8;
    case 0x1fe3b4u: goto L_1fe3b4;
    case 0x1fe3bcu: goto L_1fe3bc;
    case 0x1fe3ccu: goto L_1fe3cc;
    case 0x1fe3d0u: goto L_1fe3d0;
    case 0x1fe3e8u: goto L_1fe3e8;
    case 0x1fe408u: goto L_1fe408;
    case 0x1fe410u: goto L_1fe410;
    case 0x1fe424u: goto L_1fe424;
    case 0x1fe42cu: goto L_1fe42c;
    case 0x1fe440u: goto L_1fe440;
    case 0x1fe448u: goto L_1fe448;
    case 0x1fe45cu: goto L_1fe45c;
    case 0x1fe464u: goto L_1fe464;
    case 0x1fe478u: goto L_1fe478;
    case 0x1fe480u: goto L_1fe480;
    case 0x1fe494u: goto L_1fe494;
    case 0x1fe49cu: goto L_1fe49c;
    case 0x1fe4b0u: goto L_1fe4b0;
    case 0x1fe4b4u: goto L_1fe4b4;
    case 0x1fe4bcu: goto L_1fe4bc;
    case 0x1fe4c4u: goto L_1fe4c4;
    case 0x1fe4d8u: goto L_1fe4d8;
    case 0x1fe4e4u: goto L_1fe4e4;
    case 0x1fe4e8u: goto L_1fe4e8;
    case 0x1fe500u: goto L_1fe500;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews)));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = BZ_SD(3) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_1fe500; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1fe3e8; } }
    st<uint32_t>(call, BZ_GP(sym::viewRearLargeActive), BZ_W(0));
    { const bool c = BZ_D(3) != BZ_D(4); st<uint32_t>(call, BZ_GP(sym::viewRearSmallActive), BZ_W(0)); if (c) { goto L_1fe3bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewRearViewConfig)));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_GP(sym::viewNumViews), BZ_W(2)); if (c) { goto L_1fe398; } }
    st<uint32_t>(call, BZ_GP(sym::viewRearSmallActive), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xeu); if (call.callGuest(8, 0x1fca00u, 0x1fe390u)) return; // viewCreate__F10_viewportsi
L_1fe390:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews))); goto L_1fe3d0;
L_1fe398:;
    st<uint32_t>(call, BZ_GP(sym::viewRearLargeActive), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x1fca00u, 0x1fe3a8u)) return; // viewCreate__F10_viewportsi
L_1fe3a8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xfu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x1fe3b4u)) return; // viewCreate__F10_viewportsi
L_1fe3b4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews))); goto L_1fe3d0;
L_1fe3bc:;
    st<uint32_t>(call, BZ_GP(sym::viewNumViews), BZ_W(4));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe3ccu)) return; // viewCreate__F10_viewportsi
L_1fe3cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews)));
L_1fe3d0:;
    BZ_D(1) = 0x42200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1bcec8u); return; /* init__12MotionBlurAAiff */
L_1fe3e8:;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfffffcd8u))); // viewInfo+0x8
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1fe410; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe408u)) return; // viewCreate__F10_viewportsi
L_1fe408:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); goto L_1fe4b4;
L_1fe410:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1fe42c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe424u)) return; // viewCreate__F10_viewportsi
L_1fe424:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); goto L_1fe4b4;
L_1fe42c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1fe448; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe440u)) return; // viewCreate__F10_viewportsi
L_1fe440:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1fe4b4;
L_1fe448:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1fe464; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe45cu)) return; // viewCreate__F10_viewportsi
L_1fe45c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1fe4b4;
L_1fe464:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1fe480; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe478u)) return; // viewCreate__F10_viewportsi
L_1fe478:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); goto L_1fe4b4;
L_1fe480:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1fe49c; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe494u)) return; // viewCreate__F10_viewportsi
L_1fe494:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); goto L_1fe4b4;
L_1fe49c:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_1fe4c4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe4b0u)) return; // viewCreate__F10_viewportsi
L_1fe4b0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
L_1fe4b4:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x1fe4bcu)) return; // viewCreate__F10_viewportsi
L_1fe4bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews))); goto L_1fe4e8;
L_1fe4c4:;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews))); if (c) { goto L_1fe4e8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fca00u, 0x1fe4d8u)) return; // viewCreate__F10_viewportsi
L_1fe4d8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1fca00u, 0x1fe4e4u)) return; // viewCreate__F10_viewportsi
L_1fe4e4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::viewNumViews)));
L_1fe4e8:;
    BZ_D(1) = 0x42200000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(13) = BZ_W(0);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.jumpGuest(0x1bcec8u); return; /* init__12MotionBlurAAiff */
L_1fe500:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1fe348, 0x1fe390u, 0x1fe398u, 0x1fe3a8u, 0x1fe3b4u, 0x1fe3bcu, 0x1fe3ccu, 0x1fe3d0u, 0x1fe3e8u, 0x1fe408u, 0x1fe410u, 0x1fe424u, 0x1fe42cu, 0x1fe440u, 0x1fe448u, 0x1fe45cu, 0x1fe464u, 0x1fe478u, 0x1fe480u, 0x1fe494u, 0x1fe49cu, 0x1fe4b0u, 0x1fe4b4u, 0x1fe4bcu, 0x1fe4c4u, 0x1fe4d8u, 0x1fe4e4u, 0x1fe4e8u, 0x1fe500u);

TMB_WAITS(0x1fe348);
}
