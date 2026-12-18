// TMB decompilation: input, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffcc0u); // padReady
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
    { const bool c = BZ_SD(18) >= 0; BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::padInputMode))); if (c) { goto L_1d87ec; } }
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
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc00u); // keyWasAlreadyDown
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
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::padInputMode))); if (c) { goto L_1d89d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_1d89c4; } }
    BZ_D(2) = 0x670000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffc00u); // keyWasAlreadyDown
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
}
