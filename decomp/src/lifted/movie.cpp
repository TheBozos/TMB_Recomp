// TMB decompilation: movie, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// loadImage__FPUi
TMB_ROUTINE(0x1df838, "loadImage__FPUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0xfff0000ull;
    BZ_D(5) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(5) = BZ_D(5) | 0xa030ull;
    BZ_D(4) = BZ_D(4) & BZ_D(2);
    BZ_D(3) = 0x10000000ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1df850u)) { st<uint32_t>(call, BZ_W(5), BZ_W(4)); }
    BZ_D(3) = BZ_D(3) | 0xa020ull;
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1df858u)) { st<uint32_t>(call, BZ_W(3), BZ_W(0)); }
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xa000ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x105u);
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1df868u)) { st<uint32_t>(call, BZ_W(2), BZ_W(3)); }
    { return; }
}

TMB_PORT_ORIGINAL(0x1df838);
}
