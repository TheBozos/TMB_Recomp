// TMB decompilation: frame, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// decode_uleb128
TMB_ROUTINE(0x219b78, "decode_uleb128", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219b90u: goto L_219b90;
    case 0x219bb0u: goto L_219bb0;
    default: break;
    }
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_D(3) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = BZ_D(3) & 0x7full; if (c) { goto L_219bb0; } }
L_219b90:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_D(3) & 0x7full;
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(7) & 31u));
    BZ_D(3) = BZ_D(3) & 0x80ull;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(6) = BZ_D(6) | BZ_D(2); if (c) { if (call.checkpoint(32, 0x219b90u)) return; goto L_219b90; } }
L_219bb0:;
    st<uint32_t>(call, BZ_W(5), BZ_W(6));
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x219b78, 0x219b90u, 0x219bb0u);

// decode_sleb128
TMB_ROUTINE(0x219bc0, "decode_sleb128", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219bc8u: goto L_219bc8;
    case 0x219c04u: goto L_219c04;
    default: break;
    }
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = BZ_D(0) + BZ_D(0);
L_219bc8:;
    BZ_D(6) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_D(6) & 0x7full;
    BZ_D(3) = BZ_D(6) & 0x80ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(7) & 31u));
    BZ_D(8) = BZ_D(8) | BZ_D(2);
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0x7u); if (c) { if (call.checkpoint(32, 0x219bc8u)) return; goto L_219bc8; } }
    BZ_D(2) = BZ_D(7) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(6) & 0x40ull; if (c) { goto L_219c04; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_219c04; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) << (BZ_W(7) & 31u));
    BZ_D(8) = BZ_D(8) | BZ_D(2);
L_219c04:;
    st<uint32_t>(call, BZ_W(5), BZ_W(8));
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x219bc0, 0x219bc8u, 0x219c04u);

// fde_merge
TMB_ROUTINE(0x219c10, "fde_merge", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219c68u: goto L_219c68;
    case 0x219ca8u: goto L_219ca8;
    case 0x219cdcu: goto L_219cdc;
    case 0x219cf8u: goto L_219cf8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x4u)));
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(13) = BZ_D(24) + BZ_D(0); if (c) { goto L_219cf8; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(24) << 2);
    BZ_D(25) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
    BZ_D(15) = BZ_D(25) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfffffffcu);
    BZ_D(5) = bozo::sx32(BZ_W(4) + BZ_W(3));
    BZ_D(18) = BZ_D(15) + BZ_D(0);
    BZ_D(10) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(15));
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(11) = bozo::sx32(BZ_W(2) + BZ_W(15));
L_219c68:;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xfffffffcu);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0xfffffffcu);
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(13) = bozo::sx32(BZ_W(13) + 0xffffffffu); if (c) { goto L_219cdc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(14) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(6));
    { const bool c = BZ_SD(2) <= 0; BZ_D(2) = bozo::sx32(BZ_W(9) << 2); if (c) { goto L_219cdc; } }
    BZ_D(12) = BZ_D(6) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(7) = bozo::sx32(BZ_W(10) + BZ_W(25));
    BZ_D(6) = bozo::sx32(BZ_W(10) + BZ_W(18));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
L_219ca8:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xfffffffcu);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xfffffffcu);
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xfffffffcu);
    st<uint32_t>(call, BZ_W(8), BZ_W(2));
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xfffffffcu);
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    { const bool c = BZ_D(9) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(8) + 0xfffffffcu); if (c) { goto L_219cdc; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(12));
    { const bool c = BZ_SD(2) > 0; if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6))); if (call.checkpoint(32, 0x219ca8u)) return; goto L_219ca8; } }
L_219cdc:;
    BZ_D(2) = bozo::sx32(BZ_W(9) + BZ_W(13));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(15));
    { const bool c = BZ_D(13) != BZ_D(0); st<uint32_t>(call, BZ_W(2), BZ_W(14)); if (c) { if (call.checkpoint(32, 0x219c68u)) return; goto L_219c68; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(24));
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_219cf8:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x219c10, 0x219c68u, 0x219ca8u, 0x219cdcu, 0x219cf8u);

// end_fde_sort
TMB_ROUTINE(0x219d10, "end_fde_sort", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219d3cu: goto L_219d3c;
    case 0x219d48u: goto L_219d48;
    case 0x219d64u: goto L_219d64;
    case 0x219d78u: goto L_219d78;
    case 0x219d88u: goto L_219d88;
    case 0x219de0u: goto L_219de0;
    case 0x219de4u: goto L_219de4;
    case 0x219de8u: goto L_219de8;
    case 0x219e18u: goto L_219e18;
    case 0x219e1cu: goto L_219e1c;
    case 0x219e2cu: goto L_219e2c;
    case 0x219e3cu: goto L_219e3c;
    case 0x219e40u: goto L_219e40;
    case 0x219e58u: goto L_219e58;
    case 0x219e88u: goto L_219e88;
    case 0x219ee0u: goto L_219ee0;
    case 0x219ee4u: goto L_219ee4;
    case 0x219ee8u: goto L_219ee8;
    case 0x219f18u: goto L_219f18;
    case 0x219f38u: goto L_219f38;
    case 0x219f3cu: goto L_219f3c;
    case 0x219f48u: goto L_219f48;
    case 0x219f50u: goto L_219f50;
    case 0x219f58u: goto L_219f58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(16) == BZ_D(5); BZ_D(18) = bozo::sx32(BZ_W(17) + 0x8u); if (c) { goto L_219d3c; } }
     if (call.callGuest(8, 0x21c248u, 0x219d3cu)) return; // abort
L_219d3c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21aa30u, 0x219d48u)) return; // fde_split
L_219d48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    { const bool c = BZ_D(2) == BZ_D(16); if (c) { BZ_D(13) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u))); goto L_219d64; } }
     if (call.callGuest(8, 0x21c248u, 0x219d64u)) return; // abort
L_219d64:;
    BZ_D(11) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(14) = BZ_D(13) + BZ_D(0); if (c) { goto L_219e3c; } }
    BZ_D(15) = BZ_D(13) < 0x2ull ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(14) + 0xffffffffu);
L_219d78:;
    BZ_D(10) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(14) = BZ_D(4) + BZ_D(0); goto L_219e1c;
L_219d88:;
    BZ_D(12) = bozo::sx32(BZ_W(3) + 0x2u);
    BZ_D(2) = BZ_D(12) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(4) << 3); if (c) { goto L_219de0; } }
    BZ_D(8) = bozo::sx32(BZ_W(7) + BZ_W(11));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_219de4; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    { const bool c = BZ_SD(2) <= 0; BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(11)); if (c) { goto L_219de8; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(9));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(4));
    BZ_D(4) = BZ_D(12) + BZ_D(0); goto L_219e18;
L_219de0:;
    BZ_D(5) = bozo::sx32(BZ_W(4) << 2);
L_219de4:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(11));
L_219de8:;
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_219e2c; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(10) + 0x1u);
L_219e18:;
    BZ_D(10) = bozo::sx32(BZ_W(4) << 1);
L_219e1c:;
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(2) = BZ_D(2) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(10) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x219d88u)) return; goto L_219d88; } }
L_219e2c:;
    { const bool c = BZ_D(14) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(14) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x219d78u)) return; goto L_219d78; } }
     goto L_219e40;
L_219e3c:;
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0x1u);
L_219e40:;
    { const bool c = BZ_D(15) != BZ_D(0); BZ_D(5) = BZ_D(18) + BZ_D(0); if (c) { goto L_219f48; } }
    BZ_D(2) = bozo::sx32(BZ_W(13) << 2);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(14) = bozo::sx32(BZ_W(2) + BZ_W(11));
    BZ_D(14) = bozo::sx32(BZ_W(14) + 0xfffffffcu);
L_219e58:;
    BZ_D(13) = bozo::sx32(BZ_W(13) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(14)));
    st<uint32_t>(call, BZ_W(11), BZ_W(3));
    st<uint32_t>(call, BZ_W(14), BZ_W(2));
    BZ_D(2) = BZ_D(16) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(0) + BZ_D(0); if (c) { goto L_219f38; } }
    BZ_D(10) = BZ_D(0) + BZ_D(0);
    BZ_D(15) = BZ_D(13) < 0x2ull ? 1u : 0u;
    BZ_D(12) = bozo::sx32(BZ_W(10) + 0x2u);
L_219e88:;
    BZ_D(2) = BZ_D(12) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(4) << 3); if (c) { goto L_219ee0; } }
    BZ_D(8) = bozo::sx32(BZ_W(7) + BZ_W(11));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(9) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = bozo::sx32(BZ_W(4) << 2); if (c) { goto L_219ee4; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(2));
    { const bool c = BZ_SD(2) <= 0; BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(11)); if (c) { goto L_219ee8; } }
    st<uint32_t>(call, BZ_W(3), BZ_W(9));
    st<uint32_t>(call, (BZ_W(8) + 0x8u), BZ_W(4));
    BZ_D(4) = BZ_D(12) + BZ_D(0); goto L_219f18;
L_219ee0:;
    BZ_D(5) = bozo::sx32(BZ_W(4) << 2);
L_219ee4:;
    BZ_D(7) = bozo::sx32(BZ_W(7) + BZ_W(11));
L_219ee8:;
    BZ_D(6) = bozo::sx32(BZ_W(5) + BZ_W(11));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) <= 0;  if (c) { goto L_219f3c; } }
    st<uint32_t>(call, BZ_W(6), BZ_W(4));
    st<uint32_t>(call, (BZ_W(7) + 0x4u), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(10) + 0x1u);
L_219f18:;
    BZ_D(3) = bozo::sx32(BZ_W(4) << 1);
    BZ_D(10) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(2) = BZ_D(2) < BZ_D(13) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(10) + 0x2u); if (c) { if (call.checkpoint(32, 0x219e88u)) return; goto L_219e88; } }
     goto L_219f3c;
L_219f38:;
    BZ_D(15) = BZ_D(13) < 0x2ull ? 1u : 0u;
L_219f3c:;
    { const bool c = BZ_D(15) == BZ_D(0); BZ_D(14) = bozo::sx32(BZ_W(14) + 0xfffffffcu); if (c) { if (call.checkpoint(32, 0x219e58u)) return; goto L_219e58; } }
    BZ_D(5) = BZ_D(18) + BZ_D(0);
L_219f48:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x219c10u, 0x219f50u)) return; // fde_merge
L_219f50:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (call.callGuest(8, 0x21c628u, 0x219f58u)) return;
L_219f58:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x219d10, 0x219d3cu, 0x219d48u, 0x219d64u, 0x219d78u, 0x219d88u, 0x219de0u, 0x219de4u, 0x219de8u, 0x219e18u, 0x219e1cu, 0x219e2cu, 0x219e3cu, 0x219e40u, 0x219e58u, 0x219e88u, 0x219ee0u, 0x219ee4u, 0x219ee8u, 0x219f18u, 0x219f38u, 0x219f3cu, 0x219f48u, 0x219f50u, 0x219f58u);

TMB_WAITS(0x219d10);
// count_fdes
TMB_ROUTINE(0x219f78, "count_fdes", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219f90u: goto L_219f90;
    case 0x219f98u: goto L_219f98;
    case 0x219fa8u: goto L_219fa8;
    case 0x219fb8u: goto L_219fb8;
    default: break;
    }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(6) = BZ_D(0) + BZ_D(0); if (c) { goto L_219fb8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_219f98;
L_219f90:;
    BZ_D(5) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_219f98:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { goto L_219fa8; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    if (BZ_D(3) != 0) BZ_D(6) = BZ_D(2);
L_219fa8:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(5));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x219f90u)) return; goto L_219f90; } }
L_219fb8:;
    { BZ_D(2) = BZ_D(6) + BZ_D(0); return; }
}
TMB_RESUMES(0x219f78, 0x219f90u, 0x219f98u, 0x219fa8u, 0x219fb8u);

TMB_WAITS(0x219f78);
// add_fdes
TMB_ROUTINE(0x219fc0, "add_fdes", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x219fd8u: goto L_219fd8;
    case 0x21a02cu: goto L_21a02c;
    case 0x21a03cu: goto L_21a03c;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(11) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(7))); if (c) { goto L_21a03c; } }
L_219fd8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8))); goto L_21a02c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8))); goto L_21a02c; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(11) + 0x4u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(11)));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(8));
    st<uint32_t>(call, (BZ_W(11) + 0x4u), BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0x8u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(8) + 0xcu)));
    BZ_D(5) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(3) + BZ_W(4));
    if (BZ_D(5) != 0) BZ_D(9) = BZ_D(3);
    BZ_D(2) = BZ_D(10) < BZ_D(4) ? 1u : 0u;
    if (BZ_D(2) != 0) BZ_D(10) = BZ_D(4);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
L_21a02c:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x219fd8u)) return; goto L_219fd8; } }
L_21a03c:;
    st<uint32_t>(call, BZ_W(6), BZ_W(9));
    { st<uint32_t>(call, BZ_W(7), BZ_W(10)); return; }
}
TMB_RESUMES(0x219fc0, 0x219fd8u, 0x21a02cu, 0x21a03cu);

TMB_WAITS(0x219fc0);
// frame_init
TMB_ROUTINE(0x21a048, "frame_init", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a080u: goto L_21a080;
    case 0x21a08cu: goto L_21a08c;
    case 0x21a0a0u: goto L_21a0a0;
    case 0x21a0a8u: goto L_21a0a8;
    case 0x21a0acu: goto L_21a0ac;
    case 0x21a0b0u: goto L_21a0b0;
    case 0x21a0bcu: goto L_21a0bc;
    case 0x21a0c8u: goto L_21a0c8;
    case 0x21a108u: goto L_21a108;
    case 0x21a118u: goto L_21a118;
    case 0x21a130u: goto L_21a130;
    case 0x21a144u: goto L_21a144;
    case 0x21a148u: goto L_21a148;
    case 0x21a150u: goto L_21a150;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = BZ_D(2) + BZ_D(0); if (c) { goto L_21a0a0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(20) = BZ_D(0) + BZ_D(0); if (c) { goto L_21a0ac; } }
L_21a080:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u); if (call.callGuest(8, 0x219f78u, 0x21a08cu)) return; // count_fdes
L_21a08c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(20) + BZ_W(2)); if (c) { if (call.checkpoint(32, 0x21a080u)) return; goto L_21a080; } }
    BZ_D(16) = bozo::sx32(BZ_W(20) << 2); goto L_21a0b0;
L_21a0a0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u))); if (call.callGuest(8, 0x219f78u, 0x21a0a8u)) return; // count_fdes
L_21a0a8:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
L_21a0ac:;
    BZ_D(16) = bozo::sx32(BZ_W(20) << 2);
L_21a0b0:;
    st<uint32_t>(call, (BZ_W(19) + 0x10u), BZ_W(20));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x21a0bcu)) return;
L_21a0bc:;
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21c600u, 0x21a0c8u)) return;
L_21a0c8:;
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x10u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0xcu), BZ_W(0));
    { const bool c = BZ_D(4) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x14u), BZ_W(0)); if (c) { goto L_21a130; } }
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = bozo::sx32(BZ_W(29) + 0x10u); if (c) { goto L_21a144; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x14u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_21a108:;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x219fc0u, 0x21a118u)) return; // add_fdes
L_21a118:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x21a108u)) return; goto L_21a108; } }
    BZ_D(5) = BZ_D(20) + BZ_D(0); goto L_21a148;
L_21a130:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x10u);
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x14u); if (call.callGuest(8, 0x219fc0u, 0x21a144u)) return; // add_fdes
L_21a144:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
L_21a148:;
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219d10u, 0x21a150u)) return; // end_fde_sort
L_21a150:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x10u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x14u)));
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_W(2));
    st<uint32_t>(call, (BZ_W(19) + 0x4u), BZ_W(3));
    st<uint32_t>(call, BZ_W(19), BZ_W(4));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x21a048, 0x21a080u, 0x21a08cu, 0x21a0a0u, 0x21a0a8u, 0x21a0acu, 0x21a0b0u, 0x21a0bcu, 0x21a0c8u, 0x21a108u, 0x21a118u, 0x21a130u, 0x21a144u, 0x21a148u, 0x21a150u);

TMB_WAITS(0x21a048);
// find_fde
TMB_ROUTINE(0x21a188, "find_fde", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a1a8u: goto L_21a1a8;
    case 0x21a1c4u: goto L_21a1c4;
    case 0x21a1ccu: goto L_21a1cc;
    case 0x21a1f4u: goto L_21a1f4;
    case 0x21a1fcu: goto L_21a1fc;
    case 0x21a210u: goto L_21a210;
    case 0x21a238u: goto L_21a238;
    case 0x21a248u: goto L_21a248;
    case 0x21a254u: goto L_21a254;
    case 0x21a258u: goto L_21a258;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffdf90u))); // objects
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
L_21a1a8:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21a258; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u; if (c) { goto L_21a1cc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21a048u, 0x21a1c4u)) return; // frame_init
L_21a1c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
L_21a1cc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); if (call.checkpoint(32, 0x21a1a8u)) return; goto L_21a1a8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); if (call.checkpoint(32, 0x21a1a8u)) return; goto L_21a1a8; } }
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_21a1fc; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_21a258;
L_21a1f4:;
    BZ_D(2) = BZ_D(3) + BZ_D(0); goto L_21a258;
L_21a1fc:;
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_21a254; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(7));
L_21a210:;
    BZ_D(6) = bozo::sx32(BZ_W(2) >> 1);
    BZ_D(3) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(2) = BZ_D(17) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xcu))); goto L_21a238; } }
    BZ_D(7) = BZ_D(6) + BZ_D(0); goto L_21a248;
L_21a238:;
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { if (call.checkpoint(32, 0x21a1f4u)) return; goto L_21a1f4; } }
L_21a248:;
    BZ_D(2) = BZ_D(8) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(7)); if (c) { if (call.checkpoint(32, 0x21a210u)) return; goto L_21a210; } }
L_21a254:;
    BZ_D(2) = BZ_D(0) + BZ_D(0);
L_21a258:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x21a188, 0x21a1a8u, 0x21a1c4u, 0x21a1ccu, 0x21a1f4u, 0x21a1fcu, 0x21a210u, 0x21a238u, 0x21a248u, 0x21a254u, 0x21a258u);

TMB_WAITS(0x21a188);
// extract_cie_info
TMB_ROUTINE(0x21a270, "extract_cie_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a2acu: goto L_21a2ac;
    case 0x21a2c0u: goto L_21a2c0;
    case 0x21a2d8u: goto L_21a2d8;
    case 0x21a2e0u: goto L_21a2e0;
    case 0x21a2f4u: goto L_21a2f4;
    case 0x21a30cu: goto L_21a30c;
    case 0x21a318u: goto L_21a318;
    case 0x21a324u: goto L_21a324;
    case 0x21a350u: goto L_21a350;
    case 0x21a358u: goto L_21a358;
    case 0x21a35cu: goto L_21a35c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(5) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5e20u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xdu);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, BZ_W(17), BZ_W(2)); if (call.callGuest(8, 0x21db8cu, 0x21a2acu)) return;
L_21a2ac:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = 0x4f0000ull; if (c) { goto L_21a2d8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5e28u); if (call.callGuest(8, 0x21db8cu, 0x21a2c0u)) return;
L_21a2c0:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7au); if (c) { goto L_21a2d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21a35c; } }
L_21a2d8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17))); if (call.callGuest(8, 0x21dde4u, 0x21a2e0u)) return;
L_21a2e0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0x5e28u);
    BZ_D(18) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x1u); if (call.callGuest(8, 0x21db8cu, 0x21a2f4u)) return;
L_21a2f4:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(0)); goto L_21a30c; } }
    BZ_D(2) = lwl(call, (BZ_W(16) + 0x3u), BZ_D(2));
    BZ_D(2) = lwr(call, BZ_W(16), BZ_D(2));
    BZ_D(16) = bozo::sx32(BZ_W(18) + 0x5u);
    st<uint32_t>(call, (BZ_W(17) + 0x4u), BZ_W(2));
L_21a30c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x8u); if (call.callGuest(8, 0x219b78u, 0x21a318u)) return; // decode_uleb128
L_21a318:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0xcu); if (call.callGuest(8, 0x219bc0u, 0x21a324u)) return; // decode_sleb128
L_21a324:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x7au);
    st<uint32_t>(call, (BZ_W(17) + 0x10u), BZ_W(3));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(5))));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { goto L_21a358; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219b78u, 0x21a350u)) return; // decode_uleb128
L_21a350:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
L_21a358:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_21a35c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x21a270, 0x21a2acu, 0x21a2c0u, 0x21a2d8u, 0x21a2e0u, 0x21a2f4u, 0x21a30cu, 0x21a318u, 0x21a324u, 0x21a350u, 0x21a358u, 0x21a35cu);

// execute_cfa_insn
TMB_ROUTINE(0x21a378, "execute_cfa_insn", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a3bcu: goto L_21a3bc;
    case 0x21a3d4u: goto L_21a3d4;
    case 0x21a3f0u: goto L_21a3f0;
    case 0x21a414u: goto L_21a414;
    case 0x21a428u: goto L_21a428;
    case 0x21a438u: goto L_21a438;
    case 0x21a454u: goto L_21a454;
    case 0x21a460u: goto L_21a460;
    case 0x21a470u: goto L_21a470;
    case 0x21a47cu: goto L_21a47c;
    case 0x21a488u: goto L_21a488;
    case 0x21a48cu: goto L_21a48c;
    case 0x21a494u: goto L_21a494;
    case 0x21a4ccu: goto L_21a4cc;
    case 0x21a4d8u: goto L_21a4d8;
    case 0x21a4ecu: goto L_21a4ec;
    case 0x21a4f8u: goto L_21a4f8;
    case 0x21a504u: goto L_21a504;
    case 0x21a534u: goto L_21a534;
    case 0x21a540u: goto L_21a540;
    case 0x21a54cu: goto L_21a54c;
    case 0x21a564u: goto L_21a564;
    case 0x21a570u: goto L_21a570;
    case 0x21a580u: goto L_21a580;
    case 0x21a58cu: goto L_21a58c;
    case 0x21a59cu: goto L_21a59c;
    case 0x21a5a4u: goto L_21a5a4;
    case 0x21a5b0u: goto L_21a5b0;
    case 0x21a604u: goto L_21a604;
    case 0x21a614u: goto L_21a614;
    case 0x21a664u: goto L_21a664;
    case 0x21a66cu: goto L_21a66c;
    case 0x21a688u: goto L_21a688;
    case 0x21a6d0u: goto L_21a6d0;
    case 0x21a6dcu: goto L_21a6dc;
    case 0x21a6ecu: goto L_21a6ec;
    case 0x21a6f4u: goto L_21a6f4;
    case 0x21a6f8u: goto L_21a6f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(18) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(3) & 0x40ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); if (c) { goto L_21a3bc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = BZ_D(3) & 0x3full;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(4)); goto L_21a454;
L_21a3bc:;
    BZ_D(2) = BZ_D(3) & 0x80ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x3full; if (c) { goto L_21a3d4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2)); goto L_21a48c;
L_21a3d4:;
    BZ_D(2) = BZ_D(3) & 0xc0ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(3) & 0x3full; if (c) { goto L_21a3f0; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    st<uint8_t>(call, (BZ_W(3) + 0x29cu), static_cast<uint8_t>(BZ_W(0))); goto L_21a6f4;
L_21a3f0:;
    BZ_D(2) = BZ_D(3) < 0x2full ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21a6ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5e30u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const uint32_t target = BZ_W(4);   switch (target) { case 0x21a6f4u: goto L_21a6f4; case 0x21a414u: goto L_21a414; case 0x21a428u: goto L_21a428; case 0x21a438u: goto L_21a438; case 0x21a460u: goto L_21a460; case 0x21a47cu: goto L_21a47c; case 0x21a4ccu: goto L_21a4cc; case 0x21a4ecu: goto L_21a4ec; case 0x21a59cu: goto L_21a59c; case 0x21a604u: goto L_21a604; case 0x21a534u: goto L_21a534; case 0x21a564u: goto L_21a564; case 0x21a580u: goto L_21a580; case 0x21a6ecu: goto L_21a6ec; case 0x21a66cu: goto L_21a66c; case 0x21a6d0u: goto L_21a6d0; default: break; } call.jumpGuest(target); return; }
L_21a414:;
    BZ_D(2) = lwl(call, (BZ_W(16) + 0x3u), BZ_D(2));
    BZ_D(2) = lwr(call, BZ_W(16), BZ_D(2));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
    st<uint32_t>(call, BZ_W(7), BZ_W(2)); goto L_21a6f4;
L_21a428:;
    BZ_D(3) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_21a470;
L_21a438:;
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x1u));
    BZ_D(4) = ld<uint8_t>(call, BZ_W(16));
    BZ_D(2) = BZ_D(2) << 8;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(2) = BZ_D(2) | BZ_D(4);
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x2u);
    BZ_D(2) = BZ_D(2) & 0xffffull;
L_21a454:;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    st<uint32_t>(call, BZ_W(7), BZ_W(3)); goto L_21a6f4;
L_21a460:;
    BZ_D(3) = lwl(call, (BZ_W(16) + 0x3u), BZ_D(3));
    BZ_D(3) = lwr(call, BZ_W(16), BZ_D(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x4u);
L_21a470:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    st<uint32_t>(call, BZ_W(7), BZ_W(2)); goto L_21a6f4;
L_21a47c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x219b78u, 0x21a488u)) return; // decode_uleb128
L_21a488:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
L_21a48c:;
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219b78u, 0x21a494u)) return; // decode_uleb128
L_21a494:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(4) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(3) = bozo::sx32(BZ_W(2) << 3);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(2) + 0x29cu), static_cast<uint8_t>(BZ_W(6)));
    st<uint32_t>(call, BZ_W(29), BZ_W(4));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(2)); goto L_21a6f4;
L_21a4cc:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x219b78u, 0x21a4d8u)) return; // decode_uleb128
L_21a4d8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(3));
    st<uint8_t>(call, (BZ_W(3) + 0x29cu), static_cast<uint8_t>(BZ_W(0))); goto L_21a6f4;
L_21a4ec:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x219b78u, 0x21a4f8u)) return; // decode_uleb128
L_21a4f8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x8ull; if (call.callGuest(8, 0x219b78u, 0x21a504u)) return; // decode_uleb128
L_21a504:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x8u)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(4) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(3) = BZ_D(3) << 32;
    st<uint8_t>(call, (BZ_W(4) + 0x29cu), static_cast<uint8_t>(BZ_W(5)));
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = BZ_D(3) >> 32;
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(3)); goto L_21a6f4;
L_21a534:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x219b78u, 0x21a540u)) return; // decode_uleb128
L_21a540:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219b78u, 0x21a54cu)) return; // decode_uleb128
L_21a54c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    st<uint16_t>(call, (BZ_W(17) + 0x298u), static_cast<uint16_t>(BZ_W(3)));
    st<uint64_t>(call, (BZ_W(17) + 0x8u), BZ_D(2)); goto L_21a6f4;
L_21a564:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) | 0x4ull; if (call.callGuest(8, 0x219b78u, 0x21a570u)) return; // decode_uleb128
L_21a570:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(29) + 0x4u));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint16_t>(call, (BZ_W(17) + 0x298u), static_cast<uint16_t>(BZ_W(3))); goto L_21a6f4;
L_21a580:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219b78u, 0x21a58cu)) return; // decode_uleb128
L_21a58c:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(17) + 0x8u), BZ_D(3)); goto L_21a6f4;
L_21a59c:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2f8u); if (call.callGuest(8, 0x21c600u, 0x21a5a4u)) return;
L_21a5a4:;
    BZ_D(5) = bozo::sx32(BZ_W(17) + 0x2e0u);
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(17) + BZ_D(0);
L_21a5b0:;
    BZ_D(6) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    BZ_D(9) = ld<uint64_t>(call, (BZ_W(3) + 0x18u));
    st<uint64_t>(call, BZ_W(4), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(8));
    st<uint64_t>(call, (BZ_W(4) + 0x18u), BZ_D(9));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    { const bool c = BZ_D(3) != BZ_D(5);  if (c) { if (call.checkpoint(32, 0x21a5b0u)) return; goto L_21a5b0; } }
    BZ_D(5) = ld<uint64_t>(call, BZ_W(3));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(3) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(3) + 0x10u));
    st<uint64_t>(call, BZ_W(4), BZ_D(5));
    st<uint64_t>(call, (BZ_W(4) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(4) + 0x10u), BZ_D(7));
    st<uint32_t>(call, (BZ_W(17) + 0x2f0u), BZ_W(2)); goto L_21a6f4;
L_21a604:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2f0u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x2e0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
L_21a614:;
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(6) + 0x18u));
    st<uint64_t>(call, BZ_W(5), BZ_D(9));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(3));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(5) + 0x18u), BZ_D(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x20u);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x20u);
    { const bool c = BZ_D(6) != BZ_D(2);  if (c) { if (call.checkpoint(32, 0x21a614u)) return; goto L_21a614; } }
    BZ_D(9) = ld<uint64_t>(call, BZ_W(6));
    BZ_D(2) = ld<uint64_t>(call, (BZ_W(6) + 0x8u));
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(6) + 0x10u));
    st<uint64_t>(call, BZ_W(5), BZ_D(9));
    st<uint64_t>(call, (BZ_W(5) + 0x8u), BZ_D(2));
    st<uint64_t>(call, (BZ_W(5) + 0x10u), BZ_D(3)); if (call.callGuest(8, 0x21c628u, 0x21a664u)) return;
L_21a664:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_21a6f8;
L_21a66c:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(9) = bozo::sx32(BZ_W(17) + 0x29cu);
    BZ_D(8) = bozo::sx32(BZ_W(17) + 0x18u);
L_21a688:;
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0xfffffff0u);
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(9) + BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = bozo::sx32(BZ_W(4) << 3);
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = bozo::sx32(BZ_W(8) + BZ_W(4));
    BZ_D(2) = BZ_D(2) >> 32;
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(6));
    BZ_D(7) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(4), BZ_D(2));
    BZ_D(2) = BZ_D(7) < 0x20ull ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x21a688u)) return; goto L_21a688; } }
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_21a6f8;
L_21a6d0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x219b78u, 0x21a6dcu)) return; // decode_uleb128
L_21a6dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(17) + 0x10u), BZ_D(3)); goto L_21a6f4;
L_21a6ec:;
     if (call.callGuest(8, 0x21c248u, 0x21a6f4u)) return; // abort
L_21a6f4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_21a6f8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x21a378, 0x21a3bcu, 0x21a3d4u, 0x21a3f0u, 0x21a414u, 0x21a428u, 0x21a438u, 0x21a454u, 0x21a460u, 0x21a470u, 0x21a47cu, 0x21a488u, 0x21a48cu, 0x21a494u, 0x21a4ccu, 0x21a4d8u, 0x21a4ecu, 0x21a4f8u, 0x21a504u, 0x21a534u, 0x21a540u, 0x21a54cu, 0x21a564u, 0x21a570u, 0x21a580u, 0x21a58cu, 0x21a59cu, 0x21a5a4u, 0x21a5b0u, 0x21a604u, 0x21a614u, 0x21a664u, 0x21a66cu, 0x21a688u, 0x21a6d0u, 0x21a6dcu, 0x21a6ecu, 0x21a6f4u, 0x21a6f8u);

TMB_WAITS(0x21a378);
// __register_frame_info
TMB_ROUTINE(0x21a710, "__register_frame_info", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffdf90u))); // objects
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(3));
    st<uint32_t>(call, (BZ_W(2) + 0xffffdf90u), BZ_W(5)); // objects
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(0)); return; }
}

TMB_WAITS(0x21a710);
// __register_frame
TMB_ROUTINE(0x21a738, "__register_frame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a750u: goto L_21a750;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x21c600u, 0x21a750u)) return;
L_21a750:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x21a710u); return; /* __register_frame_info */
    call.jumpGuest(0x21a768u); return; // falls through
}
TMB_RESUMES(0x21a738, 0x21a750u);

TMB_WAITS(0x21a738);
// __register_frame_info_table
TMB_ROUTINE(0x21a768, "__register_frame_info_table", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x750000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffdf90u))); // objects
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x14u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(3) + 0xffffdf90u), BZ_W(5)); // objects
    st<uint32_t>(call, (BZ_W(5) + 0x8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(0));
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(5) + 0x10u), BZ_W(0)); return; }
}

TMB_WAITS(0x21a768);
// __register_frame_table
TMB_ROUTINE(0x21a790, "__register_frame_table", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a7a8u: goto L_21a7a8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x21c600u, 0x21a7a8u)) return;
L_21a7a8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x21a768u); return; /* __register_frame_info_table */
    call.jumpGuest(0x21a7c0u); return; // falls through
}
TMB_RESUMES(0x21a790, 0x21a7a8u);

TMB_WAITS(0x21a790);
// __deregister_frame_info
TMB_ROUTINE(0x21a7c0, "__deregister_frame_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a7e0u: goto L_21a7e0;
    case 0x21a804u: goto L_21a804;
    case 0x21a80cu: goto L_21a80c;
    case 0x21a814u: goto L_21a814;
    case 0x21a824u: goto L_21a824;
    case 0x21a828u: goto L_21a828;
    default: break;
    }
    BZ_D(2) = 0x750000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffdf90u))); // objects
    BZ_D(5) = bozo::sx32(BZ_W(2) + 0xffffdf90u); // objects
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_21a814; } }
L_21a7e0:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); if (c) { goto L_21a80c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_W(5), BZ_W(2)); if (c) { goto L_21a824; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); if (call.callGuest(8, 0x21c628u, 0x21a804u)) return;
L_21a804:;
    BZ_D(2) = BZ_D(16) + BZ_D(0); goto L_21a828;
L_21a80c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0x14u); if (c) { if (call.checkpoint(32, 0x21a7e0u)) return; goto L_21a7e0; } }
L_21a814:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x21c248u); return; /* abort */
L_21a824:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_21a828:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21a7c0, 0x21a7e0u, 0x21a804u, 0x21a80cu, 0x21a814u, 0x21a824u, 0x21a828u);

TMB_WAITS(0x21a7c0);
// __deregister_frame
TMB_ROUTINE(0x21a838, "__deregister_frame", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a848u: goto L_21a848;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21a7c0u, 0x21a848u)) return; // __deregister_frame_info
L_21a848:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); call.tailGuest(0x21c628u); return;
}
TMB_RESUMES(0x21a838, 0x21a848u);

TMB_WAITS(0x21a838);
// __frame_state_for
TMB_ROUTINE(0x21a858, "__frame_state_for", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21a88cu: goto L_21a88c;
    case 0x21a8a0u: goto L_21a8a0;
    case 0x21a8acu: goto L_21a8ac;
    case 0x21a8b4u: goto L_21a8b4;
    case 0x21a8c4u: goto L_21a8c4;
    case 0x21a900u: goto L_21a900;
    case 0x21a910u: goto L_21a910;
    case 0x21a928u: goto L_21a928;
    case 0x21a934u: goto L_21a934;
    case 0x21a950u: goto L_21a950;
    case 0x21a958u: goto L_21a958;
    case 0x21a988u: goto L_21a988;
    case 0x21a998u: goto L_21a998;
    case 0x21a9b4u: goto L_21a9b4;
    case 0x21a9b8u: goto L_21a9b8;
    case 0x21a9bcu: goto L_21a9bc;
    case 0x21aa04u: goto L_21aa04;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffc40u);
    st<uint64_t>(call, (BZ_W(29) + 0x390u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x3a0u), BZ_D(23));
    BZ_D(22) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x350u), BZ_D(18));
    BZ_D(23) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x3b0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x380u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x370u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x360u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x340u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x330u), BZ_D(16)); if (call.callGuest(8, 0x21a188u, 0x21a88cu)) return; // find_fde
L_21a88c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_21a8ac; } }
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21a270u, 0x21a8a0u)) return; // extract_cie_info
L_21a8a0:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(20) = bozo::sx32(BZ_W(29) + 0x20u); if (c) { goto L_21a8b4; } }
L_21a8ac:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_21aa04;
L_21a8b4:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x2f8u); if (call.callGuest(8, 0x21d0b8u, 0x21a8c4u)) return;
L_21a8c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x4u)));
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xfffffffcu);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
    st<uint16_t>(call, (BZ_W(29) + 0x2bau), static_cast<uint16_t>(BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(18) - BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(3) + 0x4u);
    BZ_D(2) = BZ_D(16) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x24u), BZ_W(5)); if (c) { goto L_21a928; } }
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x300u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_21a900:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x21a378u, 0x21a910u)) return; // execute_cfa_insn
L_21a910:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(16) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x21a900u)) return; goto L_21a900; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); goto L_21a934;
L_21a928:;
    BZ_D(19) = bozo::sx32(BZ_W(18) + 0x10u);
    BZ_D(21) = bozo::sx32(BZ_W(29) + 0x300u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_21a934:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7au);
    BZ_D(2) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(4))));
    { const bool c = BZ_D(2) != BZ_D(3); BZ_D(16) = BZ_D(19) + BZ_D(0); if (c) { goto L_21a958; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x320u); if (call.callGuest(8, 0x219b78u, 0x21a950u)) return; // decode_uleb128
L_21a950:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x320u)));
    BZ_D(16) = bozo::sx32(BZ_W(2) + BZ_W(3));
L_21a958:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(18)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(2) = BZ_D(16) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x324u), BZ_W(5)); if (c) { goto L_21a9b4; } }
    BZ_D(2) = BZ_D(22) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_21a9b8; } }
    BZ_D(18) = bozo::sx32(BZ_W(29) + 0x324u);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_21a988:;
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(29) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21a378u, 0x21a998u)) return; // execute_cfa_insn
L_21a998:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(16) < BZ_D(17) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x324u))); if (c) { goto L_21a9b4; } }
    BZ_D(2) = BZ_D(22) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x21a988u)) return; goto L_21a988; } }
L_21a9b4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0);
L_21a9b8:;
    BZ_D(2) = BZ_D(23) + BZ_D(0);
L_21a9bc:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(7));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(21);  if (c) { if (call.checkpoint(32, 0x21a9bcu)) return; goto L_21a9bc; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(2) = BZ_D(23) + BZ_D(0);
L_21aa04:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x3b0u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x3a0u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x390u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x380u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x370u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x360u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x350u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x340u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x330u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x3c0u); return; }
}
TMB_RESUMES(0x21a858, 0x21a88cu, 0x21a8a0u, 0x21a8acu, 0x21a8b4u, 0x21a8c4u, 0x21a900u, 0x21a910u, 0x21a928u, 0x21a934u, 0x21a950u, 0x21a958u, 0x21a988u, 0x21a998u, 0x21a9b4u, 0x21a9b8u, 0x21a9bcu, 0x21aa04u);

TMB_WAITS(0x21a858);
// fde_split
TMB_ROUTINE(0x21aa30, "fde_split", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21aa80u: goto L_21aa80;
    case 0x21aac0u: goto L_21aac0;
    case 0x21ab2cu: goto L_21ab2c;
    case 0x21ab30u: goto L_21ab30;
    case 0x21ab38u: goto L_21ab38;
    case 0x21ab4cu: goto L_21ab4c;
    case 0x21ab60u: goto L_21ab60;
    case 0x21ab7cu: goto L_21ab7c;
    case 0x21ab8cu: goto L_21ab8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(15) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(30));
    BZ_D(4) = 0xffffffffffff0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(16));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    BZ_D(12) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = BZ_D(4) | 0xffffull;
    BZ_D(24) = bozo::sx32(ld<uint32_t>(call, (BZ_W(15) + 0x4u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(24) << 5);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 3);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xfu);
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 4);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 4);
    BZ_D(29) = bozo::sx32(BZ_W(29) - BZ_W(2));
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(16) = BZ_D(29) + BZ_D(0); if (c) { goto L_21ab4c; } }
    BZ_D(13) = 0xffffffffffff0000ull;
    BZ_D(13) = BZ_D(13) | 0xffffull;
L_21aa80:;
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    { const bool c = BZ_D(8) == BZ_D(13); BZ_D(11) = bozo::sx32(BZ_W(9) << 2); if (c) { goto L_21ab2c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(15)));
    BZ_D(6) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(11) + BZ_W(7));
    BZ_D(3) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(3));
    { const bool c = BZ_SD(2) >= 0; BZ_D(25) = BZ_D(11) + BZ_D(0); if (c) { goto L_21ab2c; } }
    BZ_D(14) = bozo::sx32(ld<uint32_t>(call, BZ_W(12)));
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x1u);
L_21aac0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(12) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(4) << 2);
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(14));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    st<uint32_t>(call, (BZ_W(12) + 0x4u), BZ_W(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(15)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7));
    { const bool c = BZ_D(8) == BZ_D(13); st<uint32_t>(call, BZ_W(2), BZ_W(0)); if (c) { goto L_21ab30; } }
    BZ_D(2) = bozo::sx32(BZ_W(8) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(25) + BZ_W(7));
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = bozo::sx32(BZ_W(6) + BZ_W(7));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(5) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    { const bool c = BZ_SD(3) < 0; BZ_D(4) = BZ_D(9) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x21aac0u)) return; goto L_21aac0; } }
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(11)); goto L_21ab38;
L_21ab2c:;
    BZ_D(10) = bozo::sx32(BZ_W(9) + 0x1u);
L_21ab30:;
    BZ_D(4) = BZ_D(9) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(11));
L_21ab38:;
    BZ_D(9) = BZ_D(10) + BZ_D(0);
    BZ_D(2) = BZ_D(9) < BZ_D(24) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, BZ_W(3), BZ_W(8)); if (c) { if (call.checkpoint(32, 0x21aa80u)) return; goto L_21aa80; } }
    BZ_D(9) = BZ_D(0) + BZ_D(0);
L_21ab4c:;
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(8) = BZ_D(0) + BZ_D(0); if (c) { goto L_21ab8c; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(15)));
    BZ_D(2) = bozo::sx32(BZ_W(9) << 2);
L_21ab60:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(8) << 2); if (c) { goto L_21ab7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(7));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x1u);
    st<uint32_t>(call, BZ_W(2), BZ_W(3));
L_21ab7c:;
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x1u);
    BZ_D(2) = BZ_D(9) < BZ_D(24) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(9) << 2); if (c) { if (call.checkpoint(32, 0x21ab60u)) return; goto L_21ab60; } }
L_21ab8c:;
    st<uint32_t>(call, (BZ_W(15) + 0x4u), BZ_W(8));
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x21aa30, 0x21aa80u, 0x21aac0u, 0x21ab2cu, 0x21ab30u, 0x21ab38u, 0x21ab4cu, 0x21ab60u, 0x21ab7cu, 0x21ab8cu);

}
