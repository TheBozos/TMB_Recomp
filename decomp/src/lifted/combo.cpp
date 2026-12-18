// TMB decompilation: combo, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// Init__5Comboi
TMB_ROUTINE(0x11c718, "Init__5Comboi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c73cu: goto L_11c73c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(5)); if (call.callGuest(8, 0x11f828u, 0x11c73cu)) return; // ClearSecretCode__5Combo
L_11c73c:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
    call.jumpGuest(0x11c750u); return; // falls through
}
TMB_RESUMES(0x11c718, 0x11c73cu);

TMB_WAITS(0x11c718);
// Update__5ComboP7Vehicle
TMB_ROUTINE(0x11c750, "Update__5ComboP7Vehicle", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11c784u: goto L_11c784;
    case 0x11c798u: goto L_11c798;
    case 0x11c7acu: goto L_11c7ac;
    case 0x11c7c0u: goto L_11c7c0;
    case 0x11c7d4u: goto L_11c7d4;
    case 0x11c7e8u: goto L_11c7e8;
    case 0x11c7fcu: goto L_11c7fc;
    case 0x11c810u: goto L_11c810;
    case 0x11c824u: goto L_11c824;
    case 0x11c838u: goto L_11c838;
    case 0x11c84cu: goto L_11c84c;
    case 0x11c860u: goto L_11c860;
    case 0x11c874u: goto L_11c874;
    case 0x11c888u: goto L_11c888;
    case 0x11c8a4u: goto L_11c8a4;
    case 0x11c8e4u: goto L_11c8e4;
    case 0x11c90cu: goto L_11c90c;
    case 0x11c92cu: goto L_11c92c;
    case 0x11c940u: goto L_11c940;
    case 0x11c94cu: goto L_11c94c;
    case 0x11c974u: goto L_11c974;
    case 0x11c994u: goto L_11c994;
    case 0x11c9a8u: goto L_11c9a8;
    case 0x11c9c4u: goto L_11c9c4;
    case 0x11c9d8u: goto L_11c9d8;
    case 0x11c9ecu: goto L_11c9ec;
    case 0x11ca00u: goto L_11ca00;
    case 0x11ca38u: goto L_11ca38;
    case 0x11ca4cu: goto L_11ca4c;
    case 0x11ca60u: goto L_11ca60;
    case 0x11ca74u: goto L_11ca74;
    case 0x11ca88u: goto L_11ca88;
    case 0x11caa8u: goto L_11caa8;
    case 0x11cb20u: goto L_11cb20;
    case 0x11cb40u: goto L_11cb40;
    case 0x11cb78u: goto L_11cb78;
    case 0x11cb90u: goto L_11cb90;
    case 0x11cb94u: goto L_11cb94;
    case 0x11cb9cu: goto L_11cb9c;
    case 0x11cba4u: goto L_11cba4;
    case 0x11cc10u: goto L_11cc10;
    case 0x11cc18u: goto L_11cc18;
    case 0x11cc20u: goto L_11cc20;
    case 0x11cc3cu: goto L_11cc3c;
    case 0x11cc54u: goto L_11cc54;
    case 0x11cc58u: goto L_11cc58;
    case 0x11cc68u: goto L_11cc68;
    case 0x11cc70u: goto L_11cc70;
    case 0x11cc78u: goto L_11cc78;
    case 0x11cc80u: goto L_11cc80;
    case 0x11cc88u: goto L_11cc88;
    case 0x11cca0u: goto L_11cca0;
    case 0x11cca8u: goto L_11cca8;
    case 0x11ccb8u: goto L_11ccb8;
    case 0x11ccc0u: goto L_11ccc0;
    case 0x11ccc8u: goto L_11ccc8;
    case 0x11ccd0u: goto L_11ccd0;
    case 0x11ccd8u: goto L_11ccd8;
    case 0x11cd5cu: goto L_11cd5c;
    case 0x11cd70u: goto L_11cd70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint32_t>(call, BZ_W(16), BZ_W(0));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); if (call.callGuest(8, 0x1d8770u, 0x11c784u)) return; // inputGetInput__Fii
L_11c784:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffce98u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x40u); if (call.callGuest(8, 0x1d8770u, 0x11c798u)) return; // inputGetInput__Fii
L_11c798:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffce9cu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x80u); if (call.callGuest(8, 0x1d8770u, 0x11c7acu)) return; // inputGetInput__Fii
L_11c7ac:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcea0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x20u); if (call.callGuest(8, 0x1d8770u, 0x11c7c0u)) return; // inputGetInput__Fii
L_11c7c0:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcea4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1000u); if (call.callGuest(8, 0x1d8770u, 0x11c7d4u)) return; // inputGetInput__Fii
L_11c7d4:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcea8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2000u); if (call.callGuest(8, 0x1d8770u, 0x11c7e8u)) return; // inputGetInput__Fii
L_11c7e8:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffceacu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4000u); if (call.callGuest(8, 0x1d8770u, 0x11c7fcu)) return; // inputGetInput__Fii
L_11c7fc:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffceb0u), BZ_W(2));
    BZ_D(4) = BZ_D(0) | 0x8000ull; if (call.callGuest(8, 0x1d8770u, 0x11c810u)) return; // inputGetInput__Fii
L_11c810:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffceb4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x400u); if (call.callGuest(8, 0x1d8770u, 0x11c824u)) return; // inputGetInput__Fii
L_11c824:;
    BZ_D(3) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffceb8u), BZ_W(3));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x100u); if (call.callGuest(8, 0x1d8770u, 0x11c838u)) return; // inputGetInput__Fii
L_11c838:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcebcu), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x800u); if (call.callGuest(8, 0x1d8770u, 0x11c84cu)) return; // inputGetInput__Fii
L_11c84c:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcec0u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x200u); if (call.callGuest(8, 0x1d8770u, 0x11c860u)) return; // inputGetInput__Fii
L_11c860:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcec4u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1d8770u, 0x11c874u)) return; // inputGetInput__Fii
L_11c874:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffcec8u), BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, 0x1d8770u, 0x11c888u)) return; // inputGetInput__Fii
L_11c888:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    st<uint32_t>(call, (BZ_W(28) + 0xffffced0u), BZ_W(2));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1u);
    BZ_D(2) = BZ_SD(3) < 60ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(3)); if (c) { goto L_11c8a4; } }
    st<uint32_t>(call, (BZ_W(16) + 0x1cu), BZ_W(0));
L_11c8a4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce98u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) << 2);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    BZ_D(5) = bozo::sx32(BZ_W(16) + BZ_W(3));
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea0u)));
    st<uint32_t>(call, (BZ_W(5) + 0x34u), BZ_W(6));
    BZ_D(2) = BZ_D(5) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(2) + 0x124u), BZ_W(7));
    BZ_D(3) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea4u)));
    st<uint32_t>(call, (BZ_W(5) + 0x214u), BZ_W(8));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    st<uint32_t>(call, (BZ_W(3) + 0x304u), BZ_W(2)); if (call.callGuest(8, 0x1d8da8u, 0x11c8e4u)) return; // inputFixAnalogValue__Fii
L_11c8e4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < -126ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffceccu), BZ_W(3)); if (c) { goto L_11c90c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x5d4u), BZ_W(3)); goto L_11c940;
L_11c90c:;
    BZ_D(2) = BZ_SD(3) < 127ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (c) { goto L_11c92c; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x6c4u), BZ_W(3)); goto L_11c940;
L_11c92c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x5d4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x6c4u), BZ_W(0));
L_11c940:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x3u); if (call.callGuest(8, 0x1d8da8u, 0x11c94cu)) return; // inputFixAnalogValue__Fii
L_11c94c:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(3) < -126ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint32_t>(call, (BZ_W(28) + 0xffffceccu), BZ_W(3)); if (c) { goto L_11c974; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x3f4u), BZ_W(3)); goto L_11c9a8;
L_11c974:;
    BZ_D(2) = BZ_SD(3) < 127ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu))); if (c) { goto L_11c994; } }
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint32_t>(call, (BZ_W(2) + 0x4e4u), BZ_W(3)); goto L_11c9a8;
L_11c994:;
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(2));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x3f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(2) + 0x4e4u), BZ_W(0));
L_11c9a8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce98u))); if (c) { goto L_11cba4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11c9c4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11c9c4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2u); if (c) { goto L_11c9d8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11c9d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11c9ec; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11c9ec:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u); if (c) { goto L_11ca00; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u))); goto L_11ca88;
L_11ca00:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb8u)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcebcu))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec0u))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec4u))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea8u))); if (c) { goto L_11ca74; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceacu))); if (c) { goto L_11ca38; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x5u); goto L_11ca88;
L_11ca38:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb0u))); if (c) { goto L_11ca4c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x6u); goto L_11ca88;
L_11ca4c:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb4u))); if (c) { goto L_11ca60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x7u); goto L_11ca88;
L_11ca60:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11caa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x8u); goto L_11ca88;
L_11ca74:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec8u)));
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_11caa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xdu);
L_11ca88:;
    BZ_D(2) = bozo::sx32(BZ_W(16) + BZ_W(2));
    st<uint8_t>(call, (BZ_W(2) + 0x18u), static_cast<uint8_t>(BZ_W(3)));
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(0));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb8u)));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(2));
L_11caa8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcebcu))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec0u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec4u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x2080000ull; if (c) { goto L_11cc18; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u)));
    BZ_D(2) = BZ_D(2) | 0x808ull;
    { const bool c = BZ_D(3) == BZ_D(2); st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(0)); if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x6030000ull; if (c) { goto L_11cb40; } }
    BZ_D(2) = 0x50000ull;
    BZ_D(2) = BZ_D(2) | 0x505ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_11cb90; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x50000ull; if (c) { goto L_11cb20; } }
    BZ_D(2) = 0x10000ull;
    BZ_D(2) = BZ_D(2) | 0x304ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x10000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x707ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_11cb94; } }
     goto L_11cc18;
L_11cb20:;
    BZ_D(2) = BZ_D(2) | 0x707ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x1020000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x304ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_11cb94; } }
     goto L_11cc18;
L_11cb40:;
    BZ_D(2) = BZ_D(2) | 0x701ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = BZ_SD(2) < BZ_SD(3) ? 1u : 0u; if (c) { goto L_11cb90; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0x6080000ull; if (c) { goto L_11cb78; } }
    BZ_D(2) = 0x4030000ull;
    BZ_D(2) = BZ_D(2) | 0x705ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x6030000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x603ull;
    { const bool c = BZ_D(3) == BZ_D(2); if (c) { st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_11cb94; } }
     goto L_11cc18;
L_11cb78:;
    BZ_D(2) = BZ_D(2) | 0x705ull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(2) = 0x7010000ull; if (c) { goto L_11cb90; } }
    BZ_D(2) = BZ_D(2) | 0x701ull;
    { const bool c = BZ_D(3) != BZ_D(2);  if (c) { goto L_11cc18; } }
L_11cb90:;
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
L_11cb94:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f828u, 0x11cb9cu)) return; // ClearSecretCode__5Combo
L_11cb9c:;
     goto L_11cc18;
L_11cba4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea4u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce98u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec8u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb8u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcebcu))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec0u))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec4u))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb0u))); if (c) { goto L_11cc10; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceb4u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffceacu))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea8u))); if (c) { goto L_11cc18; } }
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_11cc18; } }
L_11cc10:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(2));
L_11cc18:;
     if (call.callGuest(8, 0x1f6a50u, 0x11cc20u)) return; // timerGetFieldsLastFrame__Fv
L_11cc20:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = BZ_SD(3) < 31ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(3)); if (c) { goto L_11cc3c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f828u, 0x11cc3cu)) return; // ClearSecretCode__5Combo
L_11cc3c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    BZ_D(2) = BZ_SD(2) < 4ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u))); goto L_11cc58; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f828u, 0x11cc54u)) return; // ClearSecretCode__5Combo
L_11cc54:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x30u)));
L_11cc58:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea0u))); if (c) { goto L_11ccd8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11cd88u, 0x11cc68u)) return; // CheckShieldCombo__5Combo
L_11cc68:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11d3e8u, 0x11cc70u)) return; // CheckCloakCombo__5Combo
L_11cc70:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11d9d8u, 0x11cc78u)) return; // CheckFreezeCombo__5Combo
L_11cc78:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11dcc0u, 0x11cc80u)) return; // CheckRearFireCombo__5Combo
L_11cc80:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11dfa8u, 0x11cc88u)) return; // CheckDropMineCombo__5Combo
L_11cc88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11cca8; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11e2f8u, 0x11cca0u)) return; // CheckGasCanCombo__5Combo
L_11cca0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x2140u)));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_11cca8:;
    { const bool c = BZ_D(3) != BZ_D(2); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11e5e8u, 0x11ccb8u)) return; // CheckSpecUpCombo__5Combo
L_11ccb8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11ea78u, 0x11ccc0u)) return; // CheckSpecDownCombo__5Combo
L_11ccc0:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11ef08u, 0x11ccc8u)) return; // CheckSpecLeftCombo__5Combo
L_11ccc8:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x11f398u, 0x11ccd0u)) return; // CheckSpecRightCombo__5Combo
L_11ccd0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c;
L_11ccd8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce98u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcec8u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x1cu)));
    BZ_D(4) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(3) = bozo::sx32(BZ_W(16) + BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3f4u)));
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4e4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x5d4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x6c4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); goto L_11cd5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x30u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u)));
L_11cd5c:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    BZ_D(3) = BZ_SD(2) < 1201ll ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(2)); if (c) { goto L_11cd70; } }
    st<uint32_t>(call, (BZ_W(16) + 0x24u), BZ_W(0));
L_11cd70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x11c750, 0x11c784u, 0x11c798u, 0x11c7acu, 0x11c7c0u, 0x11c7d4u, 0x11c7e8u, 0x11c7fcu, 0x11c810u, 0x11c824u, 0x11c838u, 0x11c84cu, 0x11c860u, 0x11c874u, 0x11c888u, 0x11c8a4u, 0x11c8e4u, 0x11c90cu, 0x11c92cu, 0x11c940u, 0x11c94cu, 0x11c974u, 0x11c994u, 0x11c9a8u, 0x11c9c4u, 0x11c9d8u, 0x11c9ecu, 0x11ca00u, 0x11ca38u, 0x11ca4cu, 0x11ca60u, 0x11ca74u, 0x11ca88u, 0x11caa8u, 0x11cb20u, 0x11cb40u, 0x11cb78u, 0x11cb90u, 0x11cb94u, 0x11cb9cu, 0x11cba4u, 0x11cc10u, 0x11cc18u, 0x11cc20u, 0x11cc3cu, 0x11cc54u, 0x11cc58u, 0x11cc68u, 0x11cc70u, 0x11cc78u, 0x11cc80u, 0x11cc88u, 0x11cca0u, 0x11cca8u, 0x11ccb8u, 0x11ccc0u, 0x11ccc8u, 0x11ccd0u, 0x11ccd8u, 0x11cd5cu, 0x11cd70u);

TMB_WAITS(0x11c750);
// CheckShieldCombo__5Combo
TMB_ROUTINE(0x11cd88, "CheckShieldCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11cde8u: goto L_11cde8;
    case 0x11ce10u: goto L_11ce10;
    case 0x11ce24u: goto L_11ce24;
    case 0x11ce58u: goto L_11ce58;
    case 0x11ce80u: goto L_11ce80;
    case 0x11ce94u: goto L_11ce94;
    case 0x11cec8u: goto L_11cec8;
    case 0x11cef0u: goto L_11cef0;
    case 0x11cf04u: goto L_11cf04;
    case 0x11cf40u: goto L_11cf40;
    case 0x11cf6cu: goto L_11cf6c;
    case 0x11cf7cu: goto L_11cf7c;
    case 0x11cfb0u: goto L_11cfb0;
    case 0x11cfd8u: goto L_11cfd8;
    case 0x11cfecu: goto L_11cfec;
    case 0x11d020u: goto L_11d020;
    case 0x11d048u: goto L_11d048;
    case 0x11d05cu: goto L_11d05c;
    case 0x11d078u: goto L_11d078;
    case 0x11d0b8u: goto L_11d0b8;
    case 0x11d0d8u: goto L_11d0d8;
    case 0x11d0f4u: goto L_11d0f4;
    case 0x11d128u: goto L_11d128;
    case 0x11d150u: goto L_11d150;
    case 0x11d164u: goto L_11d164;
    case 0x11d198u: goto L_11d198;
    case 0x11d1c0u: goto L_11d1c0;
    case 0x11d1d4u: goto L_11d1d4;
    case 0x11d208u: goto L_11d208;
    case 0x11d230u: goto L_11d230;
    case 0x11d244u: goto L_11d244;
    case 0x11d280u: goto L_11d280;
    case 0x11d2acu: goto L_11d2ac;
    case 0x11d2bcu: goto L_11d2bc;
    case 0x11d2f0u: goto L_11d2f0;
    case 0x11d318u: goto L_11d318;
    case 0x11d32cu: goto L_11d32c;
    case 0x11d360u: goto L_11d360;
    case 0x11d388u: goto L_11d388;
    case 0x11d398u: goto L_11d398;
    case 0x11d3ccu: goto L_11d3cc;
    case 0x11d3d0u: goto L_11d3d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11d078; } }
    BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11ce10;
L_11cde8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ce24; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11ce10:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11cde8u)) return; goto L_11cde8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ce24:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ce80;
L_11ce58:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ce94; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11ce80:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ce58u)) return; goto L_11ce58; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ce94:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11cef0;
L_11cec8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11cf04; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11cef0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11cec8u)) return; goto L_11cec8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11cf04:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x304u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11cf6c;
L_11cf40:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11cf7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11cf6c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11cf40u)) return; goto L_11cf40; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11cf7c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11cfd8;
L_11cfb0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11cfec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11cfd8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11cfb0u)) return; goto L_11cfb0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11cfec:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d048;
L_11d020:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d05c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d048:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d020u)) return; goto L_11d020; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d05c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11d078; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u); if (c) { goto L_11d078; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11d078u)) return; // ClearCombo__5Combo
L_11d078:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11d3d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11d3d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0x4e4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11d0d8;
L_11d0b8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_11d0f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11d0d8:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d0b8u)) return; goto L_11d0b8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d0f4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d3cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d150;
L_11d128:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d164; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11d150:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d128u)) return; goto L_11d128; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d164:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d3cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d1c0;
L_11d198:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d1d4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11d1c0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d198u)) return; goto L_11d198; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d1d4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d3cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d230;
L_11d208:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d244; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11d230:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d208u)) return; goto L_11d208; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d244:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d3cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6c4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d2ac;
L_11d280:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d2bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11d2ac:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d280u)) return; goto L_11d280; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d2bc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d3cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d318;
L_11d2f0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d32c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d318:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d2f0u)) return; goto L_11d2f0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d32c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d3cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d388;
L_11d360:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d398; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d388:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d360u)) return; goto L_11d360; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d398:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11d3cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11d3d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x7u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11d3cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11d3d0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11cd88, 0x11cde8u, 0x11ce10u, 0x11ce24u, 0x11ce58u, 0x11ce80u, 0x11ce94u, 0x11cec8u, 0x11cef0u, 0x11cf04u, 0x11cf40u, 0x11cf6cu, 0x11cf7cu, 0x11cfb0u, 0x11cfd8u, 0x11cfecu, 0x11d020u, 0x11d048u, 0x11d05cu, 0x11d078u, 0x11d0b8u, 0x11d0d8u, 0x11d0f4u, 0x11d128u, 0x11d150u, 0x11d164u, 0x11d198u, 0x11d1c0u, 0x11d1d4u, 0x11d208u, 0x11d230u, 0x11d244u, 0x11d280u, 0x11d2acu, 0x11d2bcu, 0x11d2f0u, 0x11d318u, 0x11d32cu, 0x11d360u, 0x11d388u, 0x11d398u, 0x11d3ccu, 0x11d3d0u);

TMB_WAITS(0x11cd88);
// CheckCloakCombo__5Combo
TMB_ROUTINE(0x11d3e8, "CheckCloakCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11d450u: goto L_11d450;
    case 0x11d478u: goto L_11d478;
    case 0x11d48cu: goto L_11d48c;
    case 0x11d4c0u: goto L_11d4c0;
    case 0x11d4e8u: goto L_11d4e8;
    case 0x11d4fcu: goto L_11d4fc;
    case 0x11d538u: goto L_11d538;
    case 0x11d564u: goto L_11d564;
    case 0x11d574u: goto L_11d574;
    case 0x11d5a8u: goto L_11d5a8;
    case 0x11d5d0u: goto L_11d5d0;
    case 0x11d5e4u: goto L_11d5e4;
    case 0x11d618u: goto L_11d618;
    case 0x11d640u: goto L_11d640;
    case 0x11d650u: goto L_11d650;
    case 0x11d66cu: goto L_11d66c;
    case 0x11d6a8u: goto L_11d6a8;
    case 0x11d6c8u: goto L_11d6c8;
    case 0x11d6e4u: goto L_11d6e4;
    case 0x11d718u: goto L_11d718;
    case 0x11d740u: goto L_11d740;
    case 0x11d754u: goto L_11d754;
    case 0x11d788u: goto L_11d788;
    case 0x11d7b0u: goto L_11d7b0;
    case 0x11d7c4u: goto L_11d7c4;
    case 0x11d7f8u: goto L_11d7f8;
    case 0x11d820u: goto L_11d820;
    case 0x11d834u: goto L_11d834;
    case 0x11d870u: goto L_11d870;
    case 0x11d89cu: goto L_11d89c;
    case 0x11d8acu: goto L_11d8ac;
    case 0x11d8e0u: goto L_11d8e0;
    case 0x11d908u: goto L_11d908;
    case 0x11d91cu: goto L_11d91c;
    case 0x11d950u: goto L_11d950;
    case 0x11d978u: goto L_11d978;
    case 0x11d988u: goto L_11d988;
    case 0x11d9bcu: goto L_11d9bc;
    case 0x11d9c0u: goto L_11d9c0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11d66c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d66c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11d478;
L_11d450:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d48c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d478:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d450u)) return; goto L_11d450; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d48c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d66c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d4e8;
L_11d4c0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d4fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d4e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d4c0u)) return; goto L_11d4c0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d4fc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d66c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x214u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d564;
L_11d538:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d574; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11d564:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d538u)) return; goto L_11d538; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d574:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d66c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d5d0;
L_11d5a8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d5e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d5d0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d5a8u)) return; goto L_11d5a8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d5e4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d66c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d640;
L_11d618:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d650; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d640:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d618u)) return; goto L_11d618; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d650:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11d66c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u); if (c) { goto L_11d66c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11d66cu)) return; // ClearCombo__5Combo
L_11d66c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11d9c0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11d9c0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0x4e4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11d6c8;
L_11d6a8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_11d6e4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11d6c8:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d6a8u)) return; goto L_11d6a8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d6e4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d740;
L_11d718:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d754; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11d740:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d718u)) return; goto L_11d718; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d754:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d7b0;
L_11d788:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d7c4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11d7b0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d788u)) return; goto L_11d788; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d7c4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d820;
L_11d7f8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d834; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11d820:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d7f8u)) return; goto L_11d7f8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d834:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x5d4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d89c;
L_11d870:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d8ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11d89c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d870u)) return; goto L_11d870; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d8ac:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d908;
L_11d8e0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d91c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d908:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d8e0u)) return; goto L_11d8e0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d91c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11d9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11d978;
L_11d950:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11d988; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11d978:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11d950u)) return; goto L_11d950; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11d988:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11d9bc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11d9c0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11d9bc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11d9c0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11d3e8, 0x11d450u, 0x11d478u, 0x11d48cu, 0x11d4c0u, 0x11d4e8u, 0x11d4fcu, 0x11d538u, 0x11d564u, 0x11d574u, 0x11d5a8u, 0x11d5d0u, 0x11d5e4u, 0x11d618u, 0x11d640u, 0x11d650u, 0x11d66cu, 0x11d6a8u, 0x11d6c8u, 0x11d6e4u, 0x11d718u, 0x11d740u, 0x11d754u, 0x11d788u, 0x11d7b0u, 0x11d7c4u, 0x11d7f8u, 0x11d820u, 0x11d834u, 0x11d870u, 0x11d89cu, 0x11d8acu, 0x11d8e0u, 0x11d908u, 0x11d91cu, 0x11d950u, 0x11d978u, 0x11d988u, 0x11d9bcu, 0x11d9c0u);

TMB_WAITS(0x11d3e8);
// CheckFreezeCombo__5Combo
TMB_ROUTINE(0x11d9d8, "CheckFreezeCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11da40u: goto L_11da40;
    case 0x11da68u: goto L_11da68;
    case 0x11da7cu: goto L_11da7c;
    case 0x11dab8u: goto L_11dab8;
    case 0x11dae4u: goto L_11dae4;
    case 0x11daf0u: goto L_11daf0;
    case 0x11db0cu: goto L_11db0c;
    case 0x11db48u: goto L_11db48;
    case 0x11db68u: goto L_11db68;
    case 0x11db84u: goto L_11db84;
    case 0x11dbc0u: goto L_11dbc0;
    case 0x11dbecu: goto L_11dbec;
    case 0x11dbfcu: goto L_11dbfc;
    case 0x11dc30u: goto L_11dc30;
    case 0x11dc58u: goto L_11dc58;
    case 0x11dc68u: goto L_11dc68;
    case 0x11dc9cu: goto L_11dc9c;
    case 0x11dca0u: goto L_11dca0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce98u)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11db0c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11db0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11da68;
L_11da40:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11da7c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11da68:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11da40u)) return; goto L_11da40; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11da7c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11db0c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x34u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11dae4;
L_11dab8:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11daf0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11dae4:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11dab8u)) return; goto L_11dab8; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11daf0:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11db0c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11db0c; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11db0cu)) return; // ClearCombo__5Combo
L_11db0c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11dca0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11dca0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0x3f4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11db68;
L_11db48:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_11db84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11db68:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11db48u)) return; goto L_11db48; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11db84:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11dc9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x4e4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11dbec;
L_11dbc0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11dbfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11dbec:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11dbc0u)) return; goto L_11dbc0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11dbfc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11dc9c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11dc58;
L_11dc30:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11dc68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11dc58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11dc30u)) return; goto L_11dc30; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11dc68:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11dc9c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11dca0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11dc9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11dca0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11d9d8, 0x11da40u, 0x11da68u, 0x11da7cu, 0x11dab8u, 0x11dae4u, 0x11daf0u, 0x11db0cu, 0x11db48u, 0x11db68u, 0x11db84u, 0x11dbc0u, 0x11dbecu, 0x11dbfcu, 0x11dc30u, 0x11dc58u, 0x11dc68u, 0x11dc9cu, 0x11dca0u);

TMB_WAITS(0x11d9d8);
// CheckMinionCombo__5Combo
TMB_ROUTINE(0x11dcb8, "CheckMinionCombo__5Combo", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x11dcb8);
// CheckRearFireCombo__5Combo
TMB_ROUTINE(0x11dcc0, "CheckRearFireCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11dd28u: goto L_11dd28;
    case 0x11dd50u: goto L_11dd50;
    case 0x11dd64u: goto L_11dd64;
    case 0x11dda0u: goto L_11dda0;
    case 0x11ddccu: goto L_11ddcc;
    case 0x11ddd8u: goto L_11ddd8;
    case 0x11ddf4u: goto L_11ddf4;
    case 0x11de30u: goto L_11de30;
    case 0x11de50u: goto L_11de50;
    case 0x11de6cu: goto L_11de6c;
    case 0x11dea8u: goto L_11dea8;
    case 0x11ded4u: goto L_11ded4;
    case 0x11dee4u: goto L_11dee4;
    case 0x11df20u: goto L_11df20;
    case 0x11df4cu: goto L_11df4c;
    case 0x11df58u: goto L_11df58;
    case 0x11df8cu: goto L_11df8c;
    case 0x11df90u: goto L_11df90;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11ddf4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ddf4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x304u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11dd50;
L_11dd28:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11dd64; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11dd50:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11dd28u)) return; goto L_11dd28; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11dd64:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ddf4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x214u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ddcc;
L_11dda0:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ddd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11ddcc:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11dda0u)) return; goto L_11dda0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ddd8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11ddf4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u); if (c) { goto L_11ddf4; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11ddf4u)) return; // ClearCombo__5Combo
L_11ddf4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11df90; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11df90; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(8) = bozo::sx32(BZ_W(19) + 0x4e4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11de50;
L_11de30:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_11de6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11de50:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11de30u)) return; goto L_11de30; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11de6c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11df8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x6c4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ded4;
L_11dea8:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11dee4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11ded4:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11dea8u)) return; goto L_11dea8; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11dee4:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11df8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x5d4u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11df4c;
L_11df20:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11df58; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11df4c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11df20u)) return; goto L_11df20; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11df58:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11df8c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11df90; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11df8c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11df90:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11dcc0, 0x11dd28u, 0x11dd50u, 0x11dd64u, 0x11dda0u, 0x11ddccu, 0x11ddd8u, 0x11ddf4u, 0x11de30u, 0x11de50u, 0x11de6cu, 0x11dea8u, 0x11ded4u, 0x11dee4u, 0x11df20u, 0x11df4cu, 0x11df58u, 0x11df8cu, 0x11df90u);

TMB_WAITS(0x11dcc0);
// CheckDropMineCombo__5Combo
TMB_ROUTINE(0x11dfa8, "CheckDropMineCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11dfecu: goto L_11dfec;
    case 0x11e038u: goto L_11e038;
    case 0x11e03cu: goto L_11e03c;
    case 0x11e078u: goto L_11e078;
    case 0x11e0b0u: goto L_11e0b0;
    case 0x11e0dcu: goto L_11e0dc;
    case 0x11e0e8u: goto L_11e0e8;
    case 0x11e100u: goto L_11e100;
    case 0x11e104u: goto L_11e104;
    case 0x11e120u: goto L_11e120;
    case 0x11e158u: goto L_11e158;
    case 0x11e17cu: goto L_11e17c;
    case 0x11e194u: goto L_11e194;
    case 0x11e1d0u: goto L_11e1d0;
    case 0x11e1fcu: goto L_11e1fc;
    case 0x11e20cu: goto L_11e20c;
    case 0x11e248u: goto L_11e248;
    case 0x11e274u: goto L_11e274;
    case 0x11e280u: goto L_11e280;
    case 0x11e294u: goto L_11e294;
    case 0x11e298u: goto L_11e298;
    case 0x11e2d8u: goto L_11e2d8;
    case 0x11e2dcu: goto L_11e2dc;
    case 0x11e2e0u: goto L_11e2e0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu))); if (c) { goto L_11e100; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u))); if (c) { goto L_11e104; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a50u, 0x11dfecu)) return; // timerGetFieldsLastFrame__Fv
L_11dfec:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x214u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11e038; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u))); goto L_11e078;
L_11e038:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
L_11e03c:;
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u);
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(4)); if (c) { goto L_11e078; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (c) { if (call.checkpoint(32, 0x11e03cu)) return; goto L_11e03c; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e078:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e104; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x304u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e0dc;
L_11e0b0:;
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(4)); if (c) { goto L_11e0e8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e0dc:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e0b0u)) return; goto L_11e0b0; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e0e8:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e104; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11e104; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(2)); goto L_11e104;
L_11e100:;
    BZ_D(9) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
L_11e104:;
    { const bool c = BZ_D(9) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu))); goto L_11e298; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu))); goto L_11e298; } }
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); if (call.callGuest(8, 0x1f6a50u, 0x11e120u)) return; // timerGetFieldsLastFrame__Fv
L_11e120:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x4e4u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11e17c;
L_11e158:;
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(4)); if (c) { goto L_11e194; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_11e17c:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e158u)) return; goto L_11e158; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e194:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e294; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x5d4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e1fc;
L_11e1d0:;
    BZ_D(2) = BZ_SD(4) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(4)); if (c) { goto L_11e20c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e1fc:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e1d0u)) return; goto L_11e1d0; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e20c:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e294; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(5) = bozo::sx32(BZ_W(18) + 0x6c4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e274;
L_11e248:;
    BZ_D(2) = BZ_SD(4) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(4)); if (c) { goto L_11e280; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(5) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e274:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(4) = bozo::sx32(BZ_W(4) + 0x1u); if (call.checkpoint(32, 0x11e248u)) return; goto L_11e248; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e280:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e294; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_11e294; } }
    st<uint32_t>(call, (BZ_W(18) + 0x2cu), BZ_W(2));
L_11e294:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x2cu)));
L_11e298:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu))); if (c) { goto L_11e2d8; } }
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11e2dc; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u)); if (c) { goto L_11e2e0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11e2d8:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11e2dc:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
L_11e2e0:;
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11dfa8, 0x11dfecu, 0x11e038u, 0x11e03cu, 0x11e078u, 0x11e0b0u, 0x11e0dcu, 0x11e0e8u, 0x11e100u, 0x11e104u, 0x11e120u, 0x11e158u, 0x11e17cu, 0x11e194u, 0x11e1d0u, 0x11e1fcu, 0x11e20cu, 0x11e248u, 0x11e274u, 0x11e280u, 0x11e294u, 0x11e298u, 0x11e2d8u, 0x11e2dcu, 0x11e2e0u);

TMB_WAITS(0x11dfa8);
// CheckGasCanCombo__5Combo
TMB_ROUTINE(0x11e2f8, "CheckGasCanCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11e33cu: goto L_11e33c;
    case 0x11e370u: goto L_11e370;
    case 0x11e394u: goto L_11e394;
    case 0x11e3acu: goto L_11e3ac;
    case 0x11e3e8u: goto L_11e3e8;
    case 0x11e414u: goto L_11e414;
    case 0x11e420u: goto L_11e420;
    case 0x11e43cu: goto L_11e43c;
    case 0x11e440u: goto L_11e440;
    case 0x11e478u: goto L_11e478;
    case 0x11e498u: goto L_11e498;
    case 0x11e4b4u: goto L_11e4b4;
    case 0x11e4f0u: goto L_11e4f0;
    case 0x11e51cu: goto L_11e51c;
    case 0x11e52cu: goto L_11e52c;
    case 0x11e560u: goto L_11e560;
    case 0x11e588u: goto L_11e588;
    case 0x11e598u: goto L_11e598;
    case 0x11e5ccu: goto L_11e5cc;
    case 0x11e5d0u: goto L_11e5d0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu))); if (c) { goto L_11e43c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u))); if (c) { goto L_11e440; } }
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x1f6a50u, 0x11e33cu)) return; // timerGetFieldsLastFrame__Fv
L_11e33c:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x20u)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x34u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(5);
    st<uint32_t>(call, (BZ_W(18) + 0x20u), BZ_W(4));
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11e394;
L_11e370:;
    BZ_D(2) = BZ_SD(5) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(5)); if (c) { goto L_11e3ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
L_11e394:;
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e370u)) return; goto L_11e370; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e3ac:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e43c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e414;
L_11e3e8:;
    BZ_D(2) = BZ_SD(5) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(5)); if (c) { goto L_11e420; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e414:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e3e8u)) return; goto L_11e3e8; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e420:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e43c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u); if (c) { goto L_11e43c; } }
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11e43cu)) return; // ClearCombo__5Combo
L_11e43c:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
L_11e440:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11e5d0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11e5d0; } }
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x1cu)));
    BZ_D(8) = bozo::sx32(BZ_W(18) + 0x4e4u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(6) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(6) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(6) = BZ_D(4); goto L_11e498;
L_11e478:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(5)); if (c) { goto L_11e4b4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11e498:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e478u)) return; goto L_11e478; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e4b4:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e5cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(18) + 0x3f4u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e51c;
L_11e4f0:;
    BZ_D(2) = BZ_SD(5) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(5)); if (c) { goto L_11e52c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
L_11e51c:;
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e4f0u)) return; goto L_11e4f0; } }
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e52c:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e5cc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e588;
L_11e560:;
    BZ_D(2) = BZ_SD(5) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(16) - BZ_W(5)); if (c) { goto L_11e598; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(6) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(6) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(2));
L_11e588:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u); if (call.checkpoint(32, 0x11e560u)) return; goto L_11e560; } }
    BZ_D(19) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e598:;
    { const bool c = BZ_D(19) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e5cc; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11e5d0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x6u);
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint32_t>(call, BZ_W(18), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11e5cc:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11e5d0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11e2f8, 0x11e33cu, 0x11e370u, 0x11e394u, 0x11e3acu, 0x11e3e8u, 0x11e414u, 0x11e420u, 0x11e43cu, 0x11e440u, 0x11e478u, 0x11e498u, 0x11e4b4u, 0x11e4f0u, 0x11e51cu, 0x11e52cu, 0x11e560u, 0x11e588u, 0x11e598u, 0x11e5ccu, 0x11e5d0u);

TMB_WAITS(0x11e2f8);
// CheckSpecUpCombo__5Combo
TMB_ROUTINE(0x11e5e8, "CheckSpecUpCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11e650u: goto L_11e650;
    case 0x11e678u: goto L_11e678;
    case 0x11e68cu: goto L_11e68c;
    case 0x11e6c0u: goto L_11e6c0;
    case 0x11e6e8u: goto L_11e6e8;
    case 0x11e6fcu: goto L_11e6fc;
    case 0x11e730u: goto L_11e730;
    case 0x11e758u: goto L_11e758;
    case 0x11e76cu: goto L_11e76c;
    case 0x11e7a0u: goto L_11e7a0;
    case 0x11e7c8u: goto L_11e7c8;
    case 0x11e7d8u: goto L_11e7d8;
    case 0x11e7f4u: goto L_11e7f4;
    case 0x11e830u: goto L_11e830;
    case 0x11e850u: goto L_11e850;
    case 0x11e86cu: goto L_11e86c;
    case 0x11e8a0u: goto L_11e8a0;
    case 0x11e8c8u: goto L_11e8c8;
    case 0x11e8dcu: goto L_11e8dc;
    case 0x11e910u: goto L_11e910;
    case 0x11e938u: goto L_11e938;
    case 0x11e94cu: goto L_11e94c;
    case 0x11e980u: goto L_11e980;
    case 0x11e9a8u: goto L_11e9a8;
    case 0x11e9bcu: goto L_11e9bc;
    case 0x11e9f0u: goto L_11e9f0;
    case 0x11ea18u: goto L_11ea18;
    case 0x11ea28u: goto L_11ea28;
    case 0x11ea5cu: goto L_11ea5c;
    case 0x11ea60u: goto L_11ea60;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce98u)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11e7f4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e7f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x34u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11e678;
L_11e650:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e68c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11e678:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e650u)) return; goto L_11e650; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e68c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e7f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e6e8;
L_11e6c0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e6fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11e6e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e6c0u)) return; goto L_11e6c0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e6fc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e7f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e758;
L_11e730:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e76c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11e758:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e730u)) return; goto L_11e730; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e76c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11e7f4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e7c8;
L_11e7a0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e7d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11e7c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e7a0u)) return; goto L_11e7a0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e7d8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11e7f4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u); if (c) { goto L_11e7f4; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11e7f4u)) return; // ClearCombo__5Combo
L_11e7f4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11ea60; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11ea60; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x3f4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11e850;
L_11e830:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(8) - BZ_W(6)); if (c) { goto L_11e86c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11e850:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e830u)) return; goto L_11e830; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e86c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ea5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e8c8;
L_11e8a0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e8dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11e8c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e8a0u)) return; goto L_11e8a0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e8dc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ea5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e938;
L_11e910:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e94c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11e938:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e910u)) return; goto L_11e910; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e94c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ea5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11e9a8;
L_11e980:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11e9bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11e9a8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e980u)) return; goto L_11e980; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11e9bc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ea5c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ea18;
L_11e9f0:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ea28; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11ea18:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11e9f0u)) return; goto L_11e9f0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ea28:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11ea5c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11ea60; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x9u);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11ea5c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11ea60:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11e5e8, 0x11e650u, 0x11e678u, 0x11e68cu, 0x11e6c0u, 0x11e6e8u, 0x11e6fcu, 0x11e730u, 0x11e758u, 0x11e76cu, 0x11e7a0u, 0x11e7c8u, 0x11e7d8u, 0x11e7f4u, 0x11e830u, 0x11e850u, 0x11e86cu, 0x11e8a0u, 0x11e8c8u, 0x11e8dcu, 0x11e910u, 0x11e938u, 0x11e94cu, 0x11e980u, 0x11e9a8u, 0x11e9bcu, 0x11e9f0u, 0x11ea18u, 0x11ea28u, 0x11ea5cu, 0x11ea60u);

TMB_WAITS(0x11e5e8);
// CheckSpecDownCombo__5Combo
TMB_ROUTINE(0x11ea78, "CheckSpecDownCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11eae0u: goto L_11eae0;
    case 0x11eb08u: goto L_11eb08;
    case 0x11eb1cu: goto L_11eb1c;
    case 0x11eb50u: goto L_11eb50;
    case 0x11eb78u: goto L_11eb78;
    case 0x11eb8cu: goto L_11eb8c;
    case 0x11ebc0u: goto L_11ebc0;
    case 0x11ebe8u: goto L_11ebe8;
    case 0x11ebfcu: goto L_11ebfc;
    case 0x11ec30u: goto L_11ec30;
    case 0x11ec58u: goto L_11ec58;
    case 0x11ec68u: goto L_11ec68;
    case 0x11ec84u: goto L_11ec84;
    case 0x11ecc0u: goto L_11ecc0;
    case 0x11ece0u: goto L_11ece0;
    case 0x11ecfcu: goto L_11ecfc;
    case 0x11ed30u: goto L_11ed30;
    case 0x11ed58u: goto L_11ed58;
    case 0x11ed6cu: goto L_11ed6c;
    case 0x11eda0u: goto L_11eda0;
    case 0x11edc8u: goto L_11edc8;
    case 0x11eddcu: goto L_11eddc;
    case 0x11ee10u: goto L_11ee10;
    case 0x11ee38u: goto L_11ee38;
    case 0x11ee4cu: goto L_11ee4c;
    case 0x11ee80u: goto L_11ee80;
    case 0x11eea8u: goto L_11eea8;
    case 0x11eeb8u: goto L_11eeb8;
    case 0x11eeecu: goto L_11eeec;
    case 0x11eef0u: goto L_11eef0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffce9cu)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11ec84; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ec84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11eb08;
L_11eae0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11eb1c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11eb08:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11eae0u)) return; goto L_11eae0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11eb1c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ec84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11eb78;
L_11eb50:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11eb8c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11eb78:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11eb50u)) return; goto L_11eb50; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11eb8c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ec84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ebe8;
L_11ebc0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ebfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11ebe8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ebc0u)) return; goto L_11ebc0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ebfc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11ec84; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ec58;
L_11ec30:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ec68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11ec58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ec30u)) return; goto L_11ec30; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ec68:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11ec84; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau); if (c) { goto L_11ec84; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11ec84u)) return; // ClearCombo__5Combo
L_11ec84:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11eef0; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11eef0; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x4e4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11ece0;
L_11ecc0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(8) - BZ_W(6)); if (c) { goto L_11ecfc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11ece0:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ecc0u)) return; goto L_11ecc0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ecfc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11eeec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ed58;
L_11ed30:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ed6c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11ed58:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ed30u)) return; goto L_11ed30; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ed6c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11eeec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11edc8;
L_11eda0:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11eddc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11edc8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11eda0u)) return; goto L_11eda0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11eddc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11eeec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11ee38;
L_11ee10:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11ee4c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11ee38:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ee10u)) return; goto L_11ee10; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11ee4c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11eeec; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11eea8;
L_11ee80:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11eeb8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11eea8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ee80u)) return; goto L_11ee80; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11eeb8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11eeec; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11eef0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xau);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11eeec:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11eef0:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11ea78, 0x11eae0u, 0x11eb08u, 0x11eb1cu, 0x11eb50u, 0x11eb78u, 0x11eb8cu, 0x11ebc0u, 0x11ebe8u, 0x11ebfcu, 0x11ec30u, 0x11ec58u, 0x11ec68u, 0x11ec84u, 0x11ecc0u, 0x11ece0u, 0x11ecfcu, 0x11ed30u, 0x11ed58u, 0x11ed6cu, 0x11eda0u, 0x11edc8u, 0x11eddcu, 0x11ee10u, 0x11ee38u, 0x11ee4cu, 0x11ee80u, 0x11eea8u, 0x11eeb8u, 0x11eeecu, 0x11eef0u);

TMB_WAITS(0x11ea78);
// CheckSpecLeftCombo__5Combo
TMB_ROUTINE(0x11ef08, "CheckSpecLeftCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11ef70u: goto L_11ef70;
    case 0x11ef98u: goto L_11ef98;
    case 0x11efacu: goto L_11efac;
    case 0x11efe0u: goto L_11efe0;
    case 0x11f008u: goto L_11f008;
    case 0x11f01cu: goto L_11f01c;
    case 0x11f050u: goto L_11f050;
    case 0x11f078u: goto L_11f078;
    case 0x11f08cu: goto L_11f08c;
    case 0x11f0c0u: goto L_11f0c0;
    case 0x11f0e8u: goto L_11f0e8;
    case 0x11f0f8u: goto L_11f0f8;
    case 0x11f114u: goto L_11f114;
    case 0x11f150u: goto L_11f150;
    case 0x11f170u: goto L_11f170;
    case 0x11f18cu: goto L_11f18c;
    case 0x11f1c0u: goto L_11f1c0;
    case 0x11f1e8u: goto L_11f1e8;
    case 0x11f1fcu: goto L_11f1fc;
    case 0x11f230u: goto L_11f230;
    case 0x11f258u: goto L_11f258;
    case 0x11f26cu: goto L_11f26c;
    case 0x11f2a0u: goto L_11f2a0;
    case 0x11f2c8u: goto L_11f2c8;
    case 0x11f2dcu: goto L_11f2dc;
    case 0x11f310u: goto L_11f310;
    case 0x11f338u: goto L_11f338;
    case 0x11f348u: goto L_11f348;
    case 0x11f37cu: goto L_11f37c;
    case 0x11f380u: goto L_11f380;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea0u)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11f114; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f114; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x214u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11ef98;
L_11ef70:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11efac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11ef98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11ef70u)) return; goto L_11ef70; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11efac:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f114; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f008;
L_11efe0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f01c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f008:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11efe0u)) return; goto L_11efe0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f01c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f114; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f078;
L_11f050:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f08c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f078:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f050u)) return; goto L_11f050; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f08c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f114; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f0e8;
L_11f0c0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f0f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f0e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f0c0u)) return; goto L_11f0c0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f0f8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11f114; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu); if (c) { goto L_11f114; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11f114u)) return; // ClearCombo__5Combo
L_11f114:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11f380; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11f380; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x5d4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11f170;
L_11f150:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(8) - BZ_W(6)); if (c) { goto L_11f18c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11f170:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f150u)) return; goto L_11f150; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f18c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f37c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f1e8;
L_11f1c0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f1fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f1e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f1c0u)) return; goto L_11f1c0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f1fc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f37c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f258;
L_11f230:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f26c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f258:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f230u)) return; goto L_11f230; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f26c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f37c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f2c8;
L_11f2a0:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f2dc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f2c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f2a0u)) return; goto L_11f2a0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f2dc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f37c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f338;
L_11f310:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f348; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f338:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f310u)) return; goto L_11f310; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f348:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11f37c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11f380; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xbu);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11f37c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11f380:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11ef08, 0x11ef70u, 0x11ef98u, 0x11efacu, 0x11efe0u, 0x11f008u, 0x11f01cu, 0x11f050u, 0x11f078u, 0x11f08cu, 0x11f0c0u, 0x11f0e8u, 0x11f0f8u, 0x11f114u, 0x11f150u, 0x11f170u, 0x11f18cu, 0x11f1c0u, 0x11f1e8u, 0x11f1fcu, 0x11f230u, 0x11f258u, 0x11f26cu, 0x11f2a0u, 0x11f2c8u, 0x11f2dcu, 0x11f310u, 0x11f338u, 0x11f348u, 0x11f37cu, 0x11f380u);

TMB_WAITS(0x11ef08);
// CheckSpecRightCombo__5Combo
TMB_ROUTINE(0x11f398, "CheckSpecRightCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11f400u: goto L_11f400;
    case 0x11f428u: goto L_11f428;
    case 0x11f43cu: goto L_11f43c;
    case 0x11f470u: goto L_11f470;
    case 0x11f498u: goto L_11f498;
    case 0x11f4acu: goto L_11f4ac;
    case 0x11f4e0u: goto L_11f4e0;
    case 0x11f508u: goto L_11f508;
    case 0x11f51cu: goto L_11f51c;
    case 0x11f550u: goto L_11f550;
    case 0x11f578u: goto L_11f578;
    case 0x11f588u: goto L_11f588;
    case 0x11f5a4u: goto L_11f5a4;
    case 0x11f5e0u: goto L_11f5e0;
    case 0x11f600u: goto L_11f600;
    case 0x11f61cu: goto L_11f61c;
    case 0x11f650u: goto L_11f650;
    case 0x11f678u: goto L_11f678;
    case 0x11f68cu: goto L_11f68c;
    case 0x11f6c0u: goto L_11f6c0;
    case 0x11f6e8u: goto L_11f6e8;
    case 0x11f6fcu: goto L_11f6fc;
    case 0x11f730u: goto L_11f730;
    case 0x11f758u: goto L_11f758;
    case 0x11f76cu: goto L_11f76c;
    case 0x11f7a0u: goto L_11f7a0;
    case 0x11f7c8u: goto L_11f7c8;
    case 0x11f7d8u: goto L_11f7d8;
    case 0x11f80cu: goto L_11f80c;
    case 0x11f810u: goto L_11f810;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffcea4u)));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(17) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu))); if (c) { goto L_11f5a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f5a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(4) = bozo::sx32(BZ_W(19) + 0x304u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(0) + 0x1u); goto L_11f428;
L_11f400:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f43c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f428:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f400u)) return; goto L_11f400; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f43c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f5a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f498;
L_11f470:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f4ac; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f498:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f470u)) return; goto L_11f470; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f4ac:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f5a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f508;
L_11f4e0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f51c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f4e0u)) return; goto L_11f4e0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f51c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f5a4; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f578;
L_11f550:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f588; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2));
L_11f578:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f550u)) return; goto L_11f550; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f588:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11f5a4; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_11f5a4; } }
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2)); if (call.callGuest(8, 0x11f840u, 0x11f5a4u)) return; // ClearCombo__5Combo
L_11f5a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(28) + 0xffffced0u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11f810; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x30u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_11f810; } }
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x1cu)));
    BZ_D(7) = bozo::sx32(BZ_W(19) + 0x6c4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(8) + 0xffffffffu);
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x3bu);
    BZ_D(3) = BZ_SD(3) < BZ_SD(5) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    if (BZ_D(3) == 0) BZ_D(5) = BZ_D(4); goto L_11f600;
L_11f5e0:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(8) - BZ_W(6)); if (c) { goto L_11f61c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
L_11f600:;
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f5e0u)) return; goto L_11f5e0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f61c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f80c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f678;
L_11f650:;
    BZ_D(2) = BZ_SD(6) < 15ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f68c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f678:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f650u)) return; goto L_11f650; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f68c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f80c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f6e8;
L_11f6c0:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f6fc; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f6e8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f6c0u)) return; goto L_11f6c0; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f6fc:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f80c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f758;
L_11f730:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f76c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f758:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f730u)) return; goto L_11f730; } }
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f76c:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) + 0xffffffffu); if (c) { goto L_11f80c; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x3bu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u); goto L_11f7c8;
L_11f7a0:;
    BZ_D(2) = BZ_SD(6) < 20ll ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(16) - BZ_W(6)); if (c) { goto L_11f7d8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_SD(2) < BZ_SD(5) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(5) + 0x3cu);
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0x1u);
    BZ_D(2) = bozo::sx32(BZ_W(5) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
L_11f7c8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (call.checkpoint(32, 0x11f7a0u)) return; goto L_11f7a0; } }
    BZ_D(18) = bozo::sx32(BZ_W(0) + 0x1u);
L_11f7d8:;
    { const bool c = BZ_D(18) == BZ_D(0); BZ_D(2) = BZ_SD(17) < 60ll ? 1u : 0u; if (c) { goto L_11f80c; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u)); if (c) { goto L_11f810; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    st<uint32_t>(call, BZ_W(19), BZ_W(2));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); call.jumpGuest(0x11f840u); return; /* ClearCombo__5Combo */
L_11f80c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
L_11f810:;
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x11f398, 0x11f400u, 0x11f428u, 0x11f43cu, 0x11f470u, 0x11f498u, 0x11f4acu, 0x11f4e0u, 0x11f508u, 0x11f51cu, 0x11f550u, 0x11f578u, 0x11f588u, 0x11f5a4u, 0x11f5e0u, 0x11f600u, 0x11f61cu, 0x11f650u, 0x11f678u, 0x11f68cu, 0x11f6c0u, 0x11f6e8u, 0x11f6fcu, 0x11f730u, 0x11f758u, 0x11f76cu, 0x11f7a0u, 0x11f7c8u, 0x11f7d8u, 0x11f80cu, 0x11f810u);

TMB_WAITS(0x11f398);
// ClearSecretCode__5Combo
TMB_ROUTINE(0x11f828, "ClearSecretCode__5Combo", leaf, none)
{
    TMB_LIFTED;
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    { st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0)); return; }
}

// ClearCombo__5Combo
TMB_ROUTINE(0x11f840, "ClearCombo__5Combo", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x11f888u: goto L_11f888;
    case 0x11f8e0u: goto L_11f8e0;
    default: break;
    }
    BZ_D(13) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(0));
    BZ_D(10) = bozo::sx32(BZ_W(4) + 0x4e4u);
    st<uint32_t>(call, (BZ_W(4) + 0x10u), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(4) + 0x3f4u);
    st<uint32_t>(call, (BZ_W(4) + 0x18u), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(4) + 0x6c4u);
    st<uint32_t>(call, (BZ_W(4) + 0x14u), BZ_W(0));
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0x5d4u);
    st<uint32_t>(call, (BZ_W(4) + 0x1cu), BZ_W(0));
    BZ_D(6) = bozo::sx32(BZ_W(4) + 0x304u);
    st<uint32_t>(call, (BZ_W(4) + 0x30u), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(4) + 0x214u);
    st<uint32_t>(call, (BZ_W(4) + 0x2cu), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x124u);
    BZ_D(2) = bozo::sx32(BZ_W(4) + 0x34u);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0x3bu);
L_11f888:;
    st<uint32_t>(call, BZ_W(2), BZ_W(0));
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    st<uint32_t>(call, BZ_W(3), BZ_W(0));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, BZ_W(5), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, BZ_W(6), BZ_W(0));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x4u);
    st<uint32_t>(call, BZ_W(7), BZ_W(12));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x4u);
    st<uint32_t>(call, BZ_W(8), BZ_W(12));
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0x4u);
    st<uint32_t>(call, BZ_W(9), BZ_W(0));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0x4u);
    st<uint32_t>(call, BZ_W(10), BZ_W(0));
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0x4u);
    { const bool c = BZ_SD(11) >= 0; BZ_D(10) = bozo::sx32(BZ_W(10) + 0x4u); if (c) { if (call.checkpoint(32, 0x11f888u)) return; goto L_11f888; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(13) == BZ_D(2); st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(0)); if (c) { goto L_11f8e0; } }
    st<uint32_t>(call, (BZ_W(4) + 0x20u), BZ_W(0));
L_11f8e0:;
    { return; }
}
TMB_RESUMES(0x11f840, 0x11f888u, 0x11f8e0u);

TMB_WAITS(0x11f840);
}
