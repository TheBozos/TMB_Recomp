// TMB decompilation: fp_bit, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// __pack_f
TMB_ROUTINE(0x218f98, "__pack_f", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218fc0u: goto L_218fc0;
    case 0x218fdcu: goto L_218fdc;
    case 0x21900cu: goto L_21900c;
    case 0x219018u: goto L_219018;
    case 0x219024u: goto L_219024;
    case 0x219040u: goto L_219040;
    case 0x219050u: goto L_219050;
    case 0x219054u: goto L_219054;
    case 0x219058u: goto L_219058;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); if (c) { goto L_218fc0; } }
    BZ_D(2) = 0x100000ull;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(5) = BZ_D(5) | BZ_D(2); goto L_219054;
L_218fc0:;
    BZ_D(2) = BZ_D(3) ^ 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { goto L_219018; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_218fdc; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_219054;
L_218fdc:;
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0xffffffffff800000ull; if (c) { goto L_219058; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = BZ_SD(3) < -126ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffff82u); if (c) { goto L_21900c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(3) = BZ_SD(2) < 26ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) >> (BZ_W(2) & 31u)); if (c) { goto L_219050; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_219050;
L_21900c:;
    BZ_D(2) = BZ_SD(3) < 128ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(3) + 0x7fu); if (c) { goto L_219024; } }
L_219018:;
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_219054;
L_219024:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(3) = BZ_D(5) & 0x7full;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x3fu); goto L_219040; } }
    BZ_D(3) = BZ_D(5) & 0x80ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x40u);
    if (BZ_D(3) != 0) BZ_D(5) = BZ_D(2);
L_219040:;
    { const bool c = BZ_SD(5) >= 0; if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) >> 7); goto L_219054; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 1);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x1u);
L_219050:;
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 7);
L_219054:;
    BZ_D(3) = 0xffffffffff800000ull;
L_219058:;
    BZ_D(2) = 0x7f0000ull;
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(5) & BZ_D(2);
    BZ_D(3) = 0xffffffff807f0000ull;
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = BZ_D(7) & 0xffull;
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 23);
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(6) = BZ_D(6) | BZ_D(4);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(8) << 31);
    BZ_D(6) = BZ_D(6) & BZ_D(2);
    BZ_D(6) = BZ_D(6) | BZ_D(3);
    BZ_F(0) = BZ_W(6);
    { return; }
}
TMB_RESUMES(0x218f98, 0x218fc0u, 0x218fdcu, 0x21900cu, 0x219018u, 0x219024u, 0x219040u, 0x219050u, 0x219054u, 0x219058u);

// __unpack_f
TMB_ROUTINE(0x2190a8, "__unpack_f", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2190d8u: goto L_2190d8;
    case 0x2190f8u: goto L_2190f8;
    case 0x21910cu: goto L_21910c;
    case 0x219110u: goto L_219110;
    case 0x219118u: goto L_219118;
    default: break;
    }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = 0x7f0000ull;
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(6) = bozo::sx32(BZ_W(2) >> 23);
    BZ_D(3) = BZ_D(2) & BZ_D(3);
    BZ_D(6) = BZ_D(6) & 0xffull;
    { const bool c = BZ_D(6) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(4)); if (c) { goto L_2190d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
L_2190d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffu);
    { const bool c = BZ_D(6) != BZ_D(2); BZ_D(2) = 0x40000000ull; if (c) { goto L_219118; } }
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = 0x100000ull; if (c) { goto L_2190f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
L_2190f8:;
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21910c; } }
    st<uint32_t>(call, BZ_W(5), BZ_W(2)); goto L_219110;
L_21910c:;
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
L_219110:;
    { st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(3)); return; }
L_219118:;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 7);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0xffffff81u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
    { st<uint32_t>(call, BZ_W(5), BZ_W(2)); return; }
}
TMB_RESUMES(0x2190a8, 0x2190d8u, 0x2190f8u, 0x21910cu, 0x219110u, 0x219118u);

// _fpadd_parts
TMB_ROUTINE(0x219138, "_fpadd_parts", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21914cu: goto L_21914c;
    case 0x219154u: goto L_219154;
    case 0x219160u: goto L_219160;
    case 0x219168u: goto L_219168;
    case 0x219190u: goto L_219190;
    case 0x2191e0u: goto L_2191e0;
    case 0x219220u: goto L_219220;
    case 0x219244u: goto L_219244;
    case 0x21924cu: goto L_21924c;
    case 0x219258u: goto L_219258;
    case 0x21927cu: goto L_21927c;
    case 0x219294u: goto L_219294;
    case 0x2192a0u: goto L_2192a0;
    case 0x2192b4u: goto L_2192b4;
    case 0x2192ccu: goto L_2192cc;
    case 0x2192dcu: goto L_2192dc;
    case 0x219300u: goto L_219300;
    case 0x21932cu: goto L_21932c;
    case 0x21933cu: goto L_21933c;
    case 0x219364u: goto L_219364;
    default: break;
    }
    BZ_D(9) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(9)));
    BZ_D(2) = BZ_D(4) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); goto L_219154; } }
L_21914c:;
    { BZ_D(2) = BZ_D(9) + BZ_D(0); return; }
L_219154:;
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(4) ^ 0x4ull; if (c) { goto L_219168; } }
L_219160:;
    { BZ_D(2) = BZ_D(5) + BZ_D(0); return; }
L_219168:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_219190; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x21914cu)) return; goto L_21914c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(2) = 0x750000ull; if (c) { if (call.checkpoint(32, 0x21914cu)) return; goto L_21914c; } }
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffdf80u); return; }
L_219190:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { if (call.checkpoint(32, 0x219160u)) return; goto L_219160; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(4) ^ 0x2ull; if (c) { goto L_2191e0; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x21914cu)) return; goto L_21914c; } }
    BZ_D(2) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0x7u), BZ_D(2));
    BZ_D(2) = bozo::ldr(rdram, ctx, rt, BZ_W(9), BZ_D(2));
    BZ_D(3) = bozo::ldl(rdram, ctx, rt, (BZ_W(9) + 0xfu), BZ_D(3));
    BZ_D(3) = bozo::ldr(rdram, ctx, rt, (BZ_W(9) + 0x8u), BZ_D(3));
    bozo::sdl(rdram, ctx, rt, (BZ_W(6) + 0x7u), BZ_D(2));
    bozo::sdr(rdram, ctx, rt, BZ_W(6), BZ_D(2));
    bozo::sdl(rdram, ctx, rt, (BZ_W(6) + 0xfu), BZ_D(3));
    bozo::sdr(rdram, ctx, rt, (BZ_W(6) + 0x8u), BZ_D(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u)));
    BZ_D(2) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    { st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(3)); return; }
L_2191e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x219160u)) return; goto L_219160; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x8u)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(8));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(3));
    if (BZ_D(2) == 0) BZ_D(3) = BZ_D(4);
    BZ_D(3) = BZ_SD(3) < 32ll ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu))); if (c) { goto L_21927c; } }
    BZ_D(2) = BZ_SD(8) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u))); if (c) { goto L_219244; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
L_219220:;
    BZ_D(2) = bozo::sx32(BZ_W(10) >> 1);
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(3) = BZ_D(10) & 0x1ull;
    BZ_D(4) = BZ_SD(8) < BZ_SD(7) ? 1u : 0u;
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    { const bool c = BZ_D(4) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x219220u)) return; goto L_219220; } }
    BZ_D(2) = BZ_SD(7) < BZ_SD(8) ? 1u : 0u; goto L_21924c;
L_219244:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = BZ_SD(7) < BZ_SD(8) ? 1u : 0u;
L_21924c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2192a0; } }
    BZ_D(7) = bozo::sx32(BZ_W(8) - BZ_W(7));
L_219258:;
    BZ_D(3) = bozo::sx32(BZ_W(11) >> 1);
    BZ_D(2) = BZ_D(11) & 0x1ull;
    BZ_D(11) = BZ_D(2) | BZ_D(3);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    { const bool c = BZ_D(7) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x219258u)) return; goto L_219258; } }
    BZ_D(7) = BZ_D(8) + BZ_D(0); goto L_2192a0;
L_21927c:;
    BZ_D(2) = BZ_SD(8) < BZ_SD(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x4u))); if (c) { goto L_219294; } }
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); goto L_2192a0;
L_219294:;
    BZ_D(7) = BZ_D(8) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(11) = BZ_D(0) + BZ_D(0);
L_2192a0:;
    { const bool c = BZ_D(9) == BZ_D(5); BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(10)); if (c) { goto L_21932c; } }
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(10) - BZ_W(11)); if (c) { goto L_2192b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(11) - BZ_W(10));
L_2192b4:;
    { const bool c = BZ_SD(2) < 0; BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(2)); if (c) { goto L_2192cc; } }
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(0)); goto L_2192dc;
L_2192cc:;
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(2));
L_2192dc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_D(2) = 0x3fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffeull;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = BZ_D(5) + BZ_D(0); if (c) { goto L_21933c; } }
    BZ_D(5) = 0x3fff0000ull;
    BZ_D(5) = BZ_D(5) | 0xfffeull;
L_219300:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(5) < BZ_D(3) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(2));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(7) = BZ_D(4) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x219300u)) return; goto L_219300; } }
    BZ_D(5) = BZ_D(4) + BZ_D(0); goto L_21933c;
L_21932c:;
    st<uint32_t>(call, (BZ_W(6) + 0x4u), BZ_W(9));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(7));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2));
L_21933c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_SD(5) >= 0; st<uint32_t>(call, BZ_W(6), BZ_W(2)); if (c) { goto L_219364; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) >> 1);
    BZ_D(3) = BZ_D(5) & 0x1ull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x8u), BZ_W(2));
L_219364:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x219138, 0x21914cu, 0x219154u, 0x219160u, 0x219168u, 0x219190u, 0x2191e0u, 0x219220u, 0x219244u, 0x21924cu, 0x219258u, 0x21927cu, 0x219294u, 0x2192a0u, 0x2192b4u, 0x2192ccu, 0x2192dcu, 0x219300u, 0x21932cu, 0x21933cu, 0x219364u);

// fpadd
TMB_ROUTINE(0x219370, "fpadd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219390u: goto L_219390;
    case 0x2193a0u: goto L_2193a0;
    case 0x2193b0u: goto L_2193b0;
    case 0x2193b8u: goto L_2193b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(13)); if (call.callGuest(8, 0x2190a8u, 0x219390u)) return; // __unpack_f
L_219390:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x2193a0u)) return; // __unpack_f
L_2193a0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219138u, 0x2193b0u)) return; // _fpadd_parts
L_2193b0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218f98u, 0x2193b8u)) return; // __pack_f
L_2193b8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x219370, 0x219390u, 0x2193a0u, 0x2193b0u, 0x2193b8u);

// fpsub
TMB_ROUTINE(0x2193c8, "fpsub", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2193e8u: goto L_2193e8;
    case 0x2193f8u: goto L_2193f8;
    case 0x219414u: goto L_219414;
    case 0x21941cu: goto L_21941c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(13)); if (call.callGuest(8, 0x2190a8u, 0x2193e8u)) return; // __unpack_f
L_2193e8:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x2193f8u)) return; // __unpack_f
L_2193f8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); if (call.callGuest(8, 0x219138u, 0x219414u)) return; // _fpadd_parts
L_219414:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218f98u, 0x21941cu)) return; // __pack_f
L_21941c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x2193c8, 0x2193e8u, 0x2193f8u, 0x219414u, 0x21941cu);

// fpmul
TMB_ROUTINE(0x219430, "fpmul", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219450u: goto L_219450;
    case 0x219460u: goto L_219460;
    case 0x2194a0u: goto L_2194a0;
    case 0x2194b0u: goto L_2194b0;
    case 0x2194bcu: goto L_2194bc;
    case 0x2194c4u: goto L_2194c4;
    case 0x2194ccu: goto L_2194cc;
    case 0x2194e0u: goto L_2194e0;
    case 0x2194ecu: goto L_2194ec;
    case 0x219504u: goto L_219504;
    case 0x219568u: goto L_219568;
    case 0x219578u: goto L_219578;
    case 0x219588u: goto L_219588;
    case 0x2195b0u: goto L_2195b0;
    case 0x2195d8u: goto L_2195d8;
    case 0x2195f8u: goto L_2195f8;
    case 0x2195fcu: goto L_2195fc;
    case 0x219600u: goto L_219600;
    case 0x21960cu: goto L_21960c;
    case 0x219614u: goto L_219614;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x30u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x34u), BZ_F(13)); if (call.callGuest(8, 0x2190a8u, 0x219450u)) return; // __unpack_f
L_219450:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x34u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x219460u)) return; // __unpack_f
L_219460:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(4) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_2194c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); goto L_2194ec; } }
    BZ_D(2) = BZ_D(4) ^ 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_2194a0; } }
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_2194b0; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_2194cc;
L_2194a0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(4) ^ 0x2ull; if (c) { goto L_2194bc; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u))); if (c) { goto L_2194ec; } }
L_2194b0:;
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffdf80u); goto L_21960c;
L_2194bc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { goto L_2194e0; } }
L_2194c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
L_2194cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); goto L_21960c;
L_2194e0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu))); if (c) { goto L_219504; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
L_2194ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(2)); goto L_21960c;
L_219504:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    bozo::multu(ctx->hi, ctx->lo, BZ_W(4), BZ_W(2));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(6);
    BZ_D(5) = ctx->lo;
    BZ_D(4) = ctx->hi;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(5) = BZ_D(5) >> 32;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(4) = BZ_D(4) | BZ_D(5);
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(5) = BZ_D(4) << 32;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const bool c = BZ_SD(4) >= 0; st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(3)); if (c) { goto L_219588; } }
    BZ_D(6) = 0xffffffff80000000ull;
    BZ_D(2) = BZ_D(4) & 0x1ull;
L_219568:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u); if (c) { goto L_219578; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) >> 1);
    BZ_D(5) = BZ_D(5) | BZ_D(6);
L_219578:;
    BZ_D(4) = bozo::sx32(BZ_W(4) >> 1);
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_D(4) & 0x1ull; if (c) { if (call.checkpoint(32, 0x219568u)) return; goto L_219568; } }
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(3));
L_219588:;
    BZ_D(2) = 0x3fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(4) & 0x7full; if (c) { goto L_2195d8; } }
    BZ_D(7) = 0x3fff0000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x28u)));
    BZ_D(8) = 0xffffffff80000000ull;
    BZ_D(7) = BZ_D(7) | 0xffffull;
L_2195b0:;
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(3) = BZ_D(5) & BZ_D(8);
    BZ_D(2) = BZ_D(4) | 0x1ull;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    if (BZ_D(3) != 0) BZ_D(4) = BZ_D(2);
    BZ_D(2) = BZ_D(7) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) << 1); if (c) { if (call.checkpoint(32, 0x2195b0u)) return; goto L_2195b0; } }
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_W(6));
    BZ_D(3) = BZ_D(4) & 0x7full;
L_2195d8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(4)); goto L_219600; } }
    BZ_D(2) = BZ_D(4) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(4) + 0x40u); if (c) { goto L_2195f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x40u); goto L_2195fc;
L_2195f8:;
    if (BZ_D(5) != 0) BZ_D(4) = BZ_D(2);
L_2195fc:;
    st<uint32_t>(call, (BZ_W(29) + 0x2cu), BZ_W(4));
L_219600:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, BZ_W(9), BZ_W(2));
    BZ_D(4) = BZ_D(9) + BZ_D(0);
L_21960c:;
     if (call.callGuest(8, 0x218f98u, 0x219614u)) return; // __pack_f
L_219614:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x219430, 0x219450u, 0x219460u, 0x2194a0u, 0x2194b0u, 0x2194bcu, 0x2194c4u, 0x2194ccu, 0x2194e0u, 0x2194ecu, 0x219504u, 0x219568u, 0x219578u, 0x219588u, 0x2195b0u, 0x2195d8u, 0x2195f8u, 0x2195fcu, 0x219600u, 0x21960cu, 0x219614u);

// fpdiv
TMB_ROUTINE(0x219628, "fpdiv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219648u: goto L_219648;
    case 0x219658u: goto L_219658;
    case 0x219670u: goto L_219670;
    case 0x2196a4u: goto L_2196a4;
    case 0x2196b8u: goto L_2196b8;
    case 0x2196d0u: goto L_2196d0;
    case 0x2196e8u: goto L_2196e8;
    case 0x219714u: goto L_219714;
    case 0x219720u: goto L_219720;
    case 0x219724u: goto L_219724;
    case 0x219738u: goto L_219738;
    case 0x219764u: goto L_219764;
    case 0x219768u: goto L_219768;
    case 0x21976cu: goto L_21976c;
    case 0x219770u: goto L_219770;
    case 0x219778u: goto L_219778;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(13)); if (call.callGuest(8, 0x2190a8u, 0x219648u)) return; // __unpack_f
L_219648:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x219658u)) return; // __unpack_f
L_219658:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(7) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(29) + BZ_D(0); if (c) { goto L_219670; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); goto L_219770;
L_219670:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(2) = BZ_D(6) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_219770; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(7) ^ 0x4ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    BZ_D(2) = BZ_D(2) ^ BZ_D(3);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (c) { goto L_2196a4; } }
    BZ_D(2) = BZ_D(7) ^ 0x2ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(6) ^ 0x4ull; if (c) { goto L_2196b8; } }
L_2196a4:;
    { const bool c = BZ_D(7) != BZ_D(6); BZ_D(4) = BZ_D(29) + BZ_D(0); if (c) { goto L_219770; } }
    BZ_D(2) = 0x750000ull;
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffdf80u); goto L_219770;
L_2196b8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(6) ^ 0x2ull; if (c) { goto L_2196d0; } }
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(0)); goto L_219770;
L_2196d0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_2196e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_219770;
L_2196e8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x18u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x1cu)));
    BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(6) = BZ_D(4) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(6) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (c) { goto L_219714; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 1);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    BZ_D(6) = BZ_D(4) < BZ_D(8) ? 1u : 0u;
L_219714:;
    BZ_D(2) = 0x40000000ull;
    BZ_D(7) = BZ_D(0) + BZ_D(0); goto L_219724;
L_219720:;
    BZ_D(6) = BZ_D(4) < BZ_D(8) ? 1u : 0u;
L_219724:;
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(2) >> 1); goto L_219738; } }
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 1);
L_219738:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) << 1); if (c) { if (call.checkpoint(32, 0x219720u)) return; goto L_219720; } }
    BZ_D(3) = BZ_D(7) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(7)); goto L_21976c; } }
    BZ_D(2) = BZ_D(7) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) + 0x40u); if (c) { goto L_219764; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x40u); goto L_219768;
L_219764:;
    if (BZ_D(4) != 0) BZ_D(7) = BZ_D(2);
L_219768:;
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(7));
L_21976c:;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
L_219770:;
     if (call.callGuest(8, 0x218f98u, 0x219778u)) return; // __pack_f
L_219778:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x219628, 0x219648u, 0x219658u, 0x219670u, 0x2196a4u, 0x2196b8u, 0x2196d0u, 0x2196e8u, 0x219714u, 0x219720u, 0x219724u, 0x219738u, 0x219764u, 0x219768u, 0x21976cu, 0x219770u, 0x219778u);

// __fpcmp_parts_f
TMB_ROUTINE(0x219788, "__fpcmp_parts_f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2197a8u: goto L_2197a8;
    case 0x2197b0u: goto L_2197b0;
    case 0x2197d0u: goto L_2197d0;
    case 0x2197e0u: goto L_2197e0;
    case 0x2197fcu: goto L_2197fc;
    case 0x219814u: goto L_219814;
    case 0x219824u: goto L_219824;
    case 0x219840u: goto L_219840;
    case 0x21984cu: goto L_21984c;
    case 0x21986cu: goto L_21986c;
    case 0x219878u: goto L_219878;
    default: break;
    }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_D(6) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_2197a8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(6) ^ 0x4ull; if (c) { goto L_2197b0; } }
L_2197a8:;
    { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); return; }
L_2197b0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_2197e0; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_2197d0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { BZ_D(2) = bozo::sx32(BZ_W(3) - BZ_W(2)); return; }
L_2197d0:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(4) == 0) BZ_D(2) = BZ_D(3); return; }
L_2197e0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_D(6) ^ 0x2ull; goto L_2197fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { if (BZ_D(4) == 0) BZ_D(2) = BZ_D(3); return; }
L_2197fc:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x2ull; if (c) { goto L_219824; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u))); goto L_219814; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_219814:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(4) != 0) BZ_D(2) = BZ_D(3); return; }
L_219824:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); if (call.checkpoint(32, 0x2197d0u)) return; goto L_2197d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_D(7) == BZ_D(2); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u))); goto L_21984c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
L_219840:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { if (BZ_D(7) == 0) BZ_D(2) = BZ_D(3); return; }
L_21984c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x219840u)) return; goto L_219840; } }
    BZ_D(2) = BZ_SD(6) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu))); goto L_219878; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_21986c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { if (BZ_D(7) == 0) BZ_D(2) = BZ_D(3); return; }
L_219878:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(2) = BZ_D(4) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (call.checkpoint(32, 0x219840u)) return; goto L_219840; } }
    BZ_D(2) = BZ_D(3) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x21986cu)) return; goto L_21986c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x219788, 0x2197a8u, 0x2197b0u, 0x2197d0u, 0x2197e0u, 0x2197fcu, 0x219814u, 0x219824u, 0x219840u, 0x21984cu, 0x21986cu, 0x219878u);

// fpcmp
TMB_ROUTINE(0x2198a0, "fpcmp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2198c0u: goto L_2198c0;
    case 0x2198d0u: goto L_2198d0;
    case 0x2198dcu: goto L_2198dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x20u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x20u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_F(13)); if (call.callGuest(8, 0x2190a8u, 0x2198c0u)) return; // __unpack_f
L_2198c0:;
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x24u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x2198d0u)) return; // __unpack_f
L_2198d0:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219788u, 0x2198dcu)) return; // __fpcmp_parts_f
L_2198dc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x2198a0, 0x2198c0u, 0x2198d0u, 0x2198dcu);

// sitofp
TMB_ROUTINE(0x2198f0, "sitofp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219918u: goto L_219918;
    case 0x219940u: goto L_219940;
    case 0x219948u: goto L_219948;
    case 0x21994cu: goto L_21994c;
    case 0x219970u: goto L_219970;
    case 0x219994u: goto L_219994;
    case 0x21999cu: goto L_21999c;
    case 0x2199a0u: goto L_2199a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(BZ_W(4) >> 31);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    { const bool c = BZ_D(4) != BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(3)); if (c) { goto L_219918; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_219994;
L_219918:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2)); if (c) { goto L_219948; } }
    BZ_D(2) = 0xffffffff80000000ull;
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(4)); if (c) { goto L_219940; } }
    BZ_D(1) = 0xffffffffcf000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_2199a0;
L_219940:;
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(2)); goto L_21994c;
L_219948:;
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(4));
L_21994c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = 0x3fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = 0x3fff0000ull; if (c) { goto L_219994; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = BZ_D(5) | 0xffffull;
L_219970:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(5) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x219970u)) return; goto L_219970; } }
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(3));
L_219994:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x218f98u, 0x21999cu)) return; // __pack_f
L_21999c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_2199a0:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2198f0, 0x219918u, 0x219940u, 0x219948u, 0x21994cu, 0x219970u, 0x219994u, 0x21999cu, 0x2199a0u);

// fptosi
TMB_ROUTINE(0x2199a8, "fptosi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2199c0u: goto L_2199c0;
    case 0x2199d8u: goto L_2199d8;
    case 0x2199e0u: goto L_2199e0;
    case 0x2199f8u: goto L_2199f8;
    case 0x219a10u: goto L_219a10;
    case 0x219a28u: goto L_219a28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(12));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x2199c0u)) return; // __unpack_f
L_2199c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u; if (c) { goto L_2199d8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) ^ 0x4ull; if (c) { goto L_2199e0; } }
L_2199d8:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_219a28;
L_2199e0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_2199f8; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_SD(4) < 31ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x2199d8u)) return; goto L_2199d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1eu); if (c) { goto L_219a10; } }
L_2199f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0xffffffff80000000ull;
    if (BZ_D(3) != 0) BZ_D(2) = BZ_D(4); goto L_219a28;
L_219a10:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> (BZ_W(3) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(2));
    if (BZ_D(5) != 0) BZ_D(2) = BZ_D(4);
L_219a28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2199a8, 0x2199c0u, 0x2199d8u, 0x2199e0u, 0x2199f8u, 0x219a10u, 0x219a28u);

// fptoui
TMB_ROUTINE(0x219a38, "fptoui", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219a50u: goto L_219a50;
    case 0x219a68u: goto L_219a68;
    case 0x219a70u: goto L_219a70;
    case 0x219a94u: goto L_219a94;
    case 0x219aa0u: goto L_219aa0;
    case 0x219ab8u: goto L_219ab8;
    case 0x219ac4u: goto L_219ac4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(12));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x219a50u)) return; // __unpack_f
L_219a50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(3) ^ 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) < 0x2ull ? 1u : 0u; if (c) { goto L_219a68; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_219a70; } }
L_219a68:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_219ac4;
L_219a70:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_219ac4; } }
    BZ_D(2) = BZ_D(3) ^ 0x4ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_219a94; } }
    { const bool c = BZ_SD(4) < 0; BZ_D(2) = BZ_SD(4) < 32ll ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x219a68u)) return; goto L_219a68; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = BZ_SD(4) < 31ll ? 1u : 0u; goto L_219aa0; } }
L_219a94:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull; goto L_219ac4;
L_219aa0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu); goto L_219ab8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xffffffe2u);
    BZ_D(2) = bozo::sx32(BZ_W(3) << (BZ_W(2) & 31u)); goto L_219ac4;
L_219ab8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(3) >> (BZ_W(2) & 31u));
L_219ac4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x219a38, 0x219a50u, 0x219a68u, 0x219a70u, 0x219a94u, 0x219aa0u, 0x219ab8u, 0x219ac4u);

// __negsf2
TMB_ROUTINE(0x219ad0, "__negsf2", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219ae8u: goto L_219ae8;
    case 0x219afcu: goto L_219afc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(12));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x219ae8u)) return; // __unpack_f
L_219ae8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = BZ_D(2) < 0x1ull ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x218f98u, 0x219afcu)) return; // __pack_f
L_219afc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x219ad0, 0x219ae8u, 0x219afcu);

// __make_fp
TMB_ROUTINE(0x219b08, "__make_fp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219b28u: goto L_219b28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(7)); if (call.callGuest(8, 0x218f98u, 0x219b28u)) return; // __pack_f
L_219b28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x219b08, 0x219b28u);

// fptodp
TMB_ROUTINE(0x219b38, "fptodp", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219b50u: goto L_219b50;
    case 0x219b6cu: goto L_219b6c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(12));
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x2190a8u, 0x219b50u)) return; // __unpack_f
L_219b50:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(7) = BZ_D(7) << 32;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(7) = BZ_D(7) >> 2; if (call.callGuest(8, 0x2187b8u, 0x219b6cu)) return; // __make_dp
L_219b6c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x219b38, 0x219b50u, 0x219b6cu);

}
