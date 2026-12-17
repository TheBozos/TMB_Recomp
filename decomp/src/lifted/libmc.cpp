// TMB decompilation: libmc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// _lmcGetClientPtr
TMB_ROUTINE(0x206850, "_lmcGetClientPtr", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffbdc0u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x1fd8u);
    st<uint32_t>(call, BZ_W(4), BZ_W(2));
    BZ_D(2) = 0x750000ull;
    st<uint32_t>(call, BZ_W(5), BZ_W(3));
    { BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffffa800u); return; }
}

// mceIntrReadFixAlign
TMB_ROUTINE(0x206bd0, "mceIntrReadFixAlign", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x206bf8u: goto L_206bf8;
    case 0x206c18u: goto L_206c18;
    case 0x206c1cu: goto L_206c1c;
    case 0x206c38u: goto L_206c38;
    case 0x206c58u: goto L_206c58;
    default: break;
    }
    BZ_D(2) = 0x20000000ull;
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u))); goto L_206c1c; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_206c18; } }
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0x10u);
L_206bf8:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { if (call.checkpoint(32, 0x206bf8u)) return; goto L_206bf8; } }
L_206c18:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
L_206c1c:;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_206c58; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0xcu)));
    { const bool c = BZ_SD(2) <= 0; BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_206c58; } }
    BZ_D(7) = bozo::sx32(BZ_W(4) + 0x50u);
L_206c38:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(5));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x1u);
    st<uint8_t>(call, BZ_W(6), static_cast<uint8_t>(BZ_W(3)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    BZ_D(2) = BZ_SD(5) < BZ_SD(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1u); if (c) { if (call.checkpoint(32, 0x206c38u)) return; goto L_206c38; } }
L_206c58:;
    { return; }
}
TMB_RESUMES(0x206bd0, 0x206bf8u, 0x206c18u, 0x206c1cu, 0x206c38u, 0x206c58u);

// mceGetInfoApdx
TMB_ROUTINE(0x206f60, "mceGetInfoApdx", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x206f7cu: goto L_206f7c;
    case 0x206f98u: goto L_206f98;
    case 0x206facu: goto L_206fac;
    default: break;
    }
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = 0x20000000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffa828u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(4) = BZ_D(4) | BZ_D(3); if (c) { goto L_206f7c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
L_206f7c:;
    BZ_D(2) = 0x750000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffa82cu)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(2) = 0x750000ull; if (c) { goto L_206f98; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x4u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = 0x750000ull;
L_206f98:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xffffa830u)));
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_206fac; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x90u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_206fac:;
    { return; }
}
TMB_RESUMES(0x206f60, 0x206f7cu, 0x206f98u, 0x206facu);

// mceStorePwd
TMB_ROUTINE(0x2071d8, "mceStorePwd", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x20720cu: goto L_20720c;
    case 0x207220u: goto L_207220;
    case 0x207224u: goto L_207224;
    case 0x20723cu: goto L_20723c;
    case 0x207244u: goto L_207244;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    { const bool c = BZ_D(17) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_207244; } }
    BZ_D(18) = 0x750000ull;
    BZ_D(2) = 0x20000000ull;
    BZ_D(3) = bozo::sx32(BZ_W(18) + 0xffffadc0u);
    BZ_D(16) = BZ_D(3) | BZ_D(2);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x20720cu)) return;
L_20720c:;
    BZ_D(2) = BZ_D(2) < 0x400ull ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(0) + 0x3ffu); goto L_207224; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21dde4u, 0x207220u)) return;
L_207220:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_207224:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0xffffadc0u);
    BZ_D(5) = 0x20000000ull;
    BZ_D(5) = BZ_D(2) | BZ_D(5);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x20723cu)) return;
L_20723c:;
    BZ_D(3) = bozo::sx32(BZ_W(17) + BZ_W(16));
    st<uint8_t>(call, BZ_W(3), static_cast<uint8_t>(BZ_W(0)));
L_207244:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x2071d8, 0x20720cu, 0x207220u, 0x207224u, 0x20723cu, 0x207244u);

}
