// TMB decompilation: libipu, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// sceIpuSync
TMB_ROUTINE(0x20f5f8, "sceIpuSync", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f614u: goto L_20f614;
    case 0x20f620u: goto L_20f620;
    case 0x20f644u: goto L_20f644;
    case 0x20f654u: goto L_20f654;
    case 0x20f658u: goto L_20f658;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_20f614; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(4) == BZ_D(2); BZ_D(2) = BZ_D(3) + BZ_D(0); if (c) { goto L_20f644; } }
     goto L_20f658;
L_20f614:;
    BZ_D(3) = 0x10000000ull;
    BZ_D(3) = BZ_D(3) | 0x2010ull;
L_20f620:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_SD(2) < 0;  if (c) { if (call.checkpoint(32, 0x20f620u)) return; goto L_20f620; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0); goto L_20f654;
L_20f644:;
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0x2010ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 31);
L_20f654:;
    BZ_D(2) = BZ_D(3) + BZ_D(0);
L_20f658:;
    { return; }
}
TMB_RESUMES(0x20f5f8, 0x20f614u, 0x20f620u, 0x20f644u, 0x20f654u, 0x20f658u);

}
