// TMB decompilation: LightVolume, lifted (tools/tmb_decomp_lift.py; decomp/README.md, "Lifted routines").
// Generated: edit a routine by moving it to a hand-written file of decomp/src, then lift again.
#include "tmb/decomp/lifted.h"

namespace
{
// getLightVolWeight__FP16_hierlightvolumeP8_fvector
TMB_ROUTINE(0x1da0b8, "getLightVolWeight__FP16_hierlightvolumeP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da0ccu: goto L_1da0cc;
    case 0x1da0f8u: goto L_1da0f8;
    case 0x1da100u: goto L_1da100;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffe0u);
    { const bool c = BZ_D(4) == BZ_D(0); st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(31)); if (c) { goto L_1da0f8; } }
    BZ_D(6) = BZ_D(29) + BZ_D(0); if (call.callGuest(8, 0x1d9c30u, 0x1da0ccu)) return; // setColor__FP16_hierlightvolumeP8_fvectorP14ColorUnionType
L_1da0cc:;
    BZ_D(2) = ld<uint8_t>(call, BZ_W(29));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(29) + 0x1u));
    BZ_D(4) = ld<uint8_t>(call, (BZ_W(29) + 0x2u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(3));
    BZ_F(1) = ld<uint32_t>(call, (BZ_W(28) + 0xffffb7d8u));
    BZ_D(2) = bozo::sx32(BZ_W(2) + BZ_W(4));
    BZ_F(0) = BZ_W(2);
    BZ_F(0) = bozo::ps2f::fromInt(BZ_F(0));
    BZ_F(0) = bozo::fmul(ctx, BZ_F(0), BZ_F(1)); goto L_1da100;
L_1da0f8:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(0) = BZ_W(1);
L_1da100:;
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    { BZ_D(29) = bozo::sx32(BZ_W(29) + 0x20u); return; }
}
TMB_RESUMES(0x1da0b8, 0x1da0ccu, 0x1da0f8u, 0x1da100u);

// doFogVolume__FiP14_hierfogvolumeP8_fvector
TMB_ROUTINE(0x1da110, "doFogVolume__FiP14_hierfogvolumeP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da134u: goto L_1da134;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x14u))); if (call.callGuest(8, 0x1da0b8u, 0x1da134u)) return; // getLightVolWeight__FP16_hierlightvolumeP8_fvector
L_1da134:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(7) = ld<uint8_t>(call, (BZ_W(16) + 0x6u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
    BZ_F(13) = ld<uint32_t>(call, (BZ_W(16) + 0xcu));
    BZ_F(14) = ld<uint32_t>(call, (BZ_W(16) + 0x8u));
    BZ_F(15) = ld<uint32_t>(call, (BZ_W(16) + 0x10u));
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(6) = ld<uint8_t>(call, (BZ_W(16) + 0x5u));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1c3c38u); return; /* fogSetVolumeParms__Fiffffiii */
    call.jumpGuest(0x1da170u); return; // falls through
}
TMB_RESUMES(0x1da110, 0x1da134u);

// doAmbientVolume__FiP18_hierambientvolumeP8_fvector
TMB_ROUTINE(0x1da170, "doAmbientVolume__FiP18_hierambientvolumeP8_fvector", calls, none)
{
    TMB_LIFTED;
    switch (call.from)
    {
    case 0x1da194u: goto L_1da194;
    default: break;
    }
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0xffffffd0u);
    st<uint64_t>(call, (BZ_W(29) + 0x10u), BZ_D(17));
    st<uint64_t>(call, BZ_W(29), BZ_D(16));
    BZ_D(17) = BZ_D(4) + BZ_D(0);
    st<uint64_t>(call, (BZ_W(29) + 0x20u), BZ_D(31));
    BZ_D(16) = BZ_D(5) + BZ_D(0);
    BZ_D(5) = BZ_D(6) + BZ_D(0);
    BZ_D(4) = bozo::sx32(ld<uint32_t>(call, (BZ_W(16) + 0x8u))); if (call.callGuest(8, 0x1da0b8u, 0x1da194u)) return; // getLightVolWeight__FP16_hierlightvolumeP8_fvector
L_1da194:;
    BZ_D(1) = 0x437f0000ull;
    BZ_F(12) = BZ_W(1);
    BZ_D(4) = BZ_D(17) + BZ_D(0);
    BZ_D(5) = ld<uint8_t>(call, (BZ_W(16) + 0x6u));
    BZ_F(12) = bozo::fdiv(ctx, BZ_F(0), BZ_F(12));
    BZ_D(2) = ld<uint8_t>(call, (BZ_W(16) + 0x4u));
    BZ_D(3) = ld<uint8_t>(call, (BZ_W(16) + 0x5u));
    BZ_F(15) = BZ_W(5);
    BZ_F(15) = bozo::ps2f::fromInt(BZ_F(15));
    BZ_F(13) = BZ_W(2);
    BZ_F(13) = bozo::ps2f::fromInt(BZ_F(13));
    BZ_D(31) = ld<uint64_t>(call, (BZ_W(29) + 0x20u));
    BZ_F(14) = BZ_W(3);
    BZ_F(14) = bozo::ps2f::fromInt(BZ_F(14));
    BZ_D(17) = ld<uint64_t>(call, (BZ_W(29) + 0x10u));
    BZ_D(16) = ld<uint64_t>(call, BZ_W(29));
    BZ_D(29) = bozo::sx32(BZ_W(29) + 0x30u); call.jumpGuest(0x1fd2a0u); return; /* viewSetAmbientVol__Fiffff */
    call.jumpGuest(0x1da1e8u); return; // falls through
}
TMB_RESUMES(0x1da170, 0x1da194u);

}
