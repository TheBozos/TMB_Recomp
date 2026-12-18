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
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffdf44u)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_216890; } }
    st<uint32_t>(call, (BZ_W(3) + 0xffffdf44u), BZ_W(2)); call.jumpGuest(0x2167c8u); return; /* __do_global_ctors */
L_216890:;
    { return; }
}
TMB_RESUMES(0x216878, 0x216890u);

TMB_WAITS(0x216878);
// __default_terminate
TMB_ROUTINE(0x216898, "__default_terminate", calls, none)
{
    TMB_LIFTED;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21c248u, 0x2168a8u)) return; // abort
L_2168a8:;
    call.jumpGuest(0x2168a8u); return; // falls through
}

TMB_WAITS(0x216898);
// __terminate
TMB_ROUTINE(0x2168a8, "__terminate", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2168c0u: goto L_2168c0;
    default: break;
    }
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c58u))); // o__terminate_func
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(3);  if (call.callGuest(8, target, 0x2168c0u)) return; }
L_2168c0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2168a8, 0x2168c0u);

// __throw_type_match
TMB_ROUTINE(0x2168d0, "__throw_type_match", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2168e4u: goto L_2168e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x21db8cu, 0x2168e4u)) return;
L_2168e4:;
    if (BZ_D(2) != 0) BZ_D(16) = BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x2168d0, 0x2168e4u);

// __empty
TMB_ROUTINE(0x216900, "__empty", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

// new_eh_context
TMB_ROUTINE(0x216908, "new_eh_context", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21691cu: goto L_21691c;
    case 0x216930u: goto L_216930;
    case 0x216934u: goto L_216934;
    case 0x216940u: goto L_216940;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x21c600u, 0x21691cu)) return;
L_21691c:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_216934; } }
     if (call.callGuest(8, 0x2168a8u, 0x216930u)) return; // __terminate
L_216930:;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
L_216934:;
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x18u); if (call.callGuest(8, 0x21d0b8u, 0x216940u)) return;
L_216940:;
    BZ_D(3) = bozo::sx32(BZ_W(16) + 0x10u);
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x216908, 0x21691cu, 0x216930u, 0x216934u, 0x216940u);

// __get_eh_context
TMB_ROUTINE(0x216960, "__get_eh_context", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216978u: goto L_216978;
    default: break;
    }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x216978u)) return; }
L_216978:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x216960, 0x216978u);

// __get_eh_info
TMB_ROUTINE(0x216988, "__get_eh_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2169a0u: goto L_2169a0;
    default: break;
    }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x2169a0u)) return; }
L_2169a0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x8u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x216988, 0x2169a0u);

// eh_context_initialize
TMB_ROUTINE(0x2169b0, "eh_context_initialize", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2169ccu: goto L_2169cc;
    default: break;
    }
    BZ_D(2) = 0x210000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x69d8u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(2); st<uint32_t>(call, (BZ_W(3) + 0x2c5cu), BZ_W(2)); if (call.callGuest(8, target, 0x2169ccu)) return; } // get_eh_context
L_2169cc:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2169b0, 0x2169ccu);

// eh_context_static
TMB_ROUTINE(0x2169d8, "eh_context_static", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216a14u: goto L_216a14;
    case 0x216a24u: goto L_216a24;
    case 0x216a28u: goto L_216a28;
    default: break;
    }
    BZ_D(3) = 0x750000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffdf58u)));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (c) { goto L_216a24; } }
    BZ_D(17) = 0x750000ull;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(16) = bozo::sx32(BZ_W(17) + 0xffffdf48u);
    st<uint32_t>(call, (BZ_W(3) + 0xffffdf58u), BZ_W(2));
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); if (call.callGuest(8, 0x21d0b8u, 0x216a14u)) return;
L_216a14:;
    BZ_D(3) = 0x750000ull;
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0xffffdf60u);
    st<uint32_t>(call, (BZ_W(16) + 0x4u), BZ_W(3)); goto L_216a28;
L_216a24:;
    BZ_D(17) = 0x750000ull;
L_216a28:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + 0xffffdf48u);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x2169d8, 0x216a14u, 0x216a24u, 0x216a28u);

// __get_dynamic_handler_chain
TMB_ROUTINE(0x216a40, "__get_dynamic_handler_chain", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216a58u: goto L_216a58;
    default: break;
    }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x216a58u)) return; }
L_216a58:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x216a40, 0x216a58u);

// __sjthrow
TMB_ROUTINE(0x216a68, "__sjthrow", calls, none)
{
    TMB_LIFTED;
    const uint32_t entryRa = BZ_W(31);
    switch (call.from)
    {
    case 0x216ad4u: goto L_216ad4;
    case 0x216b20u: goto L_216b20;
    case 0x216b24u: goto L_216b24;
    case 0x216b48u: goto L_216b48;
    case 0x216b64u: goto L_216b64;
    case 0x216b78u: goto L_216b78;
    case 0x216b88u: goto L_216b88;
    case 0x216b90u: goto L_216b90;
    case 0x216bb0u: goto L_216bb0;
    case 0x216bb8u: goto L_216bb8;
    case 0x216bccu: goto L_216bcc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff8b0u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x6d0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x6e0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x6c0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x6b0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x6a0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x690u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x748u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(29) + 0x740u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(29) + 0x738u), BZ_F(29));
    st<uint32_t>(call, (BZ_W(29) + 0x730u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x728u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x720u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x718u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x710u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x708u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x700u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x6f8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x6f0u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    { const uint32_t target = BZ_W(2); BZ_D(30) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, target, 0x216ad4u)) return; }
L_216ad4:;
    st<uint32_t>(call, (BZ_W(30) + 0x640u), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, (BZ_W(30) + 0x644u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(30) + 0x648u), BZ_W(5));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x210000ull; if (c) { goto L_216b90; } }
    st<uint32_t>(call, BZ_W(30), BZ_W(3));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6b20u);
    st<uint32_t>(call, (BZ_W(30) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(30) + 0x8u);
    st<uint32_t>(call, (BZ_W(30) + 0x8u), BZ_W(30));
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(30) + 0x64cu), BZ_W(30));
    BZ_D(2) = BZ_D(0) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(29)); goto L_216b24;
L_216b20:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
L_216b24:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x64cu))); if (c) { goto L_216b88; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x644u)));
    st<uint32_t>(call, BZ_W(6), BZ_W(2));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x648u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x64cu))); if (c) { goto L_216b78; } }
L_216b48:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x648u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(3); st<uint32_t>(call, BZ_W(6), BZ_W(2)); if (call.callGuest(8, target, 0x216b64u)) return; }
L_216b64:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x648u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x216b48u)) return; goto L_216b48; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x64cu)));
L_216b78:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x644u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    st<uint32_t>(call, BZ_W(6), BZ_W(2)); goto L_216b90;
L_216b88:;
     if (call.callGuest(8, 0x2168a8u, 0x216b90u)) return; // __terminate
L_216b90:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x640u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x644u))); if (c) { goto L_216bb0; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(4) + 0x8u); if (c) { goto L_216bcc; } }
L_216bb0:;
     if (call.callGuest(8, 0x2168a8u, 0x216bb8u)) return; // __terminate
L_216bb8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x644u)));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x8u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x644u)));
L_216bcc:;
    st<uint32_t>(call, BZ_W(5), BZ_W(2));
    BZ_D(30) = bozo::sx32(ld<uint32_t>(call, (BZ_W(4) + 0x8u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(2); BZ_D(29) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; if (target == entryRa) { call.returnTo(target); return; } call.jumpGuest(target); return; }
}
TMB_RESUMES(0x216a68, 0x216ad4u, 0x216b20u, 0x216b24u, 0x216b48u, 0x216b64u, 0x216b78u, 0x216b88u, 0x216b90u, 0x216bb0u, 0x216bb8u, 0x216bccu);

TMB_WAITS(0x216a68);
// __sjpopnthrow
TMB_ROUTINE(0x216be0, "__sjpopnthrow", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216c48u: goto L_216c48;
    case 0x216c88u: goto L_216c88;
    case 0x216ca8u: goto L_216ca8;
    case 0x216cc4u: goto L_216cc4;
    case 0x216cd8u: goto L_216cd8;
    case 0x216ce4u: goto L_216ce4;
    default: break;
    }
    BZ_D(3) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff8b0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    st<uint64_t>(call, (BZ_W(29) + 0x6e0u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x6d0u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x6c0u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x6b0u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x6a0u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x690u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x748u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(29) + 0x740u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(29) + 0x738u), BZ_F(29));
    st<uint32_t>(call, (BZ_W(29) + 0x730u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x728u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x720u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x718u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x710u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x708u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x700u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x6f8u), BZ_F(21));
    { const uint32_t target = BZ_W(2); st<uint32_t>(call, (BZ_W(29) + 0x6f0u), BZ_F(20)); if (call.callGuest(8, target, 0x216c48u)) return; }
L_216c48:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x640u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(3) + 0x4u);
    st<uint32_t>(call, (BZ_W(29) + 0x644u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x210000ull; if (c) { goto L_216ce4; } }
    st<uint32_t>(call, BZ_W(29), BZ_W(3));
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0));
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x8u);
    st<uint32_t>(call, (BZ_W(29) + 0x8u), BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6c88u);
    st<uint32_t>(call, (BZ_W(3) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(29) + 0x648u), BZ_W(29));
    st<uint32_t>(call, (BZ_W(3) + 0x8u), BZ_W(29));
L_216c88:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x640u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x648u)));
    st<uint32_t>(call, BZ_W(3), BZ_W(6));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x644u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x648u))); if (c) { goto L_216cd8; } }
L_216ca8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x644u)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(3); st<uint32_t>(call, BZ_W(6), BZ_W(2)); if (call.callGuest(8, target, 0x216cc4u)) return; }
L_216cc4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x644u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(3) = BZ_D(2) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x216ca8u)) return; goto L_216ca8; } }
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x648u)));
L_216cd8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x640u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
L_216ce4:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x640u)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    st<uint32_t>(call, BZ_W(6), BZ_W(3)); if (call.callGuest(8, 0x216a68u, 0x216cf8u)) return; // __sjthrow
L_216cf8:;
    call.jumpGuest(0x216cf8u); return; // falls through
}
TMB_RESUMES(0x216be0, 0x216c48u, 0x216c88u, 0x216ca8u, 0x216cc4u, 0x216cd8u, 0x216ce4u);

// __eh_rtime_match
TMB_ROUTINE(0x216cf8, "__eh_rtime_match", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216d0cu: goto L_216d0c;
    case 0x216d24u: goto L_216d24;
    case 0x216d2cu: goto L_216d2c;
    case 0x216d30u: goto L_216d30;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x216988u, 0x216d0cu)) return; // __get_eh_info
L_216d0c:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(16) + BZ_D(0); if (c) { goto L_216d24; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_216d30;
L_216d24:;
    { const uint32_t target = BZ_W(2); BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, target, 0x216d2cu)) return; }
L_216d2c:;
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
L_216d30:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x216cf8, 0x216d0cu, 0x216d24u, 0x216d2cu, 0x216d30u);

// __get_eh_table_version
TMB_ROUTINE(0x216d40, "__get_eh_table_version", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(4) + 0x6u)))); return; }
}

// old_find_exception_handler
TMB_ROUTINE(0x216d50, "old_find_exception_handler", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216d88u: goto L_216d88;
    case 0x216dd4u: goto L_216dd4;
    case 0x216ddcu: goto L_216ddc;
    case 0x216df4u: goto L_216df4;
    case 0x216df8u: goto L_216df8;
    case 0x216e04u: goto L_216e04;
    case 0x216e08u: goto L_216e08;
    case 0x216e20u: goto L_216e20;
    default: break;
    }
    BZ_D(13) = BZ_D(5) + BZ_D(0);
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_216e20; } }
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(13)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(3) == BZ_D(2); BZ_D(10) = BZ_D(0) + BZ_D(0); if (c) { goto L_216e04; } }
    BZ_D(9) = 0xffffffffffff0000ull;
    BZ_D(12) = bozo::sx32(BZ_W(0) + 0xcu);
    BZ_D(11) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(9) = BZ_D(9) | 0xffffull;
    BZ_D(6) = BZ_D(13) + BZ_D(0);
L_216d88:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(4) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_216ddc; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(6) + 0x4u)));
    BZ_D(2) = BZ_D(4) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_216ddc; } }
    { const bool c = BZ_D(8) == BZ_D(11); BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(12)); if (c) { goto L_216dd4; } }
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(13));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xcu); goto L_216df8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = BZ_D(7) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xcu); goto L_216df8; } }
L_216dd4:;
    BZ_D(8) = BZ_D(10) + BZ_D(0); goto L_216df4;
L_216ddc:;
    { const bool c = BZ_SD(8) < 0; if (c) { BZ_D(6) = bozo::sx32(BZ_W(6) + 0xcu); goto L_216df8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(2) = BZ_D(4) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu); if (c) { goto L_216e08; } }
L_216df4:;
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xcu);
L_216df8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    { const bool c = BZ_D(2) != BZ_D(9); BZ_D(10) = bozo::sx32(BZ_W(10) + 0x1u); if (c) { if (call.checkpoint(32, 0x216d88u)) return; goto L_216d88; } }
L_216e04:;
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0xffffffffu);
L_216e08:;
    { const bool c = BZ_D(8) == BZ_D(2); BZ_D(3) = bozo::sx32(BZ_W(0) + 0xcu); if (c) { goto L_216e20; } }
    BZ_D(2) = bozo::mult(ctx->hi, ctx->lo, BZ_W(8), BZ_W(3));
    BZ_D(3) = bozo::sx32(BZ_W(2) + BZ_W(13));
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u))); return; }
L_216e20:;
    { BZ_D(2) = BZ_D(0) + BZ_D(0); return; }
}
TMB_RESUMES(0x216d50, 0x216d88u, 0x216dd4u, 0x216ddcu, 0x216df4u, 0x216df8u, 0x216e04u, 0x216e08u, 0x216e20u);

// find_exception_handler
TMB_ROUTINE(0x216e28, "find_exception_handler", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216ea4u: goto L_216ea4;
    case 0x216ea8u: goto L_216ea8;
    case 0x216ed8u: goto L_216ed8;
    case 0x216f10u: goto L_216f10;
    case 0x216f20u: goto L_216f20;
    case 0x216f28u: goto L_216f28;
    case 0x216f30u: goto L_216f30;
    case 0x216f34u: goto L_216f34;
    case 0x216f40u: goto L_216f40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(22) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    { const bool c = BZ_D(21) == BZ_D(0); st<uint32_t>(call, BZ_W(22), BZ_W(2)); if (c) { goto L_216f40; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(7) == BZ_D(0); BZ_D(8) = bozo::sx32(BZ_W(21) + 0x8u); if (c) { goto L_216ea4; } }
    BZ_D(2) = bozo::sx32(BZ_W(17) - BZ_W(8));
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = bozo::sx32(static_cast<uint32_t>(BZ_SW(2) >> 4));
    BZ_D(3) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(5) = bozo::sx32(BZ_W(6) + 0x1u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(17) = bozo::sx32(BZ_W(4) + 0xffffffffu);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(3)));
    BZ_D(2) = ~(BZ_D(0) | BZ_D(2));
    if (BZ_D(2) != 0) BZ_D(6) = BZ_D(5); goto L_216ea8;
L_216ea4:;
    BZ_D(17) = bozo::sx32(BZ_W(17) + 0xffffffffu);
L_216ea8:;
    BZ_D(2) = bozo::sx32(BZ_W(6) << 4);
    BZ_D(3) = 0xffffffffffff0000ull;
    BZ_D(5) = bozo::sx32(BZ_W(2) + BZ_W(8));
    BZ_D(3) = BZ_D(3) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    { const bool c = BZ_D(2) == BZ_D(3); BZ_D(16) = BZ_D(5) + BZ_D(0); if (c) { goto L_216f40; } }
    BZ_D(18) = 0xffffffffffff0000ull;
    BZ_D(18) = BZ_D(18) | 0xffffull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
L_216ed8:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_216f34; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x4u)));
    BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_216f34; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    { const bool c = BZ_D(5) == BZ_D(0);  if (c) { goto L_216f28; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(20)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = BZ_D(20) + BZ_D(0); if (c) { goto L_216f30; } }
    { const uint32_t target = BZ_W(2); BZ_D(6) = BZ_D(21) + BZ_D(0); if (call.callGuest(8, target, 0x216f10u)) return; }
L_216f10:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u); goto L_216f34; } }
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_216f20; } }
L_216f20:;
    st<uint32_t>(call, BZ_W(22), BZ_W(0)); goto L_216f40;
L_216f28:;
    { const bool c = BZ_D(19) == BZ_D(0); if (c) { BZ_D(19) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_216f30; } }
L_216f30:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x10u);
L_216f34:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    { const bool c = BZ_D(2) != BZ_D(18); BZ_D(2) = BZ_D(17) < BZ_D(2) ? 1u : 0u; if (c) { if (call.checkpoint(32, 0x216ed8u)) return; goto L_216ed8; } }
L_216f40:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x70u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x80u); return; }
}
TMB_RESUMES(0x216e28, 0x216ea4u, 0x216ea8u, 0x216ed8u, 0x216f10u, 0x216f20u, 0x216f28u, 0x216f30u, 0x216f34u, 0x216f40u);

// get_reg_addr
TMB_ROUTINE(0x216f70, "get_reg_addr", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x216fa0u: goto L_216fa0;
    case 0x216fc0u: goto L_216fc0;
    case 0x216fe4u: goto L_216fe4;
    case 0x216fecu: goto L_216fec;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(6) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(8) = bozo::sx32(BZ_W(5) + 0x29cu);
    BZ_D(3) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(3))));
    { const bool c = BZ_D(4) != BZ_D(2); BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(6)); if (c) { goto L_216fc0; } }
    BZ_D(7) = bozo::sx32(BZ_W(5) + 0x18u);
    BZ_D(2) = bozo::sx32(BZ_W(6) << 3);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
L_216fa0:;
    BZ_D(2) = bozo::sx32(BZ_W(7) + BZ_W(2));
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(6) = BZ_D(3) << 32;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(6) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(8) + BZ_W(6));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(4); if (c) { BZ_D(2) = bozo::sx32(BZ_W(6) << 3); if (call.checkpoint(32, 0x216fa0u)) return; goto L_216fa0; } }
L_216fc0:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) != BZ_D(4); BZ_D(3) = bozo::sx32(BZ_W(6) << 3); if (c) { goto L_216fe4; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(5)));
    BZ_D(3) = bozo::sx32(BZ_W(5) + BZ_W(3));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u)));
    BZ_D(2) = bozo::sx32(BZ_W(4) + BZ_W(2)); goto L_216fec;
L_216fe4:;
     if (call.callGuest(8, 0x21c248u, 0x216fecu)) return; // abort
L_216fec:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x216f70, 0x216fa0u, 0x216fc0u, 0x216fe4u, 0x216fecu);

TMB_WAITS(0x216f70);
// copy_reg
TMB_ROUTINE(0x216ff8, "copy_reg", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21701cu: goto L_21701c;
    case 0x217030u: goto L_217030;
    case 0x217054u: goto L_217054;
    case 0x21705cu: goto L_21705c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    BZ_D(16) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x216f70u, 0x21701cu)) return; // get_reg_addr
L_21701c:;
    BZ_D(18) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x216f70u, 0x217030u)) return; // get_reg_addr
L_217030:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_SD(17) < 31ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(6) = bozo::sx32(BZ_W(0) + 0x10u); goto L_217054; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x3fu);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    BZ_D(2) = BZ_SD(2) < BZ_SD(17) ? 1u : 0u;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x4u);
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
L_217054:;
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x21d008u, 0x21705cu)) return;
L_21705c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x216ff8, 0x21701cu, 0x217030u, 0x217054u, 0x21705cu);

TMB_WAITS(0x216ff8);
// next_stack_level
TMB_ROUTINE(0x217078, "next_stack_level", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217094u: goto L_217094;
    case 0x2170a8u: goto L_2170a8;
    case 0x2170c0u: goto L_2170c0;
    case 0x2170d4u: goto L_2170d4;
    case 0x2170dcu: goto L_2170dc;
    case 0x2170f0u: goto L_2170f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(5) = BZ_D(6) + BZ_D(0); if (call.callGuest(8, 0x21a858u, 0x217094u)) return; // __frame_state_for
L_217094:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) != BZ_D(0); if (c) { BZ_D(4) = ld<uint16_t>(call, (BZ_W(16) + 0x298u)); goto L_2170a8; } }
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_2170f0;
L_2170a8:;
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(4));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x29cu))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_2170d4; } }
    BZ_D(6) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x216f70u, 0x2170c0u)) return; // get_reg_addr
L_2170c0:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    st<uint32_t>(call, BZ_W(16), BZ_W(3)); goto L_2170dc;
L_2170d4:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
L_2170dc:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(4));
    st<uint32_t>(call, BZ_W(16), BZ_W(3));
L_2170f0:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x217078, 0x217094u, 0x2170a8u, 0x2170c0u, 0x2170d4u, 0x2170dcu, 0x2170f0u);

TMB_WAITS(0x217078);
// __unwinding_cleanup
TMB_ROUTINE(0x217108, "__unwinding_cleanup", leaf, none)
{
    TMB_LIFTED;
    { return; }
}

TMB_WAITS(0x217108);
// throw_helper
TMB_ROUTINE(0x217110, "throw_helper", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217178u: goto L_217178;
    case 0x21718cu: goto L_21718c;
    case 0x21719cu: goto L_21719c;
    case 0x2171bcu: goto L_2171bc;
    case 0x2171c8u: goto L_2171c8;
    case 0x2171e4u: goto L_2171e4;
    case 0x2171ecu: goto L_2171ec;
    case 0x2171f8u: goto L_2171f8;
    case 0x2171fcu: goto L_2171fc;
    case 0x217220u: goto L_217220;
    case 0x217280u: goto L_217280;
    case 0x217288u: goto L_217288;
    case 0x21728cu: goto L_21728c;
    case 0x217298u: goto L_217298;
    case 0x2172a8u: goto L_2172a8;
    case 0x2172bcu: goto L_2172bc;
    case 0x2172c8u: goto L_2172c8;
    case 0x2172ecu: goto L_2172ec;
    case 0x2172fcu: goto L_2172fc;
    case 0x217300u: goto L_217300;
    case 0x217314u: goto L_217314;
    case 0x217324u: goto L_217324;
    case 0x217378u: goto L_217378;
    case 0x217388u: goto L_217388;
    case 0x2173a0u: goto L_2173a0;
    case 0x2173c0u: goto L_2173c0;
    case 0x2173c4u: goto L_2173c4;
    case 0x2173dcu: goto L_2173dc;
    case 0x2173f8u: goto L_2173f8;
    case 0x217404u: goto L_217404;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff960u);
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(22));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x640u), BZ_D(20));
    BZ_D(21) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x630u), BZ_D(19));
    BZ_D(20) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x600u), BZ_D(16));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x690u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x620u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x610u), BZ_D(17));
    st<uint32_t>(call, (BZ_W(29) + 0x5e4u), BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    BZ_D(23) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0x8u)));
    st<uint32_t>(call, (BZ_W(29) + 0x5e8u), BZ_W(16));
    BZ_D(22) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(17) = bozo::sx32(ld<uint32_t>(call, BZ_W(7)));
    st<uint32_t>(call, (BZ_W(29) + 0x5f4u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x5f8u), BZ_W(0));
    st<uint32_t>(call, (BZ_W(29) + 0x5e0u), BZ_W(0)); goto L_2172a8;
L_217178:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(3))); goto L_21718c; } }
    BZ_D(3) = BZ_D(0) + BZ_D(0); goto L_21719c;
L_21718c:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xfffeull;
    BZ_D(3) = BZ_D(3) ^ BZ_D(2);
    BZ_D(3) = BZ_D(3) < 0x1ull ? 1u : 0u;
L_21719c:;
    { const bool c = BZ_D(22) == BZ_D(0); BZ_D(6) = BZ_D(23) + BZ_D(0); if (c) { goto L_2171c8; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(19) + 0xcu)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x5e0u);
    BZ_D(22) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x216e28u, 0x2171bcu)) return; // find_exception_handler
L_2171bc:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(19) + 0xcu), BZ_W(0)); goto L_2171fc;
L_2171c8:;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(4) = BZ_D(16) + BZ_D(0); if (c) { goto L_2171ec; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(6) = BZ_D(23) + BZ_D(0);
    BZ_D(7) = BZ_D(0) + BZ_D(0);
    BZ_D(8) = bozo::sx32(BZ_W(29) + 0x5e0u); if (call.callGuest(8, 0x216e28u, 0x2171e4u)) return; // find_exception_handler
L_2171e4:;
    BZ_D(21) = BZ_D(2) + BZ_D(0); goto L_2171fc;
L_2171ec:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(17) + 0x4u)));
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x216d50u, 0x2171f8u)) return; // old_find_exception_handler
L_2171f8:;
    BZ_D(21) = BZ_D(2) + BZ_D(0);
L_2171fc:;
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e0u))); if (c) { goto L_217288; } }
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f8u))); if (c) { goto L_217280; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x29au)); goto L_21728c; } }
    BZ_D(3) = bozo::sx32(BZ_W(29) + 0x2f0u);
    BZ_D(2) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(17) + 0x2e0u);
L_217220:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(5));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(8));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x217220u)) return; goto L_217220; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x5f0u), BZ_W(16));
    st<uint32_t>(call, (BZ_W(29) + 0x5ecu), BZ_W(21));
    st<uint32_t>(call, (BZ_W(29) + 0x5f8u), BZ_W(4));
    st<uint32_t>(call, (BZ_W(29) + 0x5f4u), BZ_W(5));
    BZ_D(6) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    st<uint64_t>(call, BZ_W(3), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(7)); goto L_217288;
L_217280:;
    st<uint32_t>(call, (BZ_W(29) + 0x5f4u), BZ_W(0)); goto L_2172c8;
L_217288:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x29au));
L_21728c:;
    BZ_D(6) = BZ_D(18) + BZ_D(0);
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x216f70u, 0x217298u)) return; // get_reg_addr
L_217298:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffffffu);
L_2172a8:;
    BZ_D(18) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217078u, 0x2172bcu)) return; // next_stack_level
L_2172bc:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(17) != BZ_D(0); BZ_D(20) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x217178u)) return; goto L_217178; } }
L_2172c8:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f8u)));
    { const bool c = BZ_D(5) == BZ_D(0); BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f4u))); if (c) { goto L_2172ec; } }
    BZ_D(17) = bozo::sx32(BZ_W(29) + 0x2f0u);
    BZ_D(21) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5ecu)));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5f0u))); if (c) { goto L_2172ec; } }
     if (call.callGuest(8, 0x217108u, 0x2172ecu)) return; // __unwinding_cleanup
L_2172ec:;
    { const bool c = BZ_D(21) != BZ_D(0); if (c) { st<uint32_t>(call, BZ_W(19), BZ_W(21)); goto L_217300; } }
     if (call.callGuest(8, 0x2168a8u, 0x2172fcu)) return; // __terminate
L_2172fc:;
    st<uint32_t>(call, BZ_W(19), BZ_W(21));
L_217300:;
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e8u)));
    { const bool c = BZ_D(16) != BZ_D(7); BZ_D(22) = BZ_D(16) + BZ_D(0); if (c) { goto L_217314; } }
    BZ_D(17) = BZ_D(30) + BZ_D(0); goto L_217404;
L_217314:;
    BZ_D(3) = BZ_D(17) + BZ_D(0);
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e8u)));
    BZ_D(2) = BZ_D(30) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0x2e0u);
L_217324:;
    BZ_D(8) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(2) + 0x10u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(2) + 0x18u));
    st<uint64_t>(call, BZ_W(3), BZ_D(8));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(5));
    st<uint64_t>(call, (BZ_W(3) + 0x10u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(3) + 0x18u), BZ_D(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x20u);
    { const bool c = BZ_D(2) != BZ_D(4);  if (c) { if (call.checkpoint(32, 0x217324u)) return; goto L_217324; } }
    BZ_D(8) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(2) + 0x8u));
    st<uint64_t>(call, BZ_W(3), BZ_D(8));
    st<uint64_t>(call, (BZ_W(3) + 0x8u), BZ_D(4));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e8u)));
    { const bool c = BZ_D(7) == BZ_D(22); if (c) { BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x29au)); goto L_2173f8; } }
    BZ_D(18) = BZ_D(17) + BZ_D(0);
L_217378:;
    BZ_D(6) = BZ_D(20) + BZ_D(0);
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0); if (call.callGuest(8, 0x217078u, 0x217388u)) return; // next_stack_level
L_217388:;
    BZ_D(20) = BZ_D(18) + BZ_D(0);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(16) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x29au));
    BZ_D(19) = bozo::sx32(BZ_W(17) + 0x29cu);
L_2173a0:;
    { const bool c = BZ_D(16) == BZ_D(4); BZ_D(2) = bozo::sx32(BZ_W(19) + BZ_W(16)); if (c) { goto L_2173c4; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, BZ_W(2))));
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(5) = BZ_D(17) + BZ_D(0); if (c) { goto L_2173c4; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0); if (call.callGuest(8, 0x216ff8u, 0x2173c0u)) return; // copy_reg
L_2173c0:;
    BZ_D(4) = ld<uint16_t>(call, (BZ_W(17) + 0x29au));
L_2173c4:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < 79ll ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = BZ_D(18) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x2173a0u)) return; goto L_2173a0; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x216f70u, 0x2173dcu)) return; // get_reg_addr
L_2173dc:;
    BZ_D(3) = ld<uint64_t>(call, BZ_W(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffffffu);
    { const bool c = BZ_D(16) != BZ_D(22); BZ_D(18) = BZ_D(17) + BZ_D(0); if (c) { if (call.checkpoint(32, 0x217378u)) return; goto L_217378; } }
    BZ_D(2) = ld<uint16_t>(call, (BZ_W(17) + 0x29au));
L_2173f8:;
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x2u);
    BZ_D(2) = bozo::sx32(BZ_W(17) + BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(static_cast<int8_t>(ld<uint8_t>(call, (BZ_W(2) + 0x29cu))));
L_217404:;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x5e4u)));
    BZ_D(2) = BZ_D(21) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x690u));
    st<uint32_t>(call, BZ_W(8), BZ_W(17));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x680u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x670u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x660u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x650u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x640u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x630u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x620u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x610u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x600u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x6a0u); return; }
}
TMB_RESUMES(0x217110, 0x217178u, 0x21718cu, 0x21719cu, 0x2171bcu, 0x2171c8u, 0x2171e4u, 0x2171ecu, 0x2171f8u, 0x2171fcu, 0x217220u, 0x217280u, 0x217288u, 0x21728cu, 0x217298u, 0x2172a8u, 0x2172bcu, 0x2172c8u, 0x2172ecu, 0x2172fcu, 0x217300u, 0x217314u, 0x217324u, 0x217378u, 0x217388u, 0x2173a0u, 0x2173c0u, 0x2173c4u, 0x2173dcu, 0x2173f8u, 0x217404u);

TMB_WAITS(0x217110);
// __throw
TMB_ROUTINE(0x217440, "__throw", calls, none)
{
    TMB_LIFTED;
    const uint32_t entryRa = BZ_W(31);
    switch (call.from)
    {
    case 0x2174acu: goto L_2174ac;
    case 0x2174d0u: goto L_2174d0;
    case 0x2174dcu: goto L_2174dc;
    case 0x2174e4u: goto L_2174e4;
    case 0x2174f4u: goto L_2174f4;
    case 0x217508u: goto L_217508;
    case 0x21750cu: goto L_21750c;
    case 0x217520u: goto L_217520;
    case 0x217580u: goto L_217580;
    case 0x2175b0u: goto L_2175b0;
    case 0x2175b8u: goto L_2175b8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff910u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(30));
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x640u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x630u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x620u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x610u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x600u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x5f0u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x6e8u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(29) + 0x6e0u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(29) + 0x6d8u), BZ_F(29));
    st<uint32_t>(call, (BZ_W(29) + 0x6d0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x6c8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x6c0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x6b8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x6b0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x6a8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x6a0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x698u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x690u), BZ_F(20));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    { const uint32_t target = BZ_W(2); BZ_D(30) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, target, 0x2174acu)) return; }
L_2174ac:;
    st<uint32_t>(call, (BZ_W(30) + 0x5e4u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x2f0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e4u)));
    st<uint32_t>(call, (BZ_W(30) + 0x5e8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(30) + 0x5e0u), BZ_W(30)); if (c) { goto L_2174dc; } }
     if (call.callGuest(8, 0x2168a8u, 0x2174d0u)) return; // __terminate
L_2174d0:;
    BZ_D(5) = bozo::sx32(BZ_W(30) + 0x5e0u);
    st<uint32_t>(call, (BZ_W(30) + 0x5ecu), BZ_W(5)); goto L_2174e4;
L_2174dc:;
    BZ_D(6) = bozo::sx32(BZ_W(30) + 0x5e0u);
    st<uint32_t>(call, (BZ_W(30) + 0x5ecu), BZ_W(6));
L_2174e4:;
    BZ_D(7) = 0x210000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(BZ_W(7) + 0x74e4u); if (call.callGuest(8, 0x21a858u, 0x2174f4u)) return; // __frame_state_for
L_2174f4:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(30) + 0x5e0u), BZ_W(2)); if (c) { goto L_21750c; } }
     if (call.callGuest(8, 0x2168a8u, 0x217508u)) return; // __terminate
L_217508:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e0u)));
L_21750c:;
    BZ_D(8) = bozo::sx32(BZ_W(30) + 0x6f0u);
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(8));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x2e0u);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u)));
L_217520:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(5));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x217520u)) return; goto L_217520; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x680u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e4u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5ecu)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x217110u, 0x217580u)) return; // throw_helper
L_217580:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e0u)));
    BZ_D(3) = 0x210000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x75b0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0x680u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e4u))); goto L_2175b8;
L_2175b0:;
    { const uint32_t target = BZ_W(4); BZ_D(29) = bozo::sx32(BZ_W(29) + BZ_W(3)); if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; if (target == entryRa) { call.returnTo(target); return; } call.jumpGuest(target); return; }
L_2175b8:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x680u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x670u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x660u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x650u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x640u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x630u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x620u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x610u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x600u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x5f0u));
    BZ_F(31) = ld<uint32_t>(call, (BZ_W(29) + 0x6e8u));
    BZ_F(30) = ld<uint32_t>(call, (BZ_W(29) + 0x6e0u));
    BZ_F(29) = ld<uint32_t>(call, (BZ_W(29) + 0x6d8u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x6d0u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x6c8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x6c0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x6b8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x6b0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x6a8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x6a0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x698u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x690u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x6f0u); return; }
}
TMB_RESUMES(0x217440, 0x2174acu, 0x2174d0u, 0x2174dcu, 0x2174e4u, 0x2174f4u, 0x217508u, 0x21750cu, 0x217520u, 0x217580u, 0x2175b0u, 0x2175b8u);

TMB_WAITS(0x217440);
// __rethrow
TMB_ROUTINE(0x217620, "__rethrow", calls, none)
{
    TMB_LIFTED;
    const uint32_t entryRa = BZ_W(31);
    switch (call.from)
    {
    case 0x217694u: goto L_217694;
    case 0x2176b8u: goto L_2176b8;
    case 0x2176dcu: goto L_2176dc;
    case 0x2176f0u: goto L_2176f0;
    case 0x2176f4u: goto L_2176f4;
    case 0x217708u: goto L_217708;
    case 0x217768u: goto L_217768;
    case 0x217798u: goto L_217798;
    case 0x2177a0u: goto L_2177a0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffff900u);
    BZ_D(3) = 0x4e0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x680u), BZ_D(30));
    BZ_D(30) = BZ_D(29) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x690u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x670u), BZ_D(23));
    st<uint64_t>(call, (BZ_W(29) + 0x660u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x650u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x640u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x630u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x620u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x610u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x600u), BZ_D(16));
    st<uint32_t>(call, (BZ_W(29) + 0x6f8u), BZ_F(31));
    st<uint32_t>(call, (BZ_W(29) + 0x6f0u), BZ_F(30));
    st<uint32_t>(call, (BZ_W(29) + 0x6e8u), BZ_F(29));
    st<uint32_t>(call, (BZ_W(29) + 0x6e0u), BZ_F(28));
    st<uint32_t>(call, (BZ_W(29) + 0x6d8u), BZ_F(27));
    st<uint32_t>(call, (BZ_W(29) + 0x6d0u), BZ_F(26));
    st<uint32_t>(call, (BZ_W(29) + 0x6c8u), BZ_F(25));
    st<uint32_t>(call, (BZ_W(29) + 0x6c0u), BZ_F(24));
    st<uint32_t>(call, (BZ_W(29) + 0x6b8u), BZ_F(23));
    st<uint32_t>(call, (BZ_W(29) + 0x6b0u), BZ_F(22));
    st<uint32_t>(call, (BZ_W(29) + 0x6a8u), BZ_F(21));
    st<uint32_t>(call, (BZ_W(29) + 0x6a0u), BZ_F(20));
    st<uint32_t>(call, (BZ_W(30) + 0x5e4u), BZ_W(4));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c5cu))); // get_eh_context
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x217694u)) return; }
L_217694:;
    st<uint32_t>(call, (BZ_W(30) + 0x5e8u), BZ_W(2));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x2f0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u)));
    st<uint32_t>(call, (BZ_W(30) + 0x5ecu), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x8u)));
    { const bool c = BZ_D(2) != BZ_D(0); st<uint32_t>(call, (BZ_W(30) + 0x5e0u), BZ_W(30)); if (c) { goto L_2176b8; } }
     if (call.callGuest(8, 0x2168a8u, 0x2176b8u)) return; // __terminate
L_2176b8:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e4u)));
    BZ_D(7) = bozo::sx32(BZ_W(30) + 0x5e0u);
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u)));
    st<uint32_t>(call, (BZ_W(5) + 0xcu), BZ_W(6));
    st<uint32_t>(call, (BZ_W(30) + 0x5f0u), BZ_W(7));
    BZ_D(8) = 0x210000ull;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e0u)));
    BZ_D(4) = bozo::sx32(BZ_W(8) + 0x76ccu); if (call.callGuest(8, 0x21a858u, 0x2176dcu)) return; // __frame_state_for
L_2176dc:;
    BZ_D(3) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(3) != BZ_D(0); st<uint32_t>(call, (BZ_W(30) + 0x5e0u), BZ_W(2)); if (c) { goto L_2176f4; } }
     if (call.callGuest(8, 0x2168a8u, 0x2176f0u)) return; // __terminate
L_2176f0:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e0u)));
L_2176f4:;
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x700u);
    BZ_D(4) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, BZ_W(3), BZ_W(2));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5ecu)));
    BZ_D(3) = bozo::sx32(BZ_W(4) + 0x2e0u);
L_217708:;
    BZ_D(5) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(6) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    BZ_D(7) = ld<uint64_t>(call, (BZ_W(4) + 0x10u));
    BZ_D(8) = ld<uint64_t>(call, (BZ_W(4) + 0x18u));
    st<uint64_t>(call, BZ_W(2), BZ_D(5));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(6));
    st<uint64_t>(call, (BZ_W(2) + 0x10u), BZ_D(7));
    st<uint64_t>(call, (BZ_W(2) + 0x18u), BZ_D(8));
    BZ_D(4) = bozo::sx32(BZ_W(4) + 0x20u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x20u);
    { const bool c = BZ_D(4) != BZ_D(3);  if (c) { if (call.checkpoint(32, 0x217708u)) return; goto L_217708; } }
    BZ_D(3) = ld<uint64_t>(call, BZ_W(4));
    BZ_D(5) = ld<uint64_t>(call, (BZ_W(4) + 0x8u));
    st<uint64_t>(call, BZ_W(2), BZ_D(3));
    st<uint64_t>(call, (BZ_W(2) + 0x8u), BZ_D(5));
    BZ_D(2) = bozo::sx32(BZ_W(30) + 0x690u);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5ecu)));
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5f0u)));
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (call.callGuest(8, 0x217110u, 0x217768u)) return; // throw_helper
L_217768:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e0u)));
    BZ_D(3) = 0x210000ull;
    BZ_D(8) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5ecu)));
    BZ_D(5) = bozo::sx32(BZ_W(3) + 0x7798u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(6)));
    BZ_D(4) = bozo::sx32(BZ_W(30) + 0x690u);
    BZ_D(7) = bozo::sx32(ld<uint32_t>(call, BZ_W(8)));
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(30) + 0x5e8u))); goto L_2177a0;
L_217798:;
    { const uint32_t target = BZ_W(4); BZ_D(29) = bozo::sx32(BZ_W(29) + BZ_W(3)); if (call.checkpoint(8, target)) return; if (bozo_jump(rdram, ctx, rt, target)) return; if (target == entryRa) { call.returnTo(target); return; } call.jumpGuest(target); return; }
L_2177a0:;
    BZ_D(29) = BZ_D(30) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x690u));
    BZ_D(30) = ld<uint64_t>(call, (BZ_W(29) + 0x680u));
    BZ_D(23) = ld<uint64_t>(call, (BZ_W(29) + 0x670u));
    BZ_D(22) = ld<uint64_t>(call, (BZ_W(29) + 0x660u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x650u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x640u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x630u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x620u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x610u));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x600u));
    BZ_F(31) = ld<uint32_t>(call, (BZ_W(29) + 0x6f8u));
    BZ_F(30) = ld<uint32_t>(call, (BZ_W(29) + 0x6f0u));
    BZ_F(29) = ld<uint32_t>(call, (BZ_W(29) + 0x6e8u));
    BZ_F(28) = ld<uint32_t>(call, (BZ_W(29) + 0x6e0u));
    BZ_F(27) = ld<uint32_t>(call, (BZ_W(29) + 0x6d8u));
    BZ_F(26) = ld<uint32_t>(call, (BZ_W(29) + 0x6d0u));
    BZ_F(25) = ld<uint32_t>(call, (BZ_W(29) + 0x6c8u));
    BZ_F(24) = ld<uint32_t>(call, (BZ_W(29) + 0x6c0u));
    BZ_F(23) = ld<uint32_t>(call, (BZ_W(29) + 0x6b8u));
    BZ_F(22) = ld<uint32_t>(call, (BZ_W(29) + 0x6b0u));
    BZ_F(21) = ld<uint32_t>(call, (BZ_W(29) + 0x6a8u));
    BZ_F(20) = ld<uint32_t>(call, (BZ_W(29) + 0x6a0u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x700u); return; }
}
TMB_RESUMES(0x217620, 0x217694u, 0x2176b8u, 0x2176dcu, 0x2176f0u, 0x2176f4u, 0x217708u, 0x217768u, 0x217798u, 0x2177a0u);

TMB_WAITS(0x217620);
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

// __fixunssfdi
TMB_ROUTINE(0x217878, "__fixunssfdi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217890u: goto L_217890;
    case 0x2178a0u: goto L_2178a0;
    case 0x2178b8u: goto L_2178b8;
    case 0x2178c0u: goto L_2178c0;
    case 0x2178d4u: goto L_2178d4;
    case 0x2178dcu: goto L_2178dc;
    case 0x2178e8u: goto L_2178e8;
    case 0x2178f4u: goto L_2178f4;
    case 0x2178f8u: goto L_2178f8;
    case 0x217900u: goto L_217900;
    case 0x217914u: goto L_217914;
    case 0x217924u: goto L_217924;
    case 0x21792cu: goto L_21792c;
    case 0x21793cu: goto L_21793c;
    case 0x217944u: goto L_217944;
    case 0x217950u: goto L_217950;
    case 0x217954u: goto L_217954;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x219b38u, 0x217890u)) return; // fptodp
L_217890:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2178a0u)) return; // dpcmp
L_2178a0:;
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_217954; } }
    BZ_D(5) = BZ_D(0) | 0xf7c0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2178b8u)) return; // dpmul
L_2178b8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2186e0u, 0x2178c0u)) return; // dptoul
L_2178c0:;
    BZ_D(16) = BZ_D(2) << 32;
    { const bool c = BZ_SD(16) < 0; BZ_D(2) = BZ_D(16) & 0x1ull; if (c) { goto L_2178dc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217970u, 0x2178d4u)) return; // __floatdidf
L_2178d4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_2178f8;
L_2178dc:;
    BZ_D(4) = BZ_D(16) >> 1;
    BZ_D(4) = BZ_D(2) | BZ_D(4); if (call.callGuest(8, 0x217970u, 0x2178e8u)) return; // __floatdidf
L_2178e8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2178f4u)) return; // dpadd
L_2178f4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_2178f8:;
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x217900u)) return; // dpsub
L_217900:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x217914u)) return; // dpcmp
L_217914:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_21793c; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x217924u)) return; // dpsub
L_217924:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2186e0u, 0x21792cu)) return; // dptoul
L_21792c:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) - BZ_D(2); goto L_217950;
L_21793c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x2186e0u, 0x217944u)) return; // dptoul
L_217944:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) + BZ_D(2);
L_217950:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_217954:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x217878, 0x217890u, 0x2178a0u, 0x2178b8u, 0x2178c0u, 0x2178d4u, 0x2178dcu, 0x2178e8u, 0x2178f4u, 0x2178f8u, 0x217900u, 0x217914u, 0x217924u, 0x21792cu, 0x21793cu, 0x217944u, 0x217950u, 0x217954u);

// __floatdidf
TMB_ROUTINE(0x217970, "__floatdidf", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x217998u: goto L_217998;
    case 0x2179a4u: goto L_2179a4;
    case 0x2179b0u: goto L_2179b0;
    case 0x2179d0u: goto L_2179d0;
    case 0x2179e8u: goto L_2179e8;
    case 0x2179ecu: goto L_2179ec;
    case 0x2179f4u: goto L_2179f4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(0) | 0x81e0ull;
    BZ_D(17) = BZ_D(17) << 47;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(16) >> 32);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
     if (call.callGuest(8, 0x218590u, 0x217998u)) return; // litodp
L_217998:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2179a4u)) return; // dpmul
L_2179a4:;
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x2179b0u)) return; // dpmul
L_2179b0:;
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) & BZ_D(2);
    BZ_D(16) = BZ_D(16) << 32;
    BZ_D(16) = static_cast<uint64_t>(BZ_SD(16) >> 32);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218590u, 0x2179d0u)) return; // litodp
L_2179d0:;
    { const bool c = BZ_SD(16) >= 0; BZ_D(4) = BZ_D(17) + BZ_D(0); if (c) { goto L_2179ec; } }
    BZ_D(5) = BZ_D(0) | 0x83e0ull;
    BZ_D(5) = BZ_D(5) << 47;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2179e8u)) return; // dpadd
L_2179e8:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_2179ec:;
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2179f4u)) return; // dpadd
L_2179f4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x217970, 0x217998u, 0x2179a4u, 0x2179b0u, 0x2179d0u, 0x2179e8u, 0x2179ecu, 0x2179f4u);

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

// __muldi3
TMB_ROUTINE(0x217ae8, "__muldi3", leaf, none)
{
    TMB_LIFTED;
    BZ_D(6) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(3) = bozo::mult(ctx->hi, ctx->lo, BZ_W(4), BZ_W(3));
    BZ_D(6) = bozo::mult(ctx->hi1, ctx->lo1, BZ_W(6), BZ_W(5));
    bozo::multu(ctx->hi, ctx->lo, BZ_W(4), BZ_W(5));
    BZ_D(4) = ctx->lo;
    BZ_D(2) = ctx->hi;
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(4) = BZ_D(4) | BZ_D(2);
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(5) = BZ_D(5) >> 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_D(4) = BZ_D(4) & BZ_D(5);
    BZ_D(2) = BZ_D(2) << 32;
    { BZ_D(2) = BZ_D(4) | BZ_D(2); return; }
}

// __divdi3
TMB_ROUTINE(0x228970, "__divdi3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2289e0u: goto L_2289e0;
    case 0x228a3cu: goto L_228a3c;
    case 0x228a88u: goto L_228a88;
    case 0x228aa0u: goto L_228aa0;
    case 0x228adcu: goto L_228adc;
    case 0x228af4u: goto L_228af4;
    case 0x228b48u: goto L_228b48;
    case 0x228b4cu: goto L_228b4c;
    case 0x228b54u: goto L_228b54;
    case 0x228ba0u: goto L_228ba0;
    case 0x228bb4u: goto L_228bb4;
    case 0x228bc8u: goto L_228bc8;
    case 0x228be0u: goto L_228be0;
    case 0x228bf8u: goto L_228bf8;
    case 0x228c10u: goto L_228c10;
    case 0x228c4cu: goto L_228c4c;
    case 0x228c80u: goto L_228c80;
    case 0x228cd8u: goto L_228cd8;
    case 0x228cdcu: goto L_228cdc;
    case 0x228ce4u: goto L_228ce4;
    case 0x228d3cu: goto L_228d3c;
    case 0x228d40u: goto L_228d40;
    case 0x228d50u: goto L_228d50;
    case 0x228d68u: goto L_228d68;
    case 0x228db8u: goto L_228db8;
    case 0x228dbcu: goto L_228dbc;
    case 0x228dc4u: goto L_228dc4;
    case 0x228e10u: goto L_228e10;
    case 0x228e24u: goto L_228e24;
    case 0x228e34u: goto L_228e34;
    case 0x228e50u: goto L_228e50;
    case 0x228e68u: goto L_228e68;
    case 0x228eb0u: goto L_228eb0;
    case 0x228eecu: goto L_228eec;
    case 0x228f40u: goto L_228f40;
    case 0x228f44u: goto L_228f44;
    case 0x228f4cu: goto L_228f4c;
    case 0x228fa4u: goto L_228fa4;
    case 0x228fa8u: goto L_228fa8;
    case 0x228fe8u: goto L_228fe8;
    case 0x228ff0u: goto L_228ff0;
    case 0x228ff4u: goto L_228ff4;
    case 0x229054u: goto L_229054;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(9) = BZ_D(5) + BZ_D(0);
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    BZ_D(4) = BZ_D(10) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const bool c = BZ_SD(4) >= 0; BZ_D(15) = BZ_D(0) + BZ_D(0); if (c) { goto L_2289e0; } }
    BZ_D(2) = BZ_D(8) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(4));
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(15) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(6) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(6) = BZ_D(6) & BZ_D(4);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(8) = BZ_D(6) | BZ_D(3);
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(8) >> 32);
L_2289e0:;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(9) >> 32);
    { const bool c = BZ_SD(4) >= 0;  if (c) { goto L_228a3c; } }
    BZ_D(2) = BZ_D(9) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(7) = BZ_D(7) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(4));
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(15) = ~(BZ_D(0) | BZ_D(15));
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(7) = BZ_D(7) & BZ_D(4);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(9) = BZ_D(7) | BZ_D(3);
L_228a3c:;
    BZ_D(12) = BZ_D(8) << 32;
    BZ_D(12) = static_cast<uint64_t>(BZ_SD(12) >> 32);
    BZ_D(5) = static_cast<uint64_t>(BZ_SD(9) >> 32);
    BZ_D(10) = BZ_D(10) << 32;
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(10) >> 32);
    BZ_D(8) = BZ_D(9) << 32;
    BZ_D(8) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    { const bool c = BZ_D(5) != BZ_D(0); BZ_D(2) = BZ_D(10) < BZ_D(5) ? 1u : 0u; if (c) { goto L_228e24; } }
    BZ_D(2) = BZ_D(10) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_228bb4; } }
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_228a88; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_228aa0;
L_228a88:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_228aa0:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6930u); // o__clz_tab_4f6930
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(3));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_228adc; } }
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(2) & 31u));
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(6) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(6) & 31u));
L_228adc:;
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(9) = BZ_D(8) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(12) >> 16);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x228af0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228af4; } }
L_228af4:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(9));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_228b4c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_228b48; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_228b4c; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
L_228b48:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_228b4c:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x228b50u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228b54; } }
L_228b54:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = BZ_D(12) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(9));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); if (c) { goto L_228ba0; } }
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_228ba0; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_228ba0; } }
L_228ba0:;
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) | BZ_D(5); goto L_228fe8;
L_228bb4:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u; if (c) { goto L_228be0; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { ctx->pc = 0x228bc4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228bc8; } }
L_228bc8:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(5));
    BZ_D(2) = ctx->lo;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
L_228be0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_228bf8; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_228c10;
L_228bf8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_228c10:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6930u); // o__clz_tab_4f6930
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(3));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_228c4c; } }
    BZ_D(10) = bozo::sx32(BZ_W(10) - BZ_W(8));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(9) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(11) = BZ_D(8) & 0xffffull; goto L_228d50;
L_228c4c:;
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(7) & 31u));
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(6) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(10) >> (BZ_W(7) & 31u));
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(6) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(9) = bozo::sx32(BZ_W(8) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(9));
    BZ_D(11) = BZ_D(8) & 0xffffull;
    BZ_D(5) = BZ_D(9) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(10) >> 16);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x228c7cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_228c80; } }
L_228c80:;
    BZ_D(13) = BZ_D(11) + BZ_D(0);
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(11));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_228cdc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_228cd8; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_228cdc; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
L_228cd8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_228cdc:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x228ce0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228ce4; } }
L_228ce4:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = BZ_D(10) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(13));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(7) << 32; if (c) { goto L_228d40; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_228d3c; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(7) << 32; if (c) { goto L_228d40; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
L_228d3c:;
    BZ_D(2) = BZ_D(7) << 32;
L_228d40:;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(13) = BZ_D(2) | BZ_D(5);
L_228d50:;
    BZ_D(5) = BZ_D(9) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(12) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5));
    BZ_D(9) = BZ_D(11) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x228d64u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228d68; } }
L_228d68:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(9));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_228dbc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_228db8; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_228dbc; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
L_228db8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_228dbc:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x228dc0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228dc4; } }
L_228dc4:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = BZ_D(12) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(9));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); if (c) { goto L_228e10; } }
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_228e10; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_228e10; } }
L_228e10:;
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) | BZ_D(5); goto L_228ff0;
L_228e24:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_228e34; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_228fe8;
L_228e34:;
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_228e50; } }
    BZ_D(2) = BZ_D(5) < 0x100ull ? 1u : 0u;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(6) = BZ_D(0); goto L_228e68;
L_228e50:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
L_228e68:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(5) >> (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6930u); // o__clz_tab_4f6930
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(3));
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(6)); goto L_228eb0; } }
    BZ_D(2) = BZ_D(5) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_228fe8; } }
    BZ_D(2) = BZ_D(12) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_228fe8; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_228fe8;
L_228eb0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) << (BZ_W(6) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(12) >> (BZ_W(7) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(8) >> (BZ_W(7) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(10) >> (BZ_W(7) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(10) << (BZ_W(6) & 31u));
    BZ_D(10) = BZ_D(2) | BZ_D(4);
    BZ_D(5) = BZ_D(5) | BZ_D(3);
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(6) & 31u));
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(6) & 31u));
    BZ_D(6) = bozo::sx32(BZ_W(5) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(6));
    BZ_D(11) = BZ_D(5) & 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(10) >> 16);
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x228ee8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228eec; } }
L_228eec:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(9), BZ_W(11));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_228f44; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = BZ_D(3) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu); if (c) { goto L_228f40; } }
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_228f44; } }
    BZ_D(9) = bozo::sx32(BZ_W(9) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
L_228f40:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
L_228f44:;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x228f48u; bozo_break(rdram, ctx, rt, 0x7u); goto L_228f4c; } }
L_228f4c:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = BZ_D(10) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(11));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(9) << 32; if (c) { goto L_228fa8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(2) = BZ_D(3) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_228fa4; } }
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(9) << 32; if (c) { goto L_228fa8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
L_228fa4:;
    BZ_D(2) = BZ_D(9) << 32;
L_228fa8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) | BZ_D(6);
    bozo::multu(ctx->hi, ctx->lo, BZ_W(5), BZ_W(8));
    BZ_D(6) = ctx->hi;
    BZ_D(4) = ctx->lo;
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_228fe8; } }
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(13) = BZ_D(0) + BZ_D(0); if (c) { goto L_228ff0; } }
    BZ_D(2) = BZ_D(12) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(5) << 32; if (c) { goto L_228ff4; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
L_228fe8:;
    BZ_D(13) = BZ_D(0) + BZ_D(0);
L_228ff0:;
    BZ_D(2) = BZ_D(5) << 32;
L_228ff4:;
    BZ_D(3) = BZ_D(13) << 32;
    BZ_D(24) = BZ_D(2) >> 32;
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(5) = BZ_D(5) >> 32;
    { const bool c = BZ_D(15) == BZ_D(0); BZ_D(4) = BZ_D(24) | BZ_D(3); if (c) { goto L_229054; } }
    BZ_D(2) = BZ_D(4) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(14) = BZ_D(14) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(4));
    BZ_D(14) = BZ_D(14) | BZ_D(2);
    BZ_D(3) = BZ_D(14) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(0) < BZ_D(3) ? 1u : 0u;
    BZ_D(14) = BZ_D(14) & BZ_D(5);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(4) = BZ_D(14) | BZ_D(4);
L_229054:;
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}
TMB_RESUMES(0x228970, 0x2289e0u, 0x228a3cu, 0x228a88u, 0x228aa0u, 0x228adcu, 0x228af4u, 0x228b48u, 0x228b4cu, 0x228b54u, 0x228ba0u, 0x228bb4u, 0x228bc8u, 0x228be0u, 0x228bf8u, 0x228c10u, 0x228c4cu, 0x228c80u, 0x228cd8u, 0x228cdcu, 0x228ce4u, 0x228d3cu, 0x228d40u, 0x228d50u, 0x228d68u, 0x228db8u, 0x228dbcu, 0x228dc4u, 0x228e10u, 0x228e24u, 0x228e34u, 0x228e50u, 0x228e68u, 0x228eb0u, 0x228eecu, 0x228f40u, 0x228f44u, 0x228f4cu, 0x228fa4u, 0x228fa8u, 0x228fe8u, 0x228ff0u, 0x228ff4u, 0x229054u);

// __fixunsdfdi
TMB_ROUTINE(0x229060, "__fixunsdfdi", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x229080u: goto L_229080;
    case 0x229098u: goto L_229098;
    case 0x2290a0u: goto L_2290a0;
    case 0x2290b4u: goto L_2290b4;
    case 0x2290bcu: goto L_2290bc;
    case 0x2290c8u: goto L_2290c8;
    case 0x2290d4u: goto L_2290d4;
    case 0x2290d8u: goto L_2290d8;
    case 0x2290e0u: goto L_2290e0;
    case 0x2290f4u: goto L_2290f4;
    case 0x229104u: goto L_229104;
    case 0x22910cu: goto L_22910c;
    case 0x22911cu: goto L_22911c;
    case 0x229124u: goto L_229124;
    case 0x229130u: goto L_229130;
    case 0x229134u: goto L_229134;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    BZ_D(5) = BZ_D(0) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, BZ_W(29), BZ_D(16)); if (call.callGuest(8, 0x218540u, 0x229080u)) return; // dpcmp
L_229080:;
    { const bool c = BZ_SD(2) < 0; BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_229134; } }
    BZ_D(5) = BZ_D(0) | 0xf7c0ull;
    BZ_D(5) = BZ_D(5) << 46;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218018u, 0x229098u)) return; // dpmul
L_229098:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2186e0u, 0x2290a0u)) return; // dptoul
L_2290a0:;
    BZ_D(16) = BZ_D(2) << 32;
    { const bool c = BZ_SD(16) < 0; BZ_D(2) = BZ_D(16) & 0x1ull; if (c) { goto L_2290bc; } }
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x217970u, 0x2290b4u)) return; // __floatdidf
L_2290b4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); goto L_2290d8;
L_2290bc:;
    BZ_D(4) = BZ_D(16) >> 1;
    BZ_D(4) = BZ_D(2) | BZ_D(4); if (call.callGuest(8, 0x217970u, 0x2290c8u)) return; // __floatdidf
L_2290c8:;
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x217f58u, 0x2290d4u)) return; // dpadd
L_2290d4:;
    BZ_D(4) = BZ_D(17) + BZ_D(0);
L_2290d8:;
    BZ_D(5) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x2290e0u)) return; // dpsub
L_2290e0:;
    BZ_D(18) = BZ_D(0) + BZ_D(0);
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(18) + BZ_D(0);
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x218540u, 0x2290f4u)) return; // dpcmp
L_2290f4:;
    { const bool c = BZ_SD(2) >= 0; BZ_D(4) = BZ_D(18) + BZ_D(0); if (c) { goto L_22911c; } }
    BZ_D(5) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x217fb0u, 0x229104u)) return; // dpsub
L_229104:;
    BZ_D(4) = BZ_D(2) + BZ_D(0); if (call.callGuest(8, 0x2186e0u, 0x22910cu)) return; // dptoul
L_22910c:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) - BZ_D(2); goto L_229130;
L_22911c:;
    BZ_D(4) = BZ_D(17) + BZ_D(0); if (call.callGuest(8, 0x2186e0u, 0x229124u)) return; // dptoul
L_229124:;
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(16) = BZ_D(16) + BZ_D(2);
L_229130:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_229134:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x229060, 0x229080u, 0x229098u, 0x2290a0u, 0x2290b4u, 0x2290bcu, 0x2290c8u, 0x2290d4u, 0x2290d8u, 0x2290e0u, 0x2290f4u, 0x229104u, 0x22910cu, 0x22911cu, 0x229124u, 0x229130u, 0x229134u);

// __moddi3
TMB_ROUTINE(0x229150, "__moddi3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2291c4u: goto L_2291c4;
    case 0x229218u: goto L_229218;
    case 0x229268u: goto L_229268;
    case 0x229280u: goto L_229280;
    case 0x2292bcu: goto L_2292bc;
    case 0x2292d0u: goto L_2292d0;
    case 0x2292e4u: goto L_2292e4;
    case 0x2292f8u: goto L_2292f8;
    case 0x229310u: goto L_229310;
    case 0x229328u: goto L_229328;
    case 0x229360u: goto L_229360;
    case 0x229394u: goto L_229394;
    case 0x2293e0u: goto L_2293e0;
    case 0x2293e4u: goto L_2293e4;
    case 0x2293f4u: goto L_2293f4;
    case 0x229438u: goto L_229438;
    case 0x22943cu: goto L_22943c;
    case 0x229448u: goto L_229448;
    case 0x229454u: goto L_229454;
    case 0x229498u: goto L_229498;
    case 0x22949cu: goto L_22949c;
    case 0x2294acu: goto L_2294ac;
    case 0x2294ecu: goto L_2294ec;
    case 0x229504u: goto L_229504;
    case 0x229524u: goto L_229524;
    case 0x229548u: goto L_229548;
    case 0x229560u: goto L_229560;
    case 0x2295a0u: goto L_2295a0;
    case 0x2295b0u: goto L_2295b0;
    case 0x2295c8u: goto L_2295c8;
    case 0x229604u: goto L_229604;
    case 0x229658u: goto L_229658;
    case 0x22965cu: goto L_22965c;
    case 0x229664u: goto L_229664;
    case 0x2296bcu: goto L_2296bc;
    case 0x2296c0u: goto L_2296c0;
    case 0x229700u: goto L_229700;
    case 0x229710u: goto L_229710;
    case 0x229748u: goto L_229748;
    case 0x22974cu: goto L_22974c;
    case 0x2297a8u: goto L_2297a8;
    default: break;
    }
    BZ_D(8) = BZ_D(4) + BZ_D(0);
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(16));
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    BZ_D(4) = BZ_D(10) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    { const bool c = BZ_SD(4) >= 0; BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_2291c4; } }
    BZ_D(2) = BZ_D(8) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(6) = BZ_D(6) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(4));
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(4) = 0xffffffffffff0000ull;
    BZ_D(4) = BZ_D(4) >> 32;
    BZ_D(6) = BZ_D(6) | BZ_D(2);
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(2) = BZ_D(6) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = BZ_D(0) < BZ_D(2) ? 1u : 0u;
    BZ_D(6) = BZ_D(6) & BZ_D(4);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(8) = BZ_D(6) | BZ_D(3);
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(8) >> 32);
L_2291c4:;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    { const bool c = BZ_SD(4) >= 0; BZ_D(4) = bozo::sx32(BZ_W(0) - BZ_W(4)); if (c) { goto L_229218; } }
    BZ_D(2) = BZ_D(5) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(7) = BZ_D(7) & BZ_D(3);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(5) = 0xffffffffffff0000ull;
    BZ_D(5) = BZ_D(5) >> 32;
    BZ_D(7) = BZ_D(7) | BZ_D(2);
    BZ_D(3) = BZ_D(7) << 32;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(3) = BZ_D(0) < BZ_D(3) ? 1u : 0u;
    BZ_D(7) = BZ_D(7) & BZ_D(5);
    BZ_D(4) = bozo::sx32(BZ_W(4) - BZ_W(3));
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(5) = BZ_D(7) | BZ_D(4);
L_229218:;
    BZ_D(12) = BZ_D(8) << 32;
    BZ_D(12) = static_cast<uint64_t>(BZ_SD(12) >> 32);
    BZ_D(9) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(10) = BZ_D(10) << 32;
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(10) >> 32);
    BZ_D(8) = BZ_D(5) << 32;
    BZ_D(8) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(25) = BZ_D(29) + BZ_D(0); if (c) { goto L_229504; } }
    BZ_D(2) = BZ_D(10) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_2292d0; } }
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229268; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229280;
L_229268:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229280:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6a30u); // o__clz_tab_4f6a30
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(13) = bozo::sx32(BZ_W(6) - BZ_W(3));
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(13)); if (c) { goto L_2292bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(13) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(2) & 31u));
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(13) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(13) & 31u));
L_2292bc:;
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(7) = BZ_D(8) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5)); goto L_229448;
L_2292d0:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u; if (c) { goto L_2292f8; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { ctx->pc = 0x2292e0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2292e4; } }
L_2292e4:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(2) = ctx->lo;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
L_2292f8:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229310; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229328;
L_229310:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229328:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6a30u); // o__clz_tab_4f6a30
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(13) = bozo::sx32(BZ_W(6) - BZ_W(3));
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(14) = bozo::sx32(BZ_W(6) - BZ_W(13)); if (c) { goto L_229360; } }
    BZ_D(10) = bozo::sx32(BZ_W(10) - BZ_W(8));
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(9) = BZ_D(8) & 0xffffull; goto L_22943c;
L_229360:;
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(13) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(14) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(10) >> (BZ_W(14) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(13) & 31u));
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(13) & 31u));
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(5));
    BZ_D(9) = BZ_D(8) & 0xffffull;
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(10) >> 16);
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x229390u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229394; } }
L_229394:;
    BZ_D(11) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_2293e4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_2293e4; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_2293e0; } }
L_2293e0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_2293e4:;
    BZ_D(4) = BZ_D(10) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x2293f0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2293f4; } }
L_2293f4:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(11));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_22943c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6)); if (c) { goto L_22943c; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_229438; } }
L_229438:;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_22943c:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5));
    BZ_D(7) = BZ_D(9) + BZ_D(0);
L_229448:;
    BZ_D(4) = bozo::sx32(BZ_W(12) >> 16);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x229450u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229454; } }
L_229454:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_22949c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_22949c; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_229498; } }
L_229498:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_22949c:;
    BZ_D(4) = BZ_D(12) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x2294a8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2294ac; } }
L_2294ac:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_2294ec; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u; if (c) { goto L_2294ec; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_2294ec; } }
L_2294ec:;
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(3) - BZ_W(6)); if (c) { goto L_22974c; } }
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(13) & 31u));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(15) = BZ_D(2) >> 32; goto L_229748;
L_229504:;
    BZ_D(2) = BZ_D(10) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(12) << 32; if (c) { goto L_229524; } }
    BZ_D(3) = BZ_D(10) << 32;
    BZ_D(15) = BZ_D(2) >> 32;
    BZ_D(15) = BZ_D(15) | BZ_D(3);
    st<uint64_t>(call, BZ_W(29), BZ_D(15)); goto L_22974c;
L_229524:;
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229548; } }
    BZ_D(2) = BZ_D(9) < 0x100ull ? 1u : 0u;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(6) = BZ_D(0); goto L_229560;
L_229548:;
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(6) = BZ_D(3);
L_229560:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(9) >> (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6a30u); // o__clz_tab_4f6a30
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(6));
    BZ_D(13) = bozo::sx32(BZ_W(5) - BZ_W(3));
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(14) = bozo::sx32(BZ_W(5) - BZ_W(13)); if (c) { goto L_2295c8; } }
    BZ_D(2) = BZ_D(9) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(12) - BZ_W(8)); if (c) { goto L_2295a0; } }
    BZ_D(2) = BZ_D(12) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_2295b0; } }
L_2295a0:;
    BZ_D(3) = bozo::sx32(BZ_W(10) - BZ_W(9));
    BZ_D(2) = BZ_D(12) < BZ_D(4) ? 1u : 0u;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(12) = BZ_D(4) + BZ_D(0);
L_2295b0:;
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(2) = BZ_D(12) << 32; if (c) { goto L_22974c; } }
    BZ_D(3) = BZ_D(10) << 32;
    BZ_D(15) = BZ_D(2) >> 32;
    BZ_D(15) = BZ_D(15) | BZ_D(3); goto L_229748;
L_2295c8:;
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(13) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(14) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(10) >> (BZ_W(14) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(14) & 31u));
    BZ_D(5) = bozo::sx32(BZ_W(9) << (BZ_W(13) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(9) = BZ_D(5) | BZ_D(4);
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(13) & 31u));
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(13) & 31u));
    BZ_D(6) = bozo::sx32(BZ_W(9) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(6));
    BZ_D(5) = BZ_D(9) & 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(10) >> 16);
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x229600u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229604; } }
L_229604:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(5));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_22965c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu); if (c) { goto L_229658; } }
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_22965c; } }
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
L_229658:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
L_22965c:;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x229660u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229664; } }
L_229664:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = BZ_D(10) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(5));
    BZ_D(5) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(11) << 32; if (c) { goto L_2296c0; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(2) = BZ_D(5) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_2296bc; } }
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(11) << 32; if (c) { goto L_2296c0; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
L_2296bc:;
    BZ_D(2) = BZ_D(11) << 32;
L_2296c0:;
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(7));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    bozo::multu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(7) = ctx->hi;
    BZ_D(6) = ctx->lo;
    BZ_D(3) = BZ_D(10) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(6) - BZ_W(8)); if (c) { goto L_229700; } }
    { const bool c = BZ_D(7) != BZ_D(10); BZ_D(2) = BZ_D(12) < BZ_D(6) ? 1u : 0u; if (c) { goto L_229710; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_229710; } }
L_229700:;
    BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(9));
    BZ_D(2) = BZ_D(6) < BZ_D(4) ? 1u : 0u;
    BZ_D(7) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
L_229710:;
    { const bool c = BZ_D(25) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(12) - BZ_W(6)); if (c) { goto L_22974c; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) - BZ_W(7));
    BZ_D(2) = BZ_D(12) < BZ_D(4) ? 1u : 0u;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(10) << (BZ_W(14) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> (BZ_W(13) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(10) >> (BZ_W(13) & 31u));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(15) = BZ_D(5) >> 32;
    BZ_D(15) = BZ_D(15) | BZ_D(2);
L_229748:;
    st<uint64_t>(call, BZ_W(25), BZ_D(15));
L_22974c:;
    { const bool c = BZ_D(16) == BZ_D(0); BZ_D(3) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_2297a8; } }
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0xffffffffu);
    BZ_D(4) = BZ_D(4) << 32;
    BZ_D(24) = BZ_D(24) & BZ_D(4);
    BZ_D(2) = BZ_D(3) << 32;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(2) = bozo::sx32(BZ_W(0) - BZ_W(2));
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(3) = bozo::sx32(BZ_W(0) - BZ_W(3));
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(24) = BZ_D(24) | BZ_D(2);
    BZ_D(4) = BZ_D(24) << 32;
    BZ_D(4) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) >> 32;
    BZ_D(4) = BZ_D(0) < BZ_D(4) ? 1u : 0u;
    BZ_D(24) = BZ_D(24) & BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(4));
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(24) = BZ_D(24) | BZ_D(3);
    st<uint64_t>(call, BZ_W(29), BZ_D(24));
L_2297a8:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(16) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x40u); return; }
}
TMB_RESUMES(0x229150, 0x2291c4u, 0x229218u, 0x229268u, 0x229280u, 0x2292bcu, 0x2292d0u, 0x2292e4u, 0x2292f8u, 0x229310u, 0x229328u, 0x229360u, 0x229394u, 0x2293e0u, 0x2293e4u, 0x2293f4u, 0x229438u, 0x22943cu, 0x229448u, 0x229454u, 0x229498u, 0x22949cu, 0x2294acu, 0x2294ecu, 0x229504u, 0x229524u, 0x229548u, 0x229560u, 0x2295a0u, 0x2295b0u, 0x2295c8u, 0x229604u, 0x229658u, 0x22965cu, 0x229664u, 0x2296bcu, 0x2296c0u, 0x229700u, 0x229710u, 0x229748u, 0x22974cu, 0x2297a8u);

// __udivdi3
TMB_ROUTINE(0x2297b8, "__udivdi3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x229800u: goto L_229800;
    case 0x229818u: goto L_229818;
    case 0x229854u: goto L_229854;
    case 0x22986cu: goto L_22986c;
    case 0x2298c0u: goto L_2298c0;
    case 0x2298c4u: goto L_2298c4;
    case 0x2298ccu: goto L_2298cc;
    case 0x229918u: goto L_229918;
    case 0x22992cu: goto L_22992c;
    case 0x229940u: goto L_229940;
    case 0x229958u: goto L_229958;
    case 0x229970u: goto L_229970;
    case 0x229988u: goto L_229988;
    case 0x2299c4u: goto L_2299c4;
    case 0x2299f8u: goto L_2299f8;
    case 0x229a50u: goto L_229a50;
    case 0x229a54u: goto L_229a54;
    case 0x229a5cu: goto L_229a5c;
    case 0x229ab4u: goto L_229ab4;
    case 0x229ab8u: goto L_229ab8;
    case 0x229ac8u: goto L_229ac8;
    case 0x229ae0u: goto L_229ae0;
    case 0x229b30u: goto L_229b30;
    case 0x229b34u: goto L_229b34;
    case 0x229b3cu: goto L_229b3c;
    case 0x229b88u: goto L_229b88;
    case 0x229b9cu: goto L_229b9c;
    case 0x229bb0u: goto L_229bb0;
    case 0x229bd0u: goto L_229bd0;
    case 0x229be8u: goto L_229be8;
    case 0x229c30u: goto L_229c30;
    case 0x229c6cu: goto L_229c6c;
    case 0x229cc0u: goto L_229cc0;
    case 0x229cc4u: goto L_229cc4;
    case 0x229cccu: goto L_229ccc;
    case 0x229d24u: goto L_229d24;
    case 0x229d28u: goto L_229d28;
    case 0x229d68u: goto L_229d68;
    case 0x229d70u: goto L_229d70;
    case 0x229d74u: goto L_229d74;
    default: break;
    }
    BZ_D(8) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(11) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(9) = BZ_D(5) << 32;
    BZ_D(9) = static_cast<uint64_t>(BZ_SD(9) >> 32);
    BZ_D(12) = BZ_D(4) << 32;
    BZ_D(12) = static_cast<uint64_t>(BZ_SD(12) >> 32);
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u); if (c) { goto L_229b9c; } }
    BZ_D(2) = BZ_D(11) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_22992c; } }
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229800; } }
    BZ_D(2) = BZ_D(9) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229818;
L_229800:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229818:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(9) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6b30u); // o__clz_tab_4f6b30
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(3));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_229854; } }
    BZ_D(3) = bozo::sx32(BZ_W(11) << (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(2) & 31u));
    BZ_D(9) = bozo::sx32(BZ_W(9) << (BZ_W(6) & 31u));
    BZ_D(11) = BZ_D(3) | BZ_D(2);
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(6) & 31u));
L_229854:;
    BZ_D(5) = bozo::sx32(BZ_W(9) >> 16);
    BZ_D(8) = BZ_D(9) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(11), BZ_W(5));
    BZ_D(4) = bozo::sx32(BZ_W(12) >> 16);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x229868u; bozo_break(rdram, ctx, rt, 0x7u); goto L_22986c; } }
L_22986c:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(8));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_2298c4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_2298c0; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_2298c4; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
L_2298c0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_2298c4:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x2298c8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2298cc; } }
L_2298cc:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = BZ_D(12) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(8));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9)); if (c) { goto L_229918; } }
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_229918; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_229918; } }
L_229918:;
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) | BZ_D(5); goto L_229d68;
L_22992c:;
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u; if (c) { goto L_229958; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(9) == BZ_D(0); if (c) { ctx->pc = 0x22993cu; bozo_break(rdram, ctx, rt, 0x7u); goto L_229940; } }
L_229940:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(2) = ctx->lo;
    BZ_D(9) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
L_229958:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229970; } }
    BZ_D(2) = BZ_D(9) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229988;
L_229970:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229988:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(9) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6b30u); // o__clz_tab_4f6b30
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(3));
    { const bool c = BZ_D(6) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(6)); if (c) { goto L_2299c4; } }
    BZ_D(11) = bozo::sx32(BZ_W(11) - BZ_W(9));
    BZ_D(13) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(8) = bozo::sx32(BZ_W(9) >> 16);
    BZ_D(10) = BZ_D(9) & 0xffffull; goto L_229ac8;
L_2299c4:;
    BZ_D(3) = bozo::sx32(BZ_W(11) << (BZ_W(6) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(7) & 31u));
    BZ_D(9) = bozo::sx32(BZ_W(9) << (BZ_W(6) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(11) >> (BZ_W(7) & 31u));
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(6) & 31u));
    BZ_D(11) = BZ_D(3) | BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(9) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(8));
    BZ_D(10) = BZ_D(9) & 0xffffull;
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(11) >> 16);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x2299f4u; bozo_break(rdram, ctx, rt, 0x7u); goto L_2299f8; } }
L_2299f8:;
    BZ_D(13) = BZ_D(10) + BZ_D(0);
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(10));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229a54; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_229a50; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229a54; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
L_229a50:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_229a54:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x229a58u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229a5c; } }
L_229a5c:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = BZ_D(11) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(13));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(7) << 32; if (c) { goto L_229ab8; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_229ab4; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(7) << 32; if (c) { goto L_229ab8; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
L_229ab4:;
    BZ_D(2) = BZ_D(7) << 32;
L_229ab8:;
    BZ_D(11) = bozo::sx32(BZ_W(3) - BZ_W(6));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(13) = BZ_D(2) | BZ_D(5);
L_229ac8:;
    BZ_D(5) = BZ_D(8) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(12) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(11), BZ_W(5));
    BZ_D(8) = BZ_D(10) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x229adcu; bozo_break(rdram, ctx, rt, 0x7u); goto L_229ae0; } }
L_229ae0:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(7) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(7), BZ_W(8));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229b34; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu); if (c) { goto L_229b30; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229b34; } }
    BZ_D(7) = bozo::sx32(BZ_W(7) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
L_229b30:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_229b34:;
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x229b38u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229b3c; } }
L_229b3c:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    BZ_D(4) = BZ_D(12) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(5), BZ_W(8));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9)); if (c) { goto L_229b88; } }
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); if (c) { goto L_229b88; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_229b88; } }
L_229b88:;
    BZ_D(2) = BZ_D(7) << 32;
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) | BZ_D(5); goto L_229d70;
L_229b9c:;
    BZ_D(2) = BZ_D(11) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_229bb0; } }
    BZ_D(5) = BZ_D(0) + BZ_D(0); goto L_229d68;
L_229bb0:;
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229bd0; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229be8;
L_229bd0:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229be8:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6b30u); // o__clz_tab_4f6b30
    BZ_D(7) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(6) = bozo::sx32(BZ_W(7) - BZ_W(3));
    { const bool c = BZ_D(6) != BZ_D(0); if (c) { BZ_D(7) = bozo::sx32(BZ_W(7) - BZ_W(6)); goto L_229c30; } }
    BZ_D(2) = BZ_D(8) < BZ_D(11) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_229d68; } }
    BZ_D(2) = BZ_D(12) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(5) = BZ_D(0) + BZ_D(0); if (c) { goto L_229d68; } }
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u); goto L_229d68;
L_229c30:;
    BZ_D(5) = bozo::sx32(BZ_W(8) << (BZ_W(6) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(12) >> (BZ_W(7) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(9) >> (BZ_W(7) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(11) >> (BZ_W(7) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(11) << (BZ_W(6) & 31u));
    BZ_D(11) = BZ_D(2) | BZ_D(4);
    BZ_D(8) = BZ_D(5) | BZ_D(3);
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(6) & 31u));
    BZ_D(9) = bozo::sx32(BZ_W(9) << (BZ_W(6) & 31u));
    BZ_D(6) = bozo::sx32(BZ_W(8) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(6));
    BZ_D(5) = BZ_D(8) & 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(11) >> 16);
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x229c68u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229c6c; } }
L_229c6c:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(10) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_229cc4; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu); if (c) { goto L_229cc0; } }
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_229cc4; } }
    BZ_D(10) = bozo::sx32(BZ_W(10) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
L_229cc0:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
L_229cc4:;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x229cc8u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229ccc; } }
L_229ccc:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = BZ_D(11) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(5));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(10) << 32; if (c) { goto L_229d28; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_229d24; } }
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(10) << 32; if (c) { goto L_229d28; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
L_229d24:;
    BZ_D(2) = BZ_D(10) << 32;
L_229d28:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(5) = BZ_D(2) | BZ_D(6);
    bozo::multu(ctx->hi, ctx->lo, BZ_W(5), BZ_W(9));
    BZ_D(6) = ctx->hi;
    BZ_D(4) = ctx->lo;
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu); goto L_229d68; } }
    { const bool c = BZ_D(6) != BZ_D(3); BZ_D(13) = BZ_D(0) + BZ_D(0); if (c) { goto L_229d70; } }
    BZ_D(2) = BZ_D(12) < BZ_D(4) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(5) << 32; if (c) { goto L_229d74; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0xffffffffu);
L_229d68:;
    BZ_D(13) = BZ_D(0) + BZ_D(0);
L_229d70:;
    BZ_D(3) = BZ_D(5) << 32;
L_229d74:;
    BZ_D(2) = BZ_D(13) << 32;
    BZ_D(14) = BZ_D(3) >> 32;
    BZ_D(2) = BZ_D(14) | BZ_D(2);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2297b8, 0x229800u, 0x229818u, 0x229854u, 0x22986cu, 0x2298c0u, 0x2298c4u, 0x2298ccu, 0x229918u, 0x22992cu, 0x229940u, 0x229958u, 0x229970u, 0x229988u, 0x2299c4u, 0x2299f8u, 0x229a50u, 0x229a54u, 0x229a5cu, 0x229ab4u, 0x229ab8u, 0x229ac8u, 0x229ae0u, 0x229b30u, 0x229b34u, 0x229b3cu, 0x229b88u, 0x229b9cu, 0x229bb0u, 0x229bd0u, 0x229be8u, 0x229c30u, 0x229c6cu, 0x229cc0u, 0x229cc4u, 0x229cccu, 0x229d24u, 0x229d28u, 0x229d68u, 0x229d70u, 0x229d74u);

// __umoddi3
TMB_ROUTINE(0x229d88, "__umoddi3", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x229dd8u: goto L_229dd8;
    case 0x229df0u: goto L_229df0;
    case 0x229e2cu: goto L_229e2c;
    case 0x229e40u: goto L_229e40;
    case 0x229e54u: goto L_229e54;
    case 0x229e68u: goto L_229e68;
    case 0x229e80u: goto L_229e80;
    case 0x229e98u: goto L_229e98;
    case 0x229ed0u: goto L_229ed0;
    case 0x229f04u: goto L_229f04;
    case 0x229f50u: goto L_229f50;
    case 0x229f54u: goto L_229f54;
    case 0x229f64u: goto L_229f64;
    case 0x229fa8u: goto L_229fa8;
    case 0x229facu: goto L_229fac;
    case 0x229fb8u: goto L_229fb8;
    case 0x229fc4u: goto L_229fc4;
    case 0x22a008u: goto L_22a008;
    case 0x22a00cu: goto L_22a00c;
    case 0x22a01cu: goto L_22a01c;
    case 0x22a05cu: goto L_22a05c;
    case 0x22a074u: goto L_22a074;
    case 0x22a094u: goto L_22a094;
    case 0x22a0b8u: goto L_22a0b8;
    case 0x22a0d0u: goto L_22a0d0;
    case 0x22a110u: goto L_22a110;
    case 0x22a120u: goto L_22a120;
    case 0x22a138u: goto L_22a138;
    case 0x22a174u: goto L_22a174;
    case 0x22a1c8u: goto L_22a1c8;
    case 0x22a1ccu: goto L_22a1cc;
    case 0x22a1d4u: goto L_22a1d4;
    case 0x22a22cu: goto L_22a22c;
    case 0x22a230u: goto L_22a230;
    case 0x22a270u: goto L_22a270;
    case 0x22a280u: goto L_22a280;
    case 0x22a2b8u: goto L_22a2b8;
    case 0x22a2bcu: goto L_22a2bc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    BZ_D(9) = static_cast<uint64_t>(BZ_SD(5) >> 32);
    BZ_D(10) = static_cast<uint64_t>(BZ_SD(4) >> 32);
    BZ_D(8) = BZ_D(5) << 32;
    BZ_D(8) = static_cast<uint64_t>(BZ_SD(8) >> 32);
    BZ_D(12) = BZ_D(4) << 32;
    BZ_D(12) = static_cast<uint64_t>(BZ_SD(12) >> 32);
    { const bool c = BZ_D(9) != BZ_D(0); BZ_D(24) = BZ_D(29) + BZ_D(0); if (c) { goto L_22a074; } }
    BZ_D(2) = BZ_D(10) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(0) | 0xffffull; if (c) { goto L_229e40; } }
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229dd8; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229df0;
L_229dd8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229df0:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6c30u); // o__clz_tab_4f6c30
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(13) = bozo::sx32(BZ_W(6) - BZ_W(3));
    { const bool c = BZ_D(13) == BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(6) - BZ_W(13)); if (c) { goto L_229e2c; } }
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(13) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(2) & 31u));
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(13) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(13) & 31u));
L_229e2c:;
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(7) = BZ_D(8) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5)); goto L_229fb8;
L_229e40:;
    { const bool c = BZ_D(8) != BZ_D(0); BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u; if (c) { goto L_229e68; } }
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x1u);
    { const bool c = BZ_D(8) == BZ_D(0); if (c) { ctx->pc = 0x229e50u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229e54; } }
L_229e54:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(2) = ctx->lo;
    BZ_D(8) = BZ_D(2) + BZ_D(0);
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
L_229e68:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_229e80; } }
    BZ_D(2) = BZ_D(8) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_229e98;
L_229e80:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(8) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_229e98:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6c30u); // o__clz_tab_4f6c30
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(13) = bozo::sx32(BZ_W(6) - BZ_W(3));
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(14) = bozo::sx32(BZ_W(6) - BZ_W(13)); if (c) { goto L_229ed0; } }
    BZ_D(10) = bozo::sx32(BZ_W(10) - BZ_W(8));
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    BZ_D(9) = BZ_D(8) & 0xffffull; goto L_229fac;
L_229ed0:;
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(13) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(14) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(10) >> (BZ_W(14) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(13) & 31u));
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(13) & 31u));
    BZ_D(5) = bozo::sx32(BZ_W(8) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(5));
    BZ_D(9) = BZ_D(8) & 0xffffull;
    BZ_D(7) = BZ_D(5) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(10) >> 16);
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x229f00u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229f04; } }
L_229f04:;
    BZ_D(11) = BZ_D(9) + BZ_D(0);
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(9));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229f54; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229f54; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_229f50; } }
L_229f50:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_229f54:;
    BZ_D(4) = BZ_D(10) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(7));
    { const bool c = BZ_D(7) == BZ_D(0); if (c) { ctx->pc = 0x229f60u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229f64; } }
L_229f64:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(11));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_229fac; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6)); if (c) { goto L_229fac; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_229fa8; } }
L_229fa8:;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_229fac:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(10), BZ_W(5));
    BZ_D(7) = BZ_D(9) + BZ_D(0);
L_229fb8:;
    BZ_D(4) = bozo::sx32(BZ_W(12) >> 16);
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x229fc0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_229fc4; } }
L_229fc4:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_22a00c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6)); goto L_22a00c; } }
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_22a008; } }
L_22a008:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(6));
L_22a00c:;
    BZ_D(4) = BZ_D(12) & 0xffffull;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(5));
    { const bool c = BZ_D(5) == BZ_D(0); if (c) { ctx->pc = 0x22a018u; bozo_break(rdram, ctx, rt, 0x7u); goto L_22a01c; } }
L_22a01c:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(6) = bozo::mult(ctx->hi, ctx->lo, BZ_W(2), BZ_W(7));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_22a05c; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8));
    BZ_D(2) = BZ_D(3) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(3) < BZ_D(6) ? 1u : 0u; if (c) { goto L_22a05c; } }
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(8)); goto L_22a05c; } }
L_22a05c:;
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(12) = bozo::sx32(BZ_W(3) - BZ_W(6)); if (c) { goto L_22a2bc; } }
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(13) & 31u));
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(15) = BZ_D(2) >> 32; goto L_22a2b8;
L_22a074:;
    BZ_D(2) = BZ_D(10) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(12) << 32; if (c) { goto L_22a094; } }
    BZ_D(3) = BZ_D(10) << 32;
    BZ_D(15) = BZ_D(2) >> 32;
    BZ_D(15) = BZ_D(15) | BZ_D(3);
    st<uint64_t>(call, BZ_W(29), BZ_D(15)); goto L_22a2bc;
L_22a094:;
    BZ_D(2) = BZ_D(0) | 0xffffull;
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = 0xff0000ull; if (c) { goto L_22a0b8; } }
    BZ_D(2) = BZ_D(9) < 0x100ull ? 1u : 0u;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x8u);
    if (BZ_D(2) != 0) BZ_D(5) = BZ_D(0); goto L_22a0d0;
L_22a0b8:;
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x18u);
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x10u);
    BZ_D(2) = BZ_D(2) < BZ_D(9) ? 1u : 0u;
    if (BZ_D(2) == 0) BZ_D(5) = BZ_D(3);
L_22a0d0:;
    BZ_D(2) = 0x4f0000ull;
    BZ_D(4) = bozo::sx32(BZ_W(9) >> (BZ_W(5) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x6c30u); // o__clz_tab_4f6c30
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x20u);
    BZ_D(4) = bozo::sx32(BZ_W(4) + BZ_W(2));
    BZ_D(3) = ld<uint8_t>(call, BZ_W(4));
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(5));
    BZ_D(13) = bozo::sx32(BZ_W(6) - BZ_W(3));
    { const bool c = BZ_D(13) != BZ_D(0); BZ_D(14) = bozo::sx32(BZ_W(6) - BZ_W(13)); if (c) { goto L_22a138; } }
    BZ_D(2) = BZ_D(9) < BZ_D(10) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(12) - BZ_W(8)); if (c) { goto L_22a110; } }
    BZ_D(2) = BZ_D(12) < BZ_D(8) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_22a120; } }
L_22a110:;
    BZ_D(3) = bozo::sx32(BZ_W(10) - BZ_W(9));
    BZ_D(2) = BZ_D(12) < BZ_D(4) ? 1u : 0u;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(12) = BZ_D(4) + BZ_D(0);
L_22a120:;
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(2) = BZ_D(12) << 32; if (c) { goto L_22a2bc; } }
    BZ_D(3) = BZ_D(10) << 32;
    BZ_D(15) = BZ_D(2) >> 32;
    BZ_D(15) = BZ_D(15) | BZ_D(3); goto L_22a2b8;
L_22a138:;
    BZ_D(5) = bozo::sx32(BZ_W(9) << (BZ_W(13) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(8) >> (BZ_W(14) & 31u));
    BZ_D(7) = bozo::sx32(BZ_W(10) >> (BZ_W(14) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(12) >> (BZ_W(14) & 31u));
    BZ_D(3) = bozo::sx32(BZ_W(10) << (BZ_W(13) & 31u));
    BZ_D(10) = BZ_D(3) | BZ_D(2);
    BZ_D(9) = BZ_D(5) | BZ_D(4);
    BZ_D(8) = bozo::sx32(BZ_W(8) << (BZ_W(13) & 31u));
    BZ_D(12) = bozo::sx32(BZ_W(12) << (BZ_W(13) & 31u));
    BZ_D(6) = bozo::sx32(BZ_W(9) >> 16);
    bozo::divu(ctx->hi, ctx->lo, BZ_W(7), BZ_W(6));
    BZ_D(5) = BZ_D(9) & 0xffffull;
    BZ_D(4) = bozo::sx32(BZ_W(10) >> 16);
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x22a170u; bozo_break(rdram, ctx, rt, 0x7u); goto L_22a174; } }
L_22a174:;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(11) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(11), BZ_W(5));
    BZ_D(3) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_22a1cc; } }
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
    BZ_D(2) = BZ_D(3) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu); if (c) { goto L_22a1c8; } }
    BZ_D(2) = BZ_D(3) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7)); goto L_22a1cc; } }
    BZ_D(11) = bozo::sx32(BZ_W(11) + 0xffffffffu);
    BZ_D(3) = bozo::sx32(BZ_W(3) + BZ_W(9));
L_22a1c8:;
    BZ_D(3) = bozo::sx32(BZ_W(3) - BZ_W(7));
L_22a1cc:;
    { const bool c = BZ_D(6) == BZ_D(0); if (c) { ctx->pc = 0x22a1d0u; bozo_break(rdram, ctx, rt, 0x7u); goto L_22a1d4; } }
L_22a1d4:;
    bozo::divu(ctx->hi, ctx->lo, BZ_W(3), BZ_W(6));
    BZ_D(4) = BZ_D(10) & 0xffffull;
    BZ_D(2) = ctx->lo;
    BZ_D(3) = ctx->hi;
    BZ_D(6) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) << 32;
    BZ_D(3) = BZ_D(3) << 16;
    BZ_D(3) = static_cast<uint64_t>(BZ_SD(3) >> 32);
    BZ_D(7) = bozo::mult(ctx->hi, ctx->lo, BZ_W(6), BZ_W(5));
    BZ_D(5) = BZ_D(3) | BZ_D(4);
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(11) << 32; if (c) { goto L_22a230; } }
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
    BZ_D(2) = BZ_D(5) < BZ_D(9) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu); if (c) { goto L_22a22c; } }
    BZ_D(2) = BZ_D(5) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = BZ_D(11) << 32; if (c) { goto L_22a230; } }
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffffffu);
    BZ_D(5) = bozo::sx32(BZ_W(5) + BZ_W(9));
L_22a22c:;
    BZ_D(2) = BZ_D(11) << 32;
L_22a230:;
    BZ_D(5) = bozo::sx32(BZ_W(5) - BZ_W(7));
    BZ_D(2) = BZ_D(2) << 16;
    BZ_D(2) = static_cast<uint64_t>(BZ_SD(2) >> 32);
    BZ_D(10) = BZ_D(5) + BZ_D(0);
    BZ_D(2) = BZ_D(2) | BZ_D(6);
    bozo::multu(ctx->hi, ctx->lo, BZ_W(2), BZ_W(8));
    BZ_D(7) = ctx->hi;
    BZ_D(6) = ctx->lo;
    BZ_D(3) = BZ_D(10) < BZ_D(7) ? 1u : 0u;
    { const bool c = BZ_D(3) != BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(6) - BZ_W(8)); if (c) { goto L_22a270; } }
    { const bool c = BZ_D(7) != BZ_D(10); BZ_D(2) = BZ_D(12) < BZ_D(6) ? 1u : 0u; if (c) { goto L_22a280; } }
    { const bool c = BZ_D(2) == BZ_D(0);  if (c) { goto L_22a280; } }
L_22a270:;
    BZ_D(3) = bozo::sx32(BZ_W(7) - BZ_W(9));
    BZ_D(2) = BZ_D(6) < BZ_D(4) ? 1u : 0u;
    BZ_D(7) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(6) = BZ_D(4) + BZ_D(0);
L_22a280:;
    { const bool c = BZ_D(24) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(12) - BZ_W(6)); if (c) { goto L_22a2bc; } }
    BZ_D(3) = bozo::sx32(BZ_W(5) - BZ_W(7));
    BZ_D(2) = BZ_D(12) < BZ_D(4) ? 1u : 0u;
    BZ_D(10) = bozo::sx32(BZ_W(3) - BZ_W(2));
    BZ_D(5) = bozo::sx32(BZ_W(10) << (BZ_W(14) & 31u));
    BZ_D(4) = bozo::sx32(BZ_W(4) >> (BZ_W(13) & 31u));
    BZ_D(2) = bozo::sx32(BZ_W(10) >> (BZ_W(13) & 31u));
    BZ_D(5) = BZ_D(5) | BZ_D(4);
    BZ_D(2) = BZ_D(2) << 32;
    BZ_D(5) = BZ_D(5) << 32;
    BZ_D(15) = BZ_D(5) >> 32;
    BZ_D(15) = BZ_D(15) | BZ_D(2);
L_22a2b8:;
    st<uint64_t>(call, BZ_W(24), BZ_D(15));
L_22a2bc:;
    BZ_D(2) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); return; }
}
TMB_RESUMES(0x229d88, 0x229dd8u, 0x229df0u, 0x229e2cu, 0x229e40u, 0x229e54u, 0x229e68u, 0x229e80u, 0x229e98u, 0x229ed0u, 0x229f04u, 0x229f50u, 0x229f54u, 0x229f64u, 0x229fa8u, 0x229facu, 0x229fb8u, 0x229fc4u, 0x22a008u, 0x22a00cu, 0x22a01cu, 0x22a05cu, 0x22a074u, 0x22a094u, 0x22a0b8u, 0x22a0d0u, 0x22a110u, 0x22a120u, 0x22a138u, 0x22a174u, 0x22a1c8u, 0x22a1ccu, 0x22a1d4u, 0x22a22cu, 0x22a230u, 0x22a270u, 0x22a280u, 0x22a2b8u, 0x22a2bcu);

}
