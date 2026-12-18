// TMB decompilation: read, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// pcmCallback__FP7sceMpegP16sceMpegCbDataStrPv
TMB_ROUTINE(0x1ec3e8, "pcmCallback__FP7sceMpegP16sceMpegCbDataStrPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec464u: goto L_1ec464;
    case 0x1ec488u: goto L_1ec488;
    case 0x1ec498u: goto L_1ec498;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    BZ_D(2) = 0x50000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(7) = BZ_D(29) | 0x8ull;
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(2));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(20) = 0x4c0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x4b48u); // audioDec
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0xcu)));
    BZ_D(6) = BZ_D(29) | 0x4ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(8) = BZ_D(29) | 0xcull;
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xfffffffcu);
    BZ_D(16) = bozo::sx32(BZ_W(19) + BZ_W(3));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(18) + 0x4u);
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(18) - BZ_W(3));
    if (BZ_D(2) == 0) BZ_D(18) = BZ_D(3);
    BZ_D(16) = bozo::sx32(BZ_W(16) - BZ_W(18));
    BZ_D(2) = BZ_SD(17) < BZ_SD(16) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(17);
    BZ_D(17) = bozo::sx32(BZ_W(17) - BZ_W(16)); if (call.callGuest(8, 0x200cf0u, 0x1ec464u)) return; // audioDecBeginPut__FP8AudioDecPPUcPiT1T2
L_1ec464:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(10) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0xcu)));
    BZ_D(11) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(8) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x1ec4c0u, 0x1ec488u)) return; // copy2area__FPUciT0iT0iT0i
L_1ec488:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x200d90u, 0x1ec498u)) return; // audioDecEndPut__FP8AudioDeci
L_1ec498:;
    BZ_D(2) = BZ_SD(0) < BZ_SD(16) ? 1u : 0u;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x1ec3e8, 0x1ec464u, 0x1ec488u, 0x1ec498u);

TMB_PORT_ORIGINAL(0x1ec3e8);
// copy2area__FPUciT0iT0iT0i
TMB_ROUTINE(0x1ec4c0, "copy2area__FPUciT0iT0iT0i", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ec538u: goto L_1ec538;
    case 0x1ec548u: goto L_1ec548;
    case 0x1ec55cu: goto L_1ec55c;
    case 0x1ec564u: goto L_1ec564;
    case 0x1ec57cu: goto L_1ec57c;
    case 0x1ec58cu: goto L_1ec58c;
    case 0x1ec5a0u: goto L_1ec5a0;
    case 0x1ec5a8u: goto L_1ec5a8;
    case 0x1ec5b4u: goto L_1ec5b4;
    case 0x1ec5c4u: goto L_1ec5c4;
    case 0x1ec5c8u: goto L_1ec5c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff60u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(22) = BZ_D(11) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(30));
    BZ_D(16) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(30) = bozo::sx32(BZ_W(16) + BZ_W(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(23) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(20) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(31));
    BZ_D(18) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(21) = BZ_D(10) + BZ_D(0);
    BZ_D(7) = BZ_SD(7) < BZ_SD(30) ? 1u : 0u;
    { const bool c = BZ_D(7) != BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ec5c8; } }
    BZ_D(2) = BZ_SD(16) < BZ_SD(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = bozo::sx32(BZ_W(17) - BZ_W(16)); if (c) { goto L_1ec564; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec538u)) return;
L_1ec538:;
    BZ_D(5) = bozo::sx32(BZ_W(18) + BZ_W(17));
    BZ_D(4) = BZ_D(23) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(17)); if (call.callGuest(8, 0x21d008u, 0x1ec548u)) return;
L_1ec548:;
    BZ_D(4) = bozo::sx32(BZ_W(23) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(17));
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec55cu)) return;
L_1ec55c:;
    BZ_D(2) = BZ_D(30) + BZ_D(0); goto L_1ec5c8;
L_1ec564:;
    BZ_D(2) = BZ_SD(22) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_1ec5a8; } }
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec57cu)) return;
L_1ec57c:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec58cu)) return;
L_1ec58c:;
    BZ_D(5) = bozo::sx32(BZ_W(21) + BZ_W(17));
    BZ_D(6) = bozo::sx32(BZ_W(22) - BZ_W(19));
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(16));
    BZ_D(4) = BZ_D(23) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec5a0u)) return;
L_1ec5a0:;
    BZ_D(2) = BZ_D(30) + BZ_D(0); goto L_1ec5c8;
L_1ec5a8:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec5b4u)) return;
L_1ec5b4:;
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(16));
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = BZ_D(22) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x1ec5c4u)) return;
L_1ec5c4:;
    BZ_D(2) = BZ_D(30) + BZ_D(0);
L_1ec5c8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xa0u); return; }
}
TMB_RESUMES(0x1ec4c0, 0x1ec538u, 0x1ec548u, 0x1ec55cu, 0x1ec564u, 0x1ec57cu, 0x1ec58cu, 0x1ec5a0u, 0x1ec5a8u, 0x1ec5b4u, 0x1ec5c4u, 0x1ec5c8u);

}
