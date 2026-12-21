// TMB decompilation: LightVolume. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/HierCsPool.h"
#include "records/TexInfo.h"
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::TexInfo;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/TexRecord.h"
#include "records/hierlightvolume.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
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
    uint32_t third;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a2 = 6, ra = 31
    };
    enum : uint32_t
    {
        kSetColor = 0x1d9c30, kColored = 0x1da0cc, kThird = 0x3eaaaaab /* 0.333333f */
    };
    const RegVar lightVol{call, a0}; // a0, role 0
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x20, {{ra, 0x10}});
        if (lightVol.full() == 0)
        {
            call.leave(at, lightvolume_k255);
            f[0] = lightvolume_k255;
            call.close64(0x20, {{ra, 0x10}});
            return;
        }
        if (call.callGuest(8, kSetColor, kColored, {argIn(a2, call.sp())}))
            return;
    }
    else if (call.from != kColored)
        return;
    const uint32_t sp = call.sp();
    const uint32_t r = as<GetLightVolWeightFrame>(sp)->colourR, g = as<GetLightVolWeightFrame>(sp)->colourG, b = as<GetLightVolWeightFrame>(sp)->colourB;
    call.leave(v1, g);
    call.leave(a0, b);
    call.leave(v0, r + g + b);
    third = kThird;
    f[1] = third;
    f[0] = bozo::fmul(call.ctx, bozo::ps2f::fromInt(r + g + b), third);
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
    uint32_t hierfogvolumeSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t which = call.reg64(a0);
                const uint64_t hierfogvolume = call.reg64(a1);
                const uint64_t fvector = call.reg64(a2);
                const uint32_t lightVolume = as<HierFogVolume>(static_cast<uint32_t>(hierfogvolume))->lightVolume;
                const uint64_t point = fvector;
                const uint64_t volumeArg = hierfogvolume;
                hierfogvolumeSaved = static_cast<uint32_t>(volumeArg);
                const uint64_t whichArg = which;
                call.leave(a0, lightVolume);
                call.leave64(a1, point);
                call.leave64(s0, volumeArg);
                call.leave64(s1, whichArg);
            }
        }
        if (call.callGuest(8, kGetLightVolWeight, kWeighed))
            return;
    }
    else if (call.from != kWeighed)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t volume = hierfogvolumeSaved;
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
    uint32_t hierambientvolumeSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t which = call.reg64(a0);
                const uint64_t hierambientvolume = call.reg64(a1);
                const uint64_t fvector = call.reg64(a2);
                const uint32_t lightVolume = as<HierAmbientVolume>(static_cast<uint32_t>(hierambientvolume))->lightVolume;
                const uint64_t point = fvector;
                const uint64_t volumeArg = hierambientvolume;
                hierambientvolumeSaved = static_cast<uint32_t>(volumeArg);
                const uint64_t whichArg = which;
                call.leave(a0, lightVolume);
                call.leave64(a1, point);
                call.leave64(s0, volumeArg);
                call.leave64(s1, whichArg);
            }
        }
        if (call.callGuest(8, kGetLightVolWeight, kWeighed))
            return;
    }
    else if (call.from != kWeighed)
        return;
    uint32_t *f = call.ctx->fu;
    const uint32_t volume = hierambientvolumeSaved;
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
    uint32_t asInt3;
    uint32_t asInt4;
    uint32_t difference6;
    uint32_t asInt5;
    uint32_t asInt6;
    uint32_t asInt7;
    uint32_t asInt8;
    uint32_t asFloat3;
    uint32_t half;
    uint64_t hi;
    uint64_t hi1;
    uint64_t hi2;
    uint64_t hi12;
    uint32_t column1;
    uint32_t greenShifted;
    uint32_t blueHalfword;
    uint32_t alphaByte;
    uint32_t rowEntry;
    uint32_t moreCorners;
    uint32_t texelWord;
    uint32_t moreChannels;
    uint32_t row1;
    uint32_t columnEntry;
    uint64_t blueByte;
    uint64_t alphaByteMasked;
    uint64_t redByte;
    uint64_t greenByte;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform1da298 = 0x1da298, kDpsub = 0x217fb0, kDpcmp = 0x218540, kDptofp = 0x2187e8, kFptodp = 0x219b38, kAfterTransform = 0x1d9cac, kAfterFptodp1 = 0x1d9e44, kAfterDpcmp1 = 0x1d9e54, kAfterDpsub1 = 0x1d9e64, kAfterDpsub2 = 0x1d9e7c, kAfterDptofp1 = 0x1d9e84, kAfterFptodp2 = 0x1d9eac, kAfterDpcmp2 = 0x1d9ebc, kAfterDpsub3 = 0x1d9ed0, kAfterDpsub4 = 0x1d9ee0, kAfterDptofp2 = 0x1d9ee8, kReadTexel = 0x1d9dc0, kBlendTexel = 0x1d9f10
    };
    const RegVar texelIndex{call, v0}; // v0, role 8
    const RegVar fracXOrder{call, v0}; // v0, role 13
    const RegVar fracYOrder{call, v0}; // v0, role 19
    const RegVar blendBitX{call, v0}; // v0, role 23
    const RegVar blendBitY{call, v0}; // v0, role 24
    const RegVar redLowBit{call, v0}; // v0, role 26
    const RegVar texelBits{call, v0}; // v0, role 27
    const RegVar lightVol{call, a0}; // a0, role 0
    const RegVar cornerBitY{call, a0}; // a0, role 5
    const RegVar rowOffset{call, a0}; // a0, role 7
    const RegVar texelCursor{call, a0}; // a0, role 21
    const RegVar noTexelData{call, a1}; // a1, role 5
    const RegVar channel{call, a1}; // a1, role 18
    const RegVar outRecord{call, a2}; // a2, role 0
    const RegVar corner{call, a2}; // a2, role 3
    const RegVar texelOut{call, a3}; // a3, role 3
    const RegVar rowEntries{call, t0}; // t0, role 3
    const RegVar columnEntries{call, t1}; // t1, role 2
    const RegVar texelHeight{call, s0}; // s0, role 1
    const RegVar fracX{call, s0}; // s0, role 2,3
    const RegVar fracY{call, s0}; // s0, role 4,5
    const RegVar texelWidth{call, s1}; // s1, role 1
    const RegVar lightVolume{call, s2}; // s2, role 1
    const RegVar doubleOne{call, s2}; // s2, role 2
    const RegVar outColor{call, s3}; // s3
    const RegVar texelData{call, s4}; // s4
    uint32_t colorOut = outColor; // what s3 holds (a resume re-enters here)
    uint32_t texelBase = texelData; // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &uFraction = f[0]; // f0, role 2
    uint32_t &fracWeightX = f[0]; // f0, role 9
    uint32_t &texelWeight = f[1]; // f1, role 17
    uint32_t &greenSum = f[2]; // f2, role 13,14
    uint32_t &fracWeightY = f[3]; // f3, role 13
    uint32_t &alphaSum = f[4]; // f4, role 13,14
    uint32_t &redSum = f[5]; // f5, role 13,14
    uint32_t &blueSum = f[6]; // f6, role 13,14
    uint32_t &one = f[7]; // f7
    uint32_t &sampleY = f[21]; // f21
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
    {
        // texInfo;
        const uint64_t out2 = outRecord.full();
        const uint64_t hierlightvolume2 = lightVol.full();
        const uint32_t hierlightvolume2Plus16 = static_cast<uint32_t>(hierlightvolume2) + 0x10;
        const uint64_t out = call.reg64(sp);
        as<SetColorFrame>(call.sp())->savedF22 = f[22];
        as<SetColorFrame>(call.sp())->savedF21 = f[21];
        as<SetColorFrame>(call.sp())->savedF20 = f[20];
        const uint32_t texture = as<hierlightvolume>(static_cast<uint32_t>(hierlightvolume2))->texture;
        const uint32_t texInfoOffset = texture << 4;
        const uint32_t texInfo2 = texInfoOffset + sym::texInfo.address;
        const uint32_t uploadPacket = as<TexInfo>(texInfo2)->uploadPacket;
        const uint64_t format = as<TexRecord>(uploadPacket)->format;
        const uint32_t texelsAt = uploadPacket + 0x80;
        const uint64_t heightLog2Raw = format >> 44;
        const uint64_t widthLog2Raw = format >> 40;
        const uint64_t heightLog2 = heightLog2Raw & 0xfull;
        const uint64_t widthLog2 = widthLog2Raw & 0xfull;
        const uint32_t texHeight = 1u << (static_cast<uint32_t>(heightLog2) & 31u);
        const uint32_t texWidth = 1u << (static_cast<uint32_t>(widthLog2) & 31u);
        call.leave64(v0, widthLog2);
        call.leave64(v1, heightLog2);
        call.leave(a0, hierlightvolume2Plus16);
        call.leave64(a2, out);
        call.leave(a3, uploadPacket);
        call.leave(t0, 1);
        texelHeight = texHeight;
        texelWidth = texWidth;
        lightVolume.setFull(hierlightvolume2);
        outColor.setFull(out2);
        colorOut = outColor;
        texelData = texelsAt;
        texelBase = texelData;
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    {
        {
            const uint32_t f3Value = std::bit_cast<uint32_t>(as<hierlightvolume>(lightVolume)->offsetU);
            const uint32_t f5Value = texelWidth;
            const uint32_t asFloat = bozo::ps2f::fromInt(f5Value);
            const uint32_t texU = as<SetColorFrame>(call.sp())->texU;
            const uint32_t f4Value = texelHeight;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f4Value);
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<hierlightvolume>(lightVolume)->offsetV);
            const uint32_t texV = as<SetColorFrame>(call.sp())->texV;
            const uint32_t sum = bozo::fadd(ctx, texU, f3Value);
            half = 0x3f000000u;
            const uint32_t sum2 = bozo::fadd(ctx, texV, f0Value);
            const uint32_t product = bozo::fmul(ctx, sum, asFloat);
            const uint32_t product2 = bozo::fmul(ctx, sum2, asFloat2);
            const uint32_t asInt = bozo::ps2f::toInt(product);
            column1 = asInt;
            as<SetColorFrame>(call.sp())->texU = product;
            const uint32_t asInt2 = bozo::ps2f::toInt(product2);
            row1 = asInt2;
            as<SetColorFrame>(call.sp())->texV = product2;
            const uint32_t f0Value2 = column1;
            asFloat3 = bozo::ps2f::fromInt(f0Value2);
            as<SetColorFrame>(call.sp())->column1 = column1;
            as<SetColorFrame>(call.sp())->column0 = column1;
            f[1] = product2;
            f[2] = product;
            f[3] = f3Value;
            f[4] = asFloat2;
            f[5] = asFloat;
            f[6] = half;
        }
        const uint32_t nextColumn = column1 + 1;
        as<SetColorFrame>(call.sp())->row1 = row1;
        uFraction = bozo::fsub(ctx, f[2], asFloat3);
        call.leave(at, 0x3f000000);
        call.leave(v0, row1);
        call.leave(a0, column1);
        call.leave(a1, nextColumn);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(uFraction, half));
    as<SetColorFrame>(call.sp())->row0 = row1;
    if (bozo::fcond(ctx))
    {
        call.leave(a1, column1 - 0x1);
    }
    {
        const uint32_t f0Value3 = row1;
        const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value3);
        as<SetColorFrame>(call.sp())->column1 = call.reg(a1);
        const uint32_t difference = bozo::fsub(ctx, f[1], asFloat4);
        bozo::fcompare(ctx, bozo::ps2f::lt(difference, half));
        f[0] = difference;
    }
    call.leave(v1, row1 + 1);
    if (bozo::fcond(ctx))
    {
        call.leave(v1, row1 - 0x1);
    }
    bozo::div(ctx->hi, ctx->lo, column1, texelWidth);
    bozo::div(ctx->hi1, ctx->lo1, call.reg(a1), texelWidth);
    if (texelWidth.full() == 0)
    {
        ctx->pc = 0x1d9d6c;
        bozo_break(rdram, ctx, rt, 0x7);
    }
    call.leave(s5, call.sp() + offsetof(SetColorFrame, texels));
    f[0] = f[2];
    sampleY = f[1];
    corner = 0;
    columnEntries = call.sp() + offsetof(SetColorFrame, column0);
    call.leave(t2, 4);
    rowEntries = call.sp() + offsetof(SetColorFrame, row0);
    texelOut.setFull(call.reg64(s5));
    hi = ctx->hi;
    call.leave64(a0, hi);
    hi1 = ctx->hi1;
    call.leave64(a1, hi1);
    as<SetColorFrame>(call.sp())->column0 = static_cast<uint32_t>(hi);
    bozo::div(ctx->hi, ctx->lo, row1, texelHeight);
    bozo::div(ctx->hi1, ctx->lo1, call.reg(v1), texelHeight);
    as<SetColorFrame>(call.sp())->column1 = static_cast<uint32_t>(hi1);
    hi2 = ctx->hi;
    call.leave64(v0, hi2);
    hi12 = ctx->hi1;
    call.leave64(v1, hi12);
    as<SetColorFrame>(call.sp())->row0 = static_cast<uint32_t>(hi2);
    noTexelData = as<hierlightvolume>(lightVolume)->noTexels;
    as<SetColorFrame>(call.sp())->row1 = static_cast<uint32_t>(hi12);
    while (true)
    {
readTexel:
        cornerBitY.setFull(corner.full() & 0x2ull);
        call.move(v0, t2);
        if (cornerBitY.full() == 0)
            call.leave64(v0, 0);
        {
            const uint64_t cornerBitX = corner.full() & 0x1ull;
            const uint32_t rowEntryAt = rowEntries + call.reg(v0);
            const uint32_t cornerOffset = static_cast<uint32_t>(cornerBitX) << 2;
            rowEntry = call.read<uint32_t>(rowEntryAt);
            const uint32_t columnEntryAt = columnEntries + cornerOffset;
            columnEntry = call.read<uint32_t>(columnEntryAt);
            call.leave(v0, columnEntry);
            call.leave(v1, columnEntryAt);
            call.leave(a0, rowEntry);
        }
        rowOffset.setFull(bozo::mult(ctx->hi, ctx->lo, texelWidth, rowEntry));
        texelIndex = columnEntry + rowOffset;
        if (noTexelData.full() == 0)
        {
            {
                const uint32_t texelOffset = texelIndex << 2;
                const uint32_t texelAt = texelOffset + texelBase;
                const uint32_t texel = call.read<uint32_t>(texelAt);
                call.write<uint32_t>(texelOut, texel);
                call.leave(v0, texelAt);
                call.leave(v1, texel);
            }
        }
        else
        {
            call.write<uint32_t>(texelOut, 0);
        }
        {
            const uint32_t cornerIndex = corner + 1;
            moreCorners = static_cast<int64_t>(wide(cornerIndex)) < 4;
            const uint32_t nextTexelOut = texelOut + 4;
            call.leave(v0, moreCorners);
            call.leave(a2, cornerIndex);
            call.leave(a3, nextTexelOut);
        }
        if (wide(moreCorners) == 0)
            break;
        if (call.checkpoint(32, kReadTexel)) return;
    }
    {
        asInt3 = bozo::ps2f::toInt(f[0]);
        f[1] = asInt3;
        const uint32_t fracInt = asInt3;
        {
            const uint32_t f12Value = fracInt;
            const uint32_t asFloat5 = bozo::ps2f::fromInt(f12Value);
            const uint32_t difference2 = bozo::fsub(ctx, f[0], asFloat5);
            const uint32_t difference3 = bozo::fsub(ctx, difference2, 0x3f000000u);
            f[12] = difference3;
            f[20] = 0x3f000000u;
        }
        call.leave(at, 0x3f000000);
        call.leave(v0, fracInt);
        call.leave(s1, 0);
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    fracX.setFull(call.reg64(v0));
    if (call.callGuest(8, kDpcmp, kAfterDpcmp1, {argIn64(a1, call.reg64(s1)), argIn64(a0, fracX.full())})) return;
afterDpcmp1:
    call.move(a1, s0);
    if (static_cast<int64_t>(fracXOrder.full()) < 0)
    {
        if (call.callGuest(8, kDpsub, kAfterDpsub1, {argIn64(a0, call.reg64(s1))})) return;
    afterDpsub1:
        fracX.setFull(call.reg64(v0));
    }
    {
        const uint64_t lhs = 0xffc0ull << 46;
        const uint64_t rhs = fracX.full();
        call.leave64(a0, lhs);
        call.leave64(a1, rhs);
        doubleOne.setFull(lhs);
    }
    if (call.callGuest(8, kDpsub, kAfterDpsub2)) return;
afterDpsub2:
    if (call.callGuest(8, kDptofp, kAfterDptofp1, {argIn64(a0, call.reg64(v0))})) return;
afterDptofp1:
    f[22] = fracWeightX;
    asInt4 = bozo::ps2f::toInt(sampleY);
    f[0] = asInt4;
    call.leave(v0, asInt4);
    {
        const uint32_t f12Value2 = asInt4;
        const uint32_t asFloat6 = bozo::ps2f::fromInt(f12Value2);
        const uint32_t difference4 = bozo::fsub(ctx, sampleY, asFloat6);
        const uint32_t difference5 = bozo::fsub(ctx, difference4, f[20]);
        f[12] = difference5;
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    fracY.setFull(call.reg64(v0));
    if (call.callGuest(8, kDpcmp, kAfterDpcmp2, {argIn64(a1, call.reg64(s1)), argIn64(a0, fracY.full())})) return;
afterDpcmp2:
    if (static_cast<int64_t>(fracYOrder.full()) >= 0)
    {
        call.move(a0, s2);
    }
    else
    {
        if (call.callGuest(8, kDpsub, kAfterDpsub3, {argIn64(a1, fracY.full()), argIn64(a0, call.reg64(s1))})) return;
    afterDpsub3:
        fracY.setFull(call.reg64(v0));
        call.move(a0, s2);
    }
    if (call.callGuest(8, kDpsub, kAfterDpsub4, {argIn64(a1, fracY.full())})) return;
afterDpsub4:
    if (call.callGuest(8, kDptofp, kAfterDptofp2, {argIn64(a0, call.reg64(v0))})) return;
afterDptofp2:
    {
        greenSum = 0;
        fracWeightY = f[0];
        one = 0x3f800000u;
        const uint64_t s5Value = call.reg64(s5);
        alphaSum = 0u;
        redSum = 0u;
        blueSum = 0u;
        call.leave(at, 0x3f800000);
        texelCursor.setFull(s5Value);
        channel = 0;
    }
blendTexel:
    blendBitX.setFull(channel.full() & 0x1ull);
    f[1] = f[22];
    if (blendBitX.full() != 0)
    {
        f[1] = bozo::fsub(ctx, one, f[1]);
    }
    blendBitY.setFull(channel.full() & 0x2ull);
    if (blendBitY.full() == 0)
    {
        f[1] = bozo::fmul(ctx, f[1], fracWeightY);
    }
    else
    {
        difference6 = bozo::fsub(ctx, one, fracWeightY);
        f[0] = difference6;
        texelWeight = bozo::fmul(ctx, f[1], difference6);
    }
    {
        texelWord = call.read<uint32_t>(texelCursor);
        redByte = wide(texelWord) & 0xffull;
        call.leave(v0, texelWord);
        call.leave64(v1, redByte);
    }
    if (static_cast<int64_t>(redByte) < 0)
    {
        redLowBit.setFull(wide(texelWord) & 0x1ull);
    }
    else
    {
        {
            const uint32_t f0Value4 = static_cast<uint32_t>(redByte);
            const uint32_t asFloat7 = bozo::ps2f::fromInt(f0Value4);
            const uint32_t product3 = bozo::fmul(ctx, asFloat7, texelWeight);
            f[0] = product3;
        }
        goto green;
    }
    {
        const uint32_t redHalf = call.reg(v1) >> 1;
        const uint64_t redRounded = redLowBit.full() | wide(redHalf);
        {
            const uint32_t f0Value5 = static_cast<uint32_t>(redRounded);
            const uint32_t asFloat8 = bozo::ps2f::fromInt(f0Value5);
            const uint32_t sum3 = bozo::fadd(ctx, asFloat8, asFloat8);
            const uint32_t product4 = bozo::fmul(ctx, sum3, texelWeight);
            f[0] = product4;
        }
        const uint32_t texelWord2 = call.read<uint32_t>(texelCursor);
        texelBits = texelWord2;
    }
green:
    {
        greenShifted = texelBits >> 8;
        greenByte = wide(greenShifted) & 0xffull;
        redSum = bozo::fadd(ctx, redSum, f[0]);
        call.leave(v0, greenShifted);
        call.leave64(v1, greenByte);
    }
    if (static_cast<int64_t>(greenByte) >= 0)
    {
        {
            const uint32_t f0Value6 = static_cast<uint32_t>(greenByte);
            const uint32_t asFloat9 = bozo::ps2f::fromInt(f0Value6);
            const uint32_t product5 = bozo::fmul(ctx, asFloat9, texelWeight);
            f[0] = product5;
        }
    }
    else
    {
        const uint64_t greenLowBit = wide(greenShifted) & 0x1ull;
        const uint32_t greenHalf = static_cast<uint32_t>(greenByte) >> 1;
        const uint64_t greenRounded = greenLowBit | wide(greenHalf);
        {
            const uint32_t f0Value7 = static_cast<uint32_t>(greenRounded);
            const uint32_t asFloat10 = bozo::ps2f::fromInt(f0Value7);
            const uint32_t sum4 = bozo::fadd(ctx, asFloat10, asFloat10);
            const uint32_t product6 = bozo::fmul(ctx, sum4, texelWeight);
            f[0] = product6;
        }
    }
    {
        blueHalfword = call.read<uint16_t>((texelCursor + 2));
        blueByte = wide(blueHalfword) & 0xffull;
        greenSum = bozo::fadd(ctx, greenSum, f[0]);
        call.leave(v0, blueHalfword);
        call.leave64(v1, blueByte);
    }
    if (static_cast<int64_t>(blueByte) >= 0)
    {
        {
            const uint32_t f0Value8 = static_cast<uint32_t>(blueByte);
            const uint32_t asFloat11 = bozo::ps2f::fromInt(f0Value8);
            const uint32_t product7 = bozo::fmul(ctx, asFloat11, texelWeight);
            f[0] = product7;
        }
    }
    else
    {
        const uint64_t blueLowBit = wide(blueHalfword) & 0x1ull;
        const uint32_t blueHalf = static_cast<uint32_t>(blueByte) >> 1;
        const uint64_t blueRounded = blueLowBit | wide(blueHalf);
        {
            const uint32_t f0Value9 = static_cast<uint32_t>(blueRounded);
            const uint32_t asFloat12 = bozo::ps2f::fromInt(f0Value9);
            const uint32_t sum5 = bozo::fadd(ctx, asFloat12, asFloat12);
            const uint32_t product8 = bozo::fmul(ctx, sum5, texelWeight);
            f[0] = product8;
        }
    }
    {
        alphaByte = call.read<uint8_t>((texelCursor + 3));
        alphaByteMasked = wide(alphaByte) & 0xffull;
        blueSum = bozo::fadd(ctx, blueSum, f[0]);
        call.leave(v0, alphaByte);
        call.leave64(v1, alphaByteMasked);
    }
    if (static_cast<int64_t>(alphaByteMasked) >= 0)
    {
        {
            const uint32_t f0Value10 = static_cast<uint32_t>(alphaByteMasked);
            const uint32_t asFloat13 = bozo::ps2f::fromInt(f0Value10);
            const uint32_t product9 = bozo::fmul(ctx, asFloat13, texelWeight);
            f[0] = product9;
        }
    }
    else
    {
        const uint64_t alphaLowBit = wide(alphaByte) & 0x1ull;
        const uint32_t alphaHalf = static_cast<uint32_t>(alphaByteMasked) >> 1;
        const uint64_t alphaRounded = alphaLowBit | wide(alphaHalf);
        {
            const uint32_t f0Value11 = static_cast<uint32_t>(alphaRounded);
            const uint32_t asFloat14 = bozo::ps2f::fromInt(f0Value11);
            const uint32_t sum6 = bozo::fadd(ctx, asFloat14, asFloat14);
            const uint32_t product10 = bozo::fmul(ctx, sum6, texelWeight);
            f[0] = product10;
        }
        call.leave(v1, alphaHalf);
    }
    {
        const uint32_t channelIndex = channel + 1;
        const uint32_t nextChannelAt = texelCursor + 4;
        moreChannels = static_cast<int64_t>(wide(channelIndex)) < 4;
        alphaSum = bozo::fadd(ctx, alphaSum, f[0]);
        call.leave(v0, moreChannels);
        call.leave(a0, nextChannelAt);
        call.leave(a1, channelIndex);
    }
    if (wide(moreChannels) != 0)
    {
        if (call.checkpoint(32, kBlendTexel)) return;
        goto blendTexel;
    }
    {
        asInt5 = bozo::ps2f::toInt(redSum);
        const uint32_t colorR = asInt5;
        const uint64_t savedRa = as<SetColorFrame>(call.sp())->savedRa;
        asInt6 = bozo::ps2f::toInt(greenSum);
        const uint32_t colorG = asInt6;
        const uint64_t savedS5 = as<SetColorFrame>(call.sp())->savedS5;
        asInt7 = bozo::ps2f::toInt(blueSum);
        const uint32_t colorB = asInt7;
        const uint64_t savedS4 = as<SetColorFrame>(call.sp())->savedS4;
        asInt8 = bozo::ps2f::toInt(alphaSum);
        f[0] = asInt8;
        const uint32_t colorA = asInt8;
        as<HierCsPool>(colorOut - 0x8)->colorR = colorR;
        as<HierCsPool>(colorOut - 0x8)->colorG = colorG;
        as<HierCsPool>(colorOut - 0x8)->colorB = colorB;
        as<HierCsPool>(colorOut - 0x8)->colorA = colorA;
        const uint64_t savedS3 = as<SetColorFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<SetColorFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<SetColorFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<SetColorFrame>(call.sp())->savedS0;
        f[22] = as<SetColorFrame>(call.sp())->savedF22;
        f[21] = as<SetColorFrame>(call.sp())->savedF21;
        f[20] = as<SetColorFrame>(call.sp())->savedF20;
        call.leave(v0, colorR);
        call.leave(v1, colorG);
        call.leave(a0, colorB);
        call.leave(a1, colorA);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        outColor.setFull(savedS3);
        colorOut = outColor;
        texelData.setFull(savedS4);
        texelBase = texelData;
        call.leave64(s5, savedS5);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1d9c30, 0x1d9cacu, 0x1d9dc0u, 0x1d9e44u, 0x1d9e54u, 0x1d9e64u, 0x1d9e7cu, 0x1d9e84u, 0x1d9eacu, 0x1d9ebcu, 0x1d9ed0u, 0x1d9ee0u, 0x1d9ee8u, 0x1d9f10u);
