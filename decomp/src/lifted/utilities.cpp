// TMB decompilation: utilities, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// buildProgressBar__FUi
TMB_ROUTINE(0x1fc2a8, "buildProgressBar__FUi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc2e4u: goto L_1fc2e4;
    case 0x1fc2f4u: goto L_1fc2f4;
    case 0x1fc314u: goto L_1fc314;
    case 0x1fc3d8u: goto L_1fc3d8;
    case 0x1fc3e0u: goto L_1fc3e0;
    case 0x1fc45cu: goto L_1fc45c;
    case 0x1fc464u: goto L_1fc464;
    case 0x1fc494u: goto L_1fc494;
    case 0x1fc4acu: goto L_1fc4ac;
    case 0x1fc4fcu: goto L_1fc4fc;
    case 0x1fc500u: goto L_1fc500;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = BZ_D(4) < 0x401ull ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x400u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    if (BZ_D(2) != 0) BZ_D(19) = BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_GP(sym::globalPercentDone), BZ_W(19)); if (call.callGuest(8, 0x1fddb0u, 0x1fc2e4u)) return; // viewGetCenter__FiPiT1
L_1fc2e4:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x1fc2f4u)) return; // viewGetWH__FiPiT1
L_1fc2f4:;
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::updateWithVSyncCallback)));
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u))); if (c) { goto L_1fc314; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffau);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffeu);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(3));
L_1fc314:;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(4) = bozo::sx32(BZ_W(25) + 0x1u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = BZ_D(4) | 0x8000ull;
    BZ_D(3) = bozo::sx32(static_cast<uint32_t>(BZ_SW(18) >> 1));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(2) = BZ_D(0) | 0xc00dull;
    BZ_D(2) = BZ_D(2) << 46;
    BZ_D(20) = 0x4e0000ull;
    BZ_D(2) = BZ_D(4) | BZ_D(2);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(15) = bozo::sx32(BZ_W(5) - BZ_W(3));
    BZ_D(12) = bozo::sx32(BZ_W(20) + 0xffffee30u); // loadbarBuf
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(20) + 0xffffee30u), BZ_D(2)); // loadbarBuf
    BZ_D(24) = bozo::sx32(BZ_W(6) - BZ_W(4));
    st<uint64_t>(call, (BZ_W(12) + 0x8u), BZ_D(3));
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1fc3d8; } }
    BZ_D(3) = bozo::sx32(BZ_W(12) + 0x10u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x80u);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(2));
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0x13u);
    st<uint32_t>(call, (BZ_W(12) + 0x10u), BZ_W(9));
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(10) = bozo::sx32(BZ_W(0) + 0x6u);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(11));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(10));
    BZ_D(7) = bozo::sx32(BZ_W(12) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(15) + BZ_W(18));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(0));
    BZ_D(8) = 0xff0000ull;
    BZ_D(6) = bozo::sx32(BZ_W(24) + BZ_W(17));
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    BZ_D(4) = bozo::sx32(BZ_W(12) + 0x30u);
    st<uint32_t>(call, (BZ_W(12) + 0x30u), BZ_W(5));
    BZ_D(8) = BZ_D(8) | 0xffffull;
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(6));
    BZ_D(14) = bozo::sx32(BZ_W(15) << 4);
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_D(13) = bozo::sx32(BZ_W(24) << 4);
    st<uint32_t>(call, (BZ_W(12) + 0x20u), BZ_W(14));
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(7) + 0x8u), BZ_W(8)); goto L_1fc3e0;
L_1fc3d8:;
    BZ_D(14) = bozo::sx32(BZ_W(15) << 4);
    BZ_D(13) = bozo::sx32(BZ_W(24) << 4);
L_1fc3e0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(12));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(19), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(16) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x4cu);
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x1au);
    BZ_D(9) = bozo::sx32(BZ_W(0) + 0xdu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x80u);
    BZ_D(5) = 0xff0000ull;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 10);
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(6));
    st<uint32_t>(call, BZ_W(3), BZ_W(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(12));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(8));
    BZ_D(11) = bozo::sx32(BZ_W(16) << 4);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(9));
    BZ_D(2) = bozo::sx32(BZ_W(15) + BZ_W(2));
    BZ_D(5) = BZ_D(5) | 0xffffull;
    BZ_D(10) = bozo::sx32(BZ_W(11) + BZ_W(12));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(18));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    st<uint32_t>(call, BZ_W(4), BZ_W(14));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(13));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(5));
    { const bool c = BZ_D(25) == BZ_D(0); st<uint32_t>(call, BZ_W(10), BZ_W(2)); if (c) { goto L_1fc45c; } }
    BZ_D(2) = bozo::sx32(BZ_W(24) + BZ_W(17)); goto L_1fc464;
L_1fc45c:;
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(17) >> 1));
    BZ_D(2) = bozo::sx32(BZ_W(24) + BZ_W(2));
L_1fc464:;
    BZ_D(4) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(17) = bozo::sx32(BZ_W(20) + 0xffffee30u);
    BZ_D(2) = 0xff0000ull;
    st<uint32_t>(call, (BZ_W(10) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(11) + BZ_W(17));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    st<uint32_t>(call, (BZ_W(3) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    st<uint32_t>(call, (BZ_W(17) + 0xcu), BZ_W(16));
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x1fc494u)) return;
L_1fc494:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::updateWithVSyncCallback)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u)); if (c) { goto L_1fc500; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1fc4acu)) return;
L_1fc4ac:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(4) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(4) = BZ_D(4) | 0xa010ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4bcu)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4c4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(17)); }
    BZ_D(2) = BZ_D(2) | 0xa030ull;
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4d0u)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4dcu)) { st<uint32_t>(call, BZ_W(3), BZ_W(4)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1fc4ecu)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1fc4fcu)) return;
L_1fc4fc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
L_1fc500:;
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1fc2a8, 0x1fc2e4u, 0x1fc2f4u, 0x1fc314u, 0x1fc3d8u, 0x1fc3e0u, 0x1fc45cu, 0x1fc464u, 0x1fc494u, 0x1fc4acu, 0x1fc4fcu, 0x1fc500u);

TMB_PORT_ORIGINAL(0x1fc2a8);
TMB_WAITS(0x1fc2a8);
}
