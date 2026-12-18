// TMB decompilation: ccreaaaa_ii, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hierFlushObjQ__Fv
TMB_ROUTINE(0x1d50b0, "hierFlushObjQ__Fv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d50e4u: goto L_1d50e4;
    case 0x1d513cu: goto L_1d513c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffb8a8u))); // objsInPacket
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d50e4; } }
    BZ_D(2) = 0x500000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffb8acu))); // objsInAlphaPacket
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_1d50e4; } }
     goto L_1d513c;
L_1d50e4:;
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d50e8u)) { st<uint32_t>(call, (BZ_W(1) + 0xffff9020u), BZ_W(0)); }
    BZ_D(2) = 0x4c0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x9ecu))); // dmaVu1+0xc
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(3) = 0x4c0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x9e0u); // dmaVu1
    BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = 0x7fff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = BZ_D(3) & BZ_D(2);
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d511cu)) { st<uint32_t>(call, (BZ_W(1) + 0xffff9030u), BZ_W(3)); }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x145u);
    BZ_D(1) = 0x10010000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1d5128u)) { st<uint32_t>(call, (BZ_W(1) + 0xffff9000u), BZ_W(2)); }
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffb8a8u), BZ_W(0)); // objsInPacket
    BZ_D(1) = 0x500000ull;
    st<uint32_t>(call, (BZ_W(1) + 0xffffb8acu), BZ_W(0)); // objsInAlphaPacket
L_1d513c:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(30) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u);
    { return; }
}
TMB_RESUMES(0x1d50b0, 0x1d50e4u, 0x1d513cu);

TMB_PORT_ORIGINAL(0x1d50b0);
TMB_WAITS(0x1d50b0);
// hierSetDmaIntHandler__Fv
TMB_ROUTINE(0x1d5150, "hierSetDmaIntHandler__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d5178u: goto L_1d5178;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = 0x1d0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5190u);
    BZ_D(6) = BZ_D(0) + BZ_D(0);
     if (call.callGuest(8, 0x2232b0u, 0x1d5178u)) return;
L_1d5178:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(30) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u);
    { return; }
}
TMB_RESUMES(0x1d5150, 0x1d5178u);

TMB_PORT_ORIGINAL(0x1d5150);
TMB_WAITS(0x1d5150);
// hierDmaHandler__Fi
TMB_ROUTINE(0x1d5190, "hierDmaHandler__Fi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d51bcu: goto L_1d51bc;
    case 0x1d51c8u: goto L_1d51c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint32_t>(call, BZ_W(30), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(30)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(2) != BZ_D(3);  if (c) { goto L_1d51bc; } }
     if (call.callGuest(8, 0x1d50b0u, 0x1d51bcu)) return;
L_1d51bc:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
     goto L_1d51c8;
L_1d51c8:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u);
    { return; }
}
TMB_RESUMES(0x1d5190, 0x1d51bcu, 0x1d51c8u);

TMB_PORT_ORIGINAL(0x1d5190);
TMB_WAITS(0x1d5190);
}
