// TMB decompilation: libpad, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// scePadGetButtonMask
TMB_ROUTINE(0x205d40, "scePadGetButtonMask", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x205d80u: goto L_205d80;
    case 0x205d9cu: goto L_205d9c;
    case 0x205de8u: goto L_205de8;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x70u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1cu);
    BZ_D(3) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(6), BZ_W(3));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(4));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa310u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_205de8; } }
    BZ_D(4) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x2054b0u, 0x205d80u)) return;
L_205d80:;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x72u));
    { const bool c = BZ_D(2) == BZ_D(3); if (c) { BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x64u)); goto L_205d9c; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_205de8;
L_205d9c:;
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_205de8; } }
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x66u));
    BZ_D(2) = BZ_D(2) < 0x2ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_205de8; } }
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(6) + 0x7au));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(6) + 0x7cu));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(6) + 0x7bu));
    BZ_D(5) = BZ_D(5) << 8;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(6) + 0x79u));
    BZ_D(4) = BZ_D(4) << 24;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(2) = BZ_D(2) + BZ_D(4);
    BZ_D(3) = BZ_D(3) + BZ_D(5);
    BZ_D(2) = BZ_D(2) + BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
L_205de8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x205d40, 0x205d80u, 0x205d9cu, 0x205de8u);

}
