// TMB decompilation: utilities, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// loadShellTextureFile__10BlitMasterPCc
TMB_ROUTINE(0x1fbd08, "loadShellTextureFile__10BlitMasterPCc", calls, none)
{
    TMB_LIFTED;
    BZ_D(4) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = 0x1200000ull; call.jumpGuest(0x1c21d0u); return; /* fileReadf__FPcPv */
    call.jumpGuest(0x1fbd14u); return; // falls through
}

TMB_WAITS(0x1fbd08);
// preloadShellTextureFile__10BlitMasterPCc
TMB_ROUTINE(0x1fbd18, "preloadShellTextureFile__10BlitMasterPCc", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x1fbd18);
// DMAToScratchPad__FP6QwDatai
TMB_ROUTINE(0x1fc198, "DMAToScratchPad__FP6QwDatai", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1fc210u: goto L_1fc210;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(7) = 0x10000000ull;
    BZ_D(2) = 0xffffffffffff0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = BZ_D(7) | 0xe020ull;
    BZ_D(2) = BZ_D(2) | 0xfc00ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x200u);
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd410ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(4));
    BZ_D(3) = BZ_D(3) | 0xd420ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(5));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd480ull;
    BZ_D(3) = 0x70000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xd400ull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x101u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) | 0x200ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(3));
     if (call.callGuest(8, 0x1fc290u, 0x1fc210u)) return; // WaitDMA__Fv
L_1fc210:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = 0x70000000ull;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1fc198, 0x1fc210u);

// DMARestoreFromScratchPad__FP6QwDataT0i
TMB_ROUTINE(0x1fc220, "DMARestoreFromScratchPad__FP6QwDataT0i", calls, none)
{
    TMB_LIFTED;
    BZ_D(7) = 0x10000000ull;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(7) = BZ_D(7) | 0xe020ull;
    BZ_D(2) = BZ_D(2) | 0xfc00ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    BZ_D(8) = bozo::sx32(BZ_W(0) + 0x100u);
    BZ_D(3) = BZ_D(3) | 0xe010ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd010ull;
    BZ_D(3) = 0x10000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    BZ_D(3) = BZ_D(3) | 0xd020ull;
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = 0x10000000ull;
    BZ_D(2) = BZ_D(2) | 0xd080ull;
    BZ_D(3) = 0x70000000ull;
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
    BZ_D(4) = 0x10000000ull;
    BZ_D(4) = BZ_D(4) | 0xd000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) | 0x100ull;
    st<uint32_t>(call, BZ_W(7), BZ_W(2));
    st<uint32_t>(call, BZ_W(4), BZ_W(8));
     call.jumpGuest(0x1fc290u); return; /* WaitDMA__Fv */
    call.jumpGuest(0x1fc28cu); return; // falls through
}

// getLoadbarPacket__Fv
TMB_ROUTINE(0x1fc520, "getLoadbarPacket__Fv", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffee30u); return; }
}

}
