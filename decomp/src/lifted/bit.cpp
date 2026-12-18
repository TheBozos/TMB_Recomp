// TMB decompilation: bit, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _sysbitInit
TMB_ROUTINE(0x20f098, "_sysbitInit", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(8) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(7));
    st<uint32_t>(call, (BZ_W(2) + 0xcu), BZ_W(8));
    st<uint32_t>(call, (BZ_W(2) + 0x24u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0x28u), BZ_W(7));
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x8u), BZ_W(8));
    st<uint64_t>(call, BZ_W(2), BZ_D(0));
    st<uint32_t>(call, (BZ_W(2) + 0x10u), BZ_W(0));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(2) + 0x20u), BZ_W(6)); call.jumpGuest(0x20f0f0u); return; /* _sysbitFlush */
    call.jumpGuest(0x20f0ccu); return; // falls through
}

// _sysbitNext
TMB_ROUTINE(0x20f0d0, "_sysbitNext", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x40u);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    BZ_D(2) = BZ_D(2) >> (BZ_W(3) & 63u);
    BZ_D(2) = BZ_D(2) << 32;
    { BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32); return; }
}

// _sysbitFlush
TMB_ROUTINE(0x20f0f0, "_sysbitFlush", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f120u: goto L_20f120;
    case 0x20f15cu: goto L_20f15c;
    case 0x20f174u: goto L_20f174;
    case 0x20f180u: goto L_20f180;
    default: break;
    }
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    BZ_D(2) = BZ_D(2) << (BZ_W(5) & 63u);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(5));
    st<uint64_t>(call, BZ_W(6), BZ_D(2));
    BZ_D(4) = BZ_D(3) < 0x39ull ? 1u : 0u;
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(3)); if (c) { goto L_20f174; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x24u)));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
L_20f120:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x38u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x10u)));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(7));
    BZ_D(4) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(3) = BZ_D(3) << (BZ_W(2) & 63u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    BZ_D(4) = BZ_D(4) | BZ_D(3);
    BZ_D(2) = BZ_D(5) < BZ_D(8) ? 1u : 0u;
    st<uint64_t>(call, BZ_W(6), BZ_D(4));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(5)); if (c) { goto L_20f15c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x20u)));
    st<uint32_t>(call, (BZ_W(6) + 0xcu), BZ_W(2));
L_20f15c:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + 0x8u);
    BZ_D(3) = BZ_D(2) < 0x39ull ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(6) + 0x10u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x20f120u)) return; goto L_20f120; } }
    BZ_D(2) = BZ_D(10) + BZ_D(9); goto L_20f180;
L_20f174:;
    BZ_D(10) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(10) + BZ_D(9);
L_20f180:;
    { st<uint64_t>(call, (BZ_W(6) + 0x18u), BZ_D(2)); return; }
}
TMB_RESUMES(0x20f0f0, 0x20f120u, 0x20f15cu, 0x20f174u, 0x20f180u);

// _sysbitGet
TMB_ROUTINE(0x20f188, "_sysbitGet", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f1a8u: goto L_20f1a8;
    case 0x20f1b8u: goto L_20f1b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x20f0d0u, 0x20f1a8u)) return; // _sysbitNext
L_20f1a8:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x20f0f0u, 0x20f1b8u)) return; // _sysbitFlush
L_20f1b8:;
    BZ_D(2) = BZ_D(18) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x20f188, 0x20f1a8u, 0x20f1b8u);

// _sysbitMarker
TMB_ROUTINE(0x20f1d8, "_sysbitMarker", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f1f4u: goto L_20f1f4;
    case 0x20f204u: goto L_20f204;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x20f0d0u, 0x20f1f4u)) return; // _sysbitNext
L_20f1f4:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x20f0f0u, 0x20f204u)) return; // _sysbitFlush
L_20f204:;
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x20f1d8, 0x20f1f4u, 0x20f204u);

// _sysbitJump
TMB_ROUTINE(0x20f220, "_sysbitJump", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f268u: goto L_20f268;
    default: break;
    }
    BZ_D(7) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) << 3);
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(7) + 0x18u));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x8u)));
    BZ_D(2) = BZ_D(5) + BZ_D(2);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x24u)));
    BZ_D(4) = BZ_D(2) << 29;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    st<uint64_t>(call, BZ_W(7), BZ_D(0));
    BZ_D(6) = bozo::sx32(BZ_W(6) + BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0x10u), BZ_W(0));
    BZ_D(3) = BZ_D(6) < BZ_D(3) ? 1u : 0u;
    st<uint64_t>(call, (BZ_W(7) + 0x18u), BZ_D(2));
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(6)); if (c) { goto L_20f268; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x28u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    st<uint32_t>(call, (BZ_W(7) + 0xcu), BZ_W(2));
L_20f268:;
    BZ_D(4) = BZ_D(7) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0); call.jumpGuest(0x20f0f0u); return; /* _sysbitFlush */
    call.jumpGuest(0x20f274u); return; // falls through
}
TMB_RESUMES(0x20f220, 0x20f268u);

// _sysbitPtr
TMB_ROUTINE(0x20f278, "_sysbitPtr", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20f29cu: goto L_20f29c;
    default: break;
    }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(5) = bozo::sx32(static_cast<uint32_t>(BZ_SW(5) >> 3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x24u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = BZ_D(3) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_20f29c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x28u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
L_20f29c:;
    { BZ_D(2) = BZ_D(3) + BZ_D(0); return; }
}
TMB_RESUMES(0x20f278, 0x20f29cu);

}
