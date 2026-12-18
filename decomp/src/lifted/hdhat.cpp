// TMB decompilation: hdhat, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// hdHatSphereTestAsm__FP8_fvectorfT0T0
TMB_ROUTINE(0x1cf7c0, "hdHatSphereTestAsm__FP8_fvectorfT0T0", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1cf7ecu: goto L_1cf7ec;
    default: break;
    }
    BZ_F(0) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7acu));
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(0), BZ_F(12)));
    { const bool c = bozo::fcond(ctx); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_1cf7ec; } }
    ld128(call, BZ_W(4), &BZ_VF(12));
    ld128(call, BZ_W(5), &BZ_VF(11));
    ld128(call, BZ_W(6), &BZ_VF(13));
    if (!bozo_native_instruction(rdram, ctx, rt, 0x1cf7e0u)) { ctx->pc = 0x1cf7e0u; bozo_vu0_callms(rdram, ctx, rt, 0xab0u); }
    /* vnop */
    BZ_D(2) = ctx->vi[3] & 0xFFFFu;
L_1cf7ec:;
    { return; }
}
TMB_RESUMES(0x1cf7c0, 0x1cf7ecu);

TMB_PORT_ORIGINAL(0x1cf7c0);
}
