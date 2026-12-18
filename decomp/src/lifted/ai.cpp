// TMB decompilation: ai, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// aiInitDynamics__7Vehicle
TMB_ROUTINE(0x100370, "aiInitDynamics__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x100494u: goto L_100494;
    case 0x1004e8u: goto L_1004e8;
    case 0x100564u: goto L_100564;
    case 0x1005ccu: goto L_1005cc;
    case 0x100620u: goto L_100620;
    case 0x100678u: goto L_100678;
    case 0x1006c8u: goto L_1006c8;
    case 0x1006d4u: goto L_1006d4;
    case 0x100710u: goto L_100710;
    case 0x100768u: goto L_100768;
    case 0x100790u: goto L_100790;
    case 0x1007f8u: goto L_1007f8;
    case 0x10083cu: goto L_10083c;
    case 0x100898u: goto L_100898;
    case 0x1008fcu: goto L_1008fc;
    case 0x100954u: goto L_100954;
    case 0x1009a4u: goto L_1009a4;
    case 0x1009b8u: goto L_1009b8;
    case 0x1009e4u: goto L_1009e4;
    case 0x100a24u: goto L_100a24;
    case 0x100a28u: goto L_100a28;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8014u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1518u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2a30u);
    BZ_D(1) = 0x41700000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8018u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff801cu));
    BZ_D(1) = 0x44e10000ull;
    BZ_F(3) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x50u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x1cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(9) + 0x44u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x3cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f8u), BZ_F(6));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    st<uint32_t>(call, (BZ_W(9) + 0x5c8u), BZ_W(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5e0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x5ecu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x474u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(9) + 0x478u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x3fcu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_W(0));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x3e8u), BZ_F(1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    BZ_D(2) = BZ_D(3) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(0)); if (c) { goto L_1009a4; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4780u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x100494u: goto L_100494; case 0x1004e8u: goto L_1004e8; case 0x100564u: goto L_100564; case 0x1005ccu: goto L_1005cc; case 0x100620u: goto L_100620; case 0x100678u: goto L_100678; case 0x1006d4u: goto L_1006d4; case 0x100710u: goto L_100710; case 0x100768u: goto L_100768; case 0x100790u: goto L_100790; case 0x1007f8u: goto L_1007f8; case 0x10083cu: goto L_10083c; case 0x100898u: goto L_100898; case 0x1008fcu: goto L_1008fc; case 0x100954u: goto L_100954; default: break; } call.jumpGuest(target); return; }
L_100494:;
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x834u);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8020u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xec4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(6)); goto L_1009a4;
L_1004e8:;
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8024u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8028u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5au);
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff802cu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10e0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x708u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8030u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8034u));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(9) + 0x1cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(9) + 0x3cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x50u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5e0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x5ecu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2)); goto L_1009a4;
L_100564:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8038u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1c20u);
    BZ_D(1) = 0x40400000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff803cu));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4b0u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2du);
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x12fcu);
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3e8u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(6)); goto L_1006c8;
L_1005cc:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8040u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1eu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8044u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5dcu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8048u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff804cu));
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(5)); goto L_1009a4;
L_100620:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8050u));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x40800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5dcu);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8054u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xdd4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(9) + 0x3e4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(7)); goto L_1009a4;
L_100678:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8058u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x708u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff805cu));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xff0u);
    BZ_D(1) = 0x44160000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
L_1006c8:;
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0)); goto L_1009a4;
L_1006d4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8060u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8064u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1c20u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa8cu);
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(6)); goto L_1009a4;
L_100710:;
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8068u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4b0u);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff806cu));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(3)); goto L_1009a4;
L_100768:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8070u));
    st<uint32_t>(call, (BZ_W(9) + 0x5dcu), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xd5cu);
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0)); goto L_1009a4;
L_100790:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8074u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3840u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8078u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(1) = 0x44960000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xb4u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff807cu));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8080u));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x14u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x618u);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x7u);
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x580u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x408u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x58cu), BZ_W(8)); goto L_1009a4;
L_1007f8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8084u));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1c20u);
    BZ_D(1) = 0x447f0000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xce4u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xa8cu);
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(0)); goto L_1009a4;
L_10083c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8088u));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xa8cu);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x21cu);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff808cu));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0xf0u);
    BZ_D(1) = 0x44430000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x13b0u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x960u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x498u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x4a8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(5)); goto L_1009a4;
L_100898:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(5) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8090u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4b0u);
    BZ_D(1) = 0x40000000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8094u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x111cu);
    BZ_D(1) = 0x44340000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8098u));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3e8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4)); goto L_1009a4;
L_1008fc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff809cu));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80a0u));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x384u);
    BZ_D(1) = 0x44610000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10e0u);
    st<uint32_t>(call, (BZ_W(9) + 0x5d8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(5));
    st<uint32_t>(call, (BZ_W(9) + 0x588u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(4)); goto L_1009a4;
L_100954:;
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x258u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(1) = 0x43340000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(9) + 0x610u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(9) + 0x3f0u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(9) + 0x400u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(9) + 0x4acu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(9) + 0x3f4u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(9) + 0x60u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(9) + 0x4a0u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x2acu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(9) + 0x490u), BZ_W(4));
L_1009a4:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(9) + 0x5cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80a4u));
    BZ_F(13) = BZ_F(12);
    BZ_F(12) = bozo::fmul(ctx, BZ_F(12), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1009b8u)) return; // mathfRandf__Fff
L_1009b8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3cu));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x3e8u));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(1));
    BZ_F(12) = BZ_F(13) ^ 0x80000000u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f0u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(2) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1dc1d0u, 0x1009e4u)) return; // mathfRandf__Fff
L_1009e4:;
    BZ_F(1) = BZ_F(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x3e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x3ecu), BZ_F(1)); if (c) { goto L_100a28; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(2) ^ 0x80000000u; goto L_100a24; } }
    st<uint32_t>(call, (BZ_W(4) + 0x3ecu), BZ_F(2)); goto L_100a28;
L_100a24:;
    st<uint32_t>(call, (BZ_W(4) + 0x3ecu), BZ_F(0));
L_100a28:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x100370, 0x100494u, 0x1004e8u, 0x100564u, 0x1005ccu, 0x100620u, 0x100678u, 0x1006c8u, 0x1006d4u, 0x100710u, 0x100768u, 0x100790u, 0x1007f8u, 0x10083cu, 0x100898u, 0x1008fcu, 0x100954u, 0x1009a4u, 0x1009b8u, 0x1009e4u, 0x100a24u, 0x100a28u);

// aiInitWeaponPreferences__7Vehicle
TMB_ROUTINE(0x100a38, "aiInitWeaponPreferences__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x100a78u: goto L_100a78;
    case 0x100aa8u: goto L_100aa8;
    case 0x100be0u: goto L_100be0;
    case 0x100c34u: goto L_100c34;
    case 0x100c78u: goto L_100c78;
    case 0x100cc4u: goto L_100cc4;
    case 0x100d08u: goto L_100d08;
    case 0x100d54u: goto L_100d54;
    case 0x100d90u: goto L_100d90;
    case 0x100df0u: goto L_100df0;
    case 0x100e30u: goto L_100e30;
    case 0x100e78u: goto L_100e78;
    case 0x100ec8u: goto L_100ec8;
    case 0x100f24u: goto L_100f24;
    case 0x100f68u: goto L_100f68;
    case 0x100fbcu: goto L_100fbc;
    case 0x100ffcu: goto L_100ffc;
    case 0x101024u: goto L_101024;
    case 0x101058u: goto L_101058;
    case 0x101078u: goto L_101078;
    case 0x101098u: goto L_101098;
    case 0x1010b0u: goto L_1010b0;
    default: break;
    }
    BZ_D(12) = BZ_D(4) + BZ_D(0);
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::HOMING_MISSILE_DAMAGE)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x2004u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x22u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x20acu)));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::FIRE_MISSILE_DAMAGE)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x320u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::POWER_MISSILE_DAMAGE)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::GAS_CAN_DAMAGE)));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::RICOCHET_BOMB_DAMAGE)));
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80a8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80acu));
L_100a78:;
    st<uint32_t>(call, (BZ_W(4) + 0xfffffee8u), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0xfffffe5cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffd44u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0xfffffdd0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0xffffff74u), BZ_W(0));
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    { const bool c = BZ_SD(6) >= 0; BZ_D(4) = bozo::sx32(BZ_W(4) + 0x4u); if (c) { if (call.checkpoint(32, 0x100a78u)) return; goto L_100a78; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x3d8u);
L_100aa8:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    { const bool c = BZ_SD(6) >= 0;  if (c) { if (call.checkpoint(32, 0x100aa8u)) return; goto L_100aa8; } }
    BZ_F(16) = BZ_W(11);
    BZ_F(16) = bozo::ps2f::fromInt(BZ_F(16));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(14) = BZ_W(1);
    BZ_F(15) = BZ_W(8);
    BZ_F(15) = bozo::ps2f::fromInt(BZ_F(15));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80b0u));
    BZ_F(19) = BZ_W(7);
    BZ_F(19) = bozo::ps2f::fromInt(BZ_F(19));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(11) = BZ_W(1);
    BZ_F(18) = BZ_W(9);
    BZ_F(18) = bozo::ps2f::fromInt(BZ_F(18));
    BZ_D(1) = 0x42a00000ull;
    BZ_F(10) = BZ_W(1);
    BZ_F(17) = BZ_W(10);
    BZ_F(17) = bozo::ps2f::fromInt(BZ_F(17));
    BZ_D(1) = 0x44610000ull;
    BZ_F(8) = BZ_W(1);
    BZ_D(1) = 0x442f0000ull;
    BZ_F(9) = BZ_W(1);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(1) = 0x44480000ull;
    BZ_F(7) = BZ_W(1);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(1) = 0x42480000ull;
    BZ_F(6) = BZ_W(1);
    BZ_D(2) = BZ_D(3) < 0x11ull ? 1u : 0u;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80b4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80b8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80bcu));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80c0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80c4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80c8u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(12) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x184u), BZ_F(14));
    st<uint32_t>(call, (BZ_W(5) + 0x188u), BZ_F(13));
    st<uint32_t>(call, (BZ_W(5) + 0x194u), BZ_F(11));
    st<uint32_t>(call, (BZ_W(5) + 0x218u), BZ_F(10));
    st<uint32_t>(call, (BZ_W(5) + 0x18cu), BZ_F(8));
    st<uint32_t>(call, (BZ_W(5) + 0x198u), BZ_F(9));
    st<uint32_t>(call, (BZ_W(5) + 0x190u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x21cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x6cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x70u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x78u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x74u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x104u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x100u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x2a0u), BZ_F(16));
    st<uint32_t>(call, (BZ_W(5) + 0x2acu), BZ_F(19));
    st<uint32_t>(call, (BZ_W(5) + 0x2a4u), BZ_F(18));
    st<uint32_t>(call, (BZ_W(5) + 0x2b0u), BZ_F(17));
    st<uint32_t>(call, (BZ_W(5) + 0x2b4u), BZ_F(15));
    st<uint32_t>(call, (BZ_W(5) + 0x2a8u), BZ_F(12));
    st<uint32_t>(call, (BZ_W(5) + 0x298u), BZ_F(16));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x29cu), BZ_F(15)); if (c) { goto L_101058; } }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x47d0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);  if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; switch (target) { case 0x100be0u: goto L_100be0; case 0x100c34u: goto L_100c34; case 0x100c78u: goto L_100c78; case 0x100cc4u: goto L_100cc4; case 0x100d08u: goto L_100d08; case 0x100d54u: goto L_100d54; case 0x100d90u: goto L_100d90; case 0x100df0u: goto L_100df0; case 0x100e30u: goto L_100e30; case 0x100e78u: goto L_100e78; case 0x100ec8u: goto L_100ec8; case 0x100f24u: goto L_100f24; case 0x100f68u: goto L_100f68; case 0x100fbcu: goto L_100fbc; case 0x100ffcu: goto L_100ffc; case 0x101058u: goto L_101058; case 0x101024u: goto L_101024; default: break; } call.jumpGuest(target); return; }
L_100be0:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80ccu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80d0u));
    BZ_D(1) = 0x44960000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80d4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80d8u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80dcu));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80e0u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d0u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(0)); goto L_101078;
L_100c34:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80e4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80e8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80ecu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80f0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80f4u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(0)); goto L_101078;
L_100c78:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80f8u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff80fcu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8100u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8104u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3c8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(3)); goto L_101078;
L_100cc4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8108u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff810cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8110u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8114u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8118u));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3ccu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3d4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(4)); goto L_101078;
L_100d08:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff811cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8120u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8124u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8128u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff812cu));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3d4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(6)); goto L_101078;
L_100d54:;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8130u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8134u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8138u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff813cu));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(5) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(5)); goto L_101078;
L_100d90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8140u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8144u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8148u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff814cu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8150u));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8154u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3d0u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3b8u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3ccu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d4u), BZ_F(0)); goto L_101078;
L_100df0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8158u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff815cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8160u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8164u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3b8u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(4)); goto L_101078;
L_100e30:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8168u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff816cu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x428c0000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8170u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8174u));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0)); goto L_101078;
L_100e78:;
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8178u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff817cu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8180u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8184u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8188u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff818cu));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8190u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(7)); goto L_101078;
L_100ec8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8194u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8198u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff819cu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81a0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81a4u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(4) = BZ_W(1);
    BZ_D(1) = 0x3f000000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81a8u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(0)); goto L_101078;
L_100f24:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81acu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81b0u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81b4u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81b8u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x330u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x334u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3bcu), BZ_F(0)); goto L_101078;
L_100f68:;
    BZ_F(8) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81bcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81c0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81c4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81c8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81ccu));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81d0u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(5) = BZ_W(1);
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81d4u));
    BZ_F(7) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81d8u));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0xf4u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3b4u), BZ_F(6));
    st<uint32_t>(call, (BZ_W(5) + 0x3c8u), BZ_F(7));
    st<uint32_t>(call, (BZ_W(5) + 0x3d8u), BZ_F(8));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(8)); goto L_101078;
L_100fbc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81e0u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81e4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81e8u));
    BZ_F(5) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81ecu));
    BZ_F(6) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81f0u));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x338u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x33cu), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(4));
    st<uint32_t>(call, (BZ_W(5) + 0x3c0u), BZ_F(5));
    st<uint32_t>(call, (BZ_W(5) + 0x3c8u), BZ_F(6)); goto L_101078;
L_100ffc:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81f4u));
    BZ_D(1) = 0x447a0000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(0)); goto L_101078;
L_101024:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81f8u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff81fcu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8200u));
    BZ_D(1) = 0x43fa0000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x68u), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x180u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x3c4u), BZ_F(3));
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(3)); goto L_101078;
L_101058:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8204u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8208u));
    BZ_D(1) = 0x3f800000ull;
    BZ_F(2) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(5) + 0x324u), BZ_F(1));
    st<uint32_t>(call, (BZ_W(5) + 0x32cu), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x3b0u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(5) + 0x328u), BZ_F(0));
L_101078:;
    BZ_D(2) = 0x1b0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(13) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_101098; } }
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_1010b0; } }
L_101098:;
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + 0x17cu);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(0));
    st<uint32_t>(call, BZ_W(2), BZ_F(0));
L_1010b0:;
    BZ_D(4) = BZ_D(12) + BZ_D(0); call.jumpGuest(0x101348u); return; /* aiInitWeapons__7Vehicle */
    call.jumpGuest(0x1010b8u); return; // falls through
}
TMB_RESUMES(0x100a38, 0x100a78u, 0x100aa8u, 0x100be0u, 0x100c34u, 0x100c78u, 0x100cc4u, 0x100d08u, 0x100d54u, 0x100d90u, 0x100df0u, 0x100e30u, 0x100e78u, 0x100ec8u, 0x100f24u, 0x100f68u, 0x100fbcu, 0x100ffcu, 0x101024u, 0x101058u, 0x101078u, 0x101098u, 0x1010b0u);

TMB_WAITS(0x100a38);
// aiSetAggressiveness__7Vehiclei
TMB_ROUTINE(0x1010b8, "aiSetAggressiveness__7Vehiclei", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1010f0u: goto L_1010f0;
    case 0x101118u: goto L_101118;
    case 0x101148u: goto L_101148;
    case 0x101198u: goto L_101198;
    case 0x1011c0u: goto L_1011c0;
    case 0x1011f8u: goto L_1011f8;
    case 0x101218u: goto L_101218;
    case 0x101230u: goto L_101230;
    case 0x10124cu: goto L_10124c;
    case 0x101298u: goto L_101298;
    case 0x1012d4u: goto L_1012d4;
    case 0x101304u: goto L_101304;
    case 0x101328u: goto L_101328;
    case 0x101334u: goto L_101334;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_F(0) = BZ_W(16);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); if (call.callGuest(8, 0x100370u, 0x1010f0u)) return; // aiInitDynamics__7Vehicle
L_1010f0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3cu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(16), BZ_W(4));
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(5) = BZ_SD(16) < 30ll ? 1u : 0u;
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(10) + 0x404u), BZ_F(20));
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { ctx->pc = 0x101114u; bozo_break(rdram, ctx, rt, 0x7u); goto L_101118; } }
L_101118:;
    BZ_D(3) = ctx->lo;
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x1eu);
    st<uint32_t>(call, (BZ_W(10) + 0x584u), BZ_W(4));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x478u), BZ_W(2)); if (c) { goto L_101148; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x400u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(10) + 0x400u), BZ_F(0));
L_101148:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x3e0u), BZ_F(0)); if (c) { goto L_101198; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a0u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x498u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a8u)));
    BZ_D(3) = bozo::sx32(BZ_W(5) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(6) << 1);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(7) << 1);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(10) + 0x4a0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x498u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x4a8u), BZ_W(2)); goto L_1011f8;
L_101198:;
    BZ_D(2) = BZ_SD(16) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x474u))); goto L_1011c0; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x308u));
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(17) + 0x308u), BZ_F(0)); goto L_1011f8;
L_1011c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x498u)));
    BZ_D(5) = bozo::sx32(BZ_W(2) >> 31);
    BZ_D(7) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(4) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(6));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    st<uint32_t>(call, (BZ_W(10) + 0x474u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(10) + 0x4a0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x498u), BZ_W(4));
L_1011f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x588u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x64u);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(3), BZ_W(2));
    { const bool c = BZ_D(16) == BZ_D(0); st<uint32_t>(call, (BZ_W(8) + 0x588u), BZ_W(3)); if (c) { goto L_101298; } }
    bozo::div(ctx->hi, ctx->lo, BZ_W(3), BZ_W(16));
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { ctx->pc = 0x101214u; bozo_break(rdram, ctx, rt, 0x7u); goto L_101218; } }
L_101218:;
    BZ_D(2) = BZ_SD(16) < 61ll ? 1u : 0u;
    BZ_D(5) = ctx->lo;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x588u), BZ_W(5)); if (c) { goto L_101298; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x101230u)) return; // mathfRand__Fii
L_101230:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = BZ_SD(16) < 86ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x458u), BZ_W(2)); if (c) { goto L_101298; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x588u)));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dc248u, 0x10124cu)) return; // mathfRand__Fii
L_10124c:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a0u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x498u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4a8u)));
    BZ_D(9) = bozo::sx32(BZ_W(3) >> 31);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x458u)));
    BZ_D(7) = bozo::sx32(BZ_W(4) >> 31);
    BZ_D(8) = bozo::sx32(BZ_W(5) >> 31);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(7));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(2));
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(3) >> 1));
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(4) >> 1));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 1));
    st<uint32_t>(call, (BZ_W(10) + 0x458u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(10) + 0x4a0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(10) + 0x498u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(10) + 0x4a8u), BZ_W(5));
L_101298:;
    BZ_F(1) = bozo::fadd(ctx, BZ_F(20), BZ_F(20));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(10) + 0x3f0u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x6654u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(10) + 0x3f0u), BZ_F(0)); if (c) { goto L_1012d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_101304; } }
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_101334;
L_1012d4:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff820cu));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(10) + 0x3e0u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x308u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(17) + 0x308u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x404u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2)); goto L_101328;
L_101304:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(10) + 0x404u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8210u));
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(3) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(3));
    st<uint32_t>(call, (BZ_W(10) + 0x3e0u), BZ_F(0));
L_101328:;
    st<uint32_t>(call, (BZ_W(10) + 0x404u), BZ_F(1));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_101334:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1010b8, 0x1010f0u, 0x101118u, 0x101148u, 0x101198u, 0x1011c0u, 0x1011f8u, 0x101218u, 0x101230u, 0x10124cu, 0x101298u, 0x1012d4u, 0x101304u, 0x101328u, 0x101334u);

// aiUpdateInputs__7Vehicle
TMB_ROUTINE(0x1014a0, "aiUpdateInputs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1014b4u: goto L_1014b4;
    case 0x1014c8u: goto L_1014c8;
    case 0x1014f4u: goto L_1014f4;
    case 0x1014f8u: goto L_1014f8;
    case 0x101510u: goto L_101510;
    case 0x101548u: goto L_101548;
    case 0x101558u: goto L_101558;
    case 0x101584u: goto L_101584;
    case 0x10158cu: goto L_10158c;
    case 0x10159cu: goto L_10159c;
    case 0x1015a0u: goto L_1015a0;
    case 0x1015c0u: goto L_1015c0;
    case 0x1015d4u: goto L_1015d4;
    case 0x1015dcu: goto L_1015dc;
    case 0x1015f8u: goto L_1015f8;
    case 0x1015fcu: goto L_1015fc;
    case 0x101618u: goto L_101618;
    case 0x101620u: goto L_101620;
    case 0x101658u: goto L_101658;
    case 0x101660u: goto L_101660;
    case 0x101670u: goto L_101670;
    case 0x101698u: goto L_101698;
    case 0x1016b0u: goto L_1016b0;
    case 0x1016b8u: goto L_1016b8;
    case 0x1016bcu: goto L_1016bc;
    case 0x1016ecu: goto L_1016ec;
    case 0x101724u: goto L_101724;
    case 0x10175cu: goto L_10175c;
    case 0x101760u: goto L_101760;
    case 0x101764u: goto L_101764;
    case 0x101770u: goto L_101770;
    case 0x10179cu: goto L_10179c;
    case 0x1017b0u: goto L_1017b0;
    case 0x1017b4u: goto L_1017b4;
    case 0x1017d8u: goto L_1017d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1af010u, 0x1014b4u)) return; // vehicleSaveAndClearPadFlags__7Vehicle
L_1014b4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(0))); goto L_1014c8; } }
L_1014c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20acu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(3) = BZ_D(4) < 0x11ull ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_1014f8; } }
    BZ_D(3) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4820u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x1014f4u: goto L_1014f4; case 0x1014f8u: goto L_1014f8; default: break; } call.jumpGuest(target); return; }
L_1014f4:;
    st<uint8_t>(call, (BZ_W(16) + 0x595u), static_cast<uint8_t>(BZ_W(0)));
L_1014f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20bcu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x418u), BZ_W(0)); if (c) { goto L_1015fc; } }
     if (call.callGuest(8, 0x1fdb80u, 0x101510u)) return; // viewGetNumViews__Fv
L_101510:;
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    BZ_D(4) = BZ_SD(4) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x101548u)) return; // inputGetInput__Fii
L_101548:;
    st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x101558u)) return; // inputGetInput__Fii
L_101558:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x479u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10158c; } }
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); if (c) { goto L_1015a0; } }
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c0u))); if (call.callGuest(8, 0x1082c8u, 0x101584u)) return; // TogglePOV__7TheGamei
L_101584:;
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(0))); goto L_10159c;
L_10158c:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u)))); goto L_1015a0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x479u), static_cast<uint8_t>(BZ_W(2)));
L_10159c:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x585u))));
L_1015a0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x597u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1015fc; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x1015c0u)) return; // inputGetInput__Fii
L_1015c0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x585u), static_cast<uint8_t>(BZ_W(0))); goto L_1015f8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1fe348u, 0x1015d4u)) return; // viewToggleSplitScreen__Fbb
L_1015d4:;
     if (call.callGuest(8, 0x1fdb80u, 0x1015dcu)) return; // viewGetNumViews__Fv
L_1015dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x140000ull;
    BZ_D(3) = BZ_D(3) | 0xc0d0ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x43e0u), BZ_W(2)); goto L_1015fc;
L_1015f8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1015fc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x430u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x430u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(16) + 0x47cu), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x1045e0u, 0x101618u)) return; // aiUpdateDrivingMode__7Vehicle
L_101618:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104818u, 0x101620u)) return; // aiUpdateAttack__7Vehicle
L_101620:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u))); goto L_1016bc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5ccu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_101658; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x258u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101658; } }
    st<uint32_t>(call, (BZ_W(4) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x254u), BZ_W(0));
L_101658:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1035f0u, 0x101660u)) return; // aiOkToHuntUsingLOS__7Vehicle
L_101660:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101698; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1036a0u, 0x101670u)) return; // aiHuntUsingLOS__7Vehicle
L_101670:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x228u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x244u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x228u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(5) + 0x244u), BZ_W(4)); goto L_1016b8;
L_101698:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8214u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(2) + 0x1a8u), BZ_F(1)); goto L_1016b0; } }
L_1016b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x126008u, 0x1016b8u)) return; // driverUpdate__6Driver
L_1016b8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1790u)));
L_1016bc:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u)))); goto L_101724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x434u)));
    BZ_D(2) = BZ_SD(2) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1ef8u))); goto L_1016ec; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_10175c;
L_1016ec:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_101760; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(4) + 0x2a4u));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(5)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2a4u)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_101760;
L_101724:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_101760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101770; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x280u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8218u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101764; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x474u)));
    st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(2)); goto L_101760;
L_10175c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_101760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
L_101764:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu)); goto L_1017b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_101770:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff821cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x19cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u))); goto L_10179c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x470u)));
L_10179c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) >= 0; st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(2)); if (c) { goto L_1017b0; } }
    st<uint32_t>(call, (BZ_W(6) + 0x470u), BZ_W(0));
L_1017b0:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
L_1017b4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x48cu), BZ_W(0)); goto L_1017d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x48cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x48cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(16) + 0x410u), BZ_F(0));
L_1017d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1014a0, 0x1014b4u, 0x1014c8u, 0x1014f4u, 0x1014f8u, 0x101510u, 0x101548u, 0x101558u, 0x101584u, 0x10158cu, 0x10159cu, 0x1015a0u, 0x1015c0u, 0x1015d4u, 0x1015dcu, 0x1015f8u, 0x1015fcu, 0x101618u, 0x101620u, 0x101658u, 0x101660u, 0x101670u, 0x101698u, 0x1016b0u, 0x1016b8u, 0x1016bcu, 0x1016ecu, 0x101724u, 0x10175cu, 0x101760u, 0x101764u, 0x101770u, 0x10179cu, 0x1017b0u, 0x1017b4u, 0x1017d8u);

TMB_PORT_ORIGINAL(0x1014a0);
TMB_WAITS(0x1014a0);
// aiTurnCorner__7Vehicle
TMB_ROUTINE(0x101990, "aiTurnCorner__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1019c0u: goto L_1019c0;
    case 0x1019c8u: goto L_1019c8;
    case 0x1019dcu: goto L_1019dc;
    case 0x1019f4u: goto L_1019f4;
    case 0x101a34u: goto L_101a34;
    case 0x101a38u: goto L_101a38;
    case 0x101a40u: goto L_101a40;
    case 0x101a90u: goto L_101a90;
    case 0x101a94u: goto L_101a94;
    case 0x101ab4u: goto L_101ab4;
    case 0x101accu: goto L_101acc;
    case 0x101ae8u: goto L_101ae8;
    case 0x101b00u: goto L_101b00;
    case 0x101b08u: goto L_101b08;
    case 0x101b0cu: goto L_101b0c;
    case 0x101b40u: goto L_101b40;
    case 0x101b44u: goto L_101b44;
    case 0x101b78u: goto L_101b78;
    case 0x101b90u: goto L_101b90;
    case 0x101b94u: goto L_101b94;
    case 0x101bacu: goto L_101bac;
    case 0x101bd0u: goto L_101bd0;
    case 0x101bdcu: goto L_101bdc;
    case 0x101be0u: goto L_101be0;
    case 0x101c1cu: goto L_101c1c;
    case 0x101c48u: goto L_101c48;
    case 0x101c6cu: goto L_101c6c;
    case 0x101c88u: goto L_101c88;
    case 0x101cb8u: goto L_101cb8;
    case 0x101cc8u: goto L_101cc8;
    case 0x101cd0u: goto L_101cd0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x288u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1019c0; } }
     if (call.callGuest(8, 0x1282f0u, 0x1019c0u)) return; // driverInitTurn__6Driver
L_1019c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128320u, 0x1019c8u)) return; // driverIsVehicleDoneTurning__6Driver
L_1019c8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_1019dc; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(4) + 0x1f0u), BZ_W(0)); goto L_101b90;
L_1019dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x260u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_1019f4; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(17)));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(17))); goto L_101a34;
L_1019f4:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x474u))));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(0))); if (c) { goto L_101a34; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = BZ_D(3) + BZ_D(0); goto L_101a38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x35cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8220u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(0));
L_101a34:;
    BZ_D(4) = BZ_D(3) + BZ_D(0);
L_101a38:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u)); if (call.callGuest(8, 0x128420u, 0x101a40u)) return; // driverSmoothlyTurn__6Driverf
L_101a40:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x284u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_101a90; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    BZ_D(1) = 0x40a00000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1acu)); goto L_101a94; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x230u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101b90; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); goto L_101b90;
L_101a90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1acu));
L_101a94:;
    BZ_F(20) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_101b94; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x101ab4u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_101ab4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x260u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(4) + BZ_D(0); if (c) { goto L_101acc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); goto L_101b0c;
L_101acc:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58eu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101ae8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
     goto L_101b00;
L_101ae8:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58du));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101b08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
L_101b00:;
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_101b0c; } }
L_101b08:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_101b0c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x560u)); goto L_101b44; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8224u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101b40; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58du), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58eu), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0)));
L_101b40:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x560u));
L_101b44:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x328u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1acu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8228u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1acu), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u)); goto L_101b78; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(0)); goto L_101b90;
L_101b78:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_101b94; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(2));
    st<uint32_t>(call, (BZ_W(4) + 0x1acu), BZ_W(0));
L_101b90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_101b94:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(3) + BZ_D(0); if (c) { goto L_101bac; } }
    st<uint32_t>(call, (BZ_W(3) + 0x5b0u), BZ_W(0));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(0))); goto L_101c88;
L_101bac:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x260u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1b4u)); goto L_101be0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101bd0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x278u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101bdc; } }
L_101bd0:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_101c88;
L_101bdc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1b4u));
L_101be0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2ccu));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x4cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u)); goto L_101c48; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff822cu));
    BZ_F(1) = BZ_F(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101c1c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101c1c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101c88; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(2)); goto L_101c88; } }
    st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(1)); goto L_101c88;
L_101c48:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8230u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101c6c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_101c88;
L_101c6c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8234u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101c88; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_101c88:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1b0u)); goto L_101cc8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x5b8u), BZ_W(0)); if (c) { goto L_101cb8; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x408u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101cb8; } }
    st<uint32_t>(call, (BZ_W(5) + 0x5b8u), BZ_W(2));
L_101cb8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x258u);
    st<uint32_t>(call, (BZ_W(4) + 0x1b0u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x420u), BZ_W(2)); goto L_101cd0;
L_101cc8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8238u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_101cd0:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x101990, 0x1019c0u, 0x1019c8u, 0x1019dcu, 0x1019f4u, 0x101a34u, 0x101a38u, 0x101a40u, 0x101a90u, 0x101a94u, 0x101ab4u, 0x101accu, 0x101ae8u, 0x101b00u, 0x101b08u, 0x101b0cu, 0x101b40u, 0x101b44u, 0x101b78u, 0x101b90u, 0x101b94u, 0x101bacu, 0x101bd0u, 0x101bdcu, 0x101be0u, 0x101c1cu, 0x101c48u, 0x101c6cu, 0x101c88u, 0x101cb8u, 0x101cc8u, 0x101cd0u);

TMB_WAITS(0x101990);
// aiTurnAndShoot__7Vehicle
TMB_ROUTINE(0x101d48, "aiTurnAndShoot__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x101d98u: goto L_101d98;
    case 0x101dbcu: goto L_101dbc;
    case 0x101dc4u: goto L_101dc4;
    case 0x101de0u: goto L_101de0;
    case 0x101decu: goto L_101dec;
    case 0x101df4u: goto L_101df4;
    case 0x101e5cu: goto L_101e5c;
    case 0x101ea8u: goto L_101ea8;
    case 0x101eb0u: goto L_101eb0;
    case 0x101eb4u: goto L_101eb4;
    case 0x101ed8u: goto L_101ed8;
    case 0x101f00u: goto L_101f00;
    case 0x101f04u: goto L_101f04;
    case 0x101f2cu: goto L_101f2c;
    case 0x101f30u: goto L_101f30;
    case 0x101f48u: goto L_101f48;
    case 0x101f4cu: goto L_101f4c;
    case 0x101f54u: goto L_101f54;
    case 0x101f5cu: goto L_101f5c;
    case 0x101f88u: goto L_101f88;
    case 0x101f8cu: goto L_101f8c;
    case 0x101fb0u: goto L_101fb0;
    case 0x101fd4u: goto L_101fd4;
    case 0x101fecu: goto L_101fec;
    case 0x101ff8u: goto L_101ff8;
    case 0x102000u: goto L_102000;
    case 0x102020u: goto L_102020;
    case 0x10203cu: goto L_10203c;
    case 0x10204cu: goto L_10204c;
    case 0x10205cu: goto L_10205c;
    case 0x102060u: goto L_102060;
    case 0x102064u: goto L_102064;
    case 0x102090u: goto L_102090;
    case 0x102094u: goto L_102094;
    case 0x1020b0u: goto L_1020b0;
    case 0x1020b4u: goto L_1020b4;
    case 0x1020c8u: goto L_1020c8;
    case 0x1020e8u: goto L_1020e8;
    case 0x1020ecu: goto L_1020ec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(5) + BZ_D(0); if (c) { goto L_101e5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff823cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x101d98u)) return; // boundFAngle__FPf
L_101d98:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(3) = 0x1b0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_101dbc; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_F(0) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_101dc4; } }
L_101dbc:;
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8240u));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
L_101dc4:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101de0; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101de0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u)); if (call.callGuest(8, 0x128420u, 0x101decu)) return; // driverSmoothlyTurn__6Driverf
L_101dec:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128320u, 0x101df4u)) return; // driverIsVehicleDoneTurning__6Driver
L_101df4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1020e8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(3) + 0x5ccu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    st<uint32_t>(call, (BZ_W(2) + 0x254u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(3) + 0x5d0u), BZ_W(0));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(3) + 0x458u), BZ_W(0)); if (c) { goto L_1020e8; } }
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(4))); goto L_1020e8; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1020ec;
L_101e5c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_101eb4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8244u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101eb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(4) + 0x48u)); if (call.callGuest(8, 0x128420u, 0x101ea8u)) return; // driverSmoothlyTurn__6Driverf
L_101ea8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_1020ec;
L_101eb0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_101eb4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_1020b0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u))); goto L_101f04; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x101ed8u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_101ed8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101f00; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101f00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5b0u)));
L_101f04:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(17) = BZ_D(0) + BZ_D(0); if (c) { goto L_101f48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_101f2c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x270u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_101f4c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u)); goto L_101f30;
L_101f2c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
L_101f30:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x1f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_101f5c; } }
L_101f48:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_101f4c:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x102c68u, 0x101f54u)) return; // aiDriveToAttackRange__7Vehicle
L_101f54:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_101fb0;
L_101f5c:;
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_101f88; } }
    st<uint8_t>(call, (BZ_W(16) + 0x47au), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(16) + 0x586u), static_cast<uint8_t>(BZ_W(2))); goto L_101f8c;
L_101f88:;
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_101f8c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x47cu)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x20u));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x17cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(5) + 0x444u), BZ_W(0)); goto L_101fb0; } }
L_101fb0:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_101fd4; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8248u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u))); goto L_102000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
L_101fd4:;
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x24u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x101fecu)) return; // boundFAngle__FPf
L_101fec:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x128420u, 0x101ff8u)) return; // driverSmoothlyTurn__6Driverf
L_101ff8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2140u)));
L_102000:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_102020; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x224cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xdu);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u))); goto L_10203c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_102020:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20dcu))); goto L_10204c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20dcu))); goto L_10204c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u)));
L_10203c:;
    { const bool c = BZ_SD(2) > 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_10205c; } }
    st<uint32_t>(call, (BZ_W(5) + 0x448u), BZ_W(0)); goto L_102060;
L_10204c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u))); goto L_102064; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x448u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
L_10205c:;
    st<uint32_t>(call, (BZ_W(5) + 0x448u), BZ_W(2));
L_102060:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x444u)));
L_102064:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) < 0; st<uint32_t>(call, (BZ_W(5) + 0x444u), BZ_W(2)); if (c) { goto L_102090; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x448u)));
    { const bool c = BZ_SD(2) <= 0; if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_102094; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x414u)));
    BZ_D(2) = BZ_SD(2) < 6ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1020b4; } }
L_102090:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
L_102094:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1020b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x23c0u)));
    BZ_D(2) = BZ_SD(2) < 18ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1020b4; } }
L_1020b0:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_1020b4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1020ec; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x1020c8u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_1020c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x5d0u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x444u), BZ_W(0));
L_1020e8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1020ec:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x101d48, 0x101d98u, 0x101dbcu, 0x101dc4u, 0x101de0u, 0x101decu, 0x101df4u, 0x101e5cu, 0x101ea8u, 0x101eb0u, 0x101eb4u, 0x101ed8u, 0x101f00u, 0x101f04u, 0x101f2cu, 0x101f30u, 0x101f48u, 0x101f4cu, 0x101f54u, 0x101f5cu, 0x101f88u, 0x101f8cu, 0x101fb0u, 0x101fd4u, 0x101fecu, 0x101ff8u, 0x102000u, 0x102020u, 0x10203cu, 0x10204cu, 0x10205cu, 0x102060u, 0x102064u, 0x102090u, 0x102094u, 0x1020b0u, 0x1020b4u, 0x1020c8u, 0x1020e8u, 0x1020ecu);

TMB_WAITS(0x101d48);
// aiMoveBetweenPoints__7Vehicle
TMB_ROUTINE(0x102108, "aiMoveBetweenPoints__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102188u: goto L_102188;
    case 0x102190u: goto L_102190;
    case 0x102198u: goto L_102198;
    case 0x10219cu: goto L_10219c;
    case 0x1021c4u: goto L_1021c4;
    case 0x1021ccu: goto L_1021cc;
    case 0x1021d0u: goto L_1021d0;
    case 0x1021f8u: goto L_1021f8;
    case 0x102214u: goto L_102214;
    case 0x10223cu: goto L_10223c;
    case 0x102248u: goto L_102248;
    case 0x102274u: goto L_102274;
    case 0x102284u: goto L_102284;
    case 0x1022a4u: goto L_1022a4;
    case 0x1022c8u: goto L_1022c8;
    case 0x1022d0u: goto L_1022d0;
    case 0x1022f4u: goto L_1022f4;
    case 0x102300u: goto L_102300;
    case 0x102330u: goto L_102330;
    case 0x102338u: goto L_102338;
    case 0x10233cu: goto L_10233c;
    case 0x1023b4u: goto L_1023b4;
    case 0x1023d8u: goto L_1023d8;
    case 0x102430u: goto L_102430;
    case 0x102454u: goto L_102454;
    case 0x102478u: goto L_102478;
    case 0x10249cu: goto L_10249c;
    case 0x1024bcu: goto L_1024bc;
    case 0x1024d4u: goto L_1024d4;
    case 0x1024dcu: goto L_1024dc;
    case 0x1024e4u: goto L_1024e4;
    case 0x1024f0u: goto L_1024f0;
    case 0x1024f8u: goto L_1024f8;
    case 0x1024fcu: goto L_1024fc;
    case 0x102518u: goto L_102518;
    case 0x102558u: goto L_102558;
    case 0x102564u: goto L_102564;
    case 0x10256cu: goto L_10256c;
    case 0x102574u: goto L_102574;
    case 0x102584u: goto L_102584;
    case 0x10259cu: goto L_10259c;
    case 0x1025ccu: goto L_1025cc;
    case 0x1025f8u: goto L_1025f8;
    case 0x102638u: goto L_102638;
    case 0x10263cu: goto L_10263c;
    case 0x102644u: goto L_102644;
    case 0x102678u: goto L_102678;
    case 0x1026dcu: goto L_1026dc;
    case 0x102714u: goto L_102714;
    case 0x102720u: goto L_102720;
    case 0x102728u: goto L_102728;
    case 0x102738u: goto L_102738;
    case 0x102740u: goto L_102740;
    case 0x102768u: goto L_102768;
    case 0x102788u: goto L_102788;
    case 0x1027b0u: goto L_1027b0;
    case 0x1027c0u: goto L_1027c0;
    case 0x1027d8u: goto L_1027d8;
    case 0x1027e8u: goto L_1027e8;
    case 0x102814u: goto L_102814;
    case 0x102820u: goto L_102820;
    case 0x10283cu: goto L_10283c;
    case 0x102864u: goto L_102864;
    case 0x10286cu: goto L_10286c;
    case 0x102878u: goto L_102878;
    case 0x1028ccu: goto L_1028cc;
    case 0x1028d4u: goto L_1028d4;
    case 0x1028dcu: goto L_1028dc;
    case 0x102900u: goto L_102900;
    case 0x102914u: goto L_102914;
    case 0x10293cu: goto L_10293c;
    case 0x102944u: goto L_102944;
    case 0x102948u: goto L_102948;
    case 0x10294cu: goto L_10294c;
    case 0x1029f8u: goto L_1029f8;
    case 0x102a18u: goto L_102a18;
    case 0x102a1cu: goto L_102a1c;
    case 0x102a24u: goto L_102a24;
    case 0x102a44u: goto L_102a44;
    case 0x102aa8u: goto L_102aa8;
    case 0x102ab8u: goto L_102ab8;
    case 0x102adcu: goto L_102adc;
    case 0x102b00u: goto L_102b00;
    case 0x102b10u: goto L_102b10;
    case 0x102b3cu: goto L_102b3c;
    case 0x102b40u: goto L_102b40;
    case 0x102b48u: goto L_102b48;
    case 0x102b60u: goto L_102b60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff00u);
    st<uint64_t>(call, (BZ_W(29) + 0xc0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0xb0u), BZ_D(23));
    BZ_D(30) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(22));
    BZ_D(23) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(18));
    BZ_D(22) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xd0u), BZ_D(31));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0xf0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0xe8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0xe0u), BZ_F(20));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(4) + BZ_D(0); if (c) { goto L_102198; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2);  if (c) { goto L_102188; } }
    { const bool c = BZ_D(3) != BZ_D(30); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10219c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10219c; } }
L_102188:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x102b98u, 0x102190u)) return; // aiUpdateControlPadForTwoStageAttack__7Vehicle
L_102190:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_102b60;
L_102198:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10219c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { goto L_1021cc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x200u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_1021d0; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1076c8u, 0x1021c4u)) return; // aiSeekPointAndStop__7Vehicle
L_1021c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); goto L_102b60;
L_1021cc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_1021d0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_102284; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_102284; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x10u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u); if (call.callGuest(8, 0x108c60u, 0x1021f8u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_1021f8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1d0u); if (c) { goto L_102284; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x102214u)) return; // mathfManhatDist__FP8_fvectorT0
L_102214:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(20) = BZ_F(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(6) = BZ_D(16) + BZ_D(0); if (c) { goto L_102284; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x10223cu)) return; // mathfSubVector__FP8_fvectorT0T0
L_10223c:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x102248u)) return; // atan2f
L_102248:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2110u)));
    st<uint32_t>(call, (BZ_W(7) + 0x48u), BZ_F(0));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0x4cu), BZ_F(20)); if (c) { goto L_102284; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c4u)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_102284; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x103dd0u, 0x102274u)) return; // aiCheckForPickup__7Vehicle
L_102274:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(22) = BZ_D(2) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(3) + 0x5b4u), BZ_W(2));
L_102284:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1022d0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    st<uint32_t>(call, (BZ_W(7) + 0x248u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1d0u);
    st<uint32_t>(call, (BZ_W(7) + 0x168u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0x274u), BZ_W(0)); if (call.callGuest(8, 0x1dbbf0u, 0x1022a4u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_1022a4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff824cu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(7) + 0x4cu), BZ_F(0)); if (c) { goto L_1022c8; } }
    st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(1)); goto L_102aa8;
L_1022c8:;
    st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(2)); goto L_102aa8;
L_1022d0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5fcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = BZ_D(0) + BZ_D(0); if (c) { goto L_10233c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x1022f4u)) return; // mathfSubVector__FP8_fvectorT0T0
L_1022f4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x102300u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_102300:;
    BZ_D(1) = 0x41a00000ull;
    BZ_F(1) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10233c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x102330u)) return; // mathfCopyVector__FP8_fvectorT0
L_102330:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1082c0u, 0x102338u)) return; // aiGetBestPointToBeDrivingNow__7Vehicle
L_102338:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10233c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x194u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x218u)));
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(0)); if (c) { goto L_1024f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x294u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_1024fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5fcu)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_1024fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a80u)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1024fc; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1fcu));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_1024fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x48u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1023b4u)) return; // boundFAngle__FPf
L_1023b4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8250u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_1024fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126a88u, 0x1023d8u)) return; // driverGetInitialGuessNextPoint__6Driver
L_1023d8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x208u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(19) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1cu))));
    BZ_D(3) = BZ_SD(3) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1024fc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x1du))));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0xb0u))));
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { goto L_1024fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x164u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x1dbbf0u, 0x102430u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_102430:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(20) = BZ_F(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x200u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 5);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u)));
    BZ_D(5) = bozo::sx32(BZ_W(6) + BZ_W(5)); if (call.callGuest(8, 0x1dbbf0u, 0x102454u)) return; // mathfManhatDist2D__FP8_fvectorT0
L_102454:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_1024f8; } }
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x1d0u);
    BZ_D(1) = 0x40a00000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf88u, 0x102478u)) return; // mathfCopyVector__FP8_fvectorT0
L_102478:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x20u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x394u));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(0)); if (call.callGuest(8, 0x1daf88u, 0x10249cu)) return; // mathfCopyVector__FP8_fvectorT0
L_10249c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x28u));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(20));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x28u), BZ_F(0)); if (call.callGuest(8, 0x1d02b8u, 0x1024bcu)) return; // hdLosTest__FP8_fvectorT0P9_hdResulti
L_1024bc:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_1024fc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x208u))); if (call.callGuest(8, 0x1269d8u, 0x1024d4u)) return; // driverGetNextPoint__6Driveri
L_1024d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x1024dcu)) return; // driverCalcNextPointTurn__6Driver
L_1024dc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x1024e4u)) return; // driverGetOffsetFromPoint__6Driver
L_1024e4:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(7) + 0x1fcu), BZ_W(0)); goto L_1024fc;
L_1024f0:;
    BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); goto L_1024fc;
L_1024f8:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_1024fc:;
    { const bool c = BZ_D(23) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u))); goto L_102ab8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x248u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); if (c) { goto L_102518; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); goto L_1025cc;
L_102518:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2ccu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1b4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1d0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8254u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2)); if (c) { goto L_102558; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(4), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1025cc; } }
L_102558:;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1269d8u, 0x102564u)) return; // driverGetNextPoint__6Driveri
L_102564:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x10256cu)) return; // driverCalcNextPointTurn__6Driver
L_10256c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x102574u)) return; // driverGetOffsetFromPoint__6Driver
L_102574:;
    BZ_F(12) = BZ_F(22);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x34u); if (call.callGuest(8, 0x102dc0u, 0x102584u)) return; // aiNeedToSlowDown__7VehiclefPf
L_102584:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (c) { goto L_10259c; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
L_10259c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x218u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1025cc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x214u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1du))));
    { const bool c = BZ_D(5) == BZ_D(4); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x218u), BZ_W(0)); goto L_1025cc; } }
L_1025cc:;
    { const bool c = BZ_D(21) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10263c; } }
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x260u))); if (c) { goto L_1025f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x194u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    BZ_F(20) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
L_1025f8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_10263c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x59cu)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); goto L_102638; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); goto L_102638; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x278u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x194u)); goto L_102638; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1d0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d0u));
    BZ_F(20) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(1));
L_102638:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10263c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x102644u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_102644:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x54u));
    BZ_D(1) = 0x41200000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    BZ_F(20) = bozo::fadd(ctx, BZ_F(20), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(8) = BZ_D(7) + BZ_D(0); if (c) { goto L_102678; } }
    BZ_F(20) = BZ_F(2);
L_102678:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x274u))); goto L_102740; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x264u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102738; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x1d8u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x190u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xb8u))); goto L_1026dc; } }
    BZ_D(1) = 0x41700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xb8u))); goto L_1026dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x274u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_10294c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xb8u)));
L_1026dc:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x208u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x204u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x264u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    { const bool c = BZ_D(4) == BZ_D(6); BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (c) { goto L_102714; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(5) + 0x1du))));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x1du))));
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102728; } }
L_102714:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1abd80u, 0x102720u)) return; // vehicleInitJump__7Vehicle9_jumpType
L_102720:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_102728:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x420u), BZ_W(2)); goto L_10294c;
L_102738:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_10294c;
L_102740:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1027b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    st<uint8_t>(call, (BZ_W(18) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x48u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102768u)) return; // boundFAngle__FPf
L_102768:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x38u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x38u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102788u)) return; // boundFAngle__FPf
L_102788:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x38u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102944; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102948;
L_1027b0:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_F(22) = BZ_F(12); if (c) { goto L_1027c0; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu)); goto L_102878;
L_1027c0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5c4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5b4u))); goto L_1027e8; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x103dd0u, 0x1027d8u)) return; // aiCheckForPickup__7Vehicle
L_1027d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(4) + 0x5b4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5b4u)));
L_1027e8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu)); goto L_10286c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x10u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(5) + 0xcu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(22) = ld<uint32_t>(call, (BZ_W(7) + 0x4cu)); if (c) { goto L_102864; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x10u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(18) + 0x1d0u); if (call.callGuest(8, 0x1daf28u, 0x102814u)) return; // mathfSubVector__FP8_fvectorT0T0
L_102814:;
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x102820u)) return; // atan2f
L_102820:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(21) = BZ_F(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10283cu)) return; // boundFAngle__FPf
L_10283c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8258u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102864; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(7) + 0x48u), BZ_F(21)); goto L_102878;
L_102864:;
    st<uint32_t>(call, (BZ_W(4) + 0x5b4u), BZ_W(0)); goto L_102878;
L_10286c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x194u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(7) + 0x19cu));
    BZ_F(22) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
L_102878:;
    BZ_F(21) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(20), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102914; } }
    BZ_D(1) = 0x41200000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102914; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(21)));
    { const bool c = !bozo::fcond(ctx); BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_102900; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(30) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1269d8u, 0x1028ccu)) return; // driverGetNextPoint__6Driveri
L_1028cc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x1028d4u)) return; // driverCalcNextPointTurn__6Driver
L_1028d4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x1028dcu)) return; // driverGetOffsetFromPoint__6Driver
L_1028dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(4));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x34u), BZ_F(21));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u); if (call.callGuest(8, 0x1daf88u, 0x102900u)) return; // mathfCopyVector__FP8_fvectorT0
L_102900:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(18) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
    st<uint8_t>(call, (BZ_W(18) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_102944;
L_102914:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x248u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(12) = BZ_F(22); if (c) { goto L_10293c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(3) + 0x1a8u), BZ_F(1)); goto L_10293c; } }
    BZ_F(12) = BZ_F(22);
L_10293c:;
    BZ_D(4) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x102944u)) return; // aiCheckSpeed__7Vehiclef
L_102944:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_102948:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_10294c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x48u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (c) { goto L_102a18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff825cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_D(1) = 0x442f0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); goto L_102a1c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x24u));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = bozo::sx32(BZ_W(18) + 0xd0u); if (c) { goto L_102a18; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u);
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (call.callGuest(8, 0x1da1e8u, 0x1029f8u)) return;
L_1029f8:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x3cu);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8260u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x3cu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102a18u)) return; // boundFAngle__FPf
L_102a18:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
L_102a1c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x3cu)); if (call.callGuest(8, 0x128420u, 0x102a24u)) return; // driverSmoothlyTurn__6Driverf
L_102a24:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102a44u)) return; // boundFAngle__FPf
L_102a44:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8264u));
    BZ_F(0) = BZ_F(3) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_102aa8; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(1) = 0x40000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(7) + 0x54u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_102aa8; } }
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(2));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_102aa8; } }
    st<uint8_t>(call, (BZ_W(18) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(18) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_102aa8:;
    { const bool c = BZ_D(23) == BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x30u); if (c) { goto L_102b48; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2018u)));
L_102ab8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x5cu));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(30) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(7) + 0x250u), BZ_W(3));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x30u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x102adcu)) return; // boundFAngle__FPf
L_102adc:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x30u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8268u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u))); if (c) { goto L_102b00; } }
    st<uint32_t>(call, (BZ_W(7) + 0x1acu), BZ_W(0)); goto L_102b10;
L_102b00:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(7) + 0x1a8u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(7) + 0x1acu), BZ_F(0));
L_102b10:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(7) + 0x1a8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(18) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u))); goto L_102b40; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff826cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x1a8u), BZ_F(1)); goto L_102b3c; } }
L_102b3c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2004u)));
L_102b40:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x12cu);
    st<uint32_t>(call, (BZ_W(3) + 0x420u), BZ_W(2));
L_102b48:;
    { const bool c = BZ_D(30) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xd0u)); if (c) { goto L_102b60; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(3) + 0x288u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x254u), BZ_W(0));
L_102b60:;
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0xc0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0xb0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0xf0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0xe8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0xe0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x100u); return; }
}
TMB_RESUMES(0x102108, 0x102188u, 0x102190u, 0x102198u, 0x10219cu, 0x1021c4u, 0x1021ccu, 0x1021d0u, 0x1021f8u, 0x102214u, 0x10223cu, 0x102248u, 0x102274u, 0x102284u, 0x1022a4u, 0x1022c8u, 0x1022d0u, 0x1022f4u, 0x102300u, 0x102330u, 0x102338u, 0x10233cu, 0x1023b4u, 0x1023d8u, 0x102430u, 0x102454u, 0x102478u, 0x10249cu, 0x1024bcu, 0x1024d4u, 0x1024dcu, 0x1024e4u, 0x1024f0u, 0x1024f8u, 0x1024fcu, 0x102518u, 0x102558u, 0x102564u, 0x10256cu, 0x102574u, 0x102584u, 0x10259cu, 0x1025ccu, 0x1025f8u, 0x102638u, 0x10263cu, 0x102644u, 0x102678u, 0x1026dcu, 0x102714u, 0x102720u, 0x102728u, 0x102738u, 0x102740u, 0x102768u, 0x102788u, 0x1027b0u, 0x1027c0u, 0x1027d8u, 0x1027e8u, 0x102814u, 0x102820u, 0x10283cu, 0x102864u, 0x10286cu, 0x102878u, 0x1028ccu, 0x1028d4u, 0x1028dcu, 0x102900u, 0x102914u, 0x10293cu, 0x102944u, 0x102948u, 0x10294cu, 0x1029f8u, 0x102a18u, 0x102a1cu, 0x102a24u, 0x102a44u, 0x102aa8u, 0x102ab8u, 0x102adcu, 0x102b00u, 0x102b10u, 0x102b3cu, 0x102b40u, 0x102b48u, 0x102b60u);

TMB_WAITS(0x102108);
// aiCheckSpeed__7Vehiclef
TMB_ROUTINE(0x102e28, "aiCheckSpeed__7Vehiclef", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x102e8cu: goto L_102e8c;
    case 0x102eacu: goto L_102eac;
    case 0x102ebcu: goto L_102ebc;
    case 0x102f0cu: goto L_102f0c;
    case 0x102f58u: goto L_102f58;
    case 0x102f84u: goto L_102f84;
    case 0x102f90u: goto L_102f90;
    case 0x102fa0u: goto L_102fa0;
    case 0x102fa4u: goto L_102fa4;
    case 0x102fe8u: goto L_102fe8;
    case 0x102ffcu: goto L_102ffc;
    case 0x103000u: goto L_103000;
    case 0x103020u: goto L_103020;
    case 0x103030u: goto L_103030;
    case 0x103044u: goto L_103044;
    case 0x103054u: goto L_103054;
    case 0x103094u: goto L_103094;
    case 0x1030d8u: goto L_1030d8;
    case 0x1030f0u: goto L_1030f0;
    case 0x1030f4u: goto L_1030f4;
    case 0x1030f8u: goto L_1030f8;
    case 0x1030fcu: goto L_1030fc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_F(0) = BZ_W(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1a0u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(20) = BZ_F(12); if (c) { goto L_102eac; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8284u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_102e8c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); goto L_1030f0;
L_102e8c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8288u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1030f8;
L_102eac:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_F(12) = BZ_F(20);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x102dc0u, 0x102ebcu)) return; // aiNeedToSlowDown__7VehiclefPf
L_102ebc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102f0c; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59eu));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_102f0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b0u)));
    { const bool c = BZ_D(3) != BZ_D(0);  if (c) { goto L_102f0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_102f0c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102f0c; } }
L_102f0c:;
    { const bool c = BZ_D(18) != BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu)))); goto L_103000; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x1a0u));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(20), BZ_F(0));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3)); if (c) { goto L_102fa0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_102f58; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x278u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu)); goto L_102f84; } }
L_102f58:;
    BZ_D(1) = 0x42700000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu)); if (c) { goto L_102f84; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x35cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
     goto L_102f90;
L_102f84:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x314u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
L_102f90:;
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu)); goto L_102fa4; } }
    st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(1));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
L_102fa0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
L_102fa4:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff828cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102ffc; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59au));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu)))); goto L_103000; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8290u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59du)); goto L_102fe8; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_102ffc;
L_102fe8:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu)))); goto L_103000; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x48cu)));
    BZ_D(17) = BZ_SD(3) < 120ll ? 1u : 0u;
L_102ffc:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(16) + 0x47eu))));
L_103000:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_103020; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5bcu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103020; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2))); goto L_1030f4;
L_103020:;
    { const bool c = BZ_D(17) == BZ_D(0);  if (c) { goto L_103094; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1040d8u, 0x103030u)) return; // aiGoingTooFast__7Vehicle
L_103030:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_103044; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_103044:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5c0u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103054; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(2)));
L_103054:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x58bu));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1f8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x33cu));
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1030fc; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58bu), static_cast<uint8_t>(BZ_W(0))); goto L_1030fc;
L_103094:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5b0u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_1030fc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8294u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x1a8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1030d8; } }
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1030fc;
L_1030d8:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8298u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_1030f8; } }
L_1030f0:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_1030f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_1030f8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_1030fc:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x102e28, 0x102e8cu, 0x102eacu, 0x102ebcu, 0x102f0cu, 0x102f58u, 0x102f84u, 0x102f90u, 0x102fa0u, 0x102fa4u, 0x102fe8u, 0x102ffcu, 0x103000u, 0x103020u, 0x103030u, 0x103044u, 0x103054u, 0x103094u, 0x1030d8u, 0x1030f0u, 0x1030f4u, 0x1030f8u, 0x1030fcu);

TMB_WAITS(0x102e28);
// aiPerformBeadOnHuntCs__7Vehicle
TMB_ROUTINE(0x103308, "aiPerformBeadOnHuntCs__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x10336cu: goto L_10336c;
    case 0x103370u: goto L_103370;
    case 0x103378u: goto L_103378;
    case 0x103380u: goto L_103380;
    case 0x10339cu: goto L_10339c;
    case 0x1033dcu: goto L_1033dc;
    case 0x1033e4u: goto L_1033e4;
    case 0x103418u: goto L_103418;
    case 0x103420u: goto L_103420;
    case 0x103428u: goto L_103428;
    case 0x10342cu: goto L_10342c;
    case 0x103440u: goto L_103440;
    case 0x103480u: goto L_103480;
    case 0x1034a8u: goto L_1034a8;
    case 0x1034acu: goto L_1034ac;
    case 0x1034c4u: goto L_1034c4;
    case 0x103514u: goto L_103514;
    case 0x103524u: goto L_103524;
    case 0x103534u: goto L_103534;
    case 0x103548u: goto L_103548;
    case 0x103558u: goto L_103558;
    case 0x103564u: goto L_103564;
    case 0x1035acu: goto L_1035ac;
    case 0x1035b4u: goto L_1035b4;
    case 0x1035bcu: goto L_1035bc;
    case 0x1035c0u: goto L_1035c0;
    case 0x1035c8u: goto L_1035c8;
    case 0x1035ccu: goto L_1035cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x18u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); BZ_D(7) = BZ_D(3) + BZ_D(0); if (c) { goto L_10336c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(4) + BZ_D(0); if (c) { goto L_103370; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x60cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x604u))); goto L_1033e4; } }
     goto L_103370;
L_10336c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_103370:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u))); if (call.callGuest(8, 0x127e38u, 0x103378u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_103378:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1040e8u, 0x103380u)) return; // aiLoseBeads__7Vehicle
L_103380:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(3) + 0x3e8u));
    st<uint32_t>(call, (BZ_W(2) + 0x288u), BZ_W(4));
    BZ_F(12) = BZ_F(13) ^ 0x80000000u; if (call.callGuest(8, 0x1dc1d0u, 0x10339cu)) return; // mathfRandf__Fff
L_10339c:;
    BZ_F(1) = BZ_F(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(0) = BZ_F(1) & 0x7FFFFFFFu;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x3e4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(2) + 0x3ecu), BZ_F(1)); if (c) { goto L_1035c8; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(2) ^ 0x80000000u; goto L_1033dc; } }
    st<uint32_t>(call, (BZ_W(2) + 0x3ecu), BZ_F(2)); goto L_1035c8;
L_1033dc:;
    st<uint32_t>(call, (BZ_W(2) + 0x3ecu), BZ_F(0)); goto L_1035c8;
L_1033e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_103428; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103418; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u)); goto L_10342c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_103418; } }
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u)); goto L_10342c; } }
L_103418:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102b98u, 0x103420u)) return; // aiUpdateControlPadForTwoStageAttack__7Vehicle
L_103420:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_1035cc;
L_103428:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x1a8u));
L_10342c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x314u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1a8u), BZ_F(1)); goto L_103440; } }
L_103440:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x17c8u)));
    BZ_D(2) = BZ_SD(2) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x3ecu)); goto L_103480; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x3ecu));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1034ac; } }
    BZ_D(1) = 0x3fc00000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0)); goto L_1034a8;
L_103480:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x3e8u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1034ac; } }
    BZ_D(1) = 0x3f400000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(2), BZ_F(0));
L_1034a8:;
    st<uint32_t>(call, (BZ_W(7) + 0x3ecu), BZ_F(0));
L_1034ac:;
    BZ_F(20) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(3) + 0x3ecu));
    BZ_F(13) = BZ_F(20);
    BZ_F(14) = BZ_F(20); if (call.callGuest(8, 0x1dc008u, 0x1034c4u)) return; // mathfSetFVector__FP8_fvectorfff
L_1034c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5b8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_103524; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x20u));
    BZ_D(1) = 0x43160000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_103524; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(20), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_103514; } }
    BZ_D(1) = 0x41a00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); goto L_103524;
L_103514:;
    BZ_D(1) = 0xffffffffc1a00000ull;
    BZ_F(0) = BZ_W(1);
    st<uint32_t>(call, BZ_W(29), BZ_F(0));
L_103524:;
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0xd0u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1da298u, 0x103534u)) return;
L_103534:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u))); if (call.callGuest(8, 0x1daef0u, 0x103548u)) return; // mathfAddVector__FP8_fvectorT0T0
L_103548:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(17) + 0x1d0u);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x103558u)) return; // mathfSubVector__FP8_fvectorT0T0
L_103558:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x14u)); if (call.callGuest(8, 0x213ca0u, 0x103564u)) return; // atan2f
L_103564:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_F(20) = BZ_F(0); if (c) { goto L_1035b4; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_1035b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x40cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_1035b4; } }
    BZ_D(1) = 0x447a0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x1035acu)) return; // aiCheckSpeed__7Vehiclef
L_1035ac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_1035c0;
L_1035b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x102c68u, 0x1035bcu)) return; // aiDriveToAttackRange__7Vehicle
L_1035bc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_1035c0:;
    BZ_F(12) = BZ_F(20); if (call.callGuest(8, 0x128420u, 0x1035c8u)) return; // driverSmoothlyTurn__6Driverf
L_1035c8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_1035cc:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x103308, 0x10336cu, 0x103370u, 0x103378u, 0x103380u, 0x10339cu, 0x1033dcu, 0x1033e4u, 0x103418u, 0x103420u, 0x103428u, 0x10342cu, 0x103440u, 0x103480u, 0x1034a8u, 0x1034acu, 0x1034c4u, 0x103514u, 0x103524u, 0x103534u, 0x103548u, 0x103558u, 0x103564u, 0x1035acu, 0x1035b4u, 0x1035bcu, 0x1035c0u, 0x1035c8u, 0x1035ccu);

TMB_WAITS(0x103308);
// aiHuntUsingLOS__7Vehicle
TMB_ROUTINE(0x1036a0, "aiHuntUsingLOS__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1036c8u: goto L_1036c8;
    case 0x1036f8u: goto L_1036f8;
    case 0x103700u: goto L_103700;
    case 0x103724u: goto L_103724;
    case 0x103734u: goto L_103734;
    case 0x103744u: goto L_103744;
    case 0x10375cu: goto L_10375c;
    case 0x103760u: goto L_103760;
    case 0x103770u: goto L_103770;
    case 0x103790u: goto L_103790;
    case 0x1037a4u: goto L_1037a4;
    case 0x1037c0u: goto L_1037c0;
    case 0x1037c4u: goto L_1037c4;
    case 0x1037d0u: goto L_1037d0;
    case 0x1037e4u: goto L_1037e4;
    case 0x1037fcu: goto L_1037fc;
    case 0x103824u: goto L_103824;
    case 0x10382cu: goto L_10382c;
    case 0x103848u: goto L_103848;
    case 0x103878u: goto L_103878;
    case 0x10387cu: goto L_10387c;
    case 0x103884u: goto L_103884;
    case 0x1038a0u: goto L_1038a0;
    case 0x1038ccu: goto L_1038cc;
    case 0x1038f4u: goto L_1038f4;
    case 0x103934u: goto L_103934;
    case 0x10393cu: goto L_10393c;
    case 0x103944u: goto L_103944;
    case 0x103954u: goto L_103954;
    case 0x103958u: goto L_103958;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x170u)));
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(3) + 0x16cu), BZ_W(2)); if (call.callGuest(8, 0x128638u, 0x1036c8u)) return; // driverCheckDrivingLOS__6Driver
L_1036c8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x23cu)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u))); goto L_103700; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1036f8u)) return; // boundFAngle__FPf
L_1036f8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10387c;
L_103700:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x298u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (c) { goto L_103724; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x29cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u)); if (c) { goto L_103734; } }
     goto L_103760;
L_103724:;
    BZ_D(2) = BZ_SD(3) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_103744; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
L_103734:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82a0u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); goto L_103878;
L_103744:;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_10375c; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_10375c; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_103770; } }
L_10375c:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x68u));
L_103760:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82a4u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); goto L_103878;
L_103770:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_1037a4; } }
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(4) + 0xc0u); if (c) { goto L_103790; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xd0u); goto L_1037e4;
L_103790:;
    BZ_D(2) = BZ_D(3) & 0x4ull;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(4) + 0xe0u); goto L_1037e4; } }
    BZ_D(2) = BZ_D(3) & 0x8ull; goto L_1037c4;
L_1037a4:;
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x4ull; if (c) { goto L_1037d0; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(4) + 0xd0u); if (c) { goto L_1037c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xe0u); goto L_1037e4;
L_1037c0:;
    BZ_D(2) = BZ_D(3) & 0x8ull;
L_1037c4:;
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xf0u);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0); goto L_1037e4;
L_1037d0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x8ull; if (c) { goto L_1037e4; } }
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0xf0u);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0xe0u);
L_1037e4:;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10387c; } }
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_10387c; } }
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x1037fcu)) return; // mathfSubVector__FP8_fvectorT0T0
L_1037fc:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x4u));
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(12) = ld<uint32_t>(call, BZ_W(29)); if (c) { goto L_103824; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82a8u));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(0));
    BZ_F(12) = ld<uint32_t>(call, BZ_W(29));
L_103824:;
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x213ca0u, 0x10382cu)) return; // atan2f
L_10382c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = BZ_D(29) | 0x8ull;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103848u)) return; // boundFAngle__FPf
L_103848:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x8u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82acu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_103878; } }
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82b0u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103878u)) return; // boundFAngle__FPf
L_103878:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_10387c:;
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x10u)); if (call.callGuest(8, 0x128420u, 0x103884u)) return; // driverSmoothlyTurn__6Driverf
L_103884:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1038a0u)) return; // boundFAngle__FPf
L_1038a0:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x14u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82b4u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x314u)); goto L_1038cc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82b8u));
    st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(0)); goto L_1038f4;
L_1038cc:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82bcu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(1)); if (c) { goto L_1038f4; } }
    st<uint32_t>(call, (BZ_W(3) + 0x19cu), BZ_F(2));
L_1038f4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x604u)));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(3) + 0x1a8u), BZ_F(0)); if (c) { goto L_103944; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103934; } }
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u); if (c) { goto L_103944; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1a0u); if (c) { goto L_103934; } }
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_103944; } }
L_103934:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x102b98u, 0x10393cu)) return; // aiUpdateControlPadForTwoStageAttack__7Vehicle
L_10393c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_103958;
L_103944:;
    BZ_D(1) = 0x447a0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x102e28u, 0x103954u)) return; // aiCheckSpeed__7Vehiclef
L_103954:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_103958:;
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x1036a0, 0x1036c8u, 0x1036f8u, 0x103700u, 0x103724u, 0x103734u, 0x103744u, 0x10375cu, 0x103760u, 0x103770u, 0x103790u, 0x1037a4u, 0x1037c0u, 0x1037c4u, 0x1037d0u, 0x1037e4u, 0x1037fcu, 0x103824u, 0x10382cu, 0x103848u, 0x103878u, 0x10387cu, 0x103884u, 0x1038a0u, 0x1038ccu, 0x1038f4u, 0x103934u, 0x10393cu, 0x103944u, 0x103954u, 0x103958u);

TMB_WAITS(0x1036a0);
// aiLineDrive__7Vehicle
TMB_ROUTINE(0x103ad0, "aiLineDrive__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x103b10u: goto L_103b10;
    case 0x103b38u: goto L_103b38;
    case 0x103b4cu: goto L_103b4c;
    case 0x103b60u: goto L_103b60;
    case 0x103b78u: goto L_103b78;
    case 0x103b9cu: goto L_103b9c;
    case 0x103ba8u: goto L_103ba8;
    case 0x103bf4u: goto L_103bf4;
    case 0x103bfcu: goto L_103bfc;
    case 0x103c04u: goto L_103c04;
    case 0x103c08u: goto L_103c08;
    case 0x103c10u: goto L_103c10;
    case 0x103c64u: goto L_103c64;
    case 0x103c6cu: goto L_103c6c;
    case 0x103c80u: goto L_103c80;
    case 0x103c8cu: goto L_103c8c;
    case 0x103c98u: goto L_103c98;
    case 0x103d08u: goto L_103d08;
    case 0x103d24u: goto L_103d24;
    case 0x103d28u: goto L_103d28;
    case 0x103d2cu: goto L_103d2c;
    case 0x103d54u: goto L_103d54;
    case 0x103d8cu: goto L_103d8c;
    case 0x103d90u: goto L_103d90;
    case 0x103d94u: goto L_103d94;
    case 0x103da8u: goto L_103da8;
    case 0x103db4u: goto L_103db4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x48u), BZ_F(21));
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x40u), BZ_F(20));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    st<uint32_t>(call, BZ_W(29), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x103b10u)) return; // boundFAngle__FPf
L_103b10:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82c0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (c) { goto L_103b38; } }
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82c4u));
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_W(0)); goto L_103b4c;
L_103b38:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x19cu));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(2));
    BZ_F(21) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_W(0));
L_103b4c:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x59au));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82c8u));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u)); if (c) { goto L_103b60; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82ccu));
L_103b60:;
    BZ_F(0) = bozo::fmul(ctx, BZ_F(21), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103b78; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(2)));
L_103b78:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82d0u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103b9c; } }
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_103b9c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x103ba8u)) return; // driverCalcDistFromRoadCenter__6Driverb
L_103ba8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x248u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_F(20) = ld<uint32_t>(call, (BZ_W(3) + 0x54u)); if (c) { goto L_103c08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_D(1) = 0x41f00000ull;
    BZ_F(2) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x194u)); goto L_103c10; } }
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (call.callGuest(8, 0x1269d8u, 0x103bf4u)) return; // driverGetNextPoint__6Driveri
L_103bf4:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x127708u, 0x103bfcu)) return; // driverCalcNextPointTurn__6Driver
L_103bfc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); if (call.callGuest(8, 0x126500u, 0x103c04u)) return; // driverGetOffsetFromPoint__6Driver
L_103c04:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_103c08:;
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(4) = ld<uint32_t>(call, (BZ_W(3) + 0x194u));
L_103c10:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x1a8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(4), BZ_F(3));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(20), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu; goto L_103c98; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82d4u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_103c6c; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(4)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_103c64; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_103c6c;
L_103c64:;
    st<uint8_t>(call, (BZ_W(16) + 0x588u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2)));
L_103c6c:;
    { const bool c = BZ_D(17) == BZ_D(0); if (c) { BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu; goto L_103c98; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1262d0u, 0x103c80u)) return; // driverUpdateNextPoint__6DriverP8_fvector
L_103c80:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x127c40u, 0x103c8cu)) return; // driverCalcDistFromRoadCenter__6Driverb
L_103c8c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(3) + 0x54u));
    BZ_F(1) = BZ_F(20) & 0x7FFFFFFFu;
L_103c98:;
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2d4u));
    BZ_F(3) = BZ_W(0);
    BZ_F(2) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(2), BZ_F(3)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(3)));
    { const bool c = bozo::fcond(ctx);  if (c) { goto L_103d08; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82d8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(20), BZ_F(0));
    BZ_F(0) = bozo::fdiv(ctx, BZ_F(0), BZ_F(1)); goto L_103d28;
L_103d08:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(20)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_103d24; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82dcu));
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(0)); goto L_103d2c;
L_103d24:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82e0u));
L_103d28:;
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(0));
L_103d2c:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82e4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1d0u));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(20), BZ_F(2));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(21));
    BZ_F(1) = bozo::fdiv(ctx, BZ_F(1), BZ_F(0));
    BZ_F(1) = BZ_F(1) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(2), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_F(1) = BZ_F(2); goto L_103d54; } }
L_103d54:;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u));
    BZ_F(0) = BZ_F(2) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u)); goto L_103d94; } }
    BZ_F(0) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_F(0) = BZ_F(1) ^ 0x80000000u; goto L_103d8c; } }
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(1)); goto L_103d90;
L_103d8c:;
    st<uint32_t>(call, (BZ_W(3) + 0x1f0u), BZ_F(0));
L_103d90:;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x1f0u));
L_103d94:;
    BZ_D(4) = BZ_D(29) | 0x4ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(3) + 0x48u));
    BZ_F(1) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x103da8u)) return; // boundFAngle__FPf
L_103da8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(29) + 0x4u)); if (call.callGuest(8, 0x128420u, 0x103db4u)) return; // driverSmoothlyTurn__6Driverf
L_103db4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x48u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x40u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x103ad0, 0x103b10u, 0x103b38u, 0x103b4cu, 0x103b60u, 0x103b78u, 0x103b9cu, 0x103ba8u, 0x103bf4u, 0x103bfcu, 0x103c04u, 0x103c08u, 0x103c10u, 0x103c64u, 0x103c6cu, 0x103c80u, 0x103c8cu, 0x103c98u, 0x103d08u, 0x103d24u, 0x103d28u, 0x103d2cu, 0x103d54u, 0x103d8cu, 0x103d90u, 0x103d94u, 0x103da8u, 0x103db4u);

TMB_WAITS(0x103ad0);
// aiUpdateCarToPlayerInfo__7Vehicle
TMB_ROUTINE(0x104110, "aiUpdateCarToPlayerInfo__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104148u: goto L_104148;
    case 0x104154u: goto L_104154;
    case 0x10416cu: goto L_10416c;
    case 0x10418cu: goto L_10418c;
    case 0x1041acu: goto L_1041ac;
    case 0x1041d0u: goto L_1041d0;
    case 0x104204u: goto L_104204;
    case 0x10422cu: goto L_10422c;
    case 0x104254u: goto L_104254;
    case 0x104268u: goto L_104268;
    case 0x104270u: goto L_104270;
    case 0x104278u: goto L_104278;
    case 0x104280u: goto L_104280;
    case 0x1042a4u: goto L_1042a4;
    case 0x1042a8u: goto L_1042a8;
    case 0x1042f8u: goto L_1042f8;
    case 0x104304u: goto L_104304;
    case 0x10434cu: goto L_10434c;
    case 0x104350u: goto L_104350;
    case 0x10435cu: goto L_10435c;
    case 0x104388u: goto L_104388;
    case 0x1043c4u: goto L_1043c4;
    case 0x1043ccu: goto L_1043cc;
    case 0x1043d0u: goto L_1043d0;
    case 0x104438u: goto L_104438;
    case 0x10443cu: goto L_10443c;
    case 0x104440u: goto L_104440;
    case 0x104444u: goto L_104444;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(16) + 0x1d0u); if (c) { goto L_104270; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1d0u);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1daf28u, 0x104148u)) return; // mathfSubVector__FP8_fvectorT0T0
L_104148:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x1dbb28u, 0x104154u)) return; // mathfManhatDist__FP8_fvectorT0
L_104154:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(4) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(2) + 0x24u));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_F(0)); if (call.callGuest(8, 0x1dbd98u, 0x10416cu)) return; // mathfRotationFromVector__FP8_fvectorT0
L_10416c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x68u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x24u);
    st<uint32_t>(call, (BZ_W(3) + 0x24u), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x10418cu)) return; // boundFAngle__FPf
L_10418c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2018u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x2cu);
    st<uint32_t>(call, (BZ_W(3) + 0x2cu), BZ_F(0)); if (call.callGuest(8, 0x1bffc8u, 0x1041acu)) return; // boundFAngle__FPf
L_1041ac:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(20) = BZ_F(20) & 0x7FFFFFFFu;
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1041d0; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_1041d0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x18u));
    BZ_D(4) = bozo::sx32(BZ_W(6) + 0x28u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82f4u));
    st<uint32_t>(call, (BZ_W(6) + 0x5f8u), BZ_W(2));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2018u)));
    st<uint32_t>(call, (BZ_W(29) + 0x18u), BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x68u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(6) + 0x28u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x104204u)) return; // boundFAngle__FPf
L_104204:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2018u)));
    BZ_D(4) = bozo::sx32(BZ_W(5) + 0x30u);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x60u));
    BZ_F(1) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(5) + 0x30u), BZ_F(1)); if (call.callGuest(8, 0x1bffc8u, 0x10422cu)) return; // boundFAngle__FPf
L_10422c:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(1) = 0x44480000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_104254; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0);
L_104254:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x594u), BZ_W(3)); goto L_104278; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x614u), BZ_W(0)); goto L_104268; } }
L_104268:;
    st<uint32_t>(call, (BZ_W(4) + 0x594u), BZ_W(3)); goto L_104278;
L_104270:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x594u), BZ_W(0));
L_104278:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104468u, 0x104280u)) return; // aiToPlayerLOSCheck__7Vehicle
L_104280:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x59cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(6) + BZ_D(0); if (c) { goto L_1042a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x424u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(6) + 0x424u), BZ_W(2)); goto L_1042a8;
L_1042a4:;
    st<uint32_t>(call, (BZ_W(6) + 0x424u), BZ_W(0));
L_1042a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x59cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x428u), BZ_W(0)); goto L_104304; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x442f0000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x428u))); goto L_1042f8; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82f8u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x428u))); goto L_1042f8; } }
    st<uint32_t>(call, (BZ_W(6) + 0x428u), BZ_W(0)); goto L_104304;
L_1042f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(4) + 0x428u), BZ_W(2));
L_104304:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x34u));
    BZ_F(2) = BZ_W(0);
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(1), BZ_F(2)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_104350; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x430u)));
    BZ_D(2) = BZ_SD(2) < 901ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_104350; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff82fcu));
    BZ_F(0) = bozo::fsub(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(6) + 0x34u), BZ_F(0)); if (c) { goto L_10434c; } }
    st<uint32_t>(call, (BZ_W(6) + 0x34u), BZ_F(2));
L_10434c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_104350:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u))); if (call.callGuest(8, 0x108c60u, 0x10435cu)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_10435c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(3) = BZ_SD(3) < 5ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x214u), BZ_W(2)); if (c) { goto L_104438; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_10443c; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x164u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb8u))); if (call.callGuest(8, 0x108c60u, 0x104388u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_104388:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x214u)));
    { const bool c = BZ_D(5) != BZ_D(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xb8u))); if (c) { goto L_1043c4; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x200u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 5);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(3) + 0x1du))));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x18u)); goto L_1043d0;
L_1043c4:;
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x108f40u, 0x1043ccu)) return; // attractGetMaxRangeForBeadBetweenGroups__15AttractorPointsii
L_1043cc:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1043d0:;
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_F(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u))); goto L_104444; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_F(3) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x4cu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(3), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u))); goto L_104444; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x1d8u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(2) + 0x1d8u));
    BZ_D(1) = 0x3f000000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = bozo::fsub(ctx, BZ_F(0), BZ_F(2));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(3), BZ_F(1));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u))); goto L_104444; } }
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_W(0)); goto L_104440;
L_104438:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_10443c:;
    st<uint32_t>(call, (BZ_W(6) + 0x18u), BZ_W(0));
L_104440:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
L_104444:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x458u)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    st<uint32_t>(call, (BZ_W(6) + 0x458u), BZ_W(2));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x104110, 0x104148u, 0x104154u, 0x10416cu, 0x10418cu, 0x1041acu, 0x1041d0u, 0x104204u, 0x10422cu, 0x104254u, 0x104268u, 0x104270u, 0x104278u, 0x104280u, 0x1042a4u, 0x1042a8u, 0x1042f8u, 0x104304u, 0x10434cu, 0x104350u, 0x10435cu, 0x104388u, 0x1043c4u, 0x1043ccu, 0x1043d0u, 0x104438u, 0x10443cu, 0x104440u, 0x104444u);

TMB_WAITS(0x104110);
// aiUpdateDrivingMode__7Vehicle
TMB_ROUTINE(0x1045e0, "aiUpdateDrivingMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104624u: goto L_104624;
    case 0x10465cu: goto L_10465c;
    case 0x104664u: goto L_104664;
    case 0x10466cu: goto L_10466c;
    case 0x104674u: goto L_104674;
    case 0x104684u: goto L_104684;
    case 0x10468cu: goto L_10468c;
    case 0x10469cu: goto L_10469c;
    case 0x1046a4u: goto L_1046a4;
    case 0x1046b4u: goto L_1046b4;
    case 0x1046bcu: goto L_1046bc;
    case 0x1046ccu: goto L_1046cc;
    case 0x1046d0u: goto L_1046d0;
    case 0x1046d4u: goto L_1046d4;
    case 0x1046e4u: goto L_1046e4;
    case 0x1046e8u: goto L_1046e8;
    case 0x1046ecu: goto L_1046ec;
    case 0x104710u: goto L_104710;
    case 0x104730u: goto L_104730;
    case 0x104740u: goto L_104740;
    case 0x10475cu: goto L_10475c;
    case 0x104760u: goto L_104760;
    case 0x104764u: goto L_104764;
    case 0x104780u: goto L_104780;
    case 0x1047c8u: goto L_1047c8;
    case 0x104804u: goto L_104804;
    case 0x104808u: goto L_104808;
    case 0x10480cu: goto L_10480c;
    case 0x104810u: goto L_104810;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x3f4u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(5) + 0x3f4u));
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(5) + 0x3f8u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x3fcu), BZ_F(0)); if (c) { goto L_104624; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint8_t>(call, (BZ_W(16) + 0x58cu), static_cast<uint8_t>(BZ_W(2))); goto L_1046ec;
L_104624:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x618u))); goto L_104674; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_104664; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x20d0u)));
    BZ_D(2) = 0x4f0000ull;
    BZ_D(2) = BZ_D(2) | 0x1a00ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_104664; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1069f8u, 0x10465cu)) return; // aiUpdateBaitModeOld__7Vehicle
L_10465c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046e8;
L_104664:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106908u, 0x10466cu)) return; // aiUpdateBaitMode__7Vehicle
L_10466c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046e8;
L_104674:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_10468c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106dc0u, 0x104684u)) return; // aiUpdateSnipeMode__7Vehicle
L_104684:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046d0;
L_10468c:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_1046a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106c68u, 0x10469cu)) return; // aiUpdateFleeMode__7Vehicle
L_10469c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046d0;
L_1046a4:;
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_1046bc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106f40u, 0x1046b4u)) return; // aiUpdateCruiseMode__7Vehicle
L_1046b4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1046d0;
L_1046bc:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5f4u))); goto L_1046d4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x107228u, 0x1046ccu)) return; // aiUpdateHuntMode__7Vehicle
L_1046cc:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1046d0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x5f4u)));
L_1046d4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u))); goto L_1046ec; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x107500u, 0x1046e4u)) return; // aiUpdatePickupGameMode__7Vehicle
L_1046e4:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1046e8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_1046ec:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x40cu)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_104780; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x1f4u)); goto L_104740; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x107888u, 0x104710u)) return; // aiGetFleeSpot__7Vehiclei
L_104710:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x20cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) << 5); if (c) { goto L_10475c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2)); if (call.callGuest(8, 0x108c60u, 0x104730u)) return; // attractGetGroupTestPointIsIn__15AttractorPointsP8_fvector
L_104730:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(4) + 0x210u), BZ_W(2)); goto L_104760;
L_104740:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff830cu));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(4) + 0x1f4u), BZ_F(1)); goto L_104760; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_104764;
L_10475c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_104760:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_104764:;
    st<uint32_t>(call, (BZ_W(5) + 0x5d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x40cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(5) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x464u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x468u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x46cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0x618u), BZ_W(0));
L_104780:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(16) + 0x2c4u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x3e0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(5) + 0x5c0u), BZ_W(0)); if (c) { goto L_104808; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x27cu)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10480c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = ld<uint64_t>(call, BZ_W(29)); goto L_104810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_1047c8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104804; } }
L_1047c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_10480c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xb4u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8310u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104804; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x594u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_10480c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_104804:;
    st<uint32_t>(call, (BZ_W(5) + 0x5c0u), BZ_W(2));
L_104808:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_10480c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
L_104810:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1045e0, 0x104624u, 0x10465cu, 0x104664u, 0x10466cu, 0x104674u, 0x104684u, 0x10468cu, 0x10469cu, 0x1046a4u, 0x1046b4u, 0x1046bcu, 0x1046ccu, 0x1046d0u, 0x1046d4u, 0x1046e4u, 0x1046e8u, 0x1046ecu, 0x104710u, 0x104730u, 0x104740u, 0x10475cu, 0x104760u, 0x104764u, 0x104780u, 0x1047c8u, 0x104804u, 0x104808u, 0x10480cu, 0x104810u);

TMB_WAITS(0x1045e0);
// aiUpdateAttack__7Vehicle
TMB_ROUTINE(0x104818, "aiUpdateAttack__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104890u: goto L_104890;
    case 0x1048b8u: goto L_1048b8;
    case 0x1048c0u: goto L_1048c0;
    case 0x1048c8u: goto L_1048c8;
    case 0x1048e4u: goto L_1048e4;
    case 0x1048f4u: goto L_1048f4;
    case 0x104930u: goto L_104930;
    case 0x10495cu: goto L_10495c;
    case 0x104960u: goto L_104960;
    case 0x10498cu: goto L_10498c;
    case 0x104998u: goto L_104998;
    case 0x10499cu: goto L_10499c;
    case 0x1049a4u: goto L_1049a4;
    case 0x104a28u: goto L_104a28;
    case 0x104a70u: goto L_104a70;
    case 0x104b18u: goto L_104b18;
    case 0x104b30u: goto L_104b30;
    case 0x104b34u: goto L_104b34;
    case 0x104b38u: goto L_104b38;
    case 0x104bb0u: goto L_104bb0;
    case 0x104bd0u: goto L_104bd0;
    case 0x104be0u: goto L_104be0;
    case 0x104be8u: goto L_104be8;
    case 0x104becu: goto L_104bec;
    case 0x104c40u: goto L_104c40;
    case 0x104c48u: goto L_104c48;
    case 0x104c68u: goto L_104c68;
    case 0x104c6cu: goto L_104c6c;
    case 0x104c70u: goto L_104c70;
    case 0x104ca4u: goto L_104ca4;
    case 0x104d04u: goto L_104d04;
    case 0x104d08u: goto L_104d08;
    case 0x104d38u: goto L_104d38;
    case 0x104d40u: goto L_104d40;
    case 0x104d64u: goto L_104d64;
    case 0x104e14u: goto L_104e14;
    case 0x104e18u: goto L_104e18;
    case 0x104e1cu: goto L_104e1c;
    case 0x104e40u: goto L_104e40;
    case 0x104e64u: goto L_104e64;
    case 0x104e78u: goto L_104e78;
    case 0x104e8cu: goto L_104e8c;
    case 0x104ea0u: goto L_104ea0;
    case 0x104eb4u: goto L_104eb4;
    case 0x104ec8u: goto L_104ec8;
    case 0x104edcu: goto L_104edc;
    case 0x104ef0u: goto L_104ef0;
    case 0x104f04u: goto L_104f04;
    case 0x104f1cu: goto L_104f1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x488u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x494u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(5));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x49cu)));
    st<uint32_t>(call, (BZ_W(6) + 0x488u), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4a4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x494u), BZ_W(3));
    BZ_D(8) = BZ_D(7) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x49cu), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x4a4u), BZ_W(5)); if (c) { goto L_104890; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_104d08; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_1048b8;
L_104890:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x487u))));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u))); goto L_1048c8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
    BZ_D(2) = BZ_SD(2) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
L_1048b8:;
     if (call.callGuest(8, 0x1068e8u, 0x1048c0u)) return; // aiSetAttackState__7Vehicle12_attackState
L_1048c0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104d04;
L_1048c8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xc0u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x60u); if (c) { goto L_1048e4; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(3) < 353ll ? 1u : 0u; if (c) { goto L_1048e4; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x294u))); goto L_1048f4; } }
L_1048e4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint32_t>(call, (BZ_W(8) + 0x294u), BZ_W(2)); goto L_10495c;
L_1048f4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_104930; } }
    BZ_D(2) = 0x1b0000ull;
    BZ_D(1) = 0x3f400000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(7) + 0x294u), BZ_W(0)); goto L_10495c; } }
    BZ_D(2) = 0x1b0000ull; goto L_104960;
L_104930:;
    BZ_D(2) = 0x1b0000ull;
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8314u));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_10495c; } }
    st<uint32_t>(call, (BZ_W(7) + 0x294u), BZ_W(2));
L_10495c:;
    BZ_D(2) = 0x1b0000ull;
L_104960:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(4) == BZ_D(3); BZ_D(2) = BZ_SD(4) < 9ll ? 1u : 0u; if (c) { goto L_104998; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_10498c; } }
    { const bool c = BZ_D(4) == BZ_D(2); if (c) { st<uint32_t>(call, (BZ_W(8) + 0x294u), BZ_W(0)); goto L_10499c; } }
     goto L_10499c;
L_10498c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x14u);
    { const bool c = BZ_D(4) != BZ_D(2);  if (c) { goto L_10499c; } }
L_104998:;
    st<uint32_t>(call, (BZ_W(8) + 0x294u), BZ_W(0));
L_10499c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x1066d8u, 0x1049a4u)) return; // aiCheckMachineGuns__7Vehicle
L_1049a4:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6654u)));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    { const bool c = BZ_SD(3) <= 0; st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); if (c) { goto L_104b30; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(5) = BZ_D(7) + BZ_D(0); if (c) { goto L_104be8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x270u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x487u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b34; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x140u);
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u))); goto L_104a28; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8318u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b34; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u)));
L_104a28:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x483u))));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x490u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18a8u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x5a5u)); goto L_104a70; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b34;
L_104a70:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x1a0000ull; if (c) { goto L_104b34; } }
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff831cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_D(1) = 0x42c80000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1a54u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x40cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u))); goto L_104b38; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(13) = BZ_W(1);
     if (call.callGuest(8, 0x1dc1d0u, 0x104b18u)) return; // mathfRandf__Fff
L_104b18:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x400u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x60cu), BZ_W(0)); goto L_104b30; } }
L_104b30:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
L_104b34:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0xb4u)));
L_104b38:;
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u); if (c) { goto L_104be8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u))); goto L_104bec; } }
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(4) + 0x483u))));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x258u))); goto L_104bb0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x408u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x3f0u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(6) + 0x5b0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(7) + 0x254u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x5b8u), BZ_W(2)); goto L_104c6c;
L_104bb0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x25cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x105118u, 0x104bd0u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104bd0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104c6c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x104f28u, 0x104be0u)) return; // aiPickBestWeaponToFireNow__7Vehicle
L_104be0:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104c6c;
L_104be8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
L_104bec:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(4) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5ccu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u))); goto L_104c70; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_104c6c; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8320u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3db0u)));
    { const bool c = BZ_D(3) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_104c40; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u)); goto L_104c48; } }
L_104c40:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8324u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x28u));
L_104c48:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_104c6c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x104c68u)) return; // aiInitTurnAndShoot__7Vehicleii
L_104c68:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_104c6c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5a8u)));
L_104c70:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x5b0u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x42cu)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) > 0; st<uint32_t>(call, (BZ_W(6) + 0x42cu), BZ_W(2)); if (c) { goto L_104ca4; } }
    st<uint32_t>(call, (BZ_W(6) + 0x42cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(6) + 0x5a8u), BZ_W(0)); goto L_104d04;
L_104ca4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x250u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4b0u)));
    BZ_D(2) = BZ_SD(2) < 10ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x270u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104d08; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x18u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104d04; } }
    st<uint32_t>(call, (BZ_W(6) + 0x5b0u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x258u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x254u), BZ_W(0));
L_104d04:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
L_104d08:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x5ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) < 0x8ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu))); goto L_104d40; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1068e8u, 0x104d38u)) return; // aiSetAttackState__7Vehicle12_attackState
L_104d38:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x47cu)));
L_104d40:;
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0x22c4u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_SD(3) > 0; if (c) { BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u)); goto L_104d64; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x20u));
L_104d64:;
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8328u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x49cu)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4a0u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x24u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff832cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u))); goto L_104e1c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(6) + 0x2cu));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_104e18; } }
    BZ_D(3) = 0x1b0000ull;
    BZ_D(1) = 0x3e800000ull;
    BZ_F(2) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d80u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104e14; } }
    st<uint32_t>(call, (BZ_W(6) + 0x418u), BZ_W(2));
L_104e14:;
    st<uint32_t>(call, (BZ_W(6) + 0x49cu), BZ_W(0));
L_104e18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x414u)));
L_104e1c:;
    BZ_D(2) = BZ_D(3) < 0x9ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_104f04; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4870u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x104e40u: goto L_104e40; case 0x104e64u: goto L_104e64; case 0x104e78u: goto L_104e78; case 0x104e8cu: goto L_104e8c; case 0x104ea0u: goto L_104ea0; case 0x104eb4u: goto L_104eb4; case 0x104ec8u: goto L_104ec8; case 0x104edcu: goto L_104edc; case 0x104ef0u: goto L_104ef0; default: break; } call.jumpGuest(target); return; }
L_104e40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_104f1c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_104e64:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105330u); return; /* aiPickWeapon__7Vehicle */
L_104e78:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105718u); return; /* aiToggleToWeapon__7Vehicle */
L_104e8c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105860u); return; /* aiDelayAfterTogglingToWeapon__7Vehicle */
L_104ea0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1058b0u); return; /* aiGetInWeaponRange__7Vehicle */
L_104eb4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x105928u); return; /* aiGetLineOfSight__7Vehicle */
L_104ec8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1059b8u); return; /* aiLineUpShot__7Vehicle */
L_104edc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x106168u); return; /* aiFireWeapon__7Vehicle */
L_104ef0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1064b8u); return; /* aiDelayAfterFireWeapon__7Vehicle */
L_104f04:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1068e8u); return; /* aiSetAttackState__7Vehicle12_attackState */
L_104f1c:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x104818, 0x104890u, 0x1048b8u, 0x1048c0u, 0x1048c8u, 0x1048e4u, 0x1048f4u, 0x104930u, 0x10495cu, 0x104960u, 0x10498cu, 0x104998u, 0x10499cu, 0x1049a4u, 0x104a28u, 0x104a70u, 0x104b18u, 0x104b30u, 0x104b34u, 0x104b38u, 0x104bb0u, 0x104bd0u, 0x104be0u, 0x104be8u, 0x104becu, 0x104c40u, 0x104c48u, 0x104c68u, 0x104c6cu, 0x104c70u, 0x104ca4u, 0x104d04u, 0x104d08u, 0x104d38u, 0x104d40u, 0x104d64u, 0x104e14u, 0x104e18u, 0x104e1cu, 0x104e40u, 0x104e64u, 0x104e78u, 0x104e8cu, 0x104ea0u, 0x104eb4u, 0x104ec8u, 0x104edcu, 0x104ef0u, 0x104f04u, 0x104f1cu);

TMB_WAITS(0x104818);
// aiPickBestWeaponToFireNow__7Vehicle
TMB_ROUTINE(0x104f28, "aiPickBestWeaponToFireNow__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x104f74u: goto L_104f74;
    case 0x104f88u: goto L_104f88;
    case 0x104f9cu: goto L_104f9c;
    case 0x104fb0u: goto L_104fb0;
    case 0x104fb8u: goto L_104fb8;
    case 0x104fc0u: goto L_104fc0;
    case 0x104fc4u: goto L_104fc4;
    case 0x104fd4u: goto L_104fd4;
    case 0x104fe8u: goto L_104fe8;
    case 0x104ff4u: goto L_104ff4;
    case 0x105000u: goto L_105000;
    case 0x10500cu: goto L_10500c;
    case 0x105014u: goto L_105014;
    case 0x105028u: goto L_105028;
    case 0x105034u: goto L_105034;
    case 0x105048u: goto L_105048;
    case 0x10505cu: goto L_10505c;
    case 0x105068u: goto L_105068;
    case 0x105074u: goto L_105074;
    case 0x10507cu: goto L_10507c;
    case 0x105084u: goto L_105084;
    case 0x105090u: goto L_105090;
    case 0x105098u: goto L_105098;
    case 0x1050a4u: goto L_1050a4;
    case 0x1050b0u: goto L_1050b0;
    case 0x1050b8u: goto L_1050b8;
    case 0x1050c0u: goto L_1050c0;
    case 0x1050d4u: goto L_1050d4;
    case 0x1050dcu: goto L_1050dc;
    case 0x105104u: goto L_105104;
    case 0x105108u: goto L_105108;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(17) != BZ_D(3); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_104fc0; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8330u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(3) + 0x24u));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5a4u))); goto L_104fc4; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x105118u, 0x104f74u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104f74:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105000; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x105118u, 0x104f88u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104f88:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_104fb8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x105118u, 0x104f9cu)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104f9c:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1050a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x105118u, 0x104fb0u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104fb0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_105068; } }
L_104fb8:;
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(17)); goto L_1050dc;
L_104fc0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x5a4u)));
L_104fc4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105090; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x105118u, 0x104fd4u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104fd4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_104fe8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_104fe8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x6u); if (call.callGuest(8, 0x105118u, 0x104ff4u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_104ff4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_10500c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_105000:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_10500c:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x105118u, 0x105014u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105014:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_105028; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_105028:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x105118u, 0x105034u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105034:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105084; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x105118u, 0x105048u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105048:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_1050a4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x105118u, 0x10505cu)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_10505c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105074; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_105068:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_105074:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x105118u, 0x10507cu)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_10507c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_1050c0; } }
L_105084:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_105090:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x105118u, 0x105098u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_105098:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1050b0; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1050a4:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); goto L_1050dc;
L_1050b0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x105118u, 0x1050b8u)) return; // aiIsGoodWeaponChoice__7Vehiclei
L_1050b8:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_1050dc; } }
L_1050c0:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xdu);
    st<uint32_t>(call, (BZ_W(3) + 0x47cu), BZ_W(2)); if (call.callGuest(8, 0x1dc248u, 0x1050d4u)) return; // mathfRand__Fii
L_1050d4:;
    st<uint32_t>(call, (BZ_W(16) + 0x224cu), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
L_1050dc:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x47cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) << 2); if (c) { goto L_105104; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x22c4u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(4) > 0; BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_105108; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_105104:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_105108:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x104f28, 0x104f74u, 0x104f88u, 0x104f9cu, 0x104fb0u, 0x104fb8u, 0x104fc0u, 0x104fc4u, 0x104fd4u, 0x104fe8u, 0x104ff4u, 0x105000u, 0x10500cu, 0x105014u, 0x105028u, 0x105034u, 0x105048u, 0x10505cu, 0x105068u, 0x105074u, 0x10507cu, 0x105084u, 0x105090u, 0x105098u, 0x1050a4u, 0x1050b0u, 0x1050b8u, 0x1050c0u, 0x1050d4u, 0x1050dcu, 0x105104u, 0x105108u);

TMB_WAITS(0x104f28);
// aiCheckForGoodShot__7Vehicleff
TMB_ROUTINE(0x105bb0, "aiCheckForGoodShot__7Vehicleff", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x105c14u: goto L_105c14;
    case 0x105c28u: goto L_105c28;
    case 0x105c68u: goto L_105c68;
    case 0x105c80u: goto L_105c80;
    case 0x105c9cu: goto L_105c9c;
    case 0x105ca0u: goto L_105ca0;
    case 0x105cd8u: goto L_105cd8;
    case 0x105d44u: goto L_105d44;
    case 0x105d58u: goto L_105d58;
    case 0x105d60u: goto L_105d60;
    case 0x105d68u: goto L_105d68;
    case 0x105d9cu: goto L_105d9c;
    case 0x105dccu: goto L_105dcc;
    case 0x105dd8u: goto L_105dd8;
    case 0x105ddcu: goto L_105ddc;
    case 0x105de4u: goto L_105de4;
    case 0x105e48u: goto L_105e48;
    case 0x105e58u: goto L_105e58;
    case 0x105e5cu: goto L_105e5c;
    case 0x105e60u: goto L_105e60;
    case 0x105e64u: goto L_105e64;
    case 0x105e68u: goto L_105e68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(3) = 0x1b0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x60u), BZ_F(22));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x58u), BZ_F(21));
    BZ_F(22) = BZ_F(13);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_F(21) = BZ_F(12);
    st<uint32_t>(call, (BZ_W(29) + 0x50u), BZ_F(20));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff835cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x3d84u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105c14; } }
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8360u));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8364u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu)); goto L_105c28;
L_105c14:;
    BZ_D(1) = 0x40400000ull;
    BZ_F(20) = BZ_W(1);
    BZ_D(1) = 0x3f400000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(16) + 0x2dcu));
L_105c28:;
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx);  if (c) { goto L_105c80; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(5) + 0x2d4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_105c80; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1e0u);
    BZ_D(4) = bozo::sx32(BZ_W(16) + 0xd0u);
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1da1e8u, 0x105c68u)) return;
L_105c68:;
    BZ_F(0) = ld<uint32_t>(call, BZ_W(29));
    BZ_F(0) = BZ_F(0) & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(20)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_105c80; } }
L_105c80:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); if (c) { goto L_105c9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x614u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105e60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); goto L_105ca0;
L_105c9c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
L_105ca0:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    BZ_D(1) = 0x42480000ull;
    BZ_F(0) = BZ_W(1);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(4) + BZ_W(2));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_F(2) = ld<uint32_t>(call, (BZ_W(3) + 0xf0u));
    { const bool c = !bozo::fcond(ctx); BZ_F(1) = ld<uint32_t>(call, (BZ_W(2) + 0x64u)); if (c) { goto L_105cd8; } }
    BZ_D(1) = 0x3f000000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
L_105cd8:;
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(22), BZ_F(2)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105e60; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_105e64; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x614u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu))); goto L_105d44; } }
    BZ_D(1) = 0x3e800000ull;
    BZ_F(0) = BZ_W(1);
    BZ_F(0) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(0)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu))); goto L_105d44; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5f8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_105e64; } }
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(21), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); goto L_105e68; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5ccu)));
L_105d44:;
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x2804u), BZ_W(0)); if (c) { goto L_105d60; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x106010u, 0x105d58u)) return; // aiIsPlayerLookingAtAIEnoughForAIToShoot__7Vehicle
L_105d58:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u))); goto L_105d68; } }
L_105d60:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_105de4;
L_105d68:;
    BZ_D(1) = 0x42c80000ull;
    BZ_F(1) = BZ_W(1);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x20u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); goto L_105d9c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffeu);
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105ddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
L_105d9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105dd8; } }
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu))); goto L_105dcc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x100u);
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x120u); if (c) { goto L_105dd8; } }
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105ddc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
L_105dcc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_105de4; } }
L_105dd8:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_105ddc:;
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x2804u), BZ_W(2));
L_105de4:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x40u); if (c) { goto L_105e5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x20a8u)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_105e48; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2004u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x47cu)));
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_105e48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x60cu)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_105e48; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2008u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x270u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_105e48; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x28u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff8368u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xefu); if (c) { goto L_105e48; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x488u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(17) = BZ_D(0);
L_105e48:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_105e5c; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x7u); if (call.callGuest(8, 0x1068e8u, 0x105e58u)) return; // aiSetAttackState__7Vehicle12_attackState
L_105e58:;
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_105e5c:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
L_105e60:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_105e64:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_105e68:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x60u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x58u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x50u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x105bb0, 0x105c14u, 0x105c28u, 0x105c68u, 0x105c80u, 0x105c9cu, 0x105ca0u, 0x105cd8u, 0x105d44u, 0x105d58u, 0x105d60u, 0x105d68u, 0x105d9cu, 0x105dccu, 0x105dd8u, 0x105ddcu, 0x105de4u, 0x105e48u, 0x105e58u, 0x105e5cu, 0x105e60u, 0x105e64u, 0x105e68u);

TMB_WAITS(0x105bb0);
// aiUpdateBaitModeOld__7Vehicle
TMB_ROUTINE(0x1069f8, "aiUpdateBaitModeOld__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106a4cu: goto L_106a4c;
    case 0x106a88u: goto L_106a88;
    case 0x106aa4u: goto L_106aa4;
    case 0x106ad4u: goto L_106ad4;
    case 0x106af0u: goto L_106af0;
    case 0x106b08u: goto L_106b08;
    case 0x106b18u: goto L_106b18;
    case 0x106b3cu: goto L_106b3c;
    case 0x106b4cu: goto L_106b4c;
    case 0x106b68u: goto L_106b68;
    case 0x106b90u: goto L_106b90;
    case 0x106b94u: goto L_106b94;
    case 0x106b98u: goto L_106b98;
    case 0x106bacu: goto L_106bac;
    case 0x106bbcu: goto L_106bbc;
    case 0x106be8u: goto L_106be8;
    case 0x106c0cu: goto L_106c0c;
    case 0x106c34u: goto L_106c34;
    case 0x106c4cu: goto L_106c4c;
    case 0x106c50u: goto L_106c50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x464u)));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u)));
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x464u), BZ_W(2)); if (c) { goto L_106a4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x20d0u)));
    BZ_D(2) = BZ_SD(2) < 600ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_106b98; } }
L_106a4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5e4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x424u))); goto L_106b90; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(6) + 0x34u));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83b4u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x424u))); goto L_106b90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x258u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x434u))); goto L_106a88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x428u)));
    BZ_D(2) = BZ_SD(2) < 601ll ? 1u : 0u; goto L_106b94;
L_106a88:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb4u))); goto L_106aa4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(3)); goto L_106b98;
L_106aa4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20d0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_106b4c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20cu)));
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_106b3c; } }
    BZ_F(12) = BZ_W(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(1) = 0x43020000ull;
    BZ_F(13) = BZ_W(1);
    BZ_F(14) = BZ_F(12); if (call.callGuest(8, 0x1dc008u, 0x106ad4u)) return; // mathfSetFVector__FP8_fvectorfff
L_106ad4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(16) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xd0u); if (call.callGuest(8, 0x1da298u, 0x106af0u)) return;
L_106af0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb4u)));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1d0u); if (call.callGuest(8, 0x1daef0u, 0x106b08u)) return; // mathfAddVector__FP8_fvectorT0T0
L_106b08:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u))); if (call.callGuest(8, 0x108f70u, 0x106b18u)) return; // attractGetClosestPoint__15AttractorPointsP8_fvector
L_106b18:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 5);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xb8u)));
    st<uint32_t>(call, (BZ_W(5) + 0x20cu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x164u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_106b3c:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x78u);
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(6) + 0x450u), BZ_W(3)); goto L_106b98;
L_106b4c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_SD(4) < 1801ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(4)); if (c) { goto L_106b68; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_106b98;
L_106b68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_106b98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x20d0u)));
    BZ_D(2) = BZ_SD(2) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(6) + 0x434u), BZ_W(0)); goto L_106b98; } }
     goto L_106b98;
L_106b90:;
    BZ_D(2) = BZ_SD(2) < 301ll ? 1u : 0u;
L_106b94:;
    BZ_D(18) = BZ_D(2) ^ 0x1ull;
L_106b98:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_106c50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x106bacu)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_106bac:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x106bbcu)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_106bbc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    st<uint32_t>(call, (BZ_W(4) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x428u), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x5e0u)));
    st<uint32_t>(call, (BZ_W(5) + 0x210u), BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0)); if (c) { goto L_106be8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x434u), BZ_W(2));
L_106be8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x170u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x258u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, (BZ_W(5) + 0x164u), BZ_W(2)); if (c) { goto L_106c4c; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x78u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x101cf0u, 0x106c0cu)) return; // aiInitTurnAndShoot__7Vehicleii
L_106c0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = BZ_W(0);
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(2) + 0x34u));
    bozo::fcompare(ctx, bozo::ps2f::eq(BZ_F(0), BZ_F(1)));
    { const bool c = !bozo::fcond(ctx); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_106c50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x127e38u, 0x106c34u)) return; // driverGetNewPointInFrontOfVehicle__6DriverP7Vehicle
L_106c34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(2) + 0x258u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x250u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x5d0u), BZ_W(3));
L_106c4c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
L_106c50:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1069f8, 0x106a4cu, 0x106a88u, 0x106aa4u, 0x106ad4u, 0x106af0u, 0x106b08u, 0x106b18u, 0x106b3cu, 0x106b4cu, 0x106b68u, 0x106b90u, 0x106b94u, 0x106b98u, 0x106bacu, 0x106bbcu, 0x106be8u, 0x106c0cu, 0x106c34u, 0x106c4cu, 0x106c50u);

TMB_WAITS(0x1069f8);
// aiUpdateCruiseMode__7Vehicle
TMB_ROUTINE(0x106f40, "aiUpdateCruiseMode__7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x106f8cu: goto L_106f8c;
    case 0x106fe0u: goto L_106fe0;
    case 0x106fe4u: goto L_106fe4;
    case 0x107000u: goto L_107000;
    case 0x107008u: goto L_107008;
    case 0x107028u: goto L_107028;
    case 0x10703cu: goto L_10703c;
    case 0x107048u: goto L_107048;
    case 0x107064u: goto L_107064;
    case 0x10707cu: goto L_10707c;
    case 0x10708cu: goto L_10708c;
    case 0x1070a0u: goto L_1070a0;
    case 0x1070b0u: goto L_1070b0;
    case 0x1070c4u: goto L_1070c4;
    case 0x10711cu: goto L_10711c;
    case 0x107120u: goto L_107120;
    case 0x107124u: goto L_107124;
    case 0x107140u: goto L_107140;
    case 0x107154u: goto L_107154;
    case 0x10715cu: goto L_10715c;
    case 0x107164u: goto L_107164;
    case 0x107188u: goto L_107188;
    case 0x10718cu: goto L_10718c;
    case 0x107190u: goto L_107190;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(1) = 0x3f800000ull;
    BZ_F(0) = BZ_W(1);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20c8u)));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x3f8u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x460u)));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = !bozo::fcond(ctx); st<uint32_t>(call, (BZ_W(4) + 0x460u), BZ_W(2)); if (c) { goto L_106f8c; } }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83c4u));
    BZ_F(0) = bozo::fadd(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(4) + 0x3f8u), BZ_F(0));
L_106f8c:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(2) = 0x1a0000ull;
    BZ_D(2) = BZ_D(2) | 0x8000ull;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6650u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_10708c; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x4cu));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x54u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); if (c) { BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10708c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x594u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = 0x1b0000ull; if (c) { goto L_106fe0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x598u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3)); if (c) { goto L_106fe4; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u); goto L_10708c;
L_106fe0:;
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
L_106fe4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3dccu)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3db0u))); goto L_107008; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u); if (call.callGuest(8, 0x128520u, 0x107000u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_107000:;
     goto L_10708c;
L_107008:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_10708c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x164u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xb8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x214u))); if (call.callGuest(8, 0x109ae8u, 0x107028u)) return; // attractGetNumGroupsFromPlayer__15AttractorPointsiP8_fvector
L_107028:;
    BZ_D(2) = BZ_SD(2) < 3ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_10708c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (call.callGuest(8, 0x135928u, 0x10703cu)) return; // GetNumAIsHunting__7TheGame
L_10703c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x130f68u, 0x107048u)) return; // GetNumAIInBaitMode__7TheGame
L_107048:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(16) = BZ_SD(16) < 2ll ? 1u : 0u;
    { const bool c = BZ_D(16) == BZ_D(0);  if (c) { goto L_10708c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x128520u, 0x107064u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_107064:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(12) = ld<uint32_t>(call, (BZ_W(28) + 0xffff83c8u));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(2) + 0x5cu));
    st<uint32_t>(call, (BZ_W(2) + 0x48u), BZ_W(0));
    BZ_F(12) = bozo::fmul(ctx, BZ_F(13), BZ_F(12)); if (call.callGuest(8, 0x1dc1d0u, 0x10707cu)) return; // mathfRandf__Fff
L_10707c:;
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x3f4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    BZ_F(1) = bozo::fmul(ctx, BZ_F(1), BZ_F(0));
    st<uint32_t>(call, (BZ_W(2) + 0x54u), BZ_F(1));
L_10708c:;
    { const bool c = BZ_D(18) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u))); goto L_1070c4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x128520u, 0x1070a0u)) return; // driverSetDrivingMode__6Driver12_drivingMode
L_1070a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x131db8u, 0x1070b0u)) return; // gamePickCruiseZone__7TheGameP7Vehiclei
L_1070b0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u)));
    st<uint32_t>(call, (BZ_W(4) + 0x45cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x4cu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x424u), BZ_W(0)); goto L_107188;
L_1070c4:;
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(4) + 0x45cu));
    BZ_F(1) = bozo::ps2f::fromInt(BZ_F(1));
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(4) + 0x60u));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(1)));
    { const bool c = bozo::fcond(ctx); BZ_D(8) = BZ_D(4) + BZ_D(0); if (c) { goto L_10711c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x598u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u); goto L_107120; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x20bcu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_107124; } }
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(17) + 0x208cu));
    BZ_D(1) = 0x43960000ull;
    BZ_F(0) = BZ_W(1);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(1), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u))); goto L_107124; } }
L_10711c:;
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x1u);
L_107120:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2008u)));
L_107124:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x200u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x20cu)));
    { const bool c = BZ_D(6) == BZ_D(3); BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_107140; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x208u)));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10718c; } }
L_107140:;
    { const bool c = BZ_D(9) == BZ_D(0);  if (c) { goto L_107164; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x107888u, 0x107154u)) return; // aiGetFleeSpot__7Vehiclei
L_107154:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x1071a8u, 0x10715cu)) return; // aiStartTurnToNewCruisePoint__7Vehicle
L_10715c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2004u))); goto L_107188;
L_107164:;
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_10718c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(7); BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_107190; } }
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(8) + 0x438u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0x5e8u), BZ_W(0));
L_107188:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_10718c:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_107190:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    st<uint32_t>(call, (BZ_W(4) + 0x494u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x49cu), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x106f40, 0x106f8cu, 0x106fe0u, 0x106fe4u, 0x107000u, 0x107008u, 0x107028u, 0x10703cu, 0x107048u, 0x107064u, 0x10707cu, 0x10708cu, 0x1070a0u, 0x1070b0u, 0x1070c4u, 0x10711cu, 0x107120u, 0x107124u, 0x107140u, 0x107154u, 0x10715cu, 0x107164u, 0x107188u, 0x10718cu, 0x107190u);

TMB_WAITS(0x106f40);
}
