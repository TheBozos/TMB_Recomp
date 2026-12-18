// TMB decompilation: LightVolume. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    constexpr uint32_t lightvolume_k255 = 0x437f0000; // 255.0f
}

// float getLightVolWeight(_hierlightvolume *volume, _fvector *point): 255 without a volume, else the sum of the three
// colour bytes setColor(volume, point, &colour) leaves (in the frame at sp) times the float at 0x4fa648 (1/3).
TMB_ROUTINE(0x1da0b8, "getLightVolWeight__FP16_hierlightvolumeP8_fvector", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kSetColor = 0x1d9c30, kColored = 0x1da0cc, kThird = 0x4fa648
    };
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x20, {{ra, 0x10}});
        if (call.reg64(a0) == 0)
        {
            call.leave(at, lightvolume_k255);
            f[0] = lightvolume_k255;
            call.close64(0x20, {{ra, 0x10}});
            return;
        }
        call.leave(a2, call.sp());
        if (call.callGuest(8, kSetColor, kColored))
            return;
    }
    else if (call.from != kColored)
        return;
    const uint32_t sp = call.sp();
    const uint32_t r = call.read<uint8_t>(sp), g = call.read<uint8_t>(sp + 1), b = call.read<uint8_t>(sp + 2);
    call.leave(v1, g);
    call.leave(a0, b);
    call.leave(v0, r + g + b);
    f[1] = call.read<uint32_t>(kThird);
    f[0] = bozo::fmul(call.ctx, bozo::ps2f::fromInt(r + g + b), f[1]);
    call.close64(0x20, {{ra, 0x10}});
}
TMB_RESUMES(0x1da0b8, 0x1da0ccu);

// void doFogVolume(int which, _hierfogvolume *volume, _fvector *point): fogSetVolumeParms(which,
// getLightVolWeight(volume +0x14, point) / 255, +0xc, +8, +0x10, bytes +4, +5, +6) (a tail jump). s0 the volume, s1
// which.
TMB_ROUTINE(0x1da110, "doFogVolume__FiP14_hierfogvolumeP8_fvector", calls, none)
{
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGetLightVolWeight = 0x1da0b8, kWeighed = 0x1da134, kFogSetVolumeParms = 0x1c3c38
    };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        call.move(s0, a1);
        call.move(a1, a2);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x14));
        if (call.callGuest(8, kGetLightVolWeight, kWeighed))
            return;
    }
    else if (call.from != kWeighed)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t volume = call.reg(s0);
    call.leave(at, lightvolume_k255);
    call.move(a0, s1);
    call.leave(a3, call.read<uint8_t>(volume + 6));
    f[12] = bozo::fdiv(call.ctx, f[0], lightvolume_k255);
    f[13] = call.read<uint32_t>(volume + 0xc);
    f[14] = call.read<uint32_t>(volume + 8);
    f[15] = call.read<uint32_t>(volume + 0x10);
    call.leave(a1, call.read<uint8_t>(volume + 4));
    call.leave(a2, call.read<uint8_t>(volume + 5));
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kFogSetVolumeParms);
}
TMB_RESUMES(0x1da110, 0x1da134u);

// void doAmbientVolume(int which, _hierambientvolume *volume, _fvector *point): viewSetAmbientVol(which,
// getLightVolWeight(volume +8, point) / 255, bytes +4, +5, +6 as floats) (a tail jump). s0 the volume, s1 which.
TMB_ROUTINE(0x1da170, "doAmbientVolume__FiP18_hierambientvolumeP8_fvector", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kGetLightVolWeight = 0x1da0b8, kWeighed = 0x1da194, kViewSetAmbientVol = 0x1fd2a0
    };
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        call.move(s0, a1);
        call.move(a1, a2);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 8));
        if (call.callGuest(8, kGetLightVolWeight, kWeighed))
            return;
    }
    else if (call.from != kWeighed)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t volume = call.reg(s0);
    call.leave(at, lightvolume_k255);
    call.move(a0, s1);
    const uint32_t c6 = call.read<uint8_t>(volume + 6);
    call.leave(a1, c6);
    f[12] = bozo::fdiv(call.ctx, f[0], lightvolume_k255);
    const uint32_t c4 = call.read<uint8_t>(volume + 4), c5 = call.read<uint8_t>(volume + 5);
    call.leave(v0, c4);
    call.leave(v1, c5);
    f[15] = bozo::ps2f::fromInt(c6);
    f[13] = bozo::ps2f::fromInt(c4);
    f[14] = bozo::ps2f::fromInt(c5);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kViewSetAmbientVol);
}
TMB_RESUMES(0x1da170, 0x1da194u);
