// TMB decompilation: new2_cc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __builtin_delete
TMB_ROUTINE(0x21ac58, "__builtin_delete", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ac70u: goto L_21ac70;
    case 0x21ac78u: goto L_21ac78;
    case 0x21ac80u: goto L_21ac80;
    case 0x21ac88u: goto L_21ac88;
    case 0x21ac8cu: goto L_21ac8c;
    case 0x21ac98u: goto L_21ac98;
    case 0x21aca0u: goto L_21aca0;
    case 0x21aca8u: goto L_21aca8;
    case 0x21acb0u: goto L_21acb0;
    case 0x21acb8u: goto L_21acb8;
    case 0x21acc0u: goto L_21acc0;
    case 0x21acc4u: goto L_21acc4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_21acc0; } }
     if (call.callGuest(8, 0x21c628u, 0x21ac70u)) return;
L_21ac70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); goto L_21acc4;
L_21ac78:;
     if (call.callGuest(8, 0x217440u, 0x21ac80u)) return; // __throw
L_21ac80:;
     if (call.callGuest(8, 0x2188e8u, 0x21ac88u)) return; // __start_cp_handler
L_21ac88:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_21ac8c:;
    BZ_D(4) = BZ_D(0) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x218b60u, 0x21ac98u)) return; // __check_eh_spec
L_21ac98:;
     if (call.callGuest(8, 0x217440u, 0x21aca0u)) return; // __throw
L_21aca0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218a68u, 0x21aca8u)) return; // __cp_pop_exception
L_21aca8:;
     if (call.checkpoint(32, 0x21ac98u)) return; goto L_21ac98;
L_21acb0:;
     if (call.checkpoint(32, 0x21ac78u)) return; goto L_21ac78;
L_21acb8:;
     if (call.callGuest(8, 0x218840u, 0x21acc0u)) return; // terminate__Fv
L_21acc0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_21acc4:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21ac58, 0x21ac70u, 0x21ac78u, 0x21ac80u, 0x21ac88u, 0x21ac8cu, 0x21ac98u, 0x21aca0u, 0x21aca8u, 0x21acb0u, 0x21acb8u, 0x21acc0u, 0x21acc4u);

TMB_WAITS(0x21ac58);
}
