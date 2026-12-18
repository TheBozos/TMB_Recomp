// TMB decompilation: new1_cc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __builtin_new
TMB_ROUTINE(0x21acd0, "__builtin_new", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21acf4u: goto L_21acf4;
    case 0x21ad00u: goto L_21ad00;
    case 0x21ad0cu: goto L_21ad0c;
    case 0x21ad20u: goto L_21ad20;
    case 0x21ad24u: goto L_21ad24;
    case 0x21ad2cu: goto L_21ad2c;
    case 0x21ad34u: goto L_21ad34;
    case 0x21ad4cu: goto L_21ad4c;
    case 0x21ad60u: goto L_21ad60;
    case 0x21ad68u: goto L_21ad68;
    case 0x21ad70u: goto L_21ad70;
    case 0x21ad78u: goto L_21ad78;
    case 0x21ad88u: goto L_21ad88;
    case 0x21ad90u: goto L_21ad90;
    case 0x21ad9cu: goto L_21ad9c;
    case 0x21ada4u: goto L_21ada4;
    case 0x21adacu: goto L_21adac;
    case 0x21adbcu: goto L_21adbc;
    case 0x21adc4u: goto L_21adc4;
    case 0x21adccu: goto L_21adcc;
    case 0x21add4u: goto L_21add4;
    case 0x21addcu: goto L_21addc;
    case 0x21ade4u: goto L_21ade4;
    case 0x21ade8u: goto L_21ade8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffa0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(31));
    if (BZ_D(4) != 0) BZ_D(17) = BZ_D(4);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x21acf4u)) return;
L_21acf4:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { goto L_21ade4; } }
    BZ_D(16) = 0x4e0000ull;
L_21ad00:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x35e8u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(18) = 0x4f0000ull; if (c) { goto L_21ad68; } }
L_21ad0c:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x5f08u); // o_vt_9bad_alloc
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(29), BZ_W(17)); if (call.callGuest(8, 0x218920u, 0x21ad20u)) return; // __eh_alloc
L_21ad20:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_21ad24:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17)); goto L_21ad34;
L_21ad2c:;
     if (call.callGuest(8, 0x217440u, 0x21ad34u)) return; // __throw
L_21ad34:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x21ad4cu)) return; }
L_21ad4c:;
    BZ_D(6) = 0x220000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffac28u); if (call.callGuest(8, 0x2189d8u, 0x21ad60u)) return; // __cp_push_exception
L_21ad60:;
     if (call.callGuest(8, 0x217440u, 0x21ad68u)) return; // __throw
L_21ad68:;
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x21ad70u)) return; }
L_21ad70:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x21ad78u)) return;
L_21ad78:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x50u)); if (c) { if (call.checkpoint(32, 0x21ad00u)) return; goto L_21ad00; } }
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); goto L_21ade8;
L_21ad88:;
     if (call.callGuest(8, 0x217440u, 0x21ad90u)) return; // __throw
L_21ad90:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.checkpoint(32, 0x21ad2cu)) return; goto L_21ad2c;
L_21ad9c:;
     if (call.callGuest(8, 0x2188e8u, 0x21ada4u)) return; // __start_cp_handler
L_21ada4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x21abd8u, 0x21adacu)) return; // __tf9bad_alloc
L_21adac:;
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x10u); if (call.callGuest(8, 0x218b60u, 0x21adbcu)) return; // __check_eh_spec
L_21adbc:;
     if (call.callGuest(8, 0x217440u, 0x21adc4u)) return; // __throw
L_21adc4:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218a68u, 0x21adccu)) return; // __cp_pop_exception
L_21adcc:;
     if (call.checkpoint(32, 0x21adbcu)) return; goto L_21adbc;
L_21add4:;
     if (call.checkpoint(32, 0x21ad88u)) return; goto L_21ad88;
L_21addc:;
     if (call.callGuest(8, 0x218840u, 0x21ade4u)) return; // terminate__Fv
L_21ade4:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_21ade8:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x60u); return; }
}
TMB_RESUMES(0x21acd0, 0x21acf4u, 0x21ad00u, 0x21ad0cu, 0x21ad20u, 0x21ad24u, 0x21ad2cu, 0x21ad34u, 0x21ad4cu, 0x21ad60u, 0x21ad68u, 0x21ad70u, 0x21ad78u, 0x21ad88u, 0x21ad90u, 0x21ad9cu, 0x21ada4u, 0x21adacu, 0x21adbcu, 0x21adc4u, 0x21adccu, 0x21add4u, 0x21addcu, 0x21ade4u, 0x21ade8u);

TMB_WAITS(0x21acd0);
}
