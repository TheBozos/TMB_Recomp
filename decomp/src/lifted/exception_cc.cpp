// TMB decompilation: exception_cc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// terminate__Fv
TMB_ROUTINE(0x218840, "terminate__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x2c58u)));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(3);  if (call.callGuest(8, target, 0x218858u)) return; }
L_218858:;
    call.jumpGuest(0x218858u); return; // falls through
}

// __default_unexpected__Fv
TMB_ROUTINE(0x218858, "__default_unexpected__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x218840u, 0x218868u)) return; // terminate__Fv
L_218868:;
    call.jumpGuest(0x218868u); return; // falls through
}

// set_terminate__FPFv_v
TMB_ROUTINE(0x218868, "set_terminate__FPFv_v", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x2c58u)));
    { st<uint32_t>(call, (BZ_W(3) + 0x2c58u), BZ_W(4)); return; }
}

// set_unexpected__FPFv_v
TMB_ROUTINE(0x218878, "set_unexpected__FPFv_v", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4e0000ull;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x3250u)));
    { st<uint32_t>(call, (BZ_W(3) + 0x3250u), BZ_W(4)); return; }
}

// unexpected__Fv
TMB_ROUTINE(0x218888, "unexpected__Fv", calls, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4e0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x3250u)));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    { const uint32_t target = BZ_W(3);  if (call.callGuest(8, target, 0x2188a0u)) return; }
L_2188a0:;
    call.jumpGuest(0x2188a0u); return; // falls through
}

// __cp_exception_info
TMB_ROUTINE(0x2188a0, "__cp_exception_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2188b0u: goto L_2188b0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x216988u, 0x2188b0u)) return; // __get_eh_info
L_2188b0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x8u);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2188a0, 0x2188b0u);

// __cp_eh_info
TMB_ROUTINE(0x2188c8, "__cp_eh_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2188d8u: goto L_2188d8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x216988u, 0x2188d8u)) return; // __get_eh_info
L_2188d8:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2188c8, 0x2188d8u);

// __start_cp_handler
TMB_ROUTINE(0x2188e8, "__start_cp_handler", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x2188f8u: goto L_2188f8;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x216988u, 0x2188f8u)) return; // __get_eh_info
L_2188f8:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(5) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(4) = ld<uint64_t>(call, (BZ_W(3) + 0x20u));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    st<uint32_t>(call, (BZ_W(3) + 0x14u), BZ_W(5));
    BZ_D(4) = BZ_D(4) + 0x1ull;
    st<uint64_t>(call, (BZ_W(3) + 0x20u), BZ_D(4));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x2188e8, 0x2188f8u);

// __eh_alloc
TMB_ROUTINE(0x218920, "__eh_alloc", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218930u: goto L_218930;
    case 0x218940u: goto L_218940;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21c600u, 0x218930u)) return;
L_218930:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_218940; } }
     if (call.callGuest(8, 0x218840u, 0x218940u)) return; // terminate__Fv
L_218940:;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218920, 0x218930u, 0x218940u);

// __eh_free
TMB_ROUTINE(0x218948, "__eh_free", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218958u: goto L_218958;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21c628u, 0x218958u)) return;
L_218958:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218948, 0x218958u);

// __cplus_type_matcher
TMB_ROUTINE(0x218968, "__cplus_type_matcher", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21898cu: goto L_21898c;
    case 0x2189a4u: goto L_2189a4;
    case 0x2189acu: goto L_2189ac;
    case 0x2189bcu: goto L_2189bc;
    case 0x2189c4u: goto L_2189c4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(6) == BZ_D(0); BZ_D(16) = BZ_D(4) + BZ_D(0); if (c) { goto L_21898c; } }
    BZ_D(3) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(6) + 0x4u))));
    BZ_D(2) = bozo::sx32(BZ_W(0) + 0x4u);
    { const bool c = BZ_D(3) != BZ_D(2); BZ_D(2) = BZ_D(0) + BZ_D(0); if (c) { goto L_2189c4; } }
L_21898c:;
    BZ_D(2) = 0xffffffffffff0000ull;
    BZ_D(2) = BZ_D(2) | 0xffffull;
    { const bool c = BZ_D(5) != BZ_D(2);  if (c) { goto L_2189a4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); goto L_2189c4;
L_2189a4:;
    { const uint32_t target = BZ_W(5);  if (call.callGuest(8, target, 0x2189acu)) return; }
L_2189ac:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu)));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); if (call.callGuest(8, 0x21b4f0u, 0x2189bcu)) return; // __throw_type_match_rtti
L_2189bc:;
    { const bool c = BZ_D(2) != BZ_D(0); if (c) { st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(2)); goto L_2189c4; } }
L_2189c4:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x218968, 0x21898cu, 0x2189a4u, 0x2189acu, 0x2189bcu, 0x2189c4u);

// __cp_push_exception
TMB_ROUTINE(0x2189d8, "__cp_push_exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218a04u: goto L_218a04;
    case 0x218a40u: goto L_218a40;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    BZ_D(18) = BZ_D(5) + BZ_D(0);
    BZ_D(17) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x30u); if (call.callGuest(8, 0x218920u, 0x218a04u)) return; // __eh_alloc
L_218a04:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    BZ_D(2) = 0x220000ull;
    st<uint32_t>(call, (BZ_W(16) + 0xcu), BZ_W(18));
    st<uint32_t>(call, (BZ_W(16) + 0x10u), BZ_W(17));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0xffff8968u);
    st<uint32_t>(call, (BZ_W(16) + 0x28u), BZ_W(19));
    BZ_D(3) = bozo::sx32(BZ_W(0) + 0x1u);
    st<uint32_t>(call, (BZ_W(16) + 0x8u), BZ_W(19));
    st<uint64_t>(call, (BZ_W(16) + 0x20u), BZ_D(0));
    st<uint32_t>(call, (BZ_W(16) + 0x14u), BZ_W(0));
    st<uint32_t>(call, BZ_W(16), BZ_W(2));
    st<uint16_t>(call, (BZ_W(16) + 0x4u), static_cast<uint16_t>(BZ_W(4)));
    st<uint16_t>(call, (BZ_W(16) + 0x6u), static_cast<uint16_t>(BZ_W(3))); if (call.callGuest(8, 0x216988u, 0x218a40u)) return; // __get_eh_info
L_218a40:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    st<uint32_t>(call, (BZ_W(16) + 0x18u), BZ_W(3));
    st<uint32_t>(call, BZ_W(2), BZ_W(16));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x50u); return; }
}
TMB_RESUMES(0x2189d8, 0x218a04u, 0x218a40u);

// __cp_pop_exception
TMB_ROUTINE(0x218a68, "__cp_pop_exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218a7cu: goto L_218a7c;
    case 0x218aa8u: goto L_218aa8;
    case 0x218ac0u: goto L_218ac0;
    case 0x218ac4u: goto L_218ac4;
    case 0x218ad4u: goto L_218ad4;
    case 0x218adcu: goto L_218adc;
    case 0x218ae4u: goto L_218ae4;
    case 0x218afcu: goto L_218afc;
    case 0x218b04u: goto L_218b04;
    case 0x218b14u: goto L_218b14;
    case 0x218b1cu: goto L_218b1c;
    case 0x218b20u: goto L_218b20;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(4) + BZ_D(0); if (call.callGuest(8, 0x216988u, 0x218a7cu)) return; // __get_eh_info
L_218a7c:;
    BZ_D(3) = ld<uint64_t>(call, (BZ_W(16) + 0x20u));
    BZ_D(4) = BZ_D(2) + BZ_D(0);
    BZ_D(3) = BZ_D(3) + 0xffffffffffffffffull;
    { const bool c = BZ_D(3) != BZ_D(0); st<uint64_t>(call, (BZ_W(16) + 0x20u), BZ_D(3)); if (c) { goto L_218b1c; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    { const bool c = BZ_D(16) != BZ_D(3);  if (c) { goto L_218aa8; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u)); if (c) { goto L_218b20; } }
L_218aa8:;
    { const bool c = BZ_D(3) == BZ_D(0);  if (c) { goto L_218adc; } }
    { const bool c = BZ_D(3) == BZ_D(16);  if (c) { goto L_218ad4; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u))); goto L_218ac4;
L_218ac0:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x18u)));
L_218ac4:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(3) + 0x18u); if (c) { goto L_218adc; } }
    { const bool c = BZ_D(2) != BZ_D(16); BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); if (c) { if (call.checkpoint(32, 0x218ac0u)) return; goto L_218ac0; } }
L_218ad4:;
    { const bool c = BZ_D(3) != BZ_D(0); if (c) { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x18u))); goto L_218ae4; } }
L_218adc:;
     if (call.callGuest(8, 0x218840u, 0x218ae4u)) return; // terminate__Fv
L_218ae4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x10u)));
    { const bool c = BZ_D(3) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_218afc; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    { const uint32_t target = BZ_W(3); BZ_D(5) = bozo::sx32(BZ_W(0) + 0x2u); if (call.callGuest(8, target, 0x218afcu)) return; }
L_218afc:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0xcu))); if (call.callGuest(8, 0x21b9b8u, 0x218b04u)) return; // __is_pointer__FPv
L_218b04:;
    { const bool c = BZ_D(2) != BZ_D(0);  if (c) { goto L_218b14; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x28u))); if (call.callGuest(8, 0x218948u, 0x218b14u)) return; // __eh_free
L_218b14:;
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x218948u, 0x218b1cu)) return; // __eh_free
L_218b1c:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
L_218b20:;
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x218a68, 0x218a7cu, 0x218aa8u, 0x218ac0u, 0x218ac4u, 0x218ad4u, 0x218adcu, 0x218ae4u, 0x218afcu, 0x218b04u, 0x218b14u, 0x218b1cu, 0x218b20u);

// __uncatch_exception
TMB_ROUTINE(0x218b30, "__uncatch_exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218b40u: goto L_218b40;
    case 0x218b54u: goto L_218b54;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x216988u, 0x218b40u)) return; // __get_eh_info
L_218b40:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(31) = ld<uint64_t>(call, BZ_W(29)); if (c) { goto L_218b54; } }
     if (call.callGuest(8, 0x218840u, 0x218b54u)) return; // terminate__Fv
L_218b54:;
    st<uint32_t>(call, (BZ_W(2) + 0x14u), BZ_W(0));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218b30, 0x218b40u, 0x218b54u);

TMB_WAITS(0x218b30);
// __check_eh_spec
TMB_ROUTINE(0x218b60, "__check_eh_spec", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218b8cu: goto L_218b8c;
    case 0x218ba0u: goto L_218ba0;
    case 0x218bb0u: goto L_218bb0;
    case 0x218bc0u: goto L_218bc0;
    case 0x218bc8u: goto L_218bc8;
    case 0x218bd0u: goto L_218bd0;
    case 0x218bd8u: goto L_218bd8;
    case 0x218be0u: goto L_218be0;
    case 0x218be8u: goto L_218be8;
    case 0x218becu: goto L_218bec;
    case 0x218c08u: goto L_218c08;
    case 0x218c18u: goto L_218c18;
    case 0x218c28u: goto L_218c28;
    case 0x218c30u: goto L_218c30;
    case 0x218c38u: goto L_218c38;
    case 0x218c40u: goto L_218c40;
    case 0x218c50u: goto L_218c50;
    case 0x218c64u: goto L_218c64;
    case 0x218c6cu: goto L_218c6c;
    case 0x218c80u: goto L_218c80;
    case 0x218c84u: goto L_218c84;
    case 0x218c8cu: goto L_218c8c;
    case 0x218c94u: goto L_218c94;
    case 0x218cacu: goto L_218cac;
    case 0x218cc0u: goto L_218cc0;
    case 0x218cc8u: goto L_218cc8;
    case 0x218cd8u: goto L_218cd8;
    case 0x218ce0u: goto L_218ce0;
    case 0x218ce8u: goto L_218ce8;
    case 0x218cf4u: goto L_218cf4;
    case 0x218cfcu: goto L_218cfc;
    case 0x218d04u: goto L_218d04;
    case 0x218d0cu: goto L_218d0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff80u);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    BZ_D(21) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(19) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(31));
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16)); if (call.callGuest(8, 0x216988u, 0x218b8cu)) return; // __get_eh_info
L_218b8c:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(18) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (c) { goto L_218bd0; } }
    BZ_D(17) = BZ_D(21) + BZ_D(0);
    BZ_D(16) = BZ_D(19) + BZ_D(0);
L_218ba0:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u))); if (call.callGuest(8, 0x21b4f0u, 0x218bb0u)) return; // __throw_type_match_rtti
L_218bb0:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); goto L_218bc8; } }
     if (call.callGuest(8, 0x218b30u, 0x218bc0u)) return; // __uncatch_exception
L_218bc0:;
     if (call.callGuest(8, 0x217440u, 0x218bc8u)) return; // __throw
L_218bc8:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x218ba0u)) return; goto L_218ba0; } }
L_218bd0:;
     if (call.callGuest(8, 0x218888u, 0x218bd8u)) return; // unexpected__Fv
L_218bd8:;
     if (call.callGuest(8, 0x217440u, 0x218be0u)) return; // __throw
L_218be0:;
     if (call.callGuest(8, 0x2188e8u, 0x218be8u)) return; // __start_cp_handler
L_218be8:;
    BZ_D(20) = BZ_D(2) + BZ_D(0);
L_218bec:;
    { const bool c = BZ_D(18) == BZ_D(20);  if (c) { goto L_218c38; } }
    { const bool c = BZ_SD(19) <= 0; BZ_D(18) = BZ_D(20) + BZ_D(0); if (c) { goto L_218c38; } }
    BZ_D(17) = BZ_D(21) + BZ_D(0);
    BZ_D(16) = BZ_D(19) + BZ_D(0);
L_218c08:;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(17)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0xcu)));
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x8u))); if (call.callGuest(8, 0x21b4f0u, 0x218c18u)) return; // __throw_type_match_rtti
L_218c18:;
    { const bool c = BZ_D(2) == BZ_D(0); if (c) { BZ_D(16) = bozo::sx32(BZ_W(16) + 0xffffffffu); goto L_218c30; } }
     if (call.callGuest(8, 0x218b30u, 0x218c28u)) return; // __uncatch_exception
L_218c28:;
     if (call.callGuest(8, 0x217440u, 0x218c30u)) return; // __throw
L_218c30:;
    { const bool c = BZ_D(16) != BZ_D(0); BZ_D(17) = bozo::sx32(BZ_W(17) + 0x4u); if (c) { if (call.checkpoint(32, 0x218c08u)) return; goto L_218c08; } }
L_218c38:;
    BZ_D(16) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, 0x218ec0u, 0x218c40u)) return; // __tf13bad_exception
L_218c40:;
    { const bool c = BZ_SD(19) <= 0; BZ_D(17) = BZ_D(2) + BZ_D(0); if (c) { goto L_218cd8; } }
    BZ_D(2) = bozo::sx32(BZ_W(16) << 2);
L_218c50:;
    BZ_D(6) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(21));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(2))); if (call.callGuest(8, 0x21b4f0u, 0x218c64u)) return; // __throw_type_match_rtti
L_218c64:;
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_218cc8; } }
L_218c6c:;
    BZ_D(18) = 0x4f0000ull;
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x5dc8u);
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint32_t>(call, BZ_W(29), BZ_W(17)); if (call.callGuest(8, 0x218920u, 0x218c80u)) return; // __eh_alloc
L_218c80:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_218c84:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17)); goto L_218c94;
L_218c8c:;
     if (call.callGuest(8, 0x217440u, 0x218c94u)) return; // __throw
L_218c94:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x218cacu)) return; }
L_218cac:;
    BZ_D(6) = 0x220000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffff8e78u); if (call.callGuest(8, 0x2189d8u, 0x218cc0u)) return; // __cp_push_exception
L_218cc0:;
     if (call.callGuest(8, 0x217440u, 0x218cc8u)) return; // __throw
L_218cc8:;
    BZ_D(16) = bozo::sx32(BZ_W(16) + 0x1u);
    BZ_D(2) = BZ_SD(16) < BZ_SD(19) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(BZ_W(16) << 2); if (c) { if (call.checkpoint(32, 0x218c50u)) return; goto L_218c50; } }
L_218cd8:;
     if (call.callGuest(8, 0x218840u, 0x218ce0u)) return; // terminate__Fv
L_218ce0:;
     if (call.callGuest(8, 0x217440u, 0x218ce8u)) return; // __throw
L_218ce8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.checkpoint(32, 0x218c8cu)) return; goto L_218c8c;
L_218cf4:;
    BZ_D(4) = BZ_D(20) + BZ_D(0); if (call.callGuest(8, 0x218a68u, 0x218cfcu)) return; // __cp_pop_exception
L_218cfc:;
     if (call.checkpoint(32, 0x218ce0u)) return; goto L_218ce0;
L_218d04:;
     if (call.checkpoint(32, 0x218bd8u)) return; goto L_218bd8;
L_218d0c:;
     if (call.callGuest(8, 0x218840u, 0x218d14u)) return; // terminate__Fv
L_218d14:;
    call.jumpGuest(0x218d14u); return; // falls through
}
TMB_RESUMES(0x218b60, 0x218b8cu, 0x218ba0u, 0x218bb0u, 0x218bc0u, 0x218bc8u, 0x218bd0u, 0x218bd8u, 0x218be0u, 0x218be8u, 0x218becu, 0x218c08u, 0x218c18u, 0x218c28u, 0x218c30u, 0x218c38u, 0x218c40u, 0x218c50u, 0x218c64u, 0x218c6cu, 0x218c80u, 0x218c84u, 0x218c8cu, 0x218c94u, 0x218cacu, 0x218cc0u, 0x218cc8u, 0x218cd8u, 0x218ce0u, 0x218ce8u, 0x218cf4u, 0x218cfcu, 0x218d04u, 0x218d0cu);

TMB_WAITS(0x218b60);
// __throw_bad_cast
TMB_ROUTINE(0x218d18, "__throw_bad_cast", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218d44u: goto L_218d44;
    case 0x218d48u: goto L_218d48;
    case 0x218d50u: goto L_218d50;
    case 0x218d58u: goto L_218d58;
    case 0x218d70u: goto L_218d70;
    case 0x218d84u: goto L_218d84;
    case 0x218d8cu: goto L_218d8c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x5fc0u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(17)); if (call.callGuest(8, 0x218920u, 0x218d44u)) return; // __eh_alloc
L_218d44:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_218d48:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17)); goto L_218d58;
L_218d50:;
     if (call.callGuest(8, 0x217440u, 0x218d58u)) return; // __throw
L_218d58:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x218d70u)) return; }
L_218d70:;
    BZ_D(6) = 0x220000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffb3b0u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2189d8u, 0x218d84u)) return; // __cp_push_exception
L_218d84:;
     if (call.callGuest(8, 0x217440u, 0x218d8cu)) return; // __throw
L_218d8c:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.checkpoint(32, 0x218d50u)) return; goto L_218d50;
    call.jumpGuest(0x218d98u); return; // falls through
}
TMB_RESUMES(0x218d18, 0x218d44u, 0x218d48u, 0x218d50u, 0x218d58u, 0x218d70u, 0x218d84u, 0x218d8cu);

TMB_WAITS(0x218d18);
// __throw_bad_typeid
TMB_ROUTINE(0x218d98, "__throw_bad_typeid", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218dc4u: goto L_218dc4;
    case 0x218dc8u: goto L_218dc8;
    case 0x218dd0u: goto L_218dd0;
    case 0x218dd8u: goto L_218dd8;
    case 0x218df0u: goto L_218df0;
    case 0x218e04u: goto L_218e04;
    case 0x218e0cu: goto L_218e0c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffb0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    BZ_D(4) = bozo::sx32(BZ_W(0) + 0x4u);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(17) = bozo::sx32(BZ_W(2) + 0x5fa8u);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(31));
    BZ_D(18) = 0x4f0000ull;
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(17)); if (call.callGuest(8, 0x218920u, 0x218dc4u)) return; // __eh_alloc
L_218dc4:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
L_218dc8:;
    st<uint32_t>(call, BZ_W(16), BZ_W(17)); goto L_218dd8;
L_218dd0:;
     if (call.callGuest(8, 0x217440u, 0x218dd8u)) return; // __throw
L_218dd8:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2));
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x218df0u)) return; }
L_218df0:;
    BZ_D(6) = 0x220000ull;
    BZ_D(5) = BZ_D(2) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffb318u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x2189d8u, 0x218e04u)) return; // __cp_push_exception
L_218e04:;
     if (call.callGuest(8, 0x217440u, 0x218e0cu)) return; // __throw
L_218e0c:;
    BZ_D(2) = bozo::sx32(BZ_W(18) + 0x5de0u);
    st<uint32_t>(call, BZ_W(29), BZ_W(2)); if (call.checkpoint(32, 0x218dd0u)) return; goto L_218dd0;
    call.jumpGuest(0x218e18u); return; // falls through
}
TMB_RESUMES(0x218d98, 0x218dc4u, 0x218dc8u, 0x218dd0u, 0x218dd8u, 0x218df0u, 0x218e04u, 0x218e0cu);

TMB_WAITS(0x218d98);
// uncaught_exception__Fv
TMB_ROUTINE(0x218e18, "uncaught_exception__Fv", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218e28u: goto L_218e28;
    case 0x218e3cu: goto L_218e3c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x216988u, 0x218e28u)) return; // __get_eh_info
L_218e28:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    { const bool c = BZ_D(2) == BZ_D(0); BZ_D(3) = BZ_D(0) + BZ_D(0); if (c) { goto L_218e3c; } }
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(2) + 0x14u)));
    BZ_D(3) = BZ_D(2) < 0x1ull ? 1u : 0u;
L_218e3c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(3) + BZ_D(0);
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218e18, 0x218e28u, 0x218e3cu);

// what__C9exception
TMB_ROUTINE(0x218e50, "what__C9exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218e68u: goto L_218e68;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    { const uint32_t target = BZ_W(2);  if (call.callGuest(8, target, 0x218e68u)) return; }
L_218e68:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(2)));
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218e50, 0x218e68u);

TMB_WAITS(0x218e50);
// _$_13bad_exception
TMB_ROUTINE(0x218e78, "_$_13bad_exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218e9cu: goto L_218e9c;
    default: break;
    }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5de0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_218e9c; } }
     if (call.callGuest(8, 0x21ac58u, 0x218e9cu)) return; // __builtin_delete
L_218e9c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218e78, 0x218e9cu);

TMB_WAITS(0x218e78);
// __13bad_exception
TMB_ROUTINE(0x218ea8, "__13bad_exception", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5dc8u);
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
}

// __tf13bad_exception
TMB_ROUTINE(0x218ec0, "__tf13bad_exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218ee4u: goto L_218ee4;
    case 0x218efcu: goto L_218efc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a40u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a40u);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_218efc; } }
     if (call.callGuest(8, 0x218f58u, 0x218ee4u)) return; // __tf9exception
L_218ee4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5df8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfd8u);
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x218efcu)) return; // __rtti_si
L_218efc:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x218ec0, 0x218ee4u, 0x218efcu);

TMB_WAITS(0x218ec0);
// _$_9exception
TMB_ROUTINE(0x218f10, "_$_9exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218f34u: goto L_218f34;
    default: break;
    }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5de0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_218f34; } }
     if (call.callGuest(8, 0x21ac58u, 0x218f34u)) return; // __builtin_delete
L_218f34:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x218f10, 0x218f34u);

TMB_WAITS(0x218f10);
// __9exception
TMB_ROUTINE(0x218f40, "__9exception", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5de0u);
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
}

// __tf9exception
TMB_ROUTINE(0x218f58, "__tf9exception", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x218f84u: goto L_218f84;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffbfd8u)));
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffbfd8u);
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_218f84; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5e08u); if (call.callGuest(8, 0x21aeb0u, 0x218f84u)) return; // __rtti_user
L_218f84:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x218f58, 0x218f84u);

}
