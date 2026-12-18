// TMB decompilation: tinfo_cc, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "../symbols.h"
#include "tmb/decomp/lifted.h"

namespace sym = tmb::decomp::symbols;

namespace
{
// _$_9type_info
TMB_ROUTINE(0x21adf8, "_$_9type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ae1cu: goto L_21ae1c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = 0x4f0000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5fd8u); // o_vt_9type_info
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2)); if (c) { goto L_21ae1c; } }
     if (call.callGuest(8, 0x21ac58u, 0x21ae1cu)) return; // __builtin_delete
L_21ae1c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21adf8, 0x21ae1cu);

TMB_WAITS(0x21adf8);
// __eq__C9type_infoRC9type_info
TMB_ROUTINE(0x21ae28, "__eq__C9type_infoRC9type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ae48u: goto L_21ae48;
    case 0x21ae50u: goto L_21ae50;
    case 0x21ae58u: goto L_21ae58;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    { const bool c = BZ_D(5) == BZ_D(4); BZ_D(16) = BZ_D(0) + BZ_D(0); if (c) { goto L_21ae50; } }
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(4)));
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, BZ_W(5))); if (call.callGuest(8, 0x21db8cu, 0x21ae48u)) return;
L_21ae48:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(16) + BZ_D(0); if (c) { goto L_21ae58; } }
L_21ae50:;
    BZ_D(16) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(2) = BZ_D(16) + BZ_D(0);
L_21ae58:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21ae28, 0x21ae48u, 0x21ae50u, 0x21ae58u);

// __rtti_class
TMB_ROUTINE(0x21ae68, "__rtti_class", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21ae84u: goto L_21ae84;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21ae84; } }
    st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(7));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5f60u);
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
L_21ae84:;
    { return; }
}
TMB_RESUMES(0x21ae68, 0x21ae84u);

// __rtti_si
TMB_ROUTINE(0x21ae90, "__rtti_si", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21aea8u: goto L_21aea8;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21aea8; } }
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5f78u);
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21aea8:;
    { return; }
}
TMB_RESUMES(0x21ae90, 0x21aea8u);

// __rtti_user
TMB_ROUTINE(0x21aeb0, "__rtti_user", leaf, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21aec4u: goto L_21aec4;
    default: break;
    }
    { const bool c = BZ_D(4) == BZ_D(0); BZ_D(2) = 0x4f0000ull; if (c) { goto L_21aec4; } }
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5f90u);
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
L_21aec4:;
    { return; }
}
TMB_RESUMES(0x21aeb0, 0x21aec4u);

// dcast__C16__user_type_infoRC9type_infoiPvPC9type_infoT3
TMB_ROUTINE(0x21aed0, "dcast__C16__user_type_infoRC9type_infoiPvPC9type_infoT3", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21aee4u: goto L_21aee4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31));
    BZ_D(16) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x21ae28u, 0x21aee4u)) return; // __eq__C9type_infoRC9type_info
L_21aee4:;
    if (BZ_D(2) == 0) BZ_D(16) = BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21aed0, 0x21aee4u);

// dcast__C14__si_type_infoRC9type_infoiPvPC9type_infoT3
TMB_ROUTINE(0x21af00, "dcast__C14__si_type_infoRC9type_infoiPvPC9type_infoT3", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21af3cu: goto L_21af3c;
    case 0x21af70u: goto L_21af70;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff90u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(21));
    BZ_D(16) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(20));
    BZ_D(21) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(19));
    BZ_D(20) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(18));
    BZ_D(19) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(31));
    BZ_D(18) = BZ_D(7) + BZ_D(0); if (call.callGuest(8, 0x21ae28u, 0x21af3cu)) return; // __eq__C9type_infoRC9type_info
L_21af3c:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = BZ_D(18) + BZ_D(0); if (c) { goto L_21af70; } }
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u)));
    BZ_D(5) = BZ_D(17) + BZ_D(0);
    BZ_D(6) = BZ_D(19) + BZ_D(0);
    BZ_D(7) = BZ_D(18) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4u)));
    BZ_D(8) = BZ_D(20) + BZ_D(0);
    BZ_D(9) = BZ_D(21) + BZ_D(0);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4)); if (call.callGuest(8, target, 0x21af70u)) return; }
L_21af70:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x60u));
    BZ_D(21) = ld<uint64_t>(call, (BZ_W(29) + 0x50u));
    BZ_D(20) = ld<uint64_t>(call, (BZ_W(29) + 0x40u));
    BZ_D(19) = ld<uint64_t>(call, (BZ_W(29) + 0x30u));
    BZ_D(18) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x70u); return; }
}
TMB_RESUMES(0x21af00, 0x21af3cu, 0x21af70u);

// dcast__C17__class_type_infoRC9type_infoiPvPC9type_infoT3
TMB_ROUTINE(0x21af98, "dcast__C17__class_type_infoRC9type_infoiPvPC9type_infoT3", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21afe0u: goto L_21afe0;
    case 0x21b000u: goto L_21b000;
    case 0x21b028u: goto L_21b028;
    case 0x21b030u: goto L_21b030;
    case 0x21b058u: goto L_21b058;
    case 0x21b084u: goto L_21b084;
    case 0x21b0a0u: goto L_21b0a0;
    case 0x21b0d4u: goto L_21b0d4;
    case 0x21b100u: goto L_21b100;
    case 0x21b118u: goto L_21b118;
    case 0x21b120u: goto L_21b120;
    case 0x21b124u: goto L_21b124;
    case 0x21b128u: goto L_21b128;
    case 0x21b13cu: goto L_21b13c;
    case 0x21b140u: goto L_21b140;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffff50u);
    st<uint64_t>(call, (BZ_W(29) + 0x50u), BZ_D(20));
    st<uint64_t>(call, (BZ_W(29) + 0x30u), BZ_D(18));
    BZ_D(20) = BZ_D(5) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x90u), BZ_D(30));
    BZ_D(18) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x80u), BZ_D(23));
    BZ_D(30) = BZ_D(6) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x60u), BZ_D(21));
    BZ_D(23) = BZ_D(9) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0xa0u), BZ_D(31));
    BZ_D(21) = BZ_D(8) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x70u), BZ_D(22));
    st<uint64_t>(call, (BZ_W(29) + 0x40u), BZ_D(19));
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(17));
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(16));
    st<uint32_t>(call, BZ_W(29), BZ_W(7)); if (call.callGuest(8, 0x21ae28u, 0x21afe0u)) return; // __eq__C9type_infoRC9type_info
L_21afe0:;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(29))); if (c) { goto L_21b140; } }
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
    BZ_D(19) = BZ_D(0) + BZ_D(0);
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(0)); if (c) { goto L_21b13c; } }
    BZ_D(22) = BZ_D(0) + BZ_D(0);
L_21b000:;
    { const bool c = BZ_D(30) == BZ_D(0); BZ_D(4) = bozo::sx32(BZ_W(0) + 0x1u); if (c) { goto L_21b028; } }
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(3) = bozo::sx32(BZ_W(22) + BZ_W(10));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x4u)));
    BZ_D(2) = bozo::sx32(BZ_W(2) >> 30);
    { const bool c = BZ_D(2) != BZ_D(4); BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u))); if (c) { goto L_21b128; } }
    BZ_D(10) = bozo::sx32(BZ_W(22) + BZ_W(10)); goto L_21b030;
L_21b028:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0x8u)));
    BZ_D(10) = bozo::sx32(BZ_W(22) + BZ_W(10));
L_21b030:;
    BZ_D(2) = 0x1fff0000ull;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4u)));
    BZ_D(2) = BZ_D(2) | 0xffffull;
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, BZ_W(29)));
    BZ_D(2) = BZ_D(3) & BZ_D(2);
    BZ_D(3) = bozo::sx32(BZ_W(3) >> 29);
    BZ_D(3) = BZ_D(3) & 0x1ull;
    { const bool c = BZ_D(3) == BZ_D(0); BZ_D(16) = bozo::sx32(BZ_W(4) + BZ_W(2)); if (c) { goto L_21b058; } }
    BZ_D(16) = bozo::sx32(ld<uint32_t>(call, BZ_W(16)));
L_21b058:;
    BZ_D(10) = bozo::sx32(ld<uint32_t>(call, BZ_W(10)));
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = BZ_D(20) + BZ_D(0);
    BZ_D(6) = BZ_D(30) + BZ_D(0);
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(10) + 0x4u)));
    BZ_D(8) = BZ_D(21) + BZ_D(0);
    BZ_D(9) = BZ_D(23) + BZ_D(0);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(10) + BZ_W(4)); if (call.callGuest(8, target, 0x21b084u)) return; }
L_21b084:;
    BZ_D(16) = BZ_D(2) + BZ_D(0);
    { const bool c = BZ_D(16) == BZ_D(0); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu))); goto L_21b124; } }
    { const bool c = BZ_D(19) != BZ_D(0);  if (c) { goto L_21b0a0; } }
    BZ_D(19) = BZ_D(16) + BZ_D(0); goto L_21b120;
L_21b0a0:;
    { const bool c = BZ_D(19) == BZ_D(16); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu))); goto L_21b124; } }
    { const bool c = BZ_D(21) == BZ_D(0); BZ_D(5) = BZ_D(21) + BZ_D(0); if (c) { goto L_21b118; } }
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(7) = BZ_D(19) + BZ_D(0);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    BZ_D(9) = BZ_D(0) + BZ_D(0);
    { const uint32_t target = BZ_W(2); BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4)); if (call.callGuest(8, target, 0x21b0d4u)) return; }
L_21b0d4:;
    BZ_D(3) = bozo::sx32(ld<uint32_t>(call, (BZ_W(20) + 0x4u)));
    BZ_D(17) = BZ_D(2) + BZ_D(0);
    BZ_D(5) = BZ_D(21) + BZ_D(0);
    BZ_D(6) = bozo::sx32(BZ_W(0) + 0x1u);
    BZ_D(4) = static_cast<uint64_t>(static_cast<int16_t>(ld<uint16_t>(call, (BZ_W(3) + 0x10u))));
    BZ_D(7) = BZ_D(16) + BZ_D(0);
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x14u)));
    BZ_D(8) = BZ_D(0) + BZ_D(0);
    BZ_D(4) = bozo::sx32(BZ_W(20) + BZ_W(4));
    { const uint32_t target = BZ_W(2); BZ_D(9) = BZ_D(0) + BZ_D(0); if (call.callGuest(8, target, 0x21b100u)) return; }
L_21b100:;
    { const bool c = BZ_D(17) == BZ_D(2); if (c) { BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_21b140; } }
    { const bool c = BZ_D(17) == BZ_D(23); if (c) { BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu))); goto L_21b124; } }
    { const bool c = BZ_D(2) == BZ_D(23); BZ_D(19) = BZ_D(16) + BZ_D(0); if (c) { goto L_21b120; } }
L_21b118:;
    BZ_D(2) = BZ_D(0) + BZ_D(0); goto L_21b140;
L_21b120:;
    BZ_D(5) = bozo::sx32(ld<uint32_t>(call, (BZ_W(18) + 0xcu)));
L_21b124:;
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(29) + 0x4u)));
L_21b128:;
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x1u);
    st<uint32_t>(call, (BZ_W(29) + 0x4u), BZ_W(2));
    BZ_D(2) = BZ_D(2) < BZ_D(5) ? 1u : 0u;
    { const bool c = BZ_D(2) != BZ_D(0); BZ_D(22) = bozo::sx32(BZ_W(22) + 0x8u); if (c) { if (call.checkpoint(32, 0x21b000u)) return; goto L_21b000; } }
L_21b13c:;
    BZ_D(2) = BZ_D(19) + BZ_D(0);
L_21b140:;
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
TMB_RESUMES(0x21af98, 0x21afe0u, 0x21b000u, 0x21b028u, 0x21b030u, 0x21b058u, 0x21b084u, 0x21b0a0u, 0x21b0d4u, 0x21b100u, 0x21b118u, 0x21b120u, 0x21b124u, 0x21b128u, 0x21b13cu, 0x21b140u);

TMB_WAITS(0x21af98);
// __17__class_type_infoPCcPCQ217__class_type_info9base_infoUi
TMB_ROUTINE(0x21b170, "__17__class_type_infoPCcPCQ217__class_type_info9base_infoUi", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5f60u); // o_vt_17__class_type_info
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    { st<uint32_t>(call, (BZ_W(4) + 0xcu), BZ_W(7)); return; }
}

TMB_WAITS(0x21b170);
// __tf17__class_type_info
TMB_ROUTINE(0x21b190, "__tf17__class_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b1b4u: goto L_21b1b4;
    case 0x21b1ccu: goto L_21b1cc;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1aa0u))); // o__ti17__class_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1aa0u); // o__ti17__class_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21b1cc; } }
     if (call.callGuest(8, 0x21b2a8u, 0x21b1b4u)) return; // __tf16__user_type_info
L_21b1b4:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x750000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x5fe8u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1a80u); // o__ti16__user_type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21b1ccu)) return; // __rtti_si
L_21b1cc:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21b190, 0x21b1b4u, 0x21b1ccu);

TMB_WAITS(0x21b190);
// _$_17__class_type_info
TMB_ROUTINE(0x21b1e0, "_$_17__class_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b1f0u: goto L_21b1f0;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21b1f0u)) return; // ___9type_info
L_21b1f0:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b1e0, 0x21b1f0u);

TMB_WAITS(0x21b1e0);
// __14__si_type_infoPCcRC16__user_type_info
TMB_ROUTINE(0x21b200, "__14__si_type_infoPCcRC16__user_type_info", leaf, none)
{
    TMB_LIFTED;
    BZ_D(2) = 0x4f0000ull;
    st<uint32_t>(call, BZ_W(4), BZ_W(5));
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5f78u); // o_vt_14__si_type_info
    st<uint32_t>(call, (BZ_W(4) + 0x8u), BZ_W(6));
    st<uint32_t>(call, (BZ_W(4) + 0x4u), BZ_W(2));
    { BZ_D(2) = BZ_D(4) + BZ_D(0); return; }
}

// __tf14__si_type_info
TMB_ROUTINE(0x21b220, "__tf14__si_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b244u: goto L_21b244;
    case 0x21b25cu: goto L_21b25c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a90u))); // o__ti14__si_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a90u); // o__ti14__si_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21b25c; } }
     if (call.callGuest(8, 0x21b2a8u, 0x21b244u)) return; // __tf16__user_type_info
L_21b244:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x750000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6000u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0x1a80u); // o__ti16__user_type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21b25cu)) return; // __rtti_si
L_21b25c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21b220, 0x21b244u, 0x21b25cu);

TMB_WAITS(0x21b220);
// _$_14__si_type_info
TMB_ROUTINE(0x21b270, "_$_14__si_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b280u: goto L_21b280;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21b280u)) return; // ___9type_info
L_21b280:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b270, 0x21b280u);

TMB_WAITS(0x21b270);
// __16__user_type_infoPCc
TMB_ROUTINE(0x21b290, "__16__user_type_infoPCc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5f90u); // o_vt_16__user_type_info
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3)); return; }
}

TMB_WAITS(0x21b290);
// __tf16__user_type_info
TMB_ROUTINE(0x21b2a8, "__tf16__user_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b2ccu: goto L_21b2cc;
    case 0x21b2e4u: goto L_21b2e4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a80u))); // o__ti16__user_type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a80u); // o__ti16__user_type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21b2e4; } }
     if (call.callGuest(8, 0x21b488u, 0x21b2ccu)) return; // __tf9type_info
L_21b2cc:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6018u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfe0u); // o__ti9type_info
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21b2e4u)) return; // __rtti_si
L_21b2e4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21b2a8, 0x21b2ccu, 0x21b2e4u);

TMB_WAITS(0x21b2a8);
// _$_16__user_type_info
TMB_ROUTINE(0x21b2f8, "_$_16__user_type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b308u: goto L_21b308;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21adf8u, 0x21b308u)) return; // ___9type_info
L_21b308:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b2f8, 0x21b308u);

TMB_WAITS(0x21b2f8);
// _$_10bad_typeid
TMB_ROUTINE(0x21b318, "_$_10bad_typeid", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b33cu: goto L_21b33c;
    default: break;
    }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5de0u); // o_vt_9exception
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_21b33c; } }
     if (call.callGuest(8, 0x21ac58u, 0x21b33cu)) return; // __builtin_delete
L_21b33c:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b318, 0x21b33cu);

TMB_WAITS(0x21b318);
// __10bad_typeid
TMB_ROUTINE(0x21b348, "__10bad_typeid", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5fa8u); // o_vt_10bad_typeid
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
}

// __tf10bad_typeid
TMB_ROUTINE(0x21b360, "__tf10bad_typeid", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b384u: goto L_21b384;
    case 0x21b39cu: goto L_21b39c;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a60u))); // o__ti10bad_typeid
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a60u); // o__ti10bad_typeid
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21b39c; } }
     if (call.callGuest(8, 0x218f58u, 0x21b384u)) return; // __tf9exception
L_21b384:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6030u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfd8u); // o__ti9exception
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21b39cu)) return; // __rtti_si
L_21b39c:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21b360, 0x21b384u, 0x21b39cu);

TMB_WAITS(0x21b360);
// _$_8bad_cast
TMB_ROUTINE(0x21b3b0, "_$_8bad_cast", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b3d4u: goto L_21b3d4;
    default: break;
    }
    BZ_D(2) = 0x4f0000ull;
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    BZ_D(2) = bozo::sx32(BZ_W(2) + 0x5de0u); // o_vt_9exception
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
    BZ_D(5) = BZ_D(5) & 0x1ull;
    { const bool c = BZ_D(5) == BZ_D(0); st<uint32_t>(call, BZ_W(4), BZ_W(2)); if (c) { goto L_21b3d4; } }
     if (call.callGuest(8, 0x21ac58u, 0x21b3d4u)) return; // __builtin_delete
L_21b3d4:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b3b0, 0x21b3d4u);

TMB_WAITS(0x21b3b0);
// __8bad_cast
TMB_ROUTINE(0x21b3e0, "__8bad_cast", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5fc0u); // o_vt_8bad_cast
    { st<uint32_t>(call, BZ_W(4), BZ_W(3)); return; }
}

// __tf8bad_cast
TMB_ROUTINE(0x21b3f8, "__tf8bad_cast", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b41cu: goto L_21b41c;
    case 0x21b434u: goto L_21b434;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x750000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0x1a70u))); // o__ti8bad_cast
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0x1a70u); // o__ti8bad_cast
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21b434; } }
     if (call.callGuest(8, 0x218f58u, 0x21b41cu)) return; // __tf9exception
L_21b41c:;
    BZ_D(5) = 0x4f0000ull;
    BZ_D(6) = 0x500000ull;
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6040u);
    BZ_D(6) = bozo::sx32(BZ_W(6) + 0xffffbfd8u); // o__ti9exception
    BZ_D(4) = BZ_D(16) + BZ_D(0); if (call.callGuest(8, 0x21ae90u, 0x21b434u)) return; // __rtti_si
L_21b434:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21b3f8, 0x21b41cu, 0x21b434u);

// __ne__C9type_infoRC9type_info
TMB_ROUTINE(0x21b448, "__ne__C9type_infoRC9type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b458u: goto L_21b458;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xfffffff0u);
    st<uint64_t>(call, BZ_W(29), BZ_D(31));
     if (call.callGuest(8, 0x21ae28u, 0x21b458u)) return; // __eq__C9type_infoRC9type_info
L_21b458:;
    BZ_D(31) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(2) = BZ_D(2) ^ 0x1ull;
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x10u); return; }
}
TMB_RESUMES(0x21b448, 0x21b458u);

// name__C9type_info
TMB_ROUTINE(0x21b468, "name__C9type_info", leaf, none)
{
    TMB_LIFTED;
    { BZ_D(2) = bozo::sx32(ld<uint32_t>(call, BZ_W(4))); return; }
}

// __9type_infoPCc
TMB_ROUTINE(0x21b470, "__9type_infoPCc", leaf, none)
{
    TMB_LIFTED;
    BZ_D(3) = 0x4f0000ull;
    BZ_D(2) = BZ_D(4) + BZ_D(0);
    BZ_D(3) = bozo::sx32(BZ_W(3) + 0x5fd8u); // o_vt_9type_info
    st<uint32_t>(call, BZ_W(2), BZ_W(5));
    { st<uint32_t>(call, (BZ_W(2) + 0x4u), BZ_W(3)); return; }
}

// __tf9type_info
TMB_ROUTINE(0x21b488, "__tf9type_info", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x21b4b4u: goto L_21b4b4;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    BZ_D(3) = 0x500000ull;
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(2) = bozo::sx32(ld<uint32_t>(call, (BZ_W(3) + 0xffffbfe0u))); // o__ti9type_info
    BZ_D(16) = bozo::sx32(BZ_W(3) + 0xffffbfe0u); // o__ti9type_info
    { const bool c = BZ_D(2) != BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_21b4b4; } }
    BZ_D(5) = 0x4f0000ull;
    BZ_D(4) = BZ_D(16) + BZ_D(0);
    BZ_D(5) = bozo::sx32(BZ_W(5) + 0x6050u); if (call.callGuest(8, 0x21aeb0u, 0x21b4b4u)) return; // __rtti_user
L_21b4b4:;
    BZ_D(2) = BZ_D(16) + BZ_D(0);
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x21b488, 0x21b4b4u);

}
