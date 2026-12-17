// TMB decompilation: filestub, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// get_iob
TMB_ROUTINE(0x226d18, "get_iob", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226d2cu: goto L_226d2c;
    default: break;
    }
    BZ_D(2) = BZ_D(4) < 0x10ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_226d2c; } }
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
L_226d2c:;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x13d0u);
    { BZ_D(2) = bozo::sx32(BZ_W(3) + BZ_W(2)); return; }
}
TMB_RESUMES(0x226d18, 0x226d2cu);

// _sceFsSemInit
TMB_ROUTINE(0x226d40, "_sceFsSemInit", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// _sceFsSemExit
TMB_ROUTINE(0x226d48, "_sceFsSemExit", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// _sceFsDbChk
TMB_ROUTINE(0x226d50, "_sceFsDbChk", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}

// _sceFsSigSema
TMB_ROUTINE(0x226d58, "_sceFsSigSema", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// _fs_version
TMB_ROUTINE(0x226eb0, "_fs_version", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x226ee0u: goto L_226ee0;
    case 0x226ef8u: goto L_226ef8;
    case 0x226efcu: goto L_226efc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x750000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(5) = 0x4e0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x14f8u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x471cu);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x22a2c8u, 0x226ee0u)) return; // memcmp
L_226ee0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4e0000ull; if (c) { goto L_226efc; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4744u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x4u); if (call.callGuest(8, 0x22a2c8u, 0x226ef8u)) return; // memcmp
L_226ef8:;
    BZ_D(16) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_226efc:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x226eb0, 0x226ee0u, 0x226ef8u, 0x226efcu);

}
