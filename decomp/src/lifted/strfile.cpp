// TMB decompilation: strfile, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// strFileOpen__FP7StrFilePc
TMB_ROUTINE(0x1ee8d8, "strFileOpen__FP7StrFilePc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1ee910u: goto L_1ee910;
    case 0x1ee938u: goto L_1ee938;
    case 0x1ee95cu: goto L_1ee95c;
    case 0x1ee980u: goto L_1ee980;
    case 0x1ee998u: goto L_1ee998;
    case 0x1ee9b0u: goto L_1ee9b0;
    case 0x1ee9c4u: goto L_1ee9c4;
    case 0x1ee9d0u: goto L_1ee9d0;
    case 0x1ee9d8u: goto L_1ee9d8;
    case 0x1ee9e8u: goto L_1ee9e8;
    case 0x1ee9f4u: goto L_1ee9f4;
    case 0x1ee9fcu: goto L_1ee9fc;
    case 0x1eea18u: goto L_1eea18;
    case 0x1eea24u: goto L_1eea24;
    case 0x1eea3cu: goto L_1eea3c;
    case 0x1eea44u: goto L_1eea44;
    case 0x1eea60u: goto L_1eea60;
    case 0x1eea64u: goto L_1eea64;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffd60u);
    BZ_D(2) = 0x500000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x270u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x260u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(3) = ld<uint16_t>(call, (BZ_W(2) + 0xffffba70u));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x250u), BZ_D(16));
    BZ_D(4) = BZ_D(18) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x290u), BZ_D(31));
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x280u), BZ_D(19));
    st<uint16_t>(call, (BZ_W(29) + 0x100u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x21dde4u, 0x1ee910u)) return;
L_1ee910:;
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_SD(11) <= 0; BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_1ee998; } }
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x140u);
    BZ_D(12) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(8) = 0x500000ull;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(10));
L_1ee938:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x2fu);
    BZ_D(9) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(9) != BZ_D(3); BZ_D(3) = 0x4f0000ull; if (c) { goto L_1ee95c; } }
    BZ_D(3) = bozo::sx32(BZ_W(7) + BZ_W(16));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x5cu);
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(2)));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u); goto L_1ee980;
L_1ee95c:;
    BZ_D(4) = bozo::sx32(BZ_W(9) + 0xffffffe0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x6211u);
    BZ_D(5) = bozo::sx32(BZ_W(7) + BZ_W(16));
    BZ_D(3) = bozo::sx32(BZ_W(9) + BZ_W(3));
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = ld<uint8_t>(call, BZ_W(3));
    BZ_D(2) = BZ_D(2) & 0x2ull;
    if (BZ_D(2) == 0) BZ_D(4) = BZ_D(9);
    st<uint8_t>(call, BZ_W(5), static_cast<uint8_t>(BZ_W(4)));
L_1ee980:;
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u);
    BZ_D(2) = BZ_SD(10) < BZ_SD(11) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(18) + BZ_W(10)); if (c) { if (call.checkpoint(32, 0x1ee938u)) return; goto L_1ee938; } }
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(16)); goto L_1ee9b0;
L_1ee998:;
    BZ_D(7) = bozo::sx32(BZ_W(29) + 0x140u);
    BZ_D(12) = 0x500000ull;
    BZ_D(6) = bozo::sx32(BZ_W(29) + 0x100u);
    BZ_D(8) = 0x500000ull;
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x4u);
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(16));
L_1ee9b0:;
    BZ_D(5) = bozo::sx32(BZ_W(12) + 0xffffba78u);
    st<uint8_t>(call, BZ_W(2), static_cast<uint8_t>(BZ_W(0)));
    BZ_D(8) = bozo::sx32(BZ_W(8) + 0xffffba80u);
    BZ_D(4) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x21d6f0u, 0x1ee9c4u)) return;
L_1ee9c4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_GP(sym::isStrFileInit)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = 0x20000ull; if (c) { goto L_1ee9f4; } }
L_1ee9d0:;
     if (call.callGuest(8, 0x2279c0u, 0x1ee9d8u)) return;
L_1ee9d8:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { if (call.checkpoint(32, 0x1ee9d0u)) return; goto L_1ee9d0; } }
    BZ_D(4) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x2124b8u, 0x1ee9e8u)) return;
L_1ee9e8:;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, BZ_GP(sym::isStrFileInit), BZ_W(3));
    BZ_D(4) = 0x20000ull;
L_1ee9f4:;
    BZ_D(4) = BZ_D(4) | 0x8010ull; if (call.callGuest(8, 0x227a48u, 0x1ee9fcu)) return;
L_1ee9fc:;
    BZ_D(6) = bozo::sx32(BZ_W(2) + 0xfu);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x50u);
    BZ_D(6) = bozo::sx32(BZ_W(6) >> 4);
    st<uint32_t>(call, (BZ_W(17) + 0x24u), BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x5u);
    BZ_D(6) = bozo::sx32(BZ_W(6) << 4); if (call.callGuest(8, 0x213070u, 0x1eea18u)) return;
L_1eea18:;
    BZ_D(4) = BZ_D(19) + BZ_D(0);
    BZ_D(5) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1c3148u, 0x1eea24u)) return; // fileCdSearchFile__FP10sceCdlFILEPCc
L_1eea24:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x8u))); goto L_1eea44; } }
    BZ_D(4) = 0x4f0000ull;
    BZ_D(5) = BZ_D(29) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x33d0u); if (call.callGuest(8, 0x21d1c8u, 0x1eea3cu)) return;
L_1eea3c:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_1eea64;
L_1eea44:;
    BZ_D(5) = bozo::sx32(BZ_W(29) + 0x240u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    st<uint32_t>(call, BZ_W(17), BZ_W(2));
    st<uint8_t>(call, (BZ_W(29) + 0x240u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(29) + 0x241u), static_cast<uint8_t>(BZ_W(0)));
    st<uint8_t>(call, (BZ_W(29) + 0x242u), static_cast<uint8_t>(BZ_W(0))); if (call.callGuest(8, 0x2130a0u, 0x1eea60u)) return;
L_1eea60:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_1eea64:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x290u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x280u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x270u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x260u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x250u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x2a0u); return; }
}
TMB_RESUMES(0x1ee8d8, 0x1ee910u, 0x1ee938u, 0x1ee95cu, 0x1ee980u, 0x1ee998u, 0x1ee9b0u, 0x1ee9c4u, 0x1ee9d0u, 0x1ee9d8u, 0x1ee9e8u, 0x1ee9f4u, 0x1ee9fcu, 0x1eea18u, 0x1eea24u, 0x1eea3cu, 0x1eea44u, 0x1eea60u, 0x1eea64u);

TMB_WAITS(0x1ee8d8);
// strFileClose__FP7StrFile
TMB_ROUTINE(0x1eea80, "strFileClose__FP7StrFile", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eea94u: goto L_1eea94;
    case 0x1eea9cu: goto L_1eea9c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x213138u, 0x1eea94u)) return;
L_1eea94:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x24u))); if (call.callGuest(8, 0x227ab8u, 0x1eea9cu)) return;
L_1eea9c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1eea80, 0x1eea94u, 0x1eea9cu);

TMB_WAITS(0x1eea80);
// strFileRead__FP7StrFilePvi
TMB_ROUTINE(0x1eeab0, "strFileRead__FP7StrFilePvi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1eeac8u: goto L_1eeac8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(4) = bozo::sx32(static_cast<uint32_t>(BZ_SW(6) >> 11));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(7) = bozo::sx32(BZ_W(28) + 0xffffd0f4u);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u); if (call.callGuest(8, 0x213170u, 0x1eeac8u)) return;
L_1eeac8:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) << 11);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x1eeab0, 0x1eeac8u);

TMB_WAITS(0x1eeab0);
// sysGetSp
TMB_ROUTINE(0x1eead8, "sysGetSp", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = BZ_D(29) + BZ_D(0); return; }
}

// sysSetSp
TMB_ROUTINE(0x1eeae0, "sysSetSp", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = BZ_D(29) + BZ_D(0);
    BZ_D(29) = BZ_D(4) + BZ_D(0);
    { return; }
}

TMB_PORT_ORIGINAL(0x1eeae0);
// sysRestoreSp
TMB_ROUTINE(0x1eeaf0, "sysRestoreSp", leaf, none)
{
    TMB_LIFTED;
    BZ_D(29) = BZ_D(4) + BZ_D(0);
    { return; }
}

TMB_PORT_ORIGINAL(0x1eeaf0);
// sysZeroQBuf
TMB_ROUTINE(0x1eeafc, "sysZeroQBuf", calls, none)
{
    TMB_LIFTED;
    BZ_Q(3) = bozo::mmi::por(BZ_Q(0), BZ_Q(0));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    call.jumpGuest(0x1eeb08u); return; // falls through
}

// sysZeroLabelA
TMB_ROUTINE(0x1eeb08, "sysZeroLabelA", calls, none)
{
    TMB_LIFTED;
L_1eeb08:;
    st128(call, BZ_W(2), &BZ_Q(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x10u);
    { const bool c = BZ_SD(5) > 0; BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { if (call.checkpoint(32, 0x1eeb08u)) return; goto L_1eeb08; } }
    { return; }
}

}
