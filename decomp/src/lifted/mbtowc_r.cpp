// TMB decompilation: mbtowc_r, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _mbtowc_r
TMB_ROUTINE(0x221d70, "_mbtowc_r", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x221d90u: goto L_221d90;
    case 0x221d98u: goto L_221d98;
    case 0x221da4u: goto L_221da4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = BZ_D(29) + BZ_D(0);
    { const bool c = BZ_D(6) == BZ_D(0); if (BZ_D(5) != 0) BZ_D(3) = BZ_D(5); if (c) { goto L_221d90; } }
    { const bool c = BZ_D(7) != BZ_D(0); if (c) { BZ_D(2) = ld<uint8_t>(call, BZ_W(6)); goto L_221d98; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); goto L_221da4;
L_221d90:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_221da4;
L_221d98:;
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = ld<uint8_t>(call, BZ_W(6));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_221da4:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x221d70, 0x221d90u, 0x221d98u, 0x221da4u);

}
