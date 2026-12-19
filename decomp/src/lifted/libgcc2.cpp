// TMB decompilation: libgcc2, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// __do_global_dtors
TMB_ROUTINE(0x216770, "__do_global_dtors", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216798u: goto L_216798;
    case 0x2167a4u: goto L_2167a4;
    case 0x2167b4u: goto L_2167b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(4) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x2c54u))); // p_3
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_2167b4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c54u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
L_216798:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0xfffffffcu)));
    { const uint32_t target = BZ_W(3); st<uint32_t>(call, (BZ_W(16) + 0x2c54u), BZ_W(2)); if (call.callGuest(8, target, 0x2167a4u)) return; }
L_2167a4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x2c54u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u); if (c) { if (call.checkpoint(32, 0x216798u)) return; goto L_216798; } }
L_2167b4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x216770, 0x216798u, 0x2167a4u, 0x2167b4u);

// __do_global_ctors
TMB_ROUTINE(0x2167c8, "__do_global_ctors", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216808u: goto L_216808;
    case 0x21682cu: goto L_21682c;
    case 0x216850u: goto L_216850;
    case 0x21685cu: goto L_21685c;
    case 0x216864u: goto L_216864;
    default: break;
    }
    BZ_D(7) = 0x230000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(7) + 0x4d28u))); // o__CTOR_LIST__
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(3) = bozo::sx32(BZ_W(7) + 0x4d28u); // o__CTOR_LIST__
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(5) != BZ_D(2); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_21682c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_21682c; } }
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x4d28u); // o__CTOR_LIST__
L_216808:;
    BZ_D(3) = BZ_D(5) + 0x1ull;
    BZ_D(6) = BZ_D(3) + BZ_D(0);
    BZ_D(2) = BZ_D(6) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(2) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(5) = BZ_D(6) + BZ_D(0); if (call.checkpoint(32, 0x216808u)) return; goto L_216808; } }
L_21682c:;
    BZ_D(17) = BZ_D(5) << 32;
    BZ_D(17) = static_cast<uint64_t>(BZ_SD(17) >> 32);
    { const bool c = BZ_D(17) == BZ_D(0); BZ_D(2) = 0x230000ull; if (c) { goto L_216864; } }
    BZ_D(3) = bozo::sx32(BZ_W(17) << 2);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4d28u);
    BZ_D(16) = bozo::sx32(BZ_W(3) + BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_216850:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
    { const uint32_t target = BZ_W(2); BZ_D(16) = bozo::sx32(BZ_W(16) + 0xfffffffcu); if (call.callGuest(8, target, 0x21685cu)) return; }
L_21685c:;
    { const bool c = BZ_D(17) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16))); if (call.checkpoint(32, 0x216850u)) return; goto L_216850; } }
L_216864:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2167c8, 0x216808u, 0x21682cu, 0x216850u, 0x21685cu, 0x216864u);

TMB_WAITS(0x2167c8);
// __main
TMB_ROUTINE(0x216878, "__main", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216890u: goto L_216890;
    default: break;
    }
    BZ_D(3) = 0x750000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffdf44u))); // initialized_10
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_216890; } }
    st<uint32_t>(call, (BZ_W(3) + 0xffffdf44u), BZ_W(2)); call.jumpGuest(0x2167c8u); return; /* __do_global_ctors */ // initialized_10
L_216890:;
    { return; }
}
TMB_RESUMES(0x216878, 0x216890u);

TMB_WAITS(0x216878);
// exit
TMB_ROUTINE(0x217808, "exit", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21781cu: goto L_21781c;
    case 0x217824u: goto L_217824;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x216770u, 0x21781cu)) return; // __do_global_dtors
L_21781c:;
     if (call.callGuest(8, 0x21c4c8u, 0x217824u)) return; // _cleanup
L_217824:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); call.jumpGuest(0x1000b0u); return; /* _exit */
    call.jumpGuest(0x217838u); return; // falls through
}
TMB_RESUMES(0x217808, 0x21781cu, 0x217824u);

TMB_WAITS(0x217808);
// __fixsfdi
TMB_ROUTINE(0x217838, "__fixsfdi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217858u: goto L_217858;
    case 0x217860u: goto L_217860;
    case 0x217868u: goto L_217868;
    default: break;
    }
    BZ_F(0) = BZ_W(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    bozo::fcompare(ctx, bozo::ps2f::lt(BZ_F(12), BZ_F(0)));
    { const bool c = !bozo::fcond(ctx); st<uint64_t>(call, BZ_W(29), BZ_D(31)); if (c) { goto L_217860; } }
    BZ_F(12) = BZ_F(12) ^ 0x80000000u; if (call.callGuest(8, 0x217878u, 0x217858u)) return; // __fixunssfdi
L_217858:;
    BZ_D(2) = BZ_D(0) - BZ_D(2); goto L_217868;
L_217860:;
     if (call.callGuest(8, 0x217878u, 0x217868u)) return; // __fixunssfdi
L_217868:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x217838, 0x217858u, 0x217860u, 0x217868u);

// __floatdisf
TMB_ROUTINE(0x217a08, "__floatdisf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217a58u: goto L_217a58;
    case 0x217a6cu: goto L_217a6c;
    case 0x217a78u: goto L_217a78;
    case 0x217a84u: goto L_217a84;
    case 0x217aa4u: goto L_217aa4;
    case 0x217abcu: goto L_217abc;
    case 0x217ac0u: goto L_217ac0;
    case 0x217ac8u: goto L_217ac8;
    case 0x217ad0u: goto L_217ad0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) >> 11;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(2) << 11;
    BZ_D(2) = BZ_D(2) >> 10;
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(3) = BZ_D(17) + BZ_D(3);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(2) = BZ_D(2) < BZ_D(3) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_217a58; } }
    BZ_D(2) = BZ_D(17) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(2) & 0x7ffull;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x800u); if (c) { goto L_217a58; } }
    BZ_D(17) = BZ_D(17) | BZ_D(2);
L_217a58:;
    BZ_D(16) = BZ_D(0) | 0x81e0ull;
    BZ_D(16) = BZ_D(16) << 47;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(17) >> 32);
     if (call.callGuest(8, 0x218590u, 0x217a6cu)) return; // litodp
L_217a6c:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x217a78u)) return; // dpmul
L_217a78:;
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x217a84u)) return; // dpmul
L_217a84:;
    BZ_D(16) = 0xffffffffffff0000ull;
    BZ_D(16) = BZ_D(16) >> 32;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = BZ_D(17) & BZ_D(16);
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = static_cast<uint64_t>(BZ_SD(16) >> 32);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x217aa4u)) return; // litodp
L_217aa4:;
    { const bool c = BZ_SD(16) >= 0; if (c) { BZ_D(4) = BZ_D(18) + BZ_D(0); goto L_217ac0; } }
    BZ_D(5) = BZ_D(0) | 0x83e0ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x217abcu)) return; // dpadd
L_217abc:;
    BZ_D(4) = BZ_D(18) + BZ_D(0);
L_217ac0:;
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x217ac8u)) return; // dpadd
L_217ac8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2187e8u, 0x217ad0u)) return; // dptofp
L_217ad0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x217a08, 0x217a58u, 0x217a6cu, 0x217a78u, 0x217a84u, 0x217aa4u, 0x217abcu, 0x217ac0u, 0x217ac8u, 0x217ad0u);

}
