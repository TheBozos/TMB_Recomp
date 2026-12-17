// TMB decompilation: eeloadfile, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// _lf_bind
TMB_ROUTINE(0x227c20, "_lf_bind", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x227c48u: goto L_227c48;
    case 0x227c5cu: goto L_227c5c;
    case 0x227c6cu: goto L_227c6c;
    case 0x227ca0u: goto L_227ca0;
    case 0x227cb4u: goto L_227cb4;
    case 0x227cd4u: goto L_227cd4;
    case 0x227ce0u: goto L_227ce0;
    case 0x227d04u: goto L_227d04;
    case 0x227d08u: goto L_227d08;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(18) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x474cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    { const bool c = BZ_SD(2) >= 0; st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (c) { goto L_227d04; } }
    BZ_D(17) = 0x750000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1940u);
L_227c48:;
    BZ_D(5) = 0xffffffff80000000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(5) | 0x6ull;
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x226410u, 0x227c5cu)) return;
L_227c5c:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u))); goto L_227c6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_227d08;
L_227c6c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_227cd4; } }
    BZ_D(17) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(18) + 0x474cu), BZ_W(0));
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x1740u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x227ca0u)) return;
L_227ca0:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(3) = 0x750000ull; if (c) { goto L_227cb4; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_227d08;
L_227cb4:;
    BZ_D(7) = bozo::sx32(BZ_W(17) + 0x1740u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0x1968u);
    BZ_D(4) = bozo::lwl(rdram, ctx, rt, (BZ_W(7) + 0x3u), BZ_D(4));
    BZ_D(4) = bozo::lwr(rdram, ctx, rt, BZ_W(7), BZ_D(4));
    bozo::swl(rdram, ctx, rt, (BZ_W(6) + 0x3u), BZ_D(4));
    bozo::swr(rdram, ctx, rt, BZ_W(6), BZ_D(4));
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_227d08;
L_227cd4:;
    BZ_D(2) = 0x100000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_227ce0:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x227ce0u)) return; goto L_227ce0; } }
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0x1940u); if (call.checkpoint(32, 0x227c48u)) return; goto L_227c48;
L_227d04:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_227d08:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x227c20, 0x227c48u, 0x227c5cu, 0x227c6cu, 0x227ca0u, 0x227cb4u, 0x227cd4u, 0x227ce0u, 0x227d04u, 0x227d08u);

// _lf_version
TMB_ROUTINE(0x227d20, "_lf_version", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x227d50u: goto L_227d50;
    case 0x227d68u: goto L_227d68;
    case 0x227d6cu: goto L_227d6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x1968u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x471cu);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x22a2c8u, 0x227d50u)) return; // memcmp
L_227d50:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_227d6c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4750u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x22a2c8u, 0x227d68u)) return; // memcmp
L_227d68:;
    BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_227d6c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x227d20, 0x227d50u, 0x227d68u, 0x227d6cu);

// _sceSifLoadModule
TMB_ROUTINE(0x227fb0, "_sceSifLoadModule", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x227fdcu: goto L_227fdc;
    case 0x227fecu: goto L_227fec;
    case 0x228000u: goto L_228000;
    case 0x228014u: goto L_228014;
    case 0x22804cu: goto L_22804c;
    case 0x2280a8u: goto L_2280a8;
    case 0x2280b4u: goto L_2280b4;
    case 0x2280e8u: goto L_2280e8;
    case 0x228134u: goto L_228134;
    case 0x228144u: goto L_228144;
    case 0x22814cu: goto L_22814c;
    case 0x228158u: goto L_228158;
    case 0x22815cu: goto L_22815c;
    case 0x228168u: goto L_228168;
    case 0x228184u: goto L_228184;
    case 0x228194u: goto L_228194;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x227c20u, 0x227fdcu)) return; // _lf_bind
L_227fdc:;
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = 0xffffffffffff0000ull; if (c) { goto L_228194; } }
     if (call.callGuest(8, 0x227d20u, 0x227fecu)) return; // _lf_version
L_227fec:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = 0x750000ull; goto L_228000; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffcull; goto L_228194;
L_228000:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x1748u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfcu);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21e0d0u, 0x228014u)) return; // strncpy
L_228014:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xfffffff8u);
    { const bool c = BZ_D(16) == BZ_D(0); st<uint8_t>(call, (BZ_W(2) + 0x103u), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_22814c; } }
    BZ_D(2) = BZ_SD(18) < 253ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_228134; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xfcu);
    BZ_D(2) = BZ_D(16) | BZ_D(4);
    BZ_D(2) = BZ_D(2) & 0x7ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(16) + BZ_D(0); if (c) { goto L_2280a8; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xe0u);
    BZ_D(5) = 0x750000ull;
    BZ_D(16) = 0x750000ull;
L_22804c:;
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(3), BZ_D(6));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0xfu), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x8u), BZ_D(7));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x17u), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(8));
    BZ_D(9) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x1fu), BZ_D(9));
    BZ_D(9) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x18u), BZ_D(9));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x7u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, BZ_W(4), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0xfu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x8u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x17u), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x10u), BZ_D(8));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x1fu), BZ_D(9));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x18u), BZ_D(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x22804cu)) return; goto L_22804c; } }
     goto L_2280e8;
L_2280a8:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xe0u);
    BZ_D(5) = 0x750000ull;
    BZ_D(16) = 0x750000ull;
L_2280b4:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x2280b4u)) return; goto L_2280b4; } }
L_2280e8:;
    BZ_D(6) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x7u), BZ_D(6));
    BZ_D(6) = bozo::ldr(rdram, ctx, rt, BZ_W(3), BZ_D(6));
    BZ_D(7) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0xfu), BZ_D(7));
    BZ_D(7) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x8u), BZ_D(7));
    BZ_D(8) = bozo::ldl(rdram, ctx, rt, (BZ_W(3) + 0x17u), BZ_D(8));
    BZ_D(8) = bozo::ldr(rdram, ctx, rt, (BZ_W(3) + 0x10u), BZ_D(8));
    BZ_D(9) = bozo::lwl(rdram, ctx, rt, (BZ_W(3) + 0x1bu), BZ_D(9));
    BZ_D(9) = bozo::lwr(rdram, ctx, rt, (BZ_W(3) + 0x18u), BZ_D(9));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x7u), BZ_D(6));
    bozo::sdr(rdram, ctx, rt, BZ_W(4), BZ_D(6));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0xfu), BZ_D(7));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x8u), BZ_D(7));
    bozo::sdl(rdram, ctx, rt, (BZ_W(4) + 0x17u), BZ_D(8));
    bozo::sdr(rdram, ctx, rt, (BZ_W(4) + 0x10u), BZ_D(8));
    bozo::swl(rdram, ctx, rt, (BZ_W(4) + 0x1bu), BZ_D(9));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xfcu);
    bozo::swr(rdram, ctx, rt, (BZ_W(4) + 0x18u), BZ_D(9));
    st<uint32_t>(call, (BZ_W(16) + 0x1740u), BZ_W(2)); goto L_22815c;
L_228134:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xfcu);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = 0x750000ull; if (call.callGuest(8, 0x21d008u, 0x228144u)) return;
L_228144:;
    st<uint32_t>(call, (BZ_W(17) + 0xfffffff8u), BZ_W(18)); goto L_228158;
L_22814c:;
    st<uint8_t>(call, (BZ_W(2) + 0x104u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(16) = 0x750000ull;
    st<uint32_t>(call, (BZ_W(17) + 0xfffffff8u), BZ_W(0));
L_228158:;
    BZ_D(5) = 0x750000ull;
L_22815c:;
    BZ_D(7) = bozo::sx32(BZ_W(16) + 0x1740u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x1940u);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
L_228168:;
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x228184u)) return;
L_228184:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1740u))); goto L_228194; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
L_228194:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x227fb0, 0x227fdcu, 0x227fecu, 0x228000u, 0x228014u, 0x22804cu, 0x2280a8u, 0x2280b4u, 0x2280e8u, 0x228134u, 0x228144u, 0x22814cu, 0x228158u, 0x22815cu, 0x228168u, 0x228184u, 0x228194u);

// _sceSifLoadElfPart
TMB_ROUTINE(0x2281d0, "_sceSifLoadElfPart", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x228200u: goto L_228200;
    case 0x228210u: goto L_228210;
    case 0x228224u: goto L_228224;
    case 0x22823cu: goto L_22823c;
    case 0x228250u: goto L_228250;
    case 0x228280u: goto L_228280;
    case 0x228294u: goto L_228294;
    case 0x2282a8u: goto L_2282a8;
    case 0x2282b4u: goto L_2282b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17)); if (call.callGuest(8, 0x227c20u, 0x228200u)) return; // _lf_bind
L_228200:;
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = 0xffffffffffff0000ull; if (c) { goto L_2282b4; } }
     if (call.callGuest(8, 0x227d20u, 0x228210u)) return; // _lf_version
L_228210:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = 0x750000ull; goto L_228224; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffcull; goto L_2282b4;
L_228224:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x1748u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfcu);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xfffffff8u); if (call.callGuest(8, 0x21e0d0u, 0x22823cu)) return; // strncpy
L_22823c:;
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    st<uint8_t>(call, (BZ_W(16) + 0x103u), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xfcu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xfcu); if (call.callGuest(8, 0x21e0d0u, 0x228250u)) return; // strncpy
L_228250:;
    BZ_D(4) = 0x750000ull;
    st<uint8_t>(call, (BZ_W(16) + 0x1ffu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1940u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x200u);
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x228280u)) return;
L_228280:;
    { const bool c = BZ_SD(2) >= 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xfffffff8u))); goto L_228294; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_2282b4;
L_228294:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(20), BZ_W(2)); goto L_2282a8; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffdull; goto L_2282b4;
L_2282a8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(20) + 0x4u), BZ_W(3));
L_2282b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x2281d0, 0x228200u, 0x228210u, 0x228224u, 0x22823cu, 0x228250u, 0x228280u, 0x228294u, 0x2282a8u, 0x2282b4u);

// sceSifLoadElfPart
TMB_ROUTINE(0x2282d8, "sceSifLoadElfPart", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2282e8u: goto L_2282e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2281d0u, 0x2282e8u)) return; // _sceSifLoadElfPart
L_2282e8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2282d8, 0x2282e8u);

// sceSifLoadElf
TMB_ROUTINE(0x2282f8, "sceSifLoadElf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x228314u: goto L_228314;
    default: break;
    }
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(5) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x68f8u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x2281d0u, 0x228314u)) return; // _sceSifLoadElfPart
L_228314:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2282f8, 0x228314u);

// sceSifGetIopAddr
TMB_ROUTINE(0x228320, "sceSifGetIopAddr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x228348u: goto L_228348;
    case 0x228358u: goto L_228358;
    case 0x228398u: goto L_228398;
    case 0x2283acu: goto L_2283ac;
    case 0x2283c0u: goto L_2283c0;
    case 0x2283d4u: goto L_2283d4;
    case 0x2283dcu: goto L_2283dc;
    case 0x2283e8u: goto L_2283e8;
    case 0x2283ecu: goto L_2283ec;
    case 0x2283f0u: goto L_2283f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17)); if (call.callGuest(8, 0x227c20u, 0x228348u)) return; // _lf_bind
L_228348:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(2) = BZ_D(16) < 0x3ull ? 1u : 0u; if (c) { goto L_228358; } }
    BZ_D(2) = 0xffffffffffff0000ull; goto L_2283f0;
L_228358:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = 0x750000ull; if (c) { goto L_2283dc; } }
    BZ_D(4) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0x1740u);
    st<uint32_t>(call, (BZ_W(17) + 0x1740u), BZ_W(19));
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1940u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x228398u)) return;
L_228398:;
    { const bool c = BZ_SD(2) >= 0;  if (c) { goto L_2283ac; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_2283f0;
L_2283ac:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2283c0; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(17) + 0x1740u));
    st<uint8_t>(call, BZ_W(18), static_cast<uint8_t>(BZ_W(2))); goto L_2283ec;
L_2283c0:;
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_2283d4; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x1740u));
    st<uint16_t>(call, BZ_W(18), static_cast<uint16_t>(BZ_W(2))); goto L_2283ec;
L_2283d4:;
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1740u))); goto L_2283e8; } }
L_2283dc:;
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffeull; goto L_2283f0;
L_2283e8:;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
L_2283ec:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_2283f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x228320, 0x228348u, 0x228358u, 0x228398u, 0x2283acu, 0x2283c0u, 0x2283d4u, 0x2283dcu, 0x2283e8u, 0x2283ecu, 0x2283f0u);

// sceSifSetIopAddr
TMB_ROUTINE(0x228410, "sceSifSetIopAddr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x228434u: goto L_228434;
    case 0x228444u: goto L_228444;
    case 0x228460u: goto L_228460;
    case 0x228478u: goto L_228478;
    case 0x22848cu: goto L_22848c;
    case 0x228490u: goto L_228490;
    case 0x2284bcu: goto L_2284bc;
    case 0x2284d4u: goto L_2284d4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x227c20u, 0x228434u)) return; // _lf_bind
L_228434:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(7) = 0x750000ull; if (c) { goto L_228444; } }
    BZ_D(2) = 0xffffffffffff0000ull; goto L_2284d4;
L_228444:;
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x1740u);
    st<uint32_t>(call, (BZ_W(7) + 0x1740u), BZ_W(18));
    { const bool c = BZ_D(16) != BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(16)); if (c) { goto L_228460; } }
    BZ_D(2) = ld<uint8_t>(call, BZ_W(17));
    st<uint8_t>(call, (BZ_W(3) + 0x8u), static_cast<uint8_t>(BZ_W(2))); goto L_228490;
L_228460:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(16) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_228478; } }
    BZ_D(2) = ld<uint16_t>(call, BZ_W(17));
    st<uint16_t>(call, (BZ_W(3) + 0x8u), static_cast<uint16_t>(BZ_W(2))); goto L_228490;
L_228478:;
    { const bool c = BZ_D(16) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); goto L_22848c; } }
    BZ_D(2) = 0xfffffffffffe0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffeull; goto L_2284d4;
L_22848c:;
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
L_228490:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1740u);
    BZ_D(4) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1940u);
    st<uint32_t>(call, BZ_W(29), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(9) = BZ_D(7) + BZ_D(0);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(11) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2265e0u, 0x2284bcu)) return;
L_2284bc:;
    BZ_D(4) = 0xfffffffffffe0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(0);
L_2284d4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x228410, 0x228434u, 0x228444u, 0x228460u, 0x228478u, 0x22848cu, 0x228490u, 0x2284bcu, 0x2284d4u);

}
