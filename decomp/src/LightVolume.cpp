// TMB decompilation: LightVolume. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HierCsPool.h"
#include "records/TexInfo.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::TexInfo;
#include "records/TexRecord.h"
#include "records/hierlightvolume.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::TexRecord;
using tmb::decomp::records::hierlightvolume;
#include "tmb/decomp/routine.h"
#include "frames/LightVolume.h"
#include "records/HierFogVolume.h"
#include "records/HierAmbientVolume.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HierFogVolume;
using tmb::decomp::records::HierAmbientVolume;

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
    const uint32_t r = as<GetLightVolWeightFrame>(sp)->colourR, g = as<GetLightVolWeightFrame>(sp)->colourG, b = as<GetLightVolWeightFrame>(sp)->colourB;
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
        call.leave(a0, as<HierFogVolume>(call.reg(s0))->lightVolume);
        if (call.callGuest(8, kGetLightVolWeight, kWeighed))
            return;
    }
    else if (call.from != kWeighed)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t volume = call.reg(s0);
    // type: volume HierFogVolume
    call.leave(at, lightvolume_k255);
    call.move(a0, s1);
    call.leave(a3, as<HierFogVolume>(volume)->blue);
    f[12] = bozo::fdiv(call.ctx, f[0], lightvolume_k255);
    f[13] = as<HierFogVolume>(volume)->minRange;
    f[14] = as<HierFogVolume>(volume)->maxRange;
    f[15] = as<HierFogVolume>(volume)->farClip;
    call.leave(a1, as<HierFogVolume>(volume)->red);
    call.leave(a2, as<HierFogVolume>(volume)->green);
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
        call.leave(a0, as<HierAmbientVolume>(call.reg(s0))->lightVolume);
        if (call.callGuest(8, kGetLightVolWeight, kWeighed))
            return;
    }
    else if (call.from != kWeighed)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t volume = call.reg(s0);
    // type: volume HierAmbientVolume
    call.leave(at, lightvolume_k255);
    call.move(a0, s1);
    const uint32_t c6 = as<HierAmbientVolume>(volume)->blue;
    call.leave(a1, c6);
    f[12] = bozo::fdiv(call.ctx, f[0], lightvolume_k255);
    const uint32_t c4 = as<HierAmbientVolume>(volume)->red, c5 = as<HierAmbientVolume>(volume)->green;
    call.leave(v0, c4);
    call.leave(v1, c5);
    f[15] = bozo::ps2f::fromInt(c6);
    f[13] = bozo::ps2f::fromInt(c4);
    f[14] = bozo::ps2f::fromInt(c5);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kViewSetAmbientVol);
}
TMB_RESUMES(0x1da170, 0x1da194u);
// void setColor(_hierlightvolume *lv, _fvector *pos, ColorUnionType *out): samples the light volume's texture
// (texInfo[lv +4] +0: header +8 with width/height log2 at bits 40/44, texels from +0x80) bilinearly at pos turned
// into the volume (0x1da298 with lv +0x10) plus the offset (lv +0x40, +0x44), scaled by the texture size. The four
// neighbouring texels (x / x +-1 and y / y +-1 by rounding, wrapped by % width / % height with bozo_break on a 0
// divisor) are read into sp+0x30.. (0 when lv +8 is set); the fractions (via doubles: fptodp/dpcmp/dpsub/dptofp,
// 1 - |frac - 0.5| ...) weight each RGBA byte and the sums are stored as bytes in out. f20..f22 saved at
// sp+0xb0..sp+0xc0.
TMB_ROUTINE(0x1d9c30, "setColor__FP16_hierlightvolumeP8_fvectorP14ColorUnionType", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform1da298 = 0x1da298, kDpsub = 0x217fb0, kDpcmp = 0x218540, kDptofp = 0x2187e8, kFptodp = 0x219b38, kAfterTransform = 0x1d9cac, kAfterFptodp1 = 0x1d9e44, kAfterDpcmp1 = 0x1d9e54, kAfterDpsub1 = 0x1d9e64, kAfterDpsub2 = 0x1d9e7c, kAfterDptofp1 = 0x1d9e84, kAfterFptodp2 = 0x1d9eac, kAfterDpcmp2 = 0x1d9ebc, kAfterDpsub3 = 0x1d9ed0, kAfterDpsub4 = 0x1d9ee0, kAfterDptofp2 = 0x1d9ee8, kReadTexel = 0x1d9dc0, kBlendTexel = 0x1d9f10
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTransform:
        goto afterTransform;
    case kReadTexel:
        goto readTexel;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterDpcmp1:
        goto afterDpcmp1;
    case kAfterDpsub1:
        goto afterDpsub1;
    case kAfterDpsub2:
        goto afterDpsub2;
    case kAfterDptofp1:
        goto afterDptofp1;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterDpcmp2:
        goto afterDpcmp2;
    case kAfterDpsub3:
        goto afterDpsub3;
    case kAfterDpsub4:
        goto afterDpsub4;
    case kAfterDptofp2:
        goto afterDptofp2;
    case kBlendTexel:
        goto blendTexel;
    default:
        return;
    }
    call.open64(0xd0, {{s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}, {ra, 0xa0}, {s5, 0x90}});
    call.leave(v1, 0x4d0000);
    call.leave(v1, call.reg(v1) + 0x1930);
    // texInfo;
    call.leave(t0, 1);
    call.move(s3, a2);
    call.move(s2, a0);
    call.leave(a0, call.reg(s2) + 0x10);
    call.move(a2, sp);
    as<SetColorFrame>(call.sp())->savedF22 = f[22];
    as<SetColorFrame>(call.sp())->savedF21 = f[21];
    as<SetColorFrame>(call.sp())->savedF20 = f[20];
    call.leave(v0, as<hierlightvolume>(call.reg(s2))->texture);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.leave(a3, as<TexInfo>(call.reg(v0))->uploadPacket);
    call.leave64(v0, as<TexRecord>(call.reg(a3))->format);
    call.leave(s4, call.reg(a3) + 0x80);
    call.leave64(v1, call.reg64(v0) >> 44);
    call.leave64(v0, call.reg64(v0) >> 40);
    call.leave64(v1, call.reg64(v1) & 0xfull);
    call.leave64(v0, call.reg64(v0) & 0xfull);
    call.leave(s0, call.reg(t0) << (call.reg(v1) & 31u));
    call.leave(s1, call.reg(t0) << (call.reg(v0) & 31u));
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    f[3] = std::bit_cast<uint32_t>(as<hierlightvolume>(call.reg(s2))->offsetU);
    f[5] = call.reg(s1);
    f[5] = bozo::ps2f::fromInt(f[5]);
    f[2] = as<SetColorFrame>(call.sp())->texU;
    f[4] = call.reg(s0);
    f[4] = bozo::ps2f::fromInt(f[4]);
    f[0] = std::bit_cast<uint32_t>(as<hierlightvolume>(call.reg(s2))->offsetV);
    f[1] = as<SetColorFrame>(call.sp())->texV;
    f[2] = bozo::fadd(ctx, f[2], f[3]);
    call.leave(at, 0x3f000000); // 0.5f
    f[6] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[5]);
    f[1] = bozo::fmul(ctx, f[1], f[4]);
    f[0] = bozo::ps2f::toInt(f[2]);
    call.leave(a0, f[0]);
    as<SetColorFrame>(call.sp())->texU = f[2];
    f[0] = bozo::ps2f::toInt(f[1]);
    call.leave(v0, f[0]);
    as<SetColorFrame>(call.sp())->texV = f[1];
    f[0] = call.reg(a0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    as<SetColorFrame>(call.sp())->column1 = call.reg(a0);
    as<SetColorFrame>(call.sp())->column0 = call.reg(a0);
    call.leave(a1, call.reg(a0) + 1);
    as<SetColorFrame>(call.sp())->row1 = call.reg(v0);
    f[0] = bozo::fsub(ctx, f[2], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[6]));
    as<SetColorFrame>(call.sp())->row0 = call.reg(v0);
    if (!bozo::fcond(ctx))
        goto roundY;
    call.leave(a1, call.reg(a0) - 0x1);
roundY:
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    as<SetColorFrame>(call.sp())->column1 = call.reg(a1);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[6]));
    call.leave(v1, call.reg(v0) + 1);
    if (!bozo::fcond(ctx))
        goto wrap;
    call.leave(v1, call.reg(v0) - 0x1);
wrap:
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(a1), call.reg(s1));
    if (call.reg64(s1) == 0)
    {
        ctx->pc = 0x1d9d6c;
        bozo_break(rdram, ctx, rt, 0x7);
        goto wrapped;
    }
wrapped:
    call.leave(s5, call.sp() + offsetof(SetColorFrame, texels));
    f[0] = f[2];
    f[21] = f[1];
    call.leave(a2, 0);
    call.leave(t1, call.sp() + offsetof(SetColorFrame, column0));
    call.leave(t2, 4);
    call.leave(t0, call.sp() + offsetof(SetColorFrame, row0));
    call.move(a3, s5);
    call.leave64(a0, ctx->hi);
    call.leave64(a1, ctx->hi1);
    as<SetColorFrame>(call.sp())->column0 = call.reg(a0);
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(s0));
    bozo::div(ctx->hi1, ctx->lo1, call.reg(v1), call.reg(s0));
    as<SetColorFrame>(call.sp())->column1 = call.reg(a1);
    call.leave64(v0, ctx->hi);
    call.leave64(v1, ctx->hi1);
    as<SetColorFrame>(call.sp())->row0 = call.reg(v0);
    call.leave(a1, as<hierlightvolume>(call.reg(s2))->noTexels);
    as<SetColorFrame>(call.sp())->row1 = call.reg(v1);
readTexel:
    call.leave64(a0, call.reg64(a2) & 0x2ull);
    call.move(v0, t2);
    if (call.reg64(a0) == 0)
        call.leave64(v0, 0);
    call.leave64(v1, call.reg64(a2) & 0x1ull);
    call.leave(v0, call.reg(t0) + call.reg(v0));
    call.leave(v1, call.reg(v1) << 2);
    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
    call.leave(v1, call.reg(t1) + call.reg(v1));
    call.leave(v0, call.read<uint32_t>(call.reg(v1)));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(a0)));
    call.leave(v0, call.reg(v0) + call.reg(a0));
    if (call.reg64(a1) != 0)
        goto noTexel;
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(s4));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.write<uint32_t>(call.reg(a3), call.reg(v1));
    goto nextTexel;
noTexel:
    call.write<uint32_t>(call.reg(a3), 0);
nextTexel:
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a2)) < 4);
    call.leave(a3, call.reg(a3) + 4);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kReadTexel)) return;
        goto readTexel;
    }
    f[1] = bozo::ps2f::toInt(f[0]);
    call.leave(v0, f[1]);
    call.leave(at, 0x3f000000); // 0.5f
    f[20] = call.reg(at);
    call.leave(s1, 0);
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fsub(ctx, f[0], f[12]);
    f[12] = bozo::fsub(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    call.move(s0, v0);
    call.move(a1, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp1)) return;
afterDpcmp1:
    call.move(a1, s0);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        goto fracX;
    call.move(a0, s1);
    if (call.callGuest(8, kDpsub, kAfterDpsub1)) return;
afterDpsub1:
    call.move(s0, v0);
fracX:
    call.leave64(s2, 0 | 0xffc0ull);
    call.leave64(s2, call.reg64(s2) << 46);
    call.move(a1, s0);
    call.move(a0, s2);
    if (call.callGuest(8, kDpsub, kAfterDpsub2)) return;
afterDpsub2:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp1)) return;
afterDptofp1:
    f[22] = f[0];
    f[0] = bozo::ps2f::toInt(f[21]);
    call.leave(v0, f[0]);
    f[12] = call.reg(v0);
    f[12] = bozo::ps2f::fromInt(f[12]);
    f[12] = bozo::fsub(ctx, f[21], f[12]);
    f[12] = bozo::fsub(ctx, f[12], f[20]);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    call.move(s0, v0);
    call.move(a1, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kDpcmp, kAfterDpcmp2)) return;
afterDpcmp2:
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        call.move(a0, s2);
        goto fracY;
    }
    call.move(a1, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kDpsub, kAfterDpsub3)) return;
afterDpsub3:
    call.move(s0, v0);
    call.move(a0, s2);
fracY:
    call.move(a1, s0);
    if (call.callGuest(8, kDpsub, kAfterDpsub4)) return;
afterDpsub4:
    call.move(a0, v0);
    if (call.callGuest(8, kDptofp, kAfterDptofp2)) return;
afterDptofp2:
    f[2] = 0;
    f[3] = f[0];
    call.leave(at, 0x3f800000); // 1.0f
    f[7] = call.reg(at);
    call.move(a0, s5);
    f[4] = f[2];
    call.leave(a1, 0);
    f[5] = f[2];
    f[6] = f[4];
blendTexel:
    call.leave64(v0, call.reg64(a1) & 0x1ull);
    f[1] = f[22];
    if (call.reg64(v0) == 0)
        goto weightY;
    f[1] = bozo::fsub(ctx, f[7], f[1]);
weightY:
    call.leave64(v0, call.reg64(a1) & 0x2ull);
    if (call.reg64(v0) == 0)
    {
        f[1] = bozo::fmul(ctx, f[1], f[3]);
        goto red;
    }
    f[0] = bozo::fsub(ctx, f[7], f[3]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
red:
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    call.leave64(v1, call.reg64(v0) & 0xffull);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
    {
        call.leave64(v0, call.reg64(v0) & 0x1ull);
        goto redHigh;
    }
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    goto green;
redHigh:
    call.leave(v1, call.reg(v1) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
green:
    call.leave(v0, call.reg(v0) >> 8);
    call.leave64(v1, call.reg64(v0) & 0xffull);
    f[5] = bozo::fadd(ctx, f[5], f[0]);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto greenHigh;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    goto blue;
greenHigh:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    call.leave(v1, call.reg(v1) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
blue:
    call.leave(v0, call.read<uint16_t>((call.reg(a0) + 2)));
    call.leave64(v1, call.reg64(v0) & 0xffull);
    f[2] = bozo::fadd(ctx, f[2], f[0]);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto blueHigh;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    goto alpha;
blueHigh:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    call.leave(v1, call.reg(v1) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
alpha:
    call.leave(v0, call.read<uint8_t>((call.reg(a0) + 3)));
    call.leave64(v1, call.reg64(v0) & 0xffull);
    f[6] = bozo::fadd(ctx, f[6], f[0]);
    if (static_cast<int64_t>(call.reg64(v1)) < 0)
        goto alphaHigh;
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
    goto nextBlend;
alphaHigh:
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    call.leave(v1, call.reg(v1) >> 1);
    call.leave64(v0, call.reg64(v0) | call.reg64(v1));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[0] = bozo::fmul(ctx, f[0], f[1]);
nextBlend:
    call.leave(a1, call.reg(a1) + 1);
    call.leave(a0, call.reg(a0) + 4);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 4);
    f[4] = bozo::fadd(ctx, f[4], f[0]);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kBlendTexel)) return;
        goto blendTexel;
    }
    f[0] = bozo::ps2f::toInt(f[5]);
    call.leave(v0, f[0]);
    call.leave64(ra, as<SetColorFrame>(call.sp())->savedRa);
    f[0] = bozo::ps2f::toInt(f[2]);
    call.leave(v1, f[0]);
    call.leave64(s5, as<SetColorFrame>(call.sp())->savedS5);
    f[0] = bozo::ps2f::toInt(f[6]);
    call.leave(a0, f[0]);
    call.leave64(s4, as<SetColorFrame>(call.sp())->savedS4);
    f[0] = bozo::ps2f::toInt(f[4]);
    call.leave(a1, f[0]);
    as<HierCsPool>(call.reg(s3) - 0x8)->colorR = call.reg(v0);
    as<HierCsPool>(call.reg(s3) - 0x8)->colorG = call.reg(v1);
    as<HierCsPool>(call.reg(s3) - 0x8)->colorB = call.reg(a0);
    as<HierCsPool>(call.reg(s3) - 0x8)->colorA = call.reg(a1);
    call.leave64(s3, as<SetColorFrame>(call.sp())->savedS3);
    call.leave64(s2, as<SetColorFrame>(call.sp())->savedS2);
    call.leave64(s1, as<SetColorFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SetColorFrame>(call.sp())->savedS0);
    f[22] = as<SetColorFrame>(call.sp())->savedF22;
    f[21] = as<SetColorFrame>(call.sp())->savedF21;
    f[20] = as<SetColorFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1d9c30, 0x1d9cacu, 0x1d9dc0u, 0x1d9e44u, 0x1d9e54u, 0x1d9e64u, 0x1d9e7cu, 0x1d9e84u, 0x1d9eacu, 0x1d9ebcu, 0x1d9ed0u, 0x1d9ee0u, 0x1d9ee8u, 0x1d9f10u);
