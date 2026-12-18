// TMB decompilation: tinfo2_cc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// before__C9type_infoRC9type_info
TMB_ROUTINE(0x21b4c8, "before__C9type_infoRC9type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b4dcu: goto L_21b4dc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.callGuest(8, 0x21db8cu, 0x21b4dcu)) return;
L_21b4dc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 31);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b4c8, 0x21b4dcu);

// __throw_type_match_rtti
TMB_ROUTINE(0x21b4f0, "__throw_type_match_rtti", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b52cu: goto L_21b52c;
    case 0x21b544u: goto L_21b544;
    case 0x21b570u: goto L_21b570;
    case 0x21b574u: goto L_21b574;
    case 0x21b58cu: goto L_21b58c;
    case 0x21b5b4u: goto L_21b5b4;
    case 0x21b5b8u: goto L_21b5b8;
    case 0x21b5f4u: goto L_21b5f4;
    case 0x21b638u: goto L_21b638;
    case 0x21b648u: goto L_21b648;
    case 0x21b67cu: goto L_21b67c;
    case 0x21b68cu: goto L_21b68c;
    case 0x21b6c0u: goto L_21b6c0;
    case 0x21b6d0u: goto L_21b6d0;
    case 0x21b6dcu: goto L_21b6dc;
    case 0x21b714u: goto L_21b714;
    case 0x21b71cu: goto L_21b71c;
    case 0x21b72cu: goto L_21b72c;
    case 0x21b754u: goto L_21b754;
    case 0x21b758u: goto L_21b758;
    case 0x21b764u: goto L_21b764;
    case 0x21b788u: goto L_21b788;
    case 0x21b790u: goto L_21b790;
    case 0x21b7a0u: goto L_21b7a0;
    case 0x21b7c8u: goto L_21b7c8;
    case 0x21b7ccu: goto L_21b7cc;
    case 0x21b7e4u: goto L_21b7e4;
    case 0x21b80cu: goto L_21b80c;
    case 0x21b810u: goto L_21b810;
    case 0x21b830u: goto L_21b830;
    case 0x21b840u: goto L_21b840;
    case 0x21b860u: goto L_21b860;
    case 0x21b864u: goto L_21b864;
    case 0x21b874u: goto L_21b874;
    case 0x21b894u: goto L_21b894;
    case 0x21b898u: goto L_21b898;
    case 0x21b8b8u: goto L_21b8b8;
    case 0x21b8e4u: goto L_21b8e4;
    case 0x21b8f4u: goto L_21b8f4;
    case 0x21b920u: goto L_21b920;
    case 0x21b930u: goto L_21b930;
    case 0x21b970u: goto L_21b970;
    case 0x21b978u: goto L_21b978;
    case 0x21b980u: goto L_21b980;
    case 0x21b984u: goto L_21b984;
    case 0x21b988u: goto L_21b988;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(22) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18)); if (call.callGuest(8, 0x21ae28u, 0x21b52cu)) return; // __eq__C9type_infoRC9type_info
L_21b52c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(22) + BZ_D(0); if (c) { goto L_21b988; } }
    { const bool c = BZ_D(16) != BZ_D(0); st<uint32_t>(call, BZ_W(29), BZ_W(0)); if (c) { goto L_21b544; } }
    BZ_D(10) = BZ_D(0) + BZ_D(0); goto L_21b574;
L_21b544:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb2a8u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(9) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21bad0u, 0x21b570u)) return; // __dynamic_cast
L_21b570:;
    BZ_D(10) = BZ_D(2) + BZ_D(0);
L_21b574:;
    { const bool c = BZ_D(10) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4u))); goto L_21b764; } }
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_21b58c; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_21b5b8;
L_21b58c:;
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc1d8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21bad0u, 0x21b5b4u)) return; // __dynamic_cast
L_21b5b4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_21b5b8:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b988; } }
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b5f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc1d8u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21bad0u, 0x21b5f4u)) return; // __dynamic_cast
L_21b5f4:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); goto L_21b988; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b638; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc168u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(9) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21bad0u, 0x21b638u)) return; // __dynamic_cast
L_21b638:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b648; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
L_21b648:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b67c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc168u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(9) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21bad0u, 0x21b67cu)) return; // __dynamic_cast
L_21b67c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b68c; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
L_21b68c:;
    BZ_D(2) = BZ_D(19) & 0x1ull;
    BZ_D(20) = BZ_D(18) & 0x1ull;
    BZ_D(2) = BZ_SD(20) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b988; } }
    BZ_D(3) = BZ_D(19) & 0x2ull;
    BZ_D(2) = BZ_D(18) & 0x2ull;
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b988; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae28u, 0x21b6c0u)) return; // __eq__C9type_infoRC9type_info
L_21b6c0:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(22)); goto L_21b984; } }
     if (call.callGuest(8, 0x21bb80u, 0x21b6d0u)) return; // __tfv
L_21b6d0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21ae28u, 0x21b6dcu)) return; // __eq__C9type_infoRC9type_info
L_21b6dc:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_21b71c; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(8) = 0x220000ull; if (c) { goto L_21b980; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc088u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(9) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21bad0u, 0x21b714u)) return; // __dynamic_cast
L_21b714:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(29), BZ_W(22)); goto L_21b984; } }
L_21b71c:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_21b72c; } }
    BZ_D(10) = BZ_D(0) + BZ_D(0); goto L_21b758;
L_21b72c:;
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffb2a8u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(9) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21bad0u, 0x21b754u)) return; // __dynamic_cast
L_21b754:;
    BZ_D(10) = BZ_D(2) + BZ_D(0);
L_21b758:;
    { const bool c = BZ_D(10) == BZ_D(0);  if (c) { goto L_21b790; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4u)));
L_21b764:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4)); if (call.callGuest(8, target, 0x21b788u)) return; }
L_21b788:;
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); goto L_21b984;
L_21b790:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_21b7a0; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_21b7cc;
L_21b7a0:;
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc1d8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21bad0u, 0x21b7c8u)) return; // __dynamic_cast
L_21b7c8:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_21b7cc:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b988; } }
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_21b7e4; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_21b810;
L_21b7e4:;
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc1d8u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21bad0u, 0x21b80cu)) return; // __dynamic_cast
L_21b80c:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_21b810:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(30) = 0x220000ull; if (c) { goto L_21b984; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(21) = 0x220000ull;
    BZ_D(23) = 0x220000ull; goto L_21b8b8;
L_21b830:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u))); goto L_21b840; } }
    BZ_D(17) = BZ_D(0) + BZ_D(0); goto L_21b864;
L_21b840:;
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffffc1d8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7)); if (call.callGuest(8, 0x21bad0u, 0x21b860u)) return; // __dynamic_cast
L_21b860:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
L_21b864:;
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u))); goto L_21b874; } }
    BZ_D(16) = BZ_D(0) + BZ_D(0); goto L_21b898;
L_21b874:;
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(23) + 0xffffc1d8u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7)); if (call.callGuest(8, 0x21bad0u, 0x21b894u)) return; // __dynamic_cast
L_21b894:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_21b898:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b988; } }
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(18) ^ 0x1ull; if (c) { goto L_21b984; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = BZ_D(2) & 0x1ull;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    if (BZ_D(2) != 0) BZ_D(20) = BZ_D(0);
L_21b8b8:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b8e4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0xffffc168u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xffffb488u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(9) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(16) + BZ_W(7)); if (call.callGuest(8, 0x21bad0u, 0x21b8e4u)) return; // __dynamic_cast
L_21b8e4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(19) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b8f4; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
L_21b8f4:;
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b920; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0xffffc168u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(21) + 0xffffb488u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(9) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(17) + BZ_W(7)); if (call.callGuest(8, 0x21bad0u, 0x21b920u)) return; // __dynamic_cast
L_21b920:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b930; } }
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x8u)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xcu)));
L_21b930:;
    BZ_D(6) = BZ_D(19) & 0x1ull;
    BZ_D(5) = BZ_D(18) & 0x1ull;
    BZ_D(2) = BZ_SD(5) < BZ_SD(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(19) & 0x2ull; if (c) { goto L_21b984; } }
    BZ_D(3) = BZ_D(18) & 0x2ull;
    BZ_D(2) = BZ_SD(3) < BZ_SD(4) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b988; } }
    { const bool c = BZ_D(20) != BZ_D(0); if (c) { BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_21b970; } }
    BZ_D(2) = BZ_SD(6) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_SD(4) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_21b984; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_21b984; } }
L_21b970:;
    BZ_D(5) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae28u, 0x21b978u)) return; // __eq__C9type_infoRC9type_info
L_21b978:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x21b830u)) return; goto L_21b830; } }
L_21b980:;
    st<uint32_t>(call, BZ_W(29), BZ_W(22));
L_21b984:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
L_21b988:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0xa0u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x90u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0xb0u); return; }
}
TMB_RESUMES(0x21b4f0, 0x21b52cu, 0x21b544u, 0x21b570u, 0x21b574u, 0x21b58cu, 0x21b5b4u, 0x21b5b8u, 0x21b5f4u, 0x21b638u, 0x21b648u, 0x21b67cu, 0x21b68cu, 0x21b6c0u, 0x21b6d0u, 0x21b6dcu, 0x21b714u, 0x21b71cu, 0x21b72cu, 0x21b754u, 0x21b758u, 0x21b764u, 0x21b788u, 0x21b790u, 0x21b7a0u, 0x21b7c8u, 0x21b7ccu, 0x21b7e4u, 0x21b80cu, 0x21b810u, 0x21b830u, 0x21b840u, 0x21b860u, 0x21b864u, 0x21b874u, 0x21b894u, 0x21b898u, 0x21b8b8u, 0x21b8e4u, 0x21b8f4u, 0x21b920u, 0x21b930u, 0x21b970u, 0x21b978u, 0x21b980u, 0x21b984u, 0x21b988u);

// __is_pointer__FPv
TMB_ROUTINE(0x21b9b8, "__is_pointer__FPv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b9f8u: goto L_21b9f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_21b9f8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(5) = 0x220000ull;
    BZ_D(8) = 0x220000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffc1d8u);
    BZ_D(7) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, BZ_W(2))));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffb488u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(9) = BZ_D(3) + BZ_D(0);
    BZ_D(7) = bozo::sx32(BZ_W(3) + BZ_W(7));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x21bad0u, 0x21b9f8u)) return; // __dynamic_cast
L_21b9f8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b9b8, 0x21b9f8u);

// __rtti_ptr
TMB_ROUTINE(0x21ba08, "__rtti_ptr", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ba20u: goto L_21ba20;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ba20; } }
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6158u);
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21ba20:;
    { return; }
}
TMB_RESUMES(0x21ba08, 0x21ba20u);

// __rtti_attr
TMB_ROUTINE(0x21ba28, "__rtti_attr", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ba44u: goto L_21ba44;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ba44; } }
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6148u);
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(7));
L_21ba44:;
    { return; }
}
TMB_RESUMES(0x21ba28, 0x21ba44u);

// __rtti_func
TMB_ROUTINE(0x21ba50, "__rtti_func", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ba64u: goto L_21ba64;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ba64; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6128u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21ba64:;
    { return; }
}
TMB_RESUMES(0x21ba50, 0x21ba64u);

// __rtti_ptmf
TMB_ROUTINE(0x21ba70, "__rtti_ptmf", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ba84u: goto L_21ba84;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ba84; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6118u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21ba84:;
    { return; }
}
TMB_RESUMES(0x21ba70, 0x21ba84u);

// __rtti_ptmd
TMB_ROUTINE(0x21ba90, "__rtti_ptmd", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21baa4u: goto L_21baa4;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21baa4; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6108u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21baa4:;
    { return; }
}
TMB_RESUMES(0x21ba90, 0x21baa4u);

// __rtti_array
TMB_ROUTINE(0x21bab0, "__rtti_array", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bac4u: goto L_21bac4;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21bac4; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x60f8u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21bac4:;
    { return; }
}
TMB_RESUMES(0x21bab0, 0x21bac4u);

// __dynamic_cast
TMB_ROUTINE(0x21bad0, "__dynamic_cast", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bb10u: goto L_21bb10;
    case 0x21bb28u: goto L_21bb28;
    case 0x21bb30u: goto L_21bb30;
    case 0x21bb50u: goto L_21bb50;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    BZ_D(23) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(7) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    { const uint32_t target = BZ_W(4); BZ_D(19) = BZ_D(8) + BZ_D(0); if (call.callGuest(8, target, 0x21bb10u)) return; }
L_21bb10:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(16) + 0x10u))));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
    { const uint32_t target = BZ_W(20); BZ_D(17) = bozo::sx32(BZ_W(17) + BZ_W(2)); if (call.callGuest(8, target, 0x21bb28u)) return; }
L_21bb28:;
    { const uint32_t target = BZ_W(19); BZ_D(18) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, target, 0x21bb30u)) return; }
L_21bb30:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(7) = BZ_D(22) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    { const uint32_t target = BZ_W(3); BZ_D(8) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, target, 0x21bb50u)) return; }
L_21bb50:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x80u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x90u); return; }
}
TMB_RESUMES(0x21bad0, 0x21bb10u, 0x21bb28u, 0x21bb30u, 0x21bb50u);

// __tfv
TMB_ROUTINE(0x21bb80, "__tfv", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bbacu: goto L_21bbac;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ab0u))); // o__tiv
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ab0u); if (c) { goto L_21bbac; } } // o__tiv
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bbac; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6070u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ab0u), BZ_W(3)); // o__tiv
L_21bbac:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ab0u); return; }
}
TMB_RESUMES(0x21bb80, 0x21bbacu);

// __tfx
TMB_ROUTINE(0x21bbb8, "__tfx", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bbe4u: goto L_21bbe4;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ab8u))); // o__tix
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ab8u); if (c) { goto L_21bbe4; } } // o__tix
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bbe4; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6078u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ab8u), BZ_W(3)); // o__tix
L_21bbe4:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ab8u); return; }
}
TMB_RESUMES(0x21bbb8, 0x21bbe4u);

// __tfl
TMB_ROUTINE(0x21bbf0, "__tfl", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bc1cu: goto L_21bc1c;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ac0u))); // o__til
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ac0u); if (c) { goto L_21bc1c; } } // o__til
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bc1c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6080u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ac0u), BZ_W(3)); // o__til
L_21bc1c:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ac0u); return; }
}
TMB_RESUMES(0x21bbf0, 0x21bc1cu);

// __tfi
TMB_ROUTINE(0x21bc28, "__tfi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bc54u: goto L_21bc54;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ac8u))); // o__tii
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ac8u); if (c) { goto L_21bc54; } } // o__tii
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bc54; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6088u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ac8u), BZ_W(3)); // o__tii
L_21bc54:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ac8u); return; }
}
TMB_RESUMES(0x21bc28, 0x21bc54u);

// __tfs
TMB_ROUTINE(0x21bc60, "__tfs", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bc8cu: goto L_21bc8c;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ad0u))); // o__tis
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ad0u); if (c) { goto L_21bc8c; } } // o__tis
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bc8c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6090u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ad0u), BZ_W(3)); // o__tis
L_21bc8c:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ad0u); return; }
}
TMB_RESUMES(0x21bc60, 0x21bc8cu);

// __tfb
TMB_ROUTINE(0x21bc98, "__tfb", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bcc4u: goto L_21bcc4;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ad8u))); // o__tib
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ad8u); if (c) { goto L_21bcc4; } } // o__tib
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bcc4; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6098u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ad8u), BZ_W(3)); // o__tib
L_21bcc4:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ad8u); return; }
}
TMB_RESUMES(0x21bc98, 0x21bcc4u);

// __tfc
TMB_ROUTINE(0x21bcd0, "__tfc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bcfcu: goto L_21bcfc;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ae0u))); // o__tic
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ae0u); if (c) { goto L_21bcfc; } } // o__tic
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bcfc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60a0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ae0u), BZ_W(3)); // o__tic
L_21bcfc:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ae0u); return; }
}
TMB_RESUMES(0x21bcd0, 0x21bcfcu);

// __tfw
TMB_ROUTINE(0x21bd08, "__tfw", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bd34u: goto L_21bd34;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3ae8u))); // o__tiw
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3ae8u); if (c) { goto L_21bd34; } } // o__tiw
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bd34; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60a8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3ae8u), BZ_W(3)); // o__tiw
L_21bd34:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3ae8u); return; }
}
TMB_RESUMES(0x21bd08, 0x21bd34u);

// __tfr
TMB_ROUTINE(0x21bd40, "__tfr", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bd6cu: goto L_21bd6c;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3af0u))); // o__tir
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3af0u); if (c) { goto L_21bd6c; } } // o__tir
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bd6c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60b0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3af0u), BZ_W(3)); // o__tir
L_21bd6c:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3af0u); return; }
}
TMB_RESUMES(0x21bd40, 0x21bd6cu);

// __tfd
TMB_ROUTINE(0x21bd78, "__tfd", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bda4u: goto L_21bda4;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3af8u))); // o__tid
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3af8u); if (c) { goto L_21bda4; } } // o__tid
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bda4; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60b8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3af8u), BZ_W(3)); // o__tid
L_21bda4:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3af8u); return; }
}
TMB_RESUMES(0x21bd78, 0x21bda4u);

// __tff
TMB_ROUTINE(0x21bdb0, "__tff", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bddcu: goto L_21bddc;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b00u))); // o__tif
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b00u); if (c) { goto L_21bddc; } } // o__tif
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bddc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60c0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b00u), BZ_W(3)); // o__tif
L_21bddc:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b00u); return; }
}
TMB_RESUMES(0x21bdb0, 0x21bddcu);

// __tfUi
TMB_ROUTINE(0x21bde8, "__tfUi", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21be14u: goto L_21be14;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b08u))); // o__tiUi
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b08u); if (c) { goto L_21be14; } } // o__tiUi
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21be14; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60c8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b08u), BZ_W(3)); // o__tiUi
L_21be14:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b08u); return; }
}
TMB_RESUMES(0x21bde8, 0x21be14u);

// __tfUl
TMB_ROUTINE(0x21be20, "__tfUl", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21be4cu: goto L_21be4c;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b10u))); // o__tiUl
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b10u); if (c) { goto L_21be4c; } } // o__tiUl
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21be4c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60d0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b10u), BZ_W(3)); // o__tiUl
L_21be4c:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b10u); return; }
}
TMB_RESUMES(0x21be20, 0x21be4cu);

// __tfUx
TMB_ROUTINE(0x21be58, "__tfUx", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21be84u: goto L_21be84;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b18u))); // o__tiUx
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b18u); if (c) { goto L_21be84; } } // o__tiUx
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21be84; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60d8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b18u), BZ_W(3)); // o__tiUx
L_21be84:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b18u); return; }
}
TMB_RESUMES(0x21be58, 0x21be84u);

// __tfUs
TMB_ROUTINE(0x21be90, "__tfUs", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bebcu: goto L_21bebc;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b20u))); // o__tiUs
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b20u); if (c) { goto L_21bebc; } } // o__tiUs
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bebc; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60e0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b20u), BZ_W(3)); // o__tiUs
L_21bebc:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b20u); return; }
}
TMB_RESUMES(0x21be90, 0x21bebcu);

// __tfUc
TMB_ROUTINE(0x21bec8, "__tfUc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bef4u: goto L_21bef4;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b28u))); // o__tiUc
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b28u); if (c) { goto L_21bef4; } } // o__tiUc
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bef4; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60e8u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b28u), BZ_W(3)); // o__tiUc
L_21bef4:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b28u); return; }
}
TMB_RESUMES(0x21bec8, 0x21bef4u);

// __tfSc
TMB_ROUTINE(0x21bf00, "__tfSc", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bf2cu: goto L_21bf2c;
    default: break;
    }
    BZ_D(4) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x3b30u))); // o__tiSc
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(4) + 0x3b30u); if (c) { goto L_21bf2c; } } // o__tiSc
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(3) = 0x4f0000ull; if (c) { goto L_21bf2c; } }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x60f0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6138u); // o_vt_19__builtin_type_info
    st<uint32_t>(call, (BZ_W(5) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x3b30u), BZ_W(3)); // o__tiSc
L_21bf2c:;
    { BZ_D(2) = bozo::sx32(BZ_W(4) + 0x3b30u); return; }
}
TMB_RESUMES(0x21bf00, 0x21bf2cu);

// __tf17__array_type_info
TMB_ROUTINE(0x21bf38, "__tf17__array_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bf5cu: goto L_21bf5c;
    case 0x21bf74u: goto L_21bf74;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1ae0u))); // o__ti17__array_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1ae0u); // o__ti17__array_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21bf74; } }
     if (call.callGuest(8, 0x21b488u, 0x21bf5cu)) return; // __tf9type_info
L_21bf5c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6168u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21bf74u)) return; // __rtti_si
L_21bf74:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21bf38, 0x21bf5cu, 0x21bf74u);

TMB_WAITS(0x21bf38);
// _$_17__array_type_info
TMB_ROUTINE(0x21bf88, "_$_17__array_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bf98u: goto L_21bf98;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21bf98u)) return; // ___9type_info
L_21bf98:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21bf88, 0x21bf98u);

TMB_WAITS(0x21bf88);
// __tf16__ptmd_type_info
TMB_ROUTINE(0x21bfa8, "__tf16__ptmd_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21bfccu: goto L_21bfcc;
    case 0x21bfe4u: goto L_21bfe4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1b00u))); // o__ti16__ptmd_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1b00u); // o__ti16__ptmd_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21bfe4; } }
     if (call.callGuest(8, 0x21b488u, 0x21bfccu)) return; // __tf9type_info
L_21bfcc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6180u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21bfe4u)) return; // __rtti_si
L_21bfe4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21bfa8, 0x21bfccu, 0x21bfe4u);

TMB_WAITS(0x21bfa8);
// _$_16__ptmd_type_info
TMB_ROUTINE(0x21bff8, "_$_16__ptmd_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c008u: goto L_21c008;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21c008u)) return; // ___9type_info
L_21c008:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21bff8, 0x21c008u);

TMB_WAITS(0x21bff8);
// __tf16__ptmf_type_info
TMB_ROUTINE(0x21c018, "__tf16__ptmf_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c03cu: goto L_21c03c;
    case 0x21c054u: goto L_21c054;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1ad0u))); // o__ti16__ptmf_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1ad0u); // o__ti16__ptmf_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21c054; } }
     if (call.callGuest(8, 0x21b488u, 0x21c03cu)) return; // __tf9type_info
L_21c03c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6198u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21c054u)) return; // __rtti_si
L_21c054:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21c018, 0x21c03cu, 0x21c054u);

TMB_WAITS(0x21c018);
// _$_16__ptmf_type_info
TMB_ROUTINE(0x21c068, "_$_16__ptmf_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c078u: goto L_21c078;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21c078u)) return; // ___9type_info
L_21c078:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21c068, 0x21c078u);

TMB_WAITS(0x21c068);
// __tf16__func_type_info
TMB_ROUTINE(0x21c088, "__tf16__func_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c0acu: goto L_21c0ac;
    case 0x21c0c4u: goto L_21c0c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1ab0u))); // o__ti16__func_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1ab0u); // o__ti16__func_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21c0c4; } }
     if (call.callGuest(8, 0x21b488u, 0x21c0acu)) return; // __tf9type_info
L_21c0ac:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x61b0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21c0c4u)) return; // __rtti_si
L_21c0c4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21c088, 0x21c0acu, 0x21c0c4u);

TMB_WAITS(0x21c088);
// _$_16__func_type_info
TMB_ROUTINE(0x21c0d8, "_$_16__func_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c0e8u: goto L_21c0e8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21c0e8u)) return; // ___9type_info
L_21c0e8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21c0d8, 0x21c0e8u);

TMB_WAITS(0x21c0d8);
// __tf19__builtin_type_info
TMB_ROUTINE(0x21c0f8, "__tf19__builtin_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c11cu: goto L_21c11c;
    case 0x21c134u: goto L_21c134;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1b10u))); // o__ti19__builtin_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1b10u); // o__ti19__builtin_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21c134; } }
     if (call.callGuest(8, 0x21b488u, 0x21c11cu)) return; // __tf9type_info
L_21c11c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x61c8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21c134u)) return; // __rtti_si
L_21c134:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21c0f8, 0x21c11cu, 0x21c134u);

TMB_WAITS(0x21c0f8);
// _$_19__builtin_type_info
TMB_ROUTINE(0x21c148, "_$_19__builtin_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c158u: goto L_21c158;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21c158u)) return; // ___9type_info
L_21c158:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21c148, 0x21c158u);

TMB_WAITS(0x21c148);
// __tf16__attr_type_info
TMB_ROUTINE(0x21c168, "__tf16__attr_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c18cu: goto L_21c18c;
    case 0x21c1a4u: goto L_21c1a4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1ac0u))); // o__ti16__attr_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1ac0u); // o__ti16__attr_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21c1a4; } }
     if (call.callGuest(8, 0x21b488u, 0x21c18cu)) return; // __tf9type_info
L_21c18c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x61e0u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21c1a4u)) return; // __rtti_si
L_21c1a4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21c168, 0x21c18cu, 0x21c1a4u);

TMB_WAITS(0x21c168);
// _$_16__attr_type_info
TMB_ROUTINE(0x21c1b8, "_$_16__attr_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c1c8u: goto L_21c1c8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21c1c8u)) return; // ___9type_info
L_21c1c8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21c1b8, 0x21c1c8u);

TMB_WAITS(0x21c1b8);
// __tf19__pointer_type_info
TMB_ROUTINE(0x21c1d8, "__tf19__pointer_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c1fcu: goto L_21c1fc;
    case 0x21c214u: goto L_21c214;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1af0u))); // o__ti19__pointer_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1af0u); // o__ti19__pointer_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21c214; } }
     if (call.callGuest(8, 0x21b488u, 0x21c1fcu)) return; // __tf9type_info
L_21c1fc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x61f8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21c214u)) return; // __rtti_si
L_21c214:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21c1d8, 0x21c1fcu, 0x21c214u);

TMB_WAITS(0x21c1d8);
// _$_19__pointer_type_info
TMB_ROUTINE(0x21c228, "_$_19__pointer_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21c238u: goto L_21c238;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21c238u)) return; // ___9type_info
L_21c238:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21c228, 0x21c238u);

TMB_WAITS(0x21c228);
}
