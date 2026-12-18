// TMB decompilation: ilnk, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// ilnkListInit__FP9_ilnklistiPi
TMB_ROUTINE(0x1d6a78, "ilnkListInit__FP9_ilnklistiPi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6a80u: goto L_1d6a80;
    case 0x1d6a9cu: goto L_1d6a9c;
    default: break;
    }
    { const bool c = BZ_SD(5) <= 0; BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_1d6a9c; } }
L_1d6a80:;
    st<uint32_t>(call, BZ_W(4), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu);
    { const bool c = BZ_D(5) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1d6a80u)) return; goto L_1d6a80; } }
L_1d6a9c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    { st<uint32_t>(call, BZ_W(6), BZ_W(2)); return; }
}
TMB_RESUMES(0x1d6a78, 0x1d6a80u, 0x1d6a9cu);

// ilnkListFill__FP9_ilnklistiPib
TMB_ROUTINE(0x1d6aa8, "ilnkListFill__FP9_ilnklistiPib", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1d6ab8u: goto L_1d6ab8;
    case 0x1d6adcu: goto L_1d6adc;
    default: break;
    }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    { const bool c = BZ_SD(5) <= 0; BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_1d6adc; } }
L_1d6ab8:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3));
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(4), BZ_W(7));
    BZ_D(3) = BZ_SD(8) < BZ_SD(5) ? 1u : 0u;
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(4) + 0xcu); if (c) { if (call.checkpoint(32, 0x1d6ab8u)) return; goto L_1d6ab8; } }
L_1d6adc:;
    BZ_D(3) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(7));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(3));
    { st<uint32_t>(call, BZ_W(6), BZ_W(8)); return; }
}
TMB_RESUMES(0x1d6aa8, 0x1d6ab8u, 0x1d6adcu);

}
