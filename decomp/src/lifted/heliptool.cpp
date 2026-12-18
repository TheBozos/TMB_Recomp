// TMB decompilation: heliptool, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// loadPoints__9HeliPTool
TMB_ROUTINE(0x139580, "loadPoints__9HeliPTool", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1395b0u: goto L_1395b0;
    case 0x1395c8u: goto L_1395c8;
    case 0x1395d4u: goto L_1395d4;
    case 0x1395ecu: goto L_1395ec;
    case 0x1395f4u: goto L_1395f4;
    case 0x139628u: goto L_139628;
    case 0x139630u: goto L_139630;
    case 0x139670u: goto L_139670;
    case 0x139690u: goto L_139690;
    case 0x1396a4u: goto L_1396a4;
    case 0x1396b0u: goto L_1396b0;
    case 0x1396dcu: goto L_1396dc;
    case 0x1396e8u: goto L_1396e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::shell)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(16) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffaa08u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17)); if (call.callGuest(8, 0x162d68u, 0x1395b0u)) return; // GetLevelName__5Shell
L_1395b0:;
    BZ_D(7) = 0x500000ull;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffaa10u);
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x162b48u, 0x1395c8u)) return; // formatFilename__5ShellPcPCcT2T2
L_1395c8:;
    BZ_D(4) = BZ_D(29) + BZ_D(0);
    BZ_D(5) = 0x900000ull; if (call.callGuest(8, 0x1c21d0u, 0x1395d4u)) return;
L_1395d4:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xfffffffeu);
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::game))); if (c) { goto L_1395f4; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x56f8u); if (call.callGuest(8, 0x21d1c8u, 0x1395ecu)) return;
L_1395ec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); goto L_1396e8;
L_1395f4:;
    BZ_D(3) = 0x1a0000ull;
    BZ_D(3) = BZ_D(3) | 0x9c20ull;
    BZ_D(4) = 0x1020000ull;
    BZ_D(5) = 0x900000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(4) = BZ_D(4) | 0x2001ull;
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(20) = bozo::sx32(BZ_W(2) + BZ_W(3)); if (c) { goto L_139630; } }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(6) = 0x1020000ull;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x5728u);
    BZ_D(6) = BZ_D(6) | 0x2001ull; if (call.callGuest(8, 0x21d1c8u, 0x139628u)) return;
L_139628:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); goto L_1396e8;
L_139630:;
    BZ_D(2) = 0x900000ull;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(2) + 0x4u));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x30u);
    BZ_D(16) = 0x900000ull;
    BZ_D(5) = 0x900000ull;
    st<uint8_t>(call, (BZ_W(20) + 0x13u), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(16) = BZ_D(16) | 0x5ull;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x20u);
    BZ_D(5) = BZ_D(5) | 0x5ull;
    BZ_D(2) = BZ_D(2) & 0xffull;
    BZ_D(21) = bozo::sx32(BZ_W(20) + 0x4u);
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(3));
    BZ_D(19) = bozo::sx32(BZ_W(20) + 0x630u);
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(16));
    BZ_D(6) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x139670u)) return;
L_139670:;
    BZ_D(17) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(4) = BZ_D(21) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(18) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(6) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x139690u)) return;
L_139690:;
    bozo::mult(ctx->hi, ctx->lo, BZ_W(17), BZ_W(18));
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(17));
    BZ_D(6) = ctx->lo;
    BZ_D(4) = bozo::sx32(BZ_W(20) + 0x7u); if (call.callGuest(8, 0x21d008u, 0x1396a4u)) return;
L_1396a4:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x930u)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u)); if (c) { goto L_1396e8; } }
L_1396b0:;
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(19) + 0x5u))));
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(21) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x7u);
    BZ_D(5) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(20) + BZ_W(3));
    st<uint32_t>(call, (BZ_W(19) + 0xd4u), BZ_W(3));
    st<uint8_t>(call, (BZ_W(19) + 0xd0u), static_cast<uint8_t>(BZ_W(5))); if (call.callGuest(8, 0x139390u, 0x1396dcu)) return; // Regen__10Helicopter
L_1396dc:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(19) + 0x100u); if (c) { if (call.checkpoint(32, 0x1396b0u)) return; goto L_1396b0; } }
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
L_1396e8:;
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x139580, 0x1395b0u, 0x1395c8u, 0x1395d4u, 0x1395ecu, 0x1395f4u, 0x139628u, 0x139630u, 0x139670u, 0x139690u, 0x1396a4u, 0x1396b0u, 0x1396dcu, 0x1396e8u);

TMB_WAITS(0x139580);
}
