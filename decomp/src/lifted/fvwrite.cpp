// TMB decompilation: fvwrite, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __sfvwrite
TMB_ROUTINE(0x2216f8, "__sfvwrite", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x22174cu: goto L_22174c;
    case 0x221754u: goto L_221754;
    case 0x221764u: goto L_221764;
    case 0x221778u: goto L_221778;
    case 0x221780u: goto L_221780;
    case 0x2217a4u: goto L_2217a4;
    case 0x2217a8u: goto L_2217a8;
    case 0x2217bcu: goto L_2217bc;
    case 0x2217e4u: goto L_2217e4;
    case 0x2217f8u: goto L_2217f8;
    case 0x2217fcu: goto L_2217fc;
    case 0x221808u: goto L_221808;
    case 0x22182cu: goto L_22182c;
    case 0x221830u: goto L_221830;
    case 0x221850u: goto L_221850;
    case 0x221870u: goto L_221870;
    case 0x221894u: goto L_221894;
    case 0x2218a8u: goto L_2218a8;
    case 0x2218b8u: goto L_2218b8;
    case 0x2218dcu: goto L_2218dc;
    case 0x2218f0u: goto L_2218f0;
    case 0x221900u: goto L_221900;
    case 0x221918u: goto L_221918;
    case 0x22191cu: goto L_22191c;
    case 0x221938u: goto L_221938;
    case 0x221948u: goto L_221948;
    case 0x221964u: goto L_221964;
    case 0x22197cu: goto L_22197c;
    case 0x221990u: goto L_221990;
    case 0x221994u: goto L_221994;
    case 0x22199cu: goto L_22199c;
    case 0x2219dcu: goto L_2219dc;
    case 0x2219f0u: goto L_2219f0;
    case 0x221a00u: goto L_221a00;
    case 0x221a1cu: goto L_221a1c;
    case 0x221a30u: goto L_221a30;
    case 0x221a40u: goto L_221a40;
    case 0x221a5cu: goto L_221a5c;
    case 0x221a6cu: goto L_221a6c;
    case 0x221a78u: goto L_221a78;
    case 0x221a8cu: goto L_221a8c;
    case 0x221a94u: goto L_221a94;
    case 0x221a98u: goto L_221a98;
    case 0x221aa4u: goto L_221aa4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff70u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(22) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(17) = BZ_D(4) + BZ_D(0); if (c) { goto L_221a8c; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(2) = BZ_D(3) & 0x8ull;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_22174c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(22))); goto L_221764; } }
L_22174c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x21fc10u, 0x221754u)) return; // __swsetup
L_221754:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_221aa4; } }
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
    BZ_D(20) = bozo::sx32(ld<uint32_t>(call, BZ_W(22)));
L_221764:;
    BZ_D(2) = BZ_D(3) & 0x2ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(18) = BZ_D(0) + BZ_D(0); if (c) { goto L_2217e4; } }
    BZ_D(21) = bozo::sx32(BZ_W(0) + 0x400u);
L_221778:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u))); if (c) { goto L_2217a4; } }
L_221780:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    { const bool c = BZ_D(18) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x221780u)) return; goto L_221780; } }
    BZ_D(2) = BZ_D(18) < 0x401ull ? 1u : 0u; goto L_2217a8;
L_2217a4:;
    BZ_D(2) = BZ_D(18) < 0x401ull ? 1u : 0u;
L_2217a8:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    BZ_D(6) = BZ_D(21) + BZ_D(0);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    { const uint32_t target = BZ_W(3); if (BZ_D(2) != 0) BZ_D(6) = BZ_D(18); if (call.callGuest(8, target, 0x2217bcu)) return; }
L_2217bc:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) <= 0; BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(16)); if (c) { goto L_221a94; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(16));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x221778u)) return; goto L_221778; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_221aa4;
L_2217e4:;
    BZ_D(2) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(23) = BZ_D(0) + BZ_D(0); if (c) { goto L_221938; } }
     goto L_2217fc;
L_2217f8:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
L_2217fc:;
    { const bool c = BZ_D(18) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); if (c) { goto L_22182c; } }
L_221808:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    { const bool c = BZ_D(18) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x221808u)) return; goto L_221808; } }
    BZ_D(16) = BZ_D(2) + BZ_D(0); goto L_221830;
L_22182c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_221830:;
    BZ_D(2) = BZ_D(3) & 0x200ull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u; if (c) { goto L_221870; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(18);
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x221e8cu, 0x221850u)) return; // memmove
L_221850:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_221918;
L_221870:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    BZ_D(2) = BZ_D(2) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(16) < BZ_D(18) ? 1u : 0u; if (c) { goto L_2218b8; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(19) + BZ_D(0); if (c) { goto L_2218b8; } }
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x221e8cu, 0x221894u)) return; // memmove
L_221894:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(3)); if (call.callGuest(8, 0x221160u, 0x2218a8u)) return; // fflush
L_2218a8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu)); goto L_221a98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); goto L_22191c;
L_2218b8:;
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
    BZ_D(2) = BZ_D(18) < BZ_D(16) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = BZ_D(18) + BZ_D(0); goto L_2218f0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u)));
    BZ_D(6) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu)));
    { const uint32_t target = BZ_W(2); BZ_D(5) = BZ_D(19) + BZ_D(0); if (call.callGuest(8, target, 0x2218dcu)) return; }
L_2218dc:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) <= 0; if (c) { BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu)); goto L_221a98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); goto L_22191c;
L_2218f0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x221e8cu, 0x221900u)) return; // memmove
L_221900:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
L_221918:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
L_22191c:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(16));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x2217f8u)) return; goto L_2217f8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_221aa4;
L_221938:;
    { const bool c = BZ_D(18) != BZ_D(0);  if (c) { goto L_221964; } }
    BZ_D(23) = BZ_D(0) + BZ_D(0);
L_221948:;
    BZ_D(19) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    BZ_D(18) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(20) = bozo::sx32(BZ_W(20) + 0x8u);
    { const bool c = BZ_D(18) == BZ_D(0);  if (c) { if (call.checkpoint(32, 0x221948u)) return; goto L_221948; } }
L_221964:;
    { const bool c = BZ_D(23) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u))); goto L_22199c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(6) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x221dacu, 0x22197cu)) return; // memchr
L_22197c:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(19) + 0xffffffffu); if (c) { goto L_221990; } }
    BZ_D(21) = bozo::sx32(BZ_W(3) - BZ_W(2)); goto L_221994;
L_221990:;
    BZ_D(21) = bozo::sx32(BZ_W(18) + 0x1u);
L_221994:;
    BZ_D(23) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x14u)));
L_22199c:;
    BZ_D(2) = BZ_D(18) < BZ_D(21) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(8) = BZ_D(6) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x10u)));
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(21);
    BZ_D(3) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(6)); if (c) { goto L_221a00; } }
    BZ_D(2) = BZ_SD(16) < BZ_SD(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(7) + BZ_D(0); if (c) { goto L_221a00; } }
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x221e8cu, 0x2219dcu)) return; // memmove
L_2219dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(16));
    st<uint32_t>(call, BZ_W(17), BZ_W(3)); if (call.callGuest(8, 0x221160u, 0x2219f0u)) return; // fflush
L_2219f0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(21) = bozo::sx32(BZ_W(21) - BZ_W(16)); if (c) { goto L_221a94; } }
     goto L_221a5c;
L_221a00:;
    BZ_D(2) = BZ_SD(5) < BZ_SD(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_221a30; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x24u)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x1cu))); if (call.callGuest(8, target, 0x221a1cu)) return; }
L_221a1c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(16) <= 0; BZ_D(21) = bozo::sx32(BZ_W(21) - BZ_W(16)); if (c) { goto L_221a94; } }
     goto L_221a5c;
L_221a30:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = BZ_D(19) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x221e8cu, 0x221a40u)) return; // memmove
L_221a40:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(16));
    st<uint32_t>(call, (BZ_W(17) + 0x8u), BZ_W(3));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    BZ_D(21) = bozo::sx32(BZ_W(21) - BZ_W(16));
L_221a5c:;
    { const bool c = BZ_D(21) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u))); goto L_221a78; } }
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x221160u, 0x221a6cu)) return; // fflush
L_221a6c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(23) = BZ_D(0) + BZ_D(0); if (c) { goto L_221a94; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(22) + 0x8u)));
L_221a78:;
    BZ_D(19) = bozo::sx32(BZ_W(19) + BZ_W(16));
    BZ_D(18) = bozo::sx32(BZ_W(18) - BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(2) - BZ_W(16));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(22) + 0x8u), BZ_W(2)); if (c) { if (call.checkpoint(32, 0x221938u)) return; goto L_221938; } }
L_221a8c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_221aa4;
L_221a94:;
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(17) + 0xcu));
L_221a98:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) | 0x40ull;
    st<uint16_t>(call, (BZ_W(17) + 0xcu), static_cast<uint16_t>(BZ_W(3)));
L_221aa4:;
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
TMB_RESUMES(0x2216f8, 0x22174cu, 0x221754u, 0x221764u, 0x221778u, 0x221780u, 0x2217a4u, 0x2217a8u, 0x2217bcu, 0x2217e4u, 0x2217f8u, 0x2217fcu, 0x221808u, 0x22182cu, 0x221830u, 0x221850u, 0x221870u, 0x221894u, 0x2218a8u, 0x2218b8u, 0x2218dcu, 0x2218f0u, 0x221900u, 0x221918u, 0x22191cu, 0x221938u, 0x221948u, 0x221964u, 0x22197cu, 0x221990u, 0x221994u, 0x22199cu, 0x2219dcu, 0x2219f0u, 0x221a00u, 0x221a1cu, 0x221a30u, 0x221a40u, 0x221a5cu, 0x221a6cu, 0x221a78u, 0x221a8cu, 0x221a94u, 0x221a98u, 0x221aa4u);

}
