// TMB decompilation: uimemcard, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// finishShellLoop__Fv
TMB_ROUTINE(0x19f790, "finishShellLoop__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x19f7c8u: goto L_19f7c8;
    case 0x19f7d8u: goto L_19f7d8;
    case 0x19f7e0u: goto L_19f7e0;
    case 0x19f7f0u: goto L_19f7f0;
    case 0x19f874u: goto L_19f874;
    case 0x19f87cu: goto L_19f87c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = 0x30230000ull;
    BZ_D(3) = BZ_D(3) | 0x4000ull;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) | 0x8001ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x551u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = 0x500000ull;
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffe490u); // packetBuf_962
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(16) + 0x10u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(16) + 0x18u), BZ_D(2)); if (call.callGuest(8, 0x1fd230u, 0x19f7c8u)) return; // viewGetCurView__Fv
L_19f7c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x1fddb0u, 0x19f7d8u)) return; // viewGetCenter__FiPiT1
L_19f7d8:;
     if (call.callGuest(8, 0x1fd230u, 0x19f7e0u)) return; // viewGetCurView__Fv
L_19f7e0:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull;
    BZ_D(6) = BZ_D(29) | 0xcull; if (call.callGuest(8, 0x1fddd8u, 0x19f7f0u)) return; // viewGetWH__FiPiT1
L_19f7f0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(4) = 0x70000000ull;
    st128(call, (BZ_W(16) + 0x30u), &BZ_Q(3));
    BZ_D(2) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 1));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(2));
    BZ_Q(2) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(6) = bozo::sx32(BZ_W(5) + 0x280u);
    st128(call, (BZ_W(16) + 0x40u), &BZ_Q(2));
    BZ_D(7) = bozo::sx32(BZ_W(3) + 0x70u);
    BZ_D(4) = BZ_D(4) | 0x4ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) << 4);
    st<uint32_t>(call, (BZ_W(17) + 0xffffe490u), BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffff90u);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = bozo::sx32(BZ_W(3) << 4);
    BZ_D(7) = bozo::sx32(BZ_W(7) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x21u);
    st<uint32_t>(call, (BZ_W(16) + 0x34u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(16) + 0x2cu), BZ_W(2));
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x40u), BZ_W(6));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x44u), BZ_W(7));
    st<uint32_t>(call, (BZ_W(16) + 0x20u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x38u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x48u), BZ_W(0)); if (call.callGuest(8, 0x203c18u, 0x19f874u)) return;
L_19f874:;
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x223820u, 0x19f87cu)) return;
L_19f87c:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(3) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa020ull;
    BZ_D(3) = BZ_D(3) | 0xa030ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f88cu)) { st<uint32_t>(call, BZ_W(2), BZ_W(0)); }
    BZ_D(4) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f894u)) { st<uint32_t>(call, BZ_W(3), BZ_W(16)); }
    BZ_D(4) = BZ_D(4) | 0xe010ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f8a4u)) { st<uint32_t>(call, BZ_W(4), BZ_W(3)); }
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x19f8bcu)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x19f790, 0x19f7c8u, 0x19f7d8u, 0x19f7e0u, 0x19f7f0u, 0x19f874u, 0x19f87cu);

TMB_PORT_ORIGINAL(0x19f790);
TMB_WAITS(0x19f790);
}
