// TMB decompilation: kf_rem_pio2, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __kernel_rem_pio2f
TMB_ROUTINE(0x2158d8, "__kernel_rem_pio2f", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x215988u: goto L_215988;
    case 0x2159b0u: goto L_2159b0;
    case 0x2159b4u: goto L_2159b4;
    case 0x2159ccu: goto L_2159cc;
    case 0x2159e8u: goto L_2159e8;
    case 0x2159f8u: goto L_2159f8;
    case 0x215a18u: goto L_215a18;
    case 0x215a54u: goto L_215a54;
    case 0x215a60u: goto L_215a60;
    case 0x215a70u: goto L_215a70;
    case 0x215a74u: goto L_215a74;
    case 0x215aa8u: goto L_215aa8;
    case 0x215ae4u: goto L_215ae4;
    case 0x215af0u: goto L_215af0;
    case 0x215b08u: goto L_215b08;
    case 0x215b70u: goto L_215b70;
    case 0x215b90u: goto L_215b90;
    case 0x215bacu: goto L_215bac;
    case 0x215bd8u: goto L_215bd8;
    case 0x215bf0u: goto L_215bf0;
    case 0x215bf4u: goto L_215bf4;
    case 0x215bf8u: goto L_215bf8;
    case 0x215c04u: goto L_215c04;
    case 0x215c24u: goto L_215c24;
    case 0x215c3cu: goto L_215c3c;
    case 0x215c50u: goto L_215c50;
    case 0x215c54u: goto L_215c54;
    case 0x215c5cu: goto L_215c5c;
    case 0x215c7cu: goto L_215c7c;
    case 0x215c80u: goto L_215c80;
    case 0x215ca8u: goto L_215ca8;
    case 0x215cc4u: goto L_215cc4;
    case 0x215ce8u: goto L_215ce8;
    case 0x215d0cu: goto L_215d0c;
    case 0x215d14u: goto L_215d14;
    case 0x215d30u: goto L_215d30;
    case 0x215d70u: goto L_215d70;
    case 0x215dacu: goto L_215dac;
    case 0x215db8u: goto L_215db8;
    case 0x215dd0u: goto L_215dd0;
    case 0x215ddcu: goto L_215ddc;
    case 0x215e00u: goto L_215e00;
    case 0x215e24u: goto L_215e24;
    case 0x215e2cu: goto L_215e2c;
    case 0x215e94u: goto L_215e94;
    case 0x215ea8u: goto L_215ea8;
    case 0x215eacu: goto L_215eac;
    case 0x215ebcu: goto L_215ebc;
    case 0x215ee0u: goto L_215ee0;
    case 0x215f08u: goto L_215f08;
    case 0x215f18u: goto L_215f18;
    case 0x215f40u: goto L_215f40;
    case 0x215f88u: goto L_215f88;
    case 0x215f8cu: goto L_215f8c;
    case 0x215f90u: goto L_215f90;
    case 0x215f98u: goto L_215f98;
    case 0x215fa8u: goto L_215fa8;
    case 0x215fc8u: goto L_215fc8;
    case 0x215fe0u: goto L_215fe0;
    case 0x215ff8u: goto L_215ff8;
    case 0x216018u: goto L_216018;
    case 0x216030u: goto L_216030;
    case 0x216048u: goto L_216048;
    case 0x21606cu: goto L_21606c;
    case 0x216074u: goto L_216074;
    case 0x21608cu: goto L_21608c;
    case 0x216098u: goto L_216098;
    case 0x2160b8u: goto L_2160b8;
    case 0x2160d4u: goto L_2160d4;
    case 0x2160e8u: goto L_2160e8;
    case 0x216128u: goto L_216128;
    case 0x216138u: goto L_216138;
    case 0x216178u: goto L_216178;
    case 0x216190u: goto L_216190;
    case 0x2161b8u: goto L_2161b8;
    case 0x2161c0u: goto L_2161c0;
    case 0x2161d8u: goto L_2161d8;
    case 0x2161ecu: goto L_2161ec;
    case 0x2161f0u: goto L_2161f0;
    case 0x2161f4u: goto L_2161f4;
    default: break;
    }
    BZ_D(12) = bozo::sx32(BZ_W(6) + 0xfffffffdu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffdf0u);
    BZ_D(2) = bozo::sx32(BZ_W(6) + 0x4u);
    BZ_D(10) = BZ_SD(11) < BZ_SD(12) ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x1c0u), BZ_D(22));
    if (BZ_D(10) != 0) BZ_D(2) = BZ_D(12);
    st<uint32_t>(call, (BZ_W(29) + 0x144u), BZ_W(8));
    BZ_D(22) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 3));
    BZ_D(3) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5d30u); // init_jk
    BZ_D(11) = BZ_SD(11) < BZ_SD(22) ? 1u : 0u;
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    st<uint64_t>(call, (BZ_W(29) + 0x1d0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x180u), BZ_D(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x170u), BZ_D(17));
    if (BZ_D(11) == 0) BZ_D(22) = BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x1f0u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(22) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x1e0u), BZ_D(30));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 3);
    st<uint64_t>(call, (BZ_W(29) + 0x1b0u), BZ_D(21));
    BZ_D(17) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x190u), BZ_D(19));
    BZ_D(18) = bozo::sx32(BZ_W(6) - BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x160u), BZ_D(16));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x200u), BZ_F(20));
    BZ_D(5) = bozo::sx32(BZ_W(22) - BZ_W(17));
    st<uint64_t>(call, (BZ_W(29) + 0x1a0u), BZ_D(20));
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, (BZ_W(29) + 0x140u), BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(20));
    { const bool c = BZ_SD(7) < 0; st<uint32_t>(call, (BZ_W(29) + 0x148u), BZ_W(9)); if (c) { goto L_2159cc; } }
    BZ_D(2) = BZ_SD(20) < 0ll ? 1u : 0u;
    BZ_D(3) = BZ_SD(8) < 3ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x154u), BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x50u);
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_W(3));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0xf0u);
L_215988:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    { const bool c = BZ_SD(5) < 0; BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(2)); if (c) { goto L_2159b0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u)));
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(0)); goto L_2159b4;
L_2159b0:;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
L_2159b4:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(2) = BZ_SD(7) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (c) { if (call.checkpoint(32, 0x215988u)) return; goto L_215988; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x154u))); goto L_2159e8;
L_2159cc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(5) = BZ_SD(20) < 0ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x154u), BZ_W(5));
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0xf0u);
    BZ_D(6) = BZ_SD(6) < 3ll ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(29) + 0x150u), BZ_W(6));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x154u)));
L_2159e8:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_215a70; } }
    BZ_D(11) = BZ_SD(17) < 0ll ? 1u : 0u;
L_2159f8:;
    BZ_F(2) = BZ_W(0);
    { const bool c = BZ_D(11) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_215a54; } }
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(6));
    BZ_D(7) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u);
L_215a18:;
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = BZ_SD(17) < BZ_SD(5) ? 1u : 0u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x215a18u)) return; goto L_215a18; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(7)); goto L_215a60;
L_215a54:;
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(7));
L_215a60:;
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_SD(20) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_F(2)); if (c) { if (call.checkpoint(32, 0x2159f8u)) return; goto L_2159f8; } }
L_215a70:;
    BZ_D(16) = BZ_D(20) + BZ_D(0);
L_215a74:;
    BZ_D(30) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(30));
    { const bool c = BZ_SD(16) <= 0; BZ_F(20) = ld<uint32_t>(call, BZ_W(2)); if (c) { goto L_215ae4; } }
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0xfffffffcu);
    BZ_D(1) = 0x3b800000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x43800000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(3) = BZ_D(29) + BZ_D(0);
L_215aa8:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(4));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(1), BZ_F(2));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(3), BZ_F(1));
    { const bool c = BZ_SD(5) > 0; BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x215aa8u)) return; goto L_215aa8; } }
L_215ae4:;
    BZ_F(12) = BZ_F(20);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2165e0u, 0x215af0u)) return; // scalbnf
L_215af0:;
    BZ_D(1) = 0x3e000000ull;
    BZ_F(12) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(20), BZ_F(12)); if (call.callGuest(8, 0x2139b8u, 0x215b08u)) return; // floorf
L_215b08:;
    BZ_D(1) = 0x41000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    BZ_D(19) = bozo::sx32(BZ_F(0));
    BZ_F(0) = BZ_W(19);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    { const bool c = BZ_SD(18) <= 0; BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0)); if (c) { goto L_215b70; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(18));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(3) & 31u)));
    BZ_D(3) = bozo::sx32(BZ_W(6) << (BZ_W(3) & 31u));
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> (BZ_W(4) & 31u)));
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(4));
    st<uint32_t>(call, BZ_W(5), BZ_W(2)); goto L_215bac;
L_215b70:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_215b90; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 8));
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(4)); goto L_215bac;
L_215b90:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(0), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_215bac; } }
    st<uint32_t>(call, (BZ_W(29) + 0x14cu), BZ_W(2));
L_215bac:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
    { const bool c = BZ_SD(3) <= 0;  if (c) { goto L_215c80; } }
    BZ_D(19) = bozo::sx32(BZ_W(19) + 0x1u);
    { const bool c = BZ_SD(16) <= 0; BZ_D(7) = BZ_D(0) + BZ_D(0); if (c) { goto L_215c04; } }
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffu);
    BZ_D(3) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
L_215bd8:;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); if (c) { goto L_215bf0; } }
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) - BZ_W(5)); if (c) { goto L_215bf8; } }
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); goto L_215bf4;
L_215bf0:;
    BZ_D(2) = bozo::sx32(BZ_W(4) - BZ_W(5));
L_215bf4:;
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_215bf8:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u); if (c) { if (call.checkpoint(32, 0x215bd8u)) return; goto L_215bd8; } }
L_215c04:;
    { const bool c = BZ_SD(18) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_215c54; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_215c24; } }
    { const bool c = BZ_D(18) == BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu))); if (c) { goto L_215c3c; } }
     goto L_215c5c;
L_215c24:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = BZ_D(3) & 0x7full; goto L_215c50;
L_215c3c:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = BZ_D(3) & 0x3full;
L_215c50:;
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
L_215c54:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
L_215c5c:;
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_215c80; } }
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_F(20) = bozo::fsub(ctx, BZ_F(12), BZ_F(20)); if (c) { goto L_215c80; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2165e0u, 0x215c7cu)) return; // scalbnf
L_215c7c:;
    BZ_F(20) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
L_215c80:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_215ddc; } }
    BZ_D(2) = BZ_SD(6) < BZ_SD(20) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_215cc4; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(2) + BZ_W(29));
L_215ca8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    BZ_D(2) = BZ_SD(6) < BZ_SD(20) ? 1u : 0u;
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x215ca8u)) return; goto L_215ca8; } }
L_215cc4:;
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(20) + 0xffffffffu); if (c) { goto L_215dd0; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_215d0c; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1u);
L_215ce8:;
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(20) - BZ_W(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x215ce8u)) return; goto L_215ce8; } }
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(8)); goto L_215d14;
L_215d0c:;
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + BZ_W(8));
L_215d14:;
    BZ_D(6) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x215a74u)) return; goto L_215a74; } }
    BZ_D(9) = bozo::sx32(BZ_W(29) + 0x50u);
    BZ_D(11) = BZ_SD(17) < 0ll ? 1u : 0u;
L_215d30:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x148u)));
    BZ_D(2) = bozo::sx32(BZ_W(22) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(10) = bozo::sx32(BZ_W(17) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(10) << 2);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_F(2) = BZ_W(0);
    { const bool c = BZ_D(11) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_F(0)); if (c) { goto L_215dac; } }
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(6) << 2);
L_215d70:;
    BZ_D(2) = bozo::sx32(BZ_W(10) - BZ_W(5));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x140u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = BZ_SD(17) < BZ_SD(5) ? 1u : 0u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0)); if (c) { if (call.checkpoint(32, 0x215d70u)) return; goto L_215d70; } }
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(7)); goto L_215db8;
L_215dac:;
    BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(7));
L_215db8:;
    BZ_D(6) = BZ_D(8) + BZ_D(0);
    BZ_D(2) = BZ_SD(4) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_F(2)); if (c) { if (call.checkpoint(32, 0x215d30u)) return; goto L_215d30; } }
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.checkpoint(32, 0x215a74u)) return; goto L_215a74;
L_215dd0:;
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(0)));
L_215ddc:;
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = BZ_F(20); if (c) { goto L_215e24; } }
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) != BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(18) + 0xfffffff8u); if (c) { goto L_215ea8; } }
    BZ_D(17) = BZ_D(19) & 0x7ull;
L_215e00:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0xfffffff8u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x215e00u)) return; goto L_215e00; } }
     goto L_215eac;
L_215e24:;
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(18)); if (call.callGuest(8, 0x2165e0u, 0x215e2cu)) return; // scalbnf
L_215e2c:;
    BZ_D(1) = 0x43800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(20) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::le(BZ_F(1), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(29) + BZ_W(30)); if (c) { goto L_215e94; } }
    BZ_D(1) = 0x3b800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_D(3) = bozo::sx32(BZ_W(29) + BZ_W(2));
    BZ_D(17) = BZ_D(19) & 0x7ull;
    BZ_F(2) = bozo::ps2f::toInt(BZ_F(0));
    BZ_D(2) = bozo::sx32(BZ_F(2));
    BZ_F(2) = BZ_W(2);
    BZ_F(2) = bozo::ps2f::fromInt(BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(1) = bozo::ps2f::toInt(BZ_F(0));
    st<uint32_t>(call, BZ_W(4), BZ_F(1));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(2));
    st<uint32_t>(call, BZ_W(3), BZ_F(0));
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x8u); goto L_215eac;
L_215e94:;
    BZ_D(2) = bozo::sx32(BZ_W(29) + BZ_W(30));
    BZ_F(0) = bozo::ps2f::toInt(BZ_F(20));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    BZ_D(17) = BZ_D(19) & 0x7ull; goto L_215eac;
L_215ea8:;
    BZ_D(17) = BZ_D(19) & 0x7ull;
L_215eac:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x2165e0u, 0x215ebcu)) return; // scalbnf
L_215ebc:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_SD(6) < 0; BZ_F(2) = BZ_F(0); if (c) { goto L_215f08; } }
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(1) = 0x3b800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
L_215ee0:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffcu);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    BZ_F(2) = bozo::fmul(ctx, BZ_F(2), BZ_F(1));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
    { const bool c = BZ_SD(6) >= 0; BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x215ee0u)) return; goto L_215ee0; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0);
L_215f08:;
    { const bool c = BZ_SD(6) < 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x150u))); goto L_215fa8; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
L_215f18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x154u)));
    BZ_F(2) = BZ_W(0);
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_215f88; } }
    BZ_D(9) = bozo::sx32(BZ_W(16) - BZ_W(6));
    { const bool c = BZ_SD(9) < 0; BZ_D(10) = BZ_D(9) + BZ_D(0); if (c) { goto L_215f8c; } }
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(11) = 0x4f0000ull;
L_215f40:;
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(8));
    BZ_D(4) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(11) + 0x5d40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(21) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(4));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(2) = BZ_SD(20) < BZ_SD(8) ? 1u : 0u;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0)); if (c) { goto L_215f90; } }
    BZ_D(2) = BZ_SD(10) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(9) << 2); if (c) { if (call.checkpoint(32, 0x215f40u)) return; goto L_215f40; } }
    BZ_D(6) = BZ_D(5) + BZ_D(0); goto L_215f98;
L_215f88:;
    BZ_D(9) = bozo::sx32(BZ_W(16) - BZ_W(6));
L_215f8c:;
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0xffffffffu);
L_215f90:;
    BZ_D(2) = bozo::sx32(BZ_W(9) << 2);
    BZ_D(6) = BZ_D(5) + BZ_D(0);
L_215f98:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    { const bool c = BZ_SD(6) >= 0; st<uint32_t>(call, BZ_W(2), BZ_F(2)); if (c) { if (call.checkpoint(32, 0x215f18u)) return; goto L_215f18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x150u)));
L_215fa8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u))); if (c) { goto L_215fc8; } }
    { const bool c = BZ_SD(4) > 0; if (c) { BZ_D(6) = BZ_D(16) + BZ_D(0); goto L_216030; } }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_215fe0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_2161f4;
L_215fc8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x144u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_2160d4; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u)); goto L_2161f4;
L_215fe0:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_F(2) = BZ_W(0);
    { const bool c = BZ_SD(6) < 0; if (c) { st<uint32_t>(call, BZ_W(23), BZ_F(2)); goto L_216018; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
L_215ff8:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x215ff8u)) return; goto L_215ff8; } }
    st<uint32_t>(call, BZ_W(23), BZ_F(2));
L_216018:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_2161f0; } }
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(23), BZ_F(0)); goto L_2161f0;
L_216030:;
    BZ_F(2) = BZ_W(0);
    { const bool c = BZ_SD(6) < 0; BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_21606c; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_D(3) = BZ_SD(6) < 1ll ? 1u : 0u;
L_216048:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x216048u)) return; goto L_216048; } }
    st<uint32_t>(call, BZ_W(23), BZ_F(2)); goto L_216074;
L_21606c:;
    BZ_D(3) = BZ_SD(6) < 1ll ? 1u : 0u;
    st<uint32_t>(call, BZ_W(23), BZ_F(2));
L_216074:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { BZ_F(2) = bozo::fsub(ctx, BZ_F(3), BZ_F(2)); goto L_21608c; } }
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(23), BZ_F(0));
    BZ_F(2) = bozo::fsub(ctx, BZ_F(3), BZ_F(2));
L_21608c:;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_2160b8; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
L_216098:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = BZ_SD(16) < BZ_SD(6) ? 1u : 0u;
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x216098u)) return; goto L_216098; } }
L_2160b8:;
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_F(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(17) + BZ_D(0); if (c) { goto L_2161f0; } }
    BZ_F(0) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_F(0)); goto L_2161f0;
L_2160d4:;
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    { const bool c = BZ_SD(6) <= 0; BZ_D(2) = BZ_SD(6) < 2ll ? 1u : 0u; if (c) { goto L_216128; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
L_2160e8:;
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_F(2) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    { const bool c = BZ_SD(6) > 0; st<uint32_t>(call, BZ_W(3), BZ_F(2)); if (c) { if (call.checkpoint(32, 0x2160e8u)) return; goto L_2160e8; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = BZ_SD(6) < 2ll ? 1u : 0u;
L_216128:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = BZ_D(16) + BZ_D(0); goto L_216178; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
L_216138:;
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(3));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = BZ_SD(6) < 2ll ? 1u : 0u;
    BZ_F(2) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(1));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_F(2)); if (c) { if (call.checkpoint(32, 0x216138u)) return; goto L_216138; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0);
L_216178:;
    BZ_F(2) = BZ_W(0);
    BZ_D(2) = BZ_SD(6) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0xa0u)); if (c) { goto L_2161b8; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0xa0u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xa4u));
L_216190:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_D(3) = BZ_SD(6) < 2ll ? 1u : 0u;
    BZ_F(2) = bozo::fadd(ctx, BZ_F(2), BZ_F(0));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x216190u)) return; goto L_216190; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu))); goto L_2161c0;
L_2161b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0xa4u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14cu)));
L_2161c0:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_F(0) = BZ_F(3) ^ 0x80000000u; goto L_2161d8; } }
    st<uint32_t>(call, (BZ_W(23) + 0x8u), BZ_F(2));
    st<uint32_t>(call, BZ_W(23), BZ_F(3));
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_F(1)); goto L_2161ec;
L_2161d8:;
    BZ_F(1) = BZ_F(1) ^ 0x80000000u;
    BZ_F(2) = BZ_F(2) ^ 0x80000000u;
    st<uint32_t>(call, BZ_W(23), BZ_F(0));
    st<uint32_t>(call, (BZ_W(23) + 0x4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(23) + 0x8u), BZ_F(2));
L_2161ec:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
L_2161f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x1f0u));
L_2161f4:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x1e0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x1d0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x1c0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x1b0u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x1a0u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x190u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x180u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x170u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x160u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x200u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x210u); return; }
}
TMB_RESUMES(0x2158d8, 0x215988u, 0x2159b0u, 0x2159b4u, 0x2159ccu, 0x2159e8u, 0x2159f8u, 0x215a18u, 0x215a54u, 0x215a60u, 0x215a70u, 0x215a74u, 0x215aa8u, 0x215ae4u, 0x215af0u, 0x215b08u, 0x215b70u, 0x215b90u, 0x215bacu, 0x215bd8u, 0x215bf0u, 0x215bf4u, 0x215bf8u, 0x215c04u, 0x215c24u, 0x215c3cu, 0x215c50u, 0x215c54u, 0x215c5cu, 0x215c7cu, 0x215c80u, 0x215ca8u, 0x215cc4u, 0x215ce8u, 0x215d0cu, 0x215d14u, 0x215d30u, 0x215d70u, 0x215dacu, 0x215db8u, 0x215dd0u, 0x215ddcu, 0x215e00u, 0x215e24u, 0x215e2cu, 0x215e94u, 0x215ea8u, 0x215eacu, 0x215ebcu, 0x215ee0u, 0x215f08u, 0x215f18u, 0x215f40u, 0x215f88u, 0x215f8cu, 0x215f90u, 0x215f98u, 0x215fa8u, 0x215fc8u, 0x215fe0u, 0x215ff8u, 0x216018u, 0x216030u, 0x216048u, 0x21606cu, 0x216074u, 0x21608cu, 0x216098u, 0x2160b8u, 0x2160d4u, 0x2160e8u, 0x216128u, 0x216138u, 0x216178u, 0x216190u, 0x2161b8u, 0x2161c0u, 0x2161d8u, 0x2161ecu, 0x2161f0u, 0x2161f4u);

}
