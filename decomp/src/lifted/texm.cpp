// TMB decompilation: texm, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// texmActivateBitBlitTexture__FiP6QwData
TMB_ROUTINE(0x1f9500, "texmActivateBitBlitTexture__FiP6QwData", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1f9570u: goto L_1f9570;
    case 0x1f9578u: goto L_1f9578;
    case 0x1f9610u: goto L_1f9610;
    case 0x1f961cu: goto L_1f961c;
    case 0x1f966cu: goto L_1f966c;
    case 0x1f9670u: goto L_1f9670;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = 0x4d0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1930u); // texInfo
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 4);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    BZ_D(17) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::texLastUsedCnt)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(18) = bozo::sx32(BZ_W(2) + 0x20u);
    st<uint32_t>(call, BZ_GP(sym::texLastUsedCnt), BZ_W(4));
    BZ_D(2) = ld<uint32_t>(call, (BZ_W(18) + 0x14u));
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(4) = BZ_D(2) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const bool c = BZ_SD(3) >= 0; BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_1f9570; } }
    BZ_D(3) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0xc000ull;
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(3))); goto L_1f9670;
L_1f9570:;
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x1f98e8u, 0x1f9578u)) return; // texmFindVramSpace__Fi
L_1f9578:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(5) = BZ_D(2) & 0x3fffull;
    BZ_D(6) = 0xffffffff80000000ull;
    BZ_D(3) = BZ_D(3) & BZ_D(4);
    st<uint32_t>(call, BZ_GP(sym::nextVramAddr), BZ_W(2));
    BZ_D(3) = BZ_D(3) | BZ_D(5);
    BZ_D(2) = BZ_D(2) & 0x3fffull;
    BZ_D(3) = BZ_D(3) | BZ_D(6);
    BZ_D(5) = ld<uint16_t>(call, BZ_GP(sym::nextVramAddr));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(3));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0xffffc000u);
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(6) = BZ_D(6) << 16;
    BZ_D(6) = BZ_D(6) | 0xffffull;
    BZ_D(5) = BZ_D(5) & 0x3fffull;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = ld<uint16_t>(call, BZ_W(16));
    BZ_D(7) = 0x50000000ull;
    BZ_D(8) = 0x70000000ull;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(3) = BZ_D(3) & 0xc000ull;
    BZ_D(5) = BZ_D(3) | BZ_D(5);
    st<uint16_t>(call, BZ_W(16), static_cast<uint16_t>(BZ_W(5)));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(18) + 0x10u));
    BZ_D(3) = BZ_D(3) & BZ_D(6);
    BZ_D(3) = BZ_D(3) | BZ_D(2);
    st<uint64_t>(call, (BZ_W(18) + 0x10u), BZ_D(3));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    st128(call, BZ_W(29), &BZ_Q(2));
    st128(call, (BZ_W(29) + 0x10u), &BZ_Q(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, BZ_W(29), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(8));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); if (call.callGuest(8, 0x223820u, 0x1f9610u)) return;
L_1f9610:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1f961cu)) return;
L_1f961c:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(5) = BZ_D(29) & BZ_D(2);
    BZ_D(4) = BZ_D(4) | 0xa030ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x203c18u, 0x1f966cu)) return;
L_1f966c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::nextVramAddr)));
L_1f9670:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x1f9500, 0x1f9570u, 0x1f9578u, 0x1f9610u, 0x1f961cu, 0x1f966cu, 0x1f9670u);

TMB_WAITS(0x1f9500);
}
