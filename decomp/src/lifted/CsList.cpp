// TMB decompilation: CsList, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// InitCsListArray__Fv
TMB_ROUTINE(0x201d70, "InitCsListArray__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201d80u: goto L_201d80;
    default: break;
    }
    BZ_D(2) = 0x750000ull;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x31eu);
    BZ_D(3) = bozo::sx32(BZ_W(2) + 0xffff89a0u);
    BZ_D(4) = bozo::sx32(BZ_W(3) + 0x8u);
L_201d80:;
    st<uint32_t>(call, BZ_W(3), BZ_W(4));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x8u);
    { const bool c = BZ_SD(5) >= 0;  if (c) { if (call.checkpoint(32, 0x201d80u)) return; goto L_201d80; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff89a0u);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd150u), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(2) + 0x18f8u), BZ_W(0)); return; }
}
TMB_RESUMES(0x201d70, 0x201d80u);

// allocateCsListNode__Fv
TMB_ROUTINE(0x201db0, "allocateCsListNode__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd150u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(28) + 0xffffd150u), BZ_W(4));
    { st<uint32_t>(call, BZ_W(3), BZ_W(0)); return; }
}

TMB_WAITS(0x201db0);
// deallocCsListNode__FP10CsListNode
TMB_ROUTINE(0x201dc8, "deallocCsListNode__FP10CsListNode", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffd150u)));
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    { st<uint32_t>(call, (BZ_W(28) + 0xffffd150u), BZ_W(4)); return; }
}

TMB_WAITS(0x201dc8);
// pushCsFront__6CsListP3_cs
TMB_ROUTINE(0x201dd8, "pushCsFront__6CsListP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201df4u: goto L_201df4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0); if (call.callGuest(8, 0x201db0u, 0x201df4u)) return; // allocateCsListNode__Fv
L_201df4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(16));
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x201dd8, 0x201df4u);

TMB_WAITS(0x201dd8);
// removeCs__6CsListP3_cs
TMB_ROUTINE(0x201e18, "removeCs__6CsListP3_cs", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x201e50u: goto L_201e50;
    case 0x201e70u: goto L_201e70;
    case 0x201e78u: goto L_201e78;
    case 0x201e80u: goto L_201e80;
    case 0x201e88u: goto L_201e88;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_201e88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    { const bool c = BZ_D(5) == BZ_D(2); BZ_D(17) = BZ_D(3) + BZ_D(0); if (c) { goto L_201e70; } }
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(17) = BZ_D(16) + BZ_D(0);
L_201e50:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u)); if (c) { goto L_201e88; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    { const bool c = BZ_D(5) != BZ_D(2); if (c) { BZ_D(17) = BZ_D(16) + BZ_D(0); if (call.checkpoint(32, 0x201e50u)) return; goto L_201e50; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); goto L_201e78;
L_201e70:;
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_201e78:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.callGuest(8, 0x201dc8u, 0x201e80u)) return; // deallocCsListNode__FP10CsListNode
L_201e80:;
    st<uint32_t>(call, BZ_W(17), BZ_W(16));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
L_201e88:;
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x201e18, 0x201e50u, 0x201e70u, 0x201e78u, 0x201e80u, 0x201e88u);

TMB_WAITS(0x201e18);
}
