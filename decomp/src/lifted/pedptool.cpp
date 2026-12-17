// TMB decompilation: pedptool, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// readPointsFromDisk__8PedPToolP8PedWorld
TMB_ROUTINE(0x153a20, "readPointsFromDisk__8PedPToolP8PedWorld", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x153a78u: goto L_153a78;
    case 0x153a84u: goto L_153a84;
    case 0x153aa8u: goto L_153aa8;
    case 0x153ac4u: goto L_153ac4;
    case 0x153adcu: goto L_153adc;
    case 0x153af4u: goto L_153af4;
    case 0x153afcu: goto L_153afc;
    case 0x153b38u: goto L_153b38;
    case 0x153b40u: goto L_153b40;
    case 0x153b50u: goto L_153b50;
    case 0x153b6cu: goto L_153b6c;
    case 0x153b84u: goto L_153b84;
    case 0x153ba8u: goto L_153ba8;
    case 0x153bb0u: goto L_153bb0;
    case 0x153be4u: goto L_153be4;
    case 0x153becu: goto L_153bec;
    case 0x153c08u: goto L_153c08;
    case 0x153c2cu: goto L_153c2c;
    case 0x153c34u: goto L_153c34;
    case 0x153c5cu: goto L_153c5c;
    case 0x153c64u: goto L_153c64;
    case 0x153cc8u: goto L_153cc8;
    case 0x153cf0u: goto L_153cf0;
    case 0x153d04u: goto L_153d04;
    case 0x153d20u: goto L_153d20;
    case 0x153d44u: goto L_153d44;
    case 0x153d4cu: goto L_153d4c;
    case 0x153d54u: goto L_153d54;
    case 0x153d5cu: goto L_153d5c;
    case 0x153d60u: goto L_153d60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff40u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffbeacu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(5) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(23));
    BZ_D(3) = 0x250000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(22));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffc450u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (call.callGuest(8, 0x21dcd0u, 0x153a78u)) return;
L_153a78:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = 0x900000ull; if (call.callGuest(8, 0x1c21d0u, 0x153a84u)) return;
L_153a84:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = 0x10240000ull; if (c) { goto L_153afc; } }
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(20) = BZ_W(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x13u);
L_153aa8:;
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x1u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x153ac4u)) return; // mathfSetFVector__FP8_fvectorfff
L_153ac4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x670u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x153adcu)) return; // mathfSetFVector__FP8_fvectorfff
L_153adc:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x670u); if (c) { if (call.checkpoint(32, 0x153aa8u)) return; goto L_153aa8; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7458u); if (call.callGuest(8, 0x21d1c8u, 0x153af4u)) return;
L_153af4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_153d60;
L_153afc:;
    BZ_D(21) = 0x900000ull;
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, BZ_W(21)));
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    { const bool c = BZ_D(21) == BZ_D(2); BZ_D(2) = 0x7150000ull; if (c) { goto L_153bb0; } }
    BZ_D(2) = BZ_D(2) | 0x2000ull;
    { const bool c = BZ_D(21) != BZ_D(2); if (c) { st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(0))); goto L_153b40; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = 0x7150000ull;
    BZ_D(6) = 0x10240000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x74a0u);
    BZ_D(5) = BZ_D(5) | 0x2000ull;
    BZ_D(6) = BZ_D(6) | 0x2000ull; if (call.callGuest(8, 0x21d1c8u, 0x153b38u)) return;
L_153b38:;
     goto L_153bb0;
L_153b40:;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x10u);
    BZ_F(20) = BZ_W(0);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x20u);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x13u);
L_153b50:;
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x1u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x153b6cu)) return; // mathfSetFVector__FP8_fvectorfff
L_153b6c:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x670u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x20u);
    BZ_F(12) = BZ_F(20);
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x153b84u)) return; // mathfSetFVector__FP8_fvectorfff
L_153b84:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xffffffffu);
    { const bool c = BZ_SD(18) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x670u); if (c) { if (call.checkpoint(32, 0x153b50u)) return; goto L_153b50; } }
    BZ_D(6) = 0x10240000ull;
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x74d0u);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(6) | 0x2000ull; if (call.callGuest(8, 0x21d1c8u, 0x153ba8u)) return;
L_153ba8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); goto L_153d60;
L_153bb0:;
    BZ_D(3) = 0x900000ull;
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(3) + 0x4u));
    BZ_D(18) = 0x900000ull;
    BZ_D(18) = BZ_D(18) | 0x5ull;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x15ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_153bec; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(5) = BZ_D(3) & 0xffull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x7510u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x14u); if (call.callGuest(8, 0x21d1c8u, 0x153be4u)) return;
L_153be4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x14u);
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(3)));
L_153bec:;
    BZ_D(20) = ld<uint8_t>(call, BZ_W(17));
    { const bool c = BZ_D(20) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x10u); if (c) { goto L_153d5c; } }
    BZ_D(23) = 0x4e0000ull;
    BZ_D(22) = 0x4e0000ull;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(18));
L_153c08:;
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x31ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_153c34; } }
    BZ_D(5) = BZ_D(3) & 0xffull;
    BZ_D(4) = bozo::sx32(BZ_W(23) + 0x7548u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x21d1c8u, 0x153c2cu)) return;
L_153c2c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(3)));
L_153c34:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(18));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x13ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint8_t>(call, (BZ_W(17) + 0x1u), static_cast<uint8_t>(BZ_W(3))); if (c) { goto L_153c64; } }
    BZ_D(5) = BZ_D(3) & 0xffull;
    BZ_D(4) = bozo::sx32(BZ_W(22) + 0x7580u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12u); if (call.callGuest(8, 0x21d1c8u, 0x153c5cu)) return;
L_153c5c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x12u);
    st<uint8_t>(call, (BZ_W(17) + 0x1u), static_cast<uint8_t>(BZ_W(3)));
L_153c64:;
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(18), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0xfu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x8u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x17u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x10u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x1fu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x18u), BZ_D(3));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x30u);
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(18), BZ_D(6));
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(18) + 0xfu), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, (BZ_W(18) + 0x8u), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x27u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x20u), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(17) + 0x2fu), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, (BZ_W(17) + 0x28u), BZ_D(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(17));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(16)); if (call.callGuest(8, 0x21d008u, 0x153cc8u)) return;
L_153cc8:;
    BZ_D(3) = 0x7150000ull;
    BZ_D(3) = BZ_D(3) | 0x2000ull;
    { const bool c = BZ_D(21) != BZ_D(3); if (c) { BZ_D(3) = ld<uint8_t>(call, (BZ_W(17) + 0x1u)); goto L_153d20; } }
    BZ_D(19) = ld<uint8_t>(call, (BZ_W(17) + 0x1u));
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(17) + 0x630u); if (c) { goto L_153d4c; } }
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x670u);
L_153cf0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x21d008u, 0x153d04u)) return;
L_153d04:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0xffffffffu);
    st<uint8_t>(call, (BZ_W(16) + 0x1u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x2u), static_cast<uint8_t>(BZ_W(0)));
    { const bool c = BZ_D(19) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x3u); if (c) { if (call.checkpoint(32, 0x153cf0u)) return; goto L_153cf0; } }
     goto L_153d54;
L_153d20:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x630u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 1);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x670u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + BZ_W(16)); if (call.callGuest(8, 0x21d008u, 0x153d44u)) return;
L_153d44:;
     goto L_153d54;
L_153d4c:;
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0xffffffffu);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x670u);
L_153d54:;
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(3) = ld<uint8_t>(call, BZ_W(18)); if (call.checkpoint(32, 0x153c08u)) return; goto L_153c08; } }
L_153d5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_153d60:;
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xb0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xc0u); return; }
}
TMB_RESUMES(0x153a20, 0x153a78u, 0x153a84u, 0x153aa8u, 0x153ac4u, 0x153adcu, 0x153af4u, 0x153afcu, 0x153b38u, 0x153b40u, 0x153b50u, 0x153b6cu, 0x153b84u, 0x153ba8u, 0x153bb0u, 0x153be4u, 0x153becu, 0x153c08u, 0x153c2cu, 0x153c34u, 0x153c5cu, 0x153c64u, 0x153cc8u, 0x153cf0u, 0x153d04u, 0x153d20u, 0x153d44u, 0x153d4cu, 0x153d54u, 0x153d5cu, 0x153d60u);

TMB_WAITS(0x153a20);
}
