// TMB decompilation: hier, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hierInitCntsAsm
TMB_ROUTINE(0x201eb8, "hierInitCntsAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(8) = 0x70000000ull;
    BZ_D(9) = 0x9990000ull;
    st<uint32_t>(call, (BZ_W(8) + 0x54u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(8) + 0x4cu), BZ_W(9));
    { st<uint32_t>(call, (BZ_W(8) + 0x50u), BZ_W(9)); return; }
}

TMB_WAITS(0x201eb8);
// hierCacheForAsm
TMB_ROUTINE(0x2020e4, "hierCacheForAsm", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x11000000ull;
    BZ_D(2) = BZ_D(2) | 0x4000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x2020ecu)) { st<uint32_t>(call, BZ_W(2), BZ_F(12)); }
    ld128(call, (BZ_W(4) + 0x20u), &BZ_Q(9));
    ld128(call, (BZ_W(4) + 0x70u), &BZ_Q(10));
    ld128(call, (BZ_W(4) + 0x80u), &BZ_Q(11));
    ld128(call, (BZ_W(4) + 0x90u), &BZ_Q(12));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202100u)) { st128(call, (BZ_W(2) + 0xa0u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202104u)) { st128(call, (BZ_W(2) + 0xb0u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202108u)) { st128(call, (BZ_W(2) + 0xc0u), &BZ_Q(11)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20210cu)) { st128(call, (BZ_W(2) + 0xd0u), &BZ_Q(12)); }
    ld128(call, (BZ_W(4) + 0xb0u), &BZ_Q(9));
    ld128(call, (BZ_W(4) + 0xc0u), &BZ_Q(10));
    ld128(call, (BZ_W(4) + 0xd0u), &BZ_Q(11));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20211cu)) { st128(call, (BZ_W(2) + 0xf0u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202120u)) { st128(call, (BZ_W(2) + 0x100u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202124u)) { st128(call, (BZ_W(2) + 0x110u), &BZ_Q(11)); }
    ld128(call, BZ_W(5), &BZ_Q(9));
    ld128(call, (BZ_W(5) + 0x10u), &BZ_Q(10));
    ld128(call, (BZ_W(5) + 0x20u), &BZ_Q(11));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202134u)) { st128(call, (BZ_W(2) + 0x130u), &BZ_Q(9)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x202138u)) { st128(call, (BZ_W(2) + 0x140u), &BZ_Q(10)); }
    if (!bozo_native_instruction(rdram, ctx, rt, 0x20213cu)) { st128(call, (BZ_W(2) + 0x150u), &BZ_Q(11)); }
    BZ_Q(10) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(3) = 0x70000000ull;
    st<uint64_t>(call, (BZ_W(3) + 0x68u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(3) + 0x64u), BZ_F(13));
    st128(call, (BZ_W(3) + 0x2b0u), &BZ_Q(10));
    { st<uint32_t>(call, (BZ_W(3) + 0x70u), BZ_W(0)); return; }
}

TMB_PORT_ORIGINAL(0x2020e4);
TMB_WAITS(0x2020e4);
}
