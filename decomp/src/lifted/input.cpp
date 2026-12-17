// TMB decompilation: input, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// inputInit__Fv
TMB_ROUTINE(0x1d6bc0, "inputInit__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6c00u: goto L_1d6c00;
    case 0x1d6c10u: goto L_1d6c10;
    case 0x1d6c18u: goto L_1d6c18;
    case 0x1d6c38u: goto L_1d6c38;
    case 0x1d6c40u: goto L_1d6c40;
    case 0x1d6c58u: goto L_1d6c58;
    case 0x1d6c6cu: goto L_1d6c6c;
    case 0x1d6c80u: goto L_1d6c80;
    case 0x1d6c94u: goto L_1d6c94;
    case 0x1d6ca8u: goto L_1d6ca8;
    case 0x1d6cbcu: goto L_1d6cbc;
    case 0x1d6cd0u: goto L_1d6cd0;
    case 0x1d6ce4u: goto L_1d6ce4;
    case 0x1d6cf8u: goto L_1d6cf8;
    case 0x1d6d00u: goto L_1d6d00;
    case 0x1d6d08u: goto L_1d6d08;
    case 0x1d6d10u: goto L_1d6d10;
    case 0x1d6d18u: goto L_1d6d18;
    case 0x1d6d20u: goto L_1d6d20;
    case 0x1d6d28u: goto L_1d6d28;
    case 0x1d6d68u: goto L_1d6d68;
    case 0x1d6da0u: goto L_1d6da0;
    case 0x1d6dc8u: goto L_1d6dc8;
    case 0x1d6e00u: goto L_1d6e00;
    case 0x1d6e70u: goto L_1d6e70;
    case 0x1d6e94u: goto L_1d6e94;
    case 0x1d6ff8u: goto L_1d6ff8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffea0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x140u), BZ_D(30));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x130u), BZ_D(23));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint64_t>(call, (BZ_W(29) + 0x120u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x110u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x100u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0xf0u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0xe0u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x150u), BZ_D(31));
    BZ_D(18) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21d0b8u, 0x1d6c00u)) return;
L_1d6c00:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2a50u); if (call.callGuest(8, 0x21d6f0u, 0x1d6c10u)) return;
L_1d6c10:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1d6c18u)) return;
L_1d6c18:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x2a68u);
    BZ_D(17) = bozo::sx32(BZ_W(29) + BZ_W(17));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2u);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1d6c38u)) return;
L_1d6c38:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x1d6c40u)) return;
L_1d6c40:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2a80u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6c58u)) return;
L_1d6c58:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2aa0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6c6cu)) return;
L_1d6c6c:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2ac0u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6c80u)) return;
L_1d6c80:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2ad8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6c94u)) return;
L_1d6c94:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2af8u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6ca8u)) return;
L_1d6ca8:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2b18u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6cbcu)) return;
L_1d6cbc:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2b30u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6cd0u)) return;
L_1d6cd0:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2b50u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6ce4u)) return;
L_1d6ce4:;
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2b68u);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2281b0u, 0x1d6cf8u)) return;
L_1d6cf8:;
     if (call.callGuest(8, 0x206250u, 0x1d6d00u)) return;
L_1d6d00:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2064d0u, 0x1d6d08u)) return;
L_1d6d08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x2064d0u, 0x1d6d10u)) return;
L_1d6d10:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x204fb0u, 0x1d6d18u)) return;
L_1d6d18:;
     if (call.callGuest(8, 0x2066f8u, 0x1d6d20u)) return;
L_1d6d20:;
     if (call.callGuest(8, 0x20f8f8u, 0x1d6d28u)) return;
L_1d6d28:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(30) = bozo::sx32(BZ_W(2) + 0xfffffce0u);
    BZ_D(23) = bozo::sx32(BZ_W(3) + 0xfffffd10u);
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(22) = bozo::sx32(BZ_W(2) + 0xfffffca0u);
    BZ_D(21) = bozo::sx32(BZ_W(3) + 0xfffffd90u);
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0xfffffc40u);
    BZ_D(19) = bozo::sx32(BZ_W(3) + 0xfffffc20u);
    BZ_D(2) = 0x670000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0xfffffc60u);
    BZ_D(2) = 0x670000ull;
L_1d6d68:;
    BZ_D(16) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(3) = bozo::sx32(BZ_W(18) << 1);
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(16) + BZ_W(22));
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(20));
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(21));
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(7), BZ_W(3)); if (call.callGuest(8, 0x1d7188u, 0x1d6da0u)) return; // inputClearInputs__Fi
L_1d6da0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(18), BZ_W(5));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(19));
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(23));
L_1d6dc8:;
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x1d6dc8u)) return; goto L_1d6dc8; } }
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_SD(18) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { if (call.checkpoint(32, 0x1d6d68u)) return; goto L_1d6d68; } }
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    BZ_D(25) = 0x670000ull;
L_1d6e00:;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(30) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(30) << 8);
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0xfffffb20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffff200u);
    BZ_D(23) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(25));
    BZ_D(25) = 0x670000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0xfffffb00u);
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffb80u);
    BZ_D(4) = bozo::sx32(BZ_W(30) << 4);
    BZ_D(22) = bozo::sx32(BZ_W(4) + BZ_W(25));
    st<uint32_t>(call, (BZ_W(29) + 0x80u), BZ_W(3));
    BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(25) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0xfffffb60u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffc80u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffb40u);
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(2) + BZ_W(25));
    BZ_D(18) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(16) = BZ_D(30) + BZ_D(0);
L_1d6e70:;
    st<uint32_t>(call, BZ_W(22), BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(21));
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    st<uint32_t>(call, BZ_W(7), BZ_W(30));
    BZ_D(4) = BZ_D(30) + BZ_D(0);
    st128(call, (BZ_W(29) + 0xa0u), &BZ_Q(7));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u); if (call.callGuest(8, 0x205210u, 0x1d6e94u)) return;
L_1d6e94:;
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x200u);
    st<uint32_t>(call, BZ_W(19), BZ_W(0));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x8u);
    st<uint32_t>(call, BZ_W(20), BZ_W(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x8u);
    ld128(call, (BZ_W(29) + 0xa0u), &BZ_Q(7));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2u);
    BZ_D(2) = BZ_SD(21) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x8u); if (c) { if (call.checkpoint(32, 0x1d6e70u)) return; goto L_1d6e70; } }
    BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x80u)));
    BZ_D(2) = BZ_SD(30) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(25) = 0x670000ull; if (c) { if (call.checkpoint(32, 0x1d6e00u)) return; goto L_1d6e00; } }
    BZ_D(12) = 0x670000ull;
    BZ_D(8) = 0x670000ull;
    BZ_D(12) = bozo::sx32(BZ_W(12) + 0x360u);
    BZ_D(3) = 0x670000ull;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x380u);
    BZ_D(10) = 0x670000ull;
    BZ_D(6) = 0x670000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(2) = 0x670000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_W(12));
    BZ_D(7) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3b0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x3a0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x390u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x370u);
    BZ_D(14) = 0x670000ull;
    BZ_D(25) = 0x670000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_W(8));
    BZ_D(12) = bozo::sx32(BZ_W(3) + 0x490u);
    BZ_D(18) = 0x670000ull;
    BZ_D(30) = 0x670000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x350u);
    BZ_D(3) = 0x670000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(7) + 0x470u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_W(4));
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x3d0u);
    st<uint32_t>(call, (BZ_W(29) + 0x8cu), BZ_W(6));
    BZ_D(24) = 0x670000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_W(10));
    BZ_D(22) = 0x670000ull;
    BZ_D(20) = 0x670000ull;
    BZ_D(16) = 0x670000ull;
    BZ_D(23) = 0x670000ull;
    BZ_D(21) = 0x670000ull;
    BZ_D(19) = 0x670000ull;
    BZ_D(17) = 0x670000ull;
    BZ_D(15) = 0x670000ull;
    BZ_D(13) = 0x670000ull;
    BZ_D(11) = 0x670000ull;
    BZ_D(9) = 0x670000ull;
    st<uint32_t>(call, (BZ_W(29) + 0x9cu), BZ_W(14));
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x330u);
    BZ_D(2) = 0x670000ull;
    BZ_D(10) = bozo::sx32(BZ_W(5) + 0x480u);
    BZ_D(7) = bozo::sx32(BZ_W(30) + 0x3c0u);
    BZ_D(6) = bozo::sx32(BZ_W(3) + 0xfffffdb4u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd0a0u), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x210u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x320u);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_W(25));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x310u);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x440u);
    BZ_D(14) = bozo::sx32(BZ_W(2) + 0xfffffd80u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x460u);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x450u);
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x430u);
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x420u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x410u);
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x400u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x3f0u);
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x3e0u);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x96u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x32u);
L_1d6ff8:;
    st<uint32_t>(call, BZ_W(14), BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    st<uint32_t>(call, BZ_W(15), BZ_W(2));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x1u);
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0x4u);
    st<uint32_t>(call, BZ_W(22), BZ_W(30));
    BZ_D(15) = bozo::sx32(BZ_W(15) + 0x4u);
    st<uint32_t>(call, BZ_W(20), BZ_W(30));
    BZ_D(22) = bozo::sx32(BZ_W(22) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_W(30));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(30));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x18u);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    st<uint32_t>(call, BZ_W(24), BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(24) = bozo::sx32(BZ_W(24) + 0x4u);
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    st<uint32_t>(call, BZ_W(25), BZ_W(30));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x9cu)));
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x9cu), BZ_W(25));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
    st<uint32_t>(call, BZ_W(25), BZ_W(2));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x98u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x98u), BZ_W(25));
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8cu)));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x94u)));
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x94u), BZ_W(25));
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0xffu);
    st<uint32_t>(call, BZ_W(2), BZ_W(25));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x90u)));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x90u), BZ_W(2));
    st<uint32_t>(call, BZ_W(25), BZ_W(3));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x8cu), BZ_W(2));
    st<uint32_t>(call, BZ_W(25), BZ_W(5));
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x88u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x88u), BZ_W(2));
    st<uint32_t>(call, BZ_W(7), BZ_W(25));
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u)));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x84u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x84u), BZ_W(2));
    st<uint32_t>(call, BZ_W(25), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    st<uint32_t>(call, BZ_W(23), BZ_W(2));
    BZ_D(23) = bozo::sx32(BZ_W(23) + 0x4u);
    BZ_D(2) = BZ_SD(18) < 4ll ? 1u : 0u;
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xb0u)));
    BZ_D(25) = bozo::sx32(BZ_W(25) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0xb0u), BZ_W(25));
    st<uint32_t>(call, BZ_W(21), BZ_W(3));
    BZ_D(25) = bozo::sx32(BZ_W(0) + 0x5au);
    st<uint32_t>(call, BZ_W(19), BZ_W(5));
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x4u);
    st<uint32_t>(call, BZ_W(17), BZ_W(25));
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u);
    st<uint32_t>(call, BZ_W(13), BZ_W(0));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    st<uint32_t>(call, BZ_W(11), BZ_W(0));
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0x4u);
    st<uint32_t>(call, BZ_W(9), BZ_W(0));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0x4u);
    st<uint32_t>(call, BZ_W(8), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    st<uint32_t>(call, BZ_W(10), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    st<uint32_t>(call, BZ_W(12), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(12) + 0x4u); if (c) { if (call.checkpoint(32, 0x1d6ff8u)) return; goto L_1d6ff8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x150u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x140u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x130u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x120u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x110u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x100u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0xf0u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0xe0u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x160u); return; }
}
TMB_RESUMES(0x1d6bc0, 0x1d6c00u, 0x1d6c10u, 0x1d6c18u, 0x1d6c38u, 0x1d6c40u, 0x1d6c58u, 0x1d6c6cu, 0x1d6c80u, 0x1d6c94u, 0x1d6ca8u, 0x1d6cbcu, 0x1d6cd0u, 0x1d6ce4u, 0x1d6cf8u, 0x1d6d00u, 0x1d6d08u, 0x1d6d10u, 0x1d6d18u, 0x1d6d20u, 0x1d6d28u, 0x1d6d68u, 0x1d6da0u, 0x1d6dc8u, 0x1d6e00u, 0x1d6e70u, 0x1d6e94u, 0x1d6ff8u);

// inputClearInputs__Fi
TMB_ROUTINE(0x1d7188, "inputClearInputs__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d71ccu: goto L_1d71cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(17) << 5);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(18) = ld<uint8_t>(call, (BZ_W(16) + 0x1u));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(19) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x21d0b8u, 0x1d71ccu)) return;
L_1d71cc:;
    BZ_D(3) = 0x670000ull;
    BZ_D(17) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffcc0u);
    st<uint8_t>(call, (BZ_W(16) + 0x1u), static_cast<uint8_t>(BZ_W(18)));
    st<uint8_t>(call, BZ_W(16), static_cast<uint8_t>(BZ_W(19)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(0));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x1d7188, 0x1d71ccu);

// inputUpdate__Fv
TMB_ROUTINE(0x1d7208, "inputUpdate__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d7240u: goto L_1d7240;
    case 0x1d7250u: goto L_1d7250;
    case 0x1d7288u: goto L_1d7288;
    case 0x1d72b8u: goto L_1d72b8;
    case 0x1d72e0u: goto L_1d72e0;
    case 0x1d72f8u: goto L_1d72f8;
    case 0x1d7300u: goto L_1d7300;
    case 0x1d7324u: goto L_1d7324;
    case 0x1d7358u: goto L_1d7358;
    case 0x1d7360u: goto L_1d7360;
    case 0x1d7398u: goto L_1d7398;
    case 0x1d739cu: goto L_1d739c;
    case 0x1d73bcu: goto L_1d73bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(23) + 0x1u);
L_1d7240:;
    BZ_D(20) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(30) = bozo::sx32(BZ_W(23) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(20) << 2);
L_1d7250:;
    BZ_D(3) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffb00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(30));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc80u);
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(23) + BZ_D(0); if (c) { goto L_1d72f8; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x1d73e8u, 0x1d7288u)) return; // inputUpdateState__Fii
L_1d7288:;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = 0x670000ull;
    BZ_D(18) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(22) = bozo::sx32(BZ_W(3) + 0xfffffd10u);
    BZ_D(3) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffd40u);
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = bozo::sx32(BZ_W(18) + BZ_W(22));
L_1d72b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu); if (c) { goto L_1d72e0; } }
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_1d72e0; } }
    st<uint8_t>(call, BZ_W(17), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + BZ_W(22)); if (call.callGuest(8, 0x205bb0u, 0x1d72e0u)) return;
L_1d72e0:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0xffffffffu);
    { const bool c = BZ_SD(21) >= 0; BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (c) { if (call.checkpoint(32, 0x1d72b8u)) return; goto L_1d72b8; } }
    BZ_D(20) = BZ_D(19) + BZ_D(0); goto L_1d7300;
L_1d72f8:;
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x1u);
    BZ_D(20) = BZ_D(19) + BZ_D(0);
L_1d7300:;
    BZ_D(2) = BZ_SD(20) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) << 2); if (c) { if (call.checkpoint(32, 0x1d7250u)) return; goto L_1d7250; } }
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_SD(23) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(23) + 0x1u); if (c) { if (call.checkpoint(32, 0x1d7240u)) return; goto L_1d7240; } }
     if (call.callGuest(8, 0x1d78d0u, 0x1d7324u)) return;
L_1d7324:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd098u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_1d73bc; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(20) = bozo::sx32(BZ_W(2) + 0xfffffbe0u);
    BZ_D(3) = 0x670000ull;
    BZ_D(18) = bozo::sx32(BZ_W(4) + 0xfffffc00u);
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0xfffffbc0u);
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(16) = BZ_D(20) + BZ_D(0);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
L_1d7358:;
    BZ_D(4) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, 0x1d8380u, 0x1d7360u)) return; // inputAnyKey__Fi
L_1d7360:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(18), BZ_W(0)); goto L_1d739c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(20)); if (c) { goto L_1d7398; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(3) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_1d739c; } }
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    st<uint32_t>(call, BZ_W(17), BZ_W(22)); goto L_1d739c;
L_1d7398:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1d739c:;
    BZ_D(21) = bozo::sx32(BZ_W(21) + 0x1u);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = BZ_SD(21) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x4u); if (c) { if (call.checkpoint(32, 0x1d7358u)) return; goto L_1d7358; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
L_1d73bc:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x1d7208, 0x1d7240u, 0x1d7250u, 0x1d7288u, 0x1d72b8u, 0x1d72e0u, 0x1d72f8u, 0x1d7300u, 0x1d7324u, 0x1d7358u, 0x1d7360u, 0x1d7398u, 0x1d739cu, 0x1d73bcu);

// inputUpdateState__Fii
TMB_ROUTINE(0x1d73e8, "inputUpdateState__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d7438u: goto L_1d7438;
    case 0x1d7468u: goto L_1d7468;
    case 0x1d746cu: goto L_1d746c;
    case 0x1d749cu: goto L_1d749c;
    case 0x1d74bcu: goto L_1d74bc;
    case 0x1d74d0u: goto L_1d74d0;
    case 0x1d74f8u: goto L_1d74f8;
    case 0x1d7500u: goto L_1d7500;
    case 0x1d7520u: goto L_1d7520;
    case 0x1d752cu: goto L_1d752c;
    case 0x1d7530u: goto L_1d7530;
    case 0x1d753cu: goto L_1d753c;
    case 0x1d7550u: goto L_1d7550;
    case 0x1d7568u: goto L_1d7568;
    case 0x1d757cu: goto L_1d757c;
    case 0x1d7584u: goto L_1d7584;
    case 0x1d7590u: goto L_1d7590;
    case 0x1d75b0u: goto L_1d75b0;
    case 0x1d75b8u: goto L_1d75b8;
    case 0x1d75ccu: goto L_1d75cc;
    case 0x1d75e0u: goto L_1d75e0;
    case 0x1d75fcu: goto L_1d75fc;
    case 0x1d7618u: goto L_1d7618;
    case 0x1d7660u: goto L_1d7660;
    case 0x1d7674u: goto L_1d7674;
    case 0x1d7678u: goto L_1d7678;
    case 0x1d7694u: goto L_1d7694;
    case 0x1d769cu: goto L_1d769c;
    case 0x1d76a8u: goto L_1d76a8;
    case 0x1d76c8u: goto L_1d76c8;
    case 0x1d76d0u: goto L_1d76d0;
    case 0x1d76e0u: goto L_1d76e0;
    case 0x1d76ecu: goto L_1d76ec;
    case 0x1d7718u: goto L_1d7718;
    case 0x1d7720u: goto L_1d7720;
    case 0x1d772cu: goto L_1d772c;
    case 0x1d7740u: goto L_1d7740;
    case 0x1d774cu: goto L_1d774c;
    case 0x1d7750u: goto L_1d7750;
    case 0x1d775cu: goto L_1d775c;
    case 0x1d7770u: goto L_1d7770;
    case 0x1d777cu: goto L_1d777c;
    case 0x1d779cu: goto L_1d779c;
    case 0x1d77a4u: goto L_1d77a4;
    case 0x1d77b8u: goto L_1d77b8;
    case 0x1d77bcu: goto L_1d77bc;
    case 0x1d77c0u: goto L_1d77c0;
    case 0x1d77ccu: goto L_1d77cc;
    case 0x1d77f8u: goto L_1d77f8;
    case 0x1d7818u: goto L_1d7818;
    case 0x1d7858u: goto L_1d7858;
    case 0x1d785cu: goto L_1d785c;
    case 0x1d7868u: goto L_1d7868;
    case 0x1d7890u: goto L_1d7890;
    case 0x1d78a4u: goto L_1d78a4;
    case 0x1d78a8u: goto L_1d78a8;
    case 0x1d78acu: goto L_1d78ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(3) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffb00u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(19) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(18) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x2055e0u, 0x1d7438u)) return;
L_1d7438:;
    BZ_D(5) = 0x670000ull;
    BZ_D(17) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xfffffb60u);
    BZ_D(20) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (c) { goto L_1d7468; } }
    BZ_D(21) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_1d746c;
L_1d7468:;
    BZ_D(21) = 0x670000ull;
L_1d746c:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = BZ_D(4) < 0x64ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_1d77cc; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x2ba0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1d749cu: goto L_1d749c; case 0x1d77ccu: goto L_1d77cc; case 0x1d753cu: goto L_1d753c; case 0x1d7568u: goto L_1d7568; case 0x1d7584u: goto L_1d7584; case 0x1d75ccu: goto L_1d75cc; case 0x1d769cu: goto L_1d769c; case 0x1d76e0u: goto L_1d76e0; case 0x1d7720u: goto L_1d7720; case 0x1d7740u: goto L_1d7740; case 0x1d7770u: goto L_1d7770; case 0x1d77b8u: goto L_1d77b8; default: break; } call.jumpGuest(target); return; }
L_1d749c:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffb60u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d74bc; } }
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
L_1d74bc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2059c0u, 0x1d74d0u)) return;
L_1d74d0:;
    BZ_D(3) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffba0u);
    BZ_D(16) = bozo::sx32(BZ_W(20) + BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(16), BZ_W(2)); if (c) { goto L_1d78a8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2059c0u, 0x1d74f8u)) return;
L_1d74f8:;
    { const bool c = BZ_SD(2) > 0; if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(2)); goto L_1d7500; } }
L_1d7500:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_1d7520; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u); if (c) { goto L_1d752c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x63u); goto L_1d7530;
L_1d7520:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x28u); goto L_1d7530;
L_1d752c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x46u);
L_1d7530:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); goto L_1d78a8;
L_1d753c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2059c0u, 0x1d7550u)) return;
L_1d7550:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u); if (c) { goto L_1d77b8; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1d7568:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x205af8u, 0x1d757cu)) return;
L_1d757c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d7750;
L_1d7584:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2056f8u, 0x1d7590u)) return;
L_1d7590:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1d75b0; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1d75b0:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2056f8u, 0x1d75b8u)) return;
L_1d75b8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2)); goto L_1d78a4;
L_1d75cc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x205780u, 0x1d75e0u)) return;
L_1d75e0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1d75fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
L_1d75fc:;
    BZ_D(6) = 0x670000ull;
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0xfffffce0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5u);
L_1d7618:;
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    { const bool c = BZ_SD(4) >= 0;  if (c) { if (call.checkpoint(32, 0x1d7618u)) return; goto L_1d7618; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0xfffffce0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(3) + 0x1u), static_cast<uint8_t>(BZ_W(7))); if (call.callGuest(8, 0x205c68u, 0x1d7660u)) return;
L_1d7660:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u); if (c) { goto L_1d7678; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x2b80u); if (call.callGuest(8, 0x21d1c8u, 0x1d7674u)) return;
L_1d7674:;
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
L_1d7678:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (call.callGuest(8, 0x2056f8u, 0x1d7694u)) return;
L_1d7694:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); goto L_1d78ac;
L_1d769c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2056f8u, 0x1d76a8u)) return;
L_1d76a8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1d76c8; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1d76c8:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2056f8u, 0x1d76d0u)) return;
L_1d76d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u); goto L_1d775c;
L_1d76e0:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x205ea8u, 0x1d76ecu)) return;
L_1d76ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u); if (c) { goto L_1d7718; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc60u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x63u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
L_1d7718:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4bu); goto L_1d77c0;
L_1d7720:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x205ea8u, 0x1d772cu)) return;
L_1d772c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u); if (c) { goto L_1d77bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4cu); goto L_1d77c0;
L_1d7740:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x205f08u, 0x1d774cu)) return;
L_1d774c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d7750:;
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
L_1d775c:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); goto L_1d78a8;
L_1d7770:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2056f8u, 0x1d777cu)) return;
L_1d777c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_1d779c; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_1d779c:;
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x2056f8u, 0x1d77a4u)) return;
L_1d77a4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4eu); goto L_1d77c0;
L_1d77b8:;
    BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u);
L_1d77bc:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x63u);
L_1d77c0:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(3)); goto L_1d78a8;
L_1d77cc:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffb60u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(22) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d7868; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d77f8; } }
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_1d7868; } }
L_1d77f8:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(16) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x205560u, 0x1d7818u)) return;
L_1d7818:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d7868; } }
    BZ_D(2) = ld<uint8_t>(call, BZ_W(16));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = 0x670000ull; if (c) { goto L_1d7868; } }
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffc60u);
    BZ_D(5) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x1u)); if (c) { goto L_1d7858; } }
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(21) + 0xfffffb80u); if (c) { goto L_1d7858; } }
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_1d785c;
L_1d7858:;
    BZ_D(22) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d785c:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffc60u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_1d7868:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d7890; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2)); goto L_1d78ac;
L_1d7890:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u)); if (c) { goto L_1d78ac; } }
L_1d78a4:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
L_1d78a8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
L_1d78ac:;
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x1d73e8, 0x1d7438u, 0x1d7468u, 0x1d746cu, 0x1d749cu, 0x1d74bcu, 0x1d74d0u, 0x1d74f8u, 0x1d7500u, 0x1d7520u, 0x1d752cu, 0x1d7530u, 0x1d753cu, 0x1d7550u, 0x1d7568u, 0x1d757cu, 0x1d7584u, 0x1d7590u, 0x1d75b0u, 0x1d75b8u, 0x1d75ccu, 0x1d75e0u, 0x1d75fcu, 0x1d7618u, 0x1d7660u, 0x1d7674u, 0x1d7678u, 0x1d7694u, 0x1d769cu, 0x1d76a8u, 0x1d76c8u, 0x1d76d0u, 0x1d76e0u, 0x1d76ecu, 0x1d7718u, 0x1d7720u, 0x1d772cu, 0x1d7740u, 0x1d774cu, 0x1d7750u, 0x1d775cu, 0x1d7770u, 0x1d777cu, 0x1d779cu, 0x1d77a4u, 0x1d77b8u, 0x1d77bcu, 0x1d77c0u, 0x1d77ccu, 0x1d77f8u, 0x1d7818u, 0x1d7858u, 0x1d785cu, 0x1d7868u, 0x1d7890u, 0x1d78a4u, 0x1d78a8u, 0x1d78acu);

// inputLgConvertPositionData__FiP13lgDevPosition
TMB_ROUTINE(0x1d7ba0, "inputLgConvertPositionData__FiP13lgDevPosition", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d7bfcu: goto L_1d7bfc;
    case 0x1d7c0cu: goto L_1d7c0c;
    case 0x1d7c28u: goto L_1d7c28;
    case 0x1d7c38u: goto L_1d7c38;
    case 0x1d7c4cu: goto L_1d7c4c;
    case 0x1d7c5cu: goto L_1d7c5c;
    case 0x1d7c60u: goto L_1d7c60;
    case 0x1d7c90u: goto L_1d7c90;
    case 0x1d7c9cu: goto L_1d7c9c;
    case 0x1d7cb0u: goto L_1d7cb0;
    case 0x1d7cc8u: goto L_1d7cc8;
    case 0x1d7cd4u: goto L_1d7cd4;
    case 0x1d7cd8u: goto L_1d7cd8;
    case 0x1d7ce0u: goto L_1d7ce0;
    case 0x1d7ce4u: goto L_1d7ce4;
    case 0x1d7d0cu: goto L_1d7d0c;
    case 0x1d7d24u: goto L_1d7d24;
    case 0x1d7d44u: goto L_1d7d44;
    case 0x1d7d5cu: goto L_1d7d5c;
    case 0x1d7d68u: goto L_1d7d68;
    case 0x1d7d70u: goto L_1d7d70;
    case 0x1d7d8cu: goto L_1d7d8c;
    case 0x1d7d90u: goto L_1d7d90;
    case 0x1d7d9cu: goto L_1d7d9c;
    case 0x1d7dacu: goto L_1d7dac;
    case 0x1d7db0u: goto L_1d7db0;
    case 0x1d7de4u: goto L_1d7de4;
    case 0x1d7e00u: goto L_1d7e00;
    case 0x1d7e08u: goto L_1d7e08;
    case 0x1d7e1cu: goto L_1d7e1c;
    case 0x1d7e30u: goto L_1d7e30;
    case 0x1d7e54u: goto L_1d7e54;
    case 0x1d7e5cu: goto L_1d7e5c;
    case 0x1d7e74u: goto L_1d7e74;
    case 0x1d7e88u: goto L_1d7e88;
    case 0x1d7e94u: goto L_1d7e94;
    case 0x1d7ea0u: goto L_1d7ea0;
    case 0x1d7eacu: goto L_1d7eac;
    case 0x1d7eb8u: goto L_1d7eb8;
    case 0x1d7ec4u: goto L_1d7ec4;
    case 0x1d7ee8u: goto L_1d7ee8;
    case 0x1d7efcu: goto L_1d7efc;
    case 0x1d7f04u: goto L_1d7f04;
    case 0x1d7f18u: goto L_1d7f18;
    case 0x1d7f78u: goto L_1d7f78;
    case 0x1d7fa8u: goto L_1d7fa8;
    case 0x1d7fd4u: goto L_1d7fd4;
    case 0x1d7fd8u: goto L_1d7fd8;
    case 0x1d7fe8u: goto L_1d7fe8;
    case 0x1d7ff0u: goto L_1d7ff0;
    case 0x1d802cu: goto L_1d802c;
    case 0x1d8048u: goto L_1d8048;
    case 0x1d804cu: goto L_1d804c;
    case 0x1d8058u: goto L_1d8058;
    case 0x1d8068u: goto L_1d8068;
    case 0x1d8078u: goto L_1d8078;
    case 0x1d8088u: goto L_1d8088;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = bozo::sx32(BZ_W(17) << 5);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffa00u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = 0x100000ull;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0x2u));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(3) = ~(BZ_D(0) | BZ_D(3));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 16);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(5) & BZ_D(4);
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(16) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 16)); if (c) { goto L_1d7bfc; } }
    BZ_D(16) = BZ_D(16) | 0x8ull;
L_1d7bfc:;
    BZ_D(2) = 0x200000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x1ull; goto L_1d7c0c; } }
L_1d7c0c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd098u)));
    { const bool c = BZ_D(7) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1d7c60; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x4000ull; goto L_1d7c28; } }
L_1d7c28:;
    BZ_D(2) = 0x40000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x2000ull; goto L_1d7c38; } }
L_1d7c38:;
    BZ_D(2) = 0x20000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffff8000u); if (c) { goto L_1d7c4c; } }
    BZ_D(16) = BZ_D(16) | BZ_D(2);
L_1d7c4c:;
    BZ_D(2) = 0x80000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x1000ull; goto L_1d7c5c; } }
L_1d7c5c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u);
L_1d7c60:;
    BZ_D(4) = 0x670000ull;
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffdb0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(3) = BZ_D(2) & 0x80ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(2) & 0x20ull; if (c) { goto L_1d7c9c; } }
    BZ_D(2) = 0x400000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x400ull; goto L_1d7c90; } }
L_1d7c90:;
    BZ_D(2) = 0x800000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2); goto L_1d7cd8;
L_1d7c9c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x80000ull; if (c) { goto L_1d7cc8; } }
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x800ull; goto L_1d7cb0; } }
L_1d7cb0:;
    BZ_D(2) = 0x20000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x400ull; goto L_1d7ce0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1d7ce4;
L_1d7cc8:;
    BZ_D(2) = BZ_D(6) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x400ull; goto L_1d7cd4; } }
L_1d7cd4:;
    BZ_D(2) = BZ_D(5) & 0x8ull;
L_1d7cd8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x800ull; goto L_1d7ce0; } }
L_1d7ce0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
L_1d7ce4:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xfffffdb0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(3) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x2000000ull; if (c) { goto L_1d7d24; } }
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x200ull; goto L_1d7d0c; } }
L_1d7d0c:;
    BZ_D(2) = 0x1000000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x100ull; goto L_1d7dac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1d7db0;
L_1d7d24:;
    BZ_D(2) = BZ_D(3) & 0x20ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(6) & 0x1ull; if (c) { goto L_1d7d70; } }
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1d7d5c; } }
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x4000ull; goto L_1d7d44; } }
L_1d7d44:;
    BZ_D(2) = 0x40000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x2000ull; goto L_1d7dac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); goto L_1d7db0;
L_1d7d5c:;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x100ull; goto L_1d7d68; } }
L_1d7d68:;
    BZ_D(2) = 0x40000ull; goto L_1d7d9c;
L_1d7d70:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x100ull; goto L_1d7d8c; } }
    BZ_D(2) = 0x40000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(6) & 0x2ull; if (c) { goto L_1d7d90; } }
    BZ_D(16) = BZ_D(16) | 0x100ull;
L_1d7d8c:;
    BZ_D(2) = BZ_D(6) & 0x2ull;
L_1d7d90:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x200ull; goto L_1d7dac; } }
    BZ_D(2) = 0x10000ull;
L_1d7d9c:;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u); if (c) { goto L_1d7db0; } }
    BZ_D(16) = BZ_D(16) | 0x200ull;
L_1d7dac:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x18u);
L_1d7db0:;
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xfffffdb0u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(3) & 0x20ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d7e74; } }
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = BZ_D(3) & 0x80ull; if (c) { goto L_1d7e08; } }
    BZ_D(2) = 0x80000ull;
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x1000ull; goto L_1d7de4; } }
L_1d7de4:;
    BZ_D(2) = 0x20000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = 0x10000ull; goto L_1d7e00; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffff8000u);
    BZ_D(16) = BZ_D(16) | BZ_D(2);
    BZ_D(2) = 0x10000ull;
L_1d7e00:;
    BZ_D(2) = BZ_D(5) & BZ_D(2); goto L_1d7e54;
L_1d7e08:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x80000ull; if (c) { goto L_1d7e30; } }
    BZ_D(2) = BZ_D(6) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x1000ull; goto L_1d7e1c; } }
L_1d7e1c:;
    BZ_D(2) = 0x20000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffff8000u); if (c) { goto L_1d7e30; } }
    BZ_D(16) = BZ_D(16) | BZ_D(2);
L_1d7e30:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffdb0u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = BZ_D(2) & 0x100ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x10000ull; if (c) { goto L_1d8048; } }
    BZ_D(2) = BZ_D(6) & BZ_D(2);
L_1d7e54:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x4000ull; goto L_1d7e5c; } }
L_1d7e5c:;
    BZ_D(2) = 0x40000ull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x2000ull; goto L_1d8048; } }
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(18) + 0x9u)); goto L_1d804c;
L_1d7e74:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = BZ_D(6) & 0x10ull; if (c) { goto L_1d7efc; } }
    BZ_D(2) = BZ_D(6) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x80ull; goto L_1d7e88; } }
L_1d7e88:;
    BZ_D(2) = BZ_D(5) & 0x2ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x20ull; goto L_1d7e94; } }
L_1d7e94:;
    BZ_D(2) = BZ_D(5) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x10ull; goto L_1d7ea0; } }
L_1d7ea0:;
    BZ_D(2) = BZ_D(5) & 0x8ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x1000ull; goto L_1d7eac; } }
L_1d7eac:;
    BZ_D(2) = BZ_D(5) & 0x10ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x40ull; goto L_1d7eb8; } }
L_1d7eb8:;
    BZ_D(2) = BZ_D(5) & 0x20ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x4000ull; goto L_1d7ec4; } }
L_1d7ec4:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(17) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffe10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffff80u);
    BZ_D(2) = BZ_SD(3) < 11ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x2000ull; goto L_1d7ee8; } }
L_1d7ee8:;
    BZ_D(2) = BZ_SD(3) < -10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffff8000u); if (c) { goto L_1d8048; } }
    BZ_D(16) = BZ_D(16) | BZ_D(2); goto L_1d8048;
L_1d7efc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x40ull; goto L_1d7f04; } }
L_1d7f04:;
    BZ_D(2) = BZ_D(5) & 0x20ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d7fe8; } }
     if (call.callGuest(8, 0x1f6a50u, 0x1d7f18u)) return; // timerGetFieldsLastFrame__Fv
L_1d7f18:;
    BZ_D(4) = 0x670000ull;
    BZ_D(7) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x480u);
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4a0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(5)); if (c) { goto L_1d7f78; } }
    BZ_D(3) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x470u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_1d7fd4; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(0)); goto L_1d7fd4;
L_1d7f78:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x470u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(4) != BZ_D(3); BZ_D(2) = BZ_SD(5) < 61ll ? 1u : 0u; if (c) { goto L_1d7fa8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d7fd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    st<uint32_t>(call, BZ_W(6), BZ_W(2)); goto L_1d7fd4;
L_1d7fa8:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_SD(5) < 31ll ? 1u : 0u; if (c) { goto L_1d7fd4; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d7fd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(6), BZ_W(0)); goto L_1d7fd4; } }
    BZ_D(2) = BZ_SD(5) < 241ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d7fd8; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
L_1d7fd4:;
    BZ_D(2) = 0x670000ull;
L_1d7fd8:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x490u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0)); goto L_1d8048;
L_1d7fe8:;
     if (call.callGuest(8, 0x1f6a50u, 0x1d7ff0u)) return; // timerGetFieldsLastFrame__Fv
L_1d7ff0:;
    BZ_D(4) = 0x670000ull;
    BZ_D(5) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x490u);
    BZ_D(4) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
    BZ_D(3) = BZ_SD(3) < 31ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d802c; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x470u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(2) = 0x670000ull;
L_1d802c:;
    BZ_D(3) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4a0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x480u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_1d8048:;
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(18) + 0x9u));
L_1d804c:;
    BZ_D(2) = BZ_D(5) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x10ull; goto L_1d8058; } }
L_1d8058:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x20ull; goto L_1d8068; } }
L_1d8068:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffffcu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x40ull; goto L_1d8078; } }
L_1d8078:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0xfffffffau);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(16) | 0x80ull; goto L_1d8088; } }
L_1d8088:;
    BZ_D(2) = bozo::sx32(BZ_W(20) + 0xfffffa00u);
    BZ_D(3) = ~(BZ_D(0) | BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(19));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint16_t>(call, (BZ_W(2) + 0x2u), static_cast<uint16_t>(BZ_W(3)));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1d7ba0, 0x1d7bfcu, 0x1d7c0cu, 0x1d7c28u, 0x1d7c38u, 0x1d7c4cu, 0x1d7c5cu, 0x1d7c60u, 0x1d7c90u, 0x1d7c9cu, 0x1d7cb0u, 0x1d7cc8u, 0x1d7cd4u, 0x1d7cd8u, 0x1d7ce0u, 0x1d7ce4u, 0x1d7d0cu, 0x1d7d24u, 0x1d7d44u, 0x1d7d5cu, 0x1d7d68u, 0x1d7d70u, 0x1d7d8cu, 0x1d7d90u, 0x1d7d9cu, 0x1d7dacu, 0x1d7db0u, 0x1d7de4u, 0x1d7e00u, 0x1d7e08u, 0x1d7e1cu, 0x1d7e30u, 0x1d7e54u, 0x1d7e5cu, 0x1d7e74u, 0x1d7e88u, 0x1d7e94u, 0x1d7ea0u, 0x1d7eacu, 0x1d7eb8u, 0x1d7ec4u, 0x1d7ee8u, 0x1d7efcu, 0x1d7f04u, 0x1d7f18u, 0x1d7f78u, 0x1d7fa8u, 0x1d7fd4u, 0x1d7fd8u, 0x1d7fe8u, 0x1d7ff0u, 0x1d802cu, 0x1d8048u, 0x1d804cu, 0x1d8058u, 0x1d8068u, 0x1d8078u, 0x1d8088u);

// inputSetActuator__FiUcUci
TMB_ROUTINE(0x1d80b8, "inputSetActuator__FiUcUci", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8144u: goto L_1d8144;
    case 0x1d8178u: goto L_1d8178;
    case 0x1d817cu: goto L_1d817c;
    case 0x1d81ccu: goto L_1d81cc;
    case 0x1d81d0u: goto L_1d81d0;
    case 0x1d8200u: goto L_1d8200;
    case 0x1d8240u: goto L_1d8240;
    case 0x1d8288u: goto L_1d8288;
    case 0x1d82acu: goto L_1d82ac;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffca0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(19) = bozo::sx32(BZ_W(16) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(20) = BZ_D(19) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(18) = BZ_D(7) + BZ_D(0);
    BZ_D(8) = BZ_D(5) & 0xffull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = BZ_D(6) & 0xffull; if (c) { goto L_1d8200; } }
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1d8144; } }
    BZ_D(9) = 0x670000ull;
    BZ_D(5) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xfffffd10u);
    BZ_D(3) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffd40u);
    BZ_D(7) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(8)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint32_t>(call, BZ_W(7), BZ_W(0));
    st<uint8_t>(call, (BZ_W(4) + 0x1u), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0)); goto L_1d81cc;
L_1d8144:;
    { const bool c = BZ_D(8) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1d8178; } }
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(9) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffd40u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(5) = bozo::sx32(BZ_W(9) + 0xfffffd10u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(18));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(8))); goto L_1d817c;
L_1d8178:;
    BZ_D(9) = 0x670000ull;
L_1d817c:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d81cc; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd40u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = BZ_SD(3) < BZ_SD(18) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_1d81cc; } }
    BZ_D(3) = bozo::sx32(BZ_W(9) + 0xfffffd10u);
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(2) = BZ_D(2) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u); goto L_1d81d0; } }
    st<uint8_t>(call, BZ_W(4), static_cast<uint8_t>(BZ_W(17)));
    st<uint32_t>(call, BZ_W(5), BZ_W(18));
L_1d81cc:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x6u);
L_1d81d0:;
    BZ_D(3) = 0x670000ull;
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(6));
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffb20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffb40u);
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(9) + 0xfffffd10u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(7)); if (call.callGuest(8, 0x205bb0u, 0x1d8200u)) return;
L_1d8200:;
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd90u);
    BZ_D(2) = bozo::sx32(BZ_W(20) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1d82ac; } }
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d8240; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1d9ac8u); return; /* inputStopLgLargeActuatorEffect__Fi */
L_1d8240:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_1d82ac; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x410u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x420u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x430u);
    BZ_D(4) = bozo::sx32(BZ_W(19) + BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(6) = bozo::sx32(BZ_W(17) >> 1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d9968u, 0x1d8288u)) return;
L_1d8288:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); call.jumpGuest(0x1d9ab0u); return; /* inputStartLgLargeActuatorEffect__Fi */
L_1d82ac:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1d80b8, 0x1d8144u, 0x1d8178u, 0x1d817cu, 0x1d81ccu, 0x1d81d0u, 0x1d8200u, 0x1d8240u, 0x1d8288u, 0x1d82acu);

// inputUsingActuator__Fi
TMB_ROUTINE(0x1d82c8, "inputUsingActuator__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffca0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputUseActuator__Fib
TMB_ROUTINE(0x1d82e0, "inputUseActuator__Fib", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffca0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(4), BZ_W(5)); return; }
}

// inputSetPlayerActuator__Fib
TMB_ROUTINE(0x1d82f8, "inputSetPlayerActuator__Fib", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8330u: goto L_1d8330;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d8330; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc40u);
    BZ_D(4) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffca0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { st<uint32_t>(call, BZ_W(2), BZ_W(6)); return; }
L_1d8330:;
    BZ_D(2) = 0x670000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffb00u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffca0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    { st<uint32_t>(call, BZ_W(4), BZ_W(6)); return; }
}
TMB_RESUMES(0x1d82f8, 0x1d8330u);

// inputUseLgActuator__Fib
TMB_ROUTINE(0x1d8368, "inputUseLgActuator__Fib", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd90u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(4), BZ_W(5)); return; }
}

// inputAnyKey__Fi
TMB_ROUTINE(0x1d8380, "inputAnyKey__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d83c4u: goto L_1d83c4;
    case 0x1d83d4u: goto L_1d83d4;
    case 0x1d83dcu: goto L_1d83dc;
    case 0x1d83e4u: goto L_1d83e4;
    case 0x1d83f4u: goto L_1d83f4;
    case 0x1d8400u: goto L_1d8400;
    case 0x1d8404u: goto L_1d8404;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8400; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd098u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d83dc; } }
     if (call.callGuest(8, 0x1d8d70u, 0x1d83c4u)) return; // inputUsingUSB__Fi
L_1d83c4:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1d83dc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x1d83d4u)) return; // inputGetPadButtons__Fi
L_1d83d4:;
    BZ_D(17) = BZ_D(0) < BZ_D(2) ? 1u : 0u; goto L_1d8400;
L_1d83dc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x1d83e4u)) return; // inputGetPadButtons__Fi
L_1d83e4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d8400; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d84a0u, 0x1d83f4u)) return; // inputGetPadAnalog__Fi
L_1d83f4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_1d8404; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d8400:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_1d8404:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1d8380, 0x1d83c4u, 0x1d83d4u, 0x1d83dcu, 0x1d83e4u, 0x1d83f4u, 0x1d8400u, 0x1d8404u);

// inputIsCtlAvailable__Fib
TMB_ROUTINE(0x1d8418, "inputIsCtlAvailable__Fib", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputGetPadButtons__Fi
TMB_ROUTINE(0x1d8430, "inputGetPadButtons__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8464u: goto L_1d8464;
    default: break;
    }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8464; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(2) + 0x2u))));
    BZ_D(5) = ~(BZ_D(0) | BZ_D(3));
L_1d8464:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x1d8430, 0x1d8464u);

// inputGetPadType__Fi
TMB_ROUTINE(0x1d8470, "inputGetPadType__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffba0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputGetCtlPadState__Fi
TMB_ROUTINE(0x1d8488, "inputGetCtlPadState__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffb60u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputGetPadAnalog__Fi
TMB_ROUTINE(0x1d84a0, "inputGetPadAnalog__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d84dcu: goto L_1d84dc;
    case 0x1d84ecu: goto L_1d84ec;
    case 0x1d8504u: goto L_1d8504;
    case 0x1d851cu: goto L_1d851c;
    case 0x1d8530u: goto L_1d8530;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8530; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x1d84dcu)) return; // inputFixAnalogValue__Fii
L_1d84dc:;
    BZ_D(16) = BZ_D(2) & 0xffull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d8da8u, 0x1d84ecu)) return; // inputFixAnalogValue__Fii
L_1d84ec:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 8);
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = BZ_D(16) | BZ_D(2); if (call.callGuest(8, 0x1d8da8u, 0x1d8504u)) return; // inputFixAnalogValue__Fii
L_1d8504:;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 16);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = BZ_D(16) | BZ_D(2); if (call.callGuest(8, 0x1d8da8u, 0x1d851cu)) return; // inputFixAnalogValue__Fii
L_1d851c:;
    BZ_D(3) = 0xff0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 24);
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(16) = BZ_D(16) & BZ_D(3);
    BZ_D(16) = BZ_D(16) | BZ_D(2);
L_1d8530:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x1d84a0, 0x1d84dcu, 0x1d84ecu, 0x1d8504u, 0x1d851cu, 0x1d8530u);

// inputSetInputMode__Fi
TMB_ROUTINE(0x1d8548, "inputSetInputMode__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8580u: goto L_1d8580;
    case 0x1d85a0u: goto L_1d85a0;
    case 0x1d85a8u: goto L_1d85a8;
    case 0x1d85b0u: goto L_1d85b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd098u), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_1d85a0; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffbc0u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffc00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffbe0u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x7u);
L_1d8580:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    { const bool c = BZ_SD(16) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x1d8580u)) return; goto L_1d8580; } }
L_1d85a0:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_1d85a8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d7188u, 0x1d85b0u)) return; // inputClearInputs__Fi
L_1d85b0:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < 8ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { if (call.checkpoint(32, 0x1d85a8u)) return; goto L_1d85a8; } }
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1d8548, 0x1d8580u, 0x1d85a0u, 0x1d85a8u, 0x1d85b0u);

// inputSetAlternateButtons__Fii
TMB_ROUTINE(0x1d85d0, "inputSetAlternateButtons__Fii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8608u: goto L_1d8608;
    default: break;
    }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d8608; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc40u);
    BZ_D(4) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffc20u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    { st<uint32_t>(call, BZ_W(2), BZ_W(6)); return; }
L_1d8608:;
    BZ_D(2) = 0x670000ull;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffb00u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffc20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(5));
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    { st<uint32_t>(call, BZ_W(4), BZ_W(6)); return; }
}
TMB_RESUMES(0x1d85d0, 0x1d8608u);

// inputGetAlternateButtons__Fi
TMB_ROUTINE(0x1d8640, "inputGetAlternateButtons__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputGetPlayerPad__Fi
TMB_ROUTINE(0x1d8658, "inputGetPlayerPad__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d869cu: goto L_1d869c;
    case 0x1d86a4u: goto L_1d86a4;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(2) = 0x670000ull; if (c) { goto L_1d86a4; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(7) = bozo::sx32(BZ_W(2) + 0xfffffb00u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffb80u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x10u))); goto L_1d869c; } }
    st<uint32_t>(call, (BZ_W(28) + 0xffffd09cu), BZ_W(5));
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
L_1d869c:;
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd09cu), BZ_W(0)); return; }
L_1d86a4:;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); return; }
}
TMB_RESUMES(0x1d8658, 0x1d869cu, 0x1d86a4u);

// inputIsMtapConnected__Fv
TMB_ROUTINE(0x1d86b8, "inputIsMtapConnected__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d86fcu: goto L_1d86fc;
    case 0x1d8704u: goto L_1d8704;
    default: break;
    }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xfffffb00u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0xfffffb80u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d86fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd09cu))); goto L_1d8704; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d86fc:;
    st<uint32_t>(call, (BZ_W(28) + 0xffffd09cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd09cu)));
L_1d8704:;
    { BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u; return; }
}
TMB_RESUMES(0x1d86b8, 0x1d86fcu, 0x1d8704u);

// inputGetAnyInput__Fi
TMB_ROUTINE(0x1d8710, "inputGetAnyInput__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8744u: goto L_1d8744;
    case 0x1d8758u: goto L_1d8758;
    case 0x1d875cu: goto L_1d875c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc00u);
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d875c; } }
    BZ_D(4) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x1d8380u, 0x1d8744u)) return; // inputAnyKey__Fi
L_1d8744:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d8758; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_1d875c;
L_1d8758:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1d875c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1d8710, 0x1d8744u, 0x1d8758u, 0x1d875cu);

// inputGetInput__Fii
TMB_ROUTINE(0x1d8770, "inputGetInput__Fii", calls, none)
{
    TMB_LIFTED;
    bool recursed = false;
    switch (call.from)
    {
    case 0x1d87c4u: goto L_1d87c4;
    case 0x1d87d8u: goto L_1d87d8;
    case 0x1d87e4u: goto L_1d87e4;
    case 0x1d87ecu: goto L_1d87ec;
    case 0x1d8814u: goto L_1d8814;
    case 0x1d8828u: goto L_1d8828;
    case 0x1d886cu: goto L_1d886c;
    case 0x1d8880u: goto L_1d8880;
    case 0x1d88a4u: goto L_1d88a4;
    case 0x1d88c0u: goto L_1d88c0;
    case 0x1d88d0u: goto L_1d88d0;
    case 0x1d88dcu: goto L_1d88dc;
    case 0x1d88f0u: goto L_1d88f0;
    case 0x1d88fcu: goto L_1d88fc;
    case 0x1d890cu: goto L_1d890c;
    case 0x1d8920u: goto L_1d8920;
    case 0x1d8930u: goto L_1d8930;
    case 0x1d8944u: goto L_1d8944;
    case 0x1d8950u: goto L_1d8950;
    case 0x1d8964u: goto L_1d8964;
    case 0x1d8970u: goto L_1d8970;
    case 0x1d8980u: goto L_1d8980;
    case 0x1d8984u: goto L_1d8984;
    case 0x1d898cu: goto L_1d898c;
    case 0x1d89c4u: goto L_1d89c4;
    case 0x1d89ccu: goto L_1d89cc;
    case 0x1d89d8u: goto L_1d89d8;
    case 0x1d89dcu: goto L_1d89dc;
    case 0x1d89e0u: goto L_1d89e0;
    default: break;
    }
L_1d8770:;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(19) = bozo::sx32(BZ_W(18) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d89dc; } }
    { const bool c = BZ_SD(18) >= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd098u))); if (c) { goto L_1d87ec; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); recursed = true; if (call.callGuest(8, 0x1d8770u, 0x1d87c4u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1d87c4u); if (ctx->leaving) return; } // inputGetInput__Fii
L_1d87c4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d87e4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); recursed = true; if (call.callGuest(8, 0x1d8770u, 0x1d87d8u)) return; if (BOZO_UNLIKELY(ctx->outcall)) { bozo_leave(rdram, ctx, rt, 0x1d87d8u); if (ctx->leaving) return; } // inputGetInput__Fii
L_1d87d8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1d89dc; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
L_1d87e4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_1d89dc;
L_1d87ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d8828; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc00u);
    BZ_D(17) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d8984; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8c58u, 0x1d8814u)) return; // inputGetShellAnalogInput__Fii
L_1d8814:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d8984; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(17), BZ_W(3)); goto L_1d89e0;
L_1d8828:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc20u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_1d8984; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 2049ll ? 1u : 0u; if (c) { goto L_1d890c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_1d8880; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 513ll ? 1u : 0u; if (c) { goto L_1d88dc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1d886c; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d88c0; } }
     goto L_1d8984;
L_1d886c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x400u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d88fc; } }
     goto L_1d8984;
L_1d8880:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2000u);
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = BZ_SD(16) < 8193ll ? 1u : 0u; if (c) { goto L_1d8930; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1000u); if (c) { goto L_1d88a4; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d8920; } }
     goto L_1d8984;
L_1d88a4:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u);
    { const bool c = BZ_D(16) == BZ_D(4); BZ_D(2) = BZ_D(0) | 0x8000ull; if (c) { goto L_1d8950; } }
    { const bool c = BZ_D(16) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d8970; } }
     goto L_1d8984;
L_1d88c0:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = BZ_D(3) ^ 0x2ull; if (c) { goto L_1d88d0; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4000u); goto L_1d8984;
L_1d88d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2000u);
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2); goto L_1d8984;
L_1d88dc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = BZ_D(3) ^ 0x2ull; if (c) { goto L_1d88f0; } }
    BZ_D(16) = BZ_D(0) | 0x8000ull; goto L_1d8984;
L_1d88f0:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2); goto L_1d8984;
L_1d88fc:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1000u); goto L_1d8984; } }
     goto L_1d8984;
L_1d890c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(BZ_W(0) + 0x2000u); goto L_1d8984; } }
     goto L_1d8984;
L_1d8920:;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(16) = bozo::sx32(BZ_W(0) + 0x400u); goto L_1d8984; } }
     goto L_1d8984;
L_1d8930:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = BZ_D(3) ^ 0x2ull; if (c) { goto L_1d8944; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x800u); goto L_1d8984;
L_1d8944:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u);
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2); goto L_1d8984;
L_1d8950:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = BZ_D(3) ^ 0x2ull; if (c) { goto L_1d8964; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x100u); goto L_1d8984;
L_1d8964:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2); goto L_1d8984;
L_1d8970:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { goto L_1d8980; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x200u); goto L_1d8984;
L_1d8980:;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(4);
L_1d8984:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8430u, 0x1d898cu)) return; // inputGetPadButtons__Fi
L_1d898c:;
    BZ_D(2) = BZ_D(2) & BZ_D(16);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd098u))); if (c) { goto L_1d89d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d89c4; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc00u);
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d89dc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(4)); goto L_1d89dc;
L_1d89c4:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8a00u, 0x1d89ccu)) return; // inputGetAnalogButton__Fii
L_1d89cc:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    if (BZ_D(2) != 0) BZ_D(4) = BZ_D(2); goto L_1d89dc;
L_1d89d8:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
L_1d89dc:;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
L_1d89e0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { const uint32_t target = BZ_W(31); BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); if (recursed && target != 0x1d87c4u && target != 0x1d87d8u && bozo_jump(rdram, ctx, rt, target)) return; return; }
}
TMB_RESUMES(0x1d8770, 0x1d87c4u, 0x1d87d8u, 0x1d87e4u, 0x1d87ecu, 0x1d8814u, 0x1d8828u, 0x1d886cu, 0x1d8880u, 0x1d88a4u, 0x1d88c0u, 0x1d88d0u, 0x1d88dcu, 0x1d88f0u, 0x1d88fcu, 0x1d890cu, 0x1d8920u, 0x1d8930u, 0x1d8944u, 0x1d8950u, 0x1d8964u, 0x1d8970u, 0x1d8980u, 0x1d8984u, 0x1d898cu, 0x1d89c4u, 0x1d89ccu, 0x1d89d8u, 0x1d89dcu, 0x1d89e0u);

TMB_WAITS(0x1d8770);
// inputGetAnalogButton__Fii
TMB_ROUTINE(0x1d8a00, "inputGetAnalogButton__Fii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8a70u: goto L_1d8a70;
    case 0x1d8a8cu: goto L_1d8a8c;
    case 0x1d8ab8u: goto L_1d8ab8;
    case 0x1d8adcu: goto L_1d8adc;
    case 0x1d8af0u: goto L_1d8af0;
    case 0x1d8af8u: goto L_1d8af8;
    case 0x1d8b00u: goto L_1d8b00;
    case 0x1d8b08u: goto L_1d8b08;
    case 0x1d8b10u: goto L_1d8b10;
    case 0x1d8b18u: goto L_1d8b18;
    case 0x1d8b20u: goto L_1d8b20;
    case 0x1d8b28u: goto L_1d8b28;
    case 0x1d8b30u: goto L_1d8b30;
    case 0x1d8b38u: goto L_1d8b38;
    case 0x1d8b40u: goto L_1d8b40;
    case 0x1d8b48u: goto L_1d8b48;
    case 0x1d8b4cu: goto L_1d8b4c;
    case 0x1d8b90u: goto L_1d8b90;
    default: break;
    }
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = 0x670000ull;
    BZ_D(6) = bozo::sx32(BZ_W(7) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8b90; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc20u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x200u); if (c) { goto L_1d8b90; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_SD(4) < 513ll ? 1u : 0u; if (c) { goto L_1d8b08; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_1d8a8c; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_SD(4) < 65ll ? 1u : 0u; if (c) { goto L_1d8b48; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_1d8a70; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x20u); if (c) { goto L_1d8b40; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d8b38; } }
     goto L_1d8b4c;
L_1d8a70:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u); if (c) { goto L_1d8b30; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d8af8; } }
     goto L_1d8b4c;
L_1d8a8c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1000u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_SD(4) < 4097ll ? 1u : 0u; if (c) { goto L_1d8b28; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x400u); if (c) { goto L_1d8ab8; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_1d8af0; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d8b00; } }
     goto L_1d8b4c;
L_1d8ab8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4000u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_SD(4) < 16385ll ? 1u : 0u; if (c) { goto L_1d8b10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2000u); if (c) { goto L_1d8adc; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d8b20; } }
     goto L_1d8b4c;
L_1d8adc:;
    BZ_D(2) = BZ_D(0) | 0x8000ull;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d8b18; } }
     goto L_1d8b4c;
L_1d8af0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x8u); goto L_1d8b4c;
L_1d8af8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xau); goto L_1d8b4c;
L_1d8b00:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x9u); goto L_1d8b4c;
L_1d8b08:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu); goto L_1d8b4c;
L_1d8b10:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x6u); goto L_1d8b4c;
L_1d8b18:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u); goto L_1d8b4c;
L_1d8b20:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x5u); goto L_1d8b4c;
L_1d8b28:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u); goto L_1d8b4c;
L_1d8b30:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1d8b4c;
L_1d8b38:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); goto L_1d8b4c;
L_1d8b40:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); goto L_1d8b4c;
L_1d8b48:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
L_1d8b4c:;
    { const bool c = BZ_SD(4) < 0; BZ_D(3) = bozo::sx32(BZ_W(7) << 5); if (c) { goto L_1d8b90; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(2) + 0x8u));
    BZ_F(0) = BZ_W(5);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_1d8b90; } }
L_1d8b90:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x1d8a00, 0x1d8a70u, 0x1d8a8cu, 0x1d8ab8u, 0x1d8adcu, 0x1d8af0u, 0x1d8af8u, 0x1d8b00u, 0x1d8b08u, 0x1d8b10u, 0x1d8b18u, 0x1d8b20u, 0x1d8b28u, 0x1d8b30u, 0x1d8b38u, 0x1d8b40u, 0x1d8b48u, 0x1d8b4cu, 0x1d8b90u);

// inputGetCtlPadAnalogAxis__Fii
TMB_ROUTINE(0x1d8b98, "inputGetCtlPadAnalogAxis__Fii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8bd8u: goto L_1d8bd8;
    case 0x1d8bf0u: goto L_1d8bf0;
    case 0x1d8c08u: goto L_1d8c08;
    case 0x1d8c20u: goto L_1d8c20;
    case 0x1d8c38u: goto L_1d8c38;
    case 0x1d8c4cu: goto L_1d8c4c;
    case 0x1d8c50u: goto L_1d8c50;
    default: break;
    }
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8c4c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_SD(4) < 2ll ? 1u : 0u; if (c) { goto L_1d8c08; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d8bd8; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_1d8bf0; } }
     goto L_1d8c50;
L_1d8bd8:;
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1d8c20; } }
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_1d8c38; } }
     goto L_1d8c50;
L_1d8bf0:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(3) + 0x4u)); goto L_1d8c4c;
L_1d8c08:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(3) + 0x5u)); goto L_1d8c4c;
L_1d8c20:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(3) + 0x6u)); goto L_1d8c4c;
L_1d8c38:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffa00u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(3) + 0x7u));
L_1d8c4c:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
L_1d8c50:;
    { return; }
}
TMB_RESUMES(0x1d8b98, 0x1d8bd8u, 0x1d8bf0u, 0x1d8c08u, 0x1d8c20u, 0x1d8c38u, 0x1d8c4cu, 0x1d8c50u);

// inputGetShellAnalogInput__Fii
TMB_ROUTINE(0x1d8c58, "inputGetShellAnalogInput__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8cc0u: goto L_1d8cc0;
    case 0x1d8cd4u: goto L_1d8cd4;
    case 0x1d8ce4u: goto L_1d8ce4;
    case 0x1d8cf0u: goto L_1d8cf0;
    case 0x1d8d14u: goto L_1d8d14;
    case 0x1d8d34u: goto L_1d8d34;
    case 0x1d8d3cu: goto L_1d8d3c;
    case 0x1d8d44u: goto L_1d8d44;
    case 0x1d8d48u: goto L_1d8d48;
    case 0x1d8d4cu: goto L_1d8d4c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = bozo::sx32(BZ_W(16) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8d44; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffba0u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d8d44; } }
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8b98u, 0x1d8cc0u)) return; // inputGetCtlPadAnalogAxis__Fii
L_1d8cc0:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(20) = bozo::sx32(BZ_W(18) - BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8b98u, 0x1d8cd4u)) return; // inputGetCtlPadAnalogAxis__Fii
L_1d8cd4:;
    BZ_D(19) = bozo::sx32(BZ_W(18) - BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1d8b98u, 0x1d8ce4u)) return; // inputGetCtlPadAnalogAxis__Fii
L_1d8ce4:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8b98u, 0x1d8cf0u)) return; // inputGetCtlPadAnalogAxis__Fii
L_1d8cf0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x20u);
    { const bool c = BZ_D(17) == BZ_D(3); BZ_D(2) = BZ_SD(17) < 33ll ? 1u : 0u; if (c) { goto L_1d8d34; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u); if (c) { goto L_1d8d14; } }
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = BZ_D(21) + BZ_D(0); if (c) { goto L_1d8d3c; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); goto L_1d8d4c;
L_1d8d14:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(17) == BZ_D(2); if (c) { BZ_D(21) = BZ_SD(19) < -120ll ? 1u : 0u; goto L_1d8d44; } }
    { const bool c = BZ_D(17) != BZ_D(18); BZ_D(2) = BZ_D(21) + BZ_D(0); if (c) { goto L_1d8d48; } }
    BZ_D(2) = BZ_SD(20) < 121ll ? 1u : 0u;
    BZ_D(21) = BZ_D(2) ^ 0x1ull; goto L_1d8d44;
L_1d8d34:;
    BZ_D(21) = BZ_SD(20) < -120ll ? 1u : 0u; goto L_1d8d44;
L_1d8d3c:;
    BZ_D(2) = BZ_SD(19) < 121ll ? 1u : 0u;
    BZ_D(21) = BZ_D(2) ^ 0x1ull;
L_1d8d44:;
    BZ_D(2) = BZ_D(21) + BZ_D(0);
L_1d8d48:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1d8d4c:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1d8c58, 0x1d8cc0u, 0x1d8cd4u, 0x1d8ce4u, 0x1d8cf0u, 0x1d8d14u, 0x1d8d34u, 0x1d8d3cu, 0x1d8d44u, 0x1d8d48u, 0x1d8d4cu);

// inputUsingUSB__Fi
TMB_ROUTINE(0x1d8d70, "inputUsingUSB__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8d9cu: goto L_1d8d9c;
    default: break;
    }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(3) == BZ_D(5); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d8d9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd098u)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_1d8d9c:;
    { return; }
}
TMB_RESUMES(0x1d8d70, 0x1d8d9cu);

// inputFixAnalogValue__Fii
TMB_ROUTINE(0x1d8da8, "inputFixAnalogValue__Fii", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d8dd0u: goto L_1d8dd0;
    case 0x1d8df8u: goto L_1d8df8;
    case 0x1d8e10u: goto L_1d8e10;
    case 0x1d8e34u: goto L_1d8e34;
    case 0x1d8e6cu: goto L_1d8e6c;
    case 0x1d8e9cu: goto L_1d8e9c;
    case 0x1d8ec0u: goto L_1d8ec0;
    case 0x1d8f00u: goto L_1d8f00;
    case 0x1d8f14u: goto L_1d8f14;
    case 0x1d8f38u: goto L_1d8f38;
    case 0x1d8f58u: goto L_1d8f58;
    case 0x1d8f64u: goto L_1d8f64;
    case 0x1d8fa0u: goto L_1d8fa0;
    case 0x1d9000u: goto L_1d9000;
    case 0x1d9054u: goto L_1d9054;
    case 0x1d9094u: goto L_1d9094;
    case 0x1d90d4u: goto L_1d90d4;
    case 0x1d90ecu: goto L_1d90ec;
    case 0x1d90f0u: goto L_1d90f0;
    case 0x1d9104u: goto L_1d9104;
    case 0x1d9110u: goto L_1d9110;
    case 0x1d911cu: goto L_1d911c;
    case 0x1d9128u: goto L_1d9128;
    case 0x1d912cu: goto L_1d912c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8d70u, 0x1d8dd0u)) return; // inputUsingUSB__Fi
L_1d8dd0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1d8f64; } }
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = BZ_SD(17) < 2ll ? 1u : 0u; if (c) { goto L_1d8f14; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_1d8df8; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d912c; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1d9128;
L_1d8df8:;
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1d8e10; } }
    { const bool c = BZ_D(17) == BZ_D(2); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d912c; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1d9128;
L_1d8e10:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffe10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(3) + 0x1u));
    BZ_D(16) = bozo::sx32(BZ_W(5) + 0xffffff80u);
    { const bool c = BZ_SD(16) >= 0; BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d8e34; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
L_1d8e34:;
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1d9128; } }
    { const bool c = BZ_SD(16) <= 0; BZ_D(4) = bozo::sx32(BZ_W(0) + 0x75u); if (c) { goto L_1d8e9c; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffff76u);
    BZ_D(3) = bozo::sx32(BZ_W(5) << 7);
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x460u);
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(18) << 2);
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { ctx->pc = 0x1d8e68u; bozo_break(rdram, ctx, rt, 0x7u); goto L_1d8e6c; } }
L_1d8e6c:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(3) = ctx->lo;
    BZ_D(16) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < 128ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(4);
    BZ_D(3) = BZ_SD(16) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_SD(6) < 1ll ? 1u : 0u; if (c) { goto L_1d8f00; } }
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(0); goto L_1d8f00;
L_1d8e9c:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(7) = bozo::sx32(BZ_W(18) << 2); if (c) { goto L_1d8f00; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffff8au);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x75u);
    BZ_D(4) = bozo::sx32(BZ_W(5) << 7);
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(5));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x1d8ebcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_1d8ec0; } }
L_1d8ec0:;
    bozo::div(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x460u);
    BZ_D(7) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffff80u);
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffff81u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = ctx->lo;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(5);
    BZ_D(3) = BZ_SD(6) < BZ_SD(16) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d8f00; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(0);
L_1d8f00:;
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x450u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    st<uint32_t>(call, BZ_W(2), BZ_W(16)); goto L_1d9128;
L_1d8f14:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffe10u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(3) + 0x2u));
    BZ_D(16) = bozo::sx32(BZ_W(4) + 0xffffff80u);
    { const bool c = BZ_SD(16) >= 0; BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d8f38; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
L_1d8f38:;
    BZ_D(2) = BZ_SD(2) < 30ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_1d9128; } }
    BZ_D(2) = BZ_SD(16) < -127ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_SD(16) < 128ll ? 1u : 0u; if (c) { goto L_1d8f58; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffff81u); goto L_1d9128;
L_1d8f58:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7fu);
    if (BZ_D(3) == 0) BZ_D(16) = BZ_D(2); goto L_1d9128;
L_1d8f64:;
    BZ_D(2) = 0x670000ull;
    BZ_D(5) = bozo::sx32(BZ_W(18) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x670000ull; if (c) { goto L_1d9128; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffba0u);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_1d9128; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1d8b98u, 0x1d8fa0u)) return; // inputGetCtlPadAnalogAxis__Fii
L_1d8fa0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(16) < 226ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(16) < 163ll ? 1u : 0u; if (c) { goto L_1d9000; } }
    BZ_F(4) = BZ_W(16);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(1) = 0x43610000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x42800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7fu);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(4) = bozo::fsub(ctx, BZ_F(4), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(16) < 128ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3); goto L_1d90f0;
L_1d9000:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(16) < 30ll ? 1u : 0u; if (c) { goto L_1d9054; } }
    BZ_F(3) = BZ_W(16);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(1) = 0x43220000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0x42800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(1) = 0x3c800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(4) = bozo::fsub(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(16) < 65ll ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3); goto L_1d90f0;
L_1d9054:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffff80u); if (c) { goto L_1d9094; } }
    BZ_F(4) = BZ_W(16);
    BZ_F(4) = bozo::ps2f::fromInt(BZ_F(4));
    BZ_D(1) = 0x42800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2fe0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff81u);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1)); goto L_1d90d4;
L_1d9094:;
    BZ_D(2) = BZ_SD(16) < 92ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffbfu); if (c) { goto L_1d90ec; } }
    BZ_F(3) = BZ_W(16);
    BZ_F(3) = bozo::ps2f::fromInt(BZ_F(3));
    BZ_D(1) = 0x42b80000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(1) = 0xffffffffc2800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x42780000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffc0u);
    BZ_F(4) = bozo::fsub(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1d90d4:;
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(16) = bozo::sx32(BZ_F(1));
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3); goto L_1d90f0;
L_1d90ec:;
    BZ_D(16) = BZ_D(0) + BZ_D(0);
L_1d90f0:;
    BZ_D(2) = BZ_SD(16) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffff80u); if (c) { goto L_1d9104; } }
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x7fu); goto L_1d9110;
L_1d9104:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffff81u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(3);
L_1d9110:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(3) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d911c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(3));
L_1d911c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(0);
L_1d9128:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_1d912c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1d8da8, 0x1d8dd0u, 0x1d8df8u, 0x1d8e10u, 0x1d8e34u, 0x1d8e6cu, 0x1d8e9cu, 0x1d8ec0u, 0x1d8f00u, 0x1d8f14u, 0x1d8f38u, 0x1d8f58u, 0x1d8f64u, 0x1d8fa0u, 0x1d9000u, 0x1d9054u, 0x1d9094u, 0x1d90d4u, 0x1d90ecu, 0x1d90f0u, 0x1d9104u, 0x1d9110u, 0x1d911cu, 0x1d9128u, 0x1d912cu);

// inputScaleAnalogButton__Fiii
TMB_ROUTINE(0x1d9148, "inputScaleAnalogButton__Fiii", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d919cu: goto L_1d919c;
    case 0x1d91b0u: goto L_1d91b0;
    case 0x1d91b4u: goto L_1d91b4;
    default: break;
    }
    BZ_F(2) = BZ_W(4);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_D(1) = 0x437f0000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(1) = BZ_W(5);
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = BZ_W(6);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(2) = bozo::fdiv(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    BZ_D(2) = bozo::sx32(BZ_F(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { const bool c = BZ_SD(5) >= 0; BZ_D(3) = BZ_D(5) + BZ_D(0); if (c) { goto L_1d919c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(3));
L_1d919c:;
    BZ_D(2) = BZ_SD(3) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_1d91b0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_1d91b4;
L_1d91b0:;
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(6);
L_1d91b4:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
}
TMB_RESUMES(0x1d9148, 0x1d919cu, 0x1d91b0u, 0x1d91b4u);

// inputGetPadPort__Fi
TMB_ROUTINE(0x1d91c0, "inputGetPadPort__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffb20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputGetPadSlot__Fi
TMB_ROUTINE(0x1d91d8, "inputGetPadSlot__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffb40u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputSetSpringSaturation__Fii
TMB_ROUTINE(0x1d91f0, "inputSetSpringSaturation__Fii", calls, none)
{
    TMB_LIFTED;
    BZ_D(6) = 0x670000ull;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(7) = 0x670000ull;
    BZ_D(9) = 0x670000ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x360u);
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x370u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x390u);
    BZ_D(2) = 0x670000ull;
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(9) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x380u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(7) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(10)); call.tailGuest(0x1d93d0u); return;
}

// inputLgInitForces__Fi
TMB_ROUTINE(0x1d9240, "inputLgInitForces__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d929cu: goto L_1d929c;
    case 0x1d92a4u: goto L_1d92a4;
    case 0x1d92dcu: goto L_1d92dc;
    case 0x1d9304u: goto L_1d9304;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(8) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x380u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(BZ_W(17) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(9) = 0x670000ull;
    BZ_D(8) = bozo::sx32(BZ_W(16) + BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x360u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x370u);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x390u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(9) = bozo::sx32(BZ_W(16) + BZ_W(9));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(9))); if (call.callGuest(8, 0x1d93d0u, 0x1d929cu)) return;
L_1d929c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1d9538u, 0x1d92a4u)) return; // inputStartLgSpringEffect__Fi
L_1d92a4:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(8) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3a0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3b0u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x3c0u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(16) + BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(8))); if (call.callGuest(8, 0x1d9568u, 0x1d92dcu)) return;
L_1d92dc:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x3e0u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (call.callGuest(8, 0x1d96a8u, 0x1d9304u)) return;
L_1d9304:;
    BZ_D(2) = 0x670000ull;
    BZ_D(3) = 0x670000ull;
    BZ_D(8) = 0x670000ull;
    BZ_D(10) = 0x670000ull;
    BZ_D(4) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x3f0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x400u);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x410u);
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x430u);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(10) = bozo::sx32(BZ_W(16) + BZ_W(10));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(8) = bozo::sx32(BZ_W(16) + BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x420u);
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.tailGuest(0x1d9968u); return;
}
TMB_RESUMES(0x1d9240, 0x1d929cu, 0x1d92a4u, 0x1d92dcu, 0x1d9304u);

// inputStartLgSpringEffect__Fi
TMB_ROUTINE(0x1d9538, "inputStartLgSpringEffect__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x310u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); call.tailGuest(0x1d9b20u); return;
}

// inputStopLgSpringEffect__Fi
TMB_ROUTINE(0x1d9550, "inputStopLgSpringEffect__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x310u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); call.jumpGuest(0x1d9ae0u); return; /* inputStopLgEffect__FiPi */
    call.jumpGuest(0x1d9564u); return; // falls through
}

// inputStartLgCollisionEffect__Fi
TMB_ROUTINE(0x1d9678, "inputStartLgCollisionEffect__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x320u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); call.tailGuest(0x1d9b20u); return;
}

// inputStopLgCollisionEffect__Fi
TMB_ROUTINE(0x1d9690, "inputStopLgCollisionEffect__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x320u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); call.jumpGuest(0x1d9ae0u); return; /* inputStopLgEffect__FiPi */
    call.jumpGuest(0x1d96a4u); return; // falls through
}

// inputStartLgSmallActuatorEffect__Fi
TMB_ROUTINE(0x1d9870, "inputStartLgSmallActuatorEffect__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d98c4u: goto L_1d98c4;
    case 0x1d98e8u: goto L_1d98e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x210u);
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(3) = bozo::sx32(BZ_W(18) << 2);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1d98e8; } }
    BZ_D(16) = 0x670000ull;
    BZ_D(17) = bozo::sx32(BZ_W(18) << 3);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x330u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2)); if (call.callGuest(8, 0x1d9b20u, 0x1d98c4u)) return;
L_1d98c4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.tailGuest(0x1d9b20u); return;
L_1d98e8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1d9870, 0x1d98c4u, 0x1d98e8u);

// inputStopLgSmallActuatorEffect__Fi
TMB_ROUTINE(0x1d9900, "inputStopLgSmallActuatorEffect__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d9940u: goto L_1d9940;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(2) = 0x670000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x210u);
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(16) = 0x670000ull;
    BZ_D(18) = bozo::sx32(BZ_W(17) << 3);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x330u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(16));
    st<uint32_t>(call, BZ_W(3), BZ_W(0)); if (call.callGuest(8, 0x1d9ae0u, 0x1d9940u)) return; // inputStopLgEffect__FiPi
L_1d9940:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); call.jumpGuest(0x1d9ae0u); return; /* inputStopLgEffect__FiPi */
    call.jumpGuest(0x1d9964u); return; // falls through
}
TMB_RESUMES(0x1d9900, 0x1d9940u);

// inputStartLgLargeActuatorEffect__Fi
TMB_ROUTINE(0x1d9ab0, "inputStartLgLargeActuatorEffect__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x350u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); call.tailGuest(0x1d9b20u); return;
}

// inputStopLgLargeActuatorEffect__Fi
TMB_ROUTINE(0x1d9ac8, "inputStopLgLargeActuatorEffect__Fi", calls, none)
{
    TMB_LIFTED;
    BZ_D(5) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x350u);
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(5)); call.jumpGuest(0x1d9ae0u); return; /* inputStopLgEffect__FiPi */
    call.jumpGuest(0x1d9adcu); return; // falls through
}

// inputStopLgEffect__FiPi
TMB_ROUTINE(0x1d9ae0, "inputStopLgEffect__FiPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d9b14u: goto L_1d9b14;
    default: break;
    }
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd80u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(2);  if (c) { goto L_1d9b14; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(5) == BZ_D(2);  if (c) { goto L_1d9b14; } }
     call.jumpGuest(0x210180u); return; /* lgDevStopForceEffect */
L_1d9b14:;
    { return; }
}
TMB_RESUMES(0x1d9ae0, 0x1d9b14u);

// inputUsingTypeAWheel__Fi
TMB_ROUTINE(0x1d9bb0, "inputUsingTypeAWheel__Fi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d9bf4u: goto L_1d9bf4;
    default: break;
    }
    BZ_D(5) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffd80u);
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d9bf4; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(3) = 0x670000ull;
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffdb0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(2) & 0x20ull;
    BZ_D(6) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_1d9bf4:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x1d9bb0, 0x1d9bf4u);

// inputGetLogitechCombo__Fi
TMB_ROUTINE(0x1d9c00, "inputGetLogitechCombo__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x470u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// inputClearLogitechCombo__Fi
TMB_ROUTINE(0x1d9c18, "inputClearLogitechCombo__Fi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x670000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x470u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    { st<uint32_t>(call, BZ_W(4), BZ_W(0)); return; }
}

}
