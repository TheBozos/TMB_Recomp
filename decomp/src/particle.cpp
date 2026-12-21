// TMB decompilation: particle: the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end) and the packet builders
// written by hand.
#include "symbols.h"
#include "records/FieldInfo.h"
#include "records/Fx.h"
#include "records/GameBss.h"
#include "records/GameConst.h"
#include "records/GameData.h"
#include "records/HealthStand.h"
#include "records/HierCsPool.h"
using tmb::decomp::records::FieldInfo;
using tmb::decomp::records::Fx;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::GameData;
using tmb::decomp::records::HealthStand;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/HierLight.h"
#include "records/HierParticleEmitter.h"
#include "records/ParticleColor.h"
#include "records/hiergroup.h"
#include "records/hierobject.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::HierLight;
using tmb::decomp::records::HierParticleEmitter;
using tmb::decomp::records::ParticleColor;
using tmb::decomp::records::hiergroup;
using tmb::decomp::records::hierobject;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/PtrCell.h"
#include "records/IntCell.h"
#include "records/ElectricArcVuData.h"
#include "records/ParticleTexSet.h"
#include "records/GsStoreImage.h"
#include "records/ParticleDisplayHead.h"
#include "records/FxQuadword.h"
#include "records/QwData.h"
#include "frames/particle.h"
#include "records/Matrix4.h"
#include "records/LensFlare.h"
#include "records/FxParticleAge.h"
#include "records/FxListEntry.h"
#include "records/FVector.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::PtrCell;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::ElectricArcVuData;
using tmb::decomp::records::ParticleTexSet;
using tmb::decomp::records::GsStoreImage;
using tmb::decomp::fieldAt;
using tmb::decomp::records::ParticleDisplayHead;
using tmb::decomp::records::FxQuadword;
using tmb::decomp::records::QwData;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::Matrix4;
using tmb::decomp::records::LensFlare;
using tmb::decomp::records::FxParticleAge;
using tmb::decomp::records::FxListEntry;
using tmb::decomp::records::FVector;

// int particleInitializeMaximums(void)
TMB_ROUTINE(0x1dfa38, "particleInitializeMaximums__Fv", leaf, v0)
{
    call.write<int32_t>(0x6879a8u, 128);
    call.write<int32_t>(0x6879b0u, 256);
    call.write<int32_t>(0x687994u, 256);
    call.write<int32_t>(0x687998u, 256);
    call.write<int32_t>(0x68799cu, 256);
    call.write<int32_t>(0x6879a0u, 256);
    call.ret(0x687990u);

    // The registers the original leaves.
    call.leave(3, 0x80u); // v1
    call.leave(4, 0x100u); // a0
}

// int spritePacketInit(_ParticleType *particleType)
TMB_ROUTINE(0x1e0d88, "spritePacketInit__FP13_ParticleType", leaf, v0)
{
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    const int32_t packetCapacity = call.read<int32_t>(0x687998u);
    as<Fx>(fx)->capacity = static_cast<int32_t>(packetCapacity);
    as<Fx>(fx)->velocities = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x190cu & 0xfffffff0u))));
    as<Fx>(fx)->positions = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x1cu & 0xfffffff0u))));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, packetCapacity); // a2
}

// int texSpritePacketInit(_ParticleType *particleType)
TMB_ROUTINE(0x1e12a8, "texSpritePacketInit__FP13_ParticleType", leaf, v0)
{
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    const int32_t packetCapacity = call.read<int32_t>(0x68799cu);
    as<Fx>(fx)->capacity = static_cast<int32_t>(packetCapacity);
    as<Fx>(fx)->velocities = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x190cu & 0xfffffff0u))));
    as<Fx>(fx)->positions = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x1cu & 0xfffffff0u))));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, packetCapacity); // a2
}

// particleUpdatePickupFX(_cs *, int)
TMB_ROUTINE(0x1e74b8, "particleUpdatePickupFX__FP3_csi", leaf, none)
{

}

// int particleGetLensFlareInfo(HierLensFlareList **flareList, int *numEntries, int view)
TMB_ROUTINE(0x1dfc10, "particleGetLensFlareInfo__FPP17HierLensFlareListPii", leaf, v0)
{
    const uint32_t arg2 = call.arg(2);
    const int32_t flareFx = call.read<int32_t>((((call.arg(2) & 0x1u) << 2) + sym::lensFlarePacket.address));
    // type: value Fx
    if (static_cast<int32_t>(flareFx) == 0)
    {
        as<PtrCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(-1));
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, flareFx); // v1
        call.leave(6, ((arg2 & 0x1u) << 2)); // a2
    }
    else
    {
        const int32_t flarePositions = std::bit_cast<int32_t>(as<Fx>(flareFx)->positions);
        call.write<int32_t>((((call.arg(2) & 0x1u) << 2) + sym::lensFlareIndex.address), 0);
        as<PtrCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(flarePositions)));
        as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret((((call.arg(2) & 0x1u) << 2) + sym::lensFlareIndex.address));

        // The registers the original leaves.
        call.leave(3, flarePositions); // v1
        call.leave(6, ((arg2 & 0x1u) << 2)); // a2
    }
}

// int particleSetLensFlareNumEntries(int numEntries, int view)
TMB_ROUTINE(0x1dfc58, "particleSetLensFlareNumEntries__Fii", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>((((call.arg(1) & 0x1u) << 2) + sym::lensFlareIndex.address), static_cast<int32_t>(call.arg(0)));
    call.ret(sym::lensFlareIndex.address);

    // The registers the original leaves.
    call.leave(5, (((arg1 & 0x1u) << 2) + sym::lensFlareIndex.address)); // a1
}

// _ParticleType *particleGetParticle(int index)
TMB_ROUTINE(0x1e7088, "particleGetParticle__Fi", leaf, v0)
{
    if (call.arg64(0) > 0)
    {
        const uint32_t fxOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x2e80u));
        call.ret((fxOffset + sym::fx.address));

        // The registers the original leaves.
        call.leave(3, fxOffset); // v1
    }
    else
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0x2e80u); // v1
    }
}

// int loadMatrixIfNecessary(unsigned int *packet, _ParticleType *type, int address, int cycle): when the type has a
// matrix (+0x2d6c), a VIF STCYCL (`cycle`) and UNPACK V4-32 of four quadwords to `address`: the matrix's three rows
// with w = 0, then the type's position (+0x2d68) with w = 1, and a STCYCL 4/4 after them. 0 when there is none, else
// 19 (the words written).
TMB_ROUTINE(0x1e0908, "loadMatrixIfNecessary__FPUiP13_ParticleTypeii", calls, v0)
{
    uint32_t drawMatrix;
    const uint32_t fx = call.arg(1);
    // type: fx Fx
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kRow = 0x1e0948;
    const RegVar packetOut{call, a0}; // a0
    auto *f = call.ctx->fu;
    uint32_t &rowX = f[0]; // f0, role 1
    uint32_t &rowZ = f[0]; // f0, role 2
    uint32_t &positionX = f[0]; // f0, role 3
    uint32_t &positionY = f[0]; // f0, role 4
    uint32_t &rowY = f[1]; // f1, role 1
    uint32_t &positionZ = f[1]; // f1, role 2
    if (call.from != kRow)
    {
        const uint32_t type = fx;
        drawMatrix = as<Fx>(type)->drawMatrix;
        call.leave(t0, drawMatrix);
        call.leave(v0, 0x1000000);
        if (wide(drawMatrix) == 0)
            return call.ret(0);
        {
            const uint64_t stcyclCode = call.reg64(a3) | 0x1000100;
            const uint64_t unpackCode = call.reg64(a2) | 0x6c048000;
            as<IntCell>(packetOut)->value = static_cast<uint32_t>(stcyclCode);
            const uint32_t unpackAt = packetOut + 4;
            const uint32_t drawPosition = as<Fx>(type)->drawPosition;
            call.write<uint32_t>(unpackAt, static_cast<uint32_t>(unpackCode));
            const uint64_t matrixRows = call.reg64(t0);
            const uint32_t rowsOut = unpackAt + 4;
            const uint32_t cycleAt = rowsOut + 0x40;
            call.leave64(v0, matrixRows);
            call.leave(v1, 2);
            packetOut = rowsOut;
            call.leave(a1, drawPosition);
            call.leave(a2, cycleAt);
        }
    }
    for (;;)
    {
        const uint32_t row = call.reg(v0), out = packetOut;
        // type: row FVector
        call.leave(v1, call.reg(v1) - 1);
        rowX = std::bit_cast<uint32_t>(as<FVector>(row)->x);
        call.write<uint32_t>(out, rowX);
        rowY = std::bit_cast<uint32_t>(as<FVector>(row)->y);
        call.write<uint32_t>(out + 4, rowY);
        rowZ = std::bit_cast<uint32_t>(as<FVector>(row)->z);
        call.write<uint32_t>(out + 0xc, 0);
        call.leave(v0, row + 0x10);
        call.write<uint32_t>(out + 8, rowZ);
        packetOut = out + 0x10;
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kRow))
            return;
    }
    {
        const uint32_t position = call.reg(a1), out = packetOut;
        // type: position FVector
        f[2] = 0x3f800000;
        positionX = std::bit_cast<uint32_t>(as<FVector>(position)->x);
        call.write<uint32_t>(out, positionX);
        call.write<uint32_t>(call.reg(a2), 0x1000404u);
        positionY = std::bit_cast<uint32_t>(as<FVector>(position)->y);
        call.write<uint32_t>(out + 4, positionY);
        positionZ = std::bit_cast<uint32_t>(as<FVector>(position)->z);
        call.write<uint32_t>(out + 0xc, 0x3f800000u);
        call.write<uint32_t>(out + 8, positionZ);
        call.leave(at, 0x3f800000);
        call.leave(v1, 0x1000404);
    }
    call.ret(19);
}
TMB_RESUMES(0x1e0908, 0x1e0948u);

// void loadColors(unsigned int *out, _ParticleType *type, unsigned short *ages, int stride, int count): one RGBA word
// per particle. A type with fewer than two colours (+0x2e4c) gives each particle the same: its colour, or white
// (0x80808080) with none. Otherwise a particle's age (ages[i * stride], scaled by +0x2e38 into 12-bit fixed point)
// picks two neighbouring colours of the type's sequence (colorSequenceMap + 4 * type's +0x2e50), interpolated channel
// by channel. Registers: t1 out, t2 the ages, t3 the sequence, t4 the colour count then the age stride in bytes, t5
// the type, t0 the particles left (v0 in the fill).
TMB_ROUTINE(0x1e07e8, "loadColors__FPUiP13_ParticleTypePUsii", calls, none)
{
    uint32_t ticks;
    uint32_t colorStep;
    uint32_t colorCount;
    uint32_t colorSequenceMap;
    uint32_t sequenceOffset;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kFill = 0x1e0828, kDone = 0x1e0844, kBlend = 0x1e0858
    };
    const RegVar colorPosition{call, a2}; // a2, role 2
    const RegVar particlesLeft{call, t0}; // t0, role 0
    const RegVar ageAt{call, t2}; // t2, role 1
    const RegVar outCursor{call, t1}; // t1
    const RegVar sequenceBase{call, t3}; // t3
    switch (call.from)
    {
    case kFill: goto fill;
    case kDone: return;
    case kBlend: goto blend;
    default: break;
    }
    {
        const uint32_t type = call.arg(1);
        {
            const uint64_t typeArg = call.reg64(a1);
            colorSequenceMap = sdata->colorSequenceMap;
            const uint32_t colorSequence = as<Fx>(type)->colorSequence;
            const uint64_t out = call.reg64(a0);
            colorCount = as<Fx>(type)->colorCount;
            const uint64_t ages = call.reg64(a2);
            sequenceOffset = colorSequence << 2;
            call.leave(v0, colorSequenceMap);
            call.leave(v1, sequenceOffset);
            outCursor.setFull(out);
            ageAt.setFull(ages);
            call.leave(t4, colorCount);
            call.leave64(t5, typeArg);
        }
        const bool blended = !(wide(colorCount) < 2);
        call.leave(a0, !blended);
        sequenceBase = colorSequenceMap + sequenceOffset;
        if (blended)
        {
            call.leave(t4, call.reg(a3) << 1);
            if (particlesLeft.full() == 0)
            {
                call.checkpoint(32, kDone);
                return;
            }
            goto blend;
        }
        call.leave64(v1, 0xffffffff80808080ull);
        if (call.reg64(t4) != 0)
            call.leave(v1, as<ParticleColor>(sequenceBase)->rgba);
        call.move(v0, t0);
        if (particlesLeft.full() == 0)
            return;
    }
fill:
    call.write<uint32_t>(outCursor, call.reg(v1));
    call.leave(v0, call.reg(v0) - 1);
    outCursor = outCursor + 4;
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kFill))
            return;
        goto fill;
    }
    return;

blend:
    {
        auto *ctx = call.ctx;
        const auto mult = [&](uint32_t x, uint32_t y) { return static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, x, y)); };
        // type: t2 FxParticleAge
        ticks = as<FxParticleAge>(ageAt)->ticks;
        call.leave(a2, ticks);
        call.leave(t0, particlesLeft - 1);
        colorStep = as<Fx>(call.reg(t5))->colorStep;
        call.leave(v0, colorStep);
        call.leave(t2, ageAt + call.reg(t4));
        colorPosition = mult(call.reg(a2), call.reg(v0));
        {
            const uint32_t colorOffset = (colorPosition >> 12) << 2;
            const uint32_t blendFraction = colorPosition & 0xfff;
            const uint32_t nextColorOffset = colorOffset + 4;
            const uint32_t fromColor = sequenceBase + colorOffset;
            const uint32_t toColor = sequenceBase + nextColorOffset;
            call.leave(a1, fromColor);
            call.leave(a2, blendFraction);
            call.leave(a3, toColor);
        }
        // Channel k: from + ((to - from) * fraction >> 12), the result in v1 (channels 0, 2) or a0 (1, 3).
        for (uint32_t k = 0; k < 4; ++k)
        {
            const int result = (k & 1) ? a0 : v1;
            call.leave(result, call.read<uint8_t>(call.reg(a1) + k));
            call.leave(v0, call.read<uint8_t>(call.reg(a3) + k));
            call.leave(v0, call.reg(v0) - call.reg(result));
            call.leave(v0, mult(call.reg(v0), call.reg(a2)));
            call.leave(v0, call.reg(v0) >> 12);
            call.leave(result, call.reg(result) + call.reg(v0));
            call.write<uint8_t>(outCursor + k, static_cast<uint8_t>(call.reg(result)));
        }
        const bool more = call.reg64(t0) != 0;
        outCursor = outCursor + 4;
        if (more)
        {
            if (call.checkpoint(32, kBlend))
                return;
            goto blend;
        }
    }
}
TMB_RESUMES(0x1e07e8, 0x1e0828u, 0x1e0844u, 0x1e0858u);

// void particleKillFx(int handle): an effect (fx, 0x2e80 bytes each) ended: its flags (+0x2d70) get bit 2, the short
// at +0x2d76 cleared, and its point light (+0x2e6c) destroyed (plightDestroy) and forgotten. Nothing for handles below
// 1. s0 the effect.
TMB_ROUTINE(0x1e70b0, "particleKillFx__Fi", calls, none)
{
    uint32_t light;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kPlightDestroy = 0x1eb130, kDestroyed = 0x1e70f4, kSize = 0x2e80;
    const RegVar handle{call, a0}; // a0, role 0
    uint32_t effectSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kDestroyed)
    {
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        if (static_cast<int64_t>(handle.full()) <= 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, kSize);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, handle, kSize));
        {
            {
                const uint32_t effect = call.reg(v1) + sym::fx;
                // type: effect Fx
                const uint32_t flags = as<Fx>(effect)->flags | 4;
                light = as<Fx>(effect)->light;
                as<Fx>(effect)->life = 0;
                as<Fx>(effect)->flags = flags;
                const uint32_t lightArg = light;
                effectSaved = effect;
                call.leave(v0, flags);
                call.leave(a0, lightArg);
                call.leave(s0, effect);
            }
        }
        if (wide(light) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        if (call.callGuest(8, kPlightDestroy, kDestroyed))
            return;
    }
    as<Fx>(effectSaved)->light = 0;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1e70b0, 0x1e70f4u);

// void utilGenerateRandomNormalizedVector(_fvector *out, float spread): a random unit vector around +z: z = 1 + (r1
// - 3) * spread (r1 in [2, 4) from the seed), turned by an angle (r2 - 1.5) times the constant at 0x4fa690 (r2 in
// [1, 2)) about z with the radius sqrt(1 - z * z); w 1. The seed steps as seed * 0x41c64e6d + 12345 (__muldi3), the
// random floats made from its bits 9 to 31. s0 out, s1 the mantissa mask; f20 spread then the angle, f21 the radius,
// f22 z, f23 1.
TMB_ROUTINE(0x1df890, "utilGenerateRandomNormalizedVector__FP8_fvectorf", calls, none)
{
    uint32_t vectorX;
    uint32_t vectorY;
    uint64_t muldi3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kMuldi3 = 0x217ae8, kSqrtf = 0x2142d0, kSinf = 0x213aa0, kCosf = 0x2138b0,
        kFirst = 0x1df8d0, kRooted = 0x1df934, kSecond = 0x1df94c, kSine = 0x1df990, kCosine = 0x1df9a0
    };
    constexpr uint32_t kFrame = 0x50, kMultiplier = 0x41c64e6d, kAngleScale = 0x40c90fdb /* 6.28319f */, kMantissa = 0x7fffff;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{20, 0x30}, {23, 0x48}, {22, 0x40}, {21, 0x38}};
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sinAngle = f[0]; // f0, role 7
    uint32_t &cosAngle = f[0]; // f0, role 9
    uint32_t &scale = f[20]; // f20, role 1
    uint32_t &radius = f[21]; // f21
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint32_t multiplier = kMultiplier;
            const uint64_t out2 = call.reg64(a0);
            fvector = static_cast<uint32_t>(out2);
            call.leave(a1, multiplier);
            call.leave64(s0, out2);
        }
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        call.leave64(a0, sdata->seed);
        call.leave(s1, kMantissa);
        scale = f[12];
        if (call.callGuest(8, kMuldi3, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
        muldi3 = call.reg64(v0);
    {
        call.leave(at, 0x40800000);
        f[23] = 0x3f800000;
        const uint64_t seed = muldi3 + 12345;
        {
            const uint64_t seedArg = seed;
            const uint32_t randomBits = ((static_cast<uint32_t>(seed >> 9) & kMantissa) | 0x40000000u);
            {
                const uint32_t randIn2To4 = randomBits;
                const uint32_t centeredRand = bozo::fsub(ctx, randIn2To4, 0x40800000u);
                const uint32_t scaledOffset = bozo::fmul(ctx, centeredRand, scale);
                const uint32_t vectorZ = bozo::fadd(ctx, scaledOffset, 0x3f800000u);
                const uint32_t vectorZSq = bozo::fmul(ctx, vectorZ, vectorZ);
                const uint32_t radiusSq = bozo::fsub(ctx, 0x3f800000u, vectorZSq);
                const uint32_t root = bozo::fsqrt(ctx, radiusSq);
                f[0] = scaledOffset;
                f[1] = vectorZSq;
                f[12] = radiusSq;
                radius = root;
                f[22] = vectorZ;
            }
            call.leave(v0, randomBits);
            call.leave(v1, 0x40000000);
            call.leave64(a0, seedArg);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(radius, radius));
        const bool number = bozo::fcond(ctx);
        sdata->seed = seed;
        if (!number)
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            call.leave64(a0, sdata->seed);
            radius = f[0];
        }
        if (call.callGuest(8, kMuldi3, kSecond, {argIn(a1, kMultiplier)}))
            return;
        goto second;
    }
    case kRooted:
        call.leave64(a0, sdata->seed);
        radius = f[0];
        if (call.callGuest(8, kMuldi3, kSecond, {argIn(a1, kMultiplier)}))
            return;
        goto second;
    case kSecond:
        goto second;
    case kSine:
        goto sine;
    case kCosine:
        goto cosine;
    default:
        return;
    }
second:
    {
        {
            const uint64_t seed = call.reg64(v0) + 12345;
            const uint64_t seedSum = seed;
            f[1] = 0x3fc00000;
            const uint32_t angleBits = (static_cast<uint32_t>(seed >> 9) & kMantissa) | 0x3f800000u;
            {
                const uint32_t angleScale = kAngleScale;
                sdata->seed = seed;
                const uint32_t angleRand = angleBits;
                const uint32_t centeredAngleRand = bozo::fsub(ctx, angleRand, 0x3fc00000u);
                const uint32_t randomAngle = bozo::fmul(ctx, centeredAngleRand, angleScale);
                f[0] = angleScale;
                f[12] = randomAngle;
                f[20] = randomAngle;
            }
            call.leave(at, 0x3fc00000);
            call.leave64(v0, seedSum);
            call.leave(v1, angleBits);
            call.leave(a0, 0x3f800000);
        }
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    vectorX = bozo::fmul(ctx, sinAngle, radius);
    f[0] = vectorX;
    f[12] = f[20];
    as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(vectorX));
    if (call.callGuest(8, kCosf, kCosine))
        return;
cosine:
    {
        const uint32_t out = fvector;
        vectorY = bozo::fmul(ctx, cosAngle, radius);
        f[0] = vectorY;
        as<FVector>(out)->w = std::bit_cast<float>(static_cast<uint32_t>(f[23]));
        as<FVector>(out)->z = std::bit_cast<float>(static_cast<uint32_t>(f[22]));
        as<FVector>(out)->y = std::bit_cast<float>(static_cast<uint32_t>(vectorY));
    }
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(kFrame, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1df890, 0x1df8d0u, 0x1df934u, 0x1df94cu, 0x1df990u, 0x1df9a0u);

// void particleSetBurningManPoint(_fvector *point, int joint): a joint (0 to 14) of the burning man's skeleton moved:
// its new position (burningManSkelNew) kept as the old (burningManSkelOld) and the point copied in (mathfCopyVector
// twice, the second jumped to). s0 the joint's new entry, s1 point.
TMB_ROUTINE(0x1e38f0, "particleSetBurningManPoint__FP8_fvectori", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCopyVector = 0x1daf88, kKept = 0x1e3930;
    if (call.from != kKept)
    {
        call.open64(0x30, {{s1, 0x10}, {ra, 0x20}, {s0, 0}});
        const int32_t joint = static_cast<int32_t>(call.reg(a1));
        call.leave(v0, joint < 15);
        call.move(s1, a0);
        if (joint >= 15)
            return call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
        const uint32_t offset = static_cast<uint32_t>(joint) << 4;
        call.leave(v0, offset);
        call.leave(s0, offset + sym::burningManSkelNew);
        if (call.callGuest(8, kCopyVector, kKept, {argIn64(a1, call.reg64(s0)), argIn(a0, offset + sym::burningManSkelOld)}))
            return;
    }
    call.move(a0, s0);
    call.move(a1, s1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kCopyVector);
}
TMB_RESUMES(0x1e38f0, 0x1e3930u);

// int utilScaleFlame(_ParticleType *particleType, float scale)
TMB_ROUTINE(0x1e4be0, "utilScaleFlame__FP13_ParticleTypef", leaf, v0)
{
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    const uint64_t arg64_0 = call.arg64(0);
    const float speedSlope = call.read<float>(0x4fa6b4u);
    const float speedBase = call.read<float>(0x4fa6b8u);
    const float f0 = ps2::mul(call.farg(0), speedSlope);
    const float emitterInfo_548 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x548));
    const float emitSlope = call.read<float>(0x4fa6bcu);
    const float emitBase = call.read<float>(0x4fa6c0u);
    const float f0_2 = ps2::add(f0, speedBase);
    const int16_t value5 = std::bit_cast<int16_t>(as<Fx>(fx)->lifetime);
    const float f2 = ps2::mul(call.farg(0), emitSlope);
    const float windSlope = call.read<float>(0x4fa6c4u);
    const float f1 = ps2::mul(emitterInfo_548, f0_2);
    const float windBase = call.read<float>(0x4fa6c8u);
    const float f2_2 = ps2::add(f2, emitBase);
    const float f3 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value5))));
    as<Fx>(fx)->speedMin = std::bit_cast<uint32_t>(static_cast<float>(f1));
    const float f12 = ps2::mul(call.farg(0), windSlope);
    const float emitterInfo_558 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x558));
    const float f12_2 = ps2::add(f12, windBase);
    const float f0_3 = ps2::mul(emitterInfo_558, f2_2);
    as<Fx>(fx)->emitRate = std::bit_cast<uint32_t>(static_cast<float>(f0_3));
    const float f0_4 = ps2::mul(f0_3, f3);
    const float emitterInfo_568 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x568));
    const float f1_2 = ps2::mul(emitterInfo_568, f2_2);
    const bool isSet = ps2::less(ps2::value(0x43800000u), f0_4);
    as<Fx>(fx)->sizeMin = std::bit_cast<uint32_t>(static_cast<float>(f1_2));
    const float emitterInfo_560 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x560));
    const float f0_5 = ps2::mul(emitterInfo_560, f2_2);
    as<Fx>(fx)->spreadMin = std::bit_cast<uint32_t>(static_cast<float>(f0_5));
    const float emitterInfo_564 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x564));
    const float f1_3 = ps2::mul(emitterInfo_564, f2_2);
    as<Fx>(fx)->spreadMax = std::bit_cast<uint32_t>(static_cast<float>(f1_3));
    const float smokeWind = std::bit_cast<float>(element<&GameData::smokeWind>(sym::smokeWind));
    as<Fx>(fx)->windX = smokeWind;
    const float smokeWind_4 = std::bit_cast<float>(element<&GameData::smokeWind>(sym::smokeWind + 0x4));
    as<Fx>(fx)->windY = smokeWind_4;
    const float fieldInfo_6a8 = std::bit_cast<float>(element<&GameData::fieldInfo>(sym::FieldInfo + 0x6a0).copyHighLow);
    const float f0_6 = ps2::mul(fieldInfo_6a8, f12_2);
    as<Fx>(fx)->windZ = f0_6;
    if (!isSet)
    {
        call.ret(sym::EmitterInfo.address);
        call.retFloat(f0_6);

        // The registers the original leaves.
        call.leave(1, 0x43800000u); // at
        call.leave(3, static_cast<uint32_t>(static_cast<int32_t>(value5))); // v1
        call.leave(4, 0x4c0000u); // a0
        call.leave(5, 0x4c0000u); // a1
        call.leave(6, sym::smokeWind.address); // a2
        call.leave64(7, arg64_0); // a3
        call.leaveF(0, f0_6);
        call.leaveF(1, smokeWind_4);
        call.leaveF(2, f2_2);
        call.leaveF(3, f3);
        call.leaveF(4, windBase);
        call.leaveF(5, windSlope);
        call.leaveFBits(6, 0x43800000u);
        call.leaveF(12, f12_2);
        call.leaveCondition(isSet);
    }
    else
    {
        const float f0_7 = ps2::div(ps2::value(0x43800000u), f3);
        // type: a0 Fx
        as<Fx>(call.arg(0))->emitRate = std::bit_cast<uint32_t>(static_cast<float>(f0_7));
        call.ret(sym::EmitterInfo.address);
        call.retFloat(f0_7);

        // The registers the original leaves.
        call.leave(1, 0x43800000u); // at
        call.leave(3, static_cast<uint32_t>(static_cast<int32_t>(value5))); // v1
        call.leave(4, 0x4c0000u); // a0
        call.leave(5, 0x4c0000u); // a1
        call.leave(6, sym::smokeWind.address); // a2
        call.leave64(7, arg64_0); // a3
        call.leaveF(0, f0_7);
        call.leaveF(1, smokeWind_4);
        call.leaveF(2, f2_2);
        call.leaveF(3, f3);
        call.leaveF(4, windBase);
        call.leaveF(5, windSlope);
        call.leaveFBits(6, 0x43800000u);
        call.leaveF(12, f12_2);
        call.leaveCondition(isSet);
    }
}
// Drafts for decomp/src/particle.cpp (append; the file already includes symbols.h, tmb/decomp/routine.h,
// bozo/recomp.h and defines `namespace sym = tmb::decomp::symbols;`). A particle type / effect (fx, 0x2e80 bytes):
// +0x2940 the particles' ages (shorts), +0x2c90 the emitter position, +0x2d00 a velocity, +0x2d10 a matrix, +0x2d6c
// the matrix flag, +0x2d70 flags, +0x2e2a the lifetime, +0x2e4c the colour count, +0x2e60 the particle data in the
// packet, +0x2e64 the packet's second part, +0x2e68 the packet header, +0x2e70 the particle count. fxList: 12 bytes an
// effect (+0 in use, +4 previous, +8 next), fxActiveTop/fxInactiveTop its two lists' heads (-1 none).

// void utilGenerateMatrixFromZvector(float (*matrix)[3], _fvector *zAxis): a matrix with z as its normal
// (mathfMatrixFromNormal), then its rows 1 and 2 (16 bytes a row) turned: row 2 = row 1, row 1 = -row 2. s0 m.
TMB_ROUTINE(0x1df9d8, "utilGenerateMatrixFromZvector__FPA3_fP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kMatrixFromNormal = 0x1dbef0, kMade = 0x1df9ec, kSign = 0x80000000u;
    const RegVar matrixArg{call, s0}; // s0, role 1
    uint32_t matrix = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &rowTwoY = f[0]; // f0
    uint32_t &rowTwoZ = f[1]; // f1
    uint32_t &rowTwoX = f[2]; // f2
    uint32_t &rowOneElement = f[3]; // f3
    if (call.from != kMade)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        matrixArg.setFull(call.reg64(a0));
        matrix = matrixArg;
        if (call.callGuest(8, kMatrixFromNormal, kMade))
            return;
    }
    const uint32_t m = matrix;
    // type: m Matrix4
    rowOneElement = std::bit_cast<uint32_t>(as<Matrix4>(m)->m10);
    rowTwoX = std::bit_cast<uint32_t>(as<Matrix4>(m)->m20);
    as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(rowOneElement));
    rowOneElement = std::bit_cast<uint32_t>(as<Matrix4>(m)->m11);
    rowTwoX ^= kSign;
    rowTwoY = std::bit_cast<uint32_t>(as<Matrix4>(m)->m21);
    rowTwoZ = std::bit_cast<uint32_t>(as<Matrix4>(m)->m22);
    as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(rowOneElement));
    rowTwoY ^= kSign;
    rowTwoZ ^= kSign;
    rowOneElement = std::bit_cast<uint32_t>(as<Matrix4>(m)->m12);
    as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(rowTwoX));
    as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(rowOneElement));
    as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(rowTwoY));
    as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(rowTwoZ));
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1df9d8, 0x1df9ecu);

// void particleLensFlareAddToDeBounceList(HierLight *light): the light's first doubleword: when bit 39 is set and
// bits 7..17 clear, those bits get the next debounce index (numLightDeBounce & 0x7ff, which counts on); otherwise
// bits 7..17 are all set.
TMB_ROUTINE(0x1dfba0, "particleLensFlareAddToDeBounceList__FP9HierLight", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5
    };
    constexpr uint64_t kTest = 0x800003ff80ull, kListed = 0x8000000000ull, kIndexBits = 0x3ff80,
                       kKeep = 0xfffffffffffc007full;
    call.move(a1, a0);
    const uint32_t light = call.reg(a1);
    const uint64_t lightFlags = as<HierLight>(light)->flags;
    call.leave64(a0, lightFlags);
    call.leave64(v1, kListed);
    if ((lightFlags & kTest) != kListed)
    {
        call.leave64(v0, lightFlags | kIndexBits);
        as<HierLight>(light)->flags = lightFlags | kIndexBits;
        return;
    }
    const uint32_t count = sdata->numLightDeBounce;
    const uint64_t index = (static_cast<uint64_t>(count) & 0x7ff) << 7;
    const uint64_t updated = (lightFlags & kKeep) | index;
    as<HierLight>(light)->flags = updated;
    sdata->numLightDeBounce = count + 1;

    // The registers the original leaves.
    call.leave64(v0, index);
    call.leave64(v1, updated);
    call.leave(a0, count + 1);
}

// void particleRainShelter(int fog, int view): the view's rain shelter count (rainShelterCount[view]) goes up by
// twice the fields of the last frame (timerGetFieldsLastFrame), and with `fog` set its fog shelter count
// (fogShelterCount[view]) too. s0 fog, s1 view * 4.
TMB_ROUTINE(0x1e8d38, "particleRainShelter__Fii", calls, none)
{
    uint32_t fieldsLastFrame;
    uint32_t fieldsLastFrameResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kFieldsLastFrame = 0x1f6a50, kRain = 0x1e8d54, kFog = 0x1e8d7c
    };
    const RegVar viewWord{call, s1}; // s1, role 1
    uint32_t viewOffset = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        viewWord = call.reg(a1) << 2;
        viewOffset = viewWord;
        call.move(s0, a0);
        if (call.callGuest(8, kFieldsLastFrame, kRain))
            return;
        [[fallthrough]];
    case kRain:
        fieldsLastFrame = call.reg(v0);
    {
        const uint32_t count = sym::rainShelterCount + viewOffset;
        {
            const uint32_t rainFields = fieldsLastFrame << 1;
            const uint32_t rainShelterCount = element<&GameBss::rainShelterCount>(count) + rainFields;
            element<&GameBss::rainShelterCount>(count) = rainShelterCount;
            call.leave(v0, rainFields);
            call.leave(v1, rainShelterCount);
            call.leave(a0, count);
        }
        if (call.reg64(s0) == 0)
            break;
        if (call.callGuest(8, kFieldsLastFrame, kFog))
            return;
    }
        [[fallthrough]];
    case kFog:
        fieldsLastFrameResult = call.reg(v0);
    {
        {
            const uint32_t count = sym::fogShelterCount + viewOffset;
            const uint32_t fogFields = fieldsLastFrameResult << 1;
            const uint32_t fogShelterCount = element<&GameBss::fogShelterCount>(count) + fogFields;
            element<&GameBss::fogShelterCount>(count) = fogShelterCount;
            call.leave(v0, fogFields);
            call.leave(v1, count);
            call.leave(a0, fogShelterCount);
        }
        break;
    }
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1e8d38, 0x1e8d54u, 0x1e8d7cu);

// void kitePacketBuild(_ParticleType *type): the kite packet's header (type + 0x2e68): its matrix loaded
// (loadMatrixIfNecessary(header + 0x94, type, 0, 1)), +0x74 = the particle count with bit 15 set when a matrix was
// loaded, +0x80 = 1 - the last particle's age (+0x2940 + 2 * (count - 1)) / the lifetime (+0x2e2a). s0 type, s1 the
// header.
TMB_ROUTINE(0x1e1d00, "kitePacketBuild__FP13_ParticleType", calls, none)
{
    uint32_t lifetimeFloat;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kLoadMatrix = 0x1e0908, kLoaded = 0x1e1d2c, kOne = 0x3f800000;
    const RegVar matrixAdded{call, v0}; // v0, role 1
    uint32_t fxSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t texListSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &remainingLife = f[1]; // f1
    if (call.from != kLoaded)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        {
            {
                const uint64_t fx = call.reg64(a0);
                const uint32_t texList = as<Fx>(static_cast<uint32_t>(fx))->texList;
                const uint32_t packet = texList + 0x94;
                const uint64_t type2 = fx;
                const uint64_t fxArg = fx;
                fxSaved = static_cast<uint32_t>(fxArg);
                texListSaved = texList;
                call.leave(a0, packet);
                call.leave64(a1, type2);
                call.leave(a2, 0);
                call.leave(a3, 1);
                call.leave64(s0, fxArg);
                call.leave(s1, texList);
            }
        }
        if (call.callGuest(8, kLoadMatrix, kLoaded))
            return;
    }
    {
        const uint32_t type = fxSaved, header = texListSaved;
        // type: header Fx
        // type: type Fx
        const uint32_t matrixBit = matrixAdded.full() != 0 ? 0x8000 : 0;
        const uint32_t count = as<Fx>(type)->count | matrixBit;
        const uint32_t oneBits = kOne;
        remainingLife = kOne;
        call.write<uint32_t>(header + 0x74, count);
        const uint32_t last = (as<Fx>(type)->count - 1) << 1;
        const int16_t lifetime = std::bit_cast<int16_t>(as<Fx>(type)->lifetime);
        lifetimeFloat = bozo::ps2f::fromInt(static_cast<uint32_t>(static_cast<int32_t>(lifetime)));
        f[2] = lifetimeFloat;
        const uint32_t age = call.read<uint16_t>(type + last + 0x2940);
        {
            const uint32_t ageFloat = bozo::ps2f::fromInt(age);
            const uint32_t ageFraction = bozo::fdiv(ctx, ageFloat, lifetimeFloat);
            const uint32_t lifeLeft = bozo::fsub(ctx, remainingLife, ageFraction);
            call.write<uint32_t>(header + 0x80, lifeLeft);
            f[0] = ageFraction;
            remainingLife = lifeLeft;
        }
        call.leave(at, oneBits);
        call.leave(v0, last);
        call.leave(v1, age);
        call.leave(a0, count);
    }
    call.close64(0x30, {{ra, 0x20}, {s0, 0}, {s1, 0x10}});
}
TMB_RESUMES(0x1e1d00, 0x1e1d2cu);

// void particleRainSetPrecipitation(float amount): globalUnshelteredPrecip = amount / the number of views
// (viewGetNumViews), at most 32767 (the constants at 0x4fa73c, 0x4fa740). When the frame's overload scale
// (timerGetOverloadScale) is at least 0.6 (0x4fa738), the amount is first scaled by (1 - scale) * 2.5. f20 the views,
// f21 amount.
TMB_ROUTINE(0x1e85c0, "particleRainSetPrecipitation__Ff", calls, none)
{
    uint32_t overloaded;
    uint32_t cap;
    uint32_t capPlain;
    uint32_t numViews;
    enum
    {
        at = 1, v0 = 2, ra = 31
    };
    enum : uint32_t
    {
        kNumViews = 0x1fdb80, kOverloadScale = 0x1f6b50, kViews = 0x1e85d8, kScale = 0x1e85ec, kScaleAgain = 0x1e8608
    };
    constexpr uint32_t kOverloaded = 0x3f19999a /* 0.6f */, kCap = 0x46fffe00 /* 32767f */, kCapPlain = 0x46fffe00 /* 32767f */, kOne = 0x3f800000,
                       kFactor = 0x40200000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &overloadScale = f[0]; // f0, role 2,4
    uint32_t &viewCount = f[20]; // f20
    uint32_t &amount = f[21]; // f21
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0}});
        as<ParticleRainSetPrecipitationFrame>(call.sp())->savedF21 = f[21];
        as<ParticleRainSetPrecipitationFrame>(call.sp())->savedF20 = f[20];
        amount = f[12];
        if (call.callGuest(8, kNumViews, kViews))
            return;
        [[fallthrough]];
    case kViews:
        numViews = call.reg(v0);
        viewCount = bozo::ps2f::fromInt(numViews);
        if (call.callGuest(8, kOverloadScale, kScale))
            return;
        [[fallthrough]];
    case kScale:
        overloaded = kOverloaded;
        f[1] = overloaded;
        bozo::fcompare(ctx, bozo::ps2f::le(overloaded, overloadScale));
        if (!bozo::fcond(ctx))
        {
            {
                const uint32_t perViewAmount = bozo::fdiv(ctx, amount, viewCount);
                capPlain = kCapPlain;
                bozo::fcompare(ctx, bozo::ps2f::lt(perViewAmount, capPlain));
                f[0] = capPlain;
                f[1] = perViewAmount;
            }
            sdata->globalUnshelteredPrecip = bozo::fcond(ctx) ? f[1] : capPlain;
            break;
        }
        if (call.callGuest(8, kOverloadScale, kScaleAgain))
            return;
        [[fallthrough]];
    case kScaleAgain:
        f[1] = kOne;
        call.leave(at, kFactor);
        {
            const uint32_t factor = kFactor;
            const uint32_t overloadComplement = bozo::fsub(ctx, f[1], overloadScale);
            cap = kCap;
            const uint32_t overloadFactor = bozo::fmul(ctx, overloadComplement, factor);
            const uint32_t scaledAmount = bozo::fmul(ctx, overloadFactor, amount);
            const uint32_t scaledPerView = bozo::fdiv(ctx, scaledAmount, viewCount);
            bozo::fcompare(ctx, bozo::ps2f::lt(scaledPerView, cap));
            f[1] = scaledPerView;
            f[2] = factor;
            f[3] = cap;
        }
        sdata->globalUnshelteredPrecip = bozo::fcond(ctx) ? f[1] : cap;
        break;
    default:
        return;
    }
    f[21] = as<ParticleRainSetPrecipitationFrame>(call.sp())->savedF21;
    f[20] = as<ParticleRainSetPrecipitationFrame>(call.sp())->savedF20;
    call.close64(0x20, {{ra, 0}});
}
TMB_RESUMES(0x1e85c0, 0x1e85d8u, 0x1e85ecu, 0x1e8608u);
TMB_WAITS(0x1e85c0);

// int particleElectricArcPairs(float a, float b, int lifetime): an effect taken off the inactive list (fxInactiveTop)
// and put at the head of the active one (fxActiveTop), set up for arc pairs: +0x2e40 6, +0x2e48 12, colours (+0x2e4c)
// 2, +0x2e58 0x48, +0x2e5c 0, the lifetime (+0x2e2a), +0x2d98 a, +0x2d8c b, the particle count (+0x2e70) and +0x2e10
// 0. Returns its handle, -1 when none is free. t0 the handle, t1 fxList, t2 fxList + 4, t3 its next field, t4 12, t5
// lifetime.
TMB_ROUTINE(0x1e7e98, "particleElectricArcPairs__Fffi", leaf, v0)
{
    uint32_t fxListEntry;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    constexpr uint32_t kNone = 0xffffffffu, kEntry = 0xc, kFxSize = 0x2e80;
    const RegVar handleEntryOffset{call, a2}; // a2, role 1
    auto *ctx = call.ctx;
    const auto mult = [&](uint32_t x, uint32_t y) { return bozo::mult(ctx->hi, ctx->lo, x, y); };
    const uint32_t handle = sdata->fxInactiveTop;
    call.leave(t0, handle);
    call.leave(a3, kNone);
    call.move(t5, a0);
    if (handle == kNone)
        return call.leave(v0, kNone);
    const uint32_t list = sym::fxList, previous = sym::fxList + 4;
    call.leave(t4, kEntry);
    handleEntryOffset.setFull(mult(handle, kEntry));
    call.leave(t1, list);
    const uint32_t nextField = handleEntryOffset + list + 8;
    // type: nextField FxListEntry 0x8
    call.leave(t3, nextField);
    const uint32_t next = as<FxListEntry>(nextField - 0x8)->next;
    call.leave(v0, next);
    sdata->fxInactiveTop = next;
    call.leave(t2, previous);
    if (next != kNone)
    {
        call.leave64(v0, mult(next, kEntry));
        call.leave(v0, call.reg(v0) + previous);
        // type: v0 FxListEntry 0x4
        as<FxListEntry>(call.reg(v0) - 0x4)->previous = kNone;
    }
    const uint32_t active = sdata->fxActiveTop;
    call.leave(v0, active);
    call.leave(a1, active);
    if (active != kNone)
    {
        call.leave64(v1, mult(active, kEntry));
        call.leave(v0, call.reg(v1) + previous);
        // type: v0 FxListEntry 0x4
        as<FxListEntry>(call.reg(v0) - 0x4)->previous = handle;
    }
    as<FxListEntry>(nextField - 0x8)->next = active;
    call.leave64(v1, mult(handle, kFxSize));
    {
        const uint32_t fxListEntry2 = handleEntryOffset + previous;
        // type: fxListEntry2 FxListEntry 0x4
        as<FxListEntry>(fxListEntry2 - 0x4)->previous = kNone;
        fxListEntry = handleEntryOffset + list;
        // type: fxListEntry FxListEntry
        call.leave(v0, fxListEntry2);
        call.leave(a2, fxListEntry);
    }
    const uint32_t effect = call.reg(v1) + sym::fx;
    // type: effect Fx
    call.leave(v1, effect);
    as<FxListEntry>(fxListEntry)->inUse = 1;
    as<Fx>(effect)->kind = 6;
    as<Fx>(effect)->texture = kEntry;
    as<Fx>(effect)->colorCount = 2;
    as<Fx>(effect)->alpha = 0x48;
    as<Fx>(effect)->lightFlags = 0;
    sdata->fxActiveTop = handle;
    as<Fx>(effect)->lifetime = static_cast<uint16_t>(call.reg(t5));
    as<Fx>(effect)->sizeMin = ctx->fu[12];
    as<Fx>(effect)->zScale = ctx->fu[13];
    as<Fx>(effect)->count = 0;
    as<Fx>(effect)->particleFlags = 0;

    // The registers the original leaves.
    call.leave(a0, 0x48);
    call.leave(a1, 6);
    call.leave(a3, 2);
    call.move(v0, t0);
}
TMB_WAITS(0x1e7e98);

// void particleCreateFlyingFrags(_fvector *position, float speed, int count, int type): up to `count` effects of the
// type made at the position (particleCreateFx(position, type, 1.0, 0, 0.0); stops at the first -1), each sent off
// in a random direction (utilGenerateRandomNormalizedVector, spread 0.4 from 0x4fa74c, on the stack): its matrix
// (+0x2d10) from it (utilGenerateMatrixFromZvector), its velocity (+0x2d00) the direction times the speed
// (mathfScaleVector), flag 0x40 on (+0x2d70). s0 the effect, s1 the frags made, s2 type, s3 count, s4 position, s5
// -1; f20 speed.
TMB_ROUTINE(0x1e8db0, "particleCreateFlyingFrags__FP8_fvectorfii", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, ra = 31
    };
    enum : uint32_t
    {
        kGetParticle = 0x1e7088, kRandomVector = 0x1df890, kMatrixFromZ = 0x1df9d8, kScaleVector = 0x1daf60,
        kCreateFx = 0x1e6610, kNext = 0x1e8df0, kGot = 0x1e8df8, kDirection = 0x1e8e08, kMatrix = 0x1e8e14,
        kScaled = 0x1e8e24, kCreated = 0x1e8e54
    };
    constexpr uint32_t kSpread = 0x3ecccccd /* 0.4f */, kOne = 0x3f800000, kNone = 0xffffffffu;
    const RegVar fragHandle{call, v0}; // v0, role 7
    const RegVar fragsMade{call, s1}; // s1, role 1,2
    uint32_t fx = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &speed = f[12]; // f12, role 0
    const auto finish = [&] {
        f[20] = as<ParticleCreateFlyingFragsFrame>(call.sp())->savedF20;
        call.close64(0x90, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x90, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x70}, {s0, 0x10}});
        call.leave(s5, kNone);
        call.move(s4, a0);
        call.move(s3, a1);
        call.move(s2, a2);
        as<ParticleCreateFlyingFragsFrame>(call.sp())->savedF20 = f[20];
        fragsMade = 0;
        f[20] = speed;
        goto test;
    case kNext:
        goto next;
    case kGot:
        goto got;
    case kDirection:
        goto direction;
    case kMatrix:
        goto matrix;
    case kScaled:
        goto scaled;
    case kCreated:
        goto created;
    default:
        return;
    }
next:
    fragsMade = fragsMade + 1;
    if (call.callGuest(8, kGetParticle, kGot))
        return;
got:
    {
        f[12] = kSpread;
        const uint64_t fx2 = call.reg64(v0);
        fx = static_cast<uint32_t>(fx2);
        // type: fx2 Fx
        const uint32_t out = call.sp();
        call.leave(a0, out);
        call.leave64(s0, fx2);
    }
    if (call.callGuest(8, kRandomVector, kDirection))
        return;
direction:
    // type: s0 Fx
    if (call.callGuest(8, kMatrixFromZ, kMatrix, {argIn(a0, fx + 0x2d10), argIn(a1, call.sp())}))
        return;
matrix:
    // type: s0 Fx
    call.leave(a0, fx + 0x2d00);
    call.leave(a1, call.sp());
    f[12] = f[20];
    if (call.callGuest(8, kScaleVector, kScaled))
        return;
scaled:
    // type: s0 Fx
    call.leave(v0, as<Fx>(fx)->flags | 0x40);
    as<Fx>(fx)->flags = call.reg(v0);
test:
    {
        const bool more = static_cast<int64_t>(fragsMade.full()) < static_cast<int64_t>(call.reg64(s3));
        call.leave(v0, more);
        call.move(a0, s4);
        if (!more)
            return finish();
        call.leave(at, kOne);
        f[12] = kOne;
        f[13] = 0;
        if (call.callGuest(8, kCreateFx, kCreated, {argIn64(a1, call.reg64(s2)), argIn(a2, 0)}))
            return;
    }
created:
    call.move(a0, v0);
    if (fragHandle.full() != call.reg64(s5))
    {
        if (call.checkpoint(32, kNext))
            return;
        goto next;
    }
    finish();
}
TMB_RESUMES(0x1e8db0, 0x1e8df0u, 0x1e8df8u, 0x1e8e08u, 0x1e8e14u, 0x1e8e24u, 0x1e8e54u);

// void sprinePacketBuild(_ParticleType *type): the sprine packet closed. Its header (the type's first aligned
// quadword after +0xc): +0x44..+0x4c the vector at +0x2cc0, +0x50 (count - 1) * the size (+0x2d88 + 0.5, truncated),
// +0x54 the last particle's age (+0x2940 + 2 * (count - 1)) times the size as a float, +0x58 count - 1 with bit 15
// for a matrix (+0x2d6c). Before the data (+0x2e60) a VIF UNPACK of count quadwords to address 8; after it FLUSHA
// (0x13000000), MSCAL 0x306 and three zero words; the header's first word a DMA tag (0x60000000) with the quadwords
// from it to the end.
TMB_ROUTINE(0x1e2ce8, "sprinePacketBuild__FP13_ParticleType", leaf, none)
{
    uint32_t emitDirX;
    uint32_t emitDirY;
    uint32_t emitDirZ;
    uint32_t emitRate;
    uint32_t sizeRounded;
    uint32_t sizeTruncated;
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14
    };
    constexpr uint32_t kHalf = 0x3f000000, kMicroStart = 0x230010, kMicroEnd = 0x230090, kProgram = 0x1830,
                       kUnpack = 0x6c000000, kMscal = 0x14000000, kFlusha = 0x13000000, kTag = 0x60000000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &scaledAge = f[0]; // f0, role 1
    const uint32_t type = fx;
    const uint32_t header = (type + 0xc) & ~0xfu;
    // type: header Fx
    emitDirX = as<Fx>(type)->emitDirX;
    as<Fx>(header)->packet[4].y = emitDirX;
    emitDirY = as<Fx>(type)->emitDirY;
    f[1] = kHalf;
    as<Fx>(header)->packet[4].z = emitDirY;
    const uint32_t unpack = static_cast<uint32_t>(static_cast<int32_t>(kMicroEnd - kMicroStart) >> 4) | kUnpack;
    emitDirZ = as<Fx>(type)->emitDirZ;
    const uint32_t mscal = (kProgram >> 3) | kMscal;
    as<Fx>(header)->packet[4].w = emitDirZ;
    const uint32_t last = as<Fx>(type)->count - 1;
    emitRate = as<Fx>(type)->emitRate;
    const uint32_t matrix = as<Fx>(type)->drawMatrix;
    sizeRounded = bozo::fadd(ctx, emitRate, f[1]);
    const uint32_t data = as<Fx>(type)->positions;
    // type: data QwData 0x10
    sizeTruncated = bozo::ps2f::toInt(sizeRounded);
    f[1] = sizeTruncated;
    const uint32_t size = sizeTruncated;
    as<Fx>(header)->packet[5].x = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, last, size));
    const uint32_t lastAgain = as<Fx>(type)->count - 1;
    const uint32_t ageAt = type + (lastAgain << 1);
    // type: ageAt FxParticleAge -0x2940
    const uint32_t count = matrix != 0 ? (lastAgain | 0x8000) : lastAgain;
    const uint32_t age = as<FxParticleAge>(ageAt + 0x2940)->ticks;
    as<Fx>(header)->packet[5].z = count;
    scaledAge = bozo::ps2f::fromInt(static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, age, size)));
    as<Fx>(header)->packet[5].y = scaledAge;
    as<QwData>(data - 0x10)->word3 = (static_cast<uint32_t>(as<Fx>(type)->countByte) << 16) | unpack;
    const uint32_t bytes = as<Fx>(type)->count << 4;
    const uint32_t end = data + bytes;
    // type: end QwData
    as<QwData>(end)->word0 = kFlusha;
    as<QwData>(end)->word1 = mscal;
    const uint32_t tag = static_cast<uint32_t>(static_cast<int32_t>(end + 4 - header) >> 4) | kTag;
    as<QwData>(end)->word2 = 0;
    as<QwData>(end)->word3 = 0;
    call.write<uint32_t>(end + 0x10, 0);
    as<Fx>(header)->packet[0].x = tag;

    // The registers the original leaves.
    call.leave(at, kHalf);
    call.leave(v0, tag);
    call.leave(v1, bytes);
    call.leave(a1, ageAt);
    call.leave(a2, count);
    call.leave(a3, end + 4);
    call.leave(t0, unpack);
    call.leave(t1, mscal);
    call.leave(t2, header);
    call.leave(t3, size);
    call.leave(t4, kTag);
    call.leave(t5, matrix);
    call.leave(t6, kFlusha);
}

// void linePacketBuild(_ParticleType *type): the line packet closed. The header (the type's first aligned quadword
// after +0xc): its first word a DMA tag (0x20000000) with the quadwords up to the data (+0x2e60) plus the count;
// the count (bit 15 for a matrix, +0x2d6c) at +0xc of the quadword 0x38 + 16 * min(colours + 1, 16) after it; before
// the data a VIF UNPACK of count quadwords to 8. The second part (+0x2e64): 16 bytes before it a DMA tag
// (0x60000000) of count + 1 quadwords, 4 before it an UNPACK to 0x108, after its count quadwords FLUSH (0x11000000),
// MSCAL 0x23 and two zero words.
TMB_ROUTINE(0x1e0c88, "linePacketBuild__FP13_ParticleType", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
    };
    constexpr uint32_t kNext = 0x20000000, kRet = 0x60000000, kUnpackData = 0x6c000008, kUnpackSecond = 0x6c000108,
                       kFlush = 0x11000000, kMscal = 0x14000000 | (0x118 >> 3);
    {
        const uint64_t fx = call.reg64(a0);
        const uint32_t type = static_cast<uint32_t>(fx);
        const uint32_t header = (type + 0xc) & ~0xfu;
        // type: header Fx
        const uint32_t data = as<Fx>(type)->positions;
        // type: data QwData 0x10
        const uint32_t count = as<Fx>(type)->count;
        const uint32_t matrix = as<Fx>(type)->drawMatrix;
        const int32_t words = (static_cast<int32_t>(data - header) >> 2) - 4;
        as<Fx>(header)->packet[0].x = (static_cast<uint32_t>(words >> 2) + count) | kNext;
        const uint32_t colors = as<Fx>(type)->colorCount + 1;
        const uint32_t field = header + ((colors < 0x11 ? colors : 0x10) << 4) + 0x38;
        // type: field QwData -0x8
        const uint32_t flags = as<Fx>(type)->count | (matrix != 0 ? 0x8000u : 0u);
        as<QwData>(field + 0x8)->word1 = flags;
        const uint32_t second = as<Fx>(type)->velocities;
        // type: second QwData 0x10
        as<QwData>(data - 0x10)->word3 = (static_cast<uint32_t>(as<Fx>(type)->countByte) << 16) | kUnpackData;
        as<QwData>(second - 0x10)->word0 = (as<Fx>(type)->count + 1) | kRet;
        const uint32_t unpack = (static_cast<uint32_t>(as<Fx>(type)->countByte) << 16) | kUnpackSecond;
        as<QwData>(second - 0x10)->word3 = unpack;
        const uint32_t bytes = as<Fx>(type)->count << 4;
        const uint32_t end = second + bytes;
        // type: end QwData
        as<QwData>(end)->word0 = kFlush;
        as<QwData>(end)->word1 = kMscal;
        as<QwData>(end)->word3 = 0;
        as<QwData>(end)->word2 = 0;

        // The registers the original leaves.
        const uint32_t mscalCode = kMscal;
        const uint32_t unpackSecondCode = kUnpackSecond;
        const uint32_t flushCode = kFlush;
        const uint32_t secondBiased = second - 0x8000;
        const uint32_t retTag = kRet;
        call.leave(v0, unpack);
        call.leave(v1, bytes);
        call.leave(a0, mscalCode);
        call.leave(a1, unpackSecondCode);
        call.leave(a2, flushCode);
        call.leave(a3, secondBiased);
        call.leave(t0, retTag);
        call.leave(t1, end);
        call.leave64(t2, fx);
        call.leave(t3, data);
    }
}

// void particleUpdateRain(void): the rain's velocity (rainVel's vector) takes the wind (smokeWind's x and y), the
// rain's position (modRainPos) moves by it (mathfAddVector) and is wrapped into [0, 80) on each axis. s0 modRainPos,
// s1 its upper half; f2 0 then 80, f4/f3/f1 x, y, z.
TMB_ROUTINE(0x1e8670, "particleUpdateRain__Fv", calls, none)
{
    uint32_t smokeWind;
    uint32_t smokeWind2;
    uint32_t wrappedDown;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kAddVector = 0x1daef0, kMoved = 0x1e86b4, kWrap = 0x42a00000;
    const RegVar rainPos{call, s0}; // s0, role 1
    uint32_t rainPosition = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &wrapBound = f[2]; // f2
    if (call.from != kMoved)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        smokeWind = element<&GameData::smokeWind>(sym::smokeWind);
        const uint32_t velocity = sdata->rainVel;
        // type: velocity FVector
        call.leave(v1, velocity);
        call.leave(v0, sym::smokeWind);
        call.leave(s1, 0x4d0000); // lui: modRainPos's upper half
        rainPos = sym::modRainPos;
        rainPosition = rainPos;
        as<FVector>(velocity)->x = std::bit_cast<float>(static_cast<uint32_t>(smokeWind));
        call.move(a2, v1);
        call.leave(a0, sym::modRainPos);
        call.leave(a1, sym::modRainPos);
        smokeWind2 = element<&GameData::smokeWind>(sym::smokeWind + 0x4);
        f[0] = smokeWind2;
        as<FVector>(velocity)->y = std::bit_cast<float>(static_cast<uint32_t>(smokeWind2));
        if (call.callGuest(8, kAddVector, kMoved))
            return;
    }
    const uint32_t position = rainPosition;
    // type: position GameData 0x294cc0
    wrapBound = 0;
    // Each axis below 0 gets 80 added.
    const auto lift = [&](int reg, uint32_t address) {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[reg], wrapBound));
        if (bozo::fcond(ctx))
        {
            call.leave(at, kWrap);
            {
                const uint32_t wrap = kWrap;
                const uint32_t wrappedUp = bozo::fadd(ctx, f[reg], wrap);
                call.write<uint32_t>(address, wrappedUp);
                f[reg] = wrappedUp;
                f[0] = wrappedUp;
            }
        }
    };
    f[4] = element<&GameData::modRainPos>(sym::modRainPos);
    lift(4, sym::modRainPos);
    f[3] = element<&GameData::modRainPos>(position + 0x4);
    lift(3, position + 4);
    f[1] = element<&GameData::modRainPos>(position + 0x8);
    lift(1, position + 8);
    // Each at 80 or above gets 80 taken off.
    call.leave(at, kWrap);
    wrapBound = kWrap;
    const auto drop = [&](int reg, uint32_t address) {
        bozo::fcompare(ctx, bozo::ps2f::le(wrapBound, f[reg]));
        if (bozo::fcond(ctx))
        {
            wrappedDown = bozo::fsub(ctx, f[reg], wrapBound);
            f[0] = wrappedDown;
            call.write<uint32_t>(address, wrappedDown);
        }
    };
    drop(4, sym::modRainPos);
    drop(3, position + 4);
    drop(1, position + 8);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1e8670, 0x1e86b4u);

// void particleTruncateFlameThrower(int handle, _fvector *point): for a flamethrower effect (+0x2dbc 0x48) with
// particles, the squared distance from the emitter (+0x2c90) to the point; every particle from the first (positions
// at +0x2e60, 16 bytes each) farther from the emitter than that is killed (its age, +0x2940, set to lifetime + 1),
// up to the first nearer one. sp the difference vector; s0 the effect, s1 the particle, s2 its age, s3 the emitter;
// f20 the point's squared distance.
TMB_ROUTINE(0x1e9060, "particleTruncateFlameThrower__FiP8_fvector", calls, none)
{
    uint32_t diffZ;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kGetParticle = 0x1e7088, kSubVector = 0x1daf28, kGot = 0x1e9090, kToPoint = 0x1e90c0, kNext = 0x1e90f0,
        kToParticle = 0x1e9108
    };
    constexpr uint32_t kFlameThrower = 0x48, kNone = 0xffffffffu;
    const RegVar fxKind{call, v0}; // v0, role 3
    const RegVar particleCount{call, v0}; // v0, role 4,6
    const RegVar flameFx{call, s0}; // s0, role 1
    const RegVar targetPoint{call, s1}; // s1, role 1
    const RegVar particleIndex{call, s1}; // s1, role 2,3
    const RegVar ageAt{call, s2}; // s2, role 1
    const RegVar emitterAt{call, s3}; // s3, role 1
    uint32_t particle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fx = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t fxParticleAge = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = as<ParticleTruncateFlameThrowerFrame>(call.sp())->savedF20;
        call.close64(0x70, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s1, 0x20}, {ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
        call.leave(v0, kNone);
        targetPoint.setFull(call.reg64(a1));
        particle = targetPoint;
        as<ParticleTruncateFlameThrowerFrame>(call.sp())->savedF20 = f[20];
        if (call.reg64(a0) == call.reg64(v0))
            return finish();
        if (call.callGuest(8, kGetParticle, kGot))
            return;
        [[fallthrough]];
    case kGot:
    {
        flameFx.setFull(call.reg64(v0));
        fx = flameFx;
        const uint32_t effect = fx;
        call.leave(v1, kFlameThrower);
        fxKind = call.read<uint32_t>(effect + 0x2dbc);
        if (fxKind != kFlameThrower)
            return finish();
        particleCount = call.read<uint32_t>(effect + 0x2e70);
        emitterAt = effect + 0x2c90;
        if (static_cast<int32_t>(particleCount) <= 0)
            return finish();
        if (call.callGuest(8, kSubVector, kToPoint, {argIn64(a1, targetPoint.full()), argIn(a0, call.sp()), argIn64(a2, emitterAt.full())}))
            return;
    }
        [[fallthrough]];
    case kToPoint:
    {
        const uint32_t sp = call.sp(), effect = fx;
        particleIndex = 0;
        {
            particle = particleIndex;
            const uint32_t diffX = as<ParticleTruncateFlameThrowerFrame>(sp)->diffX;
            const uint32_t diffY = as<ParticleTruncateFlameThrowerFrame>(sp)->diffY;
            const uint32_t diffXSq = bozo::fmul(ctx, diffX, diffX);
            diffZ = as<ParticleTruncateFlameThrowerFrame>(sp)->diffZ;
            const uint32_t diffYSq = bozo::fmul(ctx, diffY, diffY);
            f[1] = diffXSq;
            f[2] = diffYSq;
        }
        particleCount = call.read<uint32_t>(effect + 0x2e70);
        {
            const uint32_t diffZSq = bozo::fmul(ctx, diffZ, diffZ);
            const uint32_t pointDistXYSq = bozo::fadd(ctx, f[1], f[2]);
            const uint32_t pointDistSq = bozo::fadd(ctx, pointDistXYSq, diffZSq);
            f[0] = diffZSq;
            f[1] = pointDistXYSq;
            f[20] = pointDistSq;
        }
        if (static_cast<int32_t>(particleCount) <= 0)
            return finish();
        ageAt = effect + 0x2940;
        fxParticleAge = ageAt;
        goto next;
    }
    case kNext:
        goto next;
    case kToParticle:
        goto toParticle;
    default:
        return;
    }
next:
    // type: s0 Fx
    {
        const uint32_t positions = as<Fx>(fx)->positions;
        const uint32_t diffOut = call.sp();
        const uint64_t emitterPos = emitterAt.full();
        const uint32_t particlePos = positions + (particle << 4);
        call.leave(v0, positions);
        call.leave(a0, diffOut);
        call.leave(a1, particlePos);
        call.leave64(a2, emitterPos);
    }
    if (call.callGuest(8, kSubVector, kToParticle))
        return;
toParticle:
    // type: s2 FxParticleAge
    {
        const uint32_t sp = call.sp(), effect = fx;
        {
            const uint32_t diffX2 = as<ParticleTruncateFlameThrowerFrame>(sp)->diffX;
            const uint32_t diffY2 = as<ParticleTruncateFlameThrowerFrame>(sp)->diffY;
            const uint32_t particleDXSq = bozo::fmul(ctx, diffX2, diffX2);
            const uint32_t diffZ2 = as<ParticleTruncateFlameThrowerFrame>(sp)->diffZ;
            const uint32_t particleDYSq = bozo::fmul(ctx, diffY2, diffY2);
            const uint32_t particleDZSq = bozo::fmul(ctx, diffZ2, diffZ2);
            const uint32_t particleDistXYSq = bozo::fadd(ctx, particleDXSq, particleDYSq);
            const uint32_t particleDistSq = bozo::fadd(ctx, particleDistXYSq, particleDZSq);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], particleDistSq));
            f[0] = particleDistSq;
            f[1] = particleDZSq;
            f[2] = particleDYSq;
        }
        const bool farther = bozo::fcond(ctx);
        particleIndex = particle + 1;
        particle = particleIndex;
        if (!farther)
            return finish();
        call.leave(v0, call.read<uint16_t>(effect + 0x2e2a) + 1);
        const uint32_t count = call.read<uint32_t>(effect + 0x2e70);
        as<FxParticleAge>(fxParticleAge)->ticks = static_cast<uint16_t>(call.reg(v0));
        const bool more = static_cast<int32_t>(particle) < static_cast<int32_t>(count);
        {
            const uint32_t hasMore = more;
            const uint32_t nextAge = fxParticleAge + 2;
            fxParticleAge = nextAge;
            call.leave(v1, hasMore);
            call.leave(s2, nextAge);
        }
        if (more)
        {
            if (call.checkpoint(32, kNext))
                return;
            goto next;
        }
    }
    finish();
}
TMB_RESUMES(0x1e9060, 0x1e9090u, 0x1e90c0u, 0x1e90f0u, 0x1e9108u);

// void lensFlarePacketBuild(_ParticleType *type, int view): the lens flare packet for the view closed with its
// flare count (lensFlareIndex[view & 1]). The header is 0x2f0 bytes before the data (+0x2e60). None: the header a
// bare DMA tag (0x60000000), its +0xc word 0. Otherwise (48 bytes a flare) the view's centre (viewGetCenter, on the
// stack) as floats 0x18 and 0x14 bytes before the data, the count 0xc before, a VIF UNPACK of 3 * count quadwords
// to 0x2d 4 before; after the flares FLUSH (0x11000000), MSCAL 0x467 and two zero words; the header's +0xc an UNPACK
// (0x6c040110) and its first word the DMA tag with the quadwords to the end. s0 the data (then its end), s1 the
// count, s2 the header.
TMB_ROUTINE(0x1e34a0, "lensFlarePacketBuild__FP13_ParticleTypei", calls, none)
{
    uint32_t centreXFloat;
    uint32_t centreYFloat;
    uint32_t flareCount;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kGetCenter = 0x1fddb0, kCentre = 0x1e34e4
    };
    constexpr uint32_t kRet = 0x60000000, kFlush = 0x11000000, kMscal = 0x14000000 | (0x2338 >> 3),
                       kUnpack = 0x6c00002d, kUnpackHeader = 0x6c040110, kFlare = 0x30;
    const RegVar view{call, a1}; // a1, role 0
    const RegVar flareTotal{call, s1}; // s1, role 1
    const RegVar flareData{call, s0}; // s0
    uint32_t dataCursor = flareData; // what s0 holds (a resume re-enters here)
    uint32_t flareCountRegSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t qwData = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    if (call.from != kCentre)
    {
        call.open64(0x50, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
        {
            {
                const uint32_t slot = sym::lensFlareIndex + ((view & 1) << 2);
                const uint32_t flareIndexBase = sym::lensFlareIndex;
                const uint32_t positions = as<Fx>(call.reg(a0))->positions;
                flareCount = call.read<uint32_t>(slot);
                const uint32_t headerAt = positions - 0x2f0;
                const uint32_t flareCountReg = flareCount;
                qwData = headerAt;
                call.leave(v0, slot);
                call.leave(v1, flareIndexBase);
                flareData = positions;
                dataCursor = flareData;
                flareTotal = flareCountReg;
                flareCountRegSaved = flareTotal;
                call.leave(s2, headerAt);
            }
        }
        // type: s2 QwData
        if (wide(flareCount) == 0)
        {
            call.leave(v0, kRet);
            as<QwData>(qwData)->word0 = kRet;
            as<QwData>(qwData)->word3 = 0;
            return finish();
        }
        if (call.callGuest(8, kGetCenter, kCentre, {argIn64(a0, view.full()), argIn(a2, call.sp() | 4), argIn(a1, call.sp())}))
            return;
    }
    const uint32_t sp = call.sp(), data = dataCursor, count = flareCountRegSaved, header = qwData;
    call.leave(a3, data - 0x8000);
    const uint32_t end = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, count, kFlare)) + data;
    // type: end QwData
    const uint32_t centreY = as<LensFlarePacketBuildFrame>(sp)->centreY;
    centreXFloat = bozo::ps2f::fromInt(as<LensFlarePacketBuildFrame>(sp)->centreX);
    f[0] = centreXFloat;
    centreYFloat = bozo::ps2f::fromInt(centreY);
    f[1] = centreYFloat;
    flareData = end;
    dataCursor = flareData;
    const uint32_t tag = static_cast<uint32_t>(static_cast<int32_t>(end - header) >> 4) | kRet;
    call.write<uint32_t>(data - 0xc, count);
    call.write<uint32_t>(data - 4, ((count * 3) << 16) | kUnpack);
    as<QwData>(end)->word0 = kFlush;
    as<QwData>(end)->word1 = kMscal;
    as<QwData>(end)->word2 = 0;
    as<QwData>(end)->word3 = 0;
    call.write<uint32_t>(header + 0xc, kUnpackHeader);
    call.write<uint32_t>(data - 0x18, centreXFloat);
    call.write<uint32_t>(data - 0x14, centreYFloat);
    call.write<uint32_t>(header, tag);

    // The registers the original leaves.
    call.leave(v0, kUnpackHeader);
    call.leave(v1, kRet);
    call.leave(a0, kMscal);
    call.leave(a1, tag);
    call.leave(a2, kFlush);
    finish();
}
TMB_RESUMES(0x1e34a0, 0x1e34e4u);

// void defaultContextInit(void): the default display list (displayList, its fixed head) written and displayListTop
// set after it (displayList + 0x80): at +0 a DMA call tag (0x50000005) to 0x22d7a0, then VIF FLUSH (0x11000000) and
// DIRECT of 5 quadwords (0x50000005); +0x10 a GIF tag (0x1000000000008004, A+D: 0xe) and four register writes:
// 0x7000d / 0x47, 0x61 / 0x14, 0x131000000 / 0x4e, 0x80 / 0x3b; +0x60 a DMA tag 0x10000001 then BASE 0x12c
// (0x300012c) and OFFSET 0x16a (0x200016a), the halves of the VU memory above the particle microcode
// (0x230010..0x230090) and the 0x124 quadwords of buffers; +0x70 a zero DMA word, FLUSH and MSCALF 0 (0x15000000).
// The frame (s0..s7 saved) is the original's, the registers only scratch.
TMB_ROUTINE(0x1e0680, "defaultContextInit__Fv", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14,
        t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23
    };
    constexpr uint32_t kMicroStart = 0x230010, kMicroEnd = 0x230090, kVuMemory = 0x400, kBuffers = 0x124;
    constexpr uint32_t kBase = (static_cast<uint32_t>(static_cast<int32_t>(kMicroEnd - kMicroStart) >> 4) + kBuffers);
    constexpr uint32_t kOffset = ((kVuMemory - kBase) >> 1) | 0x2000000; // (0x400 - 0x12c) / 2 as the original rounds
    constexpr uint32_t kCallTag = 0x50000005, kCallAddress = 0x22d7a0, kFlush = 0x11000000, kMscalf = 0x15000000,
                       kCntTag = 0x10000001;
    constexpr uint64_t kGifTag = 0x1000000000008004ull, kTex = 0x131000000ull;
    call.open64(0x80, {{s6, 0x60}, {s7, 0x70}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    const uint32_t list = sym::displayList;
    // type: list ParticleDisplayHead
    as<ParticleDisplayHead>(list)->vifBase = kBase | 0x3000000;
    as<ParticleDisplayHead>(list)->mscalf = kMscalf;
    as<ParticleDisplayHead>(list)->zbufRegister = 0x4e;
    as<ParticleDisplayHead>(list)->texaValue = 0x80;
    as<ParticleDisplayHead>(list)->texaRegister = 0x3b;
    as<ParticleDisplayHead>(list)->testValue = 0x7000d;
    as<ParticleDisplayHead>(list)->testRegister = 0x47;
    as<ParticleDisplayHead>(list)->tex1Value = 0x61;
    as<ParticleDisplayHead>(list)->tex1Register = 0x14;
    as<ParticleDisplayHead>(list)->zbufValue = kTex;
    as<ParticleDisplayHead>(list)->callTag = kCallTag;
    as<ParticleDisplayHead>(list)->gifTag = kGifTag;
    as<ParticleDisplayHead>(list)->gifRegs = 0xe;
    as<ParticleDisplayHead>(list)->callAddress = kCallAddress;
    as<ParticleDisplayHead>(list)->direct = kCallTag;
    as<ParticleDisplayHead>(list)->cntTag = kCntTag;
    as<ParticleDisplayHead>(list)->vifOffset = kOffset;
    as<ParticleDisplayHead>(list)->tailFlush = kFlush;
    sdata->displayListTop = list + 0x80;
    as<ParticleDisplayHead>(list)->flush = kFlush;
    as<ParticleDisplayHead>(list)->cntAddress = 0;
    as<ParticleDisplayHead>(list)->tailAddress = 0;
    call.close64(0x80, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    as<ParticleDisplayHead>(list)->tailTag = 0;

    // The registers the original leaves.
    call.leave(v0, list);
    call.leave(v1, list + 0x60);
    call.leave(a0, kBase | 0x3000000);
    call.leave(a1, list + 0x70);
    call.leave(a2, 0x7000d);
    call.leave(a3, kMscalf);
    call.leave(t0, kOffset);
    call.leave(t1, kCallTag);
    call.leave(t2, kCallAddress);
    call.leave(t3, kCntTag);
    call.leave(t4, 0x47);
    call.leave(t5, 0x61);
    call.leave(t6, 0x14);
    call.leave64(t7, kTex);
}

namespace
{
    // li at, bits; mtc1 at, fN: a float constant through at, as the original loads them.
    inline void draa_particleFloat(const Call &call, int f, uint32_t bits)
    {
        call.leave(1, bits);
        call.ctx->fu[f] = bits;
    }
}

// void particleParseTexture(int index, _hierhead *head): a particle texture from a hier file. The head's first word
// gets its low 6 bits set to 9; t0 is that word's bits 7..17 (an 11-bit id), t1 the head's +0x20 record. Indexes under
// 199 take the next slot (texIndex, counted up): TEX0[slot] the record's +0x70 / +0x74, texId[slot] its u16 +0x50,
// and when the id is 0 TextureInfo[index] (8 bytes) set to {0, slot, 16 << TW, 16 << TH} from that TEX0; then its u16
// +0 counted up. Index 199 with id 0 is the colour sequence map instead: colorSequenceMap set by
// texmGetTextureDMATagAddress(+0x50, &colorSequenceMap), then moved 0x70 bytes on. t2 index, t4 the slot.
TMB_ROUTINE(0x1dfa68, "particleParseTexture__FiP9_hierhead", calls, none)
{
    uint64_t textureIndex;
    uint32_t belowColourMap;
    uint32_t hierId;
    uint32_t infoOffset;
    uint32_t texSlot;
    uint32_t tex0Hi;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, ra = 31
    };
    enum : uint32_t
    {
        kDmaTagAddress = 0x1f9090, kTagged = 0x1dfb84
    };
    constexpr uint32_t kColourMap = 199, kTex0 = sym::TEX0, kTexId = sym::texId, kInfo = sym::TextureInfo;
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    if (call.from == kTagged)
    {
        call.leave(v0, sdata->colorSequenceMap + 0x70);
        sdata->colorSequenceMap = call.reg(v0);
        return finish();
    }
    if (call.from != 0)
        return;
    call.open64(0x10, {{ra, 0}});
    const uint32_t head = call.arg(1), index = call.arg(0);
    {
        textureIndex = call.reg64(a0);
        belowColourMap = static_cast<int64_t>(textureIndex) < kColourMap;
        const uint32_t headWord = as<hiergroup>(head)->word;
        const uint32_t firstChild = as<hiergroup>(head)->firstChild;
        const uint64_t markedWord = (wide(headWord) & ~0x3full) | 9;
        hierId = (headWord >> 7) & 0x7ff;
        as<hiergroup>(head)->word = static_cast<uint32_t>(markedWord);
        call.leave64(v0, markedWord);
        call.leave(v1, headWord);
        call.leave(a0, belowColourMap);
        call.leave(t0, hierId);
        call.leave(t1, firstChild);
        call.leave64(t2, textureIndex);
    }
    if (wide(belowColourMap) == 0)
    {
        call.leave(v0, kColourMap);
        if (textureIndex != call.reg64(v0) || wide(hierId) != 0)
            return finish();
        if (call.callGuest(8, kDmaTagAddress, kTagged, {argIn(a1, sym::colorSequenceMap), argIn(a0, std::bit_cast<uint16_t>(as<hierobject>(call.reg(t1))->textureIds[0]))}))
            return;
        call.leave(v0, sdata->colorSequenceMap + 0x70);
        sdata->colorSequenceMap = call.reg(v0);
        return finish();
    }
    const uint32_t record = call.reg(t1), slot = sdata->texIndex;
    {
        texSlot = slot;
        const uint32_t slotOffset = slot << 3;
        const uint32_t tex0At = kTex0 + (slot << 3);
        const uint32_t textureIds = std::bit_cast<uint16_t>(as<hierobject>(record)->textureIds[0]);
        element<&GameBss::TEX0>(tex0At) = as<hierobject>(record)->tex0Lo;
        const uint32_t texIdAt = (slot << 1) + kTexId;
        const uint32_t tex0EntryAt = kTex0 + (slot << 3);
        tex0Hi = as<hierobject>(record)->tex0Hi;
        element<&GameBss::texId>(texIdAt) = static_cast<uint16_t>(textureIds);
        element<&GameBss::TEX0>(tex0EntryAt + 0x4) = tex0Hi;
        infoOffset = index << 3;
        call.leave(v0, texIdAt);
        call.leave(a0, tex0EntryAt);
        call.leave(a1, slotOffset);
        call.leave(a2, textureIds);
        call.leave(a3, tex0Hi);
        call.leave(t1, infoOffset);
        call.leave(t3, 0x680000);
        call.leave(t4, texSlot);
    }
    if (call.reg64(t0) == 0)
    {
        // The texture's size from its TEX0: TW in bits 26..29, TH in bits 30..33.
        {
            const uint32_t tex0 = call.read<uint32_t>(kTex0 + (slot << 3));
            const uint32_t info = kInfo + infoOffset;
            // type: info ParticleTexSet
            const uint32_t firstSlot = call.read<uint16_t>(sym::texIndex);
            as<ParticleTexSet>(info)->count = std::bit_cast<int16_t>(static_cast<uint16_t>(0));
            as<ParticleTexSet>(info)->firstSlot = static_cast<uint16_t>(firstSlot);
            const uint32_t width = 0x10u << ((tex0 >> 26) & 0xf);
            const uint64_t heightBits = (tex0 >> 30) | ((tex0Hi << 2) & 0xc);
            as<ParticleTexSet>(info)->width = static_cast<uint16_t>(width);
            const uint32_t height = 0x10u << (static_cast<uint32_t>(heightBits) & 31u);
            const uint64_t heightHighBits = (tex0Hi << 2) & 0xc;
            as<ParticleTexSet>(info)->height = static_cast<uint16_t>(height);
            call.leave(a0, width);
            call.leave(a1, info);
            call.leave64(a2, heightBits);
            call.leave64(a3, heightHighBits);
            call.leave(t0, firstSlot);
        }
    }
    {
        const uint32_t texIndex = texSlot + 1;
        const uint32_t textureInfoAt = infoOffset + kInfo;
        sdata->texIndex = texIndex;
        const uint32_t textureInfo = element<&GameBss::textureInfo>(textureInfoAt) + 1;
        element<&GameBss::textureInfo>(textureInfoAt) = static_cast<uint16_t>(textureInfo);
        call.leave(v0, textureInfo);
        call.leave(v1, textureInfoAt);
    }
    finish();
}
TMB_RESUMES(0x1dfa68, 0x1dfb84u);

namespace
{
    // Takes the first slot of the inactive effects list (fxInactiveTop) into the active one (fxActiveTop), as the
    // original's inline code does: fxList holds 12 bytes a slot, +0 in use, +4 the one before, +8 the one after. a1
    // is the slot (-1 when none was free: nothing is taken), a2 its offset, t0 fxList + 4, t2 its +8, t3 the active
    // top's offset; the registers as the original leaves them.
    inline void draa_particleTakeSlot(const Call &call)
    {
        enum
        {
            v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
        };
        auto *ctx = call.ctx;
        constexpr uint32_t kNone = 0xffffffff, kEntry = 0xc, kList = sym::fxList;
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), kEntry));
        call.leave(v1, kList);
        call.leave(t2, call.reg(a2) + kList + 8);
        call.leave(v0, element<&GameBss::fxList>(call.reg(t2)));
        sdata->fxInactiveTop = call.reg(v0);
        if (call.reg(v0) != kNone)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t1)));
            call.leave(t0, kList + 4);
            call.leave(v0, call.reg(v0) + call.reg(t0));
            element<&GameBss::fxList>(call.reg(v0)) = kNone;
        }
        else
            call.leave(t0, kList + 4);
        call.leave(a0, sdata->fxActiveTop);
        call.leave64(t3, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(t1)));
        if (call.reg64(a0) != call.reg64(a3))
        {
            call.leave(v0, call.reg(t3) + call.reg(t0));
            element<&GameBss::fxList>(call.reg(v0)) = call.reg(a1);
        }
        element<&GameBss::fxList>(call.reg(t2)) = call.reg(a0);
        call.leave(v0, call.reg(a2) + call.reg(t0));
        element<&GameBss::fxList>(call.reg(v0)) = kNone;
        call.leave(v1, call.reg(a2) + kList);
        call.leave(v0, 1);
        sdata->fxActiveTop = call.reg(a1);
        element<&GameBss::fxList>(call.reg(v1)) = 1;
    }
}

// void particleInitAfter(void): the two lens flare effects. For each view (0, 1) a slot is taken from the inactive
// effects list into the active one (draa_particleTakeSlot), its effect (fx + slot * 0x2e80) given +0x2e70 3 and
// +0x2e40 10, kept in lensFlarePacket[view] and built by lensFlarePacketInit(effect, view), the second as a tail
// jump.
TMB_ROUTINE(0x1e3780, "particleInitAfter__Fv", calls, none)
{
    uint32_t fxInactiveTop;
    uint32_t fxInactiveTop2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kPacketInit = 0x1e2e00, kFirstBuilt = 0x1e3838
    };
    constexpr uint32_t kNone = 0xffffffff, kEffect = 0x2e80;
    const RegVar takenSlot{call, a1}; // a1, role 2,6
    auto *ctx = call.ctx;
    if (call.from == 0)
    {
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        fxInactiveTop = sdata->fxInactiveTop;
        call.leave(a1, fxInactiveTop);
        call.leave(a3, kNone);
        if (wide(fxInactiveTop) != call.reg64(a3))
        {
            call.leave(t1, 0xc);
            draa_particleTakeSlot(call);
        }
        call.leave(s0, 0x680000);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, takenSlot, kEffect));
        {
            const uint32_t fxBase = sym::fx;
            const uint32_t fx = call.reg(v0) + sym::fx;
            as<Fx>(fx)->count = 3;
            as<Fx>(fx)->kind = 10;
            call.write<uint32_t>(sym::lensFlarePacket, fx);
            call.leave(v0, fx);
            call.leave(v1, fxBase);
            call.leave(a0, fx);
            call.leave(a1, 0);
            call.leave(a2, 10);
        }
        if (call.callGuest(8, kPacketInit, kFirstBuilt))
            return;
    }
    else if (call.from != kFirstBuilt)
        return;
    fxInactiveTop2 = sdata->fxInactiveTop;
    call.leave(a1, fxInactiveTop2);
    call.leave(a3, kNone);
    call.leave(t1, 0xc);
    if (wide(fxInactiveTop2) != call.reg64(a3))
        draa_particleTakeSlot(call);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, takenSlot, kEffect));
    call.leave(v1, 3);
    call.leave(a2, 10);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    {
        const uint32_t fx2 = call.reg(v0) + sym::fx;
        as<Fx>(fx2)->count = 3;
        as<Fx>(fx2)->kind = 10;
        call.write<uint32_t>(sym::lensFlarePacket + 4, fx2);
        call.leave(v0, fx2);
        call.jumpGuest(kPacketInit, {argIn(a0, fx2), argIn(a1, 1)});
    }
}
TMB_RESUMES(0x1e3780, 0x1e3838u);

// void particleKillAllFx(void): every active effect (fxActiveTop's list, fxList's 12-byte slots: +0 in use, +4 the
// one before, +8 the one after) loses its point light (+0x2e6c of fx + slot * 0x2e80, plightDestroy, then 0) and goes
// back to the front of the inactive list. Then count_4fb9c8, texIndex, both lensFlarePacket words and
// colorSequenceMap are 0 and RainHandle -1. s1 the next slot, s0 the effect, s2 0x680000, t0 the slot freed.
TMB_ROUTINE(0x1e7108, "particleKillAllFx__Fv", calls, none)
{
    uint32_t fxActiveTop;
    uint32_t previous2;
    uint32_t next4;
    uint32_t fxInactiveTop;
    uint32_t fxListEntry4;
    uint32_t inUse2;
    uint32_t light;
    uint32_t next3;
    uint32_t noneSlot;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18,
        ra = 31
    };
    enum : uint32_t
    {
        kDestroyLight = 0x1eb130, kEffect = 0x1e7130, kLightGone = 0x1e7150
    };
    constexpr uint32_t kNone = 0xffffffff, kEntry = 0xc, kList = sym::fxList, kEffectSize = 0x2e80;
    const RegVar slotEntryOffset{call, a1}; // a1, role 2,4
    const RegVar prevFieldBase{call, a3}; // a3, role 3
    const RegVar currentSlot{call, t0}; // t0, role 2
    const RegVar activeSlot{call, s1}; // s1
    uint32_t nextSlot = activeSlot; // what s1 holds (a resume re-enters here)
    uint32_t fxSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kEffect:
        goto effect;
    case kLightGone:
        goto lightGone;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    call.leave(v0, kNone);
    fxActiveTop = sdata->fxActiveTop;
    activeSlot = fxActiveTop;
    nextSlot = activeSlot;
    if (wide(fxActiveTop) == call.reg64(v0))
        goto done;
    call.leave(s2, 0x680000);
    call.leave(v0, kEffectSize);
effect:
    call.leave(v1, sym::fx);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, nextSlot, call.reg(v0)));
    {
        {
            const uint32_t fx = call.reg(v0) + sym::fx;
            // type: fx Fx
            light = as<Fx>(fx)->light;
            const uint32_t noneMarker = kNone;
            const uint32_t lightArg = light;
            fxSaved = fx;
            call.leave(a0, lightArg);
            call.leave(a2, noneMarker);
            call.leave(s0, fx);
        }
    }
    if (wide(light) != 0)
    {
        if (call.callGuest(8, kDestroyLight, kLightGone))
            return;
    lightGone:
        // type: s0 Fx
        as<Fx>(fxSaved)->light = 0;
        call.leave(a2, kNone);
    }
    currentSlot.setFull(call.reg64(s1));
    if (activeSlot.full() != call.reg64(a2))
    {
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, nextSlot, kEntry));
        {
            const uint32_t fxListEntry = kList + call.reg(v1);
            // type: fxListEntry FxListEntry
            const uint32_t next = as<FxListEntry>(fxListEntry)->next;
            call.leave(v0, fxListEntry);
            activeSlot = next;
            nextSlot = activeSlot;
        }
    }
    call.leave(a3, kEntry);
    if (currentSlot.full() != call.reg64(a2))
    {
        const uint32_t slot = currentSlot;
        call.leave(t1, 0x740000);
        slotEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, slot, kEntry));
        {
            const uint32_t listBase = kList;
            const uint32_t fxListEntry2 = slotEntryOffset + kList;
            // type: fxListEntry2 FxListEntry
            inUse2 = as<FxListEntry>(fxListEntry2)->inUse;
            call.leave(v1, inUse2);
            call.leave(a0, listBase);
        }
        const bool inUse = wide(inUse2) != 0;
        call.leave(v0, kList + slotEntryOffset);
        // type: v0 FxListEntry
        if (inUse)
        {
            // Out of the active list: the one before points past it (or the top moves on).
            previous2 = as<FxListEntry>(call.reg(v0))->previous;
            call.leave(v1, previous2);
            const bool first = wide(previous2) == call.reg64(a2);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, previous2, kEntry));
            if (!first)
            {
                {
                    const uint32_t nextFieldBase = kList + 8;
                    const uint32_t fxListEntry5 = slotEntryOffset + nextFieldBase;
                    // type: fxListEntry5 FxListEntry 0x8
                    const uint32_t next2 = as<FxListEntry>(fxListEntry5 - 0x8)->next;
                    const uint32_t fxListEntry8 = call.reg(v1) + nextFieldBase;
                    // type: fxListEntry8 FxListEntry 0x8
                    as<FxListEntry>(fxListEntry8 - 0x8)->next = next2;
                    call.leave(v0, fxListEntry5);
                    call.leave(v1, fxListEntry8);
                    call.leave(a0, nextFieldBase);
                    call.leave(a1, next2);
                }
            }
            else
            {
                // type: v0 FxListEntry
                next4 = as<FxListEntry>(call.reg(v0))->next;
                call.leave(v1, next4);
                sdata->fxActiveTop = next4;
            }
            // The one after points back past it; then it heads the inactive list.
            call.leave(t2, kEntry);
            call.leave(t1, kList);
            slotEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, slot, kEntry));
            {
                const uint32_t nextFieldOffset = kList + 8;
                noneSlot = kNone;
                fxListEntry4 = slotEntryOffset + kList + 8;
                // type: fxListEntry4 FxListEntry 0x8
                next3 = as<FxListEntry>(fxListEntry4 - 0x8)->next;
                call.leave(v0, nextFieldOffset);
                call.leave(v1, next3);
                call.leave(a2, fxListEntry4);
                call.leave(t3, noneSlot);
            }
            const bool last = wide(next3) == wide(noneSlot);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, next3, kEntry));
            prevFieldBase = kList + 4;
            if (!last)
            {
                {
                    const uint32_t fxListEntry6 = slotEntryOffset + prevFieldBase;
                    // type: fxListEntry6 FxListEntry 0x4
                    const uint32_t previous = as<FxListEntry>(fxListEntry6 - 0x4)->previous;
                    const uint32_t fxListEntry9 = call.reg(v1) + prevFieldBase;
                    // type: fxListEntry9 FxListEntry 0x4
                    as<FxListEntry>(fxListEntry9 - 0x4)->previous = previous;
                    call.leave(a0, previous);
                }
            }
            fxInactiveTop = sdata->fxInactiveTop;
            call.leave(v0, fxInactiveTop);
            call.move(v1, v0);
            if (wide(fxInactiveTop) != wide(noneSlot))
            {
                call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, fxInactiveTop, kEntry));
                call.leave(v0, call.reg(a0) + prevFieldBase);
                // type: v0 FxListEntry 0x4
                as<FxListEntry>(call.reg(v0) - 0x4)->previous = slot;
            }
            {
                as<FxListEntry>(fxListEntry4 - 0x8)->next = call.reg(v1);
                const uint32_t fxListEntry7 = slotEntryOffset + prevFieldBase;
                // type: fxListEntry7 FxListEntry 0x4
                as<FxListEntry>(fxListEntry7 - 0x4)->previous = kNone;
                const uint32_t fxListEntry3 = slotEntryOffset + kList;
                // type: fxListEntry3 FxListEntry
                as<FxListEntry>(fxListEntry3)->inUse = 0;
                sdata->fxInactiveTop = slot;
                call.leave(v1, fxListEntry3);
            }
        }
    }
    {
        const bool more = nextSlot != kNone;
        call.leave(v0, kEffectSize);
        if (more)
        {
            if (call.checkpoint(32, kEffect))
                return;
            goto effect;
        }
        call.leave(v0, kNone);
    }
done:
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    sdata->count_4fb9c8 = 0;
    sdata->RainHandle = call.reg(v0);
    sdata->texIndex = 0;
    call.write<uint32_t>(sym::lensFlarePacket, 0);
    call.write<uint32_t>(sym::lensFlarePacket + 4, 0);
    sdata->colorSequenceMap = 0;
}
TMB_RESUMES(0x1e7108, 0x1e7130u, 0x1e7150u);

// void particleAddLensFlareToList(_ParticleType *type, int view): one more flare in the view's list (view & 1;
// lensFlareIndex[view] its count, at most 74; lensFlareList[view] the list, 48 bytes a flare). The flare gets the
// type's position (+0x2c80, mathfCopyVector), +0xc 0, +0x10 the type's +0x2e2c and then its first byte 3, its colour
// as floats from the type's RGBA word +0x2e5c (+0x20 R, +0x24 G, +0x28 B, each / 255: the constants at 0x4fa694..9c)
// and +0x2c the type's +0x2e3c squared / 255. s0 the flare, s1 type, s2 view & 1, s3 lensFlareIndex.
TMB_ROUTINE(0x1dfc70, "particleAddLensFlareToList__FP13_ParticleTypei", calls, none)
{
    uint32_t flareCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kCopied = 0x1dfccc
    };
    constexpr uint32_t kMost = 74, kFlare = 0x30, kRed = 0x3b808080 /* 0.00392157f */, kGreen = 0x3b808080 /* 0.00392157f */, kBlue = 0x3b808080 /* 0.00392157f */,
                       k255 = 0x437f0000;
    const RegVar newFlare{call, s0}; // s0, role 1
    const RegVar flareType{call, s1}; // s1, role 1
    const RegVar listIndex{call, s2}; // s2, role 1
    uint32_t flareAt = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t viewIndexSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fxSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    if (call.from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        {
            const uint64_t viewIndex = call.reg64(a1) & 1;
            const uint32_t flareIndexBase = sym::lensFlareIndex;
            const uint32_t viewOffset = static_cast<uint32_t>(viewIndex) << 2;
            const uint64_t fx = call.reg64(a0);
            const uint32_t flareCountAt = viewOffset + sym::lensFlareIndex;
            flareCount = call.read<uint32_t>(flareCountAt);
            call.leave(v0, flareCountAt);
            call.leave(a0, flareCount);
            call.leave(a1, viewOffset);
            flareType.setFull(fx);
            fxSaved = flareType;
            listIndex.setFull(viewIndex);
            viewIndexSaved = listIndex;
            call.leave(s3, flareIndexBase);
        }
        const bool room = static_cast<int64_t>(wide(flareCount)) < kMost;
        call.leave(v1, kFlare);
        if (!room)
            return finish();
        call.leave(v0, sym::lensFlareList + call.reg(a1));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), kFlare));
        call.leave(a1, fxSaved + 0x2c80);
        newFlare = call.read<uint32_t>(call.reg(v0)) + call.reg(v1);
        flareAt = newFlare;
        if (call.callGuest(8, kCopyVector, kCopied, {argIn64(a0, newFlare.full())}))
            return;
    }
    else if (call.from != kCopied)
        return;
    {
        const uint32_t type = fxSaved, flare = flareAt, colour = call.read<uint32_t>(type + 0x2e5c);
        // type: type Fx
        // type: flare LensFlare
        call.leave(a0, colour);
        {
            const uint32_t drawSize = as<Fx>(type)->drawSize;
            call.write<uint32_t>(flare + 0xc, 0);
            call.write<uint32_t>(flare + 0x10, drawSize);
             // Each channel is a byte, never negative: the original's unsigned conversion is the plain one.
            const uint32_t redFloat = bozo::ps2f::fromInt(colour & 0xff);
            const uint32_t red = kRed;
            const uint32_t flareRed = bozo::fmul(ctx, redFloat, red);
            call.write<uint32_t>(flare + 0x20, flareRed);
            const uint32_t greenFloat = bozo::ps2f::fromInt((colour >> 8) & 0xff);
            const uint32_t green = kGreen;
            const uint32_t flareGreen = bozo::fmul(ctx, greenFloat, green);
            call.write<uint32_t>(flare + 0x24, flareGreen);
            const uint32_t blueFloat = bozo::ps2f::fromInt((colour >> 16) & 0xff);
            const uint32_t blue = kBlue;
            f[0] = blueFloat;
            f[1] = blue;
        }
        draa_particleFloat(call, 2, k255);
        {
            const uint32_t countSlot = (viewIndexSaved << 2) + sym::lensFlareIndex;
            {
                const uint32_t flareBlue = bozo::fmul(ctx, f[0], f[1]);
                call.write<uint32_t>(flare + 0x28, flareBlue);
                const uint32_t lightRange = as<Fx>(type)->lightRange;
                call.write<uint8_t>(flare + 0x10, 3);
                const uint32_t rangeSquared = bozo::fmul(ctx, lightRange, lightRange);
                const uint32_t scaledRangeSq = bozo::fdiv(ctx, rangeSquared, f[2]);
                f[0] = scaledRangeSq;
                f[1] = flareBlue;
            }
            const uint32_t newFlareCount = call.read<uint32_t>(countSlot) + 1;
            call.write<uint32_t>(countSlot, newFlareCount);
            call.write<uint32_t>(flare + 0x2c, f[0]);
            call.leave(v0, newFlareCount);
            call.leave(v1, countSlot);
        }
    }
    finish();
}
TMB_RESUMES(0x1dfc70, 0x1dfcccu);

// void particlePrepDraw(void): count_4fb9c8 counts the fields of the last frame (timerGetFieldsLastFrame). With the
// colour sequence map loaded, the particles move (particleMove) and each active effect (fxActiveTop's list in fxList,
// fx + slot * 0x2e80) that is on (+0x2e70) builds its packet by its kind (+0x2e40, the jump table at 0x4f31b0): 1
// linePacketBuild, 2 spritePacketBuild, 3 texSpritePacketBuild, 4 stripePacketBuild, 7 sprinePacketBuild, 8
// kitePacketBuild, 9 particleUpdateRain, others none. An effect with a point light (+0x2e6c) moves it to its position
// (+0x2c80, plightSetPosition) and sets its range (+0x2e3c, plightSetRange). s0 the effect, s1 its slot, s2 0x680000.
TMB_ROUTINE(0x1e9178, "particlePrepDraw__Fv", calls, none)
{
    uint32_t fxActiveTop;
    uint32_t light;
    uint32_t kindIndex;
    uint32_t colorSequenceMap;
    uint32_t count;
    uint32_t fxList;
    uint32_t fx;
    uint32_t kindInTable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kFieldsLastFrame = 0x1f6a50, kMove = 0x1e5158, kSprine = 0x1e2ce8, kTexSprite = 0x1e12d8, kSprite = 0x1e0db8,
        kLine = 0x1e0c88, kKite = 0x1e1d00, kStripe = 0x1e2180, kRain = 0x1e8670, kLightPosition = 0x1eb180,
        kLightRange = 0x1eb2d8, kTimed = 0x1e9190, kMoved = 0x1e91ac, kEffect = 0x1e91c0, kSprineBuilt = 0x1e920c,
        kTexSpriteBuilt = 0x1e921c, kSpriteBuilt = 0x1e922c, kLineBuilt = 0x1e923c, kKiteBuilt = 0x1e924c,
        kStripeBuilt = 0x1e925c, kRained = 0x1e926c, kLightPlaced = 0x1e9288, kLightRanged = 0x1e9294
    };
    constexpr uint32_t kNone = 0xffffffff, kEntry = 0xc, kEffectSize = 0x2e80, kKinds = 0x4f31b0;
    const RegVar fieldsLastFrame{call, v0}; // v0, role 1
    const RegVar activeFx{call, s0}; // s0, role 1
    const RegVar activeSlot{call, s1}; // s1
    uint32_t effectSlot = activeSlot; // what s1 holds (a resume re-enters here)
    uint32_t fxSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    // The jump table's targets by kind - 1, and the builder each one calls with its return address (0: none).
    struct Builder
    {
        uint32_t target, callee, site;
    };
    static constexpr Builder kBuilders[9] = {
        {0x1e9234, kLine, kLineBuilt},     {0x1e9224, kSprite, kSpriteBuilt},
        {0x1e9214, kTexSprite, kTexSpriteBuilt}, {0x1e9254, kStripe, kStripeBuilt},
        {0x1e926c, 0, 0},                  {0x1e926c, 0, 0},
        {0x1e9204, kSprine, kSprineBuilt}, {0x1e9244, kKite, kKiteBuilt},
        {0x1e9264, kRain, kRained}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kTimed:
        goto timed;
    case kMoved:
        goto moved;
    case kEffect:
        goto effect;
    case kSprineBuilt:
    case kTexSpriteBuilt:
    case kSpriteBuilt:
    case kLineBuilt:
    case kKiteBuilt:
    case kStripeBuilt:
    case kRained:
        goto built;
    case kLightPlaced:
        goto lightPlaced;
    case kLightRanged:
        goto lightRanged;
    default:
        return;
    }
    call.open64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    if (call.callGuest(8, kFieldsLastFrame, kTimed))
        return;
timed:
    {
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8 + fieldsLastFrame;
        colorSequenceMap = sdata->colorSequenceMap;
        sdata->count_4fb9c8 = count_4fb9c8;
        call.leave(v1, count_4fb9c8);
        call.leave(a0, colorSequenceMap);
    }
    if (wide(colorSequenceMap) == 0)
        return finish();
    if (call.callGuest(8, kMove, kMoved))
        return;
moved:
    fxActiveTop = sdata->fxActiveTop;
    activeSlot = fxActiveTop;
    effectSlot = activeSlot;
    call.leave(v0, kNone);
    call.leave(s2, 0x680000);
    if (fxActiveTop == kNone)
        return finish();
    call.leave(v0, kEffectSize);
effect:
    call.leave(a0, sym::fx);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, effectSlot, call.reg(v0)));
    {
        fx = call.reg(v0) + sym::fx;
        count = as<Fx>(fx)->count;
        call.leave(v1, count);
        activeFx = fx;
        fxSaved = activeFx;
    }
    if (wide(count) != 0)
    {
        {
            const uint32_t kind2 = as<Fx>(fx)->kind;
            kindIndex = kind2 - 1;
            kindInTable = wide(kindIndex) < 9;
            call.leave(v0, 0x4f0000);
            call.leave(v1, kindInTable);
            call.leave(a0, kindIndex);
        }
        if (wide(kindInTable) != 0)
        {
            const uint32_t kind = kindIndex;
            call.leave(v0, kKinds);
            call.leave(v1, kKinds + (kind << 2));
            const Builder &builder = kBuilders[kind];
            call.leave(a0, builder.target);
            if (builder.callee != 0)
            {
                if (builder.callee != kRain)
                    call.move(a0, s0);
                if (call.callGuest(8, builder.callee, builder.site))
                    return;
            }
        }
    }
built:
    light = as<Fx>(fxSaved)->light;
    call.leave(a0, light);
    if (wide(light) == 0)
    {
        call.leave(a0, kNone);
    }
    else
    {
        f[12] = as<Fx>(fxSaved)->centerX;
        f[13] = as<Fx>(fxSaved)->centerY;
        f[14] = as<Fx>(fxSaved)->centerZ;
        if (call.callGuest(8, kLightPosition, kLightPlaced))
            return;
    lightPlaced:
        f[12] = as<Fx>(fxSaved)->lightRange;
        if (call.callGuest(8, kLightRange, kLightRanged, {argIn(a0, as<Fx>(fxSaved)->light)}))
            return;
    lightRanged:
        call.leave(a0, kNone);
    }
    call.leave(v1, kEntry);
    if (activeSlot.full() == call.reg64(a0))
        return finish();
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, effectSlot, kEntry));
    {
        const uint32_t fxListEntry = sym::fxList + call.reg(v1);
        fxList = element<&GameBss::fxList>(fxListEntry + 0x8);
        activeSlot = fxList;
        effectSlot = activeSlot;
    }
    {
        const bool more = wide(fxList) != call.reg64(a0);
        call.leave(v0, kEffectSize);
        if (more)
        {
            if (call.checkpoint(32, kEffect))
                return;
            goto effect;
        }
    }
    finish();
}
TMB_RESUMES(0x1e9178, 0x1e9190u, 0x1e91acu, 0x1e91c0u, 0x1e920cu, 0x1e921cu, 0x1e922cu, 0x1e923cu, 0x1e924cu, 0x1e925cu, 0x1e926cu, 0x1e9288u, 0x1e9294u);
TMB_WAITS(0x1e9178);

// void utilUpdateEmitterMatrices(EmitterType *emitter, _fvector *in, _fvector *out): the emitter's world matrix
// (+0x10) and position (+0) from its parent's matrix (+0xf4) and position (+0xf0), through its own rotation (+0xd4,
// when set: the position turned by it, mathfMulTransVec into sp+0x50, plus its offset +0xd0) and its pivot frame (+0xdc,
// when set: the matrix MulMatrixTP'd with it, the position (minus +0xd8) turned by it, mathfMulVec). Then `out` is
// `in` turned by +0xdc, or a copy of it without one. s1 emitter, s4 in, s3 out, s2 sp+0x50, s0 sp+0x10 (a matrix).
TMB_ROUTINE(0x1e4298, "utilUpdateEmitterMatrices__FP11EmitterTypeP8_fvectorT1", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulVec = 0x1da1e8, kMulTransVec = 0x1da298, kMulMatrix = 0x1da318, kMulMatrixTP = 0x1da3a0,
        kAddVector = 0x1daef0, kSubVector = 0x1daf28, kCopyVector = 0x1daf88, kCopyMatrix = 0x1daff8,
        kTurned = 0x1e42d8, kRotated = 0x1e42f4, kPlaced = 0x1e4304, kRotatedPivoted = 0x1e431c,
        kPivoted = 0x1e432c, kOffset = 0x1e433c, kCentred = 0x1e434c, kPivotPlaced = 0x1e435c, kCopied = 0x1e4378,
        kCopiedPosition = 0x1e4384, kParentPivoted = 0x1e4394, kParentCentred = 0x1e43a4,
        kParentPivotPlaced = 0x1e43b4, kOutTurned = 0x1e43c8, kOutCopied = 0x1e43dc
    };
    const RegVar outVector{call, s3}; // s3, role 1
    uint32_t emitterType = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] {
        call.close64(0xc0, {{ra, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    };
    const auto field = [&](uint32_t offset) { return call.read<uint32_t>(emitterType + offset); };
    switch (call.from)
    {
    case 0:
        break;
    case kTurned:
        goto turned;
    case kRotated:
        goto rotated;
    case kPlaced:
    case kPivotPlaced:
    case kCopiedPosition:
    case kParentPivotPlaced:
        goto placed;
    case kRotatedPivoted:
        goto rotatedPivoted;
    case kPivoted:
        goto pivoted;
    case kOffset:
        goto offset;
    case kCentred:
        goto centred;
    case kCopied:
        goto copied;
    case kParentPivoted:
        goto parentPivoted;
    case kParentCentred:
        goto parentCentred;
    case kOutTurned:
    case kOutCopied:
        return finish();
    default:
        return;
    }
    call.open64(0xc0, {{s4, 0xa0}, {s3, 0x90}, {s1, 0x70}, {ra, 0xb0}, {s2, 0x80}, {s0, 0x60}});
    {
        const uint64_t inVector = call.reg64(a1);
        const uint64_t emitter = call.reg64(a0);
        emitterType = static_cast<uint32_t>(emitter);
        call.leave64(s1, emitter);
        call.leave64(s4, inVector);
    }
    call.leave(a0, field(0xd4));
    outVector.setFull(call.reg64(a2));
    if (call.reg64(a0) == 0)
    {
        // No rotation of its own: the parent's frame, through the pivot when there is one.
        call.leave(a2, field(0xdc));
        call.leave(a1, field(0xf4));
        call.leave(a0, emitterType + 0x10);
        if (call.reg64(a2) == 0)
        {
            if (call.callGuest(8, kCopyMatrix, kCopied))
                return;
            goto copied;
        }
        if (call.callGuest(8, kMulMatrixTP, kParentPivoted))
            return;
        goto parentPivoted;
    }
    call.leave(s2, call.sp() + 0x50);
    call.leave(a1, field(0xf0));
    call.move(a2, s2);
    if (call.callGuest(8, kMulTransVec, kTurned))
        return;
turned:
    call.leave(v0, field(0xdc));
    call.leave(s0, call.sp() + 0x10);
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, field(0xf4));
        call.leave(a0, emitterType + 0x10);
        call.leave(a2, field(0xd4));
        if (call.callGuest(8, kMulMatrix, kRotated))
            return;
    rotated:
        call.leave(a2, field(0xd0));
        call.move(a1, s2);
        call.move(a0, s1);
        if (call.callGuest(8, kAddVector, kPlaced))
            return;
        goto placed;
    }
    call.leave(a1, field(0xf4));
    call.leave(a2, field(0xd4));
    call.move(a0, s0);
    if (call.callGuest(8, kMulMatrix, kRotatedPivoted))
        return;
rotatedPivoted:
    call.leave(a2, field(0xdc));
    call.move(a1, s0);
    call.leave(a0, emitterType + 0x10);
    if (call.callGuest(8, kMulMatrixTP, kPivoted))
        return;
pivoted:
    call.leave(a2, field(0xd0));
    call.move(a0, s2);
    call.move(a1, s2);
    if (call.callGuest(8, kAddVector, kOffset))
        return;
offset:
    call.leave(a2, field(0xd8));
    call.move(a1, s2);
    call.move(a0, sp);
    if (call.callGuest(8, kSubVector, kCentred))
        return;
centred:
    call.leave(a0, field(0xdc));
    call.move(a1, sp);
    call.move(a2, s1);
    if (call.callGuest(8, kMulVec, kPivotPlaced))
        return;
    goto placed;
copied:
    call.leave(a1, field(0xf0));
    call.move(a0, s1);
    if (call.callGuest(8, kCopyVector, kCopiedPosition))
        return;
    goto placed;
parentPivoted:
    call.leave(a1, field(0xd8));
    call.move(a0, sp);
    call.leave(a2, field(0xf0));
    if (call.callGuest(8, kSubVector, kParentCentred))
        return;
parentCentred:
    call.leave(a0, field(0xdc));
    call.move(a1, sp);
    call.move(a2, s1);
    if (call.callGuest(8, kMulVec, kParentPivotPlaced))
        return;
placed:
    call.leave(a0, field(0xdc));
    call.move(a1, s4);
    if (call.reg64(a0) != 0)
    {
        if (call.callGuest(8, kMulVec, kOutTurned, {argIn64(a2, outVector.full())}))
            return;
    }
    else
    {
        if (call.callGuest(8, kCopyVector, kOutCopied, {argIn64(a0, outVector.full()), argIn64(a1, call.reg64(s4))}))
            return;
    }
    finish();
}
TMB_RESUMES(0x1e4298, 0x1e42d8u, 0x1e42f4u, 0x1e4304u, 0x1e431cu, 0x1e432cu, 0x1e433cu, 0x1e434cu, 0x1e435cu, 0x1e4378u, 0x1e4384u, 0x1e4394u, 0x1e43a4u, 0x1e43b4u, 0x1e43c8u, 0x1e43dcu);

// int particleCreateFx(_fvector *position, float (*matrix)[3], int kind, float scale, _fvector *offset, float
// (*orientation)[3], bool attach, float size): a new effect of the kind (particleInitFx(kind, scale): its slot, -1
// when none, or when no colour sequence map is loaded). Its effect (fx + slot * 0x2e80) gets +0x2d60 at, +0x2d64
// matrix, flag 0x40 in +0x2d70, and +0x2d80 the offset: `offset` itself when attached, else a copy of it (or of the
// kind's EmitterInfo +0x10 without one) at +0x2cf0. +0x2d84 the orientation likewise: itself when attached, else a
// copy at +0x2d10, or with flag 0x4000 in +0x2d70 a random one there instead (utilGenerateRandomNormalizedVector(sp,
// 0.5) made a matrix by utilGenerateMatrixFromZvector). Kind 7 (+0x2e40) clears +0x2e10; a size other than 0 goes to
// +0x2e2c; then particlePostInitFx(at, effect, scale). s0 the effect, s3 the slot, s7 at, s5 matrix, s4 kind, s1
// offset, s2 orientation, s6 attach, f21 scale, f20 size.
TMB_ROUTINE(0x1e67d0, "particleCreateFx__FP8_fvectorPA3_fifT0T1bf", calls, none)
{
    uint32_t colorSequenceMap;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19,
        s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitFx = 0x1e5ce8, kCopyVector = 0x1daf88, kCopyMatrix = 0x1daff8, kRandomVector = 0x1df890,
        kMatrixFromZ = 0x1df9d8, kPostInitFx = 0x1e64a0, kInited = 0x1e683c, kOffsetCopied = 0x1e6894,
        kDefaultOffset = 0x1e68b4, kRandomised = 0x1e68e8, kRandomMatrix = 0x1e68f4, kOrientationCopied = 0x1e690c,
        kPosted = 0x1e6948
    };
    constexpr uint32_t kNone = 0xffffffff, kEffect = 0x2e80, kHalf = 0x3f000000;
    const RegVar newEffect{call, s0}; // s0, role 1
    const RegVar offsetArg{call, s1}; // s1, role 1
    const RegVar orientationAt{call, s1}; // s1, role 2,3
    const RegVar orientationArg{call, s2}; // s2, role 1
    const RegVar slotIndex{call, s3}; // s3, role 1
    const RegVar kindArg{call, s4}; // s4, role 1
    const RegVar matrixArg{call, s5}; // s5, role 1
    const RegVar attachFlag{call, s6}; // s6, role 1
    const RegVar atPosition{call, s7}; // s7, role 1
    uint32_t orientationMatrix = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t effectKind = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t attachedMatrix = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t effectSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t slot = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s7); // what s7 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &scaleParam = f[12]; // f12
    uint32_t &size = f[20]; // f20
    uint32_t &scale = f[21]; // f21
    const auto finish = [&] {
        f[21] = as<ParticleCreateFxFrame>(call.sp())->savedF21;
        f[20] = as<ParticleCreateFxFrame>(call.sp())->savedF20;
        call.close64(0xb0, {{ra, 0x90}, {s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30},
                            {s1, 0x20}, {s0, 0x10}});
    };
    switch (call.from)
    {
    case 0:
        break;
    case kInited:
        goto inited;
    case kOffsetCopied:
    case kDefaultOffset:
        goto orientation;
    case kRandomised:
        goto randomised;
    case kRandomMatrix:
        goto randomMatrix;
    case kOrientationCopied:
        goto orientationCopied;
    case kPosted:
        goto posted;
    default:
        return;
    }
    call.open64(0xb0, {{s7, 0x80}, {s6, 0x70}, {s5, 0x60}, {s4, 0x50}, {s2, 0x30}, {s1, 0x20}, {ra, 0x90},
                       {s3, 0x40}, {s0, 0x10}});
    colorSequenceMap = sdata->colorSequenceMap;
    call.leave(v0, colorSequenceMap);
    atPosition.setFull(call.reg64(a0));
    fvector = atPosition;
    attachFlag.setFull(call.reg64(t1));
    matrixArg.setFull(call.reg64(a1));
    attachedMatrix = matrixArg;
    kindArg.setFull(call.reg64(a2));
    effectKind = kindArg;
    orientationArg.setFull(call.reg64(t0));
    orientationMatrix = orientationArg;
    as<ParticleCreateFxFrame>(call.sp())->savedF21 = f[21];
    offsetArg.setFull(call.reg64(a3));
    as<ParticleCreateFxFrame>(call.sp())->savedF20 = f[20];
    scale = scaleParam;
    size = f[13];
    if (wide(colorSequenceMap) == 0)
    {
        call.leave(v0, kNone);
        return finish();
    }
    call.move(a0, s4);
    scaleParam = scale;
    if (call.callGuest(8, kInitFx, kInited))
        return;
inited:
    {
        slotIndex.setFull(call.reg64(v0));
        slot = slotIndex;
        call.leave(v0, kNone);
        call.leave(v1, kEffect);
        if (slotIndex.full() == call.reg64(v0))
            return finish();
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slot, kEffect));
        const uint32_t effect = call.reg(v1) + sym::fx;
        {
            // type: effect Fx
            const uint32_t flags = as<Fx>(effect)->flags | 0x40;
            const uint32_t offset = effect + 0x2cf0;
            as<Fx>(effect)->attachMatrix = attachedMatrix;
            as<Fx>(effect)->attachAt = fvector;
            as<Fx>(effect)->flags = flags;
            as<Fx>(effect)->offset = offset;
            call.leave(v0, flags);
            call.leave(a0, offset);
            newEffect = effect;
            effectSaved = newEffect;
        }
        if (offsetArg.full() == 0)
        {
            {
                const uint32_t infoOffset = effectKind << 6;
                const uint32_t emitterInfoAt = sym::EmitterInfo + infoOffset;
                const uint32_t emitterInfo = element<&GameData::emitterInfo>(emitterInfoAt + 0x10);
                call.leave(v0, emitterInfoAt);
                call.leave(v1, infoOffset);
                call.leave(a1, emitterInfo);
            }
            if (call.callGuest(8, kCopyVector, kDefaultOffset))
                return;
        }
        else if (attachFlag.full() != 0)
            as<Fx>(effect)->offset = offsetArg;
        else
        {
            if (call.callGuest(8, kCopyVector, kOffsetCopied, {argIn64(a1, offsetArg.full())}))
                return;
        }
    }
orientation:
    {
        const uint32_t effect = effectSaved;
        if (orientationArg.full() == 0)
        {
            call.leave(v1, as<Fx>(effect)->kind);
            goto kind;
        }
        if (attachFlag.full() != 0)
        {
            as<Fx>(effect)->orientation = orientationMatrix;
            goto loadKind;
        }
        call.leave64(v0, as<Fx>(effect)->flags & 0x4000);
        call.move(a0, sp);
        if (call.reg64(v0) != 0)
        {
            draa_particleFloat(call, 12, kHalf);
            orientationAt = effect + 0x2d10;
            if (call.callGuest(8, kRandomVector, kRandomised))
                return;
            goto randomised;
        }
        orientationAt = effect + 0x2d10;
        if (call.callGuest(8, kCopyMatrix, kOrientationCopied, {argIn64(a1, orientationArg.full()), argIn64(a0, orientationAt.full())}))
            return;
        goto orientationCopied;
    }
randomised:
    if (call.callGuest(8, kMatrixFromZ, kRandomMatrix, {argIn64(a0, orientationAt.full()), argIn64(a1, call.reg64(sp))}))
        return;
randomMatrix:
orientationCopied:
    as<Fx>(effectSaved)->orientation = orientationAt;
loadKind:
    call.leave(v1, as<Fx>(effectSaved)->kind);
kind:
    call.leave(v0, 7);
    if (call.reg64(v1) == 7ull)
        as<Fx>(effectSaved)->particleFlags = 0;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(size, 0u));
    if (!bozo::fcond(ctx))
        as<Fx>(effectSaved)->drawSize = size;
    call.move(a0, s7);
    call.move(a1, s0);
    scaleParam = scale;
    if (call.callGuest(8, kPostInitFx, kPosted))
        return;
posted:
    call.move(v0, s3);
    finish();
}
TMB_RESUMES(0x1e67d0, 0x1e683cu, 0x1e6894u, 0x1e68b4u, 0x1e68e8u, 0x1e68f4u, 0x1e690cu, 0x1e6948u);

// void particleInit(void): defaultContextInit and particleInitializeMaximums; numLightDeBounce = 1; count_4fb9c8,
// texIndex, lensFlarePacket (both words), colorSequenceMap and numEmitNodes cleared, RainHandle = -1; fxList filled
// (ilnkListFill(fxList, 64, &fxInactiveTop, false)), its +0x14 and fxActiveTop = -1. The 128 texture entries'
// halfwords (TextureInfo + 8 * i) cleared, last first. Then for each of the 87 particle types i: ParticleInfo[i]
// (0x30 bytes) +0x28 = ((VisualInfo[i] (0x20 bytes) +0xc) - 1) << 12 / (short) ParticleInfo +0x1a, and +0x24 = 0x1000
// with VisualInfo +4 == 31, 0x800 below 31, else (min(+4 + 1, 1 past 254)) << 12 / the same; FieldInfo[i] (0x50
// bytes) +0x48 = 1.0 / +0x2c (0 when that is not above 0). Then the 74 zBuffFetch records (0x70 bytes) set up by
// 0x204118(record, 0, 10, 0x30, 0, 0, 4, 4).
TMB_ROUTINE(0x1e35a8, "particleInit__Fv", calls, none)
{
    uint64_t lo;
    uint64_t lo2;
    uint32_t visualLevel;
    uint32_t divisorWide;
    uint32_t moreTypes;
    uint32_t moreFetches;
    uint32_t scaledLast;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14, t7 = 15, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kContextInit = 0x1e0680, kMaximums = 0x1dfa38, kListFill = 0x1d6aa8, kFetchInit = 0x204118,
        kContextSet = 0x1e35c0, kMaximumsSet = 0x1e35c8, kFilled = 0x1e3604, kClearLoop = 0x1e3620,
        kTypeLoop = 0x1e3680, kFetchLoop = 0x1e3738, kFetchSet = 0x1e3758,
        kDivide1 = 0x1e369c, kDivide2 = 0x1e36dc
    };
    const RegVar textureEntryAt{call, v0}; // v0, role 5
    const RegVar fxListBase{call, s0}; // s0, role 2
    const RegVar levelCap{call, s0}; // s0, role 3
    const RegVar fetchRecord{call, s0}; // s0, role 4,5
    const RegVar noHandle{call, s1}; // s1, role 1
    const RegVar fetchEnd{call, s1}; // s1, role 3
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        noHandle = 0xffffffff;
        if (call.callGuest(8, kContextInit, kContextSet))
            return;
        from = kContextSet;
    }
    if (from == kContextSet)
    {
        call.leave(s0, 0x740000);
        if (call.callGuest(8, kMaximums, kMaximumsSet))
            return;
        from = kMaximumsSet;
    }
    if (from == kMaximumsSet)
    {
        call.leave(v0, 1);
        fxListBase = sym::fxList;
        sdata->numLightDeBounce = 1;
        sdata->count_4fb9c8 = 0;
        call.move(a0, s0);
        sdata->texIndex = 0;
        call.leave(a1, 0x40);
        sdata->RainHandle = noHandle;
        call.leave(a2, sym::fxInactiveTop);
        call.write<uint32_t>(sym::lensFlarePacket, 0);
        call.leave(a3, 0);
        call.write<uint32_t>(sym::lensFlarePacket + 4, 0);
        sdata->colorSequenceMap = 0;
        call.write<uint32_t>(sym::numEmitNodes, 0);
        if (call.callGuest(8, kListFill, kFilled))
            return;
        from = kFilled;
    }
    if (from == kFilled)
    {
        element<&GameBss::fxList>(fxListBase + 0x14) = noHandle;
        sdata->fxActiveTop = noHandle;
        textureEntryAt = sym::TextureInfo + 0x3f8;
        call.leave(t1, 0x7f);
        from = kClearLoop;
    }
    if (from == kClearLoop)
    {
        // The texture entries' halfwords, from the last down (v0 the entry, t1 the count left).
        for (;;)
        {
            element<&GameBss::textureInfo>(textureEntryAt) = 0;
            call.leave(t1, call.reg(t1) - 1);
            call.leave(v0, textureEntryAt - 8);
            if (static_cast<int64_t>(call.reg64(t1)) < 0)
                break;
            if (call.checkpoint(32, kClearLoop))
                return;
        }
        call.leave(a0, 0x4d0000);
        call.leave(v0, sym::VisualInfo);
        call.leave(v1, 0x4c0000);
        call.leave(at, 0x3f800000); // 1.0f
        f[1] = 0x3f800000;
        call.leave(t3, sym::VisualInfo + 4);
        call.leave(t0, sym::ParticleInfo);
        call.leave(t2, sym::FieldInfo);
        call.leave(t1, 0);
        call.leave(s1, 1);
        levelCap = 0xfe;
        call.leave(t4, 0);
        call.leave(t7, 0x1f);
        call.leave(t6, 0x1000);
        call.leave(t5, 0x800);
        from = kTypeLoop;
    }
    if (from == kTypeLoop)
    {
        // t3 the type's VisualInfo (+4), t0 its ParticleInfo, t2 its FieldInfo, t1 the type.
        for (;;)
        {
            const uint32_t visual = call.reg(t3), particle = call.reg(t0), field = call.reg(t2);
            call.leave(v1, call.read<uint32_t>(visual + 8));
            call.move(a3, s1);
            const int16_t divisor = call.read<int16_t>(particle + 0x1a);
            {
                divisorWide = static_cast<uint32_t>(static_cast<int32_t>(divisor));
                const uint32_t lastIndex = call.reg(v1) - 1;
                visualLevel = call.read<uint32_t>(visual);
                scaledLast = lastIndex << 12;
                call.leave(v1, scaledLast);
                call.leave(a1, visualLevel);
                call.leave(a2, divisorWide);
            }
            if (divisor == 0)
            {
                ctx->pc = kDivide1;
                bozo_break(call.ram, ctx, call.rt, 0x7u);
            }
            bozo::div(ctx->hi, ctx->lo, scaledLast, divisorWide);
            call.leave(a0, visualLevel + 1);
            call.leave(v0, levelCap.full() < wide(visualLevel));
            if (call.reg64(v0) == 0)
                call.move(a3, a0);
            lo = ctx->lo;
            call.leave64(v1, lo);
            call.write<uint32_t>(particle + 0x28, static_cast<uint32_t>(lo));
            if (wide(visualLevel) == call.reg64(t7))
                call.write<uint32_t>(particle + 0x24, call.reg(t6));
            else
            {
                call.leave(v0, wide(visualLevel) < 0x1f);
                const bool below = call.reg64(v0) != 0;
                call.leave(v0, call.reg(a3) << 12);
                if (below)
                    call.write<uint32_t>(particle + 0x24, call.reg(t5));
                else
                {
                    if (wide(divisorWide) == call.reg64(t4))
                    {
                        ctx->pc = kDivide2;
                        bozo_break(call.ram, ctx, call.rt, 0x7u);
                    }
                    bozo::div(ctx->hi, ctx->lo, call.reg(v0), divisorWide);
                    lo2 = ctx->lo;
                    call.write<uint32_t>(particle + 0x24, static_cast<uint32_t>(lo2));
                }
            }
            call.leave(v0, call.read<uint32_t>(field + 0x2c));
            if (static_cast<int64_t>(call.reg64(v0)) <= 0)
                call.write<uint32_t>(field + 0x48, 0);
            else
            {
                {
                    const uint32_t divisorFloat = bozo::ps2f::fromInt(call.reg(v0));
                    const uint32_t reciprocal = bozo::fdiv(ctx, f[1], divisorFloat);
                    call.write<uint32_t>(field + 0x48, reciprocal);
                    f[0] = reciprocal;
                }
            }
            {
                const uint32_t nextType = call.reg(t1) + 1;
                const uint32_t visualPlus32 = visual + 0x20;
                const uint32_t particlePlus48 = particle + 0x30;
                moreTypes = static_cast<int64_t>(wide(nextType)) < 87;
                const uint32_t nextField = field + 0x50;
                call.leave(v0, moreTypes);
                call.leave(t0, particlePlus48);
                call.leave(t1, nextType);
                call.leave(t2, nextField);
                call.leave(t3, visualPlus32);
            }
            if (wide(moreTypes) == 0)
                break;
            if (call.checkpoint(32, kTypeLoop))
                return;
        }
        call.leave(v0, 0x740000);
        fetchRecord = sym::zBuffFetch;
        fetchEnd = sym::zBuffFetch + 0x2060;
        call.move(a0, s0);
        from = kFetchLoop;
    }
    while (from == kFetchLoop || from == kFetchSet)
    {
        if (from == kFetchLoop)
        {
            if (call.callGuest(8, kFetchInit, kFetchSet, {argIn(a1, 0), argIn(a2, 10), argIn(a3, 0x30), argIn(t0, 0), argIn(t1, 0), argIn(t2, 4), argIn(t3, 4)}))
                return;
        }
        {
            const uint32_t nextFetch = fetchRecord + 0x70;
            moreFetches = static_cast<int64_t>(wide(nextFetch)) < static_cast<int64_t>(fetchEnd.full());
            call.leave(v0, moreFetches);
            call.leave(a0, nextFetch);
            fetchRecord = nextFetch;
        }
        if (wide(moreFetches) == 0)
            break;
        if (call.checkpoint(32, kFetchLoop))
            return;
        from = kFetchLoop;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1e35a8, 0x1e35c0u, 0x1e35c8u, 0x1e3604u, 0x1e3620u, 0x1e3680u, 0x1e3738u, 0x1e3758u);

// int particleCreateFx(_fvector *at, int type, float scale, float (*matrix)[3], float f13): -1 without
// colorSequenceMap or when particleInitFx(type, scale) finds no slot; else the slot's index. Its fx record (fx + slot
// * 0x2e80; fields from +0x2cf0): flag 0x200 (+0x2d70) gives a random direction (+0x2d00, length 0.4) scaled by scale
// / 4, flag 0x100 zeroes it, either sets 0x40; position +0x2cf0 = at + EmitterInfo[type] (0x40 bytes) +0x10's vector,
// +0x2d80 = &position; the orientation +0x2d10: flag 0x4000 a matrix from a random z (length 0.5, made on the stack),
// else the given matrix copied when there is one; either sets +0x2d84 = &it and flag 0x20. f13 non-zero goes to
// +0x2e2c. Then particlePostInitFx(at, record, scale).
TMB_ROUTINE(0x1e6610, "particleCreateFx__FP8_fvectorifPA3_ff", calls, v0)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitFx = 0x1e5ce8, kRandomVector = 0x1df890, kScaleVector = 0x1daf60, kSetVector = 0x1dc008,
        kAddVector = 0x1daef0, kMatrixFromZ = 0x1df9d8, kCopyMatrix = 0x1daff8, kPostInitFx = 0x1e64a0,
        kInitDone = 0x1e6668, kRandomDone = 0x1e66a4, kScaled = 0x1e66bc, kZeroed = 0x1e66ec, kPlaced = 0x1e671c,
        kZDone = 0x1e6740, kMatrixMade = 0x1e674c, kCopied = 0x1e6768, kPosted = 0x1e67a0,
        kRandomLength = 0x3ecccccd /* 0.4f */ // 0.4f (gp - 0x477c)
    };
    const RegVar wantsRandomVelocity{call, v0}; // v0, role 6
    const RegVar zeroVelocity{call, v0}; // v0, role 10
    const RegVar effectFlags{call, v1}; // v1, role 4
    const RegVar velocityAt{call, s0}; // s0, role 1
    const RegVar offsetAt{call, s0}; // s0, role 2
    const RegVar orientationAt{call, s0}; // s0, role 3,4
    const RegVar effectAt{call, s1}; // s1, role 1
    const RegVar slotIndex{call, s2}; // s2, role 1
    const RegVar kindArg{call, s3}; // s3, role 1
    const RegVar matrixArg{call, s4}; // s4, role 1
    uint32_t effectSlot = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t effectKind = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fx = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &scale = f[20]; // f20
    uint32_t &size = f[21]; // f21
    const auto finish = [&]
    {
        const uint32_t sp = call.sp();
        f[21] = as<ParticleCreateFx2Frame>(sp)->savedF21;
        f[20] = as<ParticleCreateFx2Frame>(sp)->savedF20;
        call.close64(0x90, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    const auto flags = [&] { return fx + 0x2d70; };
    uint32_t from = call.from;
    if (from == 0)
    {
        const uint32_t map = sdata->colorSequenceMap;
        call.open64(0x90, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {ra, 0x70}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.move(s5, a0);
        matrixArg.setFull(call.reg64(a2));
        as<ParticleCreateFx2Frame>(call.sp())->savedF21 = f[21];
        kindArg.setFull(call.reg64(a1));
        effectKind = kindArg;
        as<ParticleCreateFx2Frame>(call.sp())->savedF20 = f[20];
        size = f[13];
        scale = f[12];
        if (map == 0)
        {
            call.leave(v0, 0xffffffff);
            return finish();
        }
        call.move(a0, s3);
        f[12] = scale;
        if (call.callGuest(8, kInitFx, kInitDone))
            return;
        from = kInitDone;
    }
    if (from == kInitDone)
    {
        slotIndex.setFull(call.reg64(v0));
        effectSlot = slotIndex;
        call.leave(v0, 0xffffffff);
        call.leave(v1, 0x2e80);
        if (static_cast<int64_t>(slotIndex.full()) == -1)
            return finish();
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, effectSlot, 0x2e80));
        call.leave(v0, sym::fx);
        effectAt = call.reg(v1) + sym::fx;
        fx = effectAt;
        effectFlags = call.read<uint32_t>(flags());
        wantsRandomVelocity = effectFlags & 0x200;
        velocityAt = fx + 0x2d00;
        if (wantsRandomVelocity.full() != 0)
        {
            f[12] = kRandomLength;
            if (call.callGuest(8, kRandomVector, kRandomDone, {argIn64(a0, velocityAt.full())}))
                return;
            from = kRandomDone;
        }
        else
            from = kScaled + 1; // straight to the 0x100 test
    }
    if (from == kRandomDone)
    {
        call.leave(at, 0x3e800000); // 0.25f
        call.move(a0, s0);
        call.move(a1, a0);
        f[12] = bozo::fmul(ctx, scale, 0x3e800000u);
        if (call.callGuest(8, kScaleVector, kScaled))
            return;
        from = kScaled;
    }
    if (from == kScaled)
    {
        call.leave(v0, call.read<uint32_t>(flags()) | 0x40);
        call.write<uint32_t>(flags(), call.reg(v0));
        call.move(v1, v0);
        from = kScaled + 1;
    }
    if (from == kScaled + 1)
    {
        zeroVelocity = call.reg(v1) & 0x100;
        call.leave(a0, fx + 0x2d00);
        if (zeroVelocity.full() != 0)
        {
            f[12] = 0;
            f[13] = 0u;
            f[14] = 0u;
            if (call.callGuest(8, kSetVector, kZeroed))
                return;
            from = kZeroed;
        }
        else
            from = kZeroed + 1;
    }
    if (from == kZeroed)
    {
        call.leave(v0, call.read<uint32_t>(flags()) | 0x40);
        call.write<uint32_t>(flags(), call.reg(v0));
        from = kZeroed + 1;
    }
    if (from == kZeroed + 1)
    {
        {
            const uint32_t infoOffset = effectKind << 6;
            const uint32_t positionAddr = fx + 0x2cf0;
            const uint32_t emitterInfoAt = sym::EmitterInfo + infoOffset;
            const uint32_t emitterInfo = element<&GameData::emitterInfo>(emitterInfoAt + 0x10);
            const uint64_t lhs = call.reg64(s5);
            call.leave(v0, emitterInfoAt);
            call.leave(v1, infoOffset);
            call.leave(a0, positionAddr);
            call.leave64(a1, lhs);
            call.leave(a2, emitterInfo);
            offsetAt = positionAddr;
        }
        if (call.callGuest(8, kAddVector, kPlaced))
            return;
        from = kPlaced;
    }
    bool oriented = false;
    if (from == kPlaced)
    {
        call.leave(v0, call.read<uint32_t>(flags()) & 0x4000);
        as<Fx>(fx)->offset = offsetAt;
        if (call.reg64(v0) != 0)
        {
            call.leave(at, 0x3f000000); // 0.5f
            f[12] = 0x3f000000;
            call.move(a0, sp);
            orientationAt = fx + 0x2d10;
            if (call.callGuest(8, kRandomVector, kZDone))
                return;
            from = kZDone;
        }
        else
        {
            orientationAt = fx + 0x2d10;
            if (matrixArg.full() != 0)
            {
                if (call.callGuest(8, kCopyMatrix, kCopied, {argIn64(a1, matrixArg.full()), argIn64(a0, orientationAt.full())}))
                    return;
                from = kCopied;
            }
            else
                from = kPosted + 1; // no orientation
        }
    }
    if (from == kZDone)
    {
        if (call.callGuest(8, kMatrixFromZ, kMatrixMade, {argIn64(a0, orientationAt.full()), argIn64(a1, call.reg64(sp))}))
            return;
        from = kMatrixMade;
    }
    if (from == kMatrixMade || from == kCopied)
    {
        call.leave(v0, call.read<uint32_t>(flags()));
        as<Fx>(fx)->orientation = orientationAt;
        call.leave(v0, call.reg(v0) | 0x20);
        call.write<uint32_t>(flags(), call.reg(v0));
        oriented = true;
    }
    if (oriented || from == kPosted + 1)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(size, 0u));
        if (!bozo::fcond(ctx))
            as<Fx>(fx)->drawSize = size;
        call.move(a0, s5);
        call.move(a1, s1);
        f[12] = scale;
        if (call.callGuest(8, kPostInitFx, kPosted))
            return;
        from = kPosted;
    }
    if (from != kPosted)
        return;
    call.move(v0, s2);
    finish();
}
TMB_RESUMES(0x1e6610, 0x1e6668u, 0x1e66a4u, 0x1e66bcu, 0x1e66ecu, 0x1e671cu, 0x1e6740u, 0x1e674cu, 0x1e6768u, 0x1e67a0u);

// void particleClearBuffers(void): the wind from the frame count (count_4fb9c8, as an unsigned float c): smokeWind.x
// = sin(c * 0.0031) * cos(c * 0.0037) * sin(c * 0.0041) * 0.2 + 0.05 and smokeWind.y = cos(c * 0.0033) * cos(c *
// 0.0035) * sin(c * 0.0039) * 0.2 + 0.05 (constants at gp - 0x4720..); cloudWind, dustWind, fireWind and leafWind get
// smokeWind's x and y.
TMB_ROUTINE(0x1e92d8, "particleClearBuffers__Fv", calls, none)
{
    uint32_t smokeWind;
    uint32_t windYScaled;
    uint32_t smokeWind2;
    uint32_t smokeWind3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSin = 0x213aa0, kCos = 0x2138b0, kConstants = 0x4fa750, // gp - 0x4720: the 10 floats
        kSin1 = 0x1e933c, kCos1 = 0x1e9384, kSin2 = 0x1e93d0, kCos3 = 0x1e942c, kCos4 = 0x1e9474, kSin5 = 0x1e94bc
    };
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    // The six terms: callee, the factor's index, the return address.
    struct Term
    {
        uint32_t callee, factor, site;
    };
    static constexpr Term kTerms[] = {
        {kSin, 0, kSin1}, {kCos, 1, kCos1}, {kSin, 2, kSin2}, {kCos, 5, kCos3}, {kCos, 6, kCos4}, {kSin, 7, kSin5},
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &trigValue = f[0]; // f0, role 5
    uint32_t &windProduct = f[20]; // f20
    const auto constant = [&](int i) { return element<&GameConst::EXCEPTION_TABLE_4f6e14>(kConstants + 4 * i); };
    // The frame count (in v0) as an unsigned int's float, into f0.
    const auto countFloat = [&]
    {
        if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        {
            f[0] = bozo::ps2f::fromInt(call.reg(v0));
            return;
        }
        {
            const uint32_t halfCount = call.reg(v0) >> 1;
            const uint64_t halfRounded = (call.reg64(v0) & 1) | wide(halfCount);
            {
                const uint32_t halfCountFloat = bozo::ps2f::fromInt(static_cast<uint32_t>(halfRounded));
                const uint32_t unsignedCount = bozo::fadd(ctx, halfCountFloat, halfCountFloat);
                f[0] = unsignedCount;
            }
            call.leave64(v0, halfRounded);
            call.leave(v1, halfCount);
        }
    };
    int term = 0;
    if (call.from == 0)
    {
        call.leave(v0, sdata->count_4fb9c8);
        call.open64(0x50, {{s0, 0}, {s1, 0x10}, {ra, 0x30}, {s2, 0x20}});
        {
            const uint32_t fVector2 = sym::smokeWind;
            fVector = fVector2;
            // type: fVector2 FVector
            as<ParticleClearBuffersFrame>(call.sp())->savedF20 = f[20];
            call.leave(s0, 0x4c0000);
            call.leave(s1, fVector2);
        }
    }
    else
    {
        while (term < 6 && kTerms[term].site != call.from)
            term++;
        if (term == 6)
            return;
        term++;
        // Back from term - 1.
        switch (term)
        {
        case 1: case 4:
            call.leave(v0, sdata->count_4fb9c8);
            windProduct = f[0];
            break;
        case 2: case 5:
            call.leave(v0, sdata->count_4fb9c8);
            windProduct = bozo::fmul(ctx, windProduct, f[0]);
            break;
        case 3:
            f[0] = bozo::fmul(ctx, windProduct, f[0]);
            f[1] = constant(3);
            f[2] = constant(4);
            call.leave(v0, sdata->count_4fb9c8);
            {
                const uint32_t resumedWindXScaled = bozo::fmul(ctx, f[0], f[1]);
                const uint32_t resumedWindX = bozo::fadd(ctx, resumedWindXScaled, f[2]);
                 // type: s1 FVector
                as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(resumedWindX));
                f[0] = resumedWindX;
            }
            break;
        default:
            break;
        }
    }
    for (; term < 6; term++)
    {
        countFloat();
        f[12] = constant(static_cast<int>(kTerms[term].factor));
        if (term == 2)
            call.leave(s2, sym::smokeWind);
        f[12] = bozo::fmul(ctx, f[0], f[12]);
        if (call.callGuest(8, kTerms[term].callee, kTerms[term].site))
            return;
        switch (term + 1)
        {
        case 1: case 4:
            call.leave(v0, sdata->count_4fb9c8);
            windProduct = trigValue;
            break;
        case 2: case 5:
            call.leave(v0, sdata->count_4fb9c8);
            windProduct = bozo::fmul(ctx, windProduct, trigValue);
            break;
        case 3:
            f[0] = bozo::fmul(ctx, windProduct, trigValue);
            f[1] = constant(3);
            f[2] = constant(4);
            call.leave(v0, sdata->count_4fb9c8);
            {
                const uint32_t windXScaled = bozo::fmul(ctx, f[0], f[1]);
                const uint32_t windXValue = bozo::fadd(ctx, windXScaled, f[2]);
                element<&GameData::smokeWind>(fVector) = windXValue;
                f[0] = windXValue;
            }
            break;
        default:
            break;
        }
    }
    // smokeWind.y, then the other winds.
    f[0] = bozo::fmul(ctx, windProduct, f[0]);
    f[2] = constant(8);
    f[3] = constant(9);
    call.leave(v1, 0x4c0000);
    smokeWind = element<&GameData::smokeWind>(sym::smokeWind);
    f[1] = smokeWind;
    call.leave(v0, 0x4c0000);
    windYScaled = bozo::fmul(ctx, f[0], f[2]);
    call.leave(a0, 0x4c0000);
    element<&GameData::cloudWind>(sym::cloudWind) = smokeWind;
    call.leave(t2, sym::smokeWind);
    element<&GameData::dustWind>(sym::dustWind) = smokeWind;
    call.leave(a2, 0x4c0000);
    smokeWind2 = bozo::fadd(ctx, windYScaled, f[3]);
    call.leave(t0, sym::cloudWind);
    call.leave(a1, sym::dustWind);
    call.leave(a3, sym::fireWind);
    call.leave(t1, sym::leafWind);
    element<&GameData::smokeWind>(call.reg(s2) + 0x4) = smokeWind2;
    element<&GameData::fireWind>(sym::fireWind) = smokeWind;
    smokeWind3 = element<&GameData::smokeWind>(sym::smokeWind + 0x4);
    f[0] = smokeWind3;
    element<&GameData::leafWind>(sym::leafWind) = smokeWind;
    element<&GameData::cloudWind>(sym::cloudWind + 0x4) = smokeWind3;
    element<&GameData::dustWind>(sym::dustWind + 0x4) = smokeWind3;
    element<&GameData::fireWind>(sym::fireWind + 0x4) = smokeWind3;
    f[20] = as<ParticleClearBuffersFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    element<&GameData::leafWind>(sym::leafWind + 0x4) = f[0];
}
TMB_RESUMES(0x1e92d8, 0x1e933cu, 0x1e9384u, 0x1e93d0u, 0x1e942cu, 0x1e9474u, 0x1e94bcu);

// void particleInitForReplay(void): every active fx (from fxActiveTop along fxList's links: 12-byte records, +0 in
// use, +4 previous, +8 next) killed (particleKillFx) and moved to the inactive list's head (unlinked, previous -1,
// next the old fxInactiveTop, in-use cleared). Then fxList filled again (ilnkListFill(fxList, 64, &fxInactiveTop,
// false)), its +0x14, RainHandle and fxActiveTop = -1, particleInitAfter. The numEmitNodes emitter nodes
// (EmitterNodeList, numEmitNodes cleared): a node whose 64-bit flags (+0x58) have bit 35 gets
// particleCreateModeledFx(node + 0x10, node), its locator (bits 18-31 of node +0) registered with the result
// (hierRegisterLocator) and bit 36 set; otherwise bit 36 cleared, the locator registered with -1 and the entry
// cleared.
TMB_ROUTINE(0x1e7278, "particleInitForReplay__Fv", calls, none)
{
    uint32_t fxActiveTop;
    uint32_t inUse;
    uint32_t previous2;
    uint32_t next;
    uint32_t fxInactiveTop;
    uint32_t hierParticleEmitter;
    uint32_t next4;
    uint32_t moreNodes;
    uint64_t isModeled;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18,
        s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kKillFx = 0x1e70b0, kListFill = 0x1d6aa8, kInitAfter = 0x1e3780, kCreateModeled = 0x1e6980,
        kRegisterLocator = 0x1d4400,
        kKillLoop = 0x1e72a8, kKilled = 0x1e72b0, kFilled = 0x1e73c0, kAfter = 0x1e73d4, kNodeLoop = 0x1e73e8,
        kCreated = 0x1e7420, kRegistered = 0x1e7438, kUnregistered = 0x1e7480
    };
    const RegVar killedEntryOffset{call, a1}; // a1, role 2,4
    const RegVar killedFx{call, a3}; // a3, role 2
    const RegVar fxListBase{call, s0}; // s0, role 3
    const RegVar emitterNode{call, s0}; // s0, role 4
    const RegVar fxIndex{call, s1}; // s1, role 1,2
    const RegVar nodeEntry{call, s1}; // s1, role 3
    const RegVar nodeCount{call, s3}; // s3, role 1
    const RegVar nodeNumber{call, s2}; // s2
    uint32_t nodeIndex = nodeNumber; // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto mul12 = [&](uint32_t v) { return static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, v, 12)); };
    const auto finish = [&]
    { call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.leave(v0, 0xffffffff);
        call.open64(0x60, {{s1, 0x10}, {ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
        fxActiveTop = sdata->fxActiveTop;
        fxIndex = fxActiveTop;
        if (static_cast<int64_t>(wide(fxActiveTop)) == -1)
        {
            call.leave(s0, sym::fxList);
            from = kFilled - 1; // the refill
        }
        else
        {
            call.leave(s0, 0x740000);
            from = kKillLoop;
        }
    }
    while (from == kKillLoop || from == kKilled)
    {
        if (from == kKillLoop)
        {
            if (call.callGuest(8, kKillFx, kKilled, {argIn64(a0, fxIndex.full())}))
                return;
        }
        // s1 the next one; a3 the one killed, unlinked from the active list and pushed on the inactive one.
        call.leave(a2, 0xffffffff);
        killedFx.setFull(call.reg64(s1));
        if (static_cast<int64_t>(fxIndex.full()) != -1)
        {
            call.leave(v0, 12);
            call.leave(v1, sym::fxList);
            call.leave(v0, mul12(fxIndex));
            {
                const uint32_t fxListEntry = sym::fxList + call.reg(v0);
                // type: fxListEntry FxListEntry
                const uint32_t next2 = as<FxListEntry>(fxListEntry)->next;
                call.leave(v1, fxListEntry);
                fxIndex = next2;
            }
        }
        call.leave(t0, 12);
        if (static_cast<int64_t>(killedFx.full()) != -1)
        {
            call.leave(a0, sym::fxList);
            killedEntryOffset = mul12(killedFx);
            const uint32_t entry = killedEntryOffset + sym::fxList;
            // type: entry FxListEntry
            call.leave(v0, entry);
            inUse = as<FxListEntry>(entry)->inUse;
            call.leave(v1, inUse);
            if (wide(inUse) != 0)
            {
                previous2 = as<FxListEntry>(entry)->previous;
                call.leave(v1, previous2);
                const bool first = static_cast<int64_t>(wide(previous2)) == -1;
                call.leave(v1, mul12(call.reg(v1)));
                if (!first)
                {
                    {
                        const uint32_t nextFieldBase = sym::fxList + 8;
                        const uint32_t fxListEntry4 = killedEntryOffset + sym::fxList + 8;
                        // type: fxListEntry4 FxListEntry 0x8
                        const uint32_t next3 = as<FxListEntry>(fxListEntry4 - 0x8)->next;
                        const uint32_t fxListEntry7 = call.reg(v1) + sym::fxList + 8;
                        // type: fxListEntry7 FxListEntry 0x8
                        as<FxListEntry>(fxListEntry7 - 0x8)->next = next3;
                        call.leave(v0, fxListEntry4);
                        call.leave(v1, fxListEntry7);
                        call.leave(a0, nextFieldBase);
                        call.leave(a1, next3);
                    }
                }
                else
                {
                    next = as<FxListEntry>(entry)->next;
                    call.leave(v1, next);
                    sdata->fxActiveTop = next;
                }
                call.leave(t2, 12);
                call.leave(t1, sym::fxList);
                killedEntryOffset = mul12(killedFx);
                {
                    const uint32_t nextFieldOffset = sym::fxList + 8;
                    const uint32_t fxListEntry3 = killedEntryOffset + sym::fxList + 8;
                    // type: fxListEntry3 FxListEntry 0x8
                    next4 = as<FxListEntry>(fxListEntry3 - 0x8)->next;
                    call.leave(v0, nextFieldOffset);
                    call.leave(v1, next4);
                    call.leave(a2, fxListEntry3);
                    call.leave(t3, 0xffffffffu);
                }
                const bool last = static_cast<int64_t>(wide(next4)) == -1;
                call.leave(v1, mul12(call.reg(v1)));
                call.leave(t0, sym::fxList + 4);
                if (!last)
                {
                    {
                        const uint32_t fxListEntry5 = killedEntryOffset + sym::fxList + 4;
                        // type: fxListEntry5 FxListEntry 0x4
                        const uint32_t previous = as<FxListEntry>(fxListEntry5 - 0x4)->previous;
                        const uint32_t fxListEntry8 = call.reg(v1) + sym::fxList + 4;
                        // type: fxListEntry8 FxListEntry 0x4
                        as<FxListEntry>(fxListEntry8 - 0x4)->previous = previous;
                        call.leave(a0, previous);
                    }
                }
                fxInactiveTop = sdata->fxInactiveTop;
                call.leave(v0, fxInactiveTop);
                call.move(v1, v0);
                if (static_cast<int64_t>(wide(fxInactiveTop)) != -1)
                {
                    call.leave(a0, mul12(call.reg(v0)));
                    call.leave(v0, call.reg(a0) + sym::fxList + 4);
                    // type: v0 FxListEntry 0x4
                    as<FxListEntry>(call.reg(v0) - 0x4)->previous = killedFx;
                }
                {
                    as<FxListEntry>(call.reg(a2) - 0x8)->next = call.reg(v1);
                    const uint32_t fxListEntry6 = killedEntryOffset + sym::fxList + 4;
                    // type: fxListEntry6 FxListEntry 0x4
                    as<FxListEntry>(fxListEntry6 - 0x4)->previous = 0xffffffff;
                    const uint32_t fxListEntry2 = killedEntryOffset + sym::fxList;
                    // type: fxListEntry2 FxListEntry
                    as<FxListEntry>(fxListEntry2)->inUse = 0;
                    sdata->fxInactiveTop = killedFx;
                    call.leave(v1, fxListEntry2);
                }
            }
        }
        call.leave(v0, 0xffffffff);
        if (static_cast<int64_t>(fxIndex.full()) == -1)
            break;
        if (call.checkpoint(32, kKillLoop))
            return;
        from = kKillLoop;
    }
    if (from == kKillLoop || from == kKilled)
    {
        fxListBase = sym::fxList;
        from = kFilled - 1;
    }
    if (from == kFilled - 1)
    {
        call.leave(a1, 0x40);
        call.move(a0, s0);
        call.leave(a2, sym::fxInactiveTop);
        call.leave(a3, 0);
        nodeNumber = 0;
        nodeIndex = nodeNumber;
        if (call.callGuest(8, kListFill, kFilled))
            return;
        from = kFilled;
    }
    if (from == kFilled)
    {
        call.leave(v0, 0xffffffff);
        call.write<uint32_t>(fxListBase + 0x14, 0xffffffff);
        sdata->RainHandle = 0xffffffff;
        sdata->fxActiveTop = 0xffffffff;
        if (call.callGuest(8, kInitAfter, kAfter))
            return;
        from = kAfter;
    }
    if (from == kAfter)
    {
        nodeCount = call.read<uint32_t>(sym::numEmitNodes);
        call.write<uint32_t>(sym::numEmitNodes, 0);
        if (static_cast<int64_t>(nodeCount.full()) <= 0)
            return finish();
        call.leave(s4, 0x740000);
        call.leave(v1, sym::EmitterNodeList);
        from = kNodeLoop;
    }
    // s2 the node index, s1 its entry, s0 the node.
    const auto locator = [&]
    {
        {
            const uint64_t locatorShifted = call.reg64(a0) << 14;
            const uint64_t locatorHigh = static_cast<uint64_t>(static_cast<int64_t>(locatorShifted) >> 32);
            call.leave64(a0, locatorHigh);
        }
    };
    for (;;)
    {
        if (from == kNodeLoop)
        {
            {
                const uint32_t nodeOffset = nodeIndex << 2;
                // type: v1 GameBss 0x247280
                const uint32_t nodeEntryAt = nodeOffset + call.reg(v1);
                hierParticleEmitter = element<&GameBss::emitterNodeList>(nodeEntryAt);
                // type: hierParticleEmitter HierParticleEmitter
                call.leave(v0, nodeOffset);
                emitterNode = hierParticleEmitter;
                nodeEntry = nodeEntryAt;
            }
            const uint32_t node = hierParticleEmitter;
            if (node == 0)
                from = kUnregistered + 4; // next
            else
            {
                {
                    const uint64_t flags = as<HierParticleEmitter>(node)->flags;
                    const uint64_t modeledBit = 0x8000ull << 20;
                    isModeled = flags & modeledBit;
                    call.leave64(v0, isModeled);
                    call.leave64(v1, flags);
                }
                if (isModeled != 0)
                {
                    if (call.callGuest(8, kCreateModeled, kCreated, {argIn(a0, node + 0x10), argIn64(a1, emitterNode.full())}))
                        return;
                    from = kCreated;
                }
                else
                {
                    {
                        const uint64_t locator2 = call.read<uint64_t>(node);
                        const uint64_t clearedFlags = call.reg64(v1) & 0xffffffefffffffffull;
                        call.leave64(v0, clearedFlags);
                        call.leave64(a0, locator2);
                        call.leave(a1, 0xffffffffu);
                    }
                    locator();
                    as<HierParticleEmitter>(node)->flags = call.reg64(v0);
                    if (call.callGuest(8, kRegisterLocator, kUnregistered, {argIn64(a0, call.reg64(a0) & 0x3fff)}))
                        return;
                    from = kUnregistered;
                }
            }
        }
        if (from == kCreated)
        {
            // type: s0 HierParticleEmitter
            call.leave64(a0, call.read<uint64_t>(emitterNode));
            call.move(a1, v0);
            locator();
            if (call.callGuest(8, kRegisterLocator, kRegistered, {argIn64(a0, call.reg64(a0) & 0x3fff)}))
                return;
            from = kRegistered;
        }
        if (from == kRegistered)
        {
            // type: s0 HierParticleEmitter
            {
                const uint64_t flags2 = as<HierParticleEmitter>(emitterNode)->flags;
                const uint64_t registeredBit = 0x8000ull << 21;
                const uint64_t flags3 = flags2 | registeredBit;
                as<HierParticleEmitter>(emitterNode)->flags = flags3;
                call.leave64(v0, flags3);
                call.leave64(v1, registeredBit);
            }
        }
        else if (from == kUnregistered)
            element<&GameBss::emitterNodeList>(nodeEntry) = 0;
        else if (from != kUnregistered + 4)
            return;
        {
            const uint32_t nextNode = nodeIndex + 1;
            moreNodes = static_cast<int64_t>(wide(nextNode)) < static_cast<int64_t>(nodeCount.full());
            const uint32_t nodeListBase = sym::EmitterNodeList;
            call.leave(v0, moreNodes);
            call.leave(v1, nodeListBase);
            nodeNumber = nextNode;
            nodeIndex = nodeNumber;
        }
        if (wide(moreNodes) == 0)
            break;
        if (call.checkpoint(32, kNodeLoop))
            return;
        from = kNodeLoop;
    }
    finish();
}
TMB_RESUMES(0x1e7278, 0x1e72a8u, 0x1e72b0u, 0x1e73c0u, 0x1e73d4u, 0x1e73e8u, 0x1e7420u, 0x1e7438u, 0x1e7480u);

// void particleElectricArcAddPair(int slot, _fvector *from, _fvector *to, int value): adds a segment to the fx
// record of `slot` (fx + slot * 0x2e80; none for -1 or with 129 or more already, the count at +0x2e70). The bounds
// (min at sp, max at sp + 0x10) start from `from` for the first pair, else from what the stack holds there, and grow
// to take `from` and `to`; the centre ((min + max) / 2) goes to +0x2c80 and half the diagonal's length to +0x2c8c.
// The pair is copied to the record's pair array (16-byte aligned past +0xc, then +0x10: 0x20 bytes a pair) with
// `value`'s bits in both points' w. f20 holds 0.5.
TMB_ROUTINE(0x1e7f70, "particleElectricArcAddPair__FiP8_fvectorT1i", calls, none)
{
    uint32_t boundsMinX2;
    uint32_t boundsMinY2;
    uint32_t boundsMinZ2;
    uint32_t boundsMaxX3;
    uint32_t boundsMaxY2;
    uint32_t boundsMaxZ2;
    uint32_t boundsMinX3;
    uint32_t halfDiagonal;
    uint32_t hasRoom;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21,
        sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kSubVector = 0x1daf28, kSqrt = 0x2142d0,
        kMinCopied = 0x1e7fe8, kMaxCopied = 0x1e7ff8, kSized = 0x1e8150, kRooted = 0x1e81c4, kFromCopied = 0x1e81f0,
        kToCopied = 0x1e8200, kHalf = 0x3f000000
    };
    const RegVar arcHandle{call, a0}; // a0, role 0
    const RegVar pairsToAdd{call, a0}; // a0, role 1
    const RegVar boundsMaxAt{call, s0}; // s0, role 2
    const RegVar pairAt{call, s0}; // s0, role 3
    const RegVar fromPoint{call, s1}; // s1, role 1
    const RegVar pairDest{call, s1}; // s1, role 2
    const RegVar toPoint{call, s3}; // s3, role 1
    const RegVar pairWord{call, s5}; // s5, role 1
    uint32_t pairValueSaved = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t fx2Plus = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fxSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointZ = f[0]; // f0, role 2,5
    uint32_t &diagLength = f[0]; // f0, role 8
    uint32_t &pointY = f[1]; // f1, role 2,4
    uint32_t &pointX = f[2]; // f2, role 2
    uint32_t &maxZ = f[2]; // f2, role 6
    uint32_t &maxY = f[3]; // f3, role 5
    uint32_t &maxX = f[4]; // f4, role 5
    uint32_t &minZ = f[5]; // f5, role 5
    uint32_t &minY = f[6]; // f6, role 5
    uint32_t &minX = f[7]; // f7, role 5
    uint32_t &half = f[20]; // f20
    const auto finish = [&]
    {
        f[20] = as<ParticleElectricArcAddPairFrame>(call.sp())->savedF20;
        call.close64(0xb0, {{ra, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}});
    };
    // lt(a, b) as the original compares; when it holds, `a` is stored at the stack slot.
    const auto grow = [&](uint32_t a, uint32_t b, uint32_t slot)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(a, b));
        const bool c = bozo::fcond(ctx);
        if (c)
            call.write<uint32_t>(call.sp() + slot, a);
        return c;
    };
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0xb0, {{s5, 0x80}, {s3, 0x60}, {s1, 0x40}, {ra, 0x90}, {s4, 0x70}, {s2, 0x50}, {s0, 0x30}});
        {
            const uint64_t pairValue = call.reg64(a3);
            const uint64_t toVector = call.reg64(a2);
            fvector = static_cast<uint32_t>(toVector);
            const uint64_t from2 = call.reg64(a1);
            as<ParticleElectricArcAddPairFrame>(call.sp())->savedF20 = f[20];
            call.leave(v0, 0xffffffffu);
            fromPoint.setFull(from2);
            fVector = fromPoint;
            toPoint.setFull(toVector);
            pairWord.setFull(pairValue);
            pairValueSaved = pairWord;
        }
        if (static_cast<int64_t>(arcHandle.full()) == -1)
            return finish();
        call.leave(v1, 0x2e80);
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, arcHandle, 0x2e80));
        {
            {
                const uint32_t fxBase = sym::fx;
                const uint32_t fx = call.reg(v1) + sym::fx;
                // type: fx Fx
                const uint32_t count = as<Fx>(fx)->count;
                hasRoom = static_cast<int64_t>(wide(count)) < 129;
                const uint32_t fxPlus12 = fx + 0xc;
                const uint32_t hasRoomReg = hasRoom;
                fxSaved = fx;
                call.leave(v0, hasRoomReg);
                call.leave(v1, fxPlus12);
                pairsToAdd = count;
                call.leave(s2, fx);
            }
        }
        if (wide(hasRoom) == 0)
            return finish();
        {
            const uint64_t fx2 = call.reg64(v1) & 0xfffffffffffffff0ull;
            // type: fx2 Fx
            const uint32_t fx2Plus16 = static_cast<uint32_t>(fx2) + 0x10;
            call.leave64(v0, 0xfffffffffffffff0ull);
            call.leave64(v1, fx2);
            call.leave(s4, fx2Plus16);
            fx2Plus = call.reg(s4);
        }
        if (pairsToAdd.full() == 0)
        {
            // The first pair: the bounds start at `from`.
            if (call.callGuest(8, kCopyVector, kMinCopied, {argIn64(a0, call.reg64(sp))}))
                return;
            from = kMinCopied;
        }
        else
        {
            const uint32_t s = call.sp(), p = fVector;
            pointX = call.read<uint32_t>(p);
            boundsMinX2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMinX;
            f[7] = boundsMinX2;
            if (grow(pointX, f[7], 0))
                f[7] = pointX;
            pointY = call.read<uint32_t>(p + 4);
            boundsMinY2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMinY;
            f[6] = boundsMinY2;
            if (grow(pointY, f[6], 4))
                f[6] = pointY;
            pointZ = call.read<uint32_t>(p + 8);
            boundsMinZ2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMinZ;
            f[5] = boundsMinZ2;
            const bool z = grow(pointZ, f[5], 8);
            boundsMaxX3 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX;
            f[4] = boundsMaxX3;
            if (z)
                f[5] = pointZ;
            bozo::fcompare(ctx, bozo::ps2f::lt(boundsMaxX3, pointX));
            const bool x = bozo::fcond(ctx);
            if (x)
                as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX = pointX;
            boundsMaxY2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY;
            f[3] = boundsMaxY2;
            if (x)
                f[4] = pointX;
            bozo::fcompare(ctx, bozo::ps2f::lt(boundsMaxY2, pointY));
            const bool y = bozo::fcond(ctx);
            if (y)
                as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY = pointY;
            boundsMaxZ2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ;
            f[2] = boundsMaxZ2;
            if (y)
                f[3] = pointY;
            bozo::fcompare(ctx, bozo::ps2f::lt(boundsMaxZ2, pointZ));
            call.leave(s0, s + offsetof(ParticleElectricArcAddPairFrame, boundsMaxX));
            if (bozo::fcond(ctx))
            {
                f[2] = pointZ;
                as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ = pointZ;
            }
            from = kMaxCopied + 1; // `to` taken in
        }
    }
    if (from == kMinCopied)
    {
        boundsMaxAt = call.sp() + offsetof(ParticleElectricArcAddPairFrame, boundsMaxX);
        if (call.callGuest(8, kCopyVector, kMaxCopied, {argIn64(a1, fromPoint.full()), argIn64(a0, boundsMaxAt.full())}))
            return;
        from = kMaxCopied;
    }
    if (from == kMaxCopied)
    {
        const uint32_t s = call.sp();
        minX = as<ParticleElectricArcAddPairFrame>(s)->boundsMinX;
        minY = as<ParticleElectricArcAddPairFrame>(s)->boundsMinY;
        minZ = as<ParticleElectricArcAddPairFrame>(s)->boundsMinZ;
        maxX = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX;
        maxY = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY;
        maxZ = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ;
        from = kMaxCopied + 1;
    }
    if (from == kMaxCopied + 1)
    {
        // `to` taken into the bounds, then the diagonal (sp + 0x20).
        const uint32_t q = fvector;
        boundsMinX3 = std::bit_cast<uint32_t>(as<FVector>(q)->x);
        f[0] = boundsMinX3;
        bozo::fcompare(ctx, bozo::ps2f::lt(boundsMinX3, minX));
        f[8] = boundsMinX3;
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMinX = boundsMinX3;
        pointY = std::bit_cast<uint32_t>(as<FVector>(q)->y);
        grow(pointY, minY, 4);
        pointZ = std::bit_cast<uint32_t>(as<FVector>(q)->z);
        grow(pointZ, minZ, 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(maxX, f[8]));
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMaxX = f[8];
        bozo::fcompare(ctx, bozo::ps2f::lt(maxY, pointY));
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMaxY = pointY;
        bozo::fcompare(ctx, bozo::ps2f::lt(maxZ, pointZ));
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMaxZ = pointZ;
        call.move(a1, s0);
        call.leave(a0, call.sp() + offsetof(ParticleElectricArcAddPairFrame, diagonal));
        call.leave(at, kHalf);
        half = kHalf;
        if (call.callGuest(8, kSubVector, kSized, {argIn64(a2, call.reg64(sp))}))
            return;
        from = kSized;
    }
    if (from == kSized)
    {
        const uint32_t s = call.sp(), record = fxSaved;
        {
            const uint32_t diagonal2 = as<ParticleElectricArcAddPairFrame>(s)->diagonal[0];
            const uint32_t diagonal3 = as<ParticleElectricArcAddPairFrame>(s)->diagonal[1];
            const uint32_t diagXSq = bozo::fmul(ctx, diagonal2, diagonal2);
            const uint32_t diagonal4 = as<ParticleElectricArcAddPairFrame>(s)->diagonal[2];
            const uint32_t diagYSq = bozo::fmul(ctx, diagonal3, diagonal3);
            const uint32_t boundsMinX = as<ParticleElectricArcAddPairFrame>(s)->boundsMinX;
            const uint32_t diagZSq = bozo::fmul(ctx, diagonal4, diagonal4);
            const uint32_t boundsMaxX2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX;
            const uint32_t boundsMinY = as<ParticleElectricArcAddPairFrame>(s)->boundsMinY;
            const uint32_t diagXYSq = bozo::fadd(ctx, diagXSq, diagYSq);
            const uint32_t boundsMaxY = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY;
            const uint32_t boundsMinZ = as<ParticleElectricArcAddPairFrame>(s)->boundsMinZ;
            const uint32_t boundsSumX = bozo::fadd(ctx, boundsMinX, boundsMaxX2);
            const uint32_t boundsMaxZ = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ;
            const uint32_t boundsSumY = bozo::fadd(ctx, boundsMinY, boundsMaxY);
            const uint32_t diagLengthSq = bozo::fadd(ctx, diagXYSq, diagZSq);
            const uint32_t boundsSumZ = bozo::fadd(ctx, boundsMinZ, boundsMaxZ);
            const uint32_t centreX = bozo::fmul(ctx, boundsSumX, half);
            const uint32_t root = bozo::fsqrt(ctx, diagLengthSq);
            const uint32_t centreY = bozo::fmul(ctx, boundsSumY, half);
            const uint32_t centreZ = bozo::fmul(ctx, boundsSumZ, half);
            call.write<uint32_t>(record + 0x2c80, centreX);
            call.write<uint32_t>(record + 0x2c84, centreY);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            call.write<uint32_t>(record + 0x2c88, centreZ);
            f[0] = centreZ;
            f[1] = diagXYSq;
            f[2] = centreY;
            f[3] = root;
            f[4] = centreX;
            f[5] = boundsMaxZ;
            f[6] = boundsMaxY;
            f[7] = boundsMaxX2;
            f[12] = diagLengthSq;
        }
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrt, kRooted))
                return;
            f[3] = diagLength;
        }
        from = kRooted + 4;
    }
    if (from == kRooted)
    {
        f[3] = diagLength;
        from = kRooted + 4;
    }
    if (from == kRooted + 4)
    {
        {
            const uint32_t record = fxSaved;
            const uint32_t pairCount = call.read<uint32_t>(record + 0x2e70);
            halfDiagonal = bozo::fmul(ctx, f[3], half);
            f[0] = halfDiagonal;
            const uint64_t source = fromPoint.full();
            const uint32_t pairOffset = pairCount << 5;
            const uint32_t destination2 = fx2Plus + pairOffset;
            const uint32_t newPairCount = pairCount + 1;
            call.write<uint32_t>(record + 0x2e70, newPairCount);
            call.write<uint32_t>(record + 0x2c8c, halfDiagonal);
            call.leave(v0, newPairCount);
            call.leave(a0, destination2);
            call.leave64(a1, source);
            pairAt = pairOffset;
            pairDest = destination2;
            fVector = pairDest;
        }
        if (call.callGuest(8, kCopyVector, kFromCopied))
            return;
        from = kFromCopied;
    }
    if (from == kFromCopied)
    {
        {
            const uint32_t toOffset = pairAt + 0x10;
            const uint64_t source2 = toPoint.full();
            const uint32_t destination = fx2Plus + toOffset;
            call.leave(a0, destination);
            call.leave64(a1, source2);
            call.leave(s0, toOffset);
        }
        if (call.callGuest(8, kCopyVector, kToCopied))
            return;
        from = kToCopied;
    }
    if (from != kToCopied)
        return;
    f[0] = pairValueSaved;
    call.write<uint32_t>(fVector + 0x1c, f[0]);
    as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    finish();
}
TMB_RESUMES(0x1e7f70, 0x1e7fe8u, 0x1e7ff8u, 0x1e8150u, 0x1e81c4u, 0x1e81f0u, 0x1e8200u);
TMB_WAITS(0x1e7f70);
// void particleCreateFadingFlame(_fvector *pos, int life, _fvector *normal, float scale): makes two effects at pos
// with particleCreateFx(pos, kind, matrix, scale, 0): kind 0x15 first, then kind 0x20 tied to it. With a normal the
// first gets a matrix (on the stack at sp+0) from mathfMatrixFromNormal(matrix, normal), its rows 1 and 2 swapped with
// row 1 scaled by -1 (mathfScaleVector, row 2 kept at sp+0x40 meanwhile); without one no matrix, and the particle's
// flags +0x2d70 get 0x1400. Each particle (particleGetParticle(id)) gets its life +0x2d76 (halfword: life, the
// second life + 60), the fade step +0x2db4 = 1 / (that life + its +0x2e2a / 2) and the scale +0x2de8; the first its
// velocity +0x2d00 zeroed (mathfSetFVector), the second flags 0x140, +0x2d80 = itself + 0x2cf0, +0x2d74 the first's
// +0x2d74 (halfword) and +0x2e78 = the first. An id of -1 (no effect) ends it.
// s3 pos, s4 life, s2 normal, s0 the first particle, s1 -1, f21 scale, f22 1.0, f20 0.
TMB_ROUTINE(0x1e8e88, "particleCreateFadingFlame__FP8_fvectoriT0f", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfScaleVector = 0x1daf60, kMathfMatrixFromNormal = 0x1dbef0, kMathfSetFVector = 0x1dc008, kParticleCreateFx = 0x1e6610, kParticleGetParticle = 0x1e7088, kMatrixMade = 0x1e8ed0, kRowScaled = 0x1e8ef4, kFlameWithMatrix = 0x1e8f14, kFlameWithoutMatrix = 0x1e8f34, kGotFlame = 0x1e8f48, kVelocityZeroed = 0x1e8fac, kSecondMade = 0x1e8fc8, kGotSecond = 0x1e8fd8
    };
    const RegVar flameHandle{call, v0}; // v0, role 8,12
    const RegVar secondFlame{call, v0}; // v0, role 13
    const RegVar rowSaveAt{call, s0}; // s0, role 1
    const RegVar firstFlame{call, s0}; // s0, role 2
    const RegVar rowSource{call, s1}; // s1, role 1
    const RegVar noFlameId{call, s1}; // s1, role 2,3
    const RegVar flameNormal{call, s2}; // s2, role 1
    const RegVar lifeTicks{call, s4}; // s4
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &fadeRate = f[0]; // f0
    uint32_t &scale = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kMatrixMade:
        goto matrixMade;
    case kRowScaled:
        goto rowScaled;
    case kFlameWithMatrix:
        goto flameWithMatrix;
    case kFlameWithoutMatrix:
        goto flameWithoutMatrix;
    case kGotFlame:
        goto gotFlame;
    case kVelocityZeroed:
        goto velocityZeroed;
    case kSecondMade:
        goto secondMade;
    case kGotSecond:
        goto gotSecond;
    default:
        return;
    }
    call.open64(0xd0, {{s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {ra, 0xa0}, {s1, 0x60}, {s0, 0x50}});
    call.move(s4, a1);
    call.move(s3, a0);
    as<ParticleCreateFadingFlameFrame>(call.sp())->savedF21 = f[21];
    flameNormal.setFull(call.reg64(a2));
    scale = f[12];
    as<ParticleCreateFadingFlameFrame>(call.sp())->savedF22 = f[22];
    as<ParticleCreateFadingFlameFrame>(call.sp())->savedF20 = f[20];
    if (flameNormal.full() != 0)
    {
        if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixMade, {argIn64(a1, flameNormal.full()), argIn64(a0, call.reg64(sp))})) return;
    matrixMade:
        rowSaveAt = call.sp() + offsetof(ParticleCreateFadingFlameFrame, savedRow1);
        call.leave(a0, call.sp() + offsetof(ParticleCreateFadingFlameFrame, matrixRow1));
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, rowSaveAt, &call.ctx->r[v0]);
        {
            const uint32_t source = call.sp() + offsetof(ParticleCreateFadingFlameFrame, matrixRow2);
            f[12] = 0xbf800000u;
            call.leave(at, 0xbf800000u);
            call.leave(a1, source);
            rowSource = source;
        }
        if (call.callGuest(8, kMathfScaleVector, kRowScaled)) return;
    rowScaled:
        tmb::decomp::lifted::ld128(call, rowSaveAt, &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, rowSource, &call.ctx->r[v0]);
        f[13] = 0;
        call.move(a0, s3);
        call.leave(a1, 0x15);
        f[12] = scale;
        if (call.callGuest(8, kParticleCreateFx, kFlameWithMatrix, {argIn64(a2, call.reg64(sp))})) return;
    flameWithMatrix:
        noFlameId = 0xffffffff;
    }
    else
    {
        f[13] = 0;
        call.move(a0, s3);
        call.leave(a1, 0x15);
        f[12] = scale;
        if (call.callGuest(8, kParticleCreateFx, kFlameWithoutMatrix, {argIn(a2, 0)})) return;
    flameWithoutMatrix:
        noFlameId = 0xffffffff;
    }
    call.leave64(ra, as<ParticleCreateFadingFlameFrame>(call.sp())->savedRa);
    if (flameHandle.full() != noFlameId.full())
    {
        if (call.callGuest(8, kParticleGetParticle, kGotFlame, {argIn64(a0, flameHandle.full())})) return;
    gotFlame:
        firstFlame.setFull(call.reg64(v0));
        // type: s0 Fx
        if (flameNormal.full() == 0)
        {
            const uint32_t flags = as<Fx>(firstFlame)->flags;
            const uint64_t flags4 = wide(flags) | 0x1400ull;
            as<Fx>(firstFlame)->flags = static_cast<uint32_t>(flags4);
        }
        {
            const uint32_t lifetime = as<Fx>(firstFlame)->lifetime;
            const uint32_t lifeHigh = lifeTicks << 16;
            const uint32_t lifeShort = static_cast<uint32_t>(static_cast<int32_t>(lifeHigh) >> 16);
            f[22] = 0x3f800000u;
            const uint32_t lifetimeHigh = lifetime << 16;
            f[20] = 0;
            const uint32_t halfLifetime = static_cast<uint32_t>(static_cast<int32_t>(lifetimeHigh) >> 17);
            as<Fx>(firstFlame)->life = lifeTicks;
            const uint32_t fadeTicks = lifeShort + halfLifetime;
            f[14] = 0u;
            fadeRate = bozo::ps2f::fromInt(fadeTicks);
            const uint32_t vector = firstFlame + 0x2d00;
            f[12] = 0u;
            f[13] = 0u;
            fadeRate = bozo::fdiv(ctx, 0x3f800000u, fadeRate);
            as<Fx>(firstFlame)->fadeStep = fadeRate;
            call.leave(at, 0x3f800000);
            call.leave(v0, halfLifetime);
            call.leave(v1, fadeTicks);
            if (call.callGuest(8, kMathfSetFVector, kVelocityZeroed, {argIn(a0, vector)})) return;
        }
    velocityZeroed:
        // type: s0 Fx
        as<Fx>(firstFlame)->bounceMax = scale;
        call.move(a0, s3);
        f[13] = f[20];
        call.leave(a1, 0x20);
        f[12] = scale;
        if (call.callGuest(8, kParticleCreateFx, kSecondMade, {argIn(a2, 0)})) return;
    secondMade:
        call.leave64(ra, as<ParticleCreateFadingFlameFrame>(call.sp())->savedRa);
        if (flameHandle.full() == noFlameId.full())
            goto done;
        if (call.callGuest(8, kParticleGetParticle, kGotSecond, {argIn64(a0, flameHandle.full())})) return;
    gotSecond:
        // type: v0 Fx
        {
            const uint32_t lifetime2 = as<Fx>(secondFlame)->lifetime;
            const uint32_t life = lifeTicks + 0x3c;
            const uint32_t life2High = life << 16;
            as<Fx>(secondFlame)->life = life;
            const uint32_t lifetime2High = lifetime2 << 16;
            const uint32_t life2Short = static_cast<uint32_t>(static_cast<int32_t>(life2High) >> 16);
            const uint32_t halfLifetime2 = static_cast<uint32_t>(static_cast<int32_t>(lifetime2High) >> 17);
            const uint32_t flags2 = as<Fx>(secondFlame)->flags;
            const uint32_t fadeTicks2 = life2Short + halfLifetime2;
            const uint32_t startDelay = as<Fx>(firstFlame)->startDelay;
            fadeRate = bozo::ps2f::fromInt(fadeTicks2);
            const uint64_t flags3 = wide(flags2) | 0x140ull;
            const uint32_t offset = secondFlame + 0x2cf0;
            as<Fx>(secondFlame)->bounceMax = scale;
            as<Fx>(secondFlame)->flags = static_cast<uint32_t>(flags3);
            fadeRate = bozo::fdiv(ctx, f[22], fadeRate);
            as<Fx>(secondFlame)->offset = offset;
            as<Fx>(secondFlame)->startDelay = startDelay;
            as<Fx>(secondFlame)->parent = firstFlame;
            as<Fx>(secondFlame)->fadeStep = fadeRate;
            const uint64_t savedRa = as<ParticleCreateFadingFlameFrame>(call.sp())->savedRa;
            call.leave(v1, offset);
            call.leave(a0, fadeTicks2);
            call.leave64(a1, flags3);
            call.leave(a2, startDelay);
            call.leave64(ra, savedRa);
        }
    }
done:
    lifeTicks.setFull(as<ParticleCreateFadingFlameFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleCreateFadingFlameFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleCreateFadingFlameFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleCreateFadingFlameFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleCreateFadingFlameFrame>(call.sp())->savedS0);
    f[22] = as<ParticleCreateFadingFlameFrame>(call.sp())->savedF22;
    f[21] = as<ParticleCreateFadingFlameFrame>(call.sp())->savedF21;
    f[20] = as<ParticleCreateFadingFlameFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1e8e88, 0x1e8ed0u, 0x1e8ef4u, 0x1e8f14u, 0x1e8f34u, 0x1e8f48u, 0x1e8facu, 0x1e8fc8u, 0x1e8fd8u);

// void particleFlatArcs(_fvector *pos, _fvector *dir): takes a free effect slot and makes it a 10-point flat electric
// arc around pos. The slot is the inactive list's top (fxInactiveTop, -1: nothing happens); fxList's 12-byte entries
// (+0 in use, +4 previous, +8 next) unlink it and push it on the active list (fxActiveTop); the particle is
// fx + slot * 0x2e80. It gets +0x2e40 = 6, +0x2e70 = 10, +0x2e48 = 12, +0x2e4c = 2, +0x2e58 = 0x48, +0x2e2a = 4
// (halfword), +0x2d98 = 1.0, +0x2d8c = 0.2, +0x2e10 = +0x2e5c = 0, its matrix at sp+0x10 from
// utilGenerateMatrixFromZvector(matrix, dir), its position +0x2c80 = pos and +0x2c8c = 20.0, and its point list
// +0x2e60 (16-aligned after the particle + 0xc, 0x20 per point; 10 points): each point is pos (mathfCopyVector), +0xc
// a random float in [1, 2) from the seed (seed = seed * 0x41c64e6d + 0x3039 by __muldi3, bits >> 9 with 1.0's bits),
// +0x10 pos + the matrix turned (0x1da298) random flat vector (utilGenerateRandomNormalizedVector, x and y times 20,
// z 0) and +0x1c another random float. Then electricArcPacketBuild(particle, 0, the 8 bytes at 0x4fb9d0) (copied
// to sp+0x50 by an unaligned ldl/ldr/sdl/sdr pair: a plain 8-byte copy).
// s3 pos, s1 the particle, s2 the point, s0 the point + 0x10, s4 the count down, s5 the matrix, s6 1.0's bits,
// f20 20.0.
TMB_ROUTINE(0x1e7c00, "particleFlatArcs__FP8_fvectorT0", calls, none)
{
    uint32_t zScale;
    uint32_t centerX;
    uint32_t centerY;
    uint32_t centerZ;
    uint32_t flatVectorX;
    uint32_t flatVectorY;
    uint32_t flatVectorX2;
    uint32_t flatVectorY2;
    uint32_t fxActiveTop;
    uint32_t fxListBase;
    uint32_t fxListEntry3;
    uint32_t next;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfCopyVector = 0x1daf88, kUtilGenerateRandomNormalizedVector = 0x1df890, kUtilGenerateMatrixFromZvector = 0x1df9d8, kElectricArcPacketBuild = 0x1e22f0, kMuldi3 = 0x217ae8, kMatrixMade = 0x1e7d3c, kPointCopied = 0x1e7d94, kFirstRandom = 0x1e7dac, kRandomVector = 0x1e7ddc, kVectorTurned = 0x1e7e08, kPointMoved = 0x1e7e18, kSecondRandom = 0x1e7e28, kBuilt = 0x1e7e64, kPoint = 0x1e7d88
    };
    const RegVar slotEntryOffset{call, a1}; // a1, role 5
    const RegVar prevFieldBase{call, t0}; // t0, role 6
    const RegVar seedProduct{call, v0}; // v0, role 16,21
    const RegVar arcFx{call, s1}; // s1, role 1
    const RegVar arcPos{call, s3}; // s3, role 1
    const RegVar oneBits{call, s6}; // s6, role 1
    const RegVar outerPoint{call, s0}; // s0
    const RegVar pointSlot{call, s2}; // s2
    const RegVar pointsLeft{call, s4}; // s4
    const RegVar freeSlot{call, t2}; // t2
    uint32_t pointCursor = pointSlot; // what s2 holds (a resume re-enters here)
    uint32_t fVector = outerPoint; // what s0 holds (a resume re-enters here)
    uint32_t countDown = pointsLeft; // what s4 holds (a resume re-enters here)
    uint32_t fx3Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &flatScale = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kMatrixMade:
        goto matrixMade;
    case kPoint:
        goto point;
    case kPointCopied:
        goto pointCopied;
    case kFirstRandom:
        goto firstRandom;
    case kRandomVector:
        goto randomVector;
    case kVectorTurned:
        goto vectorTurned;
    case kPointMoved:
        goto pointMoved;
    case kSecondRandom:
        goto secondRandom;
    case kBuilt:
        goto built;
    default:
        return;
    }
    call.open64(0x100, {{s3, 0x90}, {ra, 0xe0}, {s7, 0xd0}, {s6, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    {
        const uint64_t dir = call.reg64(a1);
        const uint64_t pos = call.reg64(a0);
        as<ParticleFlatArcsFrame>(call.sp())->savedF20 = f[20];
        const uint32_t fxInactiveTop = sdata->fxInactiveTop;
        call.leave(v0, 0x500000);
        call.leave(a2, 0x4fb9d0u);
        call.leave(a3, 0xffffffffu);
        freeSlot = fxInactiveTop;
        call.leave64(t4, dir);
        arcPos.setFull(pos);
        fvector = arcPos;
    }
    {
        const uint64_t coloursPartial = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t colourBytes = tmb::decomp::lifted::ldr(call, call.reg(a2), coloursPartial);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ParticleFlatArcsFrame, coloursLastByte)), colourBytes);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ParticleFlatArcsFrame, colours)), colourBytes);
        call.leave64(v1, colourBytes);
        call.leave(t3, 0xc);
    }
    if (freeSlot.full() != call.reg64(a3))
    {
        call.leave(v1, 0x740000);
        slotEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, freeSlot, 0xcu));
        {
            fxListBase = 0x740000u + 0x2f80;
            // fxList;
            const uint32_t nextFieldBase = fxListBase + 8;
            fxListEntry3 = slotEntryOffset + nextFieldBase;
            // type: fxListEntry3 FxListEntry 0x8
            next = as<FxListEntry>(fxListEntry3 - 0x8)->next;
            sdata->fxInactiveTop = next;
            call.leave(v0, next);
            call.leave(a2, fxListBase);
            call.leave(t1, fxListEntry3);
        }
        if (wide(next) != call.reg64(a3))
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, next, 0xcu));
            {
                const uint32_t previousFieldBase = fxListBase + 4;
                const uint32_t fxListEntry4 = call.reg(v0) + previousFieldBase;
                // type: fxListEntry4 FxListEntry 0x4
                as<FxListEntry>(fxListEntry4 - 0x4)->previous = call.reg(a3);
                call.leave(v0, fxListEntry4);
                call.leave(t0, previousFieldBase);
            }
        }
        else
        {
            prevFieldBase = fxListBase + 4;
        }
        fxActiveTop = sdata->fxActiveTop;
        call.leave(v0, fxActiveTop);
        call.move(a0, v0);
        if (wide(fxActiveTop) != call.reg64(a3))
        {
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxActiveTop, 0xcu));
            call.leave(v0, call.reg(v1) + prevFieldBase);
            // type: v0 FxListEntry 0x4
            as<FxListEntry>(call.reg(v0) - 0x4)->previous = freeSlot;
        }
        // type: t1 FxListEntry 0x8
        call.leave(v1, 0x2e80);
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, freeSlot, 0x2e80u));
        {
            as<FxListEntry>(fxListEntry3 - 0x8)->next = call.reg(a0);
            // fx;
            const uint32_t fxListEntry2 = slotEntryOffset + prevFieldBase;
            // type: fxListEntry2 FxListEntry 0x4
            as<FxListEntry>(fxListEntry2 - 0x4)->previous = call.reg(a3);
            const uint32_t fxListEntry = slotEntryOffset + fxListBase;
            // type: fxListEntry FxListEntry
            const uint32_t fx3 = call.reg(v1) + sym::fx.address;
            as<FxListEntry>(fxListEntry)->inUse = 1u;
            const uint32_t matrix = call.sp() + offsetof(ParticleFlatArcsFrame, arcMatrix);
            f[1] = 0x3f800000u;
            zScale = 0x3e4ccccdu; // 0.2f
            f[0] = zScale;
            const uint64_t zAxis = call.reg64(t4);
            as<Fx>(fx3)->kind = 6u;
            as<Fx>(fx3)->count = 0xau;
            as<Fx>(fx3)->texture = 0xcu;
            as<Fx>(fx3)->colorCount = 2u;
            as<Fx>(fx3)->alpha = 0x48u;
            sdata->fxActiveTop = freeSlot;
            as<Fx>(fx3)->lifetime = 4u;
            as<Fx>(fx3)->sizeMin = 0x3f800000u;
            as<Fx>(fx3)->zScale = zScale;
            as<Fx>(fx3)->particleFlags = 0;
            as<Fx>(fx3)->lightFlags = 0;
            call.leave(at, 0x3f800000);
            call.leave(v0, 1);
            call.leave(v1, 6);
            call.leave(a0, matrix);
            call.leave64(a1, zAxis);
            call.leave(a2, 0xa);
            call.leave(a3, 4);
            call.leave(t0, 2);
            call.leave(t1, 0x48);
            arcFx = fx3;
            fx3Saved = arcFx;
            pointsLeft = 9;
            countDown = pointsLeft;
            call.leave(s5, matrix);
            oneBits = 0x3f800000;
        }
        if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
    matrixMade:
        {
            centerX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t fx3SavedPlus12 = fx3Saved + 0xc;
            as<Fx>(fx3Saved)->centerX = centerX;
            const uint64_t fx2 = wide(fx3SavedPlus12) & 0xfffffffffffffff0ull;
            // type: fx2 Fx
            f[1] = 0x41a00000u;
            const uint32_t positions = static_cast<uint32_t>(fx2) + 0x10;
            centerY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            const uint32_t coloursAt = call.sp() + offsetof(ParticleFlatArcsFrame, colours);
            as<Fx>(fx3Saved)->positions = positions;
            flatScale = 0x41a00000u;
            as<Fx>(fx3Saved)->centerY = centerY;
            const uint32_t fx2Plus32 = static_cast<uint32_t>(fx2) + 0x20;
            centerZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            f[0] = centerZ;
            as<Fx>(fx3Saved)->radius = 0x41a00000u;
            as<Fx>(fx3Saved)->centerZ = centerZ;
            call.leave(at, 0x41a00000);
            call.leave(v0, positions);
            call.leave64(v1, fx2);
            outerPoint = fx2Plus32;
            fVector = outerPoint;
            pointSlot = positions;
            pointCursor = pointSlot;
            call.leave(s7, coloursAt);
        }
        while (true)
        {
    point:
            if (call.callGuest(8, kMathfCopyVector, kPointCopied, {argIn64(a0, pointSlot.full()), argIn64(a1, arcPos.full())})) return;
        pointCopied:
            {
                const uint32_t nextPoint = pointCursor + 0x20;
                const uint64_t seed = sdata->seed;
                const uint32_t countDownMinus1 = countDown - 0x1;
                call.leave64(a0, seed);
                call.leave64(a1, 0x41c64e6dull);
                pointSlot = nextPoint;
                pointCursor = pointSlot;
                pointsLeft = countDownMinus1;
                countDown = pointsLeft;
            }
            if (call.callGuest(8, kMuldi3, kFirstRandom)) return;
        firstRandom:
            {
                const uint64_t seed3 = seedProduct.full() + 0x3039ull;
                f[12] = 0x3f000000u;
                const uint64_t firstBits = seed3 >> 9;
                sdata->seed = seed3;
                const uint64_t firstOneToTwo = firstBits | oneBits.full();
                const uint64_t out = call.reg64(sp);
                const uint64_t firstShifted = firstOneToTwo << 32;
                const uint64_t firstRandomFloat = static_cast<uint64_t>(static_cast<int64_t>(firstShifted) >> 32);
                f[0] = static_cast<uint32_t>(firstRandomFloat);
                call.write<uint32_t>(fVector - 0x4, f[0]);
                call.leave(at, 0x3f000000);
                call.leave64(v0, seed3);
                call.leave64(v1, firstRandomFloat);
                if (call.callGuest(8, kUtilGenerateRandomNormalizedVector, kRandomVector, {argIn64(a0, out)})) return;
            }
        randomVector:
            flatVectorX = as<ParticleFlatArcsFrame>(call.sp())->flatVectorX;
            call.move(a2, s0);
            flatVectorY = as<ParticleFlatArcsFrame>(call.sp())->flatVectorY;
            call.move(a0, s5);
            flatVectorX2 = bozo::fmul(ctx, flatVectorX, flatScale);
            f[1] = flatVectorX2;
            as<ParticleFlatArcsFrame>(call.sp())->flatVectorZ = 0;
            flatVectorY2 = bozo::fmul(ctx, flatVectorY, flatScale);
            f[0] = flatVectorY2;
            call.move(a1, sp);
            as<ParticleFlatArcsFrame>(call.sp())->flatVectorX = flatVectorX2;
            as<ParticleFlatArcsFrame>(call.sp())->flatVectorY = flatVectorY2;
            if (call.callGuest(8, kMulTransVec, kVectorTurned)) return;
        vectorTurned:
            if (call.callGuest(8, kMathfAddVector, kPointMoved, {argIn64(a0, outerPoint.full()), argIn64(a1, outerPoint.full()), argIn64(a2, arcPos.full())})) return;
        pointMoved:
            {
                const uint64_t seed2 = sdata->seed;
                if (call.callGuest(8, kMuldi3, kSecondRandom, {argIn64(a0, seed2), argIn64(a1, 0x41c64e6dull)})) return;
            }
        secondRandom:
            {
                const uint64_t seed4 = seedProduct.full() + 0x3039ull;
                const uint64_t secondBits = seed4 >> 9;
                sdata->seed = seed4;
                const uint64_t secondOneToTwo = secondBits | oneBits.full();
                const uint64_t secondShifted = secondOneToTwo << 32;
                const uint64_t secondRandomFloat = static_cast<uint64_t>(static_cast<int64_t>(secondShifted) >> 32);
                f[0] = static_cast<uint32_t>(secondRandomFloat);
                as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                const uint32_t fVectorPlus32 = fVector + 0x20;
                call.leave64(v0, seed4);
                call.leave64(v1, secondRandomFloat);
                outerPoint = fVectorPlus32;
                fVector = outerPoint;
            }
            if (static_cast<int64_t>(pointsLeft.full()) < 0)
                break;
            if (call.checkpoint(32, kPoint)) return;
        }
        if (call.callGuest(8, kElectricArcPacketBuild, kBuilt, {argIn64(a0, arcFx.full()), argIn64(a2, call.reg64(s7)), argIn(a1, 0)})) return;
    }
built:
    call.leave64(ra, as<ParticleFlatArcsFrame>(call.sp())->savedRa);
    call.leave64(s7, as<ParticleFlatArcsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ParticleFlatArcsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ParticleFlatArcsFrame>(call.sp())->savedS5);
    pointsLeft.setFull(as<ParticleFlatArcsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleFlatArcsFrame>(call.sp())->savedS3);
    pointSlot.setFull(as<ParticleFlatArcsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleFlatArcsFrame>(call.sp())->savedS1);
    outerPoint.setFull(as<ParticleFlatArcsFrame>(call.sp())->savedS0);
    f[20] = as<ParticleFlatArcsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x100);
    return;
}
TMB_RESUMES(0x1e7c00, 0x1e7d3cu, 0x1e7d88u, 0x1e7d94u, 0x1e7dacu, 0x1e7ddcu, 0x1e7e08u, 0x1e7e18u, 0x1e7e28u, 0x1e7e64u);

// int particleScrapeSparks(_fvector *dir, _fvector *pos, _fvector *normal): a 0x1c effect of sparks scraped off at
// pos. Returns -1 without a colour sequence map (colorSequenceMap 0), when dir goes against the normal (d = dir .
// normal (mathfDotProduct) not above 0) or when the spark direction is short: v = normal * d - dir (sp+0x10,
// mathfScaleVector into sp, mathfSubVector), w = v - (normal * d) / 2 (sp+0x20), mathfNormalize(w) under 0.1.
// Else the slot from particleInitFx(0x1c, 1.0) (-1 returned as it is); the particle (fx + slot * 0x2e80) gets its
// matrix +0x2d10 from utilGenerateMatrixFromZvector(+0x2d10, w), +0x2c90 = pos, +0x2cf0 = pos - v, +0x2d80 / +0x2d84
// pointing at those two, with s = -d * |v| (sqrtf when fsqrt gives a NaN): +0x2d88 = s * 4 + 2, +0x2e2a = (int)(s * 3)
// + 3, +0x2d90 = +0x2d78 = |w| / 8, +0x2d94 = +0x2d7c = |w|, +0x2d76 = 2, +0x2d74 = 0 (halfwords), +0x2d60 = NoOffset
// (0x4c7280), +0x2d64 = Up (0x4c72f0), +0x2d70 |= 0x40; then its packet set up by its type +0x2e40 (table at 0x4f3170
// for 1..9: line, sprite, texSprite, stripe, sprite, sprite, sprine, kite, none; others sprite). Returns the slot.
// s1 dir, s5 pos, s0 normal (later +0x2cf0), s4 v, s3 the slot, s2 the particle, f20 d (later -d), f21 |w|.
TMB_ROUTINE(0x1e6da8, "particleScrapeSparks__FP8_fvectorT0T0", calls, none)
{
    uint32_t scaledNormalX;
    uint32_t scaledNormalY;
    uint32_t c0_1;
    uint32_t spreadMin;
    uint32_t lifeTruncated;
    uint32_t emitRate;
    uint32_t c0_125;
    uint32_t two;
    uint32_t colorSequenceMap;
    uint32_t kindMinus1Below9;
    uint32_t jtParticleArcType;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilGenerateMatrixFromZvector = 0x1df9d8, kLinePacketInit = 0x1e09b8, kSpritePacketInit = 0x1e0d88, kTexSpritePacketInit = 0x1e12a8, kKitePacketInit = 0x1e19d8, kStripePacketInit = 0x1e1d98, kSprinePacketInit = 0x1e27b0, kParticleInitFx = 0x1e5ce8, kSqrtf = 0x2142d0, kDotted = 0x1e6df0, kScaled = 0x1e6e04, kAcross = 0x1e6e18, kNormalized = 0x1e6e6c, kSlotTaken = 0x1e6eb4, kMatrixMade = 0x1e6eec, kPosCopied = 0x1e6ef8, kStartSet = 0x1e6f08, kLength = 0x1e6f48, kLineReady = 0x1e7004, kTexSpriteReady = 0x1e7014, kSprineReady = 0x1e7024, kKiteReady = 0x1e7034, kSpriteReady = 0x1e7044, kStripeReady = 0x1e7054
    };
    const RegVar surfaceNormal{call, s0}; // s0, role 1
    const RegVar sparkDir{call, s0}; // s0, role 2
    const RegVar startAt{call, s0}; // s0, role 3
    const RegVar scrapeDir{call, s1}; // s1, role 1
    const RegVar matrixAt{call, s1}; // s1, role 2
    const RegVar sparkParticle{call, s2}; // s2, role 1
    const RegVar sparkSlot{call, s3}; // s3, role 1
    const RegVar acrossAt{call, s4}; // s4, role 1
    const RegVar scrapePos{call, s5}; // s5, role 1
    uint32_t particle = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t slot = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &sqrtfLength = f[0]; // f0, role 13
    uint32_t &dirDotNormal = f[20]; // f20
    uint32_t &sparkLength = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kDotted:
        goto dotted;
    case kScaled:
        goto scaled;
    case kAcross:
        goto across;
    case kNormalized:
        goto normalized;
    case kSlotTaken:
        goto slotTaken;
    case kMatrixMade:
        goto matrixMade;
    case kPosCopied:
        goto posCopied;
    case kStartSet:
        goto startSet;
    case kLength:
        goto length;
    case kLineReady:
        goto lineReady;
    case kTexSpriteReady:
        goto texSpriteReady;
    case kSprineReady:
        goto sprineReady;
    case kKiteReady:
        goto kiteReady;
    case kSpriteReady:
        goto spriteReady;
    case kStripeReady:
        goto stripeReady;
    default:
        return;
    }
    call.open64(0xc0, {{s5, 0x90}, {s1, 0x50}, {s0, 0x40}, {ra, 0xa0}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}});
    colorSequenceMap = sdata->colorSequenceMap;
    call.leave(v0, colorSequenceMap);
    scrapePos.setFull(call.reg64(a1));
    scrapeDir.setFull(call.reg64(a0));
    surfaceNormal.setFull(call.reg64(a2));
    as<ParticleScrapeSparksFrame>(call.sp())->savedF21 = f[21];
    as<ParticleScrapeSparksFrame>(call.sp())->savedF20 = f[20];
    if (wide(colorSequenceMap) != 0)
    {
        if (call.callGuest(8, kMathfDotProduct, kDotted, {argIn64(a1, surfaceNormal.full()), argIn64(a0, scrapeDir.full())})) return;
    dotted:
        dirDotNormal = f[0];
        call.move(a1, s0);
        call.move(a0, sp);
        f[12] = dirDotNormal;
        if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
    scaled:
        acrossAt = call.sp() + offsetof(ParticleScrapeSparksFrame, acrossX);
        if (call.callGuest(8, kMathfSubVector, kAcross, {argIn64(a2, scrapeDir.full()), argIn64(a0, acrossAt.full()), argIn64(a1, call.reg64(sp))})) return;
    across:
        {
            const uint32_t out = call.sp() + offsetof(ParticleScrapeSparksFrame, sparkDirUnit);
            scaledNormalX = as<ParticleScrapeSparksFrame>(call.sp())->scaledNormalX;
            scaledNormalY = as<ParticleScrapeSparksFrame>(call.sp())->scaledNormalY;
            const uint32_t sparkDirAt = call.sp() + offsetof(ParticleScrapeSparksFrame, sparkDirX);
            {
                const uint32_t scaledNormalZ = as<ParticleScrapeSparksFrame>(call.sp())->scaledNormalZ;
                const uint32_t halfScaledNormalX = bozo::fmul(ctx, scaledNormalX, 0x3f000000u);
                const uint32_t halfScaledNormalY = bozo::fmul(ctx, scaledNormalY, 0x3f000000u);
                const uint32_t acrossX2 = as<ParticleScrapeSparksFrame>(call.sp())->acrossX;
                const uint32_t halfScaledNormalZ = bozo::fmul(ctx, scaledNormalZ, 0x3f000000u);
                const uint32_t acrossY = as<ParticleScrapeSparksFrame>(call.sp())->acrossY;
                const uint32_t acrossZ = as<ParticleScrapeSparksFrame>(call.sp())->acrossZ;
                const uint32_t sparkX = bozo::fsub(ctx, acrossX2, halfScaledNormalX);
                const uint32_t sparkY = bozo::fsub(ctx, acrossY, halfScaledNormalY);
                const uint32_t sparkZ = bozo::fsub(ctx, acrossZ, halfScaledNormalZ);
                as<ParticleScrapeSparksFrame>(call.sp())->sparkDirX = sparkX;
                as<ParticleScrapeSparksFrame>(call.sp())->sparkDirY = sparkY;
                as<ParticleScrapeSparksFrame>(call.sp())->sparkDirZ = sparkZ;
                f[0] = sparkY;
                f[1] = sparkZ;
                f[2] = sparkX;
                f[3] = halfScaledNormalZ;
                f[4] = halfScaledNormalY;
                f[5] = halfScaledNormalX;
            }
            call.leave(at, 0x3f000000);
            call.leave(a0, out);
            call.leave(a1, sparkDirAt);
            sparkDir = out;
        }
        if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
    normalized:
        sparkLength = f[0];
        c0_1 = 0x3dcccccdu; // 0.1f
        f[0] = c0_1;
        bozo::fcompare(ctx, bozo::ps2f::lt(sparkLength, c0_1));
        call.leave(v0, 0xffffffff);
        if (bozo::fcond(ctx))
            goto done;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, dirDotNormal));
        if (!bozo::fcond(ctx))
            goto make;
    }
    call.leave(v0, 0xffffffff);
    goto done;
make:
    {
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kParticleInitFx, kSlotTaken, {argIn(a0, 0x1c)})) return;
    }
slotTaken:
    sparkSlot.setFull(call.reg64(v0));
    slot = sparkSlot;
    call.leave(v0, 0xffffffff);
    call.leave(v1, 0x2e80);
    if (sparkSlot.full() == 0xffffffffffffffffull)
        goto done;
    call.leave(v0, 0x680000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slot, call.reg(v1)));
    {
        // fx;
        const uint64_t zAxis = sparkDir.full();
        dirDotNormal = dirDotNormal ^ 0x80000000;
        const uint32_t sparkFx = call.reg(v1) + sym::fx.address;
        const uint32_t matrix = sparkFx + 0x2d10;
        const uint32_t trailAt = sparkFx + 0x2cf0;
        call.leave(v0, sym::fx.address);
        call.leave(a0, matrix);
        call.leave64(a1, zAxis);
        startAt = trailAt;
        matrixAt = matrix;
        sparkParticle = sparkFx;
        particle = sparkParticle;
    }
    if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
matrixMade:
    if (call.callGuest(8, kMathfCopyVector, kPosCopied, {argIn(a0, particle + 0x2c90), argIn64(a1, scrapePos.full())})) return;
posCopied:
    if (call.callGuest(8, kMathfSubVector, kStartSet, {argIn64(a1, scrapePos.full()), argIn64(a2, acrossAt.full()), argIn64(a0, startAt.full())})) return;
startSet:
    {
        const uint32_t acrossX3 = as<ParticleScrapeSparksFrame>(call.sp())->acrossX;
        const uint32_t acrossY2 = as<ParticleScrapeSparksFrame>(call.sp())->acrossY;
        const uint32_t acrossXSq = bozo::fmul(ctx, acrossX3, acrossX3);
        const uint32_t acrossZ2 = as<ParticleScrapeSparksFrame>(call.sp())->acrossZ;
        const uint32_t acrossYSq = bozo::fmul(ctx, acrossY2, acrossY2);
        as<Fx>(particle)->offset = startAt;
        const uint32_t acrossZSq = bozo::fmul(ctx, acrossZ2, acrossZ2);
        const uint32_t acrossXYSq = bozo::fadd(ctx, acrossXSq, acrossYSq);
        const uint32_t acrossLengthSq = bozo::fadd(ctx, acrossXYSq, acrossZSq);
        const uint32_t root = bozo::fsqrt(ctx, acrossLengthSq);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        as<Fx>(particle)->orientation = matrixAt;
        f[0] = root;
        f[1] = acrossXYSq;
        f[2] = acrossYSq;
        f[12] = acrossLengthSq;
    }
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kLength)) return;
    }
length:
    {
        {
            const uint32_t scrapeStrength = bozo::fmul(ctx, dirDotNormal, sqrtfLength);
            c0_125 = 0x3e000000u;
            const uint32_t strengthTimes3 = bozo::fmul(ctx, scrapeStrength, 0x40400000u);
            two = 0x40000000u;
            const uint32_t strengthTimes4 = bozo::fmul(ctx, scrapeStrength, 0x40800000u);
            f[0] = strengthTimes3;
            f[1] = strengthTimes4;
            f[4] = two;
        }
        const uint32_t kind = as<Fx>(particle)->kind;
        const uint32_t flags = as<Fx>(particle)->flags;
        spreadMin = bozo::fmul(ctx, sparkLength, c0_125);
        f[2] = spreadMin;
        lifeTruncated = bozo::ps2f::toInt(f[0]);
        f[3] = lifeTruncated;
        const uint32_t lifeTicks = lifeTruncated;
        const uint32_t kindMinus1 = kind - 0x1;
        emitRate = bozo::fadd(ctx, f[1], two);
        f[1] = emitRate;
        // NoOffset;
        // Up;
        const uint64_t flags2 = wide(flags) | 0x40ull;
        const uint32_t lifetime = lifeTicks + 3;
        as<Fx>(particle)->spreadMin = spreadMin;
        kindMinus1Below9 = wide(kindMinus1) < 0x9ull;
        as<Fx>(particle)->spreadMax = sparkLength;
        as<Fx>(particle)->life = 2u;
        as<Fx>(particle)->emitRate = emitRate;
        as<Fx>(particle)->lifetime = lifetime;
        as<Fx>(particle)->attachAt = sym::NoOffset.address;
        as<Fx>(particle)->attachMatrix = sym::Up.address;
        as<Fx>(particle)->flags = static_cast<uint32_t>(flags2);
        as<Fx>(particle)->speedMin = spreadMin;
        as<Fx>(particle)->speedMax = sparkLength;
        as<Fx>(particle)->startDelay = 0;
        call.leave(at, 0x40000000);
        call.leave(v0, lifetime);
        call.leave(v1, 2);
        call.leave64(a0, flags2);
        call.leave(a1, sym::Up.address);
        call.leave(a2, sym::NoOffset.address);
        call.leave(a3, kindMinus1Below9);
        call.leave(t0, kindMinus1);
    }
    if (wide(kindMinus1Below9) == 0)
        goto spritePacket;
    {
        const uint32_t kindOffset = call.reg(t0) << 2;
        const uint32_t jumpEntryAt = kindOffset + 0x4f3170u;
        jtParticleArcType = fieldAt<&GameConst::jtParticleArcType>(jumpEntryAt);
        call.leave(v0, 0x4f3170u);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, jtParticleArcType);
    }
    {
        const uint32_t target = jtParticleArcType;
        switch (target) { case 0x1e6ffc: goto linePacket; case 0x1e703c: goto spritePacket; case 0x1e700c: goto texSpritePacket; case 0x1e704c: goto stripePacket; case 0x1e701c: goto sprinePacket; case 0x1e702c: goto kitePacket; case 0x1e7054: goto stripeReady; default: break; }
        call.jumpGuest(target);
        return;
    }
linePacket:
    if (call.callGuest(8, kLinePacketInit, kLineReady, {argIn64(a0, sparkParticle.full())})) return;
lineReady:
    call.move(v0, s3);
    goto done;
texSpritePacket:
    if (call.callGuest(8, kTexSpritePacketInit, kTexSpriteReady, {argIn64(a0, sparkParticle.full())})) return;
texSpriteReady:
    call.move(v0, s3);
    goto done;
sprinePacket:
    if (call.callGuest(8, kSprinePacketInit, kSprineReady, {argIn64(a0, sparkParticle.full())})) return;
sprineReady:
    call.move(v0, s3);
    goto done;
kitePacket:
    if (call.callGuest(8, kKitePacketInit, kKiteReady, {argIn64(a0, sparkParticle.full())})) return;
kiteReady:
    call.move(v0, s3);
    goto done;
spritePacket:
    if (call.callGuest(8, kSpritePacketInit, kSpriteReady, {argIn64(a0, sparkParticle.full())})) return;
spriteReady:
    call.move(v0, s3);
    goto done;
stripePacket:
    if (call.callGuest(8, kStripePacketInit, kStripeReady, {argIn64(a0, sparkParticle.full())})) return;
stripeReady:
    call.move(v0, s3);
done:
    call.leave64(ra, as<ParticleScrapeSparksFrame>(call.sp())->savedRa);
    call.leave64(s5, as<ParticleScrapeSparksFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleScrapeSparksFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleScrapeSparksFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleScrapeSparksFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleScrapeSparksFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleScrapeSparksFrame>(call.sp())->savedS0);
    f[21] = as<ParticleScrapeSparksFrame>(call.sp())->savedF21;
    f[20] = as<ParticleScrapeSparksFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x1e6da8, 0x1e6df0u, 0x1e6e04u, 0x1e6e18u, 0x1e6e6cu, 0x1e6eb4u, 0x1e6eecu, 0x1e6ef8u, 0x1e6f08u, 0x1e6f48u, 0x1e7004u, 0x1e7014u, 0x1e7024u, 0x1e7034u, 0x1e7044u, 0x1e7054u);

// void particleEmitFromBurningMan(_ParticleType *type, int count, int steps, float t, float dt, _fvector *drift,
// _fvector *min, _fvector *max): sets up the type's last count particles (index from +0x2e70 - count up to
// +0x2e70) on the burning man's skeleton. Per particle a random bone j (seed = seed * 0x41c64e6d + 0x3039 by
// __muldi3, (seed >> 9) & 15; 5, 11 and 14 or more become 12) and a random r in [0, 1) (the seed's bits >> 9 under 1.0's
// exponent, less 1): the point r along bone j..j+1 of the old skeleton (burningManSkelOld, 0x6878a0, 16 bytes a
// joint) at sp+0 and of the new one (burningManSkelNew, 0x6877b0) at sp+0x10. Its velocity (+0x2e64 list, 16 bytes
// apiece) = (new - old) / steps - drift, its position (+0x2e60 list) = old + (new - old) * t with +0xc = the type's
// +0x2d98, then t += dt; its halfword at +0x2940 + 2i = 0 and its byte at +0x2b40 + i = (seed >> 16) & 3. Last min and
// max = the new skeleton's joint 12 (+0xc0) -/+ 6.0.
// s4 type, s3 the index, s2 its position, s5 its velocity, s0 its byte, s1 the bone, s6 drift, fp type + 0x2940,
// s7 type + 0x2b40, f20 t, f22 dt, f21 steps (float), f13 1 / steps; min and max kept at sp+0x20 / sp+0x24.
TMB_ROUTINE(0x1e3960, "particleEmitFromBurningMan__FP13_ParticleTypeiiffP8_fvectorT5T5", calls, none)
{
    uint32_t burningManSkelNew;
    uint32_t burningManSkelNew10;
    uint32_t newAlongZ;
    uint32_t oldAlongZ;
    uint32_t newAlongY;
    uint32_t burningManSkelNew11;
    uint32_t boundsMinX;
    uint32_t burningManSkelNew12;
    uint32_t boundsMinY;
    uint32_t burningManSkelNew2;
    uint32_t burningManSkelNew4;
    uint32_t burningManSkelOld2;
    uint32_t burningManSkelOld4;
    uint32_t burningManSkelOld5;
    uint32_t burningManSkelOld6;
    uint32_t driftX;
    uint64_t randomBone;
    uint32_t anyToEmit;
    uint32_t moreParticles;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMuldi3 = 0x217ae8, kBoneRandom = 0x1e3a00, kAlongRandom = 0x1e3a4c, kByteRandom = 0x1e3c08, kParticle = 0x1e39f0
    };
    const RegVar seedProduct{call, v0}; // v0, role 2,5,7
    const RegVar ageBase{call, fp}; // fp
    const RegVar randomByteSlot{call, s0}; // s0
    const RegVar boneIndex{call, s1}; // s1
    const RegVar positionSlot{call, s2}; // s2
    const RegVar particleIndex{call, s3}; // s3
    const RegVar emitType{call, s4}; // s4
    const RegVar velocitySlot{call, s5}; // s5
    const RegVar driftAt{call, s6}; // s6
    const RegVar flagBytes{call, s7}; // s7
    uint32_t randomByteAddr = randomByteSlot; // what s0 holds (a resume re-enters here)
    uint32_t positionCursor = positionSlot; // what s2 holds (a resume re-enters here)
    uint32_t particleType = emitType; // what s4 holds (a resume re-enters here)
    uint32_t velocityCursor = velocitySlot; // what s5 holds (a resume re-enters here)
    uint32_t driftVector = driftAt; // what s6 holds (a resume re-enters here)
    uint32_t randomByteTable = flagBytes; // what s7 holds (a resume re-enters here)
    uint32_t particleAges = ageBase; // what fp holds (a resume re-enters here)
    uint32_t bone = boneIndex; // what s1 holds (a resume re-enters here)
    uint32_t index = particleIndex; // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &timeStep = f[13]; // f13, role 0
    uint32_t &invSteps = f[13]; // f13, role 3
    uint32_t &emitTime = f[20]; // f20
    uint32_t &stepCount = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kParticle:
        goto particle;
    case kBoneRandom:
        goto boneRandom;
    case kAlongRandom:
        goto alongRandom;
    case kByteRandom:
        goto byteRandom;
    default:
        return;
    }
    call.open64(0xf0, {{s6, 0x90}, {s5, 0x80}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s1, 0x40}, {s0, 0x30}});
    {
        const uint64_t steps = call.reg64(a2);
        const uint64_t drift = call.reg64(a3);
        const uint64_t fx = call.reg64(a0);
        as<ParticleEmitFromBurningManFrame>(call.sp())->savedF22 = f[22];
        as<ParticleEmitFromBurningManFrame>(call.sp())->savedF20 = f[20];
        f[22] = timeStep;
        emitTime = f[12];
        as<ParticleEmitFromBurningManFrame>(call.sp())->savedF21 = f[21];
        const uint32_t count = as<Fx>(static_cast<uint32_t>(fx))->count;
        const uint32_t positions = as<Fx>(static_cast<uint32_t>(fx))->positions;
        const uint32_t velocities = as<Fx>(static_cast<uint32_t>(fx))->velocities;
        const uint32_t firstIndex = count - call.reg(a1);
        const uint32_t firstOffset = firstIndex << 4;
        as<ParticleEmitFromBurningManFrame>(call.sp())->minOut = call.reg(t0);
        const uint32_t firstVelocity = velocities + firstOffset;
        as<ParticleEmitFromBurningManFrame>(call.sp())->maxOut = call.reg(t1);
        anyToEmit = static_cast<int64_t>(wide(firstIndex)) < static_cast<int64_t>(wide(count));
        const uint32_t firstPosition = positions + firstOffset;
        call.leave(v0, anyToEmit);
        call.leave(v1, velocities);
        call.leave(a0, firstOffset);
        call.leave(a2, positions);
        call.leave64(t2, steps);
        positionSlot = firstPosition;
        positionCursor = positionSlot;
        particleIndex = firstIndex;
        index = particleIndex;
        emitType.setFull(fx);
        particleType = emitType;
        velocitySlot = firstVelocity;
        velocityCursor = velocitySlot;
        driftAt.setFull(drift);
        driftVector = driftAt;
    }
    if (wide(anyToEmit) == 0)
        goto bounds;
    stepCount = call.reg(t2);
    stepCount = bozo::ps2f::fromInt(stepCount);
    ageBase = particleType + 0x2940;
    particleAges = ageBase;
    flagBytes = particleType + 0x2b40;
    randomByteTable = flagBytes;
particle:
    {
        const uint64_t seed = sdata->seed;
        if (call.callGuest(8, kMuldi3, kBoneRandom, {argIn64(a0, seed), argIn64(a1, 0x41c64e6dull)})) return;
    }
boneRandom:
    {
        const uint64_t seed2 = seedProduct.full() + 0x3039ull;
        const uint64_t boneBits = seed2 >> 9;
        const uint64_t boneNibble = boneBits & 0xfull;
        const uint64_t boneShifted = boneNibble << 32;
        randomBone = static_cast<uint64_t>(static_cast<int64_t>(boneShifted) >> 32);
        sdata->seed = seed2;
        call.leave64(v0, boneNibble);
        call.leave(v1, 5);
        call.leave64(a0, seed2);
        call.leave64(t1, seed2);
        boneIndex.setFull(randomBone);
        bone = boneIndex;
    }
    if (randomBone != 5ull)
    {
        {
            const bool c = randomBone == 0xbull;
            call.leave(v0, static_cast<int64_t>(randomBone) < 14);
            if (c)
                goto bone12;
        }
        if (call.reg64(v0) != 0)
            goto boneChosen;
    }
bone12:
    boneIndex = 0xc;
    bone = boneIndex;
boneChosen:
    {
        const uint32_t randomByteAt = randomByteTable + index;
        call.leave64(a1, 0x41c64e6dull);
        randomByteSlot = randomByteAt;
        randomByteAddr = randomByteSlot;
    }
    if (call.callGuest(8, kMuldi3, kAlongRandom)) return;
alongRandom:
    // type: s5 FVector
    // type: s2 FVector
    {
        const uint64_t seed3 = seedProduct.full() + 0x3039ull;
        const uint32_t nextBone = bone + 1;
        const uint64_t alongBits = seed3 >> 9;
        // burningManSkelOld;
        const uint32_t nextJointOffset = nextBone << 4;
        const uint32_t jointOffset = bone << 4;
        // burningManSkelNew;
        const uint32_t newNextJoint = nextJointOffset + sym::burningManSkelNew.address;
        const uint64_t alongMantissa = alongBits & 0x7fffffull;
        const uint32_t newJoint = jointOffset + sym::burningManSkelNew.address;
        burningManSkelNew = element<&GameBss::burningManSkelNew>(newJoint);
        const uint64_t alongOneToTwo = alongMantissa | 0x3f800000ull;
        burningManSkelNew10 = element<&GameBss::burningManSkelNew>(newNextJoint);
        const uint64_t alongShifted = alongOneToTwo << 32;
        const uint64_t alongFloat = static_cast<uint64_t>(static_cast<int64_t>(alongShifted) >> 32);
        const uint32_t oldNextJoint = nextJointOffset + sym::burningManSkelOld.address;
        const uint32_t oldJoint = jointOffset + sym::burningManSkelOld.address;
        {
            const uint32_t alongRand = static_cast<uint32_t>(alongFloat);
            burningManSkelOld2 = element<&GameBss::burningManSkelOld>(oldJoint);
            const uint32_t newBoneX = bozo::fsub(ctx, burningManSkelNew10, burningManSkelNew);
            const uint32_t burningManSkelOld3 = element<&GameBss::burningManSkelOld>(oldNextJoint);
            const uint32_t alongBone = bozo::fsub(ctx, alongRand, 0x3f800000u);
            burningManSkelOld4 = element<&GameBss::burningManSkelOld>(oldJoint + 0x8);
            const uint32_t stepReciprocal = bozo::fdiv(ctx, 0x3f800000u, stepCount);
            const uint32_t oldBoneX = bozo::fsub(ctx, burningManSkelOld3, burningManSkelOld2);
            burningManSkelNew2 = element<&GameBss::burningManSkelNew>(newJoint + 0x8);
            const uint32_t newAlongX = bozo::fmul(ctx, alongBone, newBoneX);
            burningManSkelOld5 = element<&GameBss::burningManSkelOld>(oldNextJoint + 0x8);
            burningManSkelOld6 = element<&GameBss::burningManSkelOld>(oldJoint + 0x4);
            f[0] = alongBone;
            f[2] = oldBoneX;
            f[3] = newAlongX;
            invSteps = stepReciprocal;
        }
        const uint32_t ageOffset = index << 1;
        {
            const uint32_t oldAlongX = bozo::fmul(ctx, f[0], f[2]);
            const uint32_t burningManSkelOld7 = element<&GameBss::burningManSkelOld>(oldNextJoint + 0x4);
            const uint32_t burningManSkelNew3 = element<&GameBss::burningManSkelNew>(newNextJoint + 0x8);
            const uint32_t newBonePointX = bozo::fadd(ctx, burningManSkelNew, f[3]);
            burningManSkelNew4 = element<&GameBss::burningManSkelNew>(newJoint + 0x4);
            const uint32_t oldBoneZ = bozo::fsub(ctx, burningManSkelOld5, burningManSkelOld4);
            const uint32_t burningManSkelNew5 = element<&GameBss::burningManSkelNew>(newNextJoint + 0x4);
            const uint32_t oldBonePointX = bozo::fadd(ctx, burningManSkelOld2, oldAlongX);
            driftX = std::bit_cast<uint32_t>(as<FVector>(driftVector)->x);
            const uint32_t oldBoneY = bozo::fsub(ctx, burningManSkelOld7, burningManSkelOld6);
            const uint32_t newBoneZ = bozo::fsub(ctx, burningManSkelNew3, burningManSkelNew2);
            as<ParticleEmitFromBurningManFrame>(call.sp())->newPointX = newBonePointX;
            const uint32_t newBoneY = bozo::fsub(ctx, burningManSkelNew5, burningManSkelNew4);
            as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointX = oldBonePointX;
            const uint32_t pointDeltaX = bozo::fsub(ctx, newBonePointX, oldBonePointX);
            sdata->seed = seed3;
            const uint32_t oldAlongY = bozo::fmul(ctx, f[0], oldBoneY);
            f[1] = pointDeltaX;
            f[4] = oldAlongY;
            f[5] = newBoneY;
            f[6] = oldBoneZ;
            f[7] = newBoneZ;
            f[9] = oldBonePointX;
        }
        const uint32_t fxParticleAge = particleAges + ageOffset;
        // type: fxParticleAge FxParticleAge
        newAlongZ = bozo::fmul(ctx, f[0], f[7]);
        f[7] = newAlongZ;
        oldAlongZ = bozo::fmul(ctx, f[0], f[6]);
        f[6] = oldAlongZ;
        newAlongY = bozo::fmul(ctx, f[0], f[5]);
        const uint32_t nextIndex = index + 1;
        {
            const uint32_t stepDeltaX = bozo::fmul(ctx, f[1], invSteps);
            const uint32_t oldBonePointY = bozo::fadd(ctx, burningManSkelOld6, f[4]);
            const uint32_t newBonePointY = bozo::fadd(ctx, burningManSkelNew4, newAlongY);
            const uint32_t oldBonePointZ = bozo::fadd(ctx, burningManSkelOld4, oldAlongZ);
            const uint32_t newBonePointZ = bozo::fadd(ctx, burningManSkelNew2, newAlongZ);
            as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointY = oldBonePointY;
            const uint32_t velocityX = bozo::fsub(ctx, stepDeltaX, driftX);
            as<ParticleEmitFromBurningManFrame>(call.sp())->newPointY = newBonePointY;
            as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointZ = oldBonePointZ;
            as<ParticleEmitFromBurningManFrame>(call.sp())->newPointZ = newBonePointZ;
            as<FVector>(velocityCursor)->x = std::bit_cast<float>(static_cast<uint32_t>(velocityX));
            const uint32_t oldPointY = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointY;
            const uint32_t newPointY = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointY;
            const uint32_t driftY = std::bit_cast<uint32_t>(as<FVector>(driftVector)->y);
            const uint32_t pointDeltaY = bozo::fsub(ctx, newPointY, oldPointY);
            const uint32_t stepDeltaY = bozo::fmul(ctx, pointDeltaY, invSteps);
            const uint32_t velocityY = bozo::fsub(ctx, stepDeltaY, driftY);
            as<FVector>(velocityCursor)->y = std::bit_cast<float>(static_cast<uint32_t>(velocityY));
            const uint32_t oldPointZ = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointZ;
            const uint32_t newPointZ = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointZ;
            const uint32_t driftZ = std::bit_cast<uint32_t>(as<FVector>(driftVector)->z);
            const uint32_t pointDeltaZ = bozo::fsub(ctx, newPointZ, oldPointZ);
            const uint32_t stepDeltaZ = bozo::fmul(ctx, pointDeltaZ, invSteps);
            const uint32_t velocityZ = bozo::fsub(ctx, stepDeltaZ, driftZ);
            as<FVector>(velocityCursor)->z = std::bit_cast<float>(static_cast<uint32_t>(velocityZ));
            f[8] = oldBonePointY;
            f[10] = newBonePointY;
            f[11] = oldBonePointZ;
            f[12] = newBonePointZ;
        }
        const uint32_t nextVelocity = velocityCursor + 0x10;
        {
            const uint32_t oldPointX = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointX;
            const uint32_t newPointX = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointX;
            const uint32_t travelX = bozo::fsub(ctx, newPointX, oldPointX);
            const uint32_t travelledX = bozo::fmul(ctx, travelX, emitTime);
            const uint32_t positionX = bozo::fadd(ctx, oldPointX, travelledX);
            as<FVector>(positionCursor)->x = std::bit_cast<float>(static_cast<uint32_t>(positionX));
            const uint32_t oldPointY2 = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointY;
            const uint32_t newPointY2 = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointY;
            const uint32_t travelY = bozo::fsub(ctx, newPointY2, oldPointY2);
            const uint32_t travelledY = bozo::fmul(ctx, travelY, emitTime);
            const uint32_t positionY = bozo::fadd(ctx, oldPointY2, travelledY);
            as<FVector>(positionCursor)->y = std::bit_cast<float>(static_cast<uint32_t>(positionY));
            const uint32_t oldPointZ2 = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointZ;
            const uint32_t newPointZ2 = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointZ;
            as<FxParticleAge>(fxParticleAge)->ticks = 0;
            const uint32_t travelZ = bozo::fsub(ctx, newPointZ2, oldPointZ2);
            const uint32_t travelledZ = bozo::fmul(ctx, travelZ, emitTime);
            const uint32_t nextEmitTime = bozo::fadd(ctx, emitTime, f[22]);
            const uint32_t positionZ = bozo::fadd(ctx, oldPointZ2, travelledZ);
            as<FVector>(positionCursor)->z = std::bit_cast<float>(static_cast<uint32_t>(positionZ));
            const uint32_t sizeMin = as<Fx>(particleType)->sizeMin;
            as<FVector>(positionCursor)->w = std::bit_cast<float>(static_cast<uint32_t>(sizeMin));
            f[0] = sizeMin;
            f[1] = positionZ;
            f[2] = positionY;
            emitTime = nextEmitTime;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, fxParticleAge);
        call.leave64(v1, alongFloat);
        call.leave64(a0, seed3);
        call.leave64(a1, 0x41c64e6dull);
        call.leave(a2, oldJoint);
        call.leave(a3, newJoint);
        call.leave(t0, newNextJoint);
        call.leave64(t1, seed3);
        particleIndex = nextIndex;
        index = particleIndex;
        velocitySlot = nextVelocity;
        velocityCursor = velocitySlot;
    }
    if (call.callGuest(8, kMuldi3, kByteRandom)) return;
byteRandom:
    {
        const uint64_t seed4 = seedProduct.full() + 0x3039ull;
        const uint64_t byteBits = seed4 >> 16;
        sdata->seed = seed4;
        const uint64_t twoBits = byteBits & 0x3ull;
        const uint64_t randomBits = twoBits & 0xffull;
        element<&Fx::randomBits>(randomByteAddr) = static_cast<uint32_t>(randomBits);
        const uint32_t count2 = as<Fx>(particleType)->count;
        moreParticles = static_cast<int64_t>(particleIndex.full()) < static_cast<int64_t>(wide(count2));
        const uint32_t nextPosition = positionCursor + 0x10;
        call.leave(v0, moreParticles);
        call.leave64(v1, randomBits);
        positionSlot = nextPosition;
        positionCursor = positionSlot;
    }
    if (wide(moreParticles) != 0)
    {
        if (call.checkpoint(32, kParticle)) return;
        goto particle;
    }
bounds:
    {
        f[2] = 0x40c00000u;
        // burningManSkelNew;
        const uint64_t savedRa = as<ParticleEmitFromBurningManFrame>(call.sp())->savedRa;
        burningManSkelNew11 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc0);
        const uint32_t fVector = as<ParticleEmitFromBurningManFrame>(call.sp())->minOut;
        // type: fVector FVector
        boundsMinX = bozo::fsub(ctx, burningManSkelNew11, 0x40c00000u);
        const uint64_t savedFp = as<ParticleEmitFromBurningManFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS6;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(boundsMinX));
        const uint64_t savedS5 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS5;
        burningManSkelNew12 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc4);
        const uint64_t savedS4 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS4;
        boundsMinY = bozo::fsub(ctx, burningManSkelNew12, 0x40c00000u);
        const uint64_t savedS3 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS1;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(boundsMinY));
        const uint64_t savedS0 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS0;
        {
            const uint32_t burningManSkelNew6 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc8);
            const uint32_t savedF22 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedF22;
            const uint32_t boundsMinZ = bozo::fsub(ctx, burningManSkelNew6, 0x40c00000u);
            const uint32_t savedF21 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedF21;
            const uint32_t savedF20 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedF20;
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(boundsMinZ));
            f[20] = savedF20;
            f[21] = savedF21;
            f[22] = savedF22;
        }
        const uint32_t fVector2 = as<ParticleEmitFromBurningManFrame>(call.sp())->maxOut;
        {
             // type: fVector2 FVector
            const uint32_t burningManSkelNew7 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc0);
            const uint32_t boundsMaxX = bozo::fadd(ctx, burningManSkelNew7, 0x40c00000u);
            as<FVector>(fVector2)->x = std::bit_cast<float>(static_cast<uint32_t>(boundsMaxX));
            const uint32_t burningManSkelNew8 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc4);
            const uint32_t boundsMaxY = bozo::fadd(ctx, burningManSkelNew8, 0x40c00000u);
            as<FVector>(fVector2)->y = std::bit_cast<float>(static_cast<uint32_t>(boundsMaxY));
            const uint32_t burningManSkelNew9 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc8);
            const uint32_t boundsMaxZ = bozo::fadd(ctx, burningManSkelNew9, 0x40c00000u);
            as<FVector>(fVector2)->z = std::bit_cast<float>(static_cast<uint32_t>(boundsMaxZ));
            f[0] = boundsMaxY;
            f[1] = boundsMaxZ;
        }
        call.leave(at, 0x40c00000);
        call.leave(v0, sym::burningManSkelNew.address);
        call.leave(v1, fVector2);
        randomByteSlot.setFull(savedS0);
        randomByteAddr = randomByteSlot;
        boneIndex.setFull(savedS1);
        bone = boneIndex;
        positionSlot.setFull(savedS2);
        positionCursor = positionSlot;
        particleIndex.setFull(savedS3);
        index = particleIndex;
        emitType.setFull(savedS4);
        particleType = emitType;
        velocitySlot.setFull(savedS5);
        velocityCursor = velocitySlot;
        driftAt.setFull(savedS6);
        driftVector = driftAt;
        flagBytes.setFull(savedS7);
        randomByteTable = flagBytes;
        ageBase.setFull(savedFp);
        particleAges = ageBase;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1e3960, 0x1e39f0u, 0x1e3a00u, 0x1e3a4cu, 0x1e3c08u);

// int particleElectricArc(_fvector *from, _fvector *to, unsigned int colour0, unsigned int colour1, float radius,
// float size, float spread, float thickness, int count, unsigned int seed, unsigned int life): takes a free effect
// slot (fxInactiveTop, -1 returned when none; unlinked from fxList's 12-byte entries and pushed on fxActiveTop as in
// particleFlatArcs) and makes it an electric arc (+0x2e40 = 6) of count point pairs: +0x2e48 = 12, +0x2e4c = 2,
// +0x2e58 = 0x48, +0x2e2a = life (halfword), +0x2d98 = size, +0x2d8c = f15, +0x2e70 = count, +0x2e10 = +0x2e5c = 0.
// dir = to - from (mathfSubVector into sp), len = mathfNormalize(dir), the matrix sp+0x20 from
// utilGenerateMatrixFromZvector(dir). When (double)spread < 0.067 (__fptodp, __dpcmp with the double at 0x4f3198) the
// position +0x2c80 is the middle of from and to with +0x2c8c = len / 2, else from with +0x2c8c = len. The point list
// +0x2e60 (16-aligned after the particle + 0xc): per pair a direction in a cone from the seed's own generator (seed =
// seed * 0x41c64e6d + 0x3039, bits >> 9 under an exponent): z = 1 + spread * ([2, 4) - 4), r = sqrt(1 - z * z) (sqrtf
// on a NaN), angle = ([1, 2) - 1.5) * 2pi (0x4fa704), (sinf * r, cosf * r, z, 1) at sp+0x10 turned by the matrix
// (0x1da298) into sp; the first point is from + that * radius (radius above 0, else from), the second from + that *
// len; both get +0xc = a random [1, 2). Then electricArcPacketBuild(particle, 0, &colours (sp+0x60)). Returns the
// slot. s6 from, s3 the particle, s1 the point, s7 the pair, s4 the seed, s0 / s5 / s2 the generator's constants, fp
// the [1, 2) random's bits, f24 len, f25 radius, f26 spread, f21 r, f22 z, f20 the angle (then +0xc), f23 1.0;
// sp+0x70 count, sp+0x74 the slot, sp+0x78 the matrix, sp+0x7c the cone vector, sp+0x80 the colours.
TMB_ROUTINE(0x1e74c0, "particleElectricArc__FP8_fvectorT0UiUiffffiUiUi", calls, none)
{
    uint32_t x;
    uint32_t x2;
    uint32_t lightningStart_805;
    uint32_t twoPi;
    uint32_t coneX2;
    uint32_t coneY;
    uint32_t fxActiveTop;
    uint32_t effectSlot3;
    uint64_t fromVector;
    uint64_t toVector;
    uint64_t colour02;
    uint64_t colour1;
    uint32_t fxListBase;
    uint32_t nextFieldAt;
    uint32_t fxInactiveTop;
    uint32_t fxList2;
    uint32_t pairCount2;
    uint64_t seedMultiplier;
    uint32_t seedStep1;
    uint32_t morePairs;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilGenerateMatrixFromZvector = 0x1df9d8, kElectricArcPacketBuild = 0x1e22f0, kCosf = 0x2138b0, kSinf = 0x213aa0, kSqrtf = 0x2142d0, kDpcmp = 0x218540, kFptodp = 0x219b38, kDirection = 0x1e7618, kLength = 0x1e7624, kMatrixMade = 0x1e763c, kSpreadDouble = 0x1e7644, kSpreadCompared = 0x1e7654, kRadiusSqrtf = 0x1e777c, kSine = 0x1e77b8, kCosine = 0x1e77c8, kTurned = 0x1e77e8, kInnerScaled = 0x1e780c, kInnerPlaced = 0x1e781c, kInnerSet = 0x1e7830, kOuterScaled = 0x1e7850, kOuterPlaced = 0x1e7860, kBuilt = 0x1e7894, kPair = 0x1e7700
    };
    const RegVar slotEntryOffset{call, a2}; // a2, role 1
    const RegVar prevFieldBase{call, t1}; // t1, role 2
    const RegVar spreadCmp{call, v0}; // v0, role 12
    const RegVar seedProduct{call, v0}; // v0, role 16
    const RegVar toPoint{call, s0}; // s0, role 1
    const RegVar lcgFactor{call, s0}; // s0, role 2
    const RegVar innerPoint{call, s1}; // s1, role 1,3
    const RegVar outerPoint{call, s1}; // s1, role 2
    const RegVar unitRandomWord{call, fp}; // fp
    const RegVar arcEffect{call, s3}; // s3
    const RegVar arcSeed{call, s4}; // s4
    const RegVar arcStart{call, s6}; // s6
    const RegVar pairNumber{call, s7}; // s7
    uint32_t fromPoint = arcStart; // what s6 holds (a resume re-enters here)
    uint32_t pairIndex = pairNumber; // what s7 holds (a resume re-enters here)
    uint32_t unitRandom = unitRandomWord; // what fp holds (a resume re-enters here)
    uint32_t healthStand = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t particle = arcEffect; // what s3 holds (a resume re-enters here)
    uint32_t seed = arcSeed; // what s4 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pairRandom = f[20]; // f20, role 2
    uint32_t &arcCenterZ = f[0]; // f0, role 8
    uint32_t &sinAngle = f[0]; // f0, role 12
    uint32_t &cosAngle = f[0]; // f0, role 14
    uint32_t &size = f[13]; // f13, role 0
    uint32_t &thickness = f[15]; // f15, role 0
    uint32_t &coneRadius = f[21]; // f21
    uint32_t &arcLength = f[24]; // f24
    uint32_t &startRadius = f[25]; // f25
    uint32_t &spread = f[26]; // f26
    switch (call.from)
    {
    case 0:
        break;
    case kDirection:
        goto direction;
    case kLength:
        goto length;
    case kMatrixMade:
        goto matrixMade;
    case kSpreadDouble:
        goto spreadDouble;
    case kSpreadCompared:
        goto spreadCompared;
    case kPair:
        goto pair;
    case kRadiusSqrtf:
        goto radiusSqrtf;
    case kSine:
        goto sine;
    case kCosine:
        goto cosine;
    case kTurned:
        goto turned;
    case kInnerScaled:
        goto innerScaled;
    case kInnerPlaced:
        goto innerPlaced;
    case kInnerSet:
        goto innerSet;
    case kOuterScaled:
        goto outerScaled;
    case kOuterPlaced:
        goto outerPlaced;
    case kBuilt:
        goto built;
    default:
        return;
    }
    call.open64(0x170, {{s6, 0xf0}, {s4, 0xd0}, {s0, 0x90}, {ra, 0x120}, {fp, 0x110}, {s7, 0x100}, {s5, 0xe0}, {s3, 0xc0}, {s2, 0xb0}, {s1, 0xa0}});
    {
        fxInactiveTop = sdata->fxInactiveTop;
        colour1 = call.reg64(a3);
        fromVector = call.reg64(a0);
        colour02 = call.reg64(a2);
        as<ParticleElectricArcFrame>(call.sp())->savedF26 = f[26];
        toVector = call.reg64(a1);
        as<ParticleElectricArcFrame>(call.sp())->savedF25 = f[25];
        spread = f[14];
        startRadius = f[12];
        const uint64_t seed2 = call.reg64(t1);
        as<ParticleElectricArcFrame>(call.sp())->savedF24 = f[24];
        as<ParticleElectricArcFrame>(call.sp())->savedF23 = f[23];
        as<ParticleElectricArcFrame>(call.sp())->savedF22 = f[22];
        as<ParticleElectricArcFrame>(call.sp())->savedF21 = f[21];
        as<ParticleElectricArcFrame>(call.sp())->savedF20 = f[20];
        as<ParticleElectricArcFrame>(call.sp())->effectSlot = fxInactiveTop;
        as<ParticleElectricArcFrame>(call.sp())->pairCount = call.reg(t0);
        call.leave(v0, fxInactiveTop);
        call.leave(a3, 0xffffffffu);
        call.leave64(t5, colour02);
        call.leave64(t6, colour1);
        toPoint.setFull(toVector);
        healthStand = toPoint;
        arcSeed.setFull(seed2);
        seed = arcSeed;
        arcStart.setFull(fromVector);
        fromPoint = arcStart;
    }
    if (wide(fxInactiveTop) != 0xffffffffffffffffull)
    {
        call.leave(t4, 0xc);
        call.leave(v1, 0x740000);
        slotEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, fxInactiveTop, 0xcu));
        {
            fxListBase = 0x740000u + 0x2f80;
            // fxList;
            const uint32_t nextFieldBase = fxListBase + 8;
            nextFieldAt = slotEntryOffset + nextFieldBase;
            fxList2 = element<&GameBss::fxList>(nextFieldAt);
            sdata->fxInactiveTop = fxList2;
            call.leave(v0, fxList2);
            call.leave(t0, fxListBase);
            call.leave(t3, nextFieldAt);
        }
        if (wide(fxList2) != 0xffffffffffffffffull)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, fxList2, 0xcu));
            {
                const uint32_t previousFieldBase = fxListBase + 4;
                const uint32_t previousFieldAt = call.reg(v0) + previousFieldBase;
                element<&GameBss::fxList>(previousFieldAt) = 0xffffffffu;
                call.leave(v0, previousFieldAt);
                call.leave(t1, previousFieldBase);
            }
        }
        else
        {
            prevFieldBase = fxListBase + 4;
        }
        fxActiveTop = sdata->fxActiveTop;
        call.leave(v0, fxActiveTop);
        call.move(a1, v0);
        if (wide(fxActiveTop) != 0xffffffffffffffffull)
        {
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxActiveTop, 0xcu));
            {
                const uint32_t activePreviousAt = call.reg(v1) + prevFieldBase;
                const uint32_t effectSlot = as<ParticleElectricArcFrame>(call.sp())->effectSlot;
                element<&GameBss::fxList>(activePreviousAt) = effectSlot;
            }
        }
        effectSlot3 = as<ParticleElectricArcFrame>(call.sp())->effectSlot;
        call.leave(v0, effectSlot3);
        call.leave(a0, 0x2e80);
        element<&GameBss::fxList>(nextFieldAt) = call.reg(a1);
        call.leave(v1, 0x680000);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, effectSlot3, 0x2e80u));
        {
            // fx;
            const uint32_t slotPreviousAt = slotEntryOffset + prevFieldBase;
            element<&GameBss::fxList>(slotPreviousAt) = 0xffffffffu;
            const uint32_t inUseAt = slotEntryOffset + fxListBase;
            element<&GameBss::fxList>(inUseAt) = 1u;
            const uint32_t fx3 = call.reg(a0) + sym::fx.address;
            as<Fx>(fx3)->kind = 6u;
            as<Fx>(fx3)->texture = 0xcu;
            const uint64_t dirVectorAt = call.reg64(sp);
            as<Fx>(fx3)->alpha = 0x48u;
            const uint64_t lhs = toVector;
            as<Fx>(fx3)->lifetime = call.reg(t2);
            const uint64_t rhs = fromVector;
            as<Fx>(fx3)->sizeMin = size;
            as<Fx>(fx3)->zScale = thickness;
            as<Fx>(fx3)->colorCount = 2u;
            const uint32_t effectSlot2 = as<ParticleElectricArcFrame>(call.sp())->effectSlot;
            const uint32_t pairCount = as<ParticleElectricArcFrame>(call.sp())->pairCount;
            as<ParticleElectricArcFrame>(call.sp())->colour0 = static_cast<uint32_t>(colour02);
            as<ParticleElectricArcFrame>(call.sp())->colour1 = static_cast<uint32_t>(colour1);
            sdata->fxActiveTop = effectSlot2;
            as<Fx>(fx3)->count = pairCount;
            as<Fx>(fx3)->particleFlags = 0;
            as<Fx>(fx3)->lightFlags = 0;
            call.leave(v0, pairCount);
            call.leave(v1, effectSlot2);
            call.leave64(a0, dirVectorAt);
            call.leave64(a1, lhs);
            call.leave64(a2, rhs);
            call.leave(a3, 0x48);
            arcEffect = fx3;
            particle = arcEffect;
        }
        if (call.callGuest(8, kMathfSubVector, kDirection)) return;
    direction:
        if (call.callGuest(8, kMathfNormalize, kLength, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
    length:
        {
            const uint32_t matrixPtr = call.sp() + offsetof(ParticleElectricArcFrame, arcMatrix);
            arcLength = f[0];
            as<ParticleElectricArcFrame>(call.sp())->matrixPtr = matrixPtr;
            const uint64_t zAxis = call.reg64(sp);
            call.leave(v1, matrixPtr);
            if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade, {argIn(a0, matrixPtr), argIn64(a1, zAxis)})) return;
        }
    matrixMade:
        f[12] = spread;
        if (call.callGuest(8, kFptodp, kSpreadDouble)) return;
    spreadDouble:
        {
            const uint64_t dblArcSpread0067 = fieldAt<&GameConst::dblArcSpread0067>(0x4f0000u + 0x3198);
            const uint64_t lhs2 = call.reg64(v0);
            call.leave(at, 0x4f0000);
            if (call.callGuest(8, kDpcmp, kSpreadCompared, {argIn64(a0, lhs2), argIn64(a1, dblArcSpread0067)})) return;
        }
    spreadCompared:
        if (static_cast<int64_t>(spreadCmp.full()) >= 0)
        {
            f[0] = element<&GameBss::lightningStart_805>(fromPoint);
            goto atFrom;
        }
        x = as<HealthStand>(healthStand)->x;
        x2 = as<HealthStand>(fromPoint)->x;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t endsSumX = bozo::fadd(ctx, x2, x);
            const uint32_t halfLength = bozo::fmul(ctx, arcLength, 0x3f000000u);
            const uint32_t midX = bozo::fmul(ctx, endsSumX, 0x3f000000u);
            as<Fx>(particle)->centerX = midX;
            const uint32_t y = as<HealthStand>(healthStand)->y;
            const uint32_t y2 = as<HealthStand>(fromPoint)->y;
            const uint32_t endsSumY = bozo::fadd(ctx, y2, y);
            const uint32_t midY = bozo::fmul(ctx, endsSumY, 0x3f000000u);
            as<Fx>(particle)->centerY = midY;
            const uint32_t z = as<HealthStand>(healthStand)->z;
            const uint32_t z2 = as<HealthStand>(fromPoint)->z;
            as<Fx>(particle)->radius = halfLength;
            const uint32_t endsSumZ = bozo::fadd(ctx, z2, z);
            const uint32_t midZ = bozo::fmul(ctx, endsSumZ, 0x3f000000u);
            f[0] = midZ;
            f[1] = z;
            f[2] = 0x3f000000u;
            f[3] = halfLength;
        }
        goto positioned;
    }
    call.leave(v0, 0xffffffff);
    goto done;
atFrom:
    as<Fx>(particle)->centerX = f[0];
    lightningStart_805 = element<&GameBss::lightningStart_805>(fromPoint + 0x4);
    f[1] = lightningStart_805;
    as<Fx>(particle)->centerY = lightningStart_805;
    arcCenterZ = element<&GameBss::lightningStart_805>(fromPoint + 0x8);
    as<Fx>(particle)->radius = arcLength;
positioned:
    {
        {
            as<Fx>(particle)->centerZ = arcCenterZ;
            const uint32_t particlePlus12 = particle + 0xc;
            const uint64_t fx2 = wide(particlePlus12) & 0xfffffffffffffff0ull;
            // type: fx2 Fx
            const uint32_t positions = static_cast<uint32_t>(fx2) + 0x10;
            as<Fx>(particle)->positions = positions;
            pairCount2 = as<ParticleElectricArcFrame>(call.sp())->pairCount;
            const uint32_t pairCountReg = pairCount2;
            fVector = positions;
            call.leave(v0, pairCountReg);
            call.leave64(v1, 0xfffffffffffffff0ull);
            innerPoint = positions;
            pairNumber = 0;
            pairIndex = pairNumber;
        }
    }
    if (static_cast<int64_t>(wide(pairCount2)) <= 0)
        goto noPairs;
    {
        const uint32_t conePtr = call.sp() + offsetof(ParticleElectricArcFrame, coneX);
        const uint32_t coloursPtr3 = call.sp() + offsetof(ParticleElectricArcFrame, colour0);
        as<ParticleElectricArcFrame>(call.sp())->conePtr = conePtr;
        as<ParticleElectricArcFrame>(call.sp())->coloursPtr = coloursPtr3;
        call.leave(v0, coloursPtr3);
        call.leave(v1, conePtr);
    }
pair:
    {
        seedMultiplier = 0x41c64e6dull;
        call.leave(a0, 0x40000000);
        lcgFactor.setFull(seedMultiplier);
        healthStand = lcgFactor;
        call.leave(s5, 0x3f800000);
    }
    seedProduct.setFull(bozo::mult(ctx->hi, ctx->lo, seed, static_cast<uint32_t>(seedMultiplier)));
    {
        f[23] = 0x3f800000u;
        seedStep1 = seedProduct + 0x3039;
        call.leave(at, 0x3f800000);
        call.leave(s2, 0x7f0000);
        arcSeed = seedStep1;
        seed = arcSeed;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, seedStep1, static_cast<uint32_t>(seedMultiplier)));
    {
        const uint32_t unitBits = seedStep1 >> 9;
        const uint64_t unitRandomBits = wide(unitBits) | 0x3f800000ull;
        const uint32_t seedStep2 = call.reg(v1) + 0x3039;
        const uint32_t zBits = seedStep2 >> 9;
        const uint64_t zRandom = wide(zBits) | 0x40000000ull;
        {
            const uint32_t zRandFloat = static_cast<uint32_t>(zRandom);
            const uint32_t centeredRand = bozo::fsub(ctx, zRandFloat, 0x40800000u);
            const uint32_t scaledOffset = bozo::fmul(ctx, centeredRand, spread);
            const uint32_t coneHeight = bozo::fadd(ctx, scaledOffset, 0x3f800000u);
            const uint32_t coneZSq = bozo::fmul(ctx, coneHeight, coneHeight);
            const uint32_t coneRadiusSq = bozo::fsub(ctx, 0x3f800000u, coneZSq);
            const uint32_t root = bozo::fsqrt(ctx, coneRadiusSq);
            f[0] = scaledOffset;
            f[1] = coneZSq;
            f[12] = coneRadiusSq;
            coneRadius = root;
            f[22] = coneHeight;
        }
        call.leave64(v0, zRandom);
        arcSeed = seedStep2;
        seed = arcSeed;
        unitRandomWord.setFull(unitRandomBits);
        unitRandom = unitRandomWord;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(coneRadius, coneRadius));
    call.leave64(s2, 0x7f0000ull | 0xffffull);
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kRadiusSqrtf)) return;
    radiusSqrtf:
        coneRadius = f[0];
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, seed, healthStand));
    {
        f[0] = 0x3fc00000u;
        twoPi = 0x40c90fdbu; // 6.28319f
        f[1] = twoPi;
        const uint32_t seedStep3 = call.reg(v1) + 0x3039;
        const uint32_t angleBits = seedStep3 >> 9;
        const uint64_t angleMantissa = wide(angleBits) & call.reg64(s2);
        const uint64_t angleRandom = angleMantissa | call.reg64(s5);
        {
            const uint32_t angleRandFloat = static_cast<uint32_t>(angleRandom);
            const uint32_t centeredAngleRand = bozo::fsub(ctx, angleRandFloat, 0x3fc00000u);
            const uint32_t coneAngle = bozo::fmul(ctx, centeredAngleRand, twoPi);
            f[12] = coneAngle;
            f[20] = coneAngle;
        }
        call.leave(at, 0x3fc00000);
        call.leave64(v0, angleRandom);
        arcSeed = seedStep3;
        seed = arcSeed;
    }
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    coneX2 = bozo::fmul(ctx, sinAngle, coneRadius);
    f[0] = coneX2;
    f[12] = f[20];
    as<ParticleElectricArcFrame>(call.sp())->coneX = coneX2;
    if (call.callGuest(8, kCosf, kCosine)) return;
cosine:
    coneY = bozo::fmul(ctx, cosAngle, coneRadius);
    f[0] = coneY;
    call.leave(a0, as<ParticleElectricArcFrame>(call.sp())->matrixPtr);
    call.leave(a1, as<ParticleElectricArcFrame>(call.sp())->conePtr);
    call.move(a2, sp);
    as<ParticleElectricArcFrame>(call.sp())->coneZ = f[22];
    as<ParticleElectricArcFrame>(call.sp())->coneW = f[23];
    as<ParticleElectricArcFrame>(call.sp())->coneY = coneY;
    if (call.callGuest(8, kMulTransVec, kTurned)) return;
turned:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, startRadius));
    call.move(a1, sp);
    if (bozo::fcond(ctx))
    {
        call.move(a0, s1);
        f[12] = startRadius;
        if (call.callGuest(8, kMathfScaleVector, kInnerScaled)) return;
    innerScaled:
        if (call.callGuest(8, kMathfAddVector, kInnerPlaced, {argIn64(a0, innerPoint.full()), argIn64(a1, innerPoint.full()), argIn64(a2, arcStart.full())})) return;
    innerPlaced:
         goto innerSet;
    }
    if (call.callGuest(8, kMathfCopyVector, kInnerSet, {argIn64(a0, innerPoint.full()), argIn64(a1, arcStart.full())})) return;
innerSet:
    {
        pairRandom = unitRandom;
        const uint64_t source = call.reg64(sp);
        f[12] = arcLength;
        const uint32_t nextPair = pairIndex + 1;
        // type: s1 FVector
        call.write<uint32_t>(fVector + 0xc, pairRandom);
        const uint32_t out = fVector + 0x10;
        fVector = out;
        call.leave(a0, out);
        call.leave64(a1, source);
        outerPoint = out;
        pairNumber = nextPair;
        pairIndex = pairNumber;
    }
    if (call.callGuest(8, kMathfScaleVector, kOuterScaled)) return;
outerScaled:
    if (call.callGuest(8, kMathfAddVector, kOuterPlaced, {argIn64(a0, outerPoint.full()), argIn64(a1, outerPoint.full()), argIn64(a2, arcStart.full())})) return;
outerPlaced:
    // type: s1 FVector
    {
        {
            call.write<uint32_t>(fVector + 0xc, pairRandom);
            const uint32_t pairCount3 = as<ParticleElectricArcFrame>(call.sp())->pairCount;
            morePairs = static_cast<int64_t>(pairNumber.full()) < static_cast<int64_t>(wide(pairCount3));
            const uint32_t fVectorPlus16 = fVector + 0x10;
            const uint32_t morePairsReg = morePairs;
            fVector = fVectorPlus16;
            call.leave(v0, morePairsReg);
            call.leave(v1, pairCount3);
            innerPoint = fVectorPlus16;
        }
    }
    if (wide(morePairs) != 0)
    {
        if (call.checkpoint(32, kPair)) return;
        goto pair;
    }
    call.leave(a2, as<ParticleElectricArcFrame>(call.sp())->coloursPtr);
    goto build;
noPairs:
    {
        const uint32_t coloursPtr2 = call.sp() + offsetof(ParticleElectricArcFrame, colour0);
        as<ParticleElectricArcFrame>(call.sp())->coloursPtr = coloursPtr2;
        const uint32_t coloursPtr = as<ParticleElectricArcFrame>(call.sp())->coloursPtr;
        call.leave(v0, coloursPtr2);
        call.leave(a2, coloursPtr);
    }
build:
    if (call.callGuest(8, kElectricArcPacketBuild, kBuilt, {argIn64(a0, arcEffect.full()), argIn(a1, 0)})) return;
built:
    call.leave(v0, as<ParticleElectricArcFrame>(call.sp())->effectSlot);
done:
    {
        const uint64_t savedRa = as<ParticleElectricArcFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<ParticleElectricArcFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<ParticleElectricArcFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<ParticleElectricArcFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<ParticleElectricArcFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<ParticleElectricArcFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<ParticleElectricArcFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<ParticleElectricArcFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<ParticleElectricArcFrame>(call.sp())->savedS1;
        fVector = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<ParticleElectricArcFrame>(call.sp())->savedS0;
        f[26] = as<ParticleElectricArcFrame>(call.sp())->savedF26;
        f[25] = as<ParticleElectricArcFrame>(call.sp())->savedF25;
        f[24] = as<ParticleElectricArcFrame>(call.sp())->savedF24;
        f[23] = as<ParticleElectricArcFrame>(call.sp())->savedF23;
        f[22] = as<ParticleElectricArcFrame>(call.sp())->savedF22;
        f[21] = as<ParticleElectricArcFrame>(call.sp())->savedF21;
        f[20] = as<ParticleElectricArcFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        healthStand = call.reg(s0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        arcEffect.setFull(savedS3);
        particle = arcEffect;
        arcSeed.setFull(savedS4);
        seed = arcSeed;
        call.leave64(s5, savedS5);
        arcStart.setFull(savedS6);
        fromPoint = arcStart;
        pairNumber.setFull(savedS7);
        pairIndex = pairNumber;
        unitRandomWord.setFull(savedFp);
        unitRandom = unitRandomWord;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x170);
    return;
}
TMB_RESUMES(0x1e74c0, 0x1e7618u, 0x1e7624u, 0x1e763cu, 0x1e7644u, 0x1e7654u, 0x1e7700u, 0x1e777cu, 0x1e77b8u, 0x1e77c8u, 0x1e77e8u, 0x1e780cu, 0x1e781cu, 0x1e7830u, 0x1e7850u, 0x1e7860u, 0x1e7894u);

// int particleCreateModeledFx(_fvector *pos, HierParticleEmitter *e): makes the emitter's effect at pos and copies
// the emitter's settings into it. slot = particleInitFx(e+0x4, e+0x8 or 1.0 when that is 0) (-1 returned as it is);
// e is added to EmitterNodeList while numEmitNodes < 128. The particle (fx + slot * 0x2e80) gets: +0x2d76 = e+0x30
// (halfword); +0x2d8c = e+0x38 when above 0; with e+0x3c set +0x2e2a = it (halfword), +0x2e38 = ((+0x2e4c - 1) << 12)
// / it and +0x2e34 = 0x1000 when +0x2e44 is 31, 0x800 above, else ((+0x2e44 under 0xfe ? +0x2e44 + 1 : 1) << 12) / it
// (each divide by 0 is a break 7); +0x2dc4 = e+0x40 * -0.00889 (in doubles: __fptodp, __dpmul with 0x4f3168,
// __dptofp) when not 0; +0x2dcc = e+0x44 when above 0; with e+0x48 set +0x2dec = it and +0x2e08 = 1 / it (0 when not
// above 0); +0x2e20 = e+0x4c when above 0; +0x2e24 = e+0x50 when not 0; +0x2e28 = e+0x54 and +0x2d74 = e+0x34
// (halfwords) when set; with a life (+0x2d76 above 0) flags +0x2d70 |= 4 and the fade step +0x2db4 = 1 / (life +
// +0x2e2a / 2), else flag 4 cleared and +0x2db4 = 1.0; with e+0xc above 0 +0x2d78 = e+0xc * 0.0244 / 2 and +0x2d7c =
// e+0xc * 0.0244; +0x2da0 = e+0x20 / 2 when above 0; +0x2d88 = e+0x2c / 60 when above 0 and the type +0x2e40 is not
// 7. With bit 0x100000000 of e+0x58 (a doubleword) +0x2d60 = e+0xa0, +0x2d64 = e+0x60, the start +0x2cf0 = e+0x10
// and flag 0x40; else +0x2cf0 = pos and flag 0x20; +0x2d80 = +0x2cf0. The matrix +0x2d10 (pointed at by +0x2d84) from
// utilGenerateMatrixFromZvector of (sinf(e+0x24) * cosf(e+0x28), cosf(e+0x24) * cosf(e+0x28), sinf(e+0x28)) (sp+0);
// then particlePostInitFx(pos, particle, e+0x8 or 1.0) and flag 0x100 cleared. Returns the slot.
// s5 pos, s2 e, s4 the slot, s1 the particle, s3 particle + 0x2cf0, s0 particle + 0x2d10, f20 0 (later cos(e+0x28)).
TMB_ROUTINE(0x1e6980, "particleCreateModeledFx__FP8_fvectorP19HierParticleEmitter", calls, none)
{
    uint32_t dragRampFloat;
    uint32_t growRate;
    uint32_t mphToFrameSpeed;
    uint32_t zAxisX;
    uint32_t zAxisY;
    uint32_t colorCycle;
    uint64_t lo;
    uint32_t fxDec;
    uint32_t fxE28;
    uint32_t flags7;
    uint32_t kind;
    uint32_t cycleDivisor;
    uint32_t frameMask;
    uint32_t fxD76;
    uint64_t attachedToEmitter;
    uint32_t scaledColorSteps;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kUtilGenerateMatrixFromZvector = 0x1df9d8, kParticleInitFx = 0x1e5ce8, kParticlePostInitFx = 0x1e64a0, kCosf = 0x2138b0, kSinf = 0x213aa0, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kSlotTaken = 0x1e69d4, kSpinDouble = 0x1e6adc, kSpinScaled = 0x1e6aec, kSpinFloat = 0x1e6af4, kStartFromEmitter = 0x1e6cc4, kStartAtPos = 0x1e6ce0, kSinE28 = 0x1e6cfc, kCosE28 = 0x1e6d08, kSinE24 = 0x1e6d14, kCosE24 = 0x1e6d24, kMatrixMade = 0x1e6d38, kPostInit = 0x1e6d68
    };
    const RegVar nodeListHasRoom{call, v0}; // v0, role 3
    const RegVar emitNodeCount{call, a0}; // a0, role 2
    const RegVar matrixAt{call, s0}; // s0, role 1
    const RegVar particleAt{call, s1}; // s1, role 1
    const RegVar emitter{call, s2}; // s2, role 1
    const RegVar fxSlot{call, s4}; // s4, role 1
    const RegVar spawnPos{call, s5}; // s5, role 1
    const RegVar startVector{call, s3}; // s3
    uint32_t orientationAt = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t startPosition = startVector; // what s3 holds (a resume re-enters here)
    uint32_t particle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t slot = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t hierParticleEmitterSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pitchCosine = f[20]; // f20, role 3
    uint32_t &emitterScale = f[0]; // f0, role 1
    uint32_t &emitterZScale = f[0]; // f0, role 3
    uint32_t &gravityFloat = f[0]; // f0, role 7
    uint32_t &emitterDrag = f[0]; // f0, role 8
    uint32_t &emitterGrowBase = f[0]; // f0, role 11
    uint32_t &emitterSpeed = f[0]; // f0, role 14
    uint32_t &sineE28 = f[0]; // f0, role 20
    uint32_t &cosineE28 = f[0]; // f0, role 21
    uint32_t &sineE24 = f[0]; // f0, role 22
    uint32_t &cosineE24 = f[0]; // f0, role 24
    uint32_t &emitterRate = f[1]; // f1, role 10
    uint32_t &postScale = f[1]; // f1, role 19
    uint32_t &emitterSpin = f[12]; // f12, role 4
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kSlotTaken:
        goto slotTaken;
    case kSpinDouble:
        goto spinDouble;
    case kSpinScaled:
        goto spinScaled;
    case kSpinFloat:
        goto spinFloat;
    case kStartFromEmitter:
        goto startFromEmitter;
    case kStartAtPos:
        goto startAtPos;
    case kSinE28:
        goto sinE28;
    case kCosE28:
        goto cosE28;
    case kSinE24:
        goto sinE24;
    case kCosE24:
        goto cosE24;
    case kMatrixMade:
        goto matrixMade;
    case kPostInit:
        goto postInit;
    default:
        return;
    }
    call.open64(0x90, {{s5, 0x60}, {s2, 0x30}, {ra, 0x70}, {s4, 0x50}, {s3, 0x40}, {s1, 0x20}, {s0, 0x10}});
    {
        f[12] = 0x3f800000u;
        as<ParticleCreateModeledFxFrame>(call.sp())->savedF20 = f[20];
        const uint64_t hierParticleEmitter = call.reg64(a1);
        f[20] = 0;
        emitterScale = std::bit_cast<uint32_t>(as<HierParticleEmitter>(static_cast<uint32_t>(hierParticleEmitter))->scale);
        call.leave(at, 0x3f800000);
        emitter.setFull(hierParticleEmitter);
        hierParticleEmitterSaved = emitter;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(emitterScale, 0u));
    spawnPos.setFull(call.reg64(a0));
    if (!bozo::fcond(ctx))
    {
        f[12] = emitterScale;
    }
    if (call.callGuest(8, kParticleInitFx, kSlotTaken, {argIn(a0, as<HierParticleEmitter>(hierParticleEmitterSaved)->particleType)})) return;
slotTaken:
    fxSlot.setFull(call.reg64(v0));
    slot = fxSlot;
    call.leave(v0, 0xffffffff);
    emitNodeCount = call.read<uint32_t>(sym::numEmitNodes);
    if (fxSlot.full() == 0xffffffffffffffffull)
        goto done;
    nodeListHasRoom = static_cast<int64_t>(emitNodeCount.full()) < 128;
    call.leave(v1, emitNodeCount << 2);
    if (nodeListHasRoom.full() != 0)
    {
        // EmitterNodeList;
        const uint32_t newNodeCount = emitNodeCount + 1;
        const uint32_t nodeEntryAt = call.reg(v1) + sym::EmitterNodeList.address;
        call.write<uint32_t>(sym::numEmitNodes, newNodeCount);
        element<&GameBss::emitterNodeList>(nodeEntryAt) = hierParticleEmitterSaved;
        call.leave(v0, sym::EmitterNodeList.address);
        call.leave(a0, newNodeCount);
    }
    call.leave(v1, 0x2e80);
    emitterZScale = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxD8c);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slot, 0x2e80u));
    {
        // fx;
        fxD76 = as<HierParticleEmitter>(hierParticleEmitterSaved)->fxD76;
        call.leave(v0, sym::fx.address);
        call.leave(a0, fxD76);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], emitterZScale));
    particleAt = call.reg(v1) + call.reg(v0);
    particle = particleAt;
    as<Fx>(particle)->life = fxD76;
    if (bozo::fcond(ctx))
    {
        as<Fx>(particle)->zScale = emitterZScale;
    }
    colorCycle = as<HierParticleEmitter>(hierParticleEmitterSaved)->colorCycle;
    call.leave(v0, colorCycle);
    call.leave(a1, 0xfe);
    if (wide(colorCycle) != 0)
    {
        {
            const uint32_t colorCycleHalf = as<HierParticleEmitter>(hierParticleEmitterSaved)->colorCycleHalf;
            const uint32_t colorCount = as<Fx>(particle)->colorCount;
            const uint32_t cycleHalfHigh = colorCycleHalf << 16;
            frameMask = as<Fx>(particle)->frameMask;
            const uint32_t colorCountMinus1 = colorCount - 0x1;
            cycleDivisor = static_cast<uint32_t>(static_cast<int32_t>(cycleHalfHigh) >> 16);
            scaledColorSteps = colorCountMinus1 << 12;
            as<Fx>(particle)->lifetime = colorCycleHalf;
            call.leave(v0, cycleHalfHigh);
            call.leave(v1, scaledColorSteps);
            call.leave(a0, colorCycleHalf);
            call.leave(a2, cycleDivisor);
            call.leave(a3, frameMask);
            call.leave(t0, 1);
        }
        bozo::divu(ctx->hi, ctx->lo, scaledColorSteps, cycleDivisor);
        call.leave(a1, 0xfeull < wide(frameMask));
        if (wide(cycleDivisor) == 0)
        {
            ctx->pc = 0x1e6a70;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        call.leave(v0, frameMask + 1);
        if (call.reg64(a1) == 0)
            call.leave64(t0, call.reg64(v0));
        call.leave(a0, 0x1f);
        lo = ctx->lo;
        call.leave64(v1, lo);
        as<Fx>(particle)->colorStep = static_cast<uint32_t>(lo);
        if (wide(frameMask) == 0x1full)
        {
            call.leave(v0, 0x1000);
        }
        else
        {
            call.leave(v0, wide(frameMask) < 0x1full);
            {
                const bool c = call.reg64(v0) != 0;
                call.leave(v0, 0x800);
                if (!c)
                {
                    call.leave(v0, call.reg(t0) << 12);
                    if (wide(cycleDivisor) == 0)
                    {
                        ctx->pc = 0x1e6aa8;
                        bozo_break(rdram, ctx, rt, 0x7);
                    }
                    bozo::div(ctx->hi, ctx->lo, call.reg(v0), cycleDivisor);
                    call.leave64(v0, ctx->lo);
                }
            }
        }
        as<Fx>(particle)->frameStep = call.reg(v0);
    }
    emitterSpin = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDc4);
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(emitterSpin, 0u));
    if (bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDcc);
    }
    else
    {
         if (call.callGuest(8, kFptodp, kSpinDouble)) return;
    spinDouble:
        {
            const uint64_t rhs = call.read<uint64_t>(0x4f0000u + 0x3168);
            const uint64_t lhs = call.reg64(v0);
            call.leave(at, 0x4f0000);
            if (call.callGuest(8, kDpmul, kSpinScaled, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
        }
    spinScaled:
        if (call.callGuest(8, kDptofp, kSpinFloat, {argIn64(a0, call.reg64(v0))})) return;
    spinFloat:
        as<Fx>(particle)->gravity = gravityFloat;
        emitterDrag = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDcc);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], emitterDrag));
    if (bozo::fcond(ctx))
    {
        as<Fx>(particle)->drag = emitterDrag;
    }
    fxDec = as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDec;
    call.leave(v0, fxDec);
    if (wide(fxDec) == 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxE20);
    }
    else
    {
        as<Fx>(particle)->dragRampAge = fxDec;
        if (static_cast<int64_t>(wide(fxDec)) > 0)
        {
            dragRampFloat = bozo::ps2f::fromInt(fxDec);
            f[1] = dragRampFloat;
            call.leave(at, 0x3f800000); // 1.0f
            {
                const uint32_t dragInverse = bozo::fdiv(ctx, 0x3f800000u, dragRampFloat);
                as<Fx>(particle)->dragRampInverse = dragInverse;
                f[0] = dragInverse;
            }
        }
        else
        {
            as<Fx>(particle)->dragRampInverse = f[20];
        }
        emitterGrowBase = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxE20);
    }
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, emitterGrowBase));
    if (bozo::fcond(ctx))
    {
        as<Fx>(particle)->growBase = emitterGrowBase;
    }
    growRate = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxE24);
    f[0] = growRate;
    bozo::fcompare(ctx, bozo::ps2f::eq(growRate, 0u));
    if (!bozo::fcond(ctx))
    {
        as<Fx>(particle)->growRate = growRate;
    }
    fxE28 = as<HierParticleEmitter>(hierParticleEmitterSaved)->fxE28;
    call.leave(v0, fxE28);
    if (wide(fxE28) == 0)
    {
        call.leave(v0, as<HierParticleEmitter>(hierParticleEmitterSaved)->count16);
    }
    else
    {
        const uint32_t fxE28Half = as<HierParticleEmitter>(hierParticleEmitterSaved)->fxE28Half;
        as<Fx>(particle)->growAge = fxE28Half;
        const uint32_t count16 = as<HierParticleEmitter>(hierParticleEmitterSaved)->count16;
        call.leave(v0, count16);
    }
    if (call.reg64(v0) == 0)
    {
        call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(particle)->life)));
    }
    else
    {
        const uint32_t count16Half = as<HierParticleEmitter>(hierParticleEmitterSaved)->count16Half;
        as<Fx>(particle)->startDelay = count16Half;
        const uint64_t life = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(particle)->life));
        call.leave(v0, count16Half);
        call.leave64(a0, life);
    }
    flags7 = as<Fx>(particle)->flags;
    call.leave(v1, flags7);
    if (static_cast<int64_t>(call.reg64(a0)) > 0)
    {
        {
            const uint32_t lifetime = as<Fx>(particle)->lifetime;
            const uint32_t lifetimeHigh = lifetime << 16;
            const uint32_t halfLifetime = static_cast<uint32_t>(static_cast<int32_t>(lifetimeHigh) >> 17);
            const uint32_t fadeTicks = call.reg(a0) + halfLifetime;
            const uint64_t flags5 = wide(flags7) | 0x4ull;
            {
                const uint32_t fadeTicksInt = fadeTicks;
                const uint32_t fadeLifeFloat = bozo::ps2f::fromInt(fadeTicksInt);
                as<Fx>(particle)->flags = static_cast<uint32_t>(flags5);
                const uint32_t fadeStepValue = bozo::fdiv(ctx, 0x3f800000u, fadeLifeFloat);
                as<Fx>(particle)->fadeStep = fadeStepValue;
                f[0] = fadeLifeFloat;
                f[1] = fadeStepValue;
            }
            call.leave(at, 0x3f800000);
            call.leave(v0, fadeTicks);
            call.leave64(v1, flags5);
        }
    }
    else
    {
        as<Fx>(particle)->fadeStep = f[1];
        const uint64_t flags6 = call.reg64(v1) & 0xfffffffffffffffbull;
        as<Fx>(particle)->flags = static_cast<uint32_t>(flags6);
        call.leave64(v0, 0xfffffffffffffffbull);
        call.leave64(v1, flags6);
    }
    emitterSpeed = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->speed);
    f[3] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, emitterSpeed));
    if (!bozo::fcond(ctx))
    {
        f[1] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->spread);
    }
    else
    {
        mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
        f[2] = mphToFrameSpeed;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t speedScaled = bozo::fmul(ctx, emitterSpeed, mphToFrameSpeed);
            const uint32_t halfSpeed = bozo::fmul(ctx, speedScaled, 0x3f000000u);
            as<Fx>(particle)->speedMin = halfSpeed;
            const uint32_t speedSetting = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->speed);
            const uint32_t fullSpeed = bozo::fmul(ctx, speedSetting, mphToFrameSpeed);
            as<Fx>(particle)->speedMax = fullSpeed;
            const uint32_t emitterSpread = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->spread);
            f[0] = halfSpeed;
            f[1] = emitterSpread;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    if (!bozo::fcond(ctx))
    {
        emitterRate = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->rate);
    }
    else
    {
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t halfDirLength = bozo::fmul(ctx, emitterRate, 0x3f000000u);
            as<Fx>(particle)->directionLength = halfDirLength;
            const uint32_t reloadedRate = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->rate);
            f[0] = halfDirLength;
            f[1] = reloadedRate;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    call.leave(v0, 7);
    if (bozo::fcond(ctx))
    {
        kind = as<Fx>(particle)->kind;
        call.leave(v1, kind);
        if (wide(kind) == 7ull)
        {
            call.leave64(v0, as<HierParticleEmitter>(hierParticleEmitterSaved)->flags);
            goto checkE58;
        }
        {
            const uint32_t c0_0166667 = 0x3c888889u; // 0.0166667f
            const uint32_t perFrameRate = bozo::fmul(ctx, f[1], c0_0166667);
            as<Fx>(particle)->emitRate = perFrameRate;
            f[0] = perFrameRate;
        }
    }
    call.leave64(v0, as<HierParticleEmitter>(hierParticleEmitterSaved)->flags);
checkE58:
    {
        const uint64_t attachBit = 0x8000ull << 17;
        attachedToEmitter = call.reg64(v0) & attachBit;
        call.leave64(v1, attachBit);
    }
    {
        const bool c = attachedToEmitter == 0;
        call.leave(v0, hierParticleEmitterSaved + 0xa0);
        if (c)
            goto fromPos;
    }
    {
        const uint32_t attachMatrix = hierParticleEmitterSaved + 0x60;
        const uint32_t destination = particle + 0x2cf0;
        as<Fx>(particle)->attachAt = call.reg(v0);
        as<Fx>(particle)->attachMatrix = attachMatrix;
        const uint32_t source = hierParticleEmitterSaved + 0x10;
        call.leave(v1, attachMatrix);
        call.leave(a0, destination);
        call.leave(a1, source);
        startVector = destination;
        startPosition = startVector;
    }
    if (call.callGuest(8, kMathfCopyVector, kStartFromEmitter)) return;
startFromEmitter:
    {
        const uint32_t flags = as<Fx>(particle)->flags;
        const uint64_t attachedFlags = wide(flags) | 0x40ull;
        call.leave64(v0, attachedFlags);
    }
    goto orient;
fromPos:
    startVector = particle + 0x2cf0;
    startPosition = startVector;
    if (call.callGuest(8, kMathfCopyVector, kStartAtPos, {argIn64(a1, spawnPos.full()), argIn64(a0, startVector.full())})) return;
startAtPos:
    {
        const uint32_t flags2 = as<Fx>(particle)->flags;
        const uint64_t fromPosFlags = wide(flags2) | 0x20ull;
        call.leave64(v0, fromPosFlags);
    }
orient:
    as<Fx>(particle)->flags = call.reg(v0);
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->pitch);
    matrixAt = particle + 0x2d10;
    orientationAt = matrixAt;
    as<Fx>(particle)->offset = startPosition;
    if (call.callGuest(8, kSinf, kSinE28)) return;
sinE28:
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->pitch);
    as<ParticleCreateModeledFxFrame>(call.sp())->zAxisZ = sineE28;
    if (call.callGuest(8, kCosf, kCosE28)) return;
cosE28:
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->heading);
    pitchCosine = cosineE28;
    if (call.callGuest(8, kSinf, kSinE24)) return;
sinE24:
    zAxisX = bozo::fmul(ctx, pitchCosine, sineE24);
    f[0] = zAxisX;
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->heading);
    as<ParticleCreateModeledFxFrame>(call.sp())->zAxisX = zAxisX;
    if (call.callGuest(8, kCosf, kCosE24)) return;
cosE24:
    zAxisY = bozo::fmul(ctx, pitchCosine, cosineE24);
    f[20] = zAxisY;
    call.move(a0, s0);
    call.move(a1, sp);
    as<ParticleCreateModeledFxFrame>(call.sp())->zAxisY = zAxisY;
    if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
matrixMade:
    postScale = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->scale);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(postScale, 0u));
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = 0x3f800000u;
    as<Fx>(particle)->orientation = orientationAt;
    if (!bozo::fcond(ctx))
    {
        f[12] = postScale;
    }
    if (call.callGuest(8, kParticlePostInitFx, kPostInit, {argIn64(a0, spawnPos.full()), argIn64(a1, particleAt.full())})) return;
postInit:
    {
        const uint32_t flags3 = as<Fx>(particle)->flags;
        const uint64_t slotResult = fxSlot.full();
        const uint64_t flags4 = wide(flags3) & 0xfffffffffffffeffull;
        as<Fx>(particle)->flags = static_cast<uint32_t>(flags4);
        call.leave64(v0, slotResult);
        call.leave64(v1, 0xfffffffffffffeffull);
        call.leave64(a0, flags4);
    }
done:
    call.leave64(ra, as<ParticleCreateModeledFxFrame>(call.sp())->savedRa);
    call.leave64(s5, as<ParticleCreateModeledFxFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleCreateModeledFxFrame>(call.sp())->savedS4);
    startVector.setFull(as<ParticleCreateModeledFxFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleCreateModeledFxFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleCreateModeledFxFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleCreateModeledFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticleCreateModeledFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1e6980, 0x1e69d4u, 0x1e6adcu, 0x1e6aecu, 0x1e6af4u, 0x1e6cc4u, 0x1e6ce0u, 0x1e6cfcu, 0x1e6d08u, 0x1e6d14u, 0x1e6d24u, 0x1e6d38u, 0x1e6d68u);

// void emitterMove(_ParticleType *particleType): moves the type's emitter (e = p + 0x2c90; nothing while its halfword
// +0xe4 is 2 or more) by the fields of the last frame (n, timerGetFieldsLastFrame). Kind e+0x12c 0x15:
// utilScaleFlame(p, sqrt(1 - p+0x2db0) * p+0x2de8) (sqrtf when fsqrt gives a NaN). Kind 0x20, with s the same value:
// e+0xe8 and e+0xf8 = EmitterInfo +0x808 / +0x818 times s * 0.7 + 0.3, +0x2de0 = p + 0x2dd0, +0x2dd0 / +0x2dd4 =
// smokeWind x / y, +0x2dd8 = FieldInfo+0xa18 * (s * 0.9 + 0.1), the start +0x2cf0 = the parent's (+0x2e78) +0x2d80
// (mathfCopyVector), e+0x68 -= 2. With a parent: once its life +0x2d76 is not above 0, e+0xe6 = 0 and e+0xe0 gets 4
// and loses 0x100; that's all. Without one, n times: with flag 0x800 (e+0xe0) the velocity e+0x70 is damped by max(1
// / (1 + |v|^2 / 100), 0.875) (|v|^2 kept at e+0x7c); with 0x400 its z gets -0.00889 (in doubles: 0x4f3130); the
// velocities are summed at sp+0. With 0x400 the position e+0x60 += the sum. With 0x1000 / 0x2000 the ground under it:
// sp+0x10 = e+0x60 - FireOffset with z + 5, h = hdHatTest(sp+0x10, &normal (sp+0x20), 0) - 5; at or under ground (h
// <= 0): 0x2000 alone with |v|^2 under 0.001 loses 0x2000; both set: e+0xe0 = 0 and e+0xe6 = 0; 0x2000 (bounce): a
// sum going down (z under -1e-5) is reflected, sum = normal * (normal . sum) * -0.5 + (sum - that) * 0.75
// (mathfDotProduct, mathfScaleVector, mathfSubVector, mathfAddVector) and e+0x68 -= h * 1.5, else e+0xe0 = 0 and
// e+0x68 -= h; 0x1000 alone (stick): velocity zeroed, flags lose 0x1400, e+0x68 -= h. s0 p (later the step count,
// then sp+0x10 / sp+0x40), s2 e, s3 n (later the normal), s1 e+0x70 (later sp+0x30), f20 5.0 (later h).
TMB_ROUTINE(0x1e4cb8, "emitterMove__FP13_ParticleType", calls, none)
{
    uint32_t speedFactor;
    uint32_t windFactor;
    uint32_t probeZ;
    uint32_t probeZ2;
    uint32_t velocitySumZ2;
    uint32_t cminus1eminus05;
    uint32_t offsetZ5;
    uint32_t offsetZ6;
    uint32_t c0_1;
    uint32_t c0_3;
    uint32_t c0_875;
    uint32_t emitterInfo;
    uint32_t velocityX;
    uint32_t velocityY;
    uint32_t velocityZ;
    uint32_t type;
    uint64_t life;
    uint32_t flags2;
    uint64_t stepFlags;
    uint32_t flags3;
    uint32_t startsNow;
    uint64_t dampBit;
    uint64_t gravityBit;
    uint64_t groundBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTest = 0x1cec90, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilScaleFlame = 0x1e4be0, kTimerGetFieldsLastFrame = 0x1f6a50, kSqrtf = 0x2142d0, kDpadd = 0x217f58, kDptofp = 0x2187e8, kFptodp = 0x219b38, kFields = 0x1e4cf4, kFlameSqrtf = 0x1e4d34, kFlameScaled = 0x1e4d44, kSmokeSqrtf = 0x1e4d80, kSmokeStart = 0x1e4e08, kFallDouble = 0x1e4ef8, kFallAdded = 0x1e4f08, kFallFloat = 0x1e4f10, kVelocityAdded = 0x1e4f28, kVelocityCopied = 0x1e4f38, kProbe = 0x1e4fac, kGround = 0x1e4fcc, kAlongNormal = 0x1e5080, kNormalPart = 0x1e5094, kTangentPart = 0x1e50a8, kNormalBounced = 0x1e50bc, kTangentDamped = 0x1e50d0, kBounced = 0x1e50e0, kField = 0x1e4e68
    };
    const RegVar fieldsLastFrame{call, v0}; // v0, role 2
    const RegVar moreSteps{call, v0}; // v0, role 21
    const RegVar particleFx{call, s0}; // s0, role 1
    const RegVar stepIndex{call, s0}; // s0, role 2,3,4
    const RegVar probeAt{call, s0}; // s0, role 5
    const RegVar tangentAt{call, s0}; // s0, role 6
    const RegVar velocityAt{call, s1}; // s1, role 1
    const RegVar normalPartAt{call, s1}; // s1, role 2
    const RegVar emitterRecord{call, s2}; // s2, role 1
    const RegVar stepTotal{call, s3}; // s3, role 1
    uint32_t fxSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &probeLift = f[20]; // f20, role 1
    uint32_t &flameRoot = f[0]; // f0, role 3
    uint32_t &smokeRoot = f[0]; // f0, role 6
    uint32_t &fallVelocity = f[0]; // f0, role 14
    uint32_t &groundHeight = f[0]; // f0, role 20
    uint32_t &normalDot = f[0]; // f0, role 24
    uint32_t &dampFactor = f[2]; // f2, role 7,8
    uint32_t &flameScale = f[3]; // f3, role 6
    uint32_t &sumX = f[3]; // f3, role 16
    uint32_t &groundGap = f[20]; // f20, role 2
    switch (call.from)
    {
    case 0:
        break;
    case kFields:
        goto fields;
    case kFlameSqrtf:
        goto flameSqrtf;
    case kFlameScaled:
        goto flameScaled;
    case kSmokeSqrtf:
        goto smokeSqrtf;
    case kSmokeStart:
        goto smokeStart;
    case kField:
        goto field;
    case kFallDouble:
        goto fallDouble;
    case kFallAdded:
        goto fallAdded;
    case kFallFloat:
        goto fallFloat;
    case kVelocityAdded:
        goto velocityAdded;
    case kVelocityCopied:
        goto velocityCopied;
    case kProbe:
        goto probe;
    case kGround:
        goto ground;
    case kAlongNormal:
        goto alongNormal;
    case kNormalPart:
        goto normalPart;
    case kTangentPart:
        goto tangentPart;
    case kNormalBounced:
        goto normalBounced;
    case kTangentDamped:
        goto tangentDamped;
    case kBounced:
        goto bounced;
    default:
        return;
    }
    call.open64(0xb0, {{s0, 0x50}, {s2, 0x70}, {ra, 0x90}, {s3, 0x80}, {s1, 0x60}});
    {
        const uint64_t particleType = call.reg64(a0);
        const uint32_t fx = static_cast<uint32_t>(particleType) + 0x2c90;
        as<EmitterMoveFrame>(call.sp())->savedF20 = f[20];
        const uint64_t startDelay = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(fx - 0x2c90)->startDelay));
        startsNow = static_cast<int64_t>(startDelay) < 2;
        const uint64_t savedRa = as<EmitterMoveFrame>(call.sp())->savedRa;
        call.leave(v0, startsNow);
        particleFx.setFull(particleType);
        emitterRecord = fx;
        fxSaved = emitterRecord;
        call.leave64(ra, savedRa);
    }
    if (wide(startsNow) == 0)
        goto done;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kFields)) return;
fields:
    stepTotal.setFull(fieldsLastFrame.full());
    type = as<Fx>(fxSaved - 0x2c90)->type;
    call.leave(v1, type);
    {
        const bool c = wide(type) != 0x15ull;
        call.leave(v0, 0x20);
        if (c)
            goto notFlame;
    }
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t fade = as<Fx>(particleFx)->fade;
        const uint32_t flameFadeLeft = bozo::fsub(ctx, 0x3f800000u, fade);
        const uint32_t root = bozo::fsqrt(ctx, flameFadeLeft);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        f[0] = root;
        f[1] = fade;
        f[12] = flameFadeLeft;
    }
    if (bozo::fcond(ctx))
    {
        f[12] = as<Fx>(particleFx)->bounceMax;
    }
    else
    {
         if (call.callGuest(8, kSqrtf, kFlameSqrtf)) return;
    flameSqrtf:
        f[12] = as<Fx>(particleFx)->bounceMax;
    }
    call.move(a0, s0);
    f[12] = bozo::fmul(ctx, flameRoot, f[12]);
    if (call.callGuest(8, kUtilScaleFlame, kFlameScaled)) return;
flameScaled:
    call.leave(v0, as<Fx>(particleFx)->parent);
    goto checkParent;
notFlame:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<Fx>(particleFx)->parent);
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t fade2 = as<Fx>(particleFx)->fade;
            const uint32_t smokeFadeLeft = bozo::fsub(ctx, 0x3f800000u, fade2);
            const uint32_t root2 = bozo::fsqrt(ctx, smokeFadeLeft);
            bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
            f[0] = root2;
            f[1] = fade2;
            f[12] = smokeFadeLeft;
        }
        if (bozo::fcond(ctx))
        {
            f[3] = as<Fx>(particleFx)->bounceMax;
        }
        else
        {
             if (call.callGuest(8, kSqrtf, kSmokeSqrtf)) return;
        smokeSqrtf:
            flameScale = element<&GameConst::EXCEPTION_TABLE_4f6e14>(particleFx + 0x2de8);
        }
        {
            {
                const uint32_t c0_7 = 0x3f333333u; // 0.7f
                 // EmitterInfo;
                const uint32_t smokeScale = bozo::fmul(ctx, smokeRoot, flameScale);
                c0_3 = 0x3e99999au; // 0.3f
                emitterInfo = element<&GameData::emitterInfo>(sym::EmitterInfo.address + 0x808);
                const uint32_t c0_9 = 0x3f666666u; // 0.9f
                 // smokeWind;
                const uint32_t speedFactorRaw = bozo::fmul(ctx, smokeScale, c0_7);
                c0_1 = 0x3dcccccdu; // 0.1f
                const uint32_t windFactorRaw = bozo::fmul(ctx, smokeScale, c0_9);
                f[1] = speedFactorRaw;
                f[3] = windFactorRaw;
                f[4] = c0_1;
                f[5] = c0_3;
            }
            const uint32_t wind = particleFx + 0x2dd0;
            const uint32_t parent = as<Fx>(particleFx)->parent;
            speedFactor = bozo::fadd(ctx, f[1], c0_3);
            as<Fx>(particleFx)->wind = wind;
            windFactor = bozo::fadd(ctx, f[3], c0_1);
            f[3] = windFactor;
            const uint32_t destination = particleFx + 0x2cf0;
            const uint32_t offset = as<Fx>(parent)->offset;
            {
                const uint32_t scaledSpeedMin = bozo::fmul(ctx, emitterInfo, speedFactor);
                as<Fx>(fxSaved - 0x2c90)->speedMin = scaledSpeedMin;
                const uint32_t emitterInfo2 = element<&GameData::emitterInfo>(sym::EmitterInfo.address + 0x818);
                const uint32_t scaledEmitRate = bozo::fmul(ctx, emitterInfo2, speedFactor);
                as<Fx>(fxSaved - 0x2c90)->emitRate = scaledEmitRate;
                const uint32_t smokeWind2 = element<&GameData::smokeWind>(0x4c0000u + 0x56f0);
                 // smokeWind;
                as<Fx>(particleFx)->windX = std::bit_cast<float>(static_cast<uint32_t>(smokeWind2));
                const uint32_t smokeWind3 = element<&GameData::smokeWind>(sym::smokeWind.address + 0x4);
                as<Fx>(particleFx)->windY = std::bit_cast<float>(static_cast<uint32_t>(smokeWind3));
                const uint32_t copyHighLow = element<&GameData::fieldInfo>(0x4c0000u + 0x6150).copyHighLow;
                 // FieldInfo+0xa18;
                const uint32_t scaledWindZ = bozo::fmul(ctx, copyHighLow, windFactor);
                as<Fx>(particleFx)->windZ = std::bit_cast<float>(static_cast<uint32_t>(scaledWindZ));
                f[0] = scaledWindZ;
                f[1] = smokeWind2;
                f[2] = smokeWind3;
            }
            call.leave(v0, wind);
            call.leave(v1, sym::EmitterInfo.address);
            if (call.callGuest(8, kMathfCopyVector, kSmokeStart, {argIn(a0, destination), argIn(a1, offset), argIn(a2, parent), argIn(a3, 0x4c0000), argIn(t0, 0x4c0000), argIn(t1, sym::smokeWind.address)})) return;
        }
    smokeStart:
        {
            {
                const uint32_t offsetZ = as<Fx>(fxSaved - 0x2c90)->offsetZ;
                const uint32_t loweredOffsetZ = bozo::fsub(ctx, offsetZ, 0x40000000u);
                as<Fx>(fxSaved - 0x2c90)->offsetZ = loweredOffsetZ;
                f[0] = loweredOffsetZ;
                f[1] = 0x40000000u;
            }
            const uint32_t parent2 = as<Fx>(particleFx)->parent;
            call.leave(at, 0x40000000);
            call.leave(v0, parent2);
        }
    }
checkParent:
    if (call.reg64(v0) != 0)
    {
        life = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(v0))->life));
        call.leave64(v0, life);
        call.leave64(ra, as<EmitterMoveFrame>(call.sp())->savedRa);
        if (static_cast<int64_t>(life) > 0)
            goto done;
        {
            const uint32_t flags = as<Fx>(fxSaved - 0x2c90)->flags;
            as<Fx>(fxSaved - 0x2c90)->life = 0;
            const uint64_t killedFlags = wide(flags) | 0x4ull;
            const uint64_t flags6 = killedFlags & 0xfffffffffffffeffull;
            as<Fx>(fxSaved - 0x2c90)->flags = static_cast<uint32_t>(flags6);
            call.leave64(v0, flags6);
            call.leave64(v1, 0xfffffffffffffeffull);
        }
        goto done;
    }
    stepIndex = 0;
    if (static_cast<int64_t>(stepTotal.full()) <= 0)
        goto moved;
    velocityAt = fxSaved + 0x70;
    call.leave(a0, as<Fx>(fxSaved - 0x2c90)->flags);
field:
    {
        stepFlags = call.reg64(a0);
        dampBit = stepFlags & 0x800ull;
        call.leave64(v1, stepFlags);
    }
    {
        const bool c = dampBit == 0;
        call.leave64(v0, stepFlags & 0x400ull);
        if (!c)
        {
            {
                {
                    velocityX = as<Fx>(fxSaved - 0x2c90)->velocityX;
                    velocityY = as<Fx>(fxSaved - 0x2c90)->velocityY;
                    const uint32_t velXSq = bozo::fmul(ctx, velocityX, velocityX);
                    velocityZ = as<Fx>(fxSaved - 0x2c90)->velocityZ;
                    const uint32_t velYSq = bozo::fmul(ctx, velocityY, velocityY);
                    const uint32_t c0_01 = 0x3c23d70au; // 0.01f
                    const uint32_t velZSq = bozo::fmul(ctx, velocityZ, velocityZ);
                    c0_875 = 0x3f600000u;
                    const uint32_t velXYSq = bozo::fadd(ctx, velXSq, velYSq);
                    const uint32_t velLengthSq = bozo::fadd(ctx, velXYSq, velZSq);
                    const uint32_t speedSqScaled = bozo::fmul(ctx, velLengthSq, c0_01);
                    const uint32_t dampDenominator = bozo::fadd(ctx, speedSqScaled, 0x3f800000u);
                    const uint32_t dampRaw = bozo::fdiv(ctx, 0x3f800000u, dampDenominator);
                    f[0] = velLengthSq;
                    f[1] = dampDenominator;
                    dampFactor = dampRaw;
                    f[3] = 0x3f800000u;
                    f[4] = velYSq;
                    f[5] = velocityZ;
                    f[6] = velocityX;
                    f[7] = velocityY;
                    f[8] = c0_875;
                }
                call.leave(at, 0x3f600000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(dampFactor, c0_875));
            as<Fx>(fxSaved - 0x2c90)->speedSquared = f[0];
            if (bozo::fcond(ctx))
            {
                dampFactor = c0_875;
            }
            {
                const uint32_t dampedZ = bozo::fmul(ctx, velocityZ, dampFactor);
                const uint32_t dampedX = bozo::fmul(ctx, velocityX, dampFactor);
                const uint32_t dampedY = bozo::fmul(ctx, velocityY, dampFactor);
                as<Fx>(fxSaved - 0x2c90)->velocityZ = dampedZ;
                as<Fx>(fxSaved - 0x2c90)->velocityX = dampedX;
                as<Fx>(fxSaved - 0x2c90)->velocityY = dampedY;
                f[0] = dampedZ;
                f[1] = dampedX;
                f[2] = dampedY;
            }
            call.leave64(v0, stepFlags & 0x400ull);
        }
    }
    if (call.reg64(v0) != 0)
    {
        f[12] = as<Fx>(fxSaved - 0x2c90)->velocityZ;
        if (call.callGuest(8, kFptodp, kFallDouble)) return;
    fallDouble:
        {
            const uint64_t dblEmitterSink = fieldAt<&GameConst::dblEmitterSink>(0x4f0000u + 0x3130);
            const uint64_t lhs2 = call.reg64(v0);
            call.leave(at, 0x4f0000);
            if (call.callGuest(8, kDpadd, kFallAdded, {argIn64(a0, lhs2), argIn64(a1, dblEmitterSink)})) return;
        }
    fallAdded:
        if (call.callGuest(8, kDptofp, kFallFloat, {argIn64(a0, call.reg64(v0))})) return;
    fallFloat:
        as<Fx>(fxSaved - 0x2c90)->velocityZ = fallVelocity;
    }
    call.move(a0, sp);
    if (stepIndex.full() != 0)
    {
        if (call.callGuest(8, kMathfAddVector, kVelocityAdded, {argIn64(a1, call.reg64(sp)), argIn64(a2, velocityAt.full())})) return;
    velocityAdded:
        stepIndex = stepIndex + 1;
    }
    else
    {
        if (call.callGuest(8, kMathfCopyVector, kVelocityCopied, {argIn64(a1, velocityAt.full())})) return;
    velocityCopied:
        stepIndex = stepIndex + 1;
    }
    moreSteps = static_cast<int64_t>(stepIndex.full()) < static_cast<int64_t>(stepTotal.full());
    if (moreSteps.full() != 0)
    {
        call.leave(a0, as<Fx>(fxSaved - 0x2c90)->flags);
        if (call.checkpoint(32, kField)) return;
        goto field;
    }
moved:
    {
        flags2 = as<Fx>(fxSaved - 0x2c90)->flags;
        gravityBit = wide(flags2) & 0x400ull;
        sumX = as<EmitterMoveFrame>(call.sp())->velocitySumX;
        call.leave64(v0, gravityBit);
        call.leave(a0, flags2);
    }
    if (gravityBit != 0)
    {
        {
            const uint32_t velocitySumY = as<EmitterMoveFrame>(call.sp())->velocitySumY;
            const uint32_t velocitySumZ = as<EmitterMoveFrame>(call.sp())->velocitySumZ;
            const uint32_t offsetX = as<Fx>(fxSaved - 0x2c90)->offsetX;
            const uint32_t offsetY = as<Fx>(fxSaved - 0x2c90)->offsetY;
            const uint32_t offsetZ2 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
            const uint32_t movedX = bozo::fadd(ctx, offsetX, sumX);
            const uint32_t movedY = bozo::fadd(ctx, offsetY, velocitySumY);
            const uint32_t movedZ = bozo::fadd(ctx, offsetZ2, velocitySumZ);
            as<Fx>(fxSaved - 0x2c90)->offsetX = movedX;
            as<Fx>(fxSaved - 0x2c90)->offsetY = movedY;
            as<Fx>(fxSaved - 0x2c90)->offsetZ = movedZ;
            f[0] = movedX;
            f[1] = movedY;
            f[2] = movedZ;
            f[4] = velocitySumY;
            f[5] = velocitySumZ;
        }
    }
    call.leave64(v0, wide(flags2) & 0x3000ull);
    probeAt = call.sp() + offsetof(EmitterMoveFrame, probeXY);
    if (call.reg64(v0) == 0)
        goto restore;
    {
        // FireOffset;
        const uint64_t probeFull = probeAt.full();
        probeLift = 0x40a00000u;
        const uint32_t lhs = fxSaved + 0x60;
        call.leave(at, 0x40a00000);
        if (call.callGuest(8, kMathfSubVector, kProbe, {argIn64(a0, probeFull), argIn(a1, lhs), argIn(a2, sym::FireOffset.address)})) return;
    }
probe:
    probeZ = as<EmitterMoveFrame>(call.sp())->probeZ;
    call.leave(s3, call.sp() + offsetof(EmitterMoveFrame, groundNormal));
    call.move(a0, s0);
    call.move(a1, s3);
    probeZ2 = bozo::fadd(ctx, probeZ, probeLift);
    f[0] = probeZ2;
    call.leave(a2, 0);
    as<EmitterMoveFrame>(call.sp())->probeZ = probeZ2;
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    {
        const uint32_t heightAboveGround = bozo::fsub(ctx, groundHeight, probeLift);
        bozo::fcompare(ctx, bozo::ps2f::le(heightAboveGround, 0u));
        f[0] = 0u;
        groundGap = heightAboveGround;
    }
    call.leave(v1, 0x2000);
    if (!bozo::fcond(ctx))
        goto restore;
    {
        flags3 = as<Fx>(fxSaved - 0x2c90)->flags;
        groundBits = wide(flags3) & 0x3000ull;
        call.leave64(v0, groundBits);
        call.leave(a0, flags3);
    }
    {
        const bool c = groundBits != call.reg64(v1);
        call.leave64(v1, wide(flags3) & 0x3000ull);
        if (!c)
        {
            {
                const uint32_t velocityX2 = as<Fx>(fxSaved - 0x2c90)->velocityX;
                const uint32_t velocityY2 = as<Fx>(fxSaved - 0x2c90)->velocityY;
                const uint32_t restVelXSq = bozo::fmul(ctx, velocityX2, velocityX2);
                const uint32_t velocityZ2 = as<Fx>(fxSaved - 0x2c90)->velocityZ;
                const uint32_t restVelYSq = bozo::fmul(ctx, velocityY2, velocityY2);
                const uint32_t c0_001 = 0x3a83126fu; // 0.001f
                const uint32_t restVelZSq = bozo::fmul(ctx, velocityZ2, velocityZ2);
                const uint32_t restVelXYSq = bozo::fadd(ctx, restVelXSq, restVelYSq);
                const uint32_t restSpeedSq = bozo::fadd(ctx, restVelXYSq, restVelZSq);
                bozo::fcompare(ctx, bozo::ps2f::lt(restSpeedSq, c0_001));
                f[0] = restSpeedSq;
                f[1] = restVelZSq;
                f[2] = restVelYSq;
                f[3] = c0_001;
            }
            call.leave(v0, 0x3000);
            if (!bozo::fcond(ctx))
                goto checkBoth;
            {
                const uint64_t flags4 = call.reg64(a0) & 0xffffffffffffdfffull;
                as<Fx>(fxSaved - 0x2c90)->flags = static_cast<uint32_t>(flags4);
                const uint64_t groundBitsLeft = flags4 & 0x3000ull;
                call.leave64(v1, groundBitsLeft);
                call.leave64(a0, flags4);
            }
        }
    }
    call.leave(v0, 0x3000);
checkBoth:
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave64(v0, call.reg64(a0) & 0x2000ull);
        if (!c)
        {
            as<Fx>(fxSaved - 0x2c90)->flags = 0;
            as<Fx>(fxSaved - 0x2c90)->life = 0;
            goto restore;
        }
    }
    velocitySumZ2 = as<EmitterMoveFrame>(call.sp())->velocitySumZ;
    f[1] = velocitySumZ2;
    if (call.reg64(v0) != 0)
    {
        cminus1eminus05 = 0xb727c5acu; // -1e-05f
        f[0] = cminus1eminus05;
        bozo::fcompare(ctx, bozo::ps2f::lt(velocitySumZ2, cminus1eminus05));
        call.move(a0, s3);
        if (bozo::fcond(ctx))
        {
            if (call.callGuest(8, kMathfDotProduct, kAlongNormal, {argIn64(a1, call.reg64(sp))})) return;
        alongNormal:
            normalPartAt = call.sp() + offsetof(EmitterMoveFrame, normalPart);
            call.move(a1, s3);
            f[12] = normalDot;
            if (call.callGuest(8, kMathfScaleVector, kNormalPart, {argIn64(a0, normalPartAt.full())})) return;
        normalPart:
            tangentAt = call.sp() + offsetof(EmitterMoveFrame, tangentPart);
            if (call.callGuest(8, kMathfSubVector, kTangentPart, {argIn64(a1, call.reg64(sp)), argIn64(a0, tangentAt.full()), argIn64(a2, normalPartAt.full())})) return;
        tangentPart:
            {
                f[12] = 0xbf000000u;
                const uint64_t out2 = normalPartAt.full();
                const uint64_t source2 = normalPartAt.full();
                call.leave(at, 0xbf000000u);
                if (call.callGuest(8, kMathfScaleVector, kNormalBounced, {argIn64(a0, out2), argIn64(a1, source2)})) return;
            }
        normalBounced:
            {
                f[12] = 0x3f400000u;
                const uint64_t out = tangentAt.full();
                const uint64_t source = tangentAt.full();
                call.leave(at, 0x3f400000);
                if (call.callGuest(8, kMathfScaleVector, kTangentDamped, {argIn64(a0, out), argIn64(a1, source)})) return;
            }
        tangentDamped:
            if (call.callGuest(8, kMathfAddVector, kBounced, {argIn64(a1, normalPartAt.full()), argIn64(a2, tangentAt.full()), argIn64(a0, call.reg64(sp))})) return;
        bounced:
            call.leave(at, 0x3fc00000); // 1.5f
            {
                const uint32_t offsetZ3 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
                const uint32_t bounceDrop = bozo::fmul(ctx, groundGap, 0x3fc00000u);
                const uint32_t bouncedOffsetZ = bozo::fsub(ctx, offsetZ3, bounceDrop);
                as<Fx>(fxSaved - 0x2c90)->offsetZ = bouncedOffsetZ;
                f[0] = bounceDrop;
                f[1] = bouncedOffsetZ;
            }
            goto restore;
        }
        {
            const uint32_t offsetZ4 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
            as<Fx>(fxSaved - 0x2c24)->velocityY = 0;
            const uint32_t settledOffsetZ = bozo::fsub(ctx, offsetZ4, groundGap);
            as<Fx>(fxSaved - 0x2c90)->offsetZ = settledOffsetZ;
            f[0] = settledOffsetZ;
        }
    }
    else
    {
        offsetZ5 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
        as<Fx>(fxSaved - 0x2c90)->velocityZ = 0;
        offsetZ6 = bozo::fsub(ctx, offsetZ5, groundGap);
        f[0] = offsetZ6;
        const uint64_t flags5 = call.reg64(a0) & 0xffffffffffffebffull;
        as<Fx>(fxSaved - 0x2c90)->flags = static_cast<uint32_t>(flags5);
        as<Fx>(fxSaved - 0x2c90)->velocityX = 0;
        as<Fx>(fxSaved - 0x2c90)->offsetZ = offsetZ6;
        as<Fx>(fxSaved - 0x2c90)->velocityY = 0;
        call.leave64(v0, flags5);
    }
restore:
    call.leave64(ra, as<EmitterMoveFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<EmitterMoveFrame>(call.sp())->savedS3);
    call.leave64(s2, as<EmitterMoveFrame>(call.sp())->savedS2);
    call.leave64(s1, as<EmitterMoveFrame>(call.sp())->savedS1);
    call.leave64(s0, as<EmitterMoveFrame>(call.sp())->savedS0);
    f[20] = as<EmitterMoveFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1e4cb8, 0x1e4cf4u, 0x1e4d34u, 0x1e4d44u, 0x1e4d80u, 0x1e4e08u, 0x1e4e68u, 0x1e4ef8u, 0x1e4f08u, 0x1e4f10u, 0x1e4f28u, 0x1e4f38u, 0x1e4facu, 0x1e4fccu, 0x1e5080u, 0x1e5094u, 0x1e50a8u, 0x1e50bcu, 0x1e50d0u, 0x1e50e0u);
TMB_WAITS(0x1e4cb8);

// void particleUpdateRainViewport(int view, _cs *cs, bool update): places the rain effect (RainHandle; -1: nothing)
// for a view. With update: n = timerGetFieldsLastFrame; the view's rainShelterCount (capped at 20) gives
// rainShelterFactor[view] = (20 - count) / 20 (1.0 at 0) and counts down by n; its fogShelterCount (capped at 20) gives
// t = (40 - count) / 40, counts down by n, and the fog (fogGetFogParms into sp+0xc0..0xd8) is pulled by t from
// (400, 3400) toward its near / far (fogSetFogParms(near', far', +0xc8, far', the three words)). (Counts are unsigned:
// a top-bit value converts halved and doubled.) Then *precipitationPtr = (int)(rainShelterFactor[view] *
// globalUnshelteredPrecip), at least 1; mathfCopyMatrix(oldRainView, viewMat[view]) and mathfCopyMatrix(viewMat[view],
// 0x230010); the point (0, 40, 0, 1) (0x4f31a0, at sp+0x10) turned by viewGetMat(view) (0x1da298) plus
// viewGetTrans(view) is the rain's position (fx + RainHandle * 0x2e80 + 0x2c80, +0xc = 140). The rain grid: rainPos =
// modRainPos + 80 * the cell (floor of (p - modRainPos - 40) / 80 per axis, by truncation less 1 under 0), rainPos+0xc
// = (count_4fb9c8 & 63) / 64 + 1, rainThresholds = p - rainPos - 40. Without cs, rainCsMat is made a unit matrix
// (0x1db0f0); with one, d = rainPos - the point at cs+0x10 (mathfSubVector at sp+0x30), cs's matrix gets column 3 (+0x2c, 0x3c,
// 0x4c, 0x5c) = (0, 0, 0, 1), rainCsMat = transpose(cs * the scale/shear matrix at sp+0x40: 0.75, 0.5 / 0.5, 1.5, 1)
// (mathfMulMatrix into sp+0x80, mathfTransposeMatrix), its +0x30 row = sp+0x80 applied (0x1da238) to d, +0x38 = 1.0
// and +0x3c -= 2.
// s1 view (later fx + 0x2c80, then sp+0x30), s3 cs, s0 view * 4 (later viewMat[view], then sp+0x20 / sp+0x80),
// s2 0x680000 (later 0x2e80), t0 n, f20 t (later 1.0).
TMB_ROUTINE(0x1e87a0, "particleUpdateRainViewport__FiP3_csb", calls, none)
{
    uint32_t shelterLeft;
    uint32_t rainShelterFactor;
    uint32_t fogShelterLeft;
    uint32_t farPulled;
    uint32_t globalUnshelteredPrecip;
    uint32_t rainShelterFactor2;
    uint32_t precipFloat;
    uint32_t precipInt;
    uint32_t cellTruncX;
    uint32_t cellTruncY;
    uint32_t cellIndexXFloat;
    uint32_t cellIndexYFloat;
    uint32_t cellTruncZ;
    uint32_t cellOffsetX;
    uint32_t cellOffsetY;
    uint32_t phaseFraction;
    uint32_t x;
    uint32_t c0_0125;
    uint32_t c140;
    uint32_t c3400;
    uint32_t c400;
    uint32_t modRainPosX;
    uint32_t zero2;
    uint32_t rainHandle3;
    uint32_t fogShelterCount2;
    uint32_t precipitationPtr;
    uint32_t rainHandle;
    uint32_t rainHandle2;
    uint32_t rainShelterCount2;
    uint32_t fx2;
    uint64_t fieldPhase;
    uint32_t precipPositive;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFogGetFogParms = 0x1c3bb0, kFogSetFogParms = 0x1c3bf0, kApplyMatrix = 0x1da238, kMulTransVec = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfTransposeMatrix = 0x1da918, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kUnitMatrix = 0x1db0f0, kTimerGetFieldsLastFrame = 0x1f6a50, kViewGetMat = 0x1fd190, kViewGetTrans = 0x1fd1b0, kFields = 0x1e87e0, kFogRead = 0x1e8938, kFogSet = 0x1e8990, kOldViewKept = 0x1e89f0, kViewSet = 0x1e8a00, kViewMat = 0x1e8a20, kOffsetTurned = 0x1e8a34, kViewTrans = 0x1e8a3c, kRainPoint = 0x1e8a4c, kRainPlaced = 0x1e8a68, kUnitSet = 0x1e8c48, kCsOffset = 0x1e8c60, kCsScaled = 0x1e8cdc, kCsTransposed = 0x1e8ce8, kCsApplied = 0x1e8cfc
    };
    const RegVar viewSlotOffset{call, a1}; // a1, role 2
    const RegVar shelterPage{call, a2}; // a2, role 3
    const RegVar fieldsLastFrame{call, v0}; // v0, role 2
    const RegVar rainPosTable{call, t0}; // t0, role 12
    const RegVar viewWordOffset{call, s0}; // s0, role 1
    const RegVar viewMatrixAt{call, s0}; // s0, role 2
    const RegVar rainPointAt{call, s0}; // s0, role 3
    const RegVar scaledMatrixAt{call, s0}; // s0, role 4
    const RegVar rainView{call, s1}; // s1, role 1
    const RegVar fxPositionBase{call, s1}; // s1, role 2
    const RegVar csOffsetAt{call, s1}; // s1, role 3
    const RegVar rainPage{call, s2}; // s2, role 1,2,3
    const RegVar fxStride{call, s2}; // s2, role 4
    const RegVar rainCs{call, s3}; // s3, role 1
    uint32_t hierCsPool = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &shelterBlend = f[20]; // f20, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kFields:
        goto fields;
    case kFogRead:
        goto fogRead;
    case kFogSet:
        goto fogSet;
    case kOldViewKept:
        goto oldViewKept;
    case kViewSet:
        goto viewSet;
    case kViewMat:
        goto viewMat;
    case kOffsetTurned:
        goto offsetTurned;
    case kViewTrans:
        goto viewTrans;
    case kRainPoint:
        goto rainPoint;
    case kRainPlaced:
        goto rainPlaced;
    case kUnitSet:
        goto unitSet;
    case kCsOffset:
        goto csOffset;
    case kCsScaled:
        goto csScaled;
    case kCsTransposed:
        goto csTransposed;
    case kCsApplied:
        goto csApplied;
    default:
        return;
    }
    call.open64(0x140, {{s3, 0x110}, {s1, 0xf0}, {ra, 0x120}, {s2, 0x100}, {s0, 0xe0}});
    rainHandle3 = sdata->RainHandle;
    call.leave(v1, rainHandle3);
    call.leave(v0, 0xffffffff);
    rainCs.setFull(call.reg64(a1));
    hierCsPool = rainCs;
    rainView.setFull(call.reg64(a0));
    as<ParticleUpdateRainViewportFrame>(call.sp())->savedF20 = f[20];
    if (wide(rainHandle3) == 0xffffffffffffffffull)
        goto noRain;
    viewWordOffset = rainView << 2;
    if (call.reg64(a2) == 0)
        goto noUpdate;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kFields)) return;
fields:
    {
        const uint64_t fieldsElapsed = fieldsLastFrame.full();
        // rainShelterCount;
        const uint32_t rainCountAt = viewWordOffset + sym::rainShelterCount.address;
        // type: rainCountAt GameBss 0x18b790
        rainShelterCount2 = element<&GameBss::rainShelterCount>(rainCountAt);
        const uint64_t viewOffset = viewWordOffset.full();
        call.leave(v0, sym::rainShelterCount.address);
        call.leave(v1, rainCountAt);
        call.leave(a0, rainShelterCount2);
        viewSlotOffset.setFull(viewOffset);
        call.leave(a3, 0x680000);
        call.leave64(t0, fieldsElapsed);
    }
    if (wide(rainShelterCount2) == 0)
        goto unsheltered;
    call.leave(v0, call.reg64(a0) < 0x15ull);
    rainPage = 0x680000;
    if (call.reg64(v0) == 0)
    {
        element<&GameBss::rainShelterCount>(call.reg(v1)) = 0x14u;
        call.leave(a0, 0x14);
    }
    {
        const uint32_t rainFactorAt = viewWordOffset + sym::rainShelterFactor.address;
        call.leave(v0, sym::rainShelterFactor.address);
        call.leave(a2, rainFactorAt);
    }
    // type: a2 GameBss 0x18b780
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        f[0] = call.reg(a0);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto rainFactor;
    }
    {
        const uint32_t halfCount = call.reg(a0) >> 1;
        const uint64_t lowBit = call.reg64(a0) & 0x1ull;
        const uint64_t halfRounded = lowBit | wide(halfCount);
        {
            const uint32_t shelterHalfInt = static_cast<uint32_t>(halfRounded);
            const uint32_t shelterHalfFloat = bozo::ps2f::fromInt(shelterHalfInt);
            const uint32_t shelterCountFloat = bozo::fadd(ctx, shelterHalfFloat, shelterHalfFloat);
            f[0] = shelterCountFloat;
        }
    }
rainFactor:
    {
        // type: a2 GameBss 0x18b780
        f[1] = 0x41a00000u;
        const uint32_t rainCountBase = call.reg(a3) + 0x7790;
        const uint32_t rainCountEntry = viewSlotOffset + rainCountBase;
        // type: rainCountEntry GameBss 0x18b790
        shelterLeft = bozo::fsub(ctx, 0x41a00000u, f[0]);
        const uint32_t rainShelterCount3 = element<&GameBss::rainShelterCount>(rainCountEntry);
        const uint32_t rainShelterCount4 = rainShelterCount3 - call.reg(t0);
        rainShelterFactor = bozo::fdiv(ctx, shelterLeft, 0x41a00000u);
        f[0] = rainShelterFactor;
        element<&GameBss::rainShelterCount>(rainCountEntry) = rainShelterCount4;
        element<&GameBss::rainShelterFactor>(call.reg(a2)) = rainShelterFactor;
        call.leave(at, 0x41a00000);
        call.leave(v0, rainShelterCount4);
        call.leave(v1, rainCountEntry);
    }
    goto fog;
unsheltered:
    {
        f[0] = 0x3f800000u;
        // rainShelterFactor;
        const uint32_t rainFactorEntry = viewWordOffset + sym::rainShelterFactor.address;
        element<&GameBss::rainShelterFactor>(rainFactorEntry) = 0x3f800000u;
        call.leave(at, 0x3f800000);
        rainPage = 0x680000;
    }
fog:
    {
        // fogShelterCount;
        const uint32_t fogCountAt = viewSlotOffset + sym::fogShelterCount.address;
        // type: fogCountAt GameBss 0x18b7a0
        fogShelterCount2 = element<&GameBss::fogShelterCount>(fogCountAt);
        const uint32_t fogShelterCount2Below21 = wide(fogShelterCount2) < 0x15ull;
        call.leave(v0, fogShelterCount2Below21);
        call.leave(v1, fogCountAt);
        call.leave(a0, fogShelterCount2);
        shelterPage = 0x680000;
    }
    if (wide(fogShelterCount2) == 0)
        goto noFog;
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0x14);
        if (!c)
        {
            call.leave(a0, 0x14);
            element<&GameBss::fogShelterCount>(call.reg(v1)) = 0x14u;
        }
    }
    call.leave(v1, shelterPage + 0x77a0);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        f[1] = call.reg(a0);
        f[1] = bozo::ps2f::fromInt(f[1]);
         goto fogFactor;
    }
    {
        const uint32_t fogHalfCount = call.reg(a0) >> 1;
        const uint64_t fogLowBit = call.reg64(a0) & 0x1ull;
        const uint64_t fogHalfRounded = fogLowBit | wide(fogHalfCount);
        {
            const uint32_t fogHalfInt = static_cast<uint32_t>(fogHalfRounded);
            const uint32_t fogHalfFloat = bozo::ps2f::fromInt(fogHalfInt);
            const uint32_t fogCountFloat = bozo::fadd(ctx, fogHalfFloat, fogHalfFloat);
            f[1] = fogCountFloat;
        }
        const uint32_t fogCountBase = shelterPage + 0x77a0;
        call.leave(v1, fogCountBase);
    }
fogFactor:
    {
        f[0] = 0x42200000u;
        const uint32_t fogCountEntry = viewSlotOffset + call.reg(v1);
        // type: fogCountEntry GameBss 0x18b7a0
        const uint32_t minRange = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogNear);
        const uint32_t fogShelterCount3 = element<&GameBss::fogShelterCount>(fogCountEntry);
        fogShelterLeft = bozo::fsub(ctx, 0x42200000u, f[1]);
        const uint32_t maxRange = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogFar);
        const uint32_t maxValue = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogParam8);
        const uint32_t fogShelterCount4 = fogShelterCount3 - call.reg(t0);
        const uint32_t farClip = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogFourth);
        shelterBlend = bozo::fdiv(ctx, fogShelterLeft, 0x42200000u);
        element<&GameBss::fogShelterCount>(fogCountEntry) = fogShelterCount4;
        const uint32_t red = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogWord0);
        const uint32_t green = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogWord1);
        const uint32_t blue = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogWord2);
        call.leave(at, 0x42200000);
        call.leave(v0, fogShelterCount4);
        call.leave(v1, fogCountEntry);
        if (call.callGuest(8, kFogGetFogParms, kFogRead, {argIn(a0, minRange), argIn(a1, maxRange), argIn(a2, maxValue), argIn(a3, farClip), argIn(t0, red), argIn(t1, green), argIn(t2, blue)})) return;
    }
fogRead:
    {
        {
            const uint32_t fogFar2 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogFar;
            c3400 = 0x45548000u; // 3400.0f
            const uint32_t fogNear2 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogNear;
            c400 = 0x43c80000u;
            const uint32_t farSpan = bozo::fsub(ctx, fogFar2, c3400);
            const uint32_t fogParam82 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogParam8;
            const uint32_t nearSpan = bozo::fsub(ctx, fogNear2, c400);
            f[0] = farSpan;
            f[1] = nearSpan;
            f[2] = c400;
            f[3] = c3400;
            f[14] = fogParam82;
        }
        const uint32_t fogWord02 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogWord0;
        farPulled = bozo::fmul(ctx, f[0], shelterBlend);
        const uint32_t fogWord12 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogWord1;
        const uint32_t fogWord22 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogWord2;
        {
            const uint32_t nearPulled = bozo::fmul(ctx, f[1], shelterBlend);
            const uint32_t blendedFar = bozo::fadd(ctx, farPulled, c3400);
            const uint32_t blendedNear = bozo::fadd(ctx, nearPulled, c400);
            as<ParticleUpdateRainViewportFrame>(call.sp())->fogFar = blendedFar;
            as<ParticleUpdateRainViewportFrame>(call.sp())->fogNear = blendedNear;
            f[0] = blendedFar;
            f[1] = blendedNear;
            f[12] = blendedNear;
            f[13] = blendedFar;
            f[15] = blendedFar;
        }
        call.leave(at, 0x43c80000);
        if (call.callGuest(8, kFogSetFogParms, kFogSet, {argIn(a0, fogWord02), argIn(a1, fogWord12), argIn(a2, fogWord22)})) return;
    }
fogSet:
    call.leave(v0, rainPage + 0x7780);
    goto precipitation;
noUpdate:
    rainPage = 0x680000;
noFog:
    call.leave(v0, rainPage + 0x7780);
precipitation:
    {
        globalUnshelteredPrecip = sdata->globalUnshelteredPrecip;
        const uint32_t viewFactorAt = viewWordOffset + call.reg(v0);
        rainShelterFactor2 = element<&GameBss::rainShelterFactor>(viewFactorAt);
        // viewMat;
        const uint32_t viewMatOffset = rainView << 6;
        precipitationPtr = sdata->precipitationPtr;
        precipFloat = bozo::fmul(ctx, rainShelterFactor2, globalUnshelteredPrecip);
        f[0] = precipFloat;
        const uint32_t viewMatrix = viewMatOffset + sym::viewMat.address;
        const uint32_t oldRainView = sdata->oldRainView;
        precipInt = bozo::ps2f::toInt(precipFloat);
        f[1] = precipInt;
        const uint32_t precipAmount = precipInt;
        precipPositive = 0 < static_cast<int64_t>(wide(precipAmount));
        call.leave(v0, precipAmount);
        call.leave(v1, precipPositive);
        call.leave(a0, oldRainView);
        call.leave(a1, viewMatrix);
        call.leave(a2, 1);
        call.leave(a3, precipitationPtr);
        viewMatrixAt = viewMatrix;
        fxStride = 0x2e80;
    }
    if (wide(precipPositive) == 0)
        call.leave64(v0, 1ull);
    as<Fx>(precipitationPtr - 0x12c)->packet[18].w = call.reg(v0);
    if (call.callGuest(8, kMathfCopyMatrix, kOldViewKept)) return;
oldViewKept:
    {
        const uint64_t destination = viewMatrixAt.full();
        if (call.callGuest(8, kMathfCopyMatrix, kViewSet, {argIn64(a0, destination), argIn(a1, 0x230010u)})) return;
    }
viewSet:
    {
        const uint64_t viewIndex = rainView.full();
        const uint64_t rainViewPointXY = fieldAt<&GameConst::rainViewPointXY>(0x4f0000u + 0x31a0);
        const uint64_t rainViewPointZW = fieldAt<&GameConst::rainViewPointZW>(0x4f31a0u + 0x8);
        as<ParticleUpdateRainViewportFrame>(call.sp())->viewPointXY = rainViewPointXY;
        as<ParticleUpdateRainViewportFrame>(call.sp())->viewPointZW = rainViewPointZW;
        call.leave(v0, 0x4f0000);
        call.leave(v1, 0x4f31a0u);
        if (call.callGuest(8, kViewGetMat, kViewMat, {argIn64(a0, viewIndex), argIn64(a1, rainViewPointXY), argIn64(a2, rainViewPointZW)})) return;
    }
viewMat:
    rainPointAt = call.sp() + offsetof(ParticleUpdateRainViewportFrame, rainPointX);
    if (call.callGuest(8, kMulTransVec, kOffsetTurned, {argIn64(a0, call.reg64(v0)), argIn(a1, call.sp() + offsetof(ParticleUpdateRainViewportFrame, viewPointXY)), argIn64(a2, rainPointAt.full())})) return;
offsetTurned:
    if (call.callGuest(8, kViewGetTrans, kViewTrans, {argIn64(a0, rainView.full())})) return;
viewTrans:
    if (call.callGuest(8, kMathfAddVector, kRainPoint, {argIn64(a2, call.reg64(v0)), argIn64(a0, rainPointAt.full()), argIn64(a1, rainPointAt.full())})) return;
rainPoint:
    {
        rainHandle = sdata->RainHandle;
        // fx+0x2c80;
        const uint64_t source = rainPointAt.full();
        call.leave(a0, rainHandle);
        call.leave64(a1, source);
        fxPositionBase = (sym::fx.address + 0x2c80);
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, rainHandle, fxStride));
    call.leave(a0, call.reg(a0) + fxPositionBase);
    if (call.callGuest(8, kMathfCopyVector, kRainPlaced)) return;
rainPlaced:
    {
        {
             // modRainPos;
            modRainPosX = call.read<uint32_t>(0x4d0000u - 0x6640);
             // modRainPos;
            const uint32_t modRainPos2 = element<&GameData::modRainPos>(sym::modRainPos.address + 0x4);
            const uint32_t modRainPos3 = element<&GameData::modRainPos>(sym::modRainPos.address + 0x8);
            const uint32_t gridOriginX = bozo::fadd(ctx, modRainPosX, 0x42200000u);
            const uint32_t gridOriginY = bozo::fadd(ctx, modRainPos2, 0x42200000u);
            const uint32_t rainPointX2 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointX;
            const uint32_t rainPointY = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointY;
            const uint32_t gridOriginZ = bozo::fadd(ctx, modRainPos3, 0x42200000u);
            const uint32_t rainPointZ = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointZ;
            const uint32_t gridOffsetX = bozo::fsub(ctx, rainPointX2, gridOriginX);
            const uint32_t gridOffsetY = bozo::fsub(ctx, rainPointY, gridOriginY);
            rainHandle2 = sdata->RainHandle;
            c0_0125 = 0x3c4ccccdu; // 0.0125f
            const uint32_t gridOffsetZ = bozo::fsub(ctx, rainPointZ, gridOriginZ);
            f[0] = c0_0125;
            f[2] = gridOffsetY;
            f[3] = gridOffsetZ;
            f[5] = gridOffsetX;
            f[6] = gridOriginX;
            f[8] = modRainPosX;
        }
        call.leave(at, 0x42200000);
        call.leave(v0, rainHandle2);
        call.leave(a1, 1);
        rainPosTable = sym::modRainPos.address;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, rainHandle2, fxStride));
    {
        {
            zero2 = 0;
            const uint32_t cellFloatX = bozo::fmul(ctx, f[5], c0_0125);
            c140 = 0x430c0000u;
            const uint32_t cellFloatY = bozo::fmul(ctx, f[2], c0_0125);
            const uint32_t cellFloatZ = bozo::fmul(ctx, f[3], c0_0125);
            fx2 = call.reg(v1) + fxPositionBase;
            as<ParticleUpdateRainViewportFrame>(call.sp())->cellX = cellFloatX;
            as<ParticleUpdateRainViewportFrame>(call.sp())->cellY = cellFloatY;
            f[1] = c140;
            f[2] = cellFloatY;
            f[4] = cellFloatZ;
            f[5] = cellFloatX;
            f[7] = zero2;
        }
        call.leave(at, 0x430c0000);
        call.leave(v0, fx2);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[5], zero2));
    as<Fx>(fx2 - 0x2c80)->radius = c140;
    as<ParticleUpdateRainViewportFrame>(call.sp())->cellZ = f[4];
    if (!bozo::fcond(ctx))
    {
        call.leave(a1, 0);
    }
    cellTruncX = bozo::ps2f::toInt(f[5]);
    f[0] = cellTruncX;
    call.leave(v0, cellTruncX);
    call.leave(v1, 1);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], zero2));
    call.leave(a1, cellTruncX - call.reg(a1));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, 0);
    }
    cellTruncY = bozo::ps2f::toInt(f[2]);
    f[0] = cellTruncY;
    call.leave(v0, cellTruncY);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], zero2));
    call.leave(a0, 1);
    call.leave(v1, cellTruncY - call.reg(v1));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, 0);
    }
    {
        f[0] = call.reg(a1);
        cellIndexXFloat = bozo::ps2f::fromInt(f[0]);
        f[3] = 0x42a00000u;
        const uint32_t rainPos = sdata->rainPos;
        f[2] = call.reg(v1);
        cellIndexYFloat = bozo::ps2f::fromInt(f[2]);
        cellTruncZ = bozo::ps2f::toInt(f[4]);
        const uint32_t cellIndexZ = cellTruncZ;
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        cellOffsetX = bozo::fmul(ctx, cellIndexXFloat, 0x42a00000u);
        cellOffsetY = bozo::fmul(ctx, cellIndexYFloat, 0x42a00000u);
        fieldPhase = wide(count_4fb9c8) & 0x3full;
        const uint32_t cellIndexZLess = cellIndexZ - call.reg(a0);
        {
            const uint32_t rainPosX = bozo::fadd(ctx, cellOffsetX, modRainPosX);
            const uint32_t cellIndexZInt = cellIndexZLess;
            const uint32_t cellIndexZFloat = bozo::ps2f::fromInt(cellIndexZInt);
            element<&Fx::packet>(rainPos).x = rainPosX;
            const uint32_t cellOffsetZ = bozo::fmul(ctx, cellIndexZFloat, 0x42a00000u);
            const uint32_t modRainPos4 = element<&GameData::modRainPos>(rainPosTable + 0x4);
            const uint32_t rainPosY = bozo::fadd(ctx, cellOffsetY, modRainPos4);
            element<&Fx::packet>(rainPos).y = rainPosY;
            const uint32_t modRainPos5 = element<&GameData::modRainPos>(rainPosTable + 0x8);
            const uint32_t rainPosZ = bozo::fadd(ctx, cellOffsetZ, modRainPos5);
            element<&Fx::packet>(rainPos).z = rainPosZ;
            f[0] = modRainPos5;
            f[1] = rainPosZ;
            f[2] = rainPosY;
        }
        call.leave(at, 0x42a00000);
        call.leave(v0, cellIndexZ);
        call.leave64(v1, fieldPhase);
        call.leave(a0, cellIndexZLess);
        call.leave(a1, rainPos);
        call.leave(a2, rainPos);
        call.leave(a3, count_4fb9c8);
    }
    if (static_cast<int64_t>(fieldPhase) >= 0)
    {
        f[0] = static_cast<uint32_t>(fieldPhase);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto thresholds;
    }
    {
        const uint64_t phaseLowBit = call.reg64(a3) & 0x1ull;
        const uint32_t phaseHalf = call.reg(v1) >> 1;
        const uint64_t phaseHalfRounded = phaseLowBit | wide(phaseHalf);
        {
            const uint32_t phaseHalfInt = static_cast<uint32_t>(phaseHalfRounded);
            const uint32_t phaseHalfFloat = bozo::ps2f::fromInt(phaseHalfInt);
            const uint32_t phaseFloat = bozo::fadd(ctx, phaseHalfFloat, phaseHalfFloat);
            f[0] = phaseFloat;
        }
        call.leave(v1, phaseHalf);
    }
thresholds:
    {
        f[20] = 0x3f800000u;
        phaseFraction = bozo::fmul(ctx, f[0], 0x3c800000u);
        x = as<Fx>(call.reg(a2) - 0xa0)->packet[10].x;
        f[3] = 0x42200000u;
        const uint32_t rainThresholds = sdata->rainThresholds;
        {
            const uint32_t phaseScale = bozo::fadd(ctx, phaseFraction, 0x3f800000u);
            as<Fx>(call.reg(a2) - 0xa0)->packet[10].w = phaseScale;
            const uint32_t rainPointX3 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointX;
            const uint32_t relX = bozo::fsub(ctx, rainPointX3, x);
            const uint32_t thresholdX = bozo::fsub(ctx, relX, 0x42200000u);
            element<&Fx::packet>(rainThresholds).x = thresholdX;
            const uint32_t y = as<Fx>(call.reg(a2) - 0xa0)->packet[10].y;
            const uint32_t rainPointY2 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointY;
            const uint32_t relY = bozo::fsub(ctx, rainPointY2, y);
            const uint32_t thresholdY = bozo::fsub(ctx, relY, 0x42200000u);
            element<&Fx::packet>(rainThresholds).y = thresholdY;
            const uint32_t z = as<Fx>(call.reg(a2) - 0xa0)->packet[10].z;
            const uint32_t rainPointZ2 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointZ;
            const uint32_t relZ = bozo::fsub(ctx, rainPointZ2, z);
            const uint32_t thresholdZ = bozo::fsub(ctx, relZ, 0x42200000u);
            element<&Fx::packet>(rainThresholds).z = thresholdZ;
            f[0] = thresholdZ;
            f[1] = thresholdY;
            f[2] = z;
        }
        call.leave(at, 0x42200000);
        call.leave(v0, rainThresholds);
    }
    if (rainCs.full() == 0)
    {
        if (call.callGuest(8, kUnitMatrix, kUnitSet, {argIn(a0, sdata->rainCsMat)})) return;
    unitSet:
        call.leave64(ra, as<ParticleUpdateRainViewportFrame>(call.sp())->savedRa);
        goto done;
    }
    csOffsetAt = call.sp() + offsetof(ParticleUpdateRainViewportFrame, csOffset);
    if (call.callGuest(8, kMathfSubVector, kCsOffset, {argIn(a2, hierCsPool + 0x10), argIn64(a0, csOffsetAt.full())})) return;
csOffset:
    {
        f[2] = 0x3f000000u;
        const uint32_t shearMatrixAt = call.sp() + offsetof(ParticleUpdateRainViewportFrame, csShearMatrix);
        f[0] = 0x3f400000u;
        const uint32_t hierCsPoolPlus32 = hierCsPool + 0x20;
        f[1] = 0x3fc00000u;
        as<HierCsPool>(hierCsPool)->m03 = 0;
        const uint32_t lhs = call.sp() + offsetof(ParticleUpdateRainViewportFrame, shearM00);
        as<HierCsPool>(hierCsPool)->m13 = 0;
        as<HierCsPool>(hierCsPool)->m23 = 0;
        as<HierCsPool>(hierCsPool)->m33 = f[20];
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM00 = 0x3f400000u;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM11 = 0x3f000000u;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM12 = 0x3fc00000u;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM10 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM20 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM30 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM01 = 0x3f000000u;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM21 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM31 = f[20];
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM02 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM22 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM32 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM03 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM13 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM23 = 0;
        as<ParticleUpdateRainViewportFrame>(call.sp())->shearM33 = 0;
        call.leave(at, 0x3fc00000);
        call.leave(a0, shearMatrixAt);
        call.leave(a1, lhs);
        call.leave(a2, hierCsPoolPlus32);
        scaledMatrixAt = shearMatrixAt;
    }
    if (call.callGuest(8, kMathfMulMatrix, kCsScaled)) return;
csScaled:
    if (call.callGuest(8, kMathfTransposeMatrix, kCsTransposed, {argIn(a0, sdata->rainCsMat), argIn64(a1, scaledMatrixAt.full())})) return;
csTransposed:
    {
        const uint32_t rainCsMat = sdata->rainCsMat;
        const uint64_t scaledMatrix = scaledMatrixAt.full();
        const uint64_t out = csOffsetAt.full();
        const uint32_t rainCsMatPlus48 = rainCsMat + 0x30;
        if (call.callGuest(8, kApplyMatrix, kCsApplied, {argIn64(a0, scaledMatrix), argIn64(a1, out), argIn(a2, rainCsMatPlus48)})) return;
    }
csApplied:
    {
        const uint32_t rainCsMat2 = sdata->rainCsMat;
        {
            const uint32_t w = as<Fx>(rainCsMat2 - 0xe0)->packet[17].w;
            as<Fx>(rainCsMat2 - 0xe0)->packet[17].z = f[20];
            const uint32_t loweredW = bozo::fsub(ctx, w, 0x40000000u);
            as<Fx>(rainCsMat2 - 0xe0)->packet[17].w = loweredW;
            f[0] = loweredW;
            f[1] = 0x40000000u;
        }
        call.leave(at, 0x40000000);
        call.leave(v0, rainCsMat2);
    }
noRain:
    call.leave64(ra, as<ParticleUpdateRainViewportFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<ParticleUpdateRainViewportFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleUpdateRainViewportFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleUpdateRainViewportFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleUpdateRainViewportFrame>(call.sp())->savedS0);
    f[20] = as<ParticleUpdateRainViewportFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x1e87a0, 0x1e87e0u, 0x1e8938u, 0x1e8990u, 0x1e89f0u, 0x1e8a00u, 0x1e8a20u, 0x1e8a34u, 0x1e8a3cu, 0x1e8a4cu, 0x1e8a68u, 0x1e8c48u, 0x1e8c60u, 0x1e8cdcu, 0x1e8ce8u, 0x1e8cfcu);

// int particleInitFx(int type, float scale): takes a free effect slot for an effect of the type and fills it from the
// type's tables; returns the slot or -1. Unless ParticleInfo[type] (0x30 bytes) has flag 0x10 at +0, -1 when its +4 is
// not above timerGetOverloadScale(). -1 with no inactive slot (fxInactiveTop); else the slot is unlinked from fxList's
// 12-byte entries and pushed on fxActiveTop, the particle is fx + slot * 0x2e80. Copied in: EmitterInfo[type] (64
// bytes) to +0x2d70 (unaligned ldl/ldr/sdl/sdr pairs: plain 8-byte copies), FieldInfo[type] (0x50 bytes, by 0x20 in
// the loop then 0x10) to +0x2dc0, ParticleInfo[type] to +0x2e10 and VisualInfo[type] (32 bytes) to +0x2e40 (unaligned
// copies too). Type 7 (+0x2e40) under overload (+0x2e14 below timerGetOverloadScale()) gets +0x2d88 *= (1 - overload)
// / (1 - +0x2e14), or type 2 when that reaches 2. With a scale other than 1, k = (scale - 1) * 0.2 + 1: +0x2dec *= k
// (int), +0x2e3c and +0x2df4 *= sqrt(scale) (sqrtf when fsqrt gives a NaN), the life +0x2d76 *= k, +0x2d78 / +0x2d7c
// *= scale for type index 0x3f and k for the others, +0x2d88 /= k, +0x2d90..+0x2d9c, +0x2e18, +0x2e1c *= scale,
// +0x2e20, +0x2e24 and the halfwords +0x2e28, +0x2e2a *= k, the unsigned +0x2e34 and +0x2e38 /= k (__fptoui). The
// life is at least 2; +0x2e08 = 1 / +0x2dec when that is above 0; with flag 0x10000 (+0x2d70) the halfwords +0x2dac
// and +0x2dae are scaled by +0x2e2a (>> 15). Then +0x2dbc = type, the fade step +0x2db4 = 1 / (life + +0x2e2a / 2) and
// +0x2c40, +0x2e68, +0x2e70, +0x2d60..+0x2d6c, +0x2db0, +0x2db8, +0x2e78, +0x2e7c, +0x2e6c cleared. With light flag
// 0x3000000 in +0x2e5c: +0x2e00 = (+0x2df4 - +0x2df0) / 8 with +0x2e3c = 1 under flag 0x4000000, else / +0x2df8;
// +0x2e04 = -+0x2df4 / +0x2dfc; with 0x2000000 +0x2e6c = plightCreateExplodeLight(0, r, g, b) (the low three bytes
// of +0x2e5c). +0x2de0 = particle + 0x2dd0 when 0; a life still not above 0 clears flag 4.
// s2 type, s3 0x4d0000, s1 ParticleInfo (later the slot), s0 the type * 0x30 (later the particle), f22 scale, f21 k,
// f20 sqrt(scale).
TMB_ROUTINE(0x1e5ce8, "particleInitFx__Fif", calls, none)
{
    uint32_t particleInfo2;
    uint32_t overloadLimit2;
    uint32_t emitRate2;
    uint32_t randomSizeMin2;
    uint32_t growBase2;
    uint32_t growRate2;
    uint32_t lifetimeInt;
    uint32_t fadeTicksFloat;
    uint32_t fadeStep;
    uint32_t lightMin2;
    uint32_t scaledLife;
    uint32_t growAgeInt;
    uint32_t growBase;
    uint32_t growRate;
    uint32_t randomSizeMin;
    uint32_t two;
    uint32_t fxActiveTop;
    uint32_t colorStep;
    uint32_t dragRampAge;
    uint32_t spawnAgeMin2;
    uint64_t lifetime4;
    uint32_t spawnAgeMax2;
    uint32_t wind2;
    uint32_t lifetime2;
    uint32_t fxListBase;
    uint32_t nextFieldAt;
    uint32_t redHalf;
    uint32_t nextFieldInfo;
    uint64_t copyHigh3;
    uint32_t frameStep;
    uint32_t fxList2;
    uint32_t kind;
    uint64_t noOverloadFlag;
    uint64_t scaleSpawnAges;
    uint64_t lightBits;
    uint64_t fixedRange;
    uint64_t explodeLight;
    uint64_t redByte;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlightCreateExplodeLight = 0x1ebac8, kTimerGetOverloadScale = 0x1f6b50, kSqrtf = 0x2142d0, kFptoui = 0x219a38, kOverloadChecked = 0x1e5d3c, kTypeOverload = 0x1e5fb4, kTypeOverloadAgain = 0x1e5fd0, kRootForSize = 0x1e606c, kRootForSpeed = 0x1e6090, kStepScaled = 0x1e61e0, kRateScaled = 0x1e6224, kLightMade = 0x1e6438, kNoSlot = 0x1e5d54, kFieldCopy = 0x1e5e9c
    };
    const RegVar motionCursor{call, a0}; // a0, role 35,36
    const RegVar prevFieldBase{call, t3}; // t3, role 3
    const RegVar particleSource{call, v0}; // v0, role 47,48,49,50,51,52,53,54,63,64,65,66
    const RegVar scaledFrameStep{call, v0}; // v0, role 98
    const RegVar scaledColorStep{call, v0}; // v0, role 100
    const RegVar shortLife{call, v0}; // v0, role 102
    const RegVar newLight{call, v0}; // v0, role 120
    const RegVar emitterSource{call, v1}; // v1, role 7,8,9,10,11,12,13,14,23,24,25,26,27,28,29,30
    const RegVar fieldInfoOffset{call, a2}; // a2, role 3
    const RegVar slotEntryOffset{call, a3}; // a3, role 2
    const RegVar infoOffset{call, s0}; // s0, role 1
    const RegVar effect{call, s0}; // s0, role 2
    const RegVar infoTable{call, s1}; // s1, role 1
    const RegVar fxSlot{call, s1}; // s1, role 2,3
    const RegVar fxType{call, s2}; // s2, role 1
    const RegVar infoPage{call, s3}; // s3, role 1
    uint32_t typeIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t particleInfoPage = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &overloadScale = f[0]; // f0, role 1,74,75
    uint32_t &scaleRoot = f[0]; // f0, role 78,80
    uint32_t &maxLight = f[2]; // f2, role 85
    uint32_t &lightGreen = f[13]; // f13
    uint32_t &lightBlue = f[14]; // f14
    uint32_t &scaleFactor = f[21]; // f21
    uint32_t &scale = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kOverloadChecked:
        goto overloadChecked;
    case kNoSlot:
        goto noSlot;
    case kFieldCopy:
        goto fieldCopy;
    case kTypeOverload:
        goto typeOverload;
    case kTypeOverloadAgain:
        goto typeOverloadAgain;
    case kRootForSize:
        goto rootForSize;
    case kRootForSpeed:
        goto rootForSpeed;
    case kStepScaled:
        goto stepScaled;
    case kRateScaled:
        goto rateScaled;
    case kLightMade:
        goto lightMade;
    default:
        return;
    }
    call.open64(0x70, {{s2, 0x20}, {s0, 0}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}});
    call.leave(v0, 0x30);
    fxType.setFull(call.reg64(a0));
    typeIndex = fxType;
    infoOffset.setFull(bozo::mult(ctx->hi, ctx->lo, typeIndex, 0x30u));
    {
        as<ParticleInitFxFrame>(call.sp())->savedF22 = f[22];
        // ParticleInfo;
        as<ParticleInitFxFrame>(call.sp())->savedF21 = f[21];
        const uint32_t particleInfoAt = infoOffset + sym::ParticleInfo.address;
        as<ParticleInitFxFrame>(call.sp())->savedF20 = f[20];
        const uint32_t particleInfo = element<&GameData::particleInfo>(particleInfoAt);
        noOverloadFlag = wide(particleInfo) & 0x10ull;
        scale = f[12];
        call.leave64(v0, noOverloadFlag);
        call.leave(v1, particleInfoAt);
        infoTable = sym::ParticleInfo.address;
        infoPage = 0x4d0000;
        particleInfoPage = infoPage;
    }
    if (noOverloadFlag != 0)
        goto noOverloadCheck;
     if (call.callGuest(8, kTimerGetOverloadScale, kOverloadChecked)) return;
overloadChecked:
    call.leave(v0, infoTable + infoOffset);
    particleInfo2 = element<&GameData::particleInfo>(call.reg(v0) + 0x4);
    f[1] = particleInfo2;
    bozo::fcompare(ctx, bozo::ps2f::le(particleInfo2, overloadScale));
    fxSlot = sdata->fxInactiveTop;
    if (!bozo::fcond(ctx))
        goto takeSlot;
noSlot:
    call.leave(v0, 0xffffffff);
    goto done;
noOverloadCheck:
    fxSlot = sdata->fxInactiveTop;
takeSlot:
    call.leave(t1, 0xffffffff);
    call.leave(a0, 0xc);
    if (fxSlot.full() == 0xffffffffffffffffull)
    {
        if (call.checkpoint(32, kNoSlot)) return;
        goto noSlot;
    }
    call.leave(v1, 0x740000);
    slotEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, fxSlot, call.reg(a0)));
    {
        fxListBase = 0x740000u + 0x2f80;
        // fxList;
        const uint32_t nextFieldBase = fxListBase + 8;
        nextFieldAt = slotEntryOffset + nextFieldBase;
        fxList2 = element<&GameBss::fxList>(nextFieldAt);
        sdata->fxInactiveTop = fxList2;
        call.leave(v0, fxList2);
        call.leave(t2, fxListBase);
        call.leave(t4, nextFieldAt);
    }
    if (wide(fxList2) != call.reg64(t1))
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, fxList2, call.reg(a0)));
        {
            const uint32_t previousFieldBase = fxListBase + 4;
            const uint32_t previousFieldAt = call.reg(v0) + previousFieldBase;
            element<&GameBss::fxList>(previousFieldAt) = call.reg(t1);
            call.leave(v0, previousFieldAt);
            call.leave(t3, previousFieldBase);
        }
    }
    else
    {
        prevFieldBase = fxListBase + 4;
    }
    fxActiveTop = sdata->fxActiveTop;
    call.leave(v0, fxActiveTop);
    call.move(t0, v0);
    if (wide(fxActiveTop) != call.reg64(t1))
    {
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxActiveTop, call.reg(a0)));
        call.leave(v0, call.reg(v1) + prevFieldBase);
        element<&GameBss::fxList>(call.reg(v0)) = fxSlot;
    }
    call.leave(v1, 0x2e80);
    call.leave(a2, 0x50);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxSlot, 0x2e80u));
    {
        element<&GameBss::fxList>(nextFieldAt) = call.reg(t0);
        call.leave(v0, sym::fx.address);
    }
    // fx;
    fieldInfoOffset.setFull(bozo::mult(ctx->hi1, ctx->lo1, typeIndex, 0x50u));
    {
        const uint32_t slotPreviousAt = slotEntryOffset + prevFieldBase;
        element<&GameBss::fxList>(slotPreviousAt) = call.reg(t1);
        const uint32_t inUseAt = slotEntryOffset + fxListBase;
        const uint32_t fx2 = call.reg(v1) + call.reg(v0);
        // type: fx2 Fx
        element<&GameBss::fxList>(inUseAt) = 1u;
        // EmitterInfo;
        // FieldInfo;
        const uint32_t emitterInfoOffset = typeIndex << 6;
        const uint32_t emitterInfoAt = emitterInfoOffset + sym::EmitterInfo.address;
        const uint32_t fieldInfoAt = fieldInfoOffset + sym::FieldInfo.address;
        sdata->fxActiveTop = fxSlot;
        const uint32_t fieldInfoEnd = fieldInfoAt + 0x40;
        const uint32_t motion0At = fx2 + offsetof(Fx, motion0);
        const uint32_t visualInfoOffset = typeIndex << 5;
        emitterSource = emitterInfoAt;
        call.leave(a0, motion0At);
        call.leave(a1, fieldInfoEnd);
        call.leave(a2, fieldInfoAt);
        call.leave(a3, visualInfoOffset);
        call.leave(t0, slotPreviousAt);
        effect = fx2;
    }
    {
        const uint64_t emitterWord0Part = tmb::decomp::lifted::ldl(call, (emitterSource + 7), call.reg64(t0));
        const uint64_t emitterWord0 = tmb::decomp::lifted::ldr(call, emitterSource, emitterWord0Part);
        const uint64_t emitterWord1Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0xf), call.reg64(t1));
        const uint64_t emitterWord1 = tmb::decomp::lifted::ldr(call, (emitterSource + 8), emitterWord1Part);
        const uint64_t emitterWord2Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0x17), call.reg64(t2));
        const uint64_t emitterWord2 = tmb::decomp::lifted::ldr(call, (emitterSource + 0x10), emitterWord2Part);
        const uint64_t emitterWord3Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0x1f), call.reg64(t3));
        const uint64_t emitterWord3 = tmb::decomp::lifted::ldr(call, (emitterSource + 0x18), emitterWord3Part);
        tmb::decomp::lifted::sdl(call, (effect + 0x2d77), emitterWord0);
        tmb::decomp::lifted::sdr(call, (effect + 0x2d70), emitterWord0);
        tmb::decomp::lifted::sdl(call, (effect + 0x2d7f), emitterWord1);
        tmb::decomp::lifted::sdr(call, (effect + 0x2d78), emitterWord1);
        tmb::decomp::lifted::sdl(call, (effect + 0x2d87), emitterWord2);
        tmb::decomp::lifted::sdr(call, (effect + 0x2d80), emitterWord2);
        tmb::decomp::lifted::sdl(call, (effect + 0x2d8f), emitterWord3);
        tmb::decomp::lifted::sdr(call, (effect + 0x2d88), emitterWord3);
        const uint64_t emitterWord4Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0x27), emitterWord0);
        const uint64_t emitterWord4 = tmb::decomp::lifted::ldr(call, (emitterSource + 0x20), emitterWord4Part);
        const uint64_t emitterWord5Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0x2f), emitterWord1);
        const uint64_t emitterWord5 = tmb::decomp::lifted::ldr(call, (emitterSource + 0x28), emitterWord5Part);
        const uint64_t emitterWord6Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0x37), emitterWord2);
        const uint64_t emitterWord6 = tmb::decomp::lifted::ldr(call, (emitterSource + 0x30), emitterWord6Part);
        const uint64_t emitterWord7Part = tmb::decomp::lifted::ldl(call, (emitterSource + 0x3f), emitterWord3);
        const uint64_t emitterWord7 = tmb::decomp::lifted::ldr(call, (emitterSource + 0x38), emitterWord7Part);
        tmb::decomp::lifted::sdl(call, (effect + 0x2d97), emitterWord4);
        tmb::decomp::lifted::sdr(call, (effect + 0x2d90), emitterWord4);
        tmb::decomp::lifted::sdl(call, (effect + 0x2d9f), emitterWord5);
        tmb::decomp::lifted::sdr(call, (effect + 0x2d98), emitterWord5);
        tmb::decomp::lifted::sdl(call, (effect + 0x2da7), emitterWord6);
        tmb::decomp::lifted::sdr(call, (effect + 0x2da0), emitterWord6);
        tmb::decomp::lifted::sdl(call, (effect + 0x2daf), emitterWord7);
        tmb::decomp::lifted::sdr(call, (effect + 0x2da8), emitterWord7);
        call.leave64(t2, emitterWord6);
        call.leave64(t3, emitterWord7);
    }
    while (true)
    {
fieldCopy:
        // type: s0 Fx
        {
            const uint64_t copyLow = as<FieldInfo>(call.reg(a2))->copyLow;
            const uint64_t copyHigh = as<FieldInfo>(call.reg(a2))->copyHigh;
            const uint64_t copyLow2 = as<FieldInfo>(call.reg(a2) + 0x10)->copyLow;
            const uint64_t copyHigh2 = as<FieldInfo>(call.reg(a2) + 0x10)->copyHigh;
            // The type's FieldInfo record (0x50 bytes) into Fx +0x2dc0 (motion0..motion48), 32 bytes a step: a0 the cursor.
            call.write<uint64_t>(motionCursor, copyLow); // block copy
            call.write<uint64_t>(motionCursor + 8, copyHigh); // block copy
            call.write<uint64_t>(motionCursor + 0x10, copyLow2); // block copy
            call.write<uint64_t>(motionCursor + 0x18, copyHigh2); // block copy
            nextFieldInfo = call.reg(a2) + 0x20;
            const uint32_t nextMotionAt = motionCursor + 0x20;
            call.leave64(v0, copyLow);
            call.leave64(v1, copyHigh);
            motionCursor = nextMotionAt;
            call.leave(a2, nextFieldInfo);
            call.leave64(t0, copyLow2);
            call.leave64(t1, copyHigh2);
        }
        if (wide(nextFieldInfo) == call.reg64(a1))
            break;
        if (call.checkpoint(32, kFieldCopy)) return;
    }
    {
        const uint64_t copyLow3 = as<FieldInfo>(call.reg(a2))->copyLow;
        copyHigh3 = as<FieldInfo>(call.reg(a2))->copyHigh;
        as<Fx>(motionCursor - 0x2e00)->lightRates = copyLow3;
        call.leave(v0, 0x30);
        call.leave64(t2, copyLow3);
        call.leave64(t3, copyHigh3);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, typeIndex, 0x30u));
    {
        const uint32_t particleInfoBase = particleInfoPage - 0x7690;
        as<Fx>(motionCursor - 0x2e00)->motion48 = copyHigh3;
        // VisualInfo;
        const uint32_t visualInfoAt = call.reg(a3) + sym::VisualInfo.address;
        const uint32_t particleInfoEntry = call.reg(v0) + particleInfoBase;
        particleSource = particleInfoEntry;
        call.leave(v1, visualInfoAt);
        call.leave(a0, 7);
        call.leave(a1, particleInfoBase);
    }
    {
        const uint64_t particleWord0Part = tmb::decomp::lifted::ldl(call, (particleSource + 7), call.reg64(t2));
        const uint64_t particleWord0 = tmb::decomp::lifted::ldr(call, particleSource, particleWord0Part);
        const uint64_t particleWord1Part = tmb::decomp::lifted::ldl(call, (particleSource + 0xf), call.reg64(t3));
        const uint64_t particleWord1 = tmb::decomp::lifted::ldr(call, (particleSource + 8), particleWord1Part);
        const uint64_t particleWord2Part = tmb::decomp::lifted::ldl(call, (particleSource + 0x17), call.reg64(a1));
        const uint64_t particleWord2 = tmb::decomp::lifted::ldr(call, (particleSource + 0x10), particleWord2Part);
        const uint64_t particleWord3Part = tmb::decomp::lifted::ldl(call, (particleSource + 0x1f), call.reg64(a2));
        const uint64_t particleWord3 = tmb::decomp::lifted::ldr(call, (particleSource + 0x18), particleWord3Part);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e17), particleWord0);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e10), particleWord0);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e1f), particleWord1);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e18), particleWord1);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e27), particleWord2);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e20), particleWord2);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e2f), particleWord3);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e28), particleWord3);
        const uint64_t particleWord4Part = tmb::decomp::lifted::ldl(call, (particleSource + 0x27), particleWord0);
        const uint64_t particleWord4 = tmb::decomp::lifted::ldr(call, (particleSource + 0x20), particleWord4Part);
        const uint64_t particleWord5Part = tmb::decomp::lifted::ldl(call, (particleSource + 0x2f), particleWord1);
        const uint64_t particleWord5 = tmb::decomp::lifted::ldr(call, (particleSource + 0x28), particleWord5Part);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e37), particleWord4);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e30), particleWord4);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e3f), particleWord5);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e38), particleWord5);
        const uint64_t visualWord0Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a3));
        const uint64_t visualWord0 = tmb::decomp::lifted::ldr(call, call.reg(v1), visualWord0Part);
        const uint64_t visualWord1Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(t0));
        const uint64_t visualWord1 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), visualWord1Part);
        const uint64_t visualWord2Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(t1));
        const uint64_t visualWord2 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), visualWord2Part);
        const uint64_t visualWord3Part = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), particleWord4);
        const uint64_t visualWord3 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), visualWord3Part);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e47), visualWord0);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e40), visualWord0);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e4f), visualWord1);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e48), visualWord1);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e57), visualWord2);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e50), visualWord2);
        tmb::decomp::lifted::sdl(call, (effect + 0x2e5f), visualWord3);
        tmb::decomp::lifted::sdr(call, (effect + 0x2e58), visualWord3);
        kind = as<Fx>(effect)->kind;
        call.leave(v0, kind);
        call.leave64(a1, particleWord2);
        call.leave64(a2, particleWord3);
        call.leave64(a3, visualWord0);
        call.leave64(t0, visualWord1);
        call.leave64(t1, visualWord2);
        call.leave64(t2, visualWord3);
        call.leave64(t3, particleWord5);
    }
    if (wide(kind) == call.reg64(a0))
    {
         if (call.callGuest(8, kTimerGetOverloadScale, kTypeOverload)) return;
    typeOverload:
        // type: s0 Fx
        overloadLimit2 = as<Fx>(effect)->overloadLimit;
        f[1] = overloadLimit2;
        bozo::fcompare(ctx, bozo::ps2f::lt(overloadLimit2, overloadScale));
        if (!bozo::fcond(ctx))
            goto checkScale;
         if (call.callGuest(8, kTimerGetOverloadScale, kTypeOverloadAgain)) return;
    typeOverloadAgain:
        // type: s0 Fx
        {
            {
                const uint32_t emitRate = as<Fx>(effect)->emitRate;
                const uint32_t overloadHeadroom = bozo::fsub(ctx, 0x3f800000u, overloadScale);
                const uint32_t overloadLimit = as<Fx>(effect)->overloadLimit;
                two = 0x40000000u;
                const uint32_t limitHeadroom = bozo::fsub(ctx, 0x3f800000u, overloadLimit);
                const uint32_t emitRateScaled = bozo::fmul(ctx, emitRate, overloadHeadroom);
                const uint32_t overloadEmitRate = bozo::fdiv(ctx, emitRateScaled, limitHeadroom);
                f[0] = overloadHeadroom;
                f[1] = limitHeadroom;
                f[2] = overloadEmitRate;
                f[3] = overloadLimit;
                f[4] = two;
            }
            call.leave(at, 0x40000000);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], two));
        call.leave(v0, 2);
        if (bozo::fcond(ctx))
        {
            as<Fx>(effect)->kind = 2u;
            goto checkScale;
        }
        // type: s0 Fx
        as<Fx>(effect)->emitRate = f[2];
    }
checkScale:
    // type: s0 Fx
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(scale, 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(effect)->life)));
        goto minimumLife;
    }
    {
        const uint32_t scaleExcess = bozo::fsub(ctx, scale, f[3]);
        const uint32_t c0_2 = 0x3e4ccccdu; // 0.2f
        const uint32_t root = bozo::fsqrt(ctx, scale);
        const uint32_t dragRampAge2 = as<Fx>(effect)->dragRampAge;
        const uint32_t dragRampAgeFloat = bozo::ps2f::fromInt(dragRampAge2);
        const uint32_t scaleExcessFifth = bozo::fmul(ctx, scaleExcess, c0_2);
        const uint32_t scaleFactorValue = bozo::fadd(ctx, scaleExcessFifth, f[3]);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        const uint32_t scaledDragRampAge = bozo::fmul(ctx, dragRampAgeFloat, scaleFactorValue);
        const uint32_t dragRampAgeInt = bozo::ps2f::toInt(scaledDragRampAge);
        as<Fx>(effect)->dragRampAge = dragRampAgeInt;
        f[0] = dragRampAgeInt;
        f[1] = scaledDragRampAge;
        f[2] = c0_2;
        f[3] = root;
        f[20] = root;
        scaleFactor = scaleFactorValue;
    }
    if (!bozo::fcond(ctx))
    {
        f[12] = scale;
        if (call.callGuest(8, kSqrtf, kRootForSize)) return;
    rootForSize:
        // type: s0 Fx
        f[3] = scaleRoot;
    }
    {
         // type: s0 Fx
        const uint32_t lightRange = as<Fx>(effect)->lightRange;
        const uint32_t sqrtScale = f[20];
        bozo::fcompare(ctx, bozo::ps2f::eq(sqrtScale, sqrtScale));
        const uint32_t scaledLightRange = bozo::fmul(ctx, lightRange, f[3]);
        as<Fx>(effect)->lightRange = scaledLightRange;
        f[0] = scaledLightRange;
        f[2] = sqrtScale;
    }
    if (!bozo::fcond(ctx))
    {
        f[12] = scale;
        if (call.callGuest(8, kSqrtf, kRootForSpeed)) return;
    rootForSpeed:
        // type: s0 Fx
        f[2] = scaleRoot;
    }
    // type: s0 Fx
    {
        const uint64_t life = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(effect)->life));
        {
            const uint32_t lightMax = as<Fx>(effect)->lightMax;
            const uint32_t lifeInt = static_cast<uint32_t>(life);
            const uint32_t lifeFloat = bozo::ps2f::fromInt(lifeInt);
            const uint32_t scaledLightMax = bozo::fmul(ctx, lightMax, f[2]);
            const uint32_t scaledLifeFloat = bozo::fmul(ctx, lifeFloat, scaleFactor);
            as<Fx>(effect)->lightMax = scaledLightMax;
            scaledLife = bozo::ps2f::toInt(scaledLifeFloat);
            f[0] = scaledLife;
            f[1] = scaledLifeFloat;
        }
        const uint32_t life2 = scaledLife;
        as<Fx>(effect)->life = life2;
        call.leave(v0, life2);
        call.leave(v1, 0x3f);
    }
    if (fxType.full() == 0x3full)
    {
        {
            const uint32_t speedMin = as<Fx>(effect)->speedMin;
            const uint32_t speedMax = as<Fx>(effect)->speedMax;
            const uint32_t scaledSpeedMin = bozo::fmul(ctx, speedMin, scale);
            const uint32_t scaledSpeedMax = bozo::fmul(ctx, speedMax, scale);
            f[0] = scaledSpeedMin;
            f[1] = scaledSpeedMax;
        }
    }
    else
    {
        {
             // type: s0 Fx
            const uint32_t speedMin2 = as<Fx>(effect)->speedMin;
            const uint32_t speedMax2 = as<Fx>(effect)->speedMax;
            const uint32_t factoredSpeedMin = bozo::fmul(ctx, speedMin2, scaleFactor);
            const uint32_t factoredSpeedMax = bozo::fmul(ctx, speedMax2, scaleFactor);
            f[0] = factoredSpeedMin;
            f[1] = factoredSpeedMax;
        }
    }
    // type: s0 Fx
    {
        as<Fx>(effect)->speedMin = f[0];
        as<Fx>(effect)->speedMax = f[1];
        emitRate2 = as<Fx>(effect)->emitRate;
        const uint64_t growAge = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(effect)->growAge));
        const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(effect)->lifetime));
        {
            const uint32_t scaledEmitRate = bozo::fdiv(ctx, emitRate2, scaleFactor);
            const uint32_t growAgeTicks = static_cast<uint32_t>(growAge);
            const uint32_t growAgeFloat = bozo::ps2f::fromInt(growAgeTicks);
            const uint32_t spreadMin = as<Fx>(effect)->spreadMin;
            const uint32_t lifetimeTicks = static_cast<uint32_t>(lifetime);
            const uint32_t lifetimeFloat = bozo::ps2f::fromInt(lifetimeTicks);
            const uint32_t spreadMax = as<Fx>(effect)->spreadMax;
            const uint32_t sizeMin = as<Fx>(effect)->sizeMin;
            const uint32_t scaledSpreadMin = bozo::fmul(ctx, spreadMin, scale);
            const uint32_t scaledGrowAge = bozo::fmul(ctx, growAgeFloat, scaleFactor);
            const uint32_t sizeMax = as<Fx>(effect)->sizeMax;
            const uint32_t scaledLifetime = bozo::fmul(ctx, lifetimeFloat, scaleFactor);
            randomSizeMin = as<Fx>(effect)->randomSizeMin;
            const uint32_t randomSizeMax = as<Fx>(effect)->randomSizeMax;
            const uint32_t scaledSpreadMax = bozo::fmul(ctx, spreadMax, scale);
            growBase = as<Fx>(effect)->growBase;
            const uint32_t scaledSizeMin = bozo::fmul(ctx, sizeMin, scale);
            growRate = as<Fx>(effect)->growRate;
            const uint32_t scaledRandomSizeMax = bozo::fmul(ctx, randomSizeMax, scale);
            as<Fx>(effect)->emitRate = scaledEmitRate;
            const uint32_t scaledSizeMax = bozo::fmul(ctx, sizeMax, scale);
            growAgeInt = bozo::ps2f::toInt(scaledGrowAge);
            f[2] = scaledRandomSizeMax;
            f[4] = scaledSpreadMin;
            f[5] = scaledSpreadMax;
            f[6] = scaledSizeMin;
            f[7] = scaledSizeMax;
            f[9] = scaledGrowAge;
            f[10] = scaledLifetime;
        }
        const uint32_t growAge2 = growAgeInt;
        frameStep = as<Fx>(effect)->frameStep;
        randomSizeMin2 = bozo::fmul(ctx, randomSizeMin, scale);
        f[8] = randomSizeMin2;
        as<Fx>(effect)->spreadMin = f[4];
        growBase2 = bozo::fmul(ctx, growBase, scaleFactor);
        f[1] = growBase2;
        as<Fx>(effect)->spreadMax = f[5];
        growRate2 = bozo::fmul(ctx, growRate, scaleFactor);
        f[0] = growRate2;
        as<Fx>(effect)->sizeMin = f[6];
        lifetimeInt = bozo::ps2f::toInt(f[10]);
        f[3] = lifetimeInt;
        const uint32_t lifetime3 = lifetimeInt;
        as<Fx>(effect)->sizeMax = f[7];
        as<Fx>(effect)->randomSizeMin = randomSizeMin2;
        as<Fx>(effect)->randomSizeMax = f[2];
        as<Fx>(effect)->growBase = growBase2;
        as<Fx>(effect)->growRate = growRate2;
        as<Fx>(effect)->growAge = growAge2;
        as<Fx>(effect)->lifetime = lifetime3;
        call.leave(v0, lifetime3);
        call.leave(v1, growAge2);
        call.leave(a0, frameStep);
    }
    if (static_cast<int64_t>(wide(frameStep)) >= 0)
    {
        f[12] = bozo::ps2f::fromInt(frameStep);
         goto divideStep;
    }
    // type: s0 Fx
    {
        const uint32_t frameStepHalf = call.reg(a0) >> 1;
        const uint64_t frameStepLowBit = call.reg64(a0) & 0x1ull;
        const uint64_t frameStepRounded = frameStepLowBit | wide(frameStepHalf);
        {
            const uint32_t frameStepHalfInt = static_cast<uint32_t>(frameStepRounded);
            const uint32_t frameStepHalfFloat = bozo::ps2f::fromInt(frameStepHalfInt);
            const uint32_t frameStepFloat = bozo::fadd(ctx, frameStepHalfFloat, frameStepHalfFloat);
            f[12] = frameStepFloat;
        }
        call.leave64(v0, frameStepRounded);
        call.leave(v1, frameStepHalf);
    }
divideStep:
    // type: s0 Fx
    f[12] = bozo::fdiv(ctx, f[12], scaleFactor);
    if (call.callGuest(8, kFptoui, kStepScaled)) return;
stepScaled:
    // type: s0 Fx
    colorStep = as<Fx>(effect)->colorStep;
    call.leave(a0, colorStep);
    as<Fx>(effect)->frameStep = scaledFrameStep;
    if (static_cast<int64_t>(wide(colorStep)) >= 0)
    {
        f[12] = bozo::ps2f::fromInt(colorStep);
         goto divideRate;
    }
    // type: s0 Fx
    {
        const uint32_t colorStepHalf = call.reg(a0) >> 1;
        const uint64_t colorStepLowBit = call.reg64(a0) & 0x1ull;
        const uint64_t colorStepRounded = colorStepLowBit | wide(colorStepHalf);
        {
            const uint32_t colorStepHalfInt = static_cast<uint32_t>(colorStepRounded);
            const uint32_t colorStepHalfFloat = bozo::ps2f::fromInt(colorStepHalfInt);
            const uint32_t colorStepFloat = bozo::fadd(ctx, colorStepHalfFloat, colorStepHalfFloat);
            f[12] = colorStepFloat;
        }
        call.leave64(v0, colorStepRounded);
        call.leave(v1, colorStepHalf);
    }
divideRate:
    // type: s0 Fx
    f[12] = bozo::fdiv(ctx, f[12], scaleFactor);
    if (call.callGuest(8, kFptoui, kRateScaled)) return;
rateScaled:
    // type: s0 Fx
    as<Fx>(effect)->colorStep = scaledColorStep;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(effect)->life)));
minimumLife:
    // type: s0 Fx
    shortLife = static_cast<int64_t>(call.reg64(v0)) < 2;
    call.leave(a2, as<Fx>(effect)->life);
    if (shortLife.full() != 0)
    {
        as<Fx>(effect)->life = 2u;
        call.leave(a2, 2);
    }
    // type: s0 Fx
    dragRampAge = as<Fx>(effect)->dragRampAge;
    call.leave(v0, dragRampAge);
    if (static_cast<int64_t>(wide(dragRampAge)) <= 0)
    {
        call.leave(v0, as<Fx>(effect)->flags);
    }
    else
    {
        {
            const uint32_t dragRampInt = call.reg(v0);
            const uint32_t dragRampFloat = bozo::ps2f::fromInt(dragRampInt);
            const uint32_t dragRampInv = bozo::fdiv(ctx, 0x3f800000u, dragRampFloat);
            as<Fx>(effect)->dragRampInverse = dragRampInv;
            f[0] = dragRampInv;
            f[1] = dragRampFloat;
        }
        const uint32_t flags = as<Fx>(effect)->flags;
        call.leave(at, 0x3f800000);
        call.leave(v0, flags);
    }
    // type: s0 Fx
    {
        scaleSpawnAges = call.reg64(v0) & 0x10000ull;
        lifetime2 = as<Fx>(effect)->lifetime;
        call.leave64(v0, scaleSpawnAges);
        call.leave(v1, 0x10000);
        call.leave(a1, lifetime2);
    }
    if (scaleSpawnAges != 0)
    {
        spawnAgeMin2 = as<Fx>(effect)->spawnAgeMin;
        call.leave(v1, spawnAgeMin2);
        lifetime4 = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(effect)->lifetime));
        call.leave64(a0, lifetime4);
        spawnAgeMax2 = as<Fx>(effect)->spawnAgeMax;
        call.leave(v0, spawnAgeMax2);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, spawnAgeMin2, static_cast<uint32_t>(lifetime4)));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, spawnAgeMax2, static_cast<uint32_t>(lifetime4)));
        {
            const uint32_t spawnAgeMin = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 15);
            const uint32_t spawnAgeMax = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 15);
            as<Fx>(effect)->spawnAgeMin = spawnAgeMin;
            as<Fx>(effect)->spawnAgeMax = spawnAgeMax;
        }
    }
    // type: s0 Fx
    {
        const uint32_t lifetimeHigh = lifetime2 << 16;
        const uint32_t lifeHigh = call.reg(a2) << 16;
        const uint32_t halfLifetime = static_cast<uint32_t>(static_cast<int32_t>(lifetimeHigh) >> 17);
        const uint32_t lifeShort = static_cast<uint32_t>(static_cast<int32_t>(lifeHigh) >> 16);
        const uint32_t fadeTicks = lifeShort + halfLifetime;
        f[3] = 0x3f800000u;
        fadeTicksFloat = bozo::ps2f::fromInt(fadeTicks);
        const uint32_t lightFlags = as<Fx>(effect)->lightFlags;
        as<Fx>(effect)->type = typeIndex;
        lightBits = wide(lightFlags) & 0x3000000ull;
        fadeStep = bozo::fdiv(ctx, 0x3f800000u, fadeTicksFloat);
        f[0] = fadeStep;
        as<Fx>(effect)->frameTexIds[0] = 0;
        as<Fx>(effect)->texList = 0;
        as<Fx>(effect)->count = 0;
        as<Fx>(effect)->attachAt = 0;
        as<Fx>(effect)->attachMatrix = 0;
        as<Fx>(effect)->drawPosition = 0;
        as<Fx>(effect)->fadeStep = fadeStep;
        as<Fx>(effect)->drawMatrix = 0;
        as<Fx>(effect)->fade = 0;
        as<Fx>(effect)->emitCarry = 0;
        as<Fx>(effect)->parent = 0;
        as<Fx>(effect)->companion = 0;
        as<Fx>(effect)->light = 0;
        call.leave(at, 0x3f800000);
        call.leave64(v0, lightBits);
        call.leave(v1, lightFlags);
        call.leave(a0, lightFlags);
    }
    if (lightBits == 0)
        goto checkSmoke;
    {
        fixedRange = call.reg64(a0) & 0x4000000ull;
        maxLight = as<Fx>(effect)->lightMax;
        call.leave64(v0, fixedRange);
    }
    if (fixedRange != 0)
    {
        lightMin2 = as<Fx>(effect)->lightMin;
        call.leave(at, 0x3e000000); // 0.125f
        {
            const uint32_t fixedLightSpan = bozo::fsub(ctx, maxLight, lightMin2);
            as<Fx>(effect)->lightRange = f[3];
            const uint32_t lightRiseStep = bozo::fmul(ctx, fixedLightSpan, 0x3e000000u);
            f[0] = lightRiseStep;
            f[1] = 0x3e000000u;
        }
    }
    else
    {
        {
             // type: s0 Fx
            const uint32_t lightMin = as<Fx>(effect)->lightMin;
            const uint32_t lightTurnAge = as<Fx>(effect)->lightTurnAge;
            const uint32_t lightRiseSpan = bozo::fsub(ctx, maxLight, lightMin);
            const uint32_t lightRisePerAge = bozo::fdiv(ctx, lightRiseSpan, lightTurnAge);
            f[0] = lightRisePerAge;
            f[1] = lightTurnAge;
        }
    }
    // type: s0 Fx
    {
        {
            as<Fx>(effect)->lightRiseRate = f[0];
            const uint32_t negMaxLight = maxLight ^ 0x80000000;
            const uint32_t lightFadeOut = as<Fx>(effect)->lightFadeOut;
            explodeLight = call.reg64(v1) & 0x2000000ull;
            const uint32_t fallRate = bozo::fdiv(ctx, negMaxLight, lightFadeOut);
            as<Fx>(effect)->lightFallRate = fallRate;
            f[0] = fallRate;
            f[1] = lightFadeOut;
        }
        call.leave64(v0, explodeLight);
    }
    if (explodeLight == 0)
        goto checkSmoke;
    {
        redByte = call.reg64(a0) & 0xffull;
        redHalf = static_cast<uint32_t>(redByte) >> 1;
        call.leave64(v0, redByte);
        call.leave(v1, redHalf);
    }
    if (static_cast<int64_t>(redByte) >= 0)
    {
        f[12] = static_cast<uint32_t>(redByte);
        f[12] = bozo::ps2f::fromInt(f[12]);
        call.leave(v0, call.reg(a0) >> 8);
    }
    else
    {
        // type: s0 Fx
        {
            const uint64_t redLowBit = call.reg64(a0) & 0x1ull;
            const uint64_t redRounded = redLowBit | wide(redHalf);
            {
                const uint32_t redHalfInt = static_cast<uint32_t>(redRounded);
                const uint32_t redHalfFloat = bozo::ps2f::fromInt(redHalfInt);
                const uint32_t redFloat = bozo::fadd(ctx, redHalfFloat, redHalfFloat);
                f[12] = redFloat;
            }
            const uint32_t greenWord = call.reg(a0) >> 8;
            call.leave(v0, greenWord);
        }
    }
    // type: s0 Fx
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        lightGreen = call.reg(v1);
        lightGreen = bozo::ps2f::fromInt(lightGreen);
        call.leave(v0, call.reg(a0) >> 16);
    }
    else
    {
        // type: s0 Fx
        {
            const uint32_t greenHalf = call.reg(v1) >> 1;
            const uint64_t greenRounded = call.reg64(v0) | wide(greenHalf);
            {
                const uint32_t greenHalfInt = static_cast<uint32_t>(greenRounded);
                const uint32_t greenHalfFloat = bozo::ps2f::fromInt(greenHalfInt);
                const uint32_t greenFloat = bozo::fadd(ctx, greenHalfFloat, greenHalfFloat);
                lightGreen = greenFloat;
            }
            const uint32_t blueWord = call.reg(a0) >> 16;
            call.leave(v0, blueWord);
        }
    }
    // type: s0 Fx
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        lightBlue = call.reg(v1);
        lightBlue = bozo::ps2f::fromInt(lightBlue);
         goto makeLight;
    }
    // type: s0 Fx
    {
        const uint32_t blueHalf = call.reg(v1) >> 1;
        const uint64_t blueRounded = call.reg64(v0) | wide(blueHalf);
        {
            const uint32_t blueHalfInt = static_cast<uint32_t>(blueRounded);
            const uint32_t blueHalfFloat = bozo::ps2f::fromInt(blueHalfInt);
            const uint32_t blueFloat = bozo::fadd(ctx, blueHalfFloat, blueHalfFloat);
            lightBlue = blueFloat;
        }
        call.leave64(v0, blueRounded);
        call.leave(v1, blueHalf);
    }
makeLight:
    // type: s0 Fx
    if (call.callGuest(8, kPlightCreateExplodeLight, kLightMade, {argIn(a0, 0)})) return;
lightMade:
    // type: s0 Fx
    as<Fx>(effect)->light = newLight;
    call.leave(a2, as<Fx>(effect)->life);
checkSmoke:
    // type: s0 Fx
    wind2 = as<Fx>(effect)->wind;
    {
        const bool c = wide(wind2) != 0;
        call.leave(v0, call.reg(a2) << 16);
        if (!c)
        {
            const uint32_t wind = effect + 0x2dd0;
            as<Fx>(effect)->wind = wind;
            const uint32_t lifeHigh2 = call.reg(a2) << 16;
            call.leave(v0, lifeHigh2);
        }
    }
    // type: s0 Fx
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) > 0;
        call.move(v0, s1);
        if (!c)
        {
            const uint32_t flags2 = as<Fx>(effect)->flags;
            const uint64_t flags3 = wide(flags2) & 0xfffffffffffffffbull;
            as<Fx>(effect)->flags = static_cast<uint32_t>(flags3);
            const uint64_t slotResult = fxSlot.full();
            call.leave64(v0, slotResult);
            call.leave64(v1, flags3);
        }
    }
done:
    call.leave64(ra, as<ParticleInitFxFrame>(call.sp())->savedRa);
    call.leave64(s3, as<ParticleInitFxFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleInitFxFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleInitFxFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleInitFxFrame>(call.sp())->savedS0);
    f[22] = as<ParticleInitFxFrame>(call.sp())->savedF22;
    f[21] = as<ParticleInitFxFrame>(call.sp())->savedF21;
    f[20] = as<ParticleInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x1e5ce8, 0x1e5d3cu, 0x1e5d54u, 0x1e5e9cu, 0x1e5fb4u, 0x1e5fd0u, 0x1e606cu, 0x1e6090u, 0x1e61e0u, 0x1e6224u, 0x1e6438u);

// void particleEmit(_ParticleType *p, _fvector *min, _fvector *max): emits the type's new particles for the fields
// of the last frame (n, timerGetFieldsLastFrame) and grows the bounds min / max. With flag 4 (+0x2d70) and no hold
// (+0x2d74 0) the life +0x2d76 counts down by n; below 0 the flags are cleared and that is all. The old position
// +0x2ce0 = +0x2c90; the emitter offset (sp+0) from utilUpdateEmitterMatrices(+0x2c90, +0x2de0, offset) with flags
// 0x60 (then 0x20 cleared), else a copy of +0x2de0 (NoOffset when 0). A hold (+0x2d74) is cleared and ends it. The
// count: n for type 7 (+0x2e40); else acc = +0x2db8 + +0x2d88 * n * r, r = 1 or under overload (+0x2e14 below
// timerGetOverloadScale()) (1 - overload) / (1 - +0x2e14), at least 0.125; count = (int)acc at most the room
// +0x2e74 - +0x2e70, the rest kept in +0x2db8. None: done. The new ones are +0x2e70 on (+0x2e70 += count); with flag
// 0x8000 particleEmitFromBurningMan(p, count, n, 1 / count, 1 / count, offset, min, max) does them. Else a byte mask
// (sp+0x50): 3, with +0x2e10 flag 4 (+0x2e44 byte << 2) | 3, flag 8 clears bit 0. The move m (sp+0x10) = +0x2c90 -
// +0x2ce0 with flag 0x40, else 0 (memset 16 bytes, 0x21d0b8); step = m / n (sp+0x20), base = step - offset (sp+0x30).
// Per particle i: r = utilGenerateRandomNormalizedVector(sp+0x40, +0x2da0) with z *= +0x2d8c, a speed random in
// [+0x2d78, +0x2d7c) and a spread in [+0x2d90, +0x2d94) (each the low one when not below the high; seed = seed *
// 0x41c64e6d + 0x3039 by __muldi3, bits >> 9 under 1.0's exponent), r turned by the matrix +0x2ca0 (0x1da298); its
// velocity (+0x2e64 list) = r * speed + base, its position (+0x2e60 list) = +0x2ce0 + r * spread + m * t (t from
// 1 / count up by 1 / count), position w = a random [1, 2) for types 7 and 8, else random in [+0x2d98, +0x2d9c).
// Index 0 sets min = max = the position, max.w = the larger of +0x2d98 / +0x2d9c (+ +0x2e24 * +0x2e2a when +0x2e24 is
// above 0); later ones widen them. Velocity w = 0, or for types other than 7 with +0x2da4 above 0 a random [0, 1) *
// +0x2e2a * +0x2da4, its halfword at +0x2940 + 2i = (uint) that (__fptoui), else 0; the byte at +0x2b40 + i = mask &
// (seed >> 16). Then +0x2d74 = 0.
// s2 p, s7 min, s5 max, s0 n (later the type), s3 +0x2c90 (later the position), s4 +0x2ce0 (later the velocity),
// s6 i, s1 the seed, fp r (sp+0x40), f20 spread, f22 speed, f23 t, f24 1 / count; sp+0x54 p + 0x2b40, sp+0x58 the
// matrix, sp+0x5c p + 0x2940.
TMB_ROUTINE(0x1e4400, "particleEmit__FP13_ParticleTypeP8_fvectorT1", calls, none)
{
    uint32_t overloadLimit;
    uint32_t limitHeadroom;
    uint32_t emitTotalFloat;
    uint32_t emitRate;
    uint32_t emitCarry;
    uint32_t fieldEmitAmount;
    uint32_t emitCarry2;
    uint32_t newCountFloat;
    uint32_t invEmitCount;
    uint32_t emitTotalFloat2;
    uint32_t speedRange;
    uint32_t spreadMax;
    uint32_t spreadMin;
    uint32_t spreadRange;
    uint32_t dirX2;
    uint32_t baseX2;
    uint32_t speedX;
    uint32_t sizeMax;
    uint32_t sizeMin;
    uint32_t sizeRange;
    uint32_t sizeMin2;
    uint32_t sizeMax2;
    uint32_t growRate;
    uint32_t ageSpread;
    uint32_t spinLifetimeFloat;
    uint32_t spinScale;
    uint32_t emitCountInt;
    uint32_t wind;
    uint64_t startDelay;
    uint32_t kind2;
    uint32_t byteMask3;
    uint64_t lifetime2;
    uint64_t fieldCount;
    uint32_t capacityMinusCount2;
    uint32_t particleFlags;
    uint32_t anyNew;
    uint64_t holdAndLife;
    uint32_t kindMinus7Below2;
    uint32_t moreParticles;
    uint64_t offsetFlags;
    uint32_t overCapacity;
    uint64_t frameMaskFlag;
    uint32_t lifeHigh;
    uint64_t burningManFlag;
    uint64_t moveFlag;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilGenerateRandomNormalizedVector = 0x1df890, kParticleEmitFromBurningMan = 0x1e3960, kUtilUpdateEmitterMatrices = 0x1e4298, kTimerGetFieldsLastFrame = 0x1f6a50, kTimerGetOverloadScale = 0x1f6b50, kMuldi3 = 0x217ae8, kFptoui = 0x219a38, kMemset = 0x21d0b8, kFields = 0x1e4450, kOldPosition = 0x1e44a0, kOffsetMoved = 0x1e44bc, kOffsetSet = 0x1e44ec, kOverload = 0x1e4510, kBurningManDone = 0x1e4620, kMoveCleared = 0x1e467c, kMoveSet = 0x1e4698, kStepSet = 0x1e46b8, kBaseSet = 0x1e46c8, kDirection = 0x1e4714, kSpeedRandom = 0x1e4748, kSpreadRandom = 0x1e47c0, kTurned = 0x1e4818, kWFlameRandom = 0x1e48d4, kWRandom = 0x1e4930, kSpinRandom = 0x1e4ac8, kSpinSet = 0x1e4b30, kMaskRandom = 0x1e4b58, kParticle = 0x1e4708
    };
    const RegVar particlesToEmit{call, a1}; // a1, role 11
    const RegVar fieldsLastFrame{call, v0}; // v0, role 1
    const RegVar seedProduct{call, v0}; // v0, role 25,27,31,33,37,41
    const RegVar spinTicks{call, v0}; // v0, role 39
    const RegVar emitTotal{call, s0}; // s0, role 1
    const RegVar stepVector{call, s0}; // s0, role 2
    const RegVar typeKind{call, s0}; // s0, role 3
    const RegVar ageSlot{call, s0}; // s0, role 4
    const RegVar moveVector{call, s1}; // s1, role 1
    const RegVar randomSeed{call, s1}; // s1, role 2,3,4,5,6,7
    const RegVar sourcePosition{call, s3}; // s3, role 1
    const RegVar oldPositionSlot{call, s4}; // s4, role 1
    const RegVar velocityAt{call, s4}; // s4, role 2,3
    const RegVar randomDir{call, fp}; // fp, role 1
    const RegVar emitType{call, s2}; // s2
    const RegVar maxBound{call, s5}; // s5
    const RegVar emitIndex{call, s6}; // s6
    const RegVar minBound{call, s7}; // s7
    uint32_t boxMax = maxBound; // what s5 holds (a resume re-enters here)
    uint32_t particleIndex = emitIndex; // what s6 holds (a resume re-enters here)
    uint32_t boxMin = minBound; // what s7 holds (a resume re-enters here)
    uint32_t fx = emitType; // what s2 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &firstPosX = f[0]; // f0, role 26
    uint32_t &firstPosZ = f[0]; // f0, role 27
    uint32_t &overloadScale = f[0]; // f0, role 5
    uint32_t &emitCountFloat = f[0]; // f0, role 7
    uint32_t &minY = f[0]; // f0, role 32
    uint32_t &minZ = f[0]; // f0, role 33
    uint32_t &maxX = f[0]; // f0, role 34
    uint32_t &maxY = f[0]; // f0, role 35
    uint32_t &maxZ = f[0]; // f0, role 36
    uint32_t &velocityW = f[0]; // f0, role 37
    uint32_t &posY = f[1]; // f1, role 28,32,35
    uint32_t &posX = f[1]; // f1, role 31,34
    uint32_t &posZ = f[1]; // f1, role 33,36
    uint32_t &minSpeed = f[20]; // f20, role 5
    uint32_t &minSpread = f[20]; // f20, role 6
    uint32_t &spread = f[20]; // f20, role 7
    uint32_t &minSize = f[20]; // f20, role 8
    uint32_t &randomMax = f[21]; // f21
    uint32_t &speed = f[22]; // f22
    uint32_t &emitFraction = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kFields:
        goto fields;
    case kOldPosition:
        goto oldPosition;
    case kOffsetMoved:
        goto offsetMoved;
    case kOffsetSet:
        goto offsetSet;
    case kOverload:
        goto overload;
    case kBurningManDone:
        goto burningManDone;
    case kMoveCleared:
        goto moveCleared;
    case kMoveSet:
        goto moveSet;
    case kStepSet:
        goto stepSet;
    case kBaseSet:
        goto baseSet;
    case kParticle:
        goto particle;
    case kDirection:
        goto direction;
    case kSpeedRandom:
        goto speedRandom;
    case kSpreadRandom:
        goto spreadRandom;
    case kTurned:
        goto turned;
    case kWFlameRandom:
        goto wFlameRandom;
    case kWRandom:
        goto wRandom;
    case kSpinRandom:
        goto spinRandom;
    case kSpinSet:
        goto spinSet;
    case kMaskRandom:
        goto maskRandom;
    default:
        return;
    }
    call.open64(0x130, {{s7, 0xd0}, {s5, 0xb0}, {s2, 0x80}, {s0, 0x60}, {ra, 0xf0}, {fp, 0xe0}, {s6, 0xc0}, {s4, 0xa0}, {s3, 0x90}, {s1, 0x70}});
    call.move(s7, a1);
    boxMin = minBound;
    call.move(s5, a2);
    boxMax = maxBound;
    call.move(s2, a0);
    fx = emitType;
    as<ParticleEmitFrame>(call.sp())->savedF24 = f[24];
    as<ParticleEmitFrame>(call.sp())->savedF23 = f[23];
    as<ParticleEmitFrame>(call.sp())->savedF22 = f[22];
    as<ParticleEmitFrame>(call.sp())->savedF21 = f[21];
    as<ParticleEmitFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFields)) return;
fields:
    {
        fieldCount = fieldsLastFrame.full();
        const uint64_t holdMask = 0xffffull << 32;
        const uint64_t holdLifeMask = holdMask | 0x4ull;
        const uint64_t emitterInfo0 = as<Fx>(fx)->emitterInfo0;
        holdAndLife = emitterInfo0 & holdLifeMask;
        const uint32_t oldPositionAt = fx + 0x2ce0;
        call.leave64(v0, holdAndLife);
        call.leave64(v1, holdLifeMask);
        call.leave(a0, 4);
        emitTotal.setFull(fieldCount);
        oldPositionSlot = oldPositionAt;
    }
    if (holdAndLife == 4ull)
    {
        {
            const uint32_t life = as<Fx>(fx)->life;
            const uint32_t life2 = life - static_cast<uint32_t>(fieldCount);
            lifeHigh = life2 << 16;
            as<Fx>(fx)->life = life2;
            call.leave(v0, life2);
            call.leave(v1, lifeHigh);
        }
        if (static_cast<int64_t>(wide(lifeHigh)) >= 0)
            goto move;
        as<Fx>(fx)->flags = 0;
        goto done;
    }
move:
    {
        const uint32_t source = fx + 0x2c90;
        fVector = source;
        const uint64_t destination = oldPositionSlot.full();
        call.leave64(a0, destination);
        call.leave(a1, source);
        sourcePosition = source;
    }
    if (call.callGuest(8, kMathfCopyVector, kOldPosition)) return;
oldPosition:
    {
        const uint32_t flags = as<Fx>(fx)->flags;
        offsetFlags = wide(flags) & 0x60ull;
        const uint64_t emitterPosition = sourcePosition.full();
        call.leave64(v0, offsetFlags);
        call.leave64(a0, emitterPosition);
    }
    if (offsetFlags != 0)
    {
        if (call.callGuest(8, kUtilUpdateEmitterMatrices, kOffsetMoved, {argIn(a1, as<Fx>(fx)->wind), argIn64(a2, call.reg64(sp))})) return;
    offsetMoved:
        {
            const uint32_t flags2 = as<Fx>(fx)->flags;
            const uint64_t flags5 = wide(flags2) & 0xffffffffffffffdfull;
            as<Fx>(fx)->flags = static_cast<uint32_t>(flags5);
            call.leave64(v0, 0xffffffffffffffdfull);
            call.leave64(v1, flags5);
        }
    }
    else
    {
        wind = as<Fx>(fx)->wind;
        call.leave(a1, wind);
        call.leave(v0, 0x4c0000);
        if (wide(wind) == 0)
        {
            call.leave(a1, 0x4c0000u + 0x7280);
        }
        if (call.callGuest(8, kMathfCopyVector, kOffsetSet, {argIn64(a0, call.reg64(sp))})) return;
    }
offsetSet:
    startDelay = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(fx)->startDelay));
    call.leave64(v0, startDelay);
    if (startDelay != 0)
    {
        as<Fx>(fx)->startDelay = 0;
        goto done;
    }
    kind2 = as<Fx>(fx)->kind;
    call.leave(v1, kind2);
    call.leave(v0, 7);
    call.move(a1, s0);
    if (wide(kind2) == 7ull)
        goto checkCount;
     if (call.callGuest(8, kTimerGetOverloadScale, kOverload)) return;
overload:
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = 0x3f800000u;
    overloadLimit = as<Fx>(fx)->overloadLimit;
    f[1] = overloadLimit;
    bozo::fcompare(ctx, bozo::ps2f::lt(overloadLimit, overloadScale));
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, overloadScale));
        if (!bozo::fcond(ctx))
        {
            limitHeadroom = bozo::fsub(ctx, 0x3f800000u, overloadLimit);
            f[1] = limitHeadroom;
            call.leave(at, 0x3e000000); // 0.125f
            {
                const uint32_t overloadHeadroom = bozo::fsub(ctx, 0x3f800000u, overloadScale);
                const uint32_t overloadRatio = bozo::fdiv(ctx, overloadHeadroom, limitHeadroom);
                bozo::fcompare(ctx, bozo::ps2f::lt(overloadRatio, 0x3e000000u));
                f[0] = overloadHeadroom;
                f[2] = 0x3e000000u;
                f[20] = overloadRatio;
            }
            if (!bozo::fcond(ctx))
                goto count;
        }
        call.leave(at, 0x3e000000); // 0.125f
        f[20] = 0x3e000000u;
    }
count:
    {
        f[2] = emitTotal;
        emitTotalFloat = bozo::ps2f::fromInt(f[2]);
        f[2] = emitTotalFloat;
        emitRate = as<Fx>(fx)->emitRate;
        emitCarry = as<Fx>(fx)->emitCarry;
        const uint32_t count2 = as<Fx>(fx)->count;
        fieldEmitAmount = bozo::fmul(ctx, emitRate, emitTotalFloat);
        const uint32_t capacity = as<Fx>(fx)->capacity;
        {
            capacityMinusCount2 = capacity - count2;
            const uint32_t scaledEmitAmount = bozo::fmul(ctx, fieldEmitAmount, f[20]);
            const uint32_t emitAccum = bozo::fadd(ctx, emitCarry, scaledEmitAmount);
            emitCountInt = bozo::ps2f::toInt(emitAccum);
            f[1] = emitAccum;
        }
        const uint32_t emitCount = emitCountInt;
        emitCountFloat = bozo::ps2f::fromInt(emitCount);
        const uint32_t newCount = count2 + emitCount;
        overCapacity = static_cast<int64_t>(wide(capacity)) < static_cast<int64_t>(wide(newCount));
        call.leave(v0, overCapacity);
        call.leave(v1, newCount);
        call.leave(a0, capacityMinusCount2);
        call.leave(a1, emitCount);
    }
    if (wide(overCapacity) != 0)
        particlesToEmit.setFull(wide(capacityMinusCount2));
    emitCarry2 = bozo::fsub(ctx, f[1], emitCountFloat);
    f[1] = emitCarry2;
    as<Fx>(fx)->emitCarry = emitCarry2;
checkCount:
    if (particlesToEmit.full() == 0)
    {
        as<Fx>(fx)->startDelay = 0;
        goto done;
    }
    {
        f[1] = particlesToEmit;
        newCountFloat = bozo::ps2f::fromInt(f[1]);
        f[1] = newCountFloat;
        f[0] = 0x3f800000u;
        const uint32_t count3 = as<Fx>(fx)->count;
        const uint32_t flags3 = as<Fx>(fx)->flags;
        f[20] = 0x3f800000u;
        invEmitCount = bozo::fdiv(ctx, 0x3f800000u, newCountFloat);
        emitFraction = invEmitCount;
        const uint32_t count6 = count3 + particlesToEmit;
        as<Fx>(fx)->count = count6;
        burningManFlag = wide(flags3) & 0x8000ull;
        f[24] = invEmitCount;
        call.leave(at, 0x3f800000);
        call.leave(v0, count6);
        call.leave64(v1, burningManFlag);
        emitIndex = count3;
        particleIndex = emitIndex;
    }
    if (burningManFlag != 0)
    {
        f[12] = invEmitCount;
        call.move(a2, s0);
        call.move(t0, s7);
        call.move(t1, s5);
        call.move(a0, s2);
        f[13] = invEmitCount;
        if (call.callGuest(8, kParticleEmitFromBurningMan, kBurningManDone, {argIn64(a3, call.reg64(sp))})) return;
    burningManDone:
        as<Fx>(fx)->startDelay = 0;
        goto done;
    }
    {
        particleFlags = as<Fx>(fx)->particleFlags;
        as<ParticleEmitFrame>(call.sp())->byteMask = 3u;
        frameMaskFlag = wide(particleFlags) & 0x4ull;
        call.leave(v1, particleFlags);
    }
    {
        const bool c = frameMaskFlag == 0;
        call.leave64(v0, wide(particleFlags) & 0x8ull);
        if (!c)
        {
            const uint32_t frameMaskByte = as<Fx>(fx)->frameMaskByte;
            const uint32_t frameMaskShifted = frameMaskByte << 2;
            const uint64_t frameMaskBits = wide(frameMaskShifted) | 0x3ull;
            const uint64_t byteMask2 = frameMaskBits & 0xffull;
            as<ParticleEmitFrame>(call.sp())->byteMask = static_cast<uint32_t>(byteMask2);
            const uint64_t clearBit0Flag = wide(particleFlags) & 0x8ull;
            call.leave64(v0, clearBit0Flag);
        }
    }
    byteMask3 = as<ParticleEmitFrame>(call.sp())->byteMask;
    call.leave(v1, byteMask3);
    if (call.reg64(v0) != 0)
    {
        call.leave64(v1, wide(byteMask3) & 0xfeull);
        as<ParticleEmitFrame>(call.sp())->byteMask = call.reg(v1);
    }
    moveVector = call.sp() + offsetof(ParticleEmitFrame, moveX);
    if (call.callGuest(8, kMemset, kMoveCleared, {argIn(a1, 0), argIn64(a0, moveVector.full()), argIn(a2, 0x10)})) return;
moveCleared:
    {
        const uint32_t flags4 = as<Fx>(fx)->flags;
        moveFlag = wide(flags4) & 0x40ull;
        const uint64_t currentPosition = sourcePosition.full();
        call.leave64(v1, moveFlag);
        call.leave64(a1, currentPosition);
    }
    if (moveFlag != 0)
    {
        if (call.callGuest(8, kMathfSubVector, kMoveSet, {argIn64(a2, oldPositionSlot.full()), argIn64(a0, moveVector.full())})) return;
    }
moveSet:
    f[12] = emitTotal;
    emitTotalFloat2 = bozo::ps2f::fromInt(f[12]);
    call.move(a1, s1);
    stepVector = call.sp() + offsetof(ParticleEmitFrame, step);
    call.move(a0, s0);
    f[12] = bozo::fdiv(ctx, f[20], emitTotalFloat2);
    if (call.callGuest(8, kMathfScaleVector, kStepSet)) return;
stepSet:
    if (call.callGuest(8, kMathfSubVector, kBaseSet, {argIn64(a1, stepVector.full()), argIn(a0, call.sp() + offsetof(ParticleEmitFrame, baseX)), argIn64(a2, call.reg64(sp))})) return;
baseSet:
    {
        {
            const uint32_t positions = as<Fx>(fx)->positions;
            const uint32_t particleOffset = particleIndex << 4;
            const uint32_t velocities = as<Fx>(fx)->velocities;
            const uint32_t count4 = as<Fx>(fx)->count;
            const uint32_t firstPosition = positions + particleOffset;
            anyNew = static_cast<int64_t>(emitIndex.full()) < static_cast<int64_t>(wide(count4));
            const uint32_t firstVelocity = velocities + particleOffset;
            const uint32_t anyNewReg = anyNew;
            fVector = firstPosition;
            call.leave(v0, anyNewReg);
            call.leave(v1, particleOffset);
            call.leave(a0, velocities);
            call.leave(a1, positions);
            call.leave(s3, firstPosition);
            velocityAt = firstVelocity;
        }
    }
    // type: s3 FVector
    // type: s4 FVector
    if (wide(anyNew) == 0)
        goto emitted;
    {
        const uint32_t matrixPtr2 = fx + 0x2ca0;
        const uint32_t agesBase2 = fx + 0x2940;
        const uint32_t bytesBase2 = fx + 0x2b40;
        as<ParticleEmitFrame>(call.sp())->matrixPtr = matrixPtr2;
        as<ParticleEmitFrame>(call.sp())->agesBase = agesBase2;
        const uint32_t dirAt = call.sp() + offsetof(ParticleEmitFrame, dirX);
        as<ParticleEmitFrame>(call.sp())->bytesBase = bytesBase2;
        call.leave(v0, agesBase2);
        call.leave(v1, bytesBase2);
        call.leave(a2, matrixPtr2);
        randomDir = dirAt;
    }
particle:
    f[12] = as<Fx>(fx)->directionLength;
    if (call.callGuest(8, kUtilGenerateRandomNormalizedVector, kDirection, {argIn64(a0, randomDir.full())})) return;
direction:
    {
        const uint32_t dirZ = as<ParticleEmitFrame>(call.sp())->dirZ;
        const uint32_t zScale = as<Fx>(fx)->zScale;
        const uint32_t speedMax = as<Fx>(fx)->speedMax;
        const uint32_t speedMin = as<Fx>(fx)->speedMin;
        const uint32_t scaledDirZ = bozo::fmul(ctx, dirZ, zScale);
        bozo::fcompare(ctx, bozo::ps2f::lt(speedMin, speedMax));
        as<ParticleEmitFrame>(call.sp())->dirZ = scaledDirZ;
        f[0] = scaledDirZ;
        f[1] = zScale;
        minSpeed = speedMin;
        randomMax = speedMax;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t seed = sdata->seed;
            if (call.callGuest(8, kMuldi3, kSpeedRandom, {argIn64(a0, seed), argIn64(a1, 0x41c64e6dull)})) return;
        }
    speedRandom:
        {
            const uint64_t seed5 = seedProduct.full() + 0x3039ull;
            const uint64_t speedBits = seed5 >> 9;
            const uint64_t speedMantissa = speedBits & 0x7fffffull;
            f[2] = 0x3f800000u;
            const uint64_t speedOneToTwo = speedMantissa | 0x3f800000ull;
            speedRange = bozo::fsub(ctx, randomMax, minSpeed);
            const uint64_t speedShifted = speedOneToTwo << 32;
            const uint64_t speedRandomFloat = static_cast<uint64_t>(static_cast<int64_t>(speedShifted) >> 32);
            {
                sdata->seed = seed5;
                const uint32_t speedRandIn1To2 = static_cast<uint32_t>(speedRandomFloat);
                const uint32_t speedRand = bozo::fsub(ctx, speedRandIn1To2, 0x3f800000u);
                const uint32_t speedOffset = bozo::fmul(ctx, speedRange, speedRand);
                const uint32_t randomSpeed = bozo::fadd(ctx, speedOffset, minSpeed);
                f[0] = speedRand;
                f[1] = speedOffset;
                speed = randomSpeed;
            }
            call.leave(at, 0x3f800000);
            call.leave64(v0, speedRandomFloat);
            call.leave64(v1, 0x7fffffull);
            call.leave(a0, 0x3f800000);
            randomSeed.setFull(seed5);
        }
    }
    else
    {
        speed = minSpeed;
    }
    spreadMax = as<Fx>(fx)->spreadMax;
    randomMax = spreadMax;
    spreadMin = as<Fx>(fx)->spreadMin;
    minSpread = spreadMin;
    bozo::fcompare(ctx, bozo::ps2f::lt(spreadMin, spreadMax));
    call.leave(a0, as<ParticleEmitFrame>(call.sp())->matrixPtr);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t seed2 = sdata->seed;
            if (call.callGuest(8, kMuldi3, kSpreadRandom, {argIn64(a0, seed2), argIn64(a1, 0x41c64e6dull)})) return;
        }
    spreadRandom:
        {
            const uint64_t seed6 = seedProduct.full() + 0x3039ull;
            const uint64_t spreadBits = seed6 >> 9;
            const uint64_t spreadMantissa = spreadBits & 0x7fffffull;
            f[2] = 0x3f800000u;
            const uint64_t spreadOneToTwo = spreadMantissa | 0x3f800000ull;
            spreadRange = bozo::fsub(ctx, randomMax, minSpread);
            const uint64_t spreadShifted = spreadOneToTwo << 32;
            const uint64_t spreadRandomFloat = static_cast<uint64_t>(static_cast<int64_t>(spreadShifted) >> 32);
            {
                sdata->seed = seed6;
                const uint32_t spreadRandIn1To2 = static_cast<uint32_t>(spreadRandomFloat);
                const uint32_t spreadRand = bozo::fsub(ctx, spreadRandIn1To2, 0x3f800000u);
                const uint32_t spreadOffset = bozo::fmul(ctx, spreadRange, spreadRand);
                const uint32_t randomSpread = bozo::fadd(ctx, spreadOffset, minSpread);
                f[0] = spreadRand;
                f[1] = spreadOffset;
                spread = randomSpread;
            }
            const uint32_t matrixPtr = as<ParticleEmitFrame>(call.sp())->matrixPtr;
            call.leave(at, 0x3f800000);
            call.leave64(v0, spreadRandomFloat);
            call.leave64(v1, 0x7fffffull);
            call.leave(a0, matrixPtr);
            randomSeed.setFull(seed6);
        }
    }
    if (call.callGuest(8, kMulTransVec, kTurned, {argIn64(a1, randomDir.full()), argIn64(a2, randomDir.full())})) return;
turned:
    // type: s3 FVector
    // type: s4 FVector
    {
        dirX2 = as<ParticleEmitFrame>(call.sp())->dirX;
        baseX2 = as<ParticleEmitFrame>(call.sp())->baseX;
        speedX = bozo::fmul(ctx, dirX2, speed);
        const uint32_t kind = as<Fx>(fx)->kind;
        const uint32_t kindMinus7 = kind - 0x7;
        {
            const uint32_t velocityX = bozo::fadd(ctx, speedX, baseX2);
            kindMinus7Below2 = wide(kindMinus7) < 0x2ull;
            as<FVector>(velocityAt)->x = std::bit_cast<float>(static_cast<uint32_t>(velocityX));
            const uint32_t dirY = as<ParticleEmitFrame>(call.sp())->dirY;
            const uint32_t baseY = as<ParticleEmitFrame>(call.sp())->baseY;
            const uint32_t speedY = bozo::fmul(ctx, dirY, speed);
            const uint32_t velocityY = bozo::fadd(ctx, speedY, baseY);
            as<FVector>(velocityAt)->y = std::bit_cast<float>(static_cast<uint32_t>(velocityY));
            const uint32_t dirZ2 = as<ParticleEmitFrame>(call.sp())->dirZ;
            const uint32_t baseZ = as<ParticleEmitFrame>(call.sp())->baseZ;
            const uint32_t speedZ = bozo::fmul(ctx, dirZ2, speed);
            const uint32_t velocityZ = bozo::fadd(ctx, speedZ, baseZ);
            as<FVector>(velocityAt)->z = std::bit_cast<float>(static_cast<uint32_t>(velocityZ));
            const uint32_t dirX3 = as<ParticleEmitFrame>(call.sp())->dirX;
            const uint32_t lastEmitX = as<Fx>(fx)->lastEmitX;
            const uint32_t spreadX = bozo::fmul(ctx, dirX3, spread);
            const uint32_t moveX2 = as<ParticleEmitFrame>(call.sp())->moveX;
            const uint32_t moveStepX = bozo::fmul(ctx, moveX2, emitFraction);
            const uint32_t spreadPosX = bozo::fadd(ctx, lastEmitX, spreadX);
            const uint32_t positionX = bozo::fadd(ctx, spreadPosX, moveStepX);
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(positionX));
            const uint32_t dirY2 = as<ParticleEmitFrame>(call.sp())->dirY;
            const uint32_t lastEmitY = as<Fx>(fx)->lastEmitY;
            const uint32_t spreadY = bozo::fmul(ctx, dirY2, spread);
            const uint32_t moveY = as<ParticleEmitFrame>(call.sp())->moveY;
            const uint32_t moveStepY = bozo::fmul(ctx, moveY, emitFraction);
            const uint32_t spreadPosY = bozo::fadd(ctx, lastEmitY, spreadY);
            const uint32_t positionY = bozo::fadd(ctx, spreadPosY, moveStepY);
            as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(positionY));
            const uint32_t dirZ3 = as<ParticleEmitFrame>(call.sp())->dirZ;
            const uint32_t lastEmitZ = as<Fx>(fx)->lastEmitZ;
            const uint32_t spreadZ = bozo::fmul(ctx, dirZ3, spread);
            const uint32_t moveZ = as<ParticleEmitFrame>(call.sp())->moveZ;
            const uint32_t moveStepZ = bozo::fmul(ctx, moveZ, emitFraction);
            const uint32_t spreadPosZ = bozo::fadd(ctx, lastEmitZ, spreadZ);
            const uint32_t positionZ = bozo::fadd(ctx, spreadPosZ, moveStepZ);
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(positionZ));
            f[0] = moveStepZ;
            f[1] = positionZ;
            f[2] = spreadZ;
        }
        call.leave(v0, kindMinus7Below2);
        typeKind = kind;
    }
    if (wide(kindMinus7Below2) != 0)
    {
        {
            const uint64_t seed3 = sdata->seed;
            if (call.callGuest(8, kMuldi3, kWFlameRandom, {argIn64(a0, seed3), argIn64(a1, 0x41c64e6dull)})) return;
        }
    wFlameRandom:
        // type: s3 FVector
        // type: s4 FVector
        {
            const uint64_t seed7 = seedProduct.full() + 0x3039ull;
            const uint64_t flameBits = seed7 >> 9;
            const uint64_t flameMantissa = flameBits & 0x7fffffull;
            sdata->seed = seed7;
            const uint64_t flameOneToTwo = flameMantissa | 0x3f800000ull;
            const uint64_t flameShifted = flameOneToTwo << 32;
            const uint64_t flameW = static_cast<uint64_t>(static_cast<int64_t>(flameShifted) >> 32);
            f[0] = static_cast<uint32_t>(flameW);
            as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave64(v0, flameW);
            call.leave64(v1, 0x7fffffull);
            call.leave(a0, 0x3f800000);
            randomSeed.setFull(seed7);
        }
    }
    else
    {
        // type: s3 FVector
        // type: s4 FVector
        sizeMax = as<Fx>(fx)->sizeMax;
        randomMax = sizeMax;
        sizeMin = as<Fx>(fx)->sizeMin;
        minSize = sizeMin;
        bozo::fcompare(ctx, bozo::ps2f::lt(sizeMin, sizeMax));
        if (!bozo::fcond(ctx))
        {
            as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(sizeMin));
        }
        else
        {
            {
                const uint64_t seed4 = sdata->seed;
                if (call.callGuest(8, kMuldi3, kWRandom, {argIn64(a0, seed4), argIn64(a1, 0x41c64e6dull)})) return;
            }
        wRandom:
            // type: s3 FVector
            // type: s4 FVector
            {
                const uint64_t seed8 = seedProduct.full() + 0x3039ull;
                const uint64_t sizeBits = seed8 >> 9;
                const uint64_t sizeMantissa = sizeBits & 0x7fffffull;
                f[2] = 0x3f800000u;
                const uint64_t sizeOneToTwo = sizeMantissa | 0x3f800000ull;
                sizeRange = bozo::fsub(ctx, randomMax, minSize);
                const uint64_t sizeShifted = sizeOneToTwo << 32;
                const uint64_t sizeRandomFloat = static_cast<uint64_t>(static_cast<int64_t>(sizeShifted) >> 32);
                {
                    sdata->seed = seed8;
                    const uint32_t sizeRandIn1To2 = static_cast<uint32_t>(sizeRandomFloat);
                    const uint32_t sizeRand = bozo::fsub(ctx, sizeRandIn1To2, 0x3f800000u);
                    const uint32_t sizeOffset = bozo::fmul(ctx, sizeRange, sizeRand);
                    const uint32_t randomSize = bozo::fadd(ctx, sizeOffset, minSize);
                    as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(randomSize));
                    f[0] = sizeRand;
                    f[1] = randomSize;
                }
                call.leave(at, 0x3f800000);
                call.leave64(v0, sizeRandomFloat);
                call.leave64(v1, 0x7fffffull);
                call.leave(a0, 0x3f800000);
                randomSeed.setFull(seed8);
            }
            goto bounds;
        }
        randomSeed.setFull(sdata->seed);
    }
bounds:
    // type: s3 FVector
    // type: s4 FVector
    if (emitIndex.full() != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(boxMin)->x);
    }
    else
    {
        firstPosX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        as<FVector>(boxMax)->x = std::bit_cast<float>(static_cast<uint32_t>(firstPosX));
        as<FVector>(boxMin)->x = std::bit_cast<float>(static_cast<uint32_t>(firstPosX));
        posY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        as<FVector>(boxMax)->y = std::bit_cast<float>(static_cast<uint32_t>(posY));
        as<FVector>(boxMin)->y = std::bit_cast<float>(static_cast<uint32_t>(posY));
        firstPosZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        as<FVector>(boxMax)->z = std::bit_cast<float>(static_cast<uint32_t>(firstPosZ));
        as<FVector>(boxMin)->z = std::bit_cast<float>(static_cast<uint32_t>(firstPosZ));
        sizeMin2 = as<Fx>(fx)->sizeMin;
        f[0] = sizeMin2;
        sizeMax2 = as<Fx>(fx)->sizeMax;
        f[2] = sizeMax2;
        bozo::fcompare(ctx, bozo::ps2f::lt(sizeMin2, sizeMax2));
        f[1] = sizeMin2;
        if (bozo::fcond(ctx))
        {
            f[1] = sizeMax2;
        }
        // type: s3 FVector
        // type: s4 FVector
        as<FVector>(boxMax)->w = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = 0;
        growRate = as<Fx>(fx)->growRate;
        f[2] = growRate;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, growRate));
        if (!bozo::fcond(ctx))
        {
            as<FVector>(velocityAt)->w = std::bit_cast<float>(static_cast<uint32_t>(0));
            goto spin;
        }
        lifetime2 = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(fx)->lifetime));
        call.leave64(v0, lifetime2);
        {
            const uint32_t lifetimeInt = static_cast<uint32_t>(lifetime2);
            const uint32_t lifetimeFloat = bozo::ps2f::fromInt(lifetimeInt);
            const uint32_t growAmount = bozo::fmul(ctx, f[2], lifetimeFloat);
            const uint32_t grownMaxW = bozo::fadd(ctx, f[1], growAmount);
            as<FVector>(boxMax)->w = std::bit_cast<float>(static_cast<uint32_t>(grownMaxW));
            f[0] = grownMaxW;
        }
        goto noSpin;
    }
    // type: s3 FVector
    // type: s4 FVector
    posX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(posX, f[0]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(boxMin)->x = std::bit_cast<float>(static_cast<uint32_t>(posX));
    }
    // type: s3 FVector
    // type: s4 FVector
    minY = std::bit_cast<uint32_t>(as<FVector>(boxMin)->y);
    posY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(posY, minY));
    if (bozo::fcond(ctx))
    {
        as<FVector>(boxMin)->y = std::bit_cast<float>(static_cast<uint32_t>(posY));
    }
    // type: s3 FVector
    // type: s4 FVector
    minZ = std::bit_cast<uint32_t>(as<FVector>(boxMin)->z);
    posZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(posZ, minZ));
    if (bozo::fcond(ctx))
    {
        as<FVector>(boxMin)->z = std::bit_cast<float>(static_cast<uint32_t>(posZ));
    }
    // type: s3 FVector
    // type: s4 FVector
    maxX = std::bit_cast<uint32_t>(as<FVector>(boxMax)->x);
    posX = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxX, posX));
    if (bozo::fcond(ctx))
    {
        as<FVector>(boxMax)->x = std::bit_cast<float>(static_cast<uint32_t>(posX));
    }
    // type: s3 FVector
    // type: s4 FVector
    maxY = std::bit_cast<uint32_t>(as<FVector>(boxMax)->y);
    posY = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxY, posY));
    if (bozo::fcond(ctx))
    {
        as<FVector>(boxMax)->y = std::bit_cast<float>(static_cast<uint32_t>(posY));
    }
    // type: s3 FVector
    // type: s4 FVector
    maxZ = std::bit_cast<uint32_t>(as<FVector>(boxMax)->z);
    posZ = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxZ, posZ));
    if (bozo::fcond(ctx))
    {
        as<FVector>(boxMax)->z = std::bit_cast<float>(static_cast<uint32_t>(posZ));
    }
noSpin:
    // type: s3 FVector
    // type: s4 FVector
    as<FVector>(velocityAt)->w = std::bit_cast<float>(static_cast<uint32_t>(0));
spin:
    // type: s3 FVector
    // type: s4 FVector
    ageSpread = as<Fx>(fx)->ageSpread;
    f[20] = ageSpread;
    velocityW = std::bit_cast<uint32_t>(as<FVector>(velocityAt)->w);
    bozo::fcompare(ctx, bozo::ps2f::lt(velocityW, ageSpread));
    call.leave(v0, 7);
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<ParticleEmitFrame>(call.sp())->agesBase);
        if (typeKind.full() == 7ull)
            goto clearSpin;
        {
            const uint64_t spinSeed = randomSeed.full();
            if (call.callGuest(8, kMuldi3, kSpinRandom, {argIn64(a0, spinSeed), argIn64(a1, 0x41c64e6dull)})) return;
        }
    spinRandom:
        // type: s3 FVector
        // type: s4 FVector
        {
            const uint64_t seed9 = seedProduct.full() + 0x3039ull;
            const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(fx)->lifetime));
            const uint64_t spinBits = seed9 >> 9;
            const uint64_t spinMantissa = spinBits & 0x7fffffull;
            f[1] = static_cast<uint32_t>(lifetime);
            spinLifetimeFloat = bozo::ps2f::fromInt(f[1]);
            f[2] = 0x3f800000u;
            const uint64_t spinOneToTwo = spinMantissa | 0x3f800000ull;
            const uint32_t agesBase = as<ParticleEmitFrame>(call.sp())->agesBase;
            const uint64_t spinShifted = spinOneToTwo << 32;
            const uint64_t spinRandomFloat = static_cast<uint64_t>(static_cast<int64_t>(spinShifted) >> 32);
            spinScale = bozo::fmul(ctx, spinLifetimeFloat, f[20]);
            f[0] = static_cast<uint32_t>(spinRandomFloat);
            const uint32_t fxParticleAge = particleIndex << 1;
            const uint32_t fxParticleAge2 = agesBase + fxParticleAge;
            {
                 // type: fxParticleAge2 FxParticleAge
                sdata->seed = seed9;
                const uint32_t spinRand = bozo::fsub(ctx, f[0], 0x3f800000u);
                const uint32_t spinValue = bozo::fmul(ctx, spinScale, spinRand);
                as<FVector>(velocityAt)->w = std::bit_cast<float>(static_cast<uint32_t>(spinValue));
                f[0] = spinRand;
                f[1] = spinValue;
                f[12] = spinValue;
            }
            call.leave(at, 0x3f800000);
            call.leave(v0, 0x3f800000);
            call.leave64(v1, spinRandomFloat);
            call.leave64(a0, lifetime);
            call.leave(a2, agesBase);
            ageSlot = fxParticleAge2;
            randomSeed.setFull(seed9);
        }
        if (call.callGuest(8, kFptoui, kSpinSet)) return;
    spinSet:
        // type: s0 FxParticleAge
        as<FxParticleAge>(ageSlot)->ticks = spinTicks;
        goto mask;
    }
    call.leave(v1, as<ParticleEmitFrame>(call.sp())->agesBase);
clearSpin:
    {
        const uint32_t fxParticleAge3 = particleIndex << 1;
        const uint32_t fxParticleAge4 = call.reg(v1) + fxParticleAge3;
        // type: fxParticleAge4 FxParticleAge
        as<FxParticleAge>(fxParticleAge4)->ticks = 0;
        call.leave(v0, fxParticleAge4);
    }
mask:
    {
        const uint64_t maskSeed = randomSeed.full();
        if (call.callGuest(8, kMuldi3, kMaskRandom, {argIn64(a0, maskSeed), argIn64(a1, 0x41c64e6dull)})) return;
    }
maskRandom:
    {
        {
            const uint32_t fVectorPlus16 = fVector + 0x10;
            const uint64_t seed10 = seedProduct.full() + 0x3039ull;
            const uint32_t bytesBase = as<ParticleEmitFrame>(call.sp())->bytesBase;
            const uint64_t maskBits = seed10 >> 16;
            sdata->seed = seed10;
            const uint32_t byteMask = as<ParticleEmitFrame>(call.sp())->byteMask;
            const uint64_t maskByte = maskBits & 0xffull;
            // type: bytesBase Fx 0x2b40
            const uint32_t particleByteAt = bytesBase + particleIndex;
            const uint32_t nextVelocity = velocityAt + 0x10;
            const uint64_t randomBits = wide(byteMask) & maskByte;
            const uint32_t nextIndex = particleIndex + 1;
            element<&Fx::randomBits>(particleByteAt) = static_cast<uint32_t>(randomBits);
            const uint32_t count5 = as<Fx>(fx)->count;
            moreParticles = static_cast<int64_t>(wide(nextIndex)) < static_cast<int64_t>(wide(count5));
            emitFraction = bozo::fadd(ctx, emitFraction, f[24]);
            const uint32_t moreParticlesReg = moreParticles;
            const uint64_t randomBitsReg = randomBits;
            fVector = fVectorPlus16;
            call.leave(v0, moreParticlesReg);
            call.leave64(v1, randomBitsReg);
            call.leave(a0, particleByteAt);
            call.leave(a2, bytesBase);
            call.leave(s3, fVectorPlus16);
            velocityAt = nextVelocity;
            emitIndex = nextIndex;
            particleIndex = emitIndex;
        }
    }
    if (wide(moreParticles) != 0)
    {
        if (call.checkpoint(32, kParticle)) return;
        goto particle;
    }
emitted:
    as<Fx>(fx)->startDelay = 0;
done:
    {
        const uint64_t savedRa = as<ParticleEmitFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<ParticleEmitFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<ParticleEmitFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<ParticleEmitFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<ParticleEmitFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<ParticleEmitFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<ParticleEmitFrame>(call.sp())->savedS3;
        fVector = static_cast<uint32_t>(savedS3);
        const uint64_t savedS2 = as<ParticleEmitFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<ParticleEmitFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<ParticleEmitFrame>(call.sp())->savedS0;
        f[24] = as<ParticleEmitFrame>(call.sp())->savedF24;
        f[23] = as<ParticleEmitFrame>(call.sp())->savedF23;
        f[22] = as<ParticleEmitFrame>(call.sp())->savedF22;
        f[21] = as<ParticleEmitFrame>(call.sp())->savedF21;
        f[20] = as<ParticleEmitFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        emitType.setFull(savedS2);
        fx = emitType;
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        maxBound.setFull(savedS5);
        boxMax = maxBound;
        emitIndex.setFull(savedS6);
        particleIndex = emitIndex;
        minBound.setFull(savedS7);
        boxMin = minBound;
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x1e4400, 0x1e4450u, 0x1e44a0u, 0x1e44bcu, 0x1e44ecu, 0x1e4510u, 0x1e4620u, 0x1e467cu, 0x1e4698u, 0x1e46b8u, 0x1e46c8u, 0x1e4708u, 0x1e4714u, 0x1e4748u, 0x1e47c0u, 0x1e4818u, 0x1e48d4u, 0x1e4930u, 0x1e4ac8u, 0x1e4b30u, 0x1e4b58u);
// int particleElectricArcOnSphere(_fvector *center, float (*matrix)[3], _fvector *dir, float, unsigned *colour, int
// colours, float a, float b, int count, unsigned seed, unsigned lifetime, _fvector *normal): an electric-arc effect
// over a sphere. An effect (fx, 0x2e80 bytes) is taken off the inactive list (fxInactiveTop; -1 returned when none)
// and put at the head of the active one (fxActiveTop; fxList entries of 12 bytes: +0 in use, +4 previous, +8 next),
// set up: +0x2e40 6, +0x2e48 12, +0x2e4c colours, +0x2e58 0x48, +0x2d6c matrix, +0x2e2a lifetime (u16), +0x2d98 a,
// +0x2d8c b, +0x2e60 the points (the effect +0xc rounded down to 16, + 0x10), +0x2d68 dir, +0x2e10 0, +0x2e5c 0,
// +0x2e70 count (at most maxParticles +0x18), +0x2c80 *center, +0x2cf0 *dir (quads through v0). The arc's axis is
// *normal when given, else a random unit vector (utilGenerateRandomNormalizedVector), kept at sp; mathfMatrixFromNormal
// makes a basis of it at sp +0x10 (rows scaled by 0.866, 0.5, 0.866). Each of `count` rounds writes two points: the
// axis (w = a random float in [1, 2) from the seed's LCG: seed * 0x41c64e6d + 0x3039, its bits >> 9 | 1.0), then
// row0 * sin(t) + row2 * cos(t) + row1 (sums on VU0: vf13 = vf11 + vf12, xyz) with t = (r - 1.5) * 2 pi from the next
// LCG step, w the same. Then electricArcPacketBuild(fx, 1, colour) and the handle returned. Frame: +0x60 colour,
// +0x64 count, +0x68 the handle, +0x6c row 0 (sp +0x10), +0x70 row 1, f20 saved at +0x120. effect the effect, point the
// point being written, seed the seed, round the round, s6 sp +0x50 (row 2 * cos t), fp row 2 (sp +0x30), s3 1.0's bits,
// s0 the LCG multiplier.
TMB_ROUTINE(0x1e78e8, "particleElectricArcOnSphere__FP8_fvectorPA3_fT0fPUiiffiUiUiT0", calls, none)
{
    uint32_t fxListBase;
    uint32_t fxListEntry;
    uint32_t handle2;
    uint32_t next;
    uint64_t lcgMultiplier;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, point = 17, s2 = 18, s3 = 19, effect = 20, seed = 21, s6 = 22, round = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfMatrixFromNormal = 0x1dbef0, kUtilGenerateRandomNormalizedVector = 0x1df890, kElectricArcPacketBuild = 0x1e22f0, kCosf = 0x2138b0, kSinf = 0x213aa0, kAfterRandomAxis = 0x1e7a68, kAfterMathfMatrixFromNormal = 0x1e7a9c, kAfterScaleRow0 = 0x1e7aac, kAfterScaleRow1 = 0x1e7ac8, kAfterScaleRow2 = 0x1e7adc, kAfterCopyAxis = 0x1e7b10, kAfterSinf = 0x1e7b54, kAfterSinRow0 = 0x1e7b64, kAfterCosf = 0x1e7b6c, kAfterCosRow2 = 0x1e7b7c, kAfterPacketBuild = 0x1e7bc4, kNextRound = 0x1e7ae8, kInactiveEmpty = 0x1e797c, kLinkActive = 0x1e7980, kSetUp = 0x1e799c, kNoEffect = 0x1e7a70, kGivenAxis = 0x1e7a78, kBasis = 0x1e7a84, kBuildPacket = 0x1e7bb4, kRestore = 0x1e7bc8
    };
    const RegVar inactiveTop{call, v0}; // v0, role 1
    const RegVar activeTop{call, v0}; // v0, role 5
    const RegVar arcColours{call, a3}; // a3, role 0
    const RegVar arcRounds{call, t1}; // t1, role 0
    const RegVar arcLifetime{call, t3}; // t3, role 0
    const RegVar axisNormal{call, s0}; // s0, role 1
    const RegVar lcgFactor{call, s0}; // s0, role 2
    const RegVar lcgProduct{call, s0}; // s0, role 3
    const RegVar rowTwoAt{call, fp}; // fp, role 1
    const RegVar arcEffect{call, effect}; // effect
    const RegVar pointCursor{call, point}; // point
    const RegVar lcgSeed{call, seed}; // seed
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &randIn1To2 = f[0]; // f0, role 13
    uint32_t &sinAngle = f[0]; // f0, role 14
    uint32_t &cosAngle = f[0]; // f0, role 16
    uint32_t &arcSize = f[13]; // f13, role 0
    uint32_t &arcZScale = f[14]; // f14, role 0
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kInactiveEmpty:
        goto inactiveEmpty;
    case kLinkActive:
        goto linkActive;
    case kSetUp:
        goto setUp;
    case kAfterRandomAxis:
        goto afterRandomAxis;
    case kNoEffect:
        goto noEffect;
    case kGivenAxis:
        goto givenAxis;
    case kBasis:
        goto basis;
    case kAfterMathfMatrixFromNormal:
        goto afterMathfMatrixFromNormal;
    case kAfterScaleRow0:
        goto afterScaleRow0;
    case kAfterScaleRow1:
        goto afterScaleRow1;
    case kAfterScaleRow2:
        goto afterScaleRow2;
    case kNextRound:
        goto nextRound;
    case kAfterCopyAxis:
        goto afterCopyAxis;
    case kAfterSinf:
        goto afterSinf;
    case kAfterSinRow0:
        goto afterSinRow0;
    case kAfterCosf:
        goto afterCosf;
    case kAfterCosRow2:
        goto afterCosRow2;
    case kBuildPacket:
        goto buildPacket;
    case kAfterPacketBuild:
        goto afterPacketBuild;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x130, {{seed, 0xd0}, {s0, 0x80}, {ra, 0x110}, {fp, 0x100}, {round, 0xf0}, {s6, 0xe0}, {effect, 0xc0}, {s3, 0xb0}, {s2, 0xa0}, {point, 0x90}});
    inactiveTop = sdata->fxInactiveTop;
    call.move(t7, a0);
    call.move(t6, a1);
    call.move(t5, a2);
    call.move(seed, t2);
    call.leave(a0, 0xffffffff); // none
    as<ParticleElectricArcOnSphereFrame>(call.sp())->savedF20 = f[20];
    as<ParticleElectricArcOnSphereFrame>(call.sp())->handle = inactiveTop;
    as<ParticleElectricArcOnSphereFrame>(call.sp())->colour = arcColours;
    as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft = arcRounds;
    axisNormal = as<ParticleElectricArcOnSphereFrame>(call.sp())->normalArg;
    if (inactiveTop.full() != 0xffffffffffffffffull)
    {
        call.leave(t4, 0xc);
        call.leave(v1, 0x740000);
        call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, inactiveTop, 0xcu));
        {
            fxListBase = 0x740000u + 0x2f80; // fxList
            const uint32_t fxListNextAt = fxListBase + 8;
            const uint32_t fxListEntry2 = call.reg(a3) + fxListNextAt;
            // type: fxListEntry2 FxListEntry 0x8
            next = as<FxListEntry>(fxListEntry2 - 0x8)->next;
            sdata->fxInactiveTop = next;
            call.leave(v0, next);
            call.leave(t1, fxListEntry2);
            call.leave(t2, fxListBase);
        }
        if (wide(next) != 0xffffffffffffffffull)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, next, 0xcu));
            {
                const uint32_t fxListPreviousAt = fxListBase + 4;
                const uint32_t fxListEntry3 = call.reg(v0) + fxListPreviousAt;
                // type: fxListEntry3 FxListEntry 0x4
                as<FxListEntry>(fxListEntry3 - 0x4)->previous = 0xffffffffu;
                call.leave(v0, fxListEntry3);
                call.leave(a2, fxListPreviousAt);
            }
        }
        else
        {
        inactiveEmpty:
            call.leave(a2, call.reg(t2) + 4);
        }
    linkActive:
        activeTop = sdata->fxActiveTop;
        call.move(v1, v0);
        if (activeTop.full() != call.reg64(a0))
        {
            call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, activeTop, call.reg(t4)));
            {
                const uint32_t fxListEntry4 = call.reg(a1) + call.reg(a2);
                // type: fxListEntry4 FxListEntry 0x4
                const uint32_t handle = as<ParticleElectricArcOnSphereFrame>(call.sp())->handle;
                as<FxListEntry>(fxListEntry4 - 0x4)->previous = handle;
            }
        }
    setUp:
        // type: t1 FxListEntry 0x8
        {
            as<FxListEntry>(call.reg(t1) - 0x8)->next = call.reg(v1);
            handle2 = as<ParticleElectricArcOnSphereFrame>(call.sp())->handle;
            call.leave(v0, handle2);
            call.leave(v1, sym::fx.address);
            call.leave(a1, 0x2e80);
        }
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, handle2, 0x2e80u));
        {
            const uint32_t fxListEntry5 = call.reg(a3) + call.reg(a2);
            // type: fxListEntry5 FxListEntry 0x4
            as<FxListEntry>(fxListEntry5 - 0x4)->previous = call.reg(a0);
            fxListEntry = call.reg(a3) + call.reg(t2);
            // type: fxListEntry FxListEntry
            call.leave(v0, 0x680000);
            call.leave(a0, 0xffff0000u);
            call.leave(a3, fxListEntry);
        }
        arcEffect = call.reg(a1) + call.reg(v1);
        call.leave(a2, element<&GameBss::maxParticles>(0x680000u + 0x79a8)); // maxParticles+0x18
        call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
        call.leave64(a0, 0xffffffffffff0000ull | 0xfff0ull);
        call.leave(a1, arcEffect + 0xc);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a2)));
        call.leave64(a1, call.reg64(a1) & call.reg64(a0));
        // type: a1 Fx
        if (call.reg64(v0) == 0)
            call.leave64(v1, call.reg64(a2));
        {
            as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft = call.reg(v1);
            as<FxListEntry>(fxListEntry)->inUse = 1u;
            call.leave(v0, 1);
            call.leave(v1, 6);
            call.leave(a0, 0x48);
        }
        call.write<uint32_t>(arcEffect + 0x2e40, 6u);
        call.leave(a1, call.reg(a1) + 0x10);
        call.write<uint32_t>(arcEffect + 0x2e48, call.reg(t4));
        call.leave(a2, arcEffect + 0x2c80);
        call.write<uint32_t>(arcEffect + 0x2e4c, call.reg(t0));
        call.write<uint32_t>(arcEffect + 0x2e58, 0x48u);
        call.write<uint32_t>(arcEffect + 0x2d6c, call.reg(t6));
        call.write<uint16_t>(arcEffect + 0x2e2a, arcLifetime);
        call.write<uint32_t>(arcEffect + 0x2d98, arcSize);
        call.write<uint32_t>(arcEffect + 0x2d8c, arcZScale);
        call.leave(v0, as<ParticleElectricArcOnSphereFrame>(call.sp())->handle);
        call.write<uint32_t>(arcEffect + 0x2e60, call.reg(a1));
        call.write<uint32_t>(arcEffect + 0x2d68, call.reg(t5));
        sdata->fxActiveTop = call.reg(v0);
        call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
        call.write<uint32_t>(arcEffect + 0x2e10, 0);
        call.write<uint32_t>(arcEffect + 0x2e70, call.reg(v1));
        call.write<uint32_t>(arcEffect + 0x2e5c, 0);
        tmb::decomp::lifted::ld128(call, call.reg(t7), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(a2), &call.ctx->r[v0]);
        call.leave(v1, arcEffect + 0x2cf0);
        tmb::decomp::lifted::ld128(call, call.reg(t5), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        call.move(point, a1);
        if (axisNormal.full() != 0)
            goto givenAxis;
        if (call.callGuest(8, kUtilGenerateRandomNormalizedVector, kAfterRandomAxis, {argIn64(a0, call.reg64(sp))})) return;
    afterRandomAxis:
        call.leave(a1, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basis));
        goto basis;
    }
noEffect:
    call.leave(v0, 0xffffffff);
    goto restore;
givenAxis:
    tmb::decomp::lifted::ld128(call, axisNormal, &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a1, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basis));
basis:
    f[20] = 0x3f5db3d0u; // 0.866025f
    as<ParticleElectricArcOnSphereFrame>(call.sp())->row0Ptr = call.reg(a1);
    call.move(a0, a1);
    call.move(a1, sp);
    call.leave(round, 0);
    if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal)) return;
afterMathfMatrixFromNormal:
    call.leave(a0, as<ParticleElectricArcOnSphereFrame>(call.sp())->row0Ptr);
    f[12] = f[20];
    if (call.callGuest(8, kMathfScaleVector, kAfterScaleRow0, {argIn64(a1, call.reg64(a0))})) return;
afterScaleRow0:
    {
        const uint32_t row1Ptr = call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basisRow1);
        f[12] = 0x3f000000u;
        as<ParticleElectricArcOnSphereFrame>(call.sp())->row1Ptr = row1Ptr;
        call.leave(at, 0x3f000000);
        call.leave(v0, row1Ptr);
        if (call.callGuest(8, kMathfScaleVector, kAfterScaleRow1, {argIn(a0, row1Ptr), argIn(a1, row1Ptr)})) return;
    }
afterScaleRow1:
    rowTwoAt = call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basisRow2);
    f[12] = f[20];
    if (call.callGuest(8, kMathfScaleVector, kAfterScaleRow2, {argIn64(a0, rowTwoAt.full()), argIn64(a1, rowTwoAt.full())})) return;
afterScaleRow2:
    call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
    call.leave(s6, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, row2Cos));
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
    {
        while (true)
        {
    nextRound:
            {
                lcgMultiplier = 0x41c64e6dull;
                lcgFactor.setFull(lcgMultiplier);
                call.leave(s3, 0x3f800000);
            }
            call.move(a0, point);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, lcgSeed, static_cast<uint32_t>(lcgMultiplier)));
            call.move(a1, sp);
            lcgSeed = call.reg(v1) + 0x3039;
            call.leave(v0, lcgSeed >> 9);
            call.leave64(s2, call.reg64(v0) | 0x3f800000ull);
            if (call.callGuest(8, kMathfCopyVector, kAfterCopyAxis)) return;
        afterCopyAxis:
            lcgProduct.setFull(bozo::mult(ctx->hi, ctx->lo, lcgSeed, lcgFactor));
            call.leave(at, 0x3fc00000); // 1.5f
            f[1] = 0x3fc00000u;
            f[2] = 0x40c90fdbu; // 6.28319f
            randIn1To2 = call.reg(s2);
            lcgSeed = lcgProduct + 0x3039;
            call.write<uint32_t>(pointCursor + 0xc, randIn1To2);
            call.leave(v0, lcgSeed >> 9);
            pointCursor = pointCursor + 0x10;
            call.leave64(v0, call.reg64(v0) | call.reg64(s3));
            {
                call.write<uint32_t>(pointCursor + 0xc, randIn1To2);
                const uint32_t angleRandIn1To2 = call.reg(v0);
                const uint32_t centeredAngleRand = bozo::fsub(ctx, angleRandIn1To2, 0x3fc00000u);
                const uint32_t arcAngle = bozo::fmul(ctx, centeredAngleRand, 0x40c90fdbu);
                f[12] = arcAngle;
                f[20] = arcAngle;
            }
            if (call.callGuest(8, kSinf, kAfterSinf)) return;
        afterSinf:
            call.leave(a1, as<ParticleElectricArcOnSphereFrame>(call.sp())->row0Ptr);
            call.move(a0, point);
            f[12] = sinAngle;
            if (call.callGuest(8, kMathfScaleVector, kAfterSinRow0)) return;
        afterSinRow0:
            f[12] = f[20];
            if (call.callGuest(8, kCosf, kAfterCosf)) return;
        afterCosf:
            call.move(a0, s6);
            call.move(a1, fp);
            f[12] = cosAngle;
            if (call.callGuest(8, kMathfScaleVector, kAfterCosRow2)) return;
        afterCosRow2:
            tmb::decomp::lifted::ld128(call, pointCursor, &vf[11]);
            tmb::decomp::lifted::ld128(call, call.reg(s6), &vf[12]);
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            tmb::decomp::lifted::st128(call, pointCursor, &vf[13]);
            call.leave(a1, as<ParticleElectricArcOnSphereFrame>(call.sp())->row1Ptr);
            tmb::decomp::lifted::ld128(call, pointCursor, &vf[11]);
            tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[12]);
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            tmb::decomp::lifted::st128(call, pointCursor, &vf[13]);
            call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
            call.leave(round, call.reg(round) + 1);
            call.leave(v0, static_cast<int64_t>(call.reg64(round)) < static_cast<int64_t>(call.reg64(v1)));
            pointCursor = pointCursor + 0x10;
            if (call.reg64(v0) == 0)
                break;
            if (call.checkpoint(32, kNextRound)) return;
        }
    }
buildPacket:
    call.leave(a2, as<ParticleElectricArcOnSphereFrame>(call.sp())->colour);
    call.move(a0, effect);
    call.leave(a1, 1);
    if (call.callGuest(8, kElectricArcPacketBuild, kAfterPacketBuild)) return;
afterPacketBuild:
    call.leave(v0, as<ParticleElectricArcOnSphereFrame>(call.sp())->handle);
restore:
    call.leave64(ra, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedRa);
    call.leave64(fp, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedFp);
    call.leave64(round, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS6);
    lcgSeed.setFull(as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS5);
    arcEffect.setFull(as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS2);
    pointCursor.setFull(as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS0);
    f[20] = as<ParticleElectricArcOnSphereFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x130);
    return;
}
TMB_RESUMES(0x1e78e8, 0x1e797cu, 0x1e7980u, 0x1e799cu, 0x1e7a68u, 0x1e7a70u, 0x1e7a78u, 0x1e7a84u, 0x1e7a9cu, 0x1e7aacu, 0x1e7ac8u, 0x1e7adcu, 0x1e7ae8u, 0x1e7b10u, 0x1e7b54u, 0x1e7b64u, 0x1e7b6cu, 0x1e7b7cu, 0x1e7bb4u, 0x1e7bc4u, 0x1e7bc8u);

// void particleSpawnFrom(_ParticleType *from, _ParticleType *to, _fvector *min, _fvector *max): particles of `to`
// spawned from those of `from` (field offsets as particleElectricArcOnSphere's: +0x2e60 positions and +0x2e64
// velocities, 16 bytes each, +0x2940 ages (u16), +0x2e70 the count, +0x2e74 the capacity). Nothing without `from` or
// its particles. The chance per particle (sp +0x50, out of 0x8000): to's rate (+0x2daa, u16), lowered under load
// (timerGetOverloadScale above to +0x2e14: rate >> 3 at 1 or more, else rate * (1 - load) / (1 - +0x2e14), at least
// rate >> 3). A byte mask (sp +0x54): 3, or (to +0x2e44 << 2 | 3) with flag 4 of +0x2e10, bit 0 cleared with flag 8.
// For each of from's particles (index) while `to` has room (count its count): one whose age is in [to +0x2dac, +0x2dae)
// spawns when rand() & 0x7fff is below the chance. From itself (from == to): an offset at a random angle about its
// normalized velocity (mathfMatrixFromNormal; (row0 sin t + row2 cos t) * to +0x2e30, t from the 64-bit LCG `seed`
// via __muldi3) is taken off the new velocity (VU0 sub) and, with to's flag 0x40000 (+0x2d70), added to the parent's
// (VU0 add); else the new velocity is from's plus from +0x2de0 less to +0x2de0 (VU0 add then sub, via sp +0x10). The
// new particle: from's position, age from's with flag 0x20000 else 0, velocity w 0, +0x2b40 byte = mask & seed >> 16,
// size (position w) random in [1, 2) for types (+0x2e40) 7 and 8, else +0x2d98 to +0x2d9c (random between when
// increasing). min/max grow to hold it (set on the first; max w the largest size, or +0x2e24 * lifetime (+0x2e2a) for
// types 7 and 8). to's count is written back at the end. from from, to to, min min, max max, position the new position, s4 its
// offset (16 i), s0 a scratch (the velocity offset, then to's type), f20/f21 saved in the frame.
TMB_ROUTINE(0x1e3cd0, "particleSpawnFrom__FP13_ParticleTypeT0P8_fvectorT2", calls, none)
{
    uint32_t row2Y;
    uint32_t row2Z;
    uint32_t belowMinChance;
    uint64_t keepsAge;
    uint32_t isType7Or8;
    uint32_t boundsType7Or8;
    uint32_t wType7Or8;
    uint64_t maskFlag4;
    uint32_t spawns;
    uint64_t addsToParent;
    uint32_t minChance;
    uint32_t pastStartAge;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, to = 17, position = 18, max = 19, s4 = 20, count = 21, min = 22, from = 23, sp = 29, index = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfNormalize = 0x1da778, kMathfMatrixFromNormal = 0x1dbef0, kTimerGetOverloadScale = 0x1f6b50, kCosf = 0x2138b0, kSinf = 0x213aa0, kMuldi3 = 0x217ae8, kRand = 0x21d228, kAfterTimerGetOverloadScale = 0x1e3d30, kAfterRand = 0x1e3e4c, kAfterMathfNormalize = 0x1e3e80, kAfterMathfMatrixFromNormal = 0x1e3e8c, kAfterAngleSeed = 0x1e3e9c, kAfterSinf = 0x1e3ee8, kAfterCosf = 0x1e3ef8, kAfterMaskSeed = 0x1e4038, kAfterSizeSeed = 0x1e4078, kAfterRangeSeed = 0x1e40d0, kNextParticle = 0x1e3e10, kScaleChance = 0x1e3d70, kReadFlags = 0x1e3da8, kMask = 0x1e3dac, kMaskFlag8 = 0x1e3dd0, kLoopStart = 0x1e3de4, kFromOther = 0x1e3f90, kCopyPosition = 0x1e3fd8, kAgeZero = 0x1e4010, kSetAge = 0x1e4014, kSizeRange = 0x1e40ac, kBounds = 0x1e411c, kFirstSize = 0x1e4174, kGrowMinX = 0x1e4180, kGrowMinY = 0x1e4194, kGrowMinZ = 0x1e41ac, kGrowMaxX = 0x1e41c4, kGrowMaxY = 0x1e41dc, kGrowMaxZ = 0x1e41f4, kGrowMaxW = 0x1e420c, kSpawned = 0x1e4234, kNotSpawned = 0x1e4238, kLoopTest = 0x1e4240, kStoreCount = 0x1e425c, kRestoreRa = 0x1e4260, kRestore = 0x1e4264
    };
    const RegVar typeSpawnRate{call, v1}; // v1, role 3
    const RegVar typeFlags{call, v1}; // v1, role 5
    const RegVar velocityList{call, a2}; // a2, role 11
    const RegVar fromCount{call, v0}; // v0, role 1
    const RegVar toCapacity{call, v0}; // v0, role 10,58
    const RegVar toHasRoom{call, v0}; // v0, role 11,59
    const RegVar randValue{call, v0}; // v0, role 16
    const RegVar seedProduct{call, v0}; // v0, role 21,47,50,52
    const RegVar moreFromParticles{call, v0}; // v0, role 57
    const RegVar toFlags{call, a1}; // a1, role 14
    const RegVar particleOffset{call, s0}; // s0, role 1,2
    const RegVar maskByteAt{call, s0}; // s0, role 3,4
    const RegVar toKind{call, s0}; // s0, role 5
    const RegVar toCount{call, count}; // count
    const RegVar fromType{call, from}; // from
    const RegVar fromIndex{call, index}; // index
    const RegVar boxMax{call, max}; // max
    const RegVar boxMin{call, min}; // min
    const RegVar spawnPosition{call, position}; // position
    const RegVar spawnOffset{call, s4}; // s4
    const RegVar toType{call, to}; // to
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &sinOffsetScale = f[21]; // f21, role 1
    uint32_t &overloadScale = f[0]; // f0, role 1
    uint32_t &sinAngle = f[0]; // f0, role 8
    uint32_t &cosAngle = f[0]; // f0, role 9
    uint32_t &spawnY = f[0]; // f0, role 31
    uint32_t &spawnSize = f[0]; // f0, role 33
    uint32_t &minY = f[0]; // f0, role 34
    uint32_t &minZ = f[0]; // f0, role 35
    uint32_t &maxX = f[0]; // f0, role 36
    uint32_t &maxY = f[0]; // f0, role 37
    uint32_t &maxZ = f[0]; // f0, role 38
    uint32_t &maxSize = f[0]; // f0, role 39
    uint32_t &offsetScale = f[1]; // f1, role 9
    uint32_t &sizeSpan = f[1]; // f1, role 29
    uint32_t &posX = f[1]; // f1, role 31,34,37
    uint32_t &posZ = f[1]; // f1, role 32,36,39
    uint32_t &posY = f[1]; // f1, role 35,38
    uint32_t &posSize = f[1]; // f1, role 40
    uint32_t &overloadLimit = f[3]; // f3, role 2
    uint32_t &sizeMin = f[20]; // f20, role 2
    uint32_t &sizeMax = f[21]; // f21, role 2
    [[maybe_unused]] Vu0Vector *vf = ctx->vu0_vf;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetOverloadScale:
        goto afterTimerGetOverloadScale;
    case kScaleChance:
        goto scaleChance;
    case kReadFlags:
        goto readFlags;
    case kMask:
        goto mask;
    case kMaskFlag8:
        goto maskFlag8;
    case kLoopStart:
        goto loopStart;
    case kNextParticle:
        goto nextParticle;
    case kAfterRand:
        goto afterRand;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfMatrixFromNormal:
        goto afterMathfMatrixFromNormal;
    case kAfterAngleSeed:
        goto afterAngleSeed;
    case kAfterSinf:
        goto afterSinf;
    case kAfterCosf:
        goto afterCosf;
    case kFromOther:
        goto fromOther;
    case kCopyPosition:
        goto copyPosition;
    case kAgeZero:
        goto ageZero;
    case kSetAge:
        goto setAge;
    case kAfterMaskSeed:
        goto afterMaskSeed;
    case kAfterSizeSeed:
        goto afterSizeSeed;
    case kSizeRange:
        goto sizeRange;
    case kAfterRangeSeed:
        goto afterRangeSeed;
    case kBounds:
        goto bounds;
    case kFirstSize:
        goto firstSize;
    case kGrowMinX:
        goto growMinX;
    case kGrowMinY:
        goto growMinY;
    case kGrowMinZ:
        goto growMinZ;
    case kGrowMaxX:
        goto growMaxX;
    case kGrowMaxY:
        goto growMaxY;
    case kGrowMaxZ:
        goto growMaxZ;
    case kGrowMaxW:
        goto growMaxW;
    case kSpawned:
        goto spawned;
    case kNotSpawned:
        goto notSpawned;
    case kLoopTest:
        goto loopTest;
    case kStoreCount:
        goto storeCount;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x110, {{from, 0xd0}, {min, 0xc0}, {max, 0x90}, {to, 0x70}, {ra, 0xf0}, {index, 0xe0}, {count, 0xb0}, {s4, 0xa0}, {position, 0x80}, {s0, 0x60}});
    call.move(from, a0);
    call.move(min, a2);
    call.move(max, a3);
    call.move(to, a1);
    as<ParticleSpawnFromFrame>(call.sp())->savedF21 = f[21];
    as<ParticleSpawnFromFrame>(call.sp())->savedF20 = f[20];
    if (fromType.full() == 0)
        goto restoreRa;
    fromCount = call.read<uint32_t>(fromType + 0x2e70);
    call.leave64(ra, as<ParticleSpawnFromFrame>(call.sp())->savedRa);
    if (fromCount.full() == 0)
        goto restore;
    call.leave(v0, call.read<uint16_t>((toType + 0x2daa)));
    as<ParticleSpawnFromFrame>(call.sp())->chance = call.reg(v0);
    if (call.callGuest(8, kTimerGetOverloadScale, kAfterTimerGetOverloadScale)) return;
afterTimerGetOverloadScale:
    overloadLimit = call.read<uint32_t>(toType + 0x2e14);
    bozo::fcompare(ctx, bozo::ps2f::lt(overloadLimit, overloadScale));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(toType + 0x2e10));
        goto mask;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, overloadScale));
    if (!bozo::fcond(ctx))
    {
        typeSpawnRate = call.read<uint16_t>((toType + 0x2daa));
    }
    else
    {
        call.leave(v0, call.read<uint16_t>((toType + 0x2daa)));
        call.leave(v0, call.reg(v0) >> 3);
        as<ParticleSpawnFromFrame>(call.sp())->chance = call.reg(v0);
        goto readFlags;
    }
scaleChance:
    {
        {
            const uint32_t loadHeadroom = bozo::fsub(ctx, f[2], overloadScale);
            const uint32_t limitHeadroom = bozo::fsub(ctx, f[2], overloadLimit);
            const uint32_t rateInt = typeSpawnRate;
            const uint32_t rateFloat = bozo::ps2f::fromInt(rateInt);
            minChance = typeSpawnRate >> 3;
            const uint32_t scaledRate = bozo::fmul(ctx, rateFloat, loadHeadroom);
            const uint32_t loweredRate = bozo::fdiv(ctx, scaledRate, limitHeadroom);
            const uint32_t chanceInt = bozo::ps2f::toInt(loweredRate);
            as<ParticleSpawnFromFrame>(call.sp())->chance = chanceInt;
            f[0] = loweredRate;
            f[1] = chanceInt;
            f[2] = limitHeadroom;
        }
        const uint32_t chance = as<ParticleSpawnFromFrame>(call.sp())->chance;
        belowMinChance = wide(chance) < wide(minChance);
        call.leave(v0, belowMinChance);
        call.leave(v1, minChance);
        call.leave(a0, chance);
    }
    if (wide(belowMinChance) != 0)
        call.leave64(a0, wide(minChance));
    as<ParticleSpawnFromFrame>(call.sp())->chance = call.reg(a0);
readFlags:
    typeFlags = call.read<uint32_t>(toType + 0x2e10);
mask:
    {
        maskFlag4 = typeFlags.full() & 0x4ull;
        as<ParticleSpawnFromFrame>(call.sp())->byteMask = 3u;
        call.leave64(v0, maskFlag4);
        call.leave(a1, 3);
    }
    if (maskFlag4 != 0)
    {
        call.leave(v0, call.read<uint8_t>((toType + 0x2e44)));
        {
            const uint32_t maskShifted = call.reg(v0) << 2;
            const uint64_t maskBits = wide(maskShifted) | 0x3ull;
            const uint64_t byteMask2 = maskBits & 0xffull;
            as<ParticleSpawnFromFrame>(call.sp())->byteMask = static_cast<uint32_t>(byteMask2);
        }
    }
maskFlag8:
    call.leave64(v0, typeFlags.full() & 0x8ull);
    call.leave(a2, as<ParticleSpawnFromFrame>(call.sp())->byteMask);
    if (call.reg64(v0) != 0)
    {
        call.leave64(a2, call.reg64(a2) & 0xfeull);
        as<ParticleSpawnFromFrame>(call.sp())->byteMask = call.reg(a2);
    }
loopStart:
    call.leave(a1, call.read<uint32_t>(fromType + 0x2e70));
    fromIndex = 0;
    toCount = call.read<uint32_t>(toType + 0x2e70);
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto storeCount;
    toCapacity = call.read<uint32_t>(toType + 0x2e74);
    toHasRoom = static_cast<int64_t>(toCount.full()) < static_cast<int64_t>(toCapacity.full());
    {
        const bool c = toHasRoom.full() == 0;
        call.leave(v0, fromType + 0x2940);
        if (c)
            goto storeCount;
    }
    as<ParticleSpawnFromFrame>(call.sp())->fromAges = call.reg(v0);
    call.leave(v1, fromIndex << 1);
nextParticle:
    call.leave(a0, as<ParticleSpawnFromFrame>(call.sp())->fromAges);
    as<ParticleSpawnFromFrame>(call.sp())->ageOffset = call.reg(v1);
    call.leave(v1, call.read<uint16_t>((toType + 0x2dac)));
    {
        const uint32_t ageOffset = as<ParticleSpawnFromFrame>(call.sp())->ageOffset;
        const uint32_t fxParticleAge = call.reg(a0) + ageOffset;
        // type: fxParticleAge FxParticleAge
        const uint32_t ticks = as<FxParticleAge>(fxParticleAge)->ticks;
        pastStartAge = call.reg64(v1) < wide(ticks);
        call.leave(v0, fxParticleAge);
        call.leave(v1, pastStartAge);
        call.leave(a0, ticks);
        call.leave(a2, ageOffset);
    }
    if (wide(pastStartAge) == 0)
    {
        fromIndex = fromIndex + 1;
        goto loopTest;
    }
    call.leave(v0, call.read<uint16_t>((toType + 0x2dae)));
    call.leave(v0, call.reg64(a0) < call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        fromIndex = fromIndex + 1;
        goto loopTest;
    }
    if (call.callGuest(8, kRand, kAfterRand)) return;
afterRand:
    {
        const uint32_t chance2 = as<ParticleSpawnFromFrame>(call.sp())->chance;
        const uint64_t randomRoll = randValue.full() & 0x7fffull;
        spawns = randomRoll < wide(chance2);
        call.leave(v0, spawns);
        call.leave(v1, chance2);
    }
    spawnOffset = toCount << 4;
    if (wide(spawns) == 0)
        goto notSpawned;
    call.leave(v0, call.read<uint32_t>(toType + 0x2e60));
    spawnPosition = call.reg(v0) + spawnOffset;
    if (fromType.full() == toType.full())
    {
        call.leave(a1, call.read<uint32_t>(toType + 0x2e64));
        particleOffset = fromIndex << 4;
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, call.reg64(sp)), argIn(a1, call.reg(a1) + particleOffset)})) return;
    afterMathfNormalize:
        if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal, {argIn(a0, call.sp() + offsetof(ParticleSpawnFromFrame, row0X)), argIn64(a1, call.reg64(sp))})) return;
    afterMathfMatrixFromNormal:
        {
            const uint64_t seed = sdata->seed;
            if (call.callGuest(8, kMuldi3, kAfterAngleSeed, {argIn64(a0, seed), argIn64(a1, 0x41c64e6dull)})) return;
        }
    afterAngleSeed:
        {
            const uint64_t seed7 = seedProduct.full() + 0x3039ull;
            const uint64_t angleSeedHigh = seed7 >> 9;
            const uint64_t angleMantissa = angleSeedHigh & 0x7fffffull;
            f[1] = 0x3f800000u;
            const uint64_t angleOneToTwo = angleMantissa | 0x3f800000ull;
            f[0] = 0x40c90fdbu; // 6.28319f
            const uint64_t angleShifted = angleOneToTwo << 32;
            const uint64_t angleRandom = static_cast<uint64_t>(static_cast<int64_t>(angleShifted) >> 32);
            {
                sdata->seed = seed7;
                const uint32_t angleRandIn1To2 = static_cast<uint32_t>(angleRandom);
                const uint32_t angleRand = bozo::fsub(ctx, angleRandIn1To2, 0x3f800000u);
                const uint32_t offsetAngle = bozo::fmul(ctx, angleRand, 0x40c90fdbu);
                f[12] = offsetAngle;
                f[20] = offsetAngle;
            }
            call.leave(at, 0x3f800000);
            call.leave64(v0, seed7);
            call.leave64(v1, angleRandom);
            if (call.callGuest(8, kSinf, kAfterSinf, {argIn64(a0, 0x7fffffull), argIn(a1, 0x3f800000)})) return;
        }
    afterSinf:
        offsetScale = call.read<uint32_t>(toType + 0x2e30);
        f[12] = f[20];
        sinOffsetScale = bozo::fmul(ctx, sinAngle, offsetScale);
        if (call.callGuest(8, kCosf, kAfterCosf)) return;
    afterCosf:
        {
            const uint32_t offsetRadius = call.read<uint32_t>(toType + 0x2e30);
            const uint32_t row0X2 = as<ParticleSpawnFromFrame>(call.sp())->row0X;
            const uint32_t cosOffsetScale = bozo::fmul(ctx, cosAngle, offsetRadius);
            const uint32_t row2X = as<ParticleSpawnFromFrame>(call.sp())->row2X;
            const uint32_t row0Y = as<ParticleSpawnFromFrame>(call.sp())->row0Y;
            const uint32_t row0XTerm = bozo::fmul(ctx, row0X2, sinOffsetScale);
            row2Y = as<ParticleSpawnFromFrame>(call.sp())->row2Y;
            const uint32_t row0Z = as<ParticleSpawnFromFrame>(call.sp())->row0Z;
            const uint32_t row2XTerm = bozo::fmul(ctx, row2X, cosOffsetScale);
            row2Z = as<ParticleSpawnFromFrame>(call.sp())->row2Z;
            const uint32_t row0YTerm = bozo::fmul(ctx, row0Y, sinOffsetScale);
            const uint32_t row0ZTerm = bozo::fmul(ctx, row0Z, sinOffsetScale);
            f[0] = cosOffsetScale;
            f[2] = row0ZTerm;
            f[3] = row0YTerm;
            f[4] = row0XTerm;
            f[5] = row2XTerm;
        }
        velocityList = call.read<uint32_t>(toType + 0x2e64);
        f[1] = bozo::fmul(ctx, row2Z, f[0]);
        f[6] = bozo::fmul(ctx, row2Y, f[0]);
        call.leave(v1, velocityList + particleOffset);
        f[4] = bozo::fadd(ctx, f[4], f[5]);
        call.leave(v0, velocityList + spawnOffset);
        {
            const uint32_t offsetZValue = bozo::fadd(ctx, f[2], f[1]);
            const uint32_t offsetYValue = bozo::fadd(ctx, f[3], f[6]);
            as<ParticleSpawnFromFrame>(call.sp())->offsetX = f[4];
            as<ParticleSpawnFromFrame>(call.sp())->offsetZ = offsetZValue;
            as<ParticleSpawnFromFrame>(call.sp())->offsetY = offsetYValue;
            f[2] = offsetZValue;
            f[3] = offsetYValue;
        }
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
        toFlags = call.read<uint32_t>(toType + 0x2d70);
        {
            addsToParent = toFlags.full() & 0x40000ull;
            call.leave64(v0, addsToParent);
        }
        if (addsToParent == 0)
        {
            call.leave(v1, call.read<uint32_t>(fromType + 0x2e60));
            goto copyPosition;
        }
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[13]);
        call.leave(v1, call.read<uint32_t>(fromType + 0x2e60));
    }
    else
    {
    fromOther:
        call.leave(v0, call.read<uint32_t>(fromType + 0x2e64));
        particleOffset = fromIndex << 4;
        call.leave(a0, call.sp() + offsetof(ParticleSpawnFromFrame, row0X));
        call.leave(v1, call.read<uint32_t>(fromType + 0x2de0));
        call.leave(v0, call.reg(v0) + particleOffset);
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
        call.leave(a2, call.read<uint32_t>(toType + 0x2e64));
        call.leave(v1, call.read<uint32_t>(toType + 0x2de0));
        call.leave(v0, call.reg(a2) + spawnOffset);
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
        call.leave(a1, call.read<uint32_t>(toType + 0x2d70));
        call.leave(v1, call.read<uint32_t>(fromType + 0x2e60));
    }
copyPosition:
    call.leave(v1, call.reg(v1) + particleOffset);
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, spawnPosition, &call.ctx->r[v0]);
    call.leave(a0, toCount << 1);
    call.leave(v1, toType + 0x2940);
    {
        keepsAge = call.reg64(a1) & 0x20000ull;
        const uint32_t newAgeAt = call.reg(v1) + call.reg(a0);
        call.leave64(v0, keepsAge);
        call.leave(v1, newAgeAt);
    }
    // type: v1 FxParticleAge
    if (keepsAge != 0)
    {
        {
            const uint32_t ageOffset2 = as<ParticleSpawnFromFrame>(call.sp())->ageOffset;
            const uint32_t fromAges = as<ParticleSpawnFromFrame>(call.sp())->fromAges;
            const uint32_t fxParticleAge2 = fromAges + ageOffset2;
            // type: fxParticleAge2 FxParticleAge
            const uint32_t ticks2 = as<FxParticleAge>(fxParticleAge2)->ticks;
            call.leave(v0, fxParticleAge2);
            call.leave(a0, fromAges);
            call.leave(a1, ticks2);
        }
    }
    else
    {
    ageZero:
        call.leave(a1, 0);
    }
setAge:
    // type: v1 FxParticleAge
    call.leave64(a0, sdata->seed);
    call.leave(v0, spawnOffset + call.reg(a2));
    // type: v0 FVector
    as<FxParticleAge>(call.reg(v1))->ticks = call.reg(a1);
    maskByteAt = toType + 0x2b40;
    maskByteAt = maskByteAt + toCount;
    {
        as<FVector>(call.reg(v0))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
        if (call.callGuest(8, kMuldi3, kAfterMaskSeed, {argIn64(a1, 0x41c64e6dull)})) return;
    }
afterMaskSeed:
    {
        const uint64_t seed4 = seedProduct.full() + 0x3039ull;
        const uint32_t byteMask = as<ParticleSpawnFromFrame>(call.sp())->byteMask;
        const uint64_t maskSeedHigh = seed4 >> 16;
        sdata->seed = seed4;
        const uint64_t seedByte = maskSeedHigh & 0xffull;
        const uint64_t maskedByte = wide(byteMask) & seedByte;
        call.write<uint8_t>(maskByteAt, static_cast<uint32_t>(maskedByte));
        call.leave64(v0, seed4);
        call.leave64(v1, maskedByte);
        call.leave(a2, byteMask);
    }
    toKind = call.read<uint32_t>(toType + 0x2e40);
    {
        const uint32_t typeMinus7 = toKind - 0x7;
        isType7Or8 = wide(typeMinus7) < 0x2ull;
        call.leave(v0, isType7Or8);
    }
    if (wide(isType7Or8) == 0)
    {
        sizeMax = call.read<uint32_t>(toType + 0x2d9c);
    }
    else
    {
        {
            const uint64_t seed2 = sdata->seed;
            if (call.callGuest(8, kMuldi3, kAfterSizeSeed, {argIn64(a0, seed2), argIn64(a1, 0x41c64e6dull)})) return;
        }
    afterSizeSeed:
        {
            const uint64_t seed5 = seedProduct.full() + 0x3039ull;
            const uint64_t sizeSeedHigh = seed5 >> 9;
            const uint64_t sizeMantissa = sizeSeedHigh & 0x7fffffull;
            sdata->seed = seed5;
            const uint64_t sizeOneToTwo = sizeMantissa | 0x3f800000ull;
            const uint64_t sizeShifted = sizeOneToTwo << 32;
            const uint64_t sizeRandom = static_cast<uint64_t>(static_cast<int64_t>(sizeShifted) >> 32);
            f[0] = static_cast<uint32_t>(sizeRandom);
            call.leave64(v0, seed5);
            call.leave64(v1, sizeRandom);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        call.write<uint32_t>(spawnPosition + 0xc, f[0]);
        goto bounds;
    }
sizeRange:
    sizeMin = call.read<uint32_t>(toType + 0x2d98);
    bozo::fcompare(ctx, bozo::ps2f::lt(sizeMin, sizeMax));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(spawnPosition + 0xc, sizeMin);
    }
    else
    {
        {
            const uint64_t seed3 = sdata->seed;
            if (call.callGuest(8, kMuldi3, kAfterRangeSeed, {argIn64(a0, seed3), argIn64(a1, 0x41c64e6dull)})) return;
        }
    afterRangeSeed:
        {
            const uint64_t seed6 = seedProduct.full() + 0x3039ull;
            const uint64_t rangeSeedHigh = seed6 >> 9;
            const uint64_t rangeMantissa = rangeSeedHigh & 0x7fffffull;
            f[2] = 0x3f800000u;
            const uint64_t rangeOneToTwo = rangeMantissa | 0x3f800000ull;
            sizeSpan = bozo::fsub(ctx, sizeMax, sizeMin);
            const uint64_t rangeShifted = rangeOneToTwo << 32;
            const uint64_t rangeRandom = static_cast<uint64_t>(static_cast<int64_t>(rangeShifted) >> 32);
            {
                sdata->seed = seed6;
                const uint32_t sizeRandIn1To2 = static_cast<uint32_t>(rangeRandom);
                const uint32_t sizeRand = bozo::fsub(ctx, sizeRandIn1To2, 0x3f800000u);
                const uint32_t sizeOffset = bozo::fmul(ctx, sizeSpan, sizeRand);
                const uint32_t randomSize = bozo::fadd(ctx, sizeOffset, sizeMin);
                f[0] = sizeRand;
                f[1] = randomSize;
            }
            call.leave(at, 0x3f800000);
            call.leave64(v0, seed6);
            call.leave64(v1, rangeRandom);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        call.write<uint32_t>(spawnPosition + 0xc, f[1]);
    }
bounds:
    if (toCount.full() != 0)
    {
        f[0] = call.read<uint32_t>(boxMin);
    }
    else
    {
        posX = call.read<uint32_t>(spawnPosition);
        {
            const uint32_t boundsTypeMinus7 = toKind - 0x7;
            boundsType7Or8 = wide(boundsTypeMinus7) < 0x2ull;
            call.leave(v0, boundsType7Or8);
        }
        call.write<uint32_t>(boxMax, posX);
        call.write<uint32_t>(boxMin, posX);
        spawnY = call.read<uint32_t>(spawnPosition + 4);
        call.write<uint32_t>(boxMax + 4, spawnY);
        call.write<uint32_t>(boxMin + 4, spawnY);
        posZ = call.read<uint32_t>(spawnPosition + 8);
        call.write<uint32_t>(boxMax + 8, posZ);
        call.write<uint32_t>(boxMin + 8, posZ);
        if (wide(boundsType7Or8) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(toType + 0x2e2a))));
            {
                const uint32_t lifetimeGrowth = call.read<uint32_t>(toType + 0x2e24);
                const uint32_t lifetimeInt = call.reg(v0);
                const uint32_t lifetimeFloat = bozo::ps2f::fromInt(lifetimeInt);
                const uint32_t grownMaxW = bozo::fmul(ctx, lifetimeGrowth, lifetimeFloat);
                call.write<uint32_t>(boxMax + 0xc, grownMaxW);
                f[0] = grownMaxW;
                f[1] = lifetimeFloat;
            }
            goto spawned;
        }
    firstSize:
        spawnSize = call.read<uint32_t>(spawnPosition + 0xc);
        call.write<uint32_t>(boxMax + 0xc, spawnSize);
        goto spawned;
    }
growMinX:
    posX = call.read<uint32_t>(spawnPosition);
    bozo::fcompare(ctx, bozo::ps2f::lt(posX, spawnSize));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMin, posX);
    }
growMinY:
    minY = call.read<uint32_t>(boxMin + 4);
    posY = call.read<uint32_t>(spawnPosition + 4);
    bozo::fcompare(ctx, bozo::ps2f::lt(posY, minY));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMin + 4, posY);
    }
growMinZ:
    minZ = call.read<uint32_t>(boxMin + 8);
    posZ = call.read<uint32_t>(spawnPosition + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(posZ, minZ));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMin + 8, posZ);
    }
growMaxX:
    maxX = call.read<uint32_t>(boxMax);
    posX = call.read<uint32_t>(spawnPosition);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxX, posX));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMax, posX);
    }
growMaxY:
    maxY = call.read<uint32_t>(boxMax + 4);
    posY = call.read<uint32_t>(spawnPosition + 4);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxY, posY));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMax + 4, posY);
    }
growMaxZ:
    maxZ = call.read<uint32_t>(boxMax + 8);
    posZ = call.read<uint32_t>(spawnPosition + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxZ, posZ));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMax + 8, posZ);
    }
growMaxW:
    {
        const uint32_t wTypeMinus7 = toKind - 0x7;
        wType7Or8 = wide(wTypeMinus7) < 0x2ull;
        call.leave(v0, wType7Or8);
    }
    if (wide(wType7Or8) != 0)
    {
        toCount = toCount + 1;
        goto notSpawned;
    }
    posSize = call.read<uint32_t>(spawnPosition + 0xc);
    maxSize = call.read<uint32_t>(boxMax + 0xc);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxSize, posSize));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(boxMax + 0xc, posSize);
    }
spawned:
    toCount = toCount + 1;
notSpawned:
    call.leave(a1, call.read<uint32_t>(fromType + 0x2e70));
    fromIndex = fromIndex + 1;
loopTest:
    moreFromParticles = static_cast<int64_t>(fromIndex.full()) < static_cast<int64_t>(call.reg64(a1));
    if (moreFromParticles.full() == 0)
    {
        call.write<uint32_t>(toType + 0x2e70, toCount);
        goto restoreRa;
    }
    toCapacity = call.read<uint32_t>(toType + 0x2e74);
    toHasRoom = static_cast<int64_t>(toCount.full()) < static_cast<int64_t>(toCapacity.full());
    call.leave(v1, fromIndex << 1);
    if (toHasRoom.full() != 0)
    {
        if (call.checkpoint(32, kNextParticle)) return;
        goto nextParticle;
    }
storeCount:
    call.write<uint32_t>(toType + 0x2e70, toCount);
restoreRa:
    call.leave64(ra, as<ParticleSpawnFromFrame>(call.sp())->savedRa);
restore:
    fromIndex.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedFp);
    fromType.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS7);
    boxMin.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS6);
    toCount.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS5);
    spawnOffset.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS4);
    boxMax.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS3);
    spawnPosition.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS2);
    toType.setFull(as<ParticleSpawnFromFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleSpawnFromFrame>(call.sp())->savedS0);
    f[21] = as<ParticleSpawnFromFrame>(call.sp())->savedF21;
    f[20] = as<ParticleSpawnFromFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1e3cd0, 0x1e3d30u, 0x1e3d70u, 0x1e3da8u, 0x1e3dacu, 0x1e3dd0u, 0x1e3de4u, 0x1e3e10u, 0x1e3e4cu, 0x1e3e80u, 0x1e3e8cu, 0x1e3e9cu, 0x1e3ee8u, 0x1e3ef8u, 0x1e3f90u, 0x1e3fd8u, 0x1e4010u, 0x1e4014u, 0x1e4038u, 0x1e4078u, 0x1e40acu, 0x1e40d0u, 0x1e411cu, 0x1e4174u, 0x1e4180u, 0x1e4194u, 0x1e41acu, 0x1e41c4u, 0x1e41dcu, 0x1e41f4u, 0x1e420cu, 0x1e4234u, 0x1e4238u, 0x1e4240u, 0x1e425cu, 0x1e4260u, 0x1e4264u);
// void electricArcPacketUpdate(int slot, unsigned int *colors, _fvector *pos, float (*mat)[3], _fvector *v):
// refreshes a built electric arc's packet. Only for slot 1..63 whose effect (fx + slot * 0x2e80) is of kind 6
// (+0x2e40) and whose fxList entry (12 bytes each) is in use (its first word not 0). The packet data d = the
// effect's +0x2e50 address + the colour count (+0x2e4c) * 4 + 0x14. Each part is taken only when given: colors:
// the count's words copied to the +0x2e50 address on; pos: the effect's +0x2c80 and d + 0x10 (xyz); mat: three
// rows (16 bytes apart, xyz) to d + 0x20, 0x30, 0x40; v: d + 0x50 (xyz).
// t1 slot then the colour index, t2 the effect, t3 colors, a0 d, a2 pos, a3 mat, t0 v.
TMB_ROUTINE(0x1e2670, "electricArcPacketUpdate__FiPUiP8_fvectorPA3_fT2", calls, none)
{
    uint32_t centerX;
    uint32_t centerY;
    uint32_t centerZ;
    uint32_t colorCount;
    uint32_t arcKind;
    uint32_t inUse;
    uint32_t kind;
    uint32_t slotMinus1Below63;
    uint32_t moreColors;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
    };
    enum : uint32_t
    {
        kEffectSize = 0x2e80, kArcKind = 6, kFxListEntry = 0xc, kColor = 0x1e26e8, kPosition = 0x1e2708, kMatrix = 0x1e2734, kVector = 0x1e2784, kDone = 0x1e27a4
    };
    const RegVar colorDestAt{call, v1}; // v1, role 4
    const RegVar colorSourceAt{call, a1}; // a1, role 3
    const RegVar arcSlot{call, t1}; // t1, role 1
    const RegVar vuData{call, a0}; // a0, role 4
    const RegVar newPosition{call, a2}; // a2
    const RegVar newMatrix{call, a3}; // a3
    const RegVar newVelocity{call, t0}; // t0
    const RegVar arcEffect{call, t2}; // t2
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kColor:
        goto color;
    case kPosition:
        goto position;
    case kMatrix:
        goto matrix;
    case kVector:
        goto vector;
    case kDone:
        goto done;
    default:
        return;
    }
    {
        const uint64_t slot = call.reg64(a0);
        const uint32_t slotMinus1 = static_cast<uint32_t>(slot) - 0x1;
        slotMinus1Below63 = wide(slotMinus1) < 0x3full;
        const uint64_t colors = call.reg64(a1);
        call.leave(v0, slotMinus1Below63);
        arcSlot.setFull(slot);
        call.leave64(t3, colors);
    }
    if (wide(slotMinus1Below63) == 0)
        return;
    call.leave(a0, kEffectSize);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, arcSlot, call.reg(a0)));
    {
        const uint32_t fxBase = sym::fx;
        arcKind = kArcKind;
        const uint32_t fx = call.reg(a0) + fxBase;
        // type: fx Fx
        kind = as<Fx>(fx)->kind;
        call.leave(v0, fxBase);
        call.leave(a1, arcKind);
        arcEffect = fx;
    }
    {
        const bool c = wide(kind) != wide(arcKind);
        call.leave(v1, kFxListEntry);
        if (c)
            return;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, arcSlot, call.reg(v1)));
    {
        const uint32_t fxListBase = sym::fxList;
        const uint32_t fxListEntry = call.reg(v1) + fxListBase;
        // type: fxListEntry FxListEntry
        inUse = as<FxListEntry>(fxListEntry)->inUse;
        call.leave(v0, fxListBase);
        call.leave(v1, fxListEntry);
        call.leave(a0, inUse);
    }
    if (wide(inUse) == 0)
        return;
    {
        colorCount = as<Fx>(arcEffect)->colorCount;
        const uint32_t colorSequence = as<Fx>(arcEffect)->colorSequence;
        const uint32_t colorBytes = colorCount << 2;
        const uint32_t dataOffset = colorBytes + 0x14;
        const uint32_t packetData = colorSequence + dataOffset;
        call.leave(v0, dataOffset);
        colorDestAt = colorSequence;
        vuData = packetData;
        call.leave(a1, colorCount);
    }
    if (call.reg64(t3) != 0)
    {
        call.leave(t1, 0);
        if (wide(colorCount) == 0)
            goto position;
        colorSourceAt.setFull(call.reg64(t3));
        while (true)
        {
    color:
            // type: t2 Fx
            {
                const uint32_t colorWord = call.read<uint32_t>(colorSourceAt);
                const uint32_t nextColorIndex = call.reg(t1) + 1;
                const uint32_t nextSourceColor = colorSourceAt + 4;
                call.write<uint32_t>(colorDestAt, colorWord);
                const uint32_t colorCount2 = as<Fx>(arcEffect)->colorCount;
                moreColors = wide(nextColorIndex) < wide(colorCount2);
                const uint32_t nextDestColor = colorDestAt + 4;
                call.leave(v0, moreColors);
                call.leave(v1, nextDestColor);
                call.leave(a1, nextSourceColor);
                call.leave(t1, nextColorIndex);
            }
            if (wide(moreColors) == 0)
                break;
            if (call.checkpoint(32, kColor)) return;
        }
    }
position:
    // type: a0 ElectricArcVuData
    // type: t2 Fx
    if (newPosition.full() != 0)
    {
        centerX = std::bit_cast<uint32_t>(as<FVector>(newPosition)->x);
        as<Fx>(arcEffect)->centerX = centerX;
        as<ElectricArcVuData>(vuData)->center[0].x = std::bit_cast<float>(static_cast<uint32_t>(centerX));
        centerY = std::bit_cast<uint32_t>(as<FVector>(newPosition)->y);
        f[1] = centerY;
        as<Fx>(arcEffect)->centerY = centerY;
        as<ElectricArcVuData>(vuData)->center[0].y = std::bit_cast<float>(static_cast<uint32_t>(centerY));
        centerZ = std::bit_cast<uint32_t>(as<FVector>(newPosition)->z);
        f[0] = centerZ;
        as<Fx>(arcEffect)->centerZ = centerZ;
        as<ElectricArcVuData>(vuData)->center[0].z = std::bit_cast<float>(static_cast<uint32_t>(centerZ));
    }
matrix:
    // type: a0 ElectricArcVuData
    // type: a3 Matrix4
    if (newMatrix.full() != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m00);
        as<ElectricArcVuData>(vuData)->rows[0].x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m01);
        as<ElectricArcVuData>(vuData)->rows[0].y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m02);
        as<ElectricArcVuData>(vuData)->rows[0].z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m10);
        as<ElectricArcVuData>(vuData)->rows[1].x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m11);
        as<ElectricArcVuData>(vuData)->rows[1].y = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m12);
        as<ElectricArcVuData>(vuData)->rows[1].z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m20);
        as<ElectricArcVuData>(vuData)->rows[2].x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m21);
        as<ElectricArcVuData>(vuData)->rows[2].y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(newMatrix)->m22);
        as<ElectricArcVuData>(vuData)->rows[2].z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    }
vector:
    // type: a0 ElectricArcVuData
    // type: t0 FVector
    if (newVelocity.full() != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(newVelocity)->x);
        as<ElectricArcVuData>(vuData)->position[0].x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<FVector>(newVelocity)->y);
        as<ElectricArcVuData>(vuData)->position[0].y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<FVector>(newVelocity)->z);
        as<ElectricArcVuData>(vuData)->position[0].z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    }
done:
    return;
}
TMB_RESUMES(0x1e2670, 0x1e26e8u, 0x1e2708u, 0x1e2734u, 0x1e2784u, 0x1e27a4u);
TMB_PORT_ORIGINAL(0x1e2670);

// void stripePacketBuild(_ParticleType *type): updates a stripe effect's packet for this frame. The packet sits at
// (type + 0xc) & ~0xf; its parts are skipped: 0x10, the matrix block (+0x2e74 quadwords), 0x40, and the colours
// ((count + 1) * 4 with a colour count (+0x2e4c), else 0xc). The step k = (float)(count - 1) / the lifetime
// (+0x2e2a, short) (an unsigned conversion for a negative count - 1, as the compiler does it), kept in f20 (saved at
// sp+0x30). m = loadMatrixIfNecessary(p, type, 3, 1); p += m * 4 + 4; p + 0xc = the particle count (+0x2e70) with
// bit 15 set when m. With the last particle's age (+0x2940 + 2 * (count - 1)) 0 the scroll at p + 0x20 goes back
// by p + 0x00 and wraps by 1.0 below -8.0; then p + 0x28 = age * k.
// s0 the packet pointer, s1 type, a2 p + 0x10, a3 the ages.
TMB_ROUTINE(0x1e2180, "stripePacketBuild__FP13_ParticleType", calls, none)
{
    uint32_t lifetimeFloat;
    uint32_t z;
    uint32_t fx4;
    uint64_t fx2;
    uint32_t colorsAt;
    uint32_t colorCountMinus1;
    uint32_t count;
    uint32_t afterMatrixLoad;
    uint32_t ticks;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMatrixLoaded = 0x1e223c, kUnsignedCount = 0x1e21cc, kStep = 0x1e21ec, kNoColors = 0x1e2224, kLoadMatrix = 0x1e2228, kAge = 0x1e22b4
    };
    const RegVar lastColorIndex{call, a1}; // a1, role 1
    const RegVar matrixWordsAdded{call, v0}; // v0, role 5
    const RegVar packetCursor{call, s0}; // s0
    const RegVar fxType{call, s1}; // s1
    uint32_t particleType = fxType; // what s1 holds (a resume re-enters here)
    uint32_t packetPointer = packetCursor; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scrollBack = f[1]; // f1, role 4
    switch (call.from)
    {
    case 0:
        break;
    case kUnsignedCount:
        goto unsignedCount;
    case kStep:
        goto step;
    case kNoColors:
        goto noColors;
    case kLoadMatrix:
        goto loadMatrix;
    case kMatrixLoaded:
        goto matrixLoaded;
    case kAge:
        goto age;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        fx2 = call.reg64(a0);
        const uint32_t fx2Plus12 = static_cast<uint32_t>(fx2) + 0xc;
        as<StripePacketBuildFrame>(call.sp())->savedF20 = f[20];
        const uint64_t fx = wide(fx2Plus12) & 0xfffffffffffffff0ull;
        // type: fx Fx
        const uint32_t colorCount = as<Fx>(static_cast<uint32_t>(fx2))->colorCount;
        colorCountMinus1 = colorCount - 0x1;
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave(v1, fx2Plus12);
        call.leave(a0, colorCount);
        lastColorIndex = colorCountMinus1;
        call.leave(a2, colorCount);
        packetCursor.setFull(fx);
        packetPointer = packetCursor;
        fxType.setFull(fx2);
        particleType = fxType;
    }
    if (static_cast<int64_t>(wide(colorCountMinus1)) >= 0)
    {
        f[1] = bozo::ps2f::fromInt(colorCountMinus1);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(static_cast<uint32_t>(fx2))->lifetime)));
    }
    else
    {
    unsignedCount:
        {
            const uint32_t countHalf = lastColorIndex >> 1;
            const uint64_t countLowBit = lastColorIndex.full() & 0x1ull;
            const uint64_t roundedHalf = countLowBit | wide(countHalf);
            {
                const uint32_t halfCountInt = static_cast<uint32_t>(roundedHalf);
                const uint32_t halfCountFloat = bozo::ps2f::fromInt(halfCountInt);
                const uint32_t countFloat = bozo::fadd(ctx, halfCountFloat, halfCountFloat);
                f[1] = countFloat;
            }
            const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(particleType)->lifetime));
            call.leave64(v0, lifetime);
        }
    }
step:
    {
        const uint32_t packetPointerPlus16 = packetPointer + 0x10;
        const uint32_t capacity = as<Fx>(particleType)->capacity;
        f[0] = call.reg(v0);
        lifetimeFloat = bozo::ps2f::fromInt(f[0]);
        f[0] = lifetimeFloat;
        const uint32_t matrixBytes = capacity << 4;
        const uint32_t afterMatrix = packetPointerPlus16 + matrixBytes;
        f[20] = bozo::fdiv(ctx, f[1], lifetimeFloat);
        colorsAt = afterMatrix + 0x40;
        call.leave(v1, matrixBytes);
        packetCursor = colorsAt;
        packetPointer = packetCursor;
    }
    if (call.reg64(a2) != 0)
    {
        {
            const uint32_t colorWords = call.reg(a0) + 1;
            const uint32_t colorBytes = colorWords << 2;
            const uint32_t afterColors = colorsAt + colorBytes;
            call.leave(v0, colorBytes);
            packetCursor = afterColors;
            packetPointer = packetCursor;
        }
    }
    else
    {
    noColors:
        packetCursor = packetPointer + 0xc;
        packetPointer = packetCursor;
    }
loadMatrix:
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixLoaded, {argIn64(a0, packetCursor.full()), argIn64(a1, fxType.full()), argIn(a2, 3), argIn(a3, 1)})) return;
matrixLoaded:
    {
        const uint32_t matrixWordBytes = matrixWordsAdded << 2;
        count = as<Fx>(particleType)->count;
        afterMatrixLoad = packetPointer + matrixWordBytes;
        call.leave(v1, 0x8000);
        call.leave(a0, matrixWordBytes);
        call.leave(a1, count);
        packetCursor = afterMatrixLoad;
        packetPointer = packetCursor;
    }
    if (matrixWordsAdded.full() == 0)
        call.leave64(v1, 0);
    {
        const uint32_t fx3 = afterMatrixLoad + 4;
        const uint64_t countWithFlag = call.reg64(v1) | wide(count);
        const uint32_t agesAt = particleType + 0x2940;
        as<Fx>(fx3 - 0x10d8)->packet[270].y = static_cast<uint32_t>(countWithFlag);
        const uint32_t count2 = as<Fx>(particleType)->count;
        const uint32_t count2Minus1 = count2 - 0x1;
        const uint32_t fxParticleAge = count2Minus1 << 1;
        const uint32_t fxParticleAge2 = agesAt + fxParticleAge;
        // type: fxParticleAge2 FxParticleAge
        ticks = as<FxParticleAge>(fxParticleAge2)->ticks;
        fx4 = fx3 + 0x10;
        call.leave(v0, fxParticleAge2);
        call.leave(v1, ticks);
        call.leave(a0, count2);
        call.leave(a2, fx4);
        call.leave(a3, agesAt);
        packetCursor = fx3;
        packetPointer = packetCursor;
    }
    if (wide(ticks) == 0)
    {
        z = as<Fx>(fx4 - 0x10e8)->packet[271].z;
        f[0] = z;
        scrollBack = call.read<uint32_t>(fx4 - 0x10);
        call.leave(at, 0xc1000000); // -8.0f
        {
            const uint32_t scrolledBack = bozo::fsub(ctx, z, scrollBack);
            bozo::fcompare(ctx, bozo::ps2f::lt(scrolledBack, 0xc1000000u));
            as<Fx>(fx4 - 0x10e8)->packet[271].z = scrolledBack;
            f[1] = scrolledBack;
            f[2] = 0xc1000000u;
        }
        if (!bozo::fcond(ctx))
            goto age;
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t wrappedScroll = bozo::fadd(ctx, f[1], 0x3f800000u);
            as<Fx>(call.reg(a2) - 0x10e8)->packet[271].z = wrappedScroll;
            f[0] = wrappedScroll;
        }
    }
age:
    {
        const uint32_t lastIndex = call.reg(a0) - 0x1;
        const uint64_t savedRa = as<StripePacketBuildFrame>(call.sp())->savedRa;
        const uint32_t lastAgeOffset = lastIndex << 1;
        const uint64_t savedS1 = as<StripePacketBuildFrame>(call.sp())->savedS1;
        const uint32_t fxParticleAge3 = call.reg(a3) + lastAgeOffset;
        // type: fxParticleAge3 FxParticleAge
        const uint64_t savedS0 = as<StripePacketBuildFrame>(call.sp())->savedS0;
        const uint32_t ticks2 = as<FxParticleAge>(fxParticleAge3)->ticks;
        {
            const uint32_t ageTicks = ticks2;
            const uint32_t ageFloat = bozo::ps2f::fromInt(ageTicks);
            const uint32_t agePhase = bozo::fmul(ctx, ageFloat, f[20]);
            const uint32_t savedF20 = as<StripePacketBuildFrame>(call.sp())->savedF20;
            as<Fx>(call.reg(a2) - 0x10e8)->packet[272].x = agePhase;
            f[0] = agePhase;
            f[20] = savedF20;
        }
        call.leave(v0, fxParticleAge3);
        call.leave(v1, ticks2);
        packetCursor.setFull(savedS0);
        packetPointer = packetCursor;
        fxType.setFull(savedS1);
        particleType = fxType;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1e2180, 0x1e21ccu, 0x1e21ecu, 0x1e2224u, 0x1e2228u, 0x1e223cu, 0x1e22b4u);
TMB_PORT_ORIGINAL(0x1e2180);

// void particlePostInitFx(_fvector *pos, _ParticleType *type, float scale): finishes a new effect. +0x2e78 = 0.
// A companion effect id (+0x2da8, ushort): particleCreateFx(pos, id, 0, f13 0); none (-1): +0x2da8 = 0; else on
// the companion (particleGetParticle): +0x2e78 = type, +0x2da8 = 1, its +0x2dac/+0x2dae scaled by its own lifetime
// (+0x2e2a) (x * life >> 15), and type's +0x2e7c = it, +0x2da8 = 0. A type with +0x2dbc 21 gets
// utilScaleFlame(type, scale). Then tail jump by the kind (+0x2e40, the jump table at 0x4f3140): 1 linePacketInit,
// 3 texSpritePacketInit, 4 stripePacketInit, 7 sprinePacketInit, 8 kitePacketInit, 9 nothing, else
// spritePacketInit (type). s0 type, f20 scale (saved at sp+0x20).
TMB_ROUTINE(0x1e64a0, "particlePostInitFx__FP8_fvectorP13_ParticleTypef", calls, none)
{
    uint64_t lifetime;
    uint32_t spawnAgeMin2;
    uint32_t spawnAgeMax2;
    uint32_t type;
    uint32_t companionType;
    uint32_t particlePostInitFxJumps;
    uint32_t kindInTable;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFlameKind = 0x15, kKindTable = 0x4f3140, kLinePacketInit = 0x1e09b8, kSpritePacketInit = 0x1e0d88, kTexSpritePacketInit = 0x1e12a8, kKitePacketInit = 0x1e19d8, kStripePacketInit = 0x1e1d98, kSprinePacketInit = 0x1e27b0, kUtilScaleFlame = 0x1e4be0, kParticleCreateFx = 0x1e6610, kParticleGetParticle = 0x1e7088, kCompanionCreated = 0x1e64d4, kGotCompanion = 0x1e64ec, kScaled = 0x1e6540, kFlame = 0x1e6524, kByKind = 0x1e6544, kLine = 0x1e656c, kTexSprite = 0x1e6584, kSprine = 0x1e659c, kKite = 0x1e65b4, kSprite = 0x1e65cc, kStripe = 0x1e65e4, kNone = 0x1e65fc
    };
    const RegVar companionFx{call, v0}; // v0, role 4
    const RegVar companionHandle{call, a0}; // a0, role 2
    const RegVar effect{call, s0}; // s0, role 1
    uint32_t fxSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &scale = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
        break;
    case kCompanionCreated:
        goto companionCreated;
    case kGotCompanion:
        goto gotCompanion;
    case kFlame:
        goto flame;
    case kScaled:
        goto scaled;
    case kByKind:
        goto byKind;
    case kLine:
        goto line;
    case kTexSprite:
        goto texSprite;
    case kSprine:
        goto sprine;
    case kKite:
        goto kite;
    case kSprite:
        goto sprite;
    case kStripe:
        goto stripe;
    case kNone:
        goto none;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {ra, 0x10}});
    {
        as<ParticlePostInitFxFrame>(call.sp())->savedF20 = f[20];
        const uint64_t fx = call.reg64(a1);
        as<Fx>(static_cast<uint32_t>(fx))->parent = 0;
        companionType = as<Fx>(static_cast<uint32_t>(fx))->companionType;
        f[20] = scale;
        call.leave(v0, companionType);
        effect.setFull(fx);
        fxSaved = effect;
    }
    if (wide(companionType) != 0)
    {
        f[13] = 0;
        if (call.callGuest(8, kParticleCreateFx, kCompanionCreated, {argIn64(a1, call.reg64(v0)), argIn(a2, 0)})) return;
    companionCreated:
        companionHandle.setFull(call.reg64(v0));
        call.leave(v0, 0xffffffff);
        if (companionHandle.full() == 0xffffffffffffffffull)
        {
            as<Fx>(fxSaved)->companionType = 0;
            goto flame;
        }
         if (call.callGuest(8, kParticleGetParticle, kGotCompanion)) return;
    gotCompanion:
        // type: v0 Fx
        lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(companionFx)->lifetime));
        call.leave64(a1, lifetime);
        call.leave(a2, 1);
        spawnAgeMin2 = as<Fx>(companionFx)->spawnAgeMin;
        call.leave(v1, spawnAgeMin2);
        spawnAgeMax2 = as<Fx>(companionFx)->spawnAgeMax;
        call.leave(a0, spawnAgeMax2);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, spawnAgeMin2, static_cast<uint32_t>(lifetime)));
        as<Fx>(companionFx)->parent = fxSaved;
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, spawnAgeMax2, static_cast<uint32_t>(lifetime)));
        {
            as<Fx>(companionFx)->companionType = 1u;
            as<Fx>(fxSaved)->companion = companionFx;
            const uint32_t spawnAgeMin = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 15);
            const uint32_t spawnAgeMax = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0)) >> 15);
            as<Fx>(companionFx)->spawnAgeMin = spawnAgeMin;
            as<Fx>(companionFx)->spawnAgeMax = spawnAgeMax;
            as<Fx>(fxSaved)->companionType = 0;
            call.leave(a0, spawnAgeMax);
        }
    }
flame:
    type = as<Fx>(fxSaved)->type;
    call.leave(v1, type);
    call.leave(v0, kFlameKind);
    if (wide(type) != call.reg64(v0))
    {
        call.leave(v0, as<Fx>(fxSaved)->kind);
    }
    else
    {
        f[12] = f[20];
        if (call.callGuest(8, kUtilScaleFlame, kScaled, {argIn64(a0, effect.full())})) return;
    scaled:
        call.leave(v0, as<Fx>(fxSaved)->kind);
    }
byKind:
    {
        const uint32_t kindMinus1 = call.reg(v0) - 0x1;
        kindInTable = wide(kindMinus1) < 0x9ull;
        call.leave(v0, 0x4f0000);
        call.leave(v1, kindInTable);
        call.leave(a0, kindMinus1);
    }
    if (wide(kindInTable) == 0)
        goto sprite;
    {
        const uint32_t jumpOffset = call.reg(a0) << 2;
        const uint32_t jumpTable = call.reg(v0) + 0x3140; // kKindTable
        const uint32_t jumpEntryAt = jumpOffset + jumpTable;
        particlePostInitFxJumps = element<&GameConst::particlePostInitFxJumps>(jumpEntryAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpEntryAt);
        call.leave(a0, particlePostInitFxJumps);
    }
    {
        const uint32_t target = particlePostInitFxJumps;
        switch (target) { case 0x1e656c: goto line; case 0x1e65cc: goto sprite; case 0x1e6584: goto texSprite; case 0x1e65e4: goto stripe; case 0x1e659c: goto sprine; case 0x1e65b4: goto kite; case 0x1e65fc: goto none; default: break; }
        call.jumpGuest(target);
        return;
    }
line:
    call.move(a0, s0);
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kLinePacketInit);
    return;
texSprite:
    call.move(a0, s0);
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kTexSpritePacketInit);
    return;
sprine:
    call.move(a0, s0);
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kSprinePacketInit);
    return;
kite:
    call.move(a0, s0);
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kKitePacketInit);
    return;
sprite:
    call.move(a0, s0);
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kSpritePacketInit);
    return;
stripe:
    call.move(a0, s0);
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    call.jumpGuest(kStripePacketInit);
    return;
none:
    call.leave64(ra, as<ParticlePostInitFxFrame>(call.sp())->savedRa);
    call.leave64(s0, as<ParticlePostInitFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePostInitFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1e64a0, 0x1e64d4u, 0x1e64ecu, 0x1e6524u, 0x1e6540u, 0x1e6544u, 0x1e656cu, 0x1e6584u, 0x1e659cu, 0x1e65b4u, 0x1e65ccu, 0x1e65e4u, 0x1e65fcu);
TMB_PORT_ORIGINAL(0x1e64a0);

// int particleLensFlareTestZbuffer(int view): queues the z buffer reads that tell whether the view's lens flares are
// hidden. The view's list (lensFlareList[view & 1]) holds lensFlareIndex[view & 1] records of 0x30 bytes (+0..+8 a
// point, +0xc a word, +0x10 a float whose top byte bit 7 makes the depth 100.0, +0x14 the depth, +0x18..+0x2c more
// floats). For each: two random floats in [1, 2) are drawn into sp+0x10/0x14 (seed = seed * 0x41c64e6d + 0x3039 by
// __muldi3, mantissa = seed >> 9), mathfTransform3dTo2d(view, record, sp) projects it, and a point inside the view
// (left < x < right, top < y < bottom, 1.0 <= z) is kept (packed down the list: x, y, w into +0..+8, the depth
// into +0x14 and the rest copied when it moved), with a third draw of [256, 512) into sp+0x10 and the store image
// packet zBuffFetch + 0x70 * n given x - 0x6c2 and y - 0x790 (11 bits each, __fptoui) in its +0x30 doubleword; a
// point outside drops the count. With any kept: FlushCache(0) and sceGsExecStoreImage(packet n, zBuffSample + 0x40
// * n) for each. Returns the kept count. View centre and size from viewGetCenter/viewGetWH(view), sp+0x18..0x24.
// s7 view, s3 the record read, s2 the record written, s5 kept, s4 left, s6/s0 the count's word, fp sp+0x10;
// f23/f22 left/right, f21/f20 top/bottom (saved at sp+0xd0..0xe8).
TMB_ROUTINE(0x1dfe00, "particleLensFlareTestZbuffer__Fi", calls, none)
{
    uint32_t screenX;
    uint32_t screenY;
    uint32_t screenW;
    uint32_t screenZ;
    uint32_t size;
    uint32_t extraA;
    uint32_t extraB;
    uint32_t red;
    uint32_t green;
    uint32_t blue;
    uint32_t brightness;
    uint32_t w;
    uint32_t zBuffFetchBase;
    uint32_t flareCount;
    uint32_t farFlag;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kRandomMultiplier = 0x41c64e6d, kRandomIncrement = 0x3039, kFetchSize = 0x70, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kSceGsExecStoreImage = 0x2043d8, kMuldi3 = 0x217ae8, kFptoui = 0x219a38, kFlushCache = 0x223820, kGotCenter = 0x1dfe74, kGotSize = 0x1dfe88, kFirstRandom = 0x1dff08, kSecondRandom = 0x1dff44, kProjected = 0x1dff84, kThirdRandom = 0x1e002c, kGotX = 0x1e00bc, kGotY = 0x1e00e4, kFlushed = 0x1e0134, kNextFetch = 0x1e0168, kFlare = 0x1dfef8, kFetch = 0x1e0148, kStoreW = 0x1e0000, kFarDepth = 0x1e0004, kDepth = 0x1e0014, kRandomAgain = 0x1e001c, kPacket = 0x1e009c, kOutside = 0x1e0108, kDrop = 0x1e010c, kNextFlare = 0x1e0114, kFetchAll = 0x1e0120, kFetched = 0x1e0174, kDone = 0x1e0178
    };
    const RegVar seedProduct{call, v0}; // v0, role 5,7,14
    const RegVar fetchScreenX{call, v0}; // v0, role 17
    const RegVar fetchScreenY{call, v0}; // v0, role 19
    const RegVar listSlot{call, s0}; // s0, role 1
    const RegVar storeTrxpos{call, s0}; // s0, role 3
    const RegVar zBuffSampleHigh{call, s0}; // s0, role 5
    const RegVar storePacketAt{call, s1}; // s1, role 2
    const RegVar zBuffFetchHigh{call, s1}; // s1, role 3
    const RegVar writtenRecord{call, s2}; // s2, role 1,2
    const RegVar flaresLeft{call, s4}; // s4, role 1,2
    const RegVar fetchIndex{call, s4}; // s4, role 3,4
    const RegVar viewNumber{call, s7}; // s7, role 1
    const RegVar randomPair{call, fp}; // fp
    const RegVar readRecord{call, s3}; // s3
    const RegVar keptTotal{call, s5}; // s5
    const RegVar countWordAt{call, s6}; // s6
    uint32_t keptRecords = keptTotal; // what s5 holds (a resume re-enters here)
    uint32_t countWord = countWordAt; // what s6 holds (a resume re-enters here)
    uint32_t randomOut = randomPair; // what fp holds (a resume re-enters here)
    uint32_t recordRead = readRecord; // what s3 holds (a resume re-enters here)
    uint32_t gsStoreImage = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t lensFlare = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &projY = f[0]; // f0, role 6
    uint32_t &projZ = f[1]; // f1, role 6
    switch (call.from)
    {
    case 0:
        break;
    case kGotCenter:
        goto gotCenter;
    case kGotSize:
        goto gotSize;
    case kFlare:
        goto flare;
    case kFirstRandom:
        goto firstRandom;
    case kSecondRandom:
        goto secondRandom;
    case kProjected:
        goto projected;
    case kStoreW:
        goto storeW;
    case kFarDepth:
        goto farDepth;
    case kDepth:
        goto depth;
    case kRandomAgain:
        goto randomAgain;
    case kThirdRandom:
        goto thirdRandom;
    case kPacket:
        goto packet;
    case kGotX:
        goto gotX;
    case kGotY:
        goto gotY;
    case kOutside:
        goto outside;
    case kDrop:
        goto drop;
    case kNextFlare:
        goto nextFlare;
    case kFetchAll:
        goto fetchAll;
    case kFlushed:
        goto flushed;
    case kFetch:
        goto fetch;
    case kNextFetch:
        goto nextFetch;
    case kFetched:
        goto fetched;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xf0, {{s7, 0xa0}, {s0, 0x30}, {fp, 0xb0}, {s5, 0x80}, {s2, 0x50}, {ra, 0xc0}, {s6, 0x90}, {s4, 0x70}, {s1, 0x40}, {s3, 0x60}});
    {
        const uint32_t lensFlareListBase = sym::lensFlareList;
        const uint32_t randomYPtr2 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, randomY);
        const uint64_t view3 = call.reg64(a0);
        const uint64_t listSide = view3 & 0x1ull;
        const uint32_t listSlotOffset = static_cast<uint32_t>(listSide) << 2;
        const uint32_t listSlotAt = listSlotOffset + lensFlareListBase;
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF23 = f[23];
        const uint32_t randomXPtr = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, randomX);
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF22 = f[22];
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF21 = f[21];
        const uint32_t centreXPtr = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, centreX);
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF20 = f[20];
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->randomYPtr = randomYPtr2;
        const uint32_t centreYPtr = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, centreY);
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->listSide = static_cast<uint32_t>(listSide);
        const uint32_t firstRecord = call.read<uint32_t>(listSlotAt);
        call.leave(v0, listSlotAt);
        call.leave64(v1, listSide);
        call.leave(a1, centreXPtr);
        call.leave(a2, centreYPtr);
        listSlot = listSlotOffset;
        readRecord = firstRecord;
        recordRead = readRecord;
        keptTotal = 0;
        keptRecords = keptTotal;
        viewNumber.setFull(view3);
        randomPair = randomXPtr;
        randomOut = randomPair;
    }
    // type: s3 LensFlare
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    {
        const uint64_t view2 = viewNumber.full();
        const uint32_t width3 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, width);
        const uint32_t height3 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, height);
        const uint64_t recordStart = readRecord.full();
        lensFlare = static_cast<uint32_t>(recordStart);
        call.leave64(a0, view2);
        call.leave(a1, width3);
        call.leave(a2, height3);
        writtenRecord.setFull(recordStart);
    }
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t lensFlareIndexBase = sym::lensFlareIndex;
        const uint32_t width2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->width;
        const uint32_t flareCountAt = listSlot + lensFlareIndexBase;
        const uint32_t height2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->height;
        const uint32_t centreX2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->centreX;
        const uint32_t halfWidth = static_cast<uint32_t>(static_cast<int32_t>(width2) >> 1);
        const uint32_t centreY2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->centreY;
        const uint32_t halfHeight = static_cast<uint32_t>(static_cast<int32_t>(height2) >> 1);
        const uint32_t rightEdge = centreX2 + halfWidth;
        flareCount = call.read<uint32_t>(flareCountAt);
        const uint32_t bottomEdge = centreY2 + halfHeight;
        const uint32_t leftEdge = centreX2 - halfWidth;
        const uint32_t topEdge = centreY2 - halfHeight;
        {
            const uint32_t leftInt = leftEdge;
            const uint32_t leftFloat = bozo::ps2f::fromInt(leftInt);
            const uint32_t rightInt = rightEdge;
            const uint32_t rightFloat = bozo::ps2f::fromInt(rightInt);
            const uint32_t topInt = topEdge;
            const uint32_t topFloat = bozo::ps2f::fromInt(topInt);
            const uint32_t bottomInt = bottomEdge;
            const uint32_t bottomFloat = bozo::ps2f::fromInt(bottomInt);
            f[20] = bottomFloat;
            f[21] = topFloat;
            f[22] = rightFloat;
            f[23] = leftFloat;
        }
        call.leave(v0, leftEdge);
        call.leave(v1, halfWidth);
        call.leave(a0, topEdge);
        call.leave(a1, halfHeight);
        call.leave(a2, rightEdge);
        call.leave(a3, bottomEdge);
        call.leave(t0, flareCount);
        call.leave(s0, flareCountAt);
        flaresLeft = flareCount;
    }
    if (static_cast<int64_t>(wide(flareCount)) <= 0)
        goto fetchAll;
    call.move(s6, s0);
    countWord = countWordAt;
flare:
    // type: s3 LensFlare
    // type: s2 LensFlare
    if (call.callGuest(8, kMuldi3, kFirstRandom, {argIn(a1, kRandomMultiplier), argIn64(a0, sdata->seed)})) return;
firstRandom:
    {
        const uint64_t seed = seedProduct.full() + kRandomIncrement;
        const uint64_t xSeedHigh = seed >> 9;
        sdata->seed = seed;
        const uint64_t xMantissa = xSeedHigh & 0x7fffffull;
        const uint32_t lcgMultiplier = kRandomMultiplier;
        const uint64_t xOneToTwo = xMantissa | 0x3f800000ull;
        const uint64_t xShifted = xOneToTwo << 32;
        const uint64_t xRandom = static_cast<uint64_t>(static_cast<int64_t>(xShifted) >> 32);
        call.write<uint32_t>(randomOut, static_cast<uint32_t>(xRandom));
        call.leave(v0, 0x3f800000);
        call.leave64(v1, xRandom);
        if (call.callGuest(8, kMuldi3, kSecondRandom, {argIn64(a0, seed), argIn(a1, lcgMultiplier), argIn64(a2, 0x7fffffull)})) return;
    }
secondRandom:
    {
        const uint64_t seed2 = seedProduct.full() + kRandomIncrement;
        const uint64_t ySeedHigh = seed2 >> 9;
        sdata->seed = seed2;
        const uint64_t yMantissa = ySeedHigh & 0x7fffffull;
        const uint64_t yOneToTwo = yMantissa | 0x3f800000ull;
        const uint64_t view = viewNumber.full();
        const uint32_t randomYPtr = as<ParticleLensFlareTestZbufferFrame>(call.sp())->randomYPtr;
        const uint64_t yShifted = yOneToTwo << 32;
        const uint64_t yRandom = static_cast<uint64_t>(static_cast<int64_t>(yShifted) >> 32);
        const uint64_t point = readRecord.full();
        const uint64_t out = call.reg64(sp);
        call.write<uint32_t>(randomYPtr, static_cast<uint32_t>(yRandom));
        call.leave(v0, randomYPtr);
        call.leave64(v1, yRandom);
        if (call.callGuest(8, kMathfTransform3dTo2d, kProjected, {argIn64(a0, view), argIn64(a1, point), argIn64(a2, out)})) return;
    }
projected:
    // type: s3 LensFlare
    // type: s2 LensFlare
    screenX = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenX;
    f[2] = screenX;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], screenX));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(countWord));
        goto drop;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[22]));
    projY = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenY;
    if (!bozo::fcond(ctx))
        goto outside;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], projY));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(countWord));
        goto drop;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(projY, f[20]));
    projZ = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenZ;
    if (!bozo::fcond(ctx))
        goto outside;
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, projZ));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(countWord));
        goto drop;
    }
    {
        const uint32_t flags = as<LensFlare>(recordRead)->flags;
        as<LensFlare>(lensFlare)->x = f[2];
        farFlag = flags >> 7;
        screenY = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenY;
        f[0] = screenY;
        as<LensFlare>(lensFlare)->y = screenY;
        screenW = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenW;
        f[1] = screenW;
        as<LensFlare>(lensFlare)->z = screenW;
        call.leave(v0, farFlag);
    }
    if (wide(farFlag) == 0)
        goto depth;
    goto farDepth;
storeW:
    // type: s2 LensFlare
    as<LensFlare>(lensFlare)->z = f[1];
farDepth:
    // type: s2 LensFlare
    call.leave(at, 0x42c80000); // 100.0f
    f[0] = 0x42c80000u;
    as<LensFlare>(lensFlare)->depth = 0x42c80000u;
    goto randomAgain;
depth:
    // type: s2 LensFlare
    screenZ = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenZ;
    f[0] = screenZ;
    as<LensFlare>(lensFlare)->depth = screenZ;
randomAgain:
    if (call.callGuest(8, kMuldi3, kThirdRandom, {argIn(a1, kRandomMultiplier), argIn64(a0, sdata->seed)})) return;
thirdRandom:
    // type: s3 LensFlare
    // type: s2 LensFlare
    {
        const uint64_t seed3 = seedProduct.full() + kRandomIncrement;
        const uint64_t sampleSeedHigh = seed3 >> 9;
        const uint64_t sampleMantissa = sampleSeedHigh & 0x7fffffull;
        sdata->seed = seed3;
        const uint64_t sampleInRange = sampleMantissa | 0x43800000ull;
        const uint64_t sampleShifted = sampleInRange << 32;
        const uint64_t sampleRandom = static_cast<uint64_t>(static_cast<int64_t>(sampleShifted) >> 32);
        call.write<uint32_t>(randomOut, static_cast<uint32_t>(sampleRandom));
        call.leave64(v0, seed3);
        call.leave64(v1, sampleRandom);
        call.leave(a0, 0x43800000);
        call.leave64(a2, 0x7fffffull);
    }
    if (writtenRecord.full() != readRecord.full())
    {
        w = std::bit_cast<uint32_t>(as<FVector>(recordRead)->w);
        as<LensFlare>(lensFlare)->id = w;
        size = as<LensFlare>(recordRead)->size;
        as<LensFlare>(lensFlare)->size = size;
        extraA = as<LensFlare>(recordRead)->extraA;
        as<LensFlare>(lensFlare)->extraA = extraA;
        extraB = as<LensFlare>(recordRead)->extraB;
        as<LensFlare>(lensFlare)->extraB = extraB;
        red = as<LensFlare>(recordRead)->red;
        as<LensFlare>(lensFlare)->red = red;
        green = as<LensFlare>(recordRead)->green;
        as<LensFlare>(lensFlare)->green = green;
        blue = as<LensFlare>(recordRead)->blue;
        f[1] = blue;
        as<LensFlare>(lensFlare)->blue = blue;
        brightness = as<LensFlare>(recordRead)->brightness;
        f[0] = brightness;
        as<LensFlare>(lensFlare)->brightness = brightness;
    }
packet:
    {
        const uint32_t fetchSize = kFetchSize;
        gsStoreImage = fetchSize;
        zBuffFetchBase = sym::zBuffFetch;
        f[12] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenX;
        call.leave(v0, zBuffFetchBase);
        call.leave(s1, fetchSize);
    }
    ctx->lo = wide(zBuffFetchBase);
    writtenRecord = lensFlare + 0x30;
    lensFlare = writtenRecord;
    storePacketAt.setFull(bozo::madd(ctx->hi, ctx->lo, keptRecords, gsStoreImage));
    gsStoreImage = storePacketAt;
    // type: s1 GsStoreImage
    if (call.callGuest(8, kFptoui, kGotX)) return;
gotX:
    // type: s1 GsStoreImage
    {
        const uint32_t nextKept = keptRecords + 1;
        const uint32_t fetchX = fetchScreenX - 0x6c2;
        const uint64_t fetchX11 = wide(fetchX) & 0x7ffull;
        f[12] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenY;
        const uint64_t trxpos = as<GsStoreImage>(gsStoreImage)->trxpos;
        const uint64_t trxposNoX = trxpos & 0xfffffffffffff800ull;
        const uint64_t trxpos2 = trxposNoX | fetchX11;
        as<GsStoreImage>(gsStoreImage)->trxpos = trxpos2;
        call.leave64(v0, fetchX11);
        call.leave(v1, 0xfffff800u);
        storeTrxpos.setFull(trxpos2);
        keptTotal = nextKept;
        keptRecords = keptTotal;
    }
    if (call.callGuest(8, kFptoui, kGotY)) return;
gotY:
    // type: s1 GsStoreImage
    {
        const uint32_t fetchY = fetchScreenY - 0x790;
        const uint64_t fetchY11 = wide(fetchY) & 0x7ffull;
        const uint64_t trxposNoY = storeTrxpos.full() & 0xfffffffff800ffffull;
        const uint64_t fetchYField = fetchY11 << 16;
        const uint64_t trxpos3 = trxposNoY | fetchYField;
        as<GsStoreImage>(gsStoreImage)->trxpos = trxpos3;
        call.leave64(v0, fetchYField);
        call.leave64(v1, 0xfffffffff800ffffull);
        call.leave64(s0, trxpos3);
    }
    goto nextFlare;
outside:
    call.leave(v0, call.read<uint32_t>(countWord));
drop:
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(countWord, call.reg(v0));
nextFlare:
    flaresLeft = flaresLeft - 0x1;
    readRecord = recordRead + 0x30;
    recordRead = readRecord;
    if (flaresLeft.full() != 0)
    {
        if (call.checkpoint(32, kFlare)) return;
        goto flare;
    }
fetchAll:
    call.leave(a2, as<ParticleLensFlareTestZbufferFrame>(call.sp())->listSide);
    if (keptTotal.full() == 0)
        goto done;
    call.leave(a0, 0);
    fetchIndex = 0;
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    zBuffFetchHigh = 0x740000; // zBuffFetch >> 16 << 16
    gsStoreImage = zBuffFetchHigh;
    if (static_cast<int64_t>(keptTotal.full()) <= 0)
        goto fetched;
    zBuffSampleHigh = 0x740000; // zBuffSample >> 16 << 16
    call.leave(a0, kFetchSize);
fetch:
    call.leave(v1, fetchIndex << 6);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, fetchIndex, call.reg(a0)));
    {
        const uint32_t fetchPackets = gsStoreImage + 0x4840;
        const uint32_t sampleBase = zBuffSampleHigh + 0x35c0;
        const uint32_t nextFetchIndex = fetchIndex + 1;
        const uint32_t sampleAt = call.reg(v1) + sampleBase;
        const uint32_t fetchPacketAt = call.reg(a0) + fetchPackets;
        call.leave(v0, fetchPackets);
        call.leave(a0, fetchPacketAt);
        call.leave(a1, sampleAt);
        fetchIndex = nextFetchIndex;
    }
    if (call.callGuest(8, kSceGsExecStoreImage, kNextFetch)) return;
nextFetch:
    call.leave(v1, static_cast<int64_t>(fetchIndex.full()) < static_cast<int64_t>(keptTotal.full()));
    if (call.reg64(v1) != 0)
    {
        call.leave(a0, kFetchSize);
        if (call.checkpoint(32, kFetch)) return;
        goto fetch;
    }
fetched:
    call.leave(a2, as<ParticleLensFlareTestZbufferFrame>(call.sp())->listSide);
done:
    {
        {
            const uint32_t indexBase = sym::lensFlareIndex;
            const uint64_t savedRa = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedRa;
            const uint32_t sideOffset = call.reg(a2) << 2;
            const uint64_t savedFp = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedFp;
            const uint32_t keptCountAt = sideOffset + indexBase;
            const uint64_t savedS7 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS7;
            const uint32_t keptCount = call.read<uint32_t>(keptCountAt);
            const uint64_t savedS6 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS6;
            const uint64_t savedS5 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS5;
            const uint64_t savedS4 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS4;
            const uint64_t savedS3 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS3;
            const uint64_t savedS2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS2;
            const uint64_t savedS1 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS1;
            const uint64_t savedS0 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS0;
            f[23] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF23;
            f[22] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF22;
            f[21] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF21;
            f[20] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF20;
            const uint64_t restoredS0 = savedS0;
            const uint64_t restoredStoreImage = savedS1;
            gsStoreImage = static_cast<uint32_t>(restoredStoreImage);
            const uint64_t restoredLensFlare = savedS2;
            lensFlare = static_cast<uint32_t>(restoredLensFlare);
            const uint64_t restoredS3 = savedS3;
            const uint64_t restoredS4 = savedS4;
            const uint64_t restoredS5 = savedS5;
            const uint64_t restoredS6 = savedS6;
            const uint64_t restoredView = savedS7;
            const uint64_t restoredFp = savedFp;
            const uint64_t returnAddress = savedRa;
            call.leave(v0, keptCount);
            call.leave(v1, keptCountAt);
            call.leave64(s0, restoredS0);
            call.leave64(s1, restoredStoreImage);
            call.leave64(s2, restoredLensFlare);
            readRecord.setFull(restoredS3);
            recordRead = readRecord;
            call.leave64(s4, restoredS4);
            keptTotal.setFull(restoredS5);
            keptRecords = keptTotal;
            countWordAt.setFull(restoredS6);
            countWord = countWordAt;
            call.leave64(s7, restoredView);
            randomPair.setFull(restoredFp);
            randomOut = randomPair;
            call.leave64(ra, returnAddress);
        }
    }
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1dfe00, 0x1dfe74u, 0x1dfe88u, 0x1dfef8u, 0x1dff08u, 0x1dff44u, 0x1dff84u, 0x1e0000u, 0x1e0004u, 0x1e0014u, 0x1e001cu, 0x1e002cu, 0x1e009cu, 0x1e00bcu, 0x1e00e4u, 0x1e0108u, 0x1e010cu, 0x1e0114u, 0x1e0120u, 0x1e0134u, 0x1e0148u, 0x1e0168u, 0x1e0174u, 0x1e0178u);
TMB_PORT_ORIGINAL(0x1dfe00);

// void electricArcPacketBuild(_ParticleType *type, bool single, unsigned *colors): builds an electric arc's VIF
// packet at p = (type + 0xc) & ~0xf. p+0: 0, 0, 0 and the UNPACK (0x6c000000 | (0x80 >> 4) | ((count << 1) & 0xff)
// << 16) of the 0x80 bytes at 0x230010 (count +0x2e70); +0x2e60 = p + 0x10. At p + 0x10 + 32 * count: FLUSH
// (0x11000000), 0, 0, 0x50000003 (a DMA call tag word), then the GIF tag (0x8002 EOP NLOOP 2, 0x10000000 NREG 1, 0xe
// A+D, 0) and its two registers: TEX0 (the texture slot's TEX0 by TextureInfo[+0x2e48]'s u16 at +2, both words),
// 6 and single; the +0x2e58 word, 0, 0x42 and 5; +0x2c40 = texId[that slot] (u16), +0x2e68 = the address after the
// tag. Then the UNPACK 0x6e004124 | (+0x2e4c colours) << 16 and the colours from colors (+0x2e50 = where), the
// UNPACK 0x6c07012c (single) or 0x6c02012c, then +0x2e4c, 0x503e4000, 0x42412, +0x2e70 and (float)(+0x2e4c - 1)
// (halved, ored and doubled when negative, as the compiler does unsigned conversion). With single: +0x2c8c * 0.375
// * +0x2d8c / +0x2d98, +0x2d8c, +0x2c8c / +0x2d98, +0x2d98, the 4 floats at +0x2c80, three 3-float rows from
// +0x2d6c (w 0), the 3 floats at +0x2d68 with 1.0, FLUSHA (0x13000000) and MSCAL 0x10e0 >> 3; else +0x2d8c /
// +0x2d98, +0x2d8c, 1.0 / +0x2d98, +0x2d98, FLUSHA and MSCAL 0x1198 >> 3. Last the DMA ret tag (0x60000000 | the
// qword count from p, zero words) and p+0 = it (the DMA tag word of the packet).
// t8 type, t9 p, t7 the write pointer, s0 single, a2 colors.
TMB_ROUTINE(0x1e22f0, "electricArcPacketBuild__FP13_ParticleTypebPUi", calls, none)
{
    uint32_t sizeMin;
    uint32_t zScale;
    uint32_t radius3;
    uint32_t scaledRadius;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t eXCEPTION_TABLE_4f6e142;
    uint32_t eXCEPTION_TABLE_4f6e143;
    uint32_t eXCEPTION_TABLE_4f6e144;
    uint32_t eXCEPTION_TABLE_4f6e145;
    uint32_t eXCEPTION_TABLE_4f6e146;
    uint32_t zScalePerSize;
    uint32_t invSizeMin;
    uint32_t fx4;
    uint64_t fx;
    uint64_t dmaCallTag;
    uint32_t colorCount2;
    uint32_t count2;
    uint32_t positions;
    uint64_t fx5;
    uint32_t moreColors;
    uint64_t singleUnpack;
    uint32_t colorCount5Minus1;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kColor = 0x1e2468, kRow = 0x1e2580, kColorsDone = 0x1e2488, kUnsignedCount = 0x1e24f4, kArcData = 0x1e2510, kPairData = 0x1e25fc, kEnd = 0x1e2644
    };
    const RegVar matrixRowAt{call, v0}; // v0, role 8
    const RegVar rowOutAt{call, a1}; // a1, role 3,4
    const RegVar colors{call, a2}; // a2, role 0
    const RegVar drawPositionAt{call, a2}; // a2, role 2
    const RegVar textureInfoTable{call, t0}; // t0, role 1
    const RegVar packetStart{call, t9}; // t9, role 1
    const RegVar singleArc{call, s0}; // s0, role 1
    const RegVar packetCursor{call, t7}; // t7
    const RegVar particleType{call, t8}; // t8
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kColor:
        goto color;
    case kColorsDone:
        goto colorsDone;
    case kUnsignedCount:
        goto unsignedCount;
    case kArcData:
        goto arcData;
    case kRow:
        goto row;
    case kPairData:
        goto pairData;
    case kEnd:
        goto end;
    default:
        return;
    }
    {
        fx = call.reg64(a0);
        const uint32_t fxPlus12 = static_cast<uint32_t>(fx) + 0xc;
        fx5 = wide(fxPlus12) & 0xfffffffffffffff0ull;
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave(a0, fxPlus12);
        particleType.setFull(fx);
        packetStart.setFull(fx5);
    }
    // type: t9 Fx
    call.leave(sp, call.sp() - 0x10);
    {
        as<ElectricArcPacketBuildFrame>(call.sp())->savedS0 = call.reg64(s0);
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].x = 0;
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].y = 0;
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].z = 0;
        const uint32_t count = as<Fx>(static_cast<uint32_t>(fx))->count;
        const uint32_t unpackSize = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint64_t unpackBase = wide(unpackSize) | 0x6c000000ull;
        positions = static_cast<uint32_t>(fx5) + 0x10;
        const uint32_t countDoubled = count << 1;
        as<Fx>(static_cast<uint32_t>(fx))->positions = positions;
        const uint64_t unpackNum = wide(countDoubled) & 0xffull;
        const uint32_t unpackNumField = static_cast<uint32_t>(unpackNum) << 16;
        const uint64_t unpackCode = wide(unpackNumField) | unpackBase;
        dmaCallTag = 0x50000003ull;
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].w = static_cast<uint32_t>(unpackCode);
        count2 = as<Fx>(static_cast<uint32_t>(fx))->count;
        call.leave(t4, 0xe);
    }
        textureInfoTable = sym::TextureInfo;
        call.leave(v0, count2 << 5);
    {
        const uint32_t texIdBase = sym::texId;
        const uint32_t fxQuadword = positions + call.reg(v0);
        as<FxQuadword>(fxQuadword)->x = 0x11000000u;
        element<&Fx::packet>(fxQuadword).w = static_cast<uint32_t>(dmaCallTag);
        const uint64_t w = call.reg64(a1);
        as<FxQuadword>(fxQuadword)->y = 0;
        as<FxQuadword>(fxQuadword)->z = 0;
        const uint32_t fxQuadword2 = fxQuadword + 0x10;
        as<FxQuadword>(fxQuadword2)->y = 0x10000000u;
        as<FxQuadword>(fxQuadword2)->x = 0x8002u;
        as<FxQuadword>(fxQuadword2)->z = 0xeu;
        as<FxQuadword>(fxQuadword2)->w = 0;
        const uint32_t fxQuadword3 = fxQuadword2 + 0x10;
        const uint32_t texture = as<Fx>(static_cast<uint32_t>(fx))->texture;
        as<Fx>(static_cast<uint32_t>(fx))->texList = fxQuadword3;
        const uint32_t textureOffset = texture << 3;
        const uint32_t textureInfoAt = textureOffset + textureInfoTable;
        const uint32_t textureInfo = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        const uint32_t texIdOffset = textureInfo << 1;
        const uint32_t texIdAt = texIdOffset + texIdBase;
        const uint32_t texId = element<&GameBss::texId>(texIdAt);
        as<Fx>(static_cast<uint32_t>(fx))->frameTexIds[0] = texId;
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        const uint32_t tex0Offset = textureInfo2 << 3;
        const uint32_t tex0OffsetCopy = textureInfo2 << 3;
        const uint32_t tex0At = tex0Offset + sym::TEX0.address;
        const uint32_t tEX0 = element<&GameBss::TEX0>(tex0At);
        const uint32_t tex0Base = sym::TEX0.address + tex0OffsetCopy;
        as<FxQuadword>(fxQuadword3)->x = tEX0;
        const uint32_t tEX02 = element<&GameBss::TEX0>(tex0Base + 0x4);
        as<FxQuadword>(fxQuadword3)->z = 6u;
        as<Fx>(fxQuadword3 - 0x2e4c)->colorSequence = tEX02;
        as<FxQuadword>(fxQuadword3)->w = static_cast<uint32_t>(w);
        const uint32_t alpha = as<Fx>(static_cast<uint32_t>(fx))->alpha;
        as<FxQuadword>(fxQuadword3 + 0x10)->z = 0x42u;
        as<FxQuadword>(fxQuadword3 + 0x10)->x = alpha;
        as<FxQuadword>(fxQuadword3 + 0x10)->w = 5u;
        as<FxQuadword>(fxQuadword3 + 0x10)->y = 0;
        const uint32_t fxQuadword4 = fxQuadword3 + 0x20;
        const uint32_t colorCount = as<Fx>(static_cast<uint32_t>(fx))->colorCount;
        const uint32_t colorCountField = colorCount << 16;
        const uint64_t x = wide(colorCountField) | 0x6e004124ull;
        as<FxQuadword>(fxQuadword4)->x = static_cast<uint32_t>(x);
        const uint32_t colorSequence = fxQuadword4 + 4;
        colorCount2 = as<Fx>(static_cast<uint32_t>(fx))->colorCount;
        as<Fx>(static_cast<uint32_t>(fx))->colorSequence = colorSequence;
        call.leave(v0, colorCount2);
        call.leave(v1, tEX0);
        call.leave(a0, tex0OffsetCopy);
        call.leave64(a1, 0x6e004124ull);
        call.leave(a3, tex0Base);
        call.leave(t1, texIdBase);
        call.leave(t2, 6);
        call.leave(t3, 0);
        call.leave(t5, 0x42);
        call.leave(t6, 5);
        packetCursor = colorSequence;
        singleArc.setFull(w);
    }
    if (wide(colorCount2) != 0)
    {
        while (true)
        {
    color:
            {
                const uint32_t rainShelterCount = call.read<uint32_t>(colors);
                const uint32_t nextColorIndex = call.reg(t3) + 1;
                const uint32_t nextSourceColor = colors + 4;
                element<&GameBss::rainShelterCount>(packetCursor) = rainShelterCount;
                const uint32_t colorCount3 = as<Fx>(particleType)->colorCount;
                moreColors = wide(nextColorIndex) < wide(colorCount3);
                const uint32_t nextDestColor = packetCursor + 4;
                call.leave(v0, moreColors);
                call.leave(a2, nextSourceColor);
                call.leave(t3, nextColorIndex);
                packetCursor = nextDestColor;
            }
            if (wide(moreColors) == 0)
                break;
            if (call.checkpoint(32, kColor)) return;
        }
    }
colorsDone:
    {
        singleUnpack = 0x6c07012cull;
        call.leave64(v0, singleUnpack);
        call.leave64(v1, 0x6c02012cull);
    }
    if (singleArc.full() != 0)
        call.leave64(v1, singleUnpack);
    {
        const uint64_t fx3 = packetCursor.full();
        as<Fx>(static_cast<uint32_t>(fx3) - 0xc)->packet[0].w = call.reg(v1);
        fx4 = packetCursor + 4;
        const uint32_t count3 = as<Fx>(particleType)->count;
        const uint32_t colorCount4 = as<Fx>(particleType)->colorCount;
        element<&Fx::packet>(fx4).y = 0x503e4000u;
        as<Fx>(fx4 - 0x2e70)->count = colorCount4;
        as<Fx>(fx4 - 0x14)->packet[1].w = 0x42412u;
        element<&Fx::packet>(fx4).w = count3;
        const uint32_t colorCount5 = as<Fx>(particleType)->colorCount;
        colorCount5Minus1 = colorCount5 - 0x1;
        const uint32_t countMinus1Half = colorCount5Minus1 >> 1;
        call.leave(v0, colorCount5Minus1);
        call.leave(v1, countMinus1Half);
        call.leave(a0, count3);
        call.leave64(a1, 0x42412ull);
        packetCursor = fx4;
    }
    if (static_cast<int64_t>(wide(colorCount5Minus1)) >= 0)
    {
        {
            const uint32_t lastColorIndex = colorCount5Minus1;
            const uint32_t lastColorFloat = bozo::ps2f::fromInt(lastColorIndex);
            as<Fx>(fx4 - 0x24)->packet[2].y = lastColorFloat;
            f[0] = lastColorFloat;
        }
    }
    else
    {
    unsignedCount:
        {
            const uint64_t countLowBit = call.reg64(v0) & 0x1ull;
            const uint64_t roundedHalf = countLowBit | call.reg64(v1);
            {
                const uint32_t halfLastColorInt = static_cast<uint32_t>(roundedHalf);
                const uint32_t halfLastColorFloat = bozo::ps2f::fromInt(halfLastColorInt);
                const uint32_t lastColorDoubled = bozo::fadd(ctx, halfLastColorFloat, halfLastColorFloat);
                as<Fx>(packetCursor - 0x2c)->packet[2].w = lastColorDoubled;
                f[0] = lastColorDoubled;
            }
            call.leave64(v0, roundedHalf);
        }
    }
arcData:
    sizeMin = as<Fx>(particleType)->sizeMin;
    f[3] = sizeMin;
    zScale = as<Fx>(particleType)->zScale;
    f[2] = zScale;
    if (singleArc.full() != 0)
    {
        {
            radius3 = as<Fx>(particleType)->radius;
            const uint32_t matrixRowsAt = packetCursor + 0x30;
            as<Fx>(packetCursor + 0x10)->packet[0].y = zScale;
            scaledRadius = bozo::fmul(ctx, radius3, 0x3ec00000u);
            const uint32_t matrix4 = as<Fx>(particleType)->drawMatrix;
            // type: matrix4 Matrix4
            const uint32_t drawPosition = as<Fx>(particleType)->drawPosition;
            {
                const uint32_t radiusZ = bozo::fmul(ctx, scaledRadius, zScale);
                const uint32_t radiusZPerSize = bozo::fdiv(ctx, radiusZ, sizeMin);
                as<Fx>(packetCursor - 0xc)->packet[1].w = radiusZPerSize;
                const uint32_t radius = as<Fx>(particleType)->radius;
                call.write<uint32_t>(packetCursor + 0x1c, sizeMin);
                const uint32_t radiusPerSize = bozo::fdiv(ctx, radius, sizeMin);
                as<Fx>(packetCursor - 0x14)->packet[2].w = radiusPerSize;
                const uint32_t centerX = as<Fx>(particleType)->centerX;
                as<Fx>(packetCursor - 0x14)->packet[3].y = centerX;
                const uint32_t centerY = as<Fx>(particleType)->centerY;
                as<Fx>(packetCursor - 0x10)->packet[3].y = centerY;
                const uint32_t centerZ = as<Fx>(particleType)->centerZ;
                as<Fx>(packetCursor - 0x24)->packet[4].w = centerZ;
                const uint32_t radius2 = as<Fx>(particleType)->radius;
                as<Fx>(packetCursor - 0x8)->packet[3].y = radius2;
                f[0] = radius2;
                f[1] = centerZ;
            }
            call.leave(at, 0x3ec00000);
            matrixRowAt = matrix4;
            call.leave(v1, 2);
            rowOutAt = matrixRowsAt;
            drawPositionAt = drawPosition;
        }
        while (true)
        {
    row:
            eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(matrixRowAt);
            call.leave(v1, call.reg(v1) - 0x1);
            as<Fx>(rowOutAt - 0x54)->packet[5].y = eXCEPTION_TABLE_4f6e14;
            eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(matrixRowAt + 0x4);
            f[1] = eXCEPTION_TABLE_4f6e142;
            as<Fx>(rowOutAt - 0x58)->packet[5].w = eXCEPTION_TABLE_4f6e142;
            eXCEPTION_TABLE_4f6e143 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(matrixRowAt + 0x8);
            f[0] = eXCEPTION_TABLE_4f6e143;
            call.write<uint32_t>(rowOutAt + 0xc, 0);
            call.leave(v0, matrixRowAt + 0x10);
            as<Fx>(rowOutAt - 0x2e60)->texList = eXCEPTION_TABLE_4f6e143;
            rowOutAt = rowOutAt + 0x10;
            if (static_cast<int64_t>(call.reg64(v1)) < 0)
                break;
            if (call.checkpoint(32, kRow)) return;
        }
        {
            eXCEPTION_TABLE_4f6e144 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(drawPositionAt);
            f[1] = 0x3f800000u;
            as<Fx>(rowOutAt - 0xcc)->packet[12].w = eXCEPTION_TABLE_4f6e144;
            const uint32_t singleProgram = 0x10e0u >> 3;
            eXCEPTION_TABLE_4f6e145 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(drawPositionAt + 0x4);
            const uint64_t singleMscal = wide(singleProgram) | 0x14000000ull;
            const uint32_t afterMscal = rowOutAt + 0x14;
            as<Fx>(rowOutAt - 0x88)->packet[9].w = static_cast<uint32_t>(singleMscal);
            as<Fx>(rowOutAt - 0x40)->packet[4].y = eXCEPTION_TABLE_4f6e145;
            as<Fx>(rowOutAt - 0x3c)->packet[4].w = 0x13000000u;
            eXCEPTION_TABLE_4f6e146 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(drawPositionAt + 0x8);
            f[0] = eXCEPTION_TABLE_4f6e146;
            as<Fx>(rowOutAt - 0x48)->packet[5].y = 0x3f800000u;
            as<Fx>(rowOutAt - 0xd4)->packet[13].w = eXCEPTION_TABLE_4f6e146;
            call.leave(at, 0x3f800000);
            call.leave64(v0, singleMscal);
            call.leave(v1, 0x14000000);
            call.leave(a0, 0x13000000);
            packetCursor = afterMscal;
        }
    }
    else
    {
    pairData:
        {
            zScalePerSize = bozo::fdiv(ctx, f[2], f[3]);
            f[1] = zScalePerSize;
            as<Fx>(packetCursor - 0x90)->packet[10].y = f[2];
            invSizeMin = bozo::fdiv(ctx, 0x3f800000u, f[3]);
            f[0] = invSizeMin;
            call.write<uint32_t>(packetCursor + 0x1c, f[3]);
            const uint32_t multiProgram = 0x1198u >> 3;
            const uint64_t multiMscal = wide(multiProgram) | 0x14000000ull;
            as<Fx>(packetCursor - 0x11c)->packet[18].w = zScalePerSize;
            as<Fx>(packetCursor + 0x18)->packet[0].x = invSizeMin;
            const uint32_t fx2 = packetCursor + 0x20;
            as<Fx>(fx2 - 0x124)->packet[18].y = 0x13000000u;
            const uint32_t afterMultiMscal = fx2 + 4;
            call.write<uint32_t>(afterMultiMscal, static_cast<uint32_t>(multiMscal));
            call.leave(at, 0x3f800000);
            call.leave(a0, 0x13000000);
            packetCursor = afterMultiMscal;
        }
    }
end:
    {
        const uint32_t packetBytes = packetCursor - packetStart;
        const uint32_t packetQwords = static_cast<uint32_t>(static_cast<int32_t>(packetBytes) >> 4);
        element<&Fx::packet>(packetCursor).y = 0;
        const uint64_t dmaRetTag = wide(packetQwords) | 0x60000000ull;
        as<Fx>(packetCursor - 0x124)->packet[18].w = 0;
        element<&Fx::packet>(packetCursor).w = 0;
        const uint64_t savedS0 = as<ElectricArcPacketBuildFrame>(call.sp())->savedS0;
        as<Fx>(packetStart)->packet[0].x = static_cast<uint32_t>(dmaRetTag);
        call.leave64(v0, dmaRetTag);
        call.leave(v1, 0x60000000);
        call.leave64(s0, savedS0);
    }
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1e22f0, 0x1e2468u, 0x1e2488u, 0x1e24f4u, 0x1e2510u, 0x1e2580u, 0x1e25fcu, 0x1e2644u);
TMB_PORT_ORIGINAL(0x1e22f0);

// void particlePrecipitationCreate(bool rain): starts the rain (or snow) effect once. With RainHandle -1:
// RainHandle = particleCreateFx(NoOffset, 0x32, 0, scale 1.0, f13 0); on success the effect fx[handle] (0x2e80
// bytes) gets 10 particles (+0x2e70), PrecipitationIsRain = rain, the four rain/fog shelter counts 0 and factors
// 1.0, globalUnshelteredPrecip = 1.0, and its packet at p = (fx + 0xc) & ~0xf is built: p+0 (the DMA tag word,
// last), 0, FLUSH, 0x50000004; GIF tag (0x8003 EOP NLOOP 3, 0x10000000, 0xe A+D) with TEX0 (TextureInfo[+0x2e48]'s
// slot, register 6), the +0x2e58 word with 0x42 and 7, 5 with 8 (+0x2e68 = the tag, +0x2c40 = texId[slot]), then
// zeros and the UNPACK 0x6c0e0008; oldRainView (0x40), rainPos (0x10), rainThresholds (0x10), rainVel (-0.03,
// -0.02, -1.3 rain / -0.12 snow, 0), (0.11, 0.21, 0.543211, 80.0), rainCsMat (0x40), precipitationPtr = there + 0xc
// and a GIF tag for the drops (rain: 0x64, 0x502cc000, 0x51512, 0x64; snow: 0x3e, 0x802dc000, 0x51252512, 0x64),
// (1.87654, 1.76543, 1.0, 480.0), FLUSHA, MSCAL (0x1d40 rain / 0x1f30 snow) >> 3, FLUSH, 0x50000002, the GIF tag
// (0x8001, 0x10000000, 0xe), and the DMA ret tag (0x60000000 | the qword count, 8 in its third word).
// s0 RainHandle then p, s1 rain, t7 the effect, t6 the write pointer, f20 1.0 (saved at sp+0x30).
TMB_ROUTINE(0x1e8238, "particlePrecipitationCreate__Fb", calls, none)
{
    uint32_t cminus0_03;
    uint32_t cminus0_02;
    uint32_t cminus1_3;
    uint32_t cminus0_12;
    uint32_t c0_11;
    uint32_t c0_21;
    uint32_t c0_543211;
    uint32_t c1_87654;
    uint32_t c1_76543;
    uint32_t rainHandle;
    uint32_t texture;
    uint32_t fx5;
    uint32_t fx9;
    uint64_t alignMask;
    uint64_t fx2;
    uint32_t fxBase;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRainEffect = 0x32, kParticleCreateFx = 0x1e6610, kCreated = 0x1e8280, kShelter = 0x1e82e0, kSnowFall = 0x1e8448, kFallSet = 0x1e8450, kSnowTag = 0x1e84c0, kScale = 0x1e84e8, kSnowCode = 0x1e8530, kStart = 0x1e8538, kDone = 0x1e85a8
    };
    const RegVar fogShelterAt{call, a2}; // a2, role 2
    const RegVar tex0Table{call, a2}; // a2, role 4
    const RegVar rainShelterAt{call, a3}; // a3, role 2
    const RegVar shelterFactorAt{call, t0}; // t0, role 2
    const RegVar rainFxOffset{call, v1}; // v1, role 3
    const RegVar newRainHandle{call, a0}; // a0, role 3
    const RegVar currentHandle{call, s0}; // s0, role 1
    const RegVar effect{call, s0}; // s0, role 2
    const RegVar wantRain{call, s1}; // s1, role 1
    const RegVar packetCursor{call, t6}; // t6
    const RegVar rainEffect{call, t7}; // t7
    uint32_t isRain = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &unitValue = f[12]; // f12
    switch (call.from)
    {
    case 0:
        break;
    case kCreated:
        goto created;
    case kShelter:
        goto shelter;
    case kSnowFall:
        goto snowFall;
    case kFallSet:
        goto fallSet;
    case kSnowTag:
        goto snowTag;
    case kScale:
        goto scale;
    case kSnowCode:
        goto snowCode;
    case kStart:
        goto start;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    call.leave(v0, 0xffffffff);
    rainHandle = sdata->RainHandle;
    currentHandle = rainHandle;
    wantRain.setFull(call.reg64(a0));
    isRain = wantRain;
    as<ParticlePrecipitationCreateFrame>(call.sp())->savedF20 = f[20];
    if (wide(rainHandle) == 0xffffffffffffffffull)
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[20] = 0x3f800000u;
            f[13] = 0;
        call.leave(a0, sym::NoOffset);
        call.leave(a1, kRainEffect);
        unitValue = 0x3f800000u;
        if (call.callGuest(8, kParticleCreateFx, kCreated, {argIn(a2, 0)})) return;
    created:
        newRainHandle.setFull(call.reg64(v0));
        sdata->RainHandle = newRainHandle;
        if (newRainHandle.full() == currentHandle.full())
            goto done;
        call.leave(v1, 0x2e80);
            rainFxOffset.setFull(bozo::mult(ctx->hi, ctx->lo, newRainHandle, 0x2e80u));
        {
            fxBase = sym::fx;
            alignMask = 0xfffffffffffffff0ull;
            call.leave(a1, 0xa);
        }
                    rainEffect = rainFxOffset + fxBase;
        {
            sdata->PrecipitationIsRain = isRain;
            const uint32_t fxPlus12 = rainEffect + 0xc;
            as<Fx>(rainEffect)->count = 0xau;
            const uint64_t fx = wide(fxPlus12) & alignMask;
            // type: fx Fx
            unitValue = f[20];
            const uint32_t fxPlus16 = static_cast<uint32_t>(fx) + 0x10;
            const uint32_t fogShelterCountAt = sym::fogShelterCount;
            const uint32_t rainShelterCountAt = sym::rainShelterCount;
            const uint32_t rainShelterFactorAt = sym::rainShelterFactor;
            call.leave(v0, 3);
            call.leave(a0, fxPlus16);
            fogShelterAt = fogShelterCountAt;
            rainShelterAt = rainShelterCountAt;
            shelterFactorAt = rainShelterFactorAt;
            effect.setFull(fx);
        }
        while (true)
        {
    shelter:
            element<&GameBss::rainShelterCount>(rainShelterAt) = 0;
            call.leave(v0, call.reg(v0) - 0x1);
            element<&GameBss::rainShelterFactor>(shelterFactorAt) = unitValue;
            call.leave(a3, rainShelterAt + 4);
            element<&GameBss::fogShelterCount>(fogShelterAt) = 0;
            call.leave(t0, shelterFactorAt + 4);
            call.leave(a2, fogShelterAt + 4);
            if (static_cast<int64_t>(call.reg64(v0)) < 0)
                break;
            if (call.checkpoint(32, kShelter)) return;
        }
        {
            as<Fx>(effect)->packet[0].z = 0x11000000u;
            as<Fx>(effect)->packet[0].w = 0x50000004u;
            fx2 = call.reg64(a0);
            as<Fx>(effect)->packet[0].x = 0;
            as<Fx>(effect)->packet[0].y = 0;
            as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].z = 0xeu;
            as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].y = 0x10000000u;
        }
            as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].x = 0x8003u;
        call.leave(a0, sym::TextureInfo);
        as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].w = 0;
            tex0Table = sym::TEX0;
        packetCursor = static_cast<uint32_t>(fx2) + 0x10;
        texture = as<Fx>(rainEffect)->texture;
        call.leave(t3, 6);
            call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t textureOffset = texture << 3;
            const uint32_t texIdBase = sym::texId;
            const uint32_t textureInfoAt = textureOffset + call.reg(a0);
            const uint32_t textureInfo = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
            sdata->globalUnshelteredPrecip = 0x3f800000u;
            const uint32_t tex0Offset = textureInfo << 3;
            const uint32_t tex0At = tex0Offset + tex0Table;
            const uint32_t tex0OffsetCopy = textureInfo << 3;
            const uint32_t tEX0 = element<&GameBss::TEX0>(tex0At);
            const uint32_t tex0Entry = tex0Table + tex0OffsetCopy;
            const uint32_t texIdOffset = textureInfo << 1;
            as<Fx>(rainEffect)->texList = packetCursor;
            element<&Fx::packet>(packetCursor).x = tEX0;
            const uint32_t texIdAt = texIdOffset + texIdBase;
            const uint32_t texId = element<&GameBss::texId>(texIdAt);
            const uint32_t tEX02 = element<&GameBss::TEX0>(tex0Entry + 0x4);
            element<&Fx::packet>(packetCursor).z = 6u;
            element<&Fx::packet>(packetCursor).y = tEX02;
            element<&Fx::packet>(packetCursor).w = 0;
            as<Fx>(rainEffect)->frameTexIds[0] = texId;
            const uint32_t alpha = as<Fx>(rainEffect)->alpha;
            as<Fx>(packetCursor - 0x20)->packet[3].z = 0x42u;
            as<Fx>(packetCursor - 0x20)->packet[3].x = alpha;
            as<Fx>(packetCursor - 0x20)->packet[3].w = 7u;
            as<Fx>(packetCursor - 0x20)->packet[4].x = 5u;
            as<Fx>(packetCursor - 0x20)->packet[4].z = 8u;
            as<Fx>(packetCursor - 0x20)->packet[3].y = 0;
            as<Fx>(packetCursor - 0x20)->packet[4].y = 0;
            as<Fx>(packetCursor - 0x20)->packet[4].w = 0;
            as<Fx>(packetCursor - 0x20)->packet[5].x = 0;
            as<Fx>(packetCursor - 0x20)->packet[5].y = 0;
            as<Fx>(packetCursor - 0x20)->packet[5].z = 0;
            as<Fx>(packetCursor - 0x20)->packet[5].w = 0x6c0e0008u;
            const uint32_t oldRainView = packetCursor + 0x40;
            cminus0_03 = 0xbcf5c28fu; // -0.03f
            f[1] = cminus0_03;
            sdata->oldRainView = oldRainView;
            const uint32_t rainPos = oldRainView + 0x40;
            cminus0_02 = 0xbca3d70au; // -0.02f
            f[0] = cminus0_02;
            sdata->rainPos = rainPos;
            const uint32_t rainThresholds = rainPos + 0x10;
            sdata->rainThresholds = rainThresholds;
            fx5 = rainThresholds + 0x10;
            element<&Fx::packet>(fx5).x = cminus0_03;
            element<&Fx::packet>(fx5).y = cminus0_02;
            sdata->rainVel = fx5;
            call.leave(v0, alpha);
            call.leave(v1, texId);
            call.leave(a0, texIdAt);
            call.leave(a1, tex0OffsetCopy);
            call.leave(a2, tex0Entry);
            call.leave(a3, texIdBase);
            call.leave64(t0, 0x6c0e0008ull);
            call.leave(t1, 8);
            call.leave(t2, 5);
            call.leave(t4, 0x42);
            call.leave(t5, 7);
            packetCursor = fx5;
        }
        if (wantRain.full() != 0)
        {
            cminus1_3 = 0xbfa66666u; // -1.3f
            f[0] = cminus1_3;
            element<&Fx::packet>(fx5).z = cminus1_3;
        }
        else
        {
        snowFall:
            cminus0_12 = 0xbdf5c28fu; // -0.12f
            f[0] = cminus0_12;
            element<&Fx::packet>(packetCursor).z = cminus0_12;
        }
    fallSet:
        {
            element<&Fx::packet>(packetCursor).w = 0;
            c0_11 = 0x3de147aeu; // 0.11f
            f[3] = c0_11;
            const uint32_t fx6 = packetCursor + 0x10;
            c0_21 = 0x3e570a3du; // 0.21f
            f[0] = c0_21;
            c0_543211 = 0x3f0b0fe0u; // 0.543211f
            f[1] = c0_543211;
            f[2] = 0x42a00000u;
            element<&Fx::packet>(fx6).x = c0_11;
            element<&Fx::packet>(fx6).y = c0_21;
            element<&Fx::packet>(fx6).z = c0_543211;
            element<&Fx::packet>(fx6).w = 0x42a00000u;
            const uint32_t rainCsMat = fx6 + 0x10;
            sdata->rainCsMat = rainCsMat;
            fx9 = rainCsMat + 0x40;
            const uint32_t precipitationPtr = fx9 + 0xc;
            sdata->precipitationPtr = precipitationPtr;
            call.leave(at, 0x42a00000);
            call.leave(v0, precipitationPtr);
            packetCursor = fx9;
        }
        if (wantRain.full() != 0)
        {
            {
                element<&Fx::packet>(fx9).z = 0x51512u;
                element<&Fx::packet>(fx9).y = 0x502cc000u;
                element<&Fx::packet>(fx9).w = 0x64u;
                element<&Fx::packet>(fx9).x = 0x64u;
                call.leave64(v0, 0x51512ull);
                call.leave64(v1, 0x502cc000ull);
                call.leave(a0, 0x64);
            }
        }
        else
        {
        snowTag:
            {
                element<&Fx::packet>(packetCursor).x = 0x3eu;
                element<&Fx::packet>(packetCursor).y = 0x802dc000u;
                element<&Fx::packet>(packetCursor).z = 0x51252512u;
                element<&Fx::packet>(packetCursor).w = 0x64u;
                call.leave64(v1, 0x51252512ull);
                call.leave(a0, 0x3e);
                call.leave(a1, 0x64);
            }
        }
    scale:
        {
            c1_87654 = 0x3ff03291u; // 1.87654f
            f[3] = c1_87654;
            const uint32_t fx7 = packetCursor + 0x10;
            c1_76543 = 0x3fe1f9aeu; // 1.76543f
            f[2] = c1_76543;
            f[0] = 0x3f800000u;
            f[1] = 0x43f00000u;
            element<&Fx::packet>(fx7).x = c1_87654;
            element<&Fx::packet>(fx7).y = c1_76543;
            element<&Fx::packet>(fx7).z = 0x3f800000u;
            element<&Fx::packet>(fx7).w = 0x43f00000u;
            const uint32_t fx8 = fx7 + 0x10;
            element<&Fx::packet>(fx8).x = 0x13000000u;
            call.leave(at, 0x43f00000);
            call.leave(v0, 0x13000000);
            packetCursor = fx8;
        }
        if (wantRain.full() != 0)
        {
            {
                call.leave(v0, 0x1d40u);
            }
        }
        else
        {
        snowCode:
            {
                call.leave(v0, 0x1f30u);
            }
        }
    start:
        {
            const uint32_t mscalProgram = call.reg(v0) >> 3;
            const uint64_t mscalCode = wide(mscalProgram) | 0x14000000ull;
            element<&Fx::packet>(packetCursor).y = static_cast<uint32_t>(mscalCode);
            element<&Fx::packet>(packetCursor).z = 0x11000000u;
            element<&Fx::packet>(packetCursor).w = 0x50000002u;
            const uint32_t fx3 = packetCursor + 0x10;
            element<&Fx::packet>(fx3).x = 0x8001u;
            element<&Fx::packet>(fx3).y = 0x10000000u;
            element<&Fx::packet>(fx3).z = 0xeu;
            element<&Fx::packet>(fx3).w = 0;
            const uint32_t fx4 = fx3 + 0x10;
            const uint32_t packetBytes = fx4 - effect;
            element<&Fx::packet>(fx4).z = 8u;
            const uint32_t packetQwords = static_cast<uint32_t>(static_cast<int32_t>(packetBytes) >> 4);
            element<&Fx::packet>(fx4).x = 0;
            const uint64_t dmaRetTag = wide(packetQwords) | 0x60000000ull;
            element<&Fx::packet>(fx4).y = 0;
            element<&Fx::packet>(fx4).w = 0;
            as<Fx>(effect)->packet[0].x = static_cast<uint32_t>(dmaRetTag);
            call.leave64(v0, dmaRetTag);
            call.leave(v1, 0x10000000);
            call.leave(a0, 8);
            call.leave(a1, 0x60000000);
            call.leave(a2, 0xe);
            packetCursor = fx4;
        }
    }
done:
    call.leave64(ra, as<ParticlePrecipitationCreateFrame>(call.sp())->savedRa);
    call.leave64(s1, as<ParticlePrecipitationCreateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticlePrecipitationCreateFrame>(call.sp())->savedS0);
    f[20] = as<ParticlePrecipitationCreateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1e8238, 0x1e8280u, 0x1e82e0u, 0x1e8448u, 0x1e8450u, 0x1e84c0u, 0x1e84e8u, 0x1e8530u, 0x1e8538u, 0x1e85a8u);
TMB_PORT_ORIGINAL(0x1e8238);
TMB_WAITS(0x1e8238);

// QwData *particleLensFlareRender(QwData *qw, int view): draws the view's lens flares from last frame's z buffer
// reads. viewGetZBuffParams(view, sp, sp+4) gives a depth scale and offset. With lensFlareIndex[view & 1] flares:
// lensFlarePacketBuild(lensFlarePacket[view & 1], view), then for each record (0x30 bytes, see
// particleLensFlareTestZbuffer) its zBuffSample block (0x40 bytes) is read as 4x4 (bit 7 of +0x10's top byte: the
// limit is (unsigned)(+8 * 1.03125) + 1) or the inner 3x3 from +0x14 (else: limit (unsigned)((zscale * d + zoffset) /
// d) with d = +0x14 - max(+0x10, 1.5)) 24-bit depths; each farther than the limit counts in n (f20) and its column
// and row sums. Then +0x2c (the brightness) *= n / 16 (or n / 9), and the point moves by the visible part's centre:
// +0 += cols / n - 2.0 (- 1.0), +4 += rows / n - 2.0 (- 1.0) (unsigned conversions as the compiler does them). An id
// (+0xc) of 1..2046 averages the brightness with the view's history (EmitterNodeList + 0x1e0 + 8 * view + 32 * id,
// +4) and stores it there. A brightness under 1/256 (as a double) clears the flare's +0x10 byte. Last, 18 textures:
// qw += 16 * texmParticleTexture(packet's +0x2c40 + 2n, packet's +0x2e68 + 16 n, qw), and a DMA call tag (0x50000000,
// the packet's 16-byte aligned +0xc, 0, FLUSH) after them. Returns qw.
// s4 qw, s7 view & 1, s0 the record, s2 its index, fp zBuffSample, f22 2.0, f21 1.0, f20 n (saved at sp+0xb0..0xc0).
TMB_ROUTINE(0x1e01c8, "particleLensFlareRender__FP6QwDatai", calls, none)
{
    uint32_t z;
    uint32_t size;
    uint32_t depth;
    uint32_t zScale;
    uint32_t zOffset;
    uint32_t y;
    uint32_t brightness;
    uint32_t nearPastLimit;
    uint32_t moreNearRows;
    uint32_t moreFlares;
    uint32_t farFlag;
    uint32_t farPastLimit;
    uint32_t moreFarRows;
    uint32_t flareCount;
    uint32_t moreTextures;
    uint32_t listCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTextureCount = 18, kLensFlarePacketBuild = 0x1e34a0, kTexmParticleTexture = 0x1f91e8, kViewGetZBuffParams = 0x1fde00, kDpcmp = 0x218540, kFptoui = 0x219a38, kFptodp = 0x219b38, kGotDepthParams = 0x1e0220, kPacketBuilt = 0x1e0248, kGotFarLimit = 0x1e02c4, kGotNearLimit = 0x1e0428, kBrightnessConverted = 0x1e0588, kBrightnessCompared = 0x1e0598, kNextTexture = 0x1e05f0, kFarSample = 0x1e0300, kFarRow = 0x1e02f8, kNearSample = 0x1e0468, kNearRow = 0x1e0460, kFlare = 0x1e0290, kTexture = 0x1e05c8, kNextFarSample = 0x1e0324, kFarColsUnsigned = 0x1e0370, kFarCols = 0x1e0390, kFarRowsUnsigned = 0x1e03b4, kFarRows = 0x1e03d4, kNear = 0x1e03dc, kNearClamp = 0x1e0404, kNearLimit = 0x1e0408, kNextNearSample = 0x1e048c, kNearColsUnsigned = 0x1e04d8, kNearCols = 0x1e04f8, kNearRowsUnsigned = 0x1e051c, kNearRows = 0x1e053c, kMoveY = 0x1e0540, kDim = 0x1e0580, kNextFlare = 0x1e05a0, kTextures = 0x1e05b8, kDone = 0x1e063c
    };
    const RegVar sampleAt{call, v1}; // v1, role 8,14
    const RegVar sampleRow{call, a1}; // a1, role 6,9
    const RegVar flareId{call, t1}; // t1, role 6
    const RegVar farLimitWhole{call, v0}; // v0, role 7
    const RegVar moreFarSamples{call, v0}; // v0, role 9
    const RegVar moreNearSamples{call, v0}; // v0, role 15
    const RegVar brightnessDouble{call, v0}; // v0, role 21
    const RegVar brightnessCmp{call, v0}; // v0, role 22
    const RegVar textureQwords{call, v0}; // v0, role 25
    const RegVar nextTextureIndex{call, s0}; // s0, role 4
    const RegVar flareView{call, s1}; // s1, role 1
    const RegVar columnSum{call, s1}; // s1, role 2,3,4
    const RegVar flarePacketSlot{call, s1}; // s1, role 5
    const RegVar flareCountSlot{call, s3}; // s3, role 1
    const RegVar rowSum{call, s3}; // s3, role 2,3,4
    const RegVar sampleBase{call, fp}; // fp
    const RegVar flareIndex{call, s2}; // s2
    const RegVar qwCursor{call, s4}; // s4
    const RegVar viewSide{call, s7}; // s7
    uint32_t recordNumber = flareIndex; // what s2 holds (a resume re-enters here)
    uint32_t listHalf = viewSide; // what s7 holds (a resume re-enters here)
    uint32_t sampleTable = sampleBase; // what fp holds (a resume re-enters here)
    uint32_t qwData = qwCursor; // what s4 holds (a resume re-enters here)
    uint32_t lensFlare = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &flareBrightness = f[1]; // f1, role 4,9
    uint32_t &depthGap = f[1]; // f1, role 7
    uint32_t &flareX = f[2]; // f2, role 4,7
    uint32_t &flareY = f[3]; // f3, role 6
    uint32_t &visibleCount = f[20]; // f20
    uint32_t &innerOffset = f[21]; // f21
    uint32_t &outerOffset = f[22]; // f22
    switch (call.from)
    {
    case 0:
        break;
    case kGotDepthParams:
        goto gotDepthParams;
    case kPacketBuilt:
        goto packetBuilt;
    case kFlare:
        goto flare;
    case kGotFarLimit:
        goto gotFarLimit;
    case kFarRow:
        goto farRow;
    case kFarSample:
        goto farSample;
    case kNextFarSample:
        goto nextFarSample;
    case kFarColsUnsigned:
        goto farColsUnsigned;
    case kFarCols:
        goto farCols;
    case kFarRowsUnsigned:
        goto farRowsUnsigned;
    case kFarRows:
        goto farRows;
    case kNear:
        goto near;
    case kNearClamp:
        goto nearClamp;
    case kNearLimit:
        goto nearLimit;
    case kGotNearLimit:
        goto gotNearLimit;
    case kNearRow:
        goto nearRow;
    case kNearSample:
        goto nearSample;
    case kNextNearSample:
        goto nextNearSample;
    case kNearColsUnsigned:
        goto nearColsUnsigned;
    case kNearCols:
        goto nearCols;
    case kNearRowsUnsigned:
        goto nearRowsUnsigned;
    case kNearRows:
        goto nearRows;
    case kMoveY:
        goto moveY;
    case kDim:
        goto dim;
    case kBrightnessConverted:
        goto brightnessConverted;
    case kBrightnessCompared:
        goto brightnessCompared;
    case kNextFlare:
        goto nextFlare;
    case kTextures:
        goto textures;
    case kTexture:
        goto texture;
    case kNextTexture:
        goto nextTexture;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0xd0, {{s4, 0x50}, {s1, 0x20}, {s7, 0x80}, {s3, 0x40}, {s0, 0x10}, {ra, 0xa0}, {fp, 0x90}, {s6, 0x70}, {s5, 0x60}, {s2, 0x30}});
    {
        {
            const uint64_t zOffsetPtr = call.reg64(sp) | 0x4ull;
            const uint64_t qwArg = call.reg64(a0);
            const uint64_t view = call.reg64(a1);
            const uint64_t zScalePtr = call.reg64(sp);
            const uint64_t listSide = view & 0x1ull;
            const uint32_t sideOffset = static_cast<uint32_t>(listSide) << 2;
            as<ParticleLensFlareRenderFrame>(call.sp())->savedF22 = f[22];
            as<ParticleLensFlareRenderFrame>(call.sp())->savedF21 = f[21];
            as<ParticleLensFlareRenderFrame>(call.sp())->savedF20 = f[20];
            const uint64_t viewIndex = view;
            const uint64_t zNear = zScalePtr;
            const uint64_t zFar = zOffsetPtr;
            lensFlare = sideOffset;
            const uint64_t viewArg = view;
            const uint64_t qwStart = qwArg;
            const uint64_t listSideCopy = listSide;
            call.leave64(a0, viewIndex);
            call.leave64(a1, zNear);
            call.leave64(a2, zFar);
            call.leave(s0, sideOffset);
            flareView.setFull(viewArg);
            qwCursor.setFull(qwStart);
            qwData = qwCursor;
            viewSide.setFull(listSideCopy);
            listHalf = viewSide;
        }
    }
    if (call.callGuest(8, kViewGetZBuffParams, kGotDepthParams)) return;
gotDepthParams:
    {
        const uint32_t lensFlareIndexBase = sym::lensFlareIndex;
        const uint32_t flareCountAt = lensFlare + lensFlareIndexBase;
        flareCount = call.read<uint32_t>(flareCountAt);
        const uint64_t viewReloaded = flareView.full();
        call.leave(v0, lensFlareIndexBase);
        call.leave(v1, flareCount);
        call.leave64(a1, viewReloaded);
        flareCountSlot = flareCountAt;
    }
    if (wide(flareCount) == 0)
        goto done;
    {
        const uint32_t lensFlarePacketBase = sym::lensFlarePacket;
        const uint32_t packetSlotAt = lensFlare + lensFlarePacketBase;
        const uint32_t type2 = call.read<uint32_t>(packetSlotAt);
        call.leave(v0, packetSlotAt);
        call.leave(v1, lensFlarePacketBase);
        call.leave(a0, type2);
        flareIndex = 0;
        recordNumber = flareIndex;
    }
    if (call.callGuest(8, kLensFlarePacketBuild, kPacketBuilt)) return;
packetBuilt:
    {
        {
            const uint32_t lensFlareListBase = sym::lensFlareList;
            listCount = call.read<uint32_t>(flareCountSlot);
            const uint32_t listSlotAt = lensFlare + lensFlareListBase;
            const uint32_t firstRecord = call.read<uint32_t>(listSlotAt);
            const uint32_t listCountCopy = listCount;
            lensFlare = firstRecord;
            call.leave(v0, listSlotAt);
            call.leave(v1, listCountCopy);
            call.leave(s0, firstRecord);
        }
    }
    if (static_cast<int64_t>(wide(listCount)) <= 0)
        goto textures;
        call.leave(a0, flareView << 3);
    call.leave(v1, sym::EmitterNodeList + 0x1e0); // the flare history (doubt: past EmitterNodeList's use)
        call.leave(a0, call.reg(a0) + call.reg(v1));
    {
        outerOffset = 0x40000000u;
        as<ParticleLensFlareRenderFrame>(call.sp())->historyRow = call.reg(a0);
        const uint32_t zBuffSampleBase = sym::zBuffSample;
        innerOffset = 0x3f800000u;
        as<ParticleLensFlareRenderFrame>(call.sp())->flareCountPtr = flareCountSlot;
        call.leave(at, 0x3f800000);
        sampleBase = zBuffSampleBase;
        sampleTable = sampleBase;
    }
flare:
    // type: s0 LensFlare
    {
        const uint32_t flags = as<LensFlare>(lensFlare)->flags;
        visibleCount = 0;
        farFlag = flags >> 7;
        call.leave(v0, farFlag);
        columnSum = 0;
        rowSum = 0;
    }
    if (wide(farFlag) == 0)
        goto near;
    {
        z = as<LensFlare>(lensFlare)->z;
        f[0] = z;
        const uint32_t nextIndex = recordNumber + 1;
        const uint32_t lensFlarePlus48 = lensFlare + 0x30;
        f[12] = bozo::fmul(ctx, z, 0x3f840000u);
        call.leave(at, 0x3f840000);
        call.leave(s5, lensFlarePlus48);
        call.leave(s6, nextIndex);
    }
    if (call.callGuest(8, kFptoui, kGotFarLimit)) return;
gotFarLimit:
    // type: s0 LensFlare
    {
        const uint32_t sampleOffset = recordNumber << 6;
        f[0] = 0x3f800000u;
        const uint32_t farLimit = farLimitWhole + 1;
        flareBrightness = as<LensFlare>(lensFlare)->brightness;
        const uint32_t sampleBlock = sampleOffset + sampleTable;
        flareX = as<LensFlare>(lensFlare)->x;
        f[3] = as<LensFlare>(lensFlare)->y;
        const uint32_t id = as<LensFlare>(lensFlare)->id;
        call.leave(at, 0x3f800000);
        sampleAt = sampleBlock;
        call.leave(a0, 0);
        sampleRow = 0;
        call.leave64(a3, 0xffffffull);
        call.leave(t0, farLimit);
        call.leave(t1, id);
    }
farRow:
    call.leave(a2, sampleRow + 1);
    while (true)
    {
farSample:
        {
            const uint32_t sampleWord = call.read<uint32_t>(sampleAt);
            const uint64_t sampleDepth = wide(sampleWord) & call.reg64(a3);
            farPastLimit = call.reg64(t0) < sampleDepth;
            call.leave(v0, farPastLimit);
        }
        if (wide(farPastLimit) != 0)
        {
            call.leave(a0, call.reg(a0) + 1);
        }
        else
        {
            visibleCount = bozo::fadd(ctx, visibleCount, f[0]);
            columnSum = columnSum + call.reg(a0);
            rowSum = rowSum + sampleRow;
            call.leave(a0, call.reg(a0) + 1);
        }
    nextFarSample:
        // type: s0 LensFlare
        moreFarSamples = call.reg64(a0) < 0x4ull;
        call.leave(v1, sampleAt + 4);
        if (moreFarSamples.full() == 0)
            break;
        if (call.checkpoint(32, kFarSample)) return;
    }
    {
        const uint64_t nextFarRow = call.reg64(a2);
        moreFarRows = nextFarRow < 0x4ull;
        call.leave(v0, moreFarRows);
        call.leave64(a1, nextFarRow);
    }
    if (wide(moreFarRows) != 0)
    {
        call.leave(a0, 0);
        if (call.checkpoint(32, kFarRow)) return;
        goto farRow;
    }
    call.leave(at, 0x3d800000); // 0.0625f
    {
        const uint32_t visibleFraction = bozo::fmul(ctx, visibleCount, 0x3d800000u);
        const uint32_t dimmedBrightness = bozo::fmul(ctx, flareBrightness, visibleFraction);
        as<LensFlare>(lensFlare)->brightness = dimmedBrightness;
        f[0] = dimmedBrightness;
    }
    if (static_cast<int64_t>(columnSum.full()) >= 0)
    {
        {
            const uint32_t colSumInt = columnSum;
            const uint32_t colSumFloat = bozo::ps2f::fromInt(colSumInt);
            const uint32_t colCentre = bozo::fdiv(ctx, colSumFloat, visibleCount);
            f[0] = colCentre;
        }
    }
    else
    {
    farColsUnsigned:
        {
            const uint32_t farColsHalf = columnSum >> 1;
            const uint64_t farColsLowBit = columnSum.full() & 0x1ull;
            const uint64_t farColsRounded = farColsLowBit | wide(farColsHalf);
            {
                const uint32_t halfColSumInt = static_cast<uint32_t>(farColsRounded);
                const uint32_t halfColSumFloat = bozo::ps2f::fromInt(halfColSumInt);
                const uint32_t colSumUnsigned = bozo::fadd(ctx, halfColSumFloat, halfColSumFloat);
                const uint32_t colCentreUnsigned = bozo::fdiv(ctx, colSumUnsigned, visibleCount);
                f[0] = colCentreUnsigned;
            }
            call.leave64(v0, farColsRounded);
            call.leave(v1, farColsHalf);
        }
    }
farCols:
    {
         // type: s0 LensFlare
        const uint32_t colShift = bozo::fsub(ctx, f[0], outerOffset);
        const uint32_t movedX = bozo::fadd(ctx, flareX, colShift);
        as<LensFlare>(lensFlare)->x = movedX;
        f[0] = movedX;
    }
    if (static_cast<int64_t>(rowSum.full()) >= 0)
    {
        {
            const uint32_t rowSumInt = rowSum;
            const uint32_t rowSumFloat = bozo::ps2f::fromInt(rowSumInt);
            const uint32_t rowCentre = bozo::fdiv(ctx, rowSumFloat, visibleCount);
            f[0] = rowCentre;
        }
    }
    else
    {
    farRowsUnsigned:
        {
            const uint32_t farRowsHalf = rowSum >> 1;
            const uint64_t farRowsLowBit = rowSum.full() & 0x1ull;
            const uint64_t farRowsRounded = farRowsLowBit | wide(farRowsHalf);
            {
                const uint32_t halfRowSumInt = static_cast<uint32_t>(farRowsRounded);
                const uint32_t halfRowSumFloat = bozo::ps2f::fromInt(halfRowSumInt);
                const uint32_t rowSumUnsigned = bozo::fadd(ctx, halfRowSumFloat, halfRowSumFloat);
                const uint32_t rowCentreUnsigned = bozo::fdiv(ctx, rowSumUnsigned, visibleCount);
                f[0] = rowCentreUnsigned;
            }
            call.leave64(v0, farRowsRounded);
            call.leave(v1, farRowsHalf);
        }
    }
farRows:
    f[0] = bozo::fsub(ctx, f[0], outerOffset);
    goto moveY;
near:
    // type: s0 LensFlare
    size = as<LensFlare>(lensFlare)->size;
    f[1] = size;
    call.leave(at, 0x3fc00000); // 1.5f
    f[2] = 0x3fc00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3fc00000u, size));
    depth = as<LensFlare>(lensFlare)->depth;
    f[0] = depth;
    if (bozo::fcond(ctx))
    {
        f[1] = bozo::fsub(ctx, depth, size);
    }
    else
    {
    nearClamp:
        depthGap = bozo::fsub(ctx, f[0], f[2]);
    }
nearLimit:
    zScale = as<ParticleLensFlareRenderFrame>(call.sp())->zScale;
    call.leave(s6, recordNumber + 1);
    zOffset = as<ParticleLensFlareRenderFrame>(call.sp())->zOffset;
    call.leave(s5, lensFlare + 0x30);
    {
        const uint32_t scaledGap = bozo::fmul(ctx, zScale, depthGap);
        const uint32_t offsetGap = bozo::fadd(ctx, zOffset, scaledGap);
        const uint32_t depthLimit = bozo::fdiv(ctx, offsetGap, depthGap);
        f[0] = scaledGap;
        f[12] = depthLimit;
    }
    if (call.callGuest(8, kFptoui, kGotNearLimit)) return;
gotNearLimit:
    // type: s0 LensFlare
    call.move(t0, v0);
    call.leave(v1, recordNumber << 6);
    {
        const uint32_t innerSampleBase = sym::zBuffSample + 0x14;
        f[0] = 0x3f800000u;
        flareBrightness = as<LensFlare>(lensFlare)->brightness;
        const uint32_t innerBlock = call.reg(v1) + innerSampleBase;
        flareX = as<LensFlare>(lensFlare)->x;
        flareY = as<LensFlare>(lensFlare)->y;
        const uint32_t id2 = as<LensFlare>(lensFlare)->id;
        call.leave(at, 0x3f800000);
        sampleAt = innerBlock;
        sampleRow = 1;
        call.leave64(a3, 0xffffffull);
        flareId = id2;
    }
nearRow:
    call.leave(a0, 1);
    call.leave(a2, sampleRow + 1);
    while (true)
    {
nearSample:
        {
            const uint32_t nearSampleWord = call.read<uint32_t>(sampleAt);
            const uint64_t nearSampleDepth = wide(nearSampleWord) & call.reg64(a3);
            nearPastLimit = call.reg64(t0) < nearSampleDepth;
            call.leave(v0, nearPastLimit);
        }
        if (wide(nearPastLimit) != 0)
        {
            call.leave(a0, call.reg(a0) + 1);
        }
        else
        {
            visibleCount = bozo::fadd(ctx, visibleCount, f[0]);
            columnSum = columnSum + call.reg(a0);
            rowSum = rowSum + sampleRow;
            call.leave(a0, call.reg(a0) + 1);
        }
    nextNearSample:
        // type: s0 LensFlare
        moreNearSamples = call.reg64(a0) < 0x3ull;
        call.leave(v1, sampleAt + 4);
        if (moreNearSamples.full() == 0)
            break;
        if (call.checkpoint(32, kNearSample)) return;
    }
    {
        const uint64_t nextNearRow = call.reg64(a2);
        moreNearRows = nextNearRow < 0x3ull;
        const uint32_t nextRowSample = call.reg(v1) + 8;
        call.leave(v0, moreNearRows);
        call.leave(v1, nextRowSample);
        call.leave64(a1, nextNearRow);
    }
    if (wide(moreNearRows) != 0)
    {
        if (call.checkpoint(32, kNearRow)) return;
        goto nearRow;
    }
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t innerFraction = bozo::fmul(ctx, visibleCount, 0x3e800000u);
        const uint32_t innerBrightness = bozo::fmul(ctx, flareBrightness, innerFraction);
        as<LensFlare>(lensFlare)->brightness = innerBrightness;
        f[0] = innerBrightness;
    }
    if (static_cast<int64_t>(columnSum.full()) >= 0)
    {
        {
            const uint32_t innerColSumInt = columnSum;
            const uint32_t innerColSumFloat = bozo::ps2f::fromInt(innerColSumInt);
            const uint32_t innerColCentre = bozo::fdiv(ctx, innerColSumFloat, visibleCount);
            f[0] = innerColCentre;
        }
    }
    else
    {
    nearColsUnsigned:
        {
            const uint32_t nearColsHalf = columnSum >> 1;
            const uint64_t nearColsLowBit = columnSum.full() & 0x1ull;
            const uint64_t nearColsRounded = nearColsLowBit | wide(nearColsHalf);
            {
                const uint32_t innerHalfColInt = static_cast<uint32_t>(nearColsRounded);
                const uint32_t innerHalfColFloat = bozo::ps2f::fromInt(innerHalfColInt);
                const uint32_t innerColSumUnsigned = bozo::fadd(ctx, innerHalfColFloat, innerHalfColFloat);
                const uint32_t innerColCentreUnsigned = bozo::fdiv(ctx, innerColSumUnsigned, visibleCount);
                f[0] = innerColCentreUnsigned;
            }
            call.leave64(v0, nearColsRounded);
            call.leave(v1, nearColsHalf);
        }
    }
nearCols:
    {
         // type: s0 LensFlare
        const uint32_t innerColShift = bozo::fsub(ctx, f[0], innerOffset);
        const uint32_t innerMovedX = bozo::fadd(ctx, flareX, innerColShift);
        as<LensFlare>(lensFlare)->x = innerMovedX;
        f[0] = innerMovedX;
    }
    if (static_cast<int64_t>(rowSum.full()) >= 0)
    {
        {
            const uint32_t innerRowSumInt = rowSum;
            const uint32_t innerRowSumFloat = bozo::ps2f::fromInt(innerRowSumInt);
            const uint32_t innerRowCentre = bozo::fdiv(ctx, innerRowSumFloat, visibleCount);
            f[0] = innerRowCentre;
        }
    }
    else
    {
    nearRowsUnsigned:
        {
            const uint32_t nearRowsHalf = rowSum >> 1;
            const uint64_t nearRowsLowBit = rowSum.full() & 0x1ull;
            const uint64_t nearRowsRounded = nearRowsLowBit | wide(nearRowsHalf);
            {
                const uint32_t innerHalfRowInt = static_cast<uint32_t>(nearRowsRounded);
                const uint32_t innerHalfRowFloat = bozo::ps2f::fromInt(innerHalfRowInt);
                const uint32_t innerRowSumUnsigned = bozo::fadd(ctx, innerHalfRowFloat, innerHalfRowFloat);
                const uint32_t innerRowCentreUnsigned = bozo::fdiv(ctx, innerRowSumUnsigned, visibleCount);
                f[0] = innerRowCentreUnsigned;
            }
            call.leave64(v0, nearRowsRounded);
            call.leave(v1, nearRowsHalf);
        }
    }
nearRows:
    f[0] = bozo::fsub(ctx, f[0], innerOffset);
moveY:
    // type: s0 LensFlare
    y = bozo::fadd(ctx, flareY, f[0]);
    f[0] = y;
    as<LensFlare>(lensFlare)->y = y;
    if (flareId.full() != 0)
    {
        call.leave(v0, static_cast<int64_t>(flareId.full()) < 2047);
        call.leave(v1, as<ParticleLensFlareRenderFrame>(call.sp())->historyRow);
        if (call.reg64(v0) == 0)
            goto dim;
        {
            const uint32_t historyOffset = flareId << 5;
            brightness = as<LensFlare>(lensFlare)->brightness;
            f[2] = brightness;
            const uint32_t historyEntry = historyOffset + call.reg(v1);
            {
                const uint32_t historyBrightness = call.read<uint32_t>(historyEntry + 4);
                const uint32_t brightnessSum = bozo::fadd(ctx, historyBrightness, brightness);
                const uint32_t averagedBrightness = bozo::fmul(ctx, brightnessSum, 0x3f000000u);
                as<LensFlare>(lensFlare)->brightness = averagedBrightness;
                call.write<uint32_t>(historyEntry + 4, brightness);
                f[0] = averagedBrightness;
                f[1] = 0x3f000000u;
            }
            call.leave(at, 0x3f000000);
            call.leave(v0, historyEntry);
        }
    }
dim:
    // type: s0 LensFlare
    f[12] = as<LensFlare>(lensFlare)->brightness;
    if (call.callGuest(8, kFptodp, kBrightnessConverted)) return;
brightnessConverted:
    {
        const uint64_t rhs = 0xfdc0ull << 46; // 1.0 / 256 as a double
        const uint64_t lhs = brightnessDouble.full();
        if (call.callGuest(8, kDpcmp, kBrightnessCompared, {argIn64(a0, lhs), argIn64(a1, rhs)})) return;
    }
brightnessCompared:
    // type: s0 LensFlare
    if (static_cast<int64_t>(brightnessCmp.full()) < 0)
    {
        as<LensFlare>(lensFlare)->flags = 0;
    }
nextFlare:
    {
        {
            const uint32_t flareCountPtr = as<ParticleLensFlareRenderFrame>(call.sp())->flareCountPtr;
            const uint64_t nextIndexSaved = call.reg64(s6);
            const uint32_t flareTotal = call.read<uint32_t>(flareCountPtr);
            moreFlares = static_cast<int64_t>(nextIndexSaved) < static_cast<int64_t>(wide(flareTotal));
            const uint64_t nextRecord = call.reg64(s5);
            const uint32_t moreFlaresCopy = moreFlares;
            const uint64_t nextRecordCopy = nextRecord;
            lensFlare = static_cast<uint32_t>(nextRecordCopy);
            const uint64_t recordIndex = nextIndexSaved;
            call.leave(v0, moreFlaresCopy);
            call.leave(v1, flareCountPtr);
            call.leave64(s0, nextRecordCopy);
            flareIndex.setFull(recordIndex);
            recordNumber = flareIndex;
        }
    }
    if (wide(moreFlares) != 0)
    {
        if (call.checkpoint(32, kFlare)) return;
        goto flare;
    }
textures:
    {
        {
            const uint32_t packetSlotOffset = listHalf << 2;
            const uint32_t packetBase = sym::lensFlarePacket;
            const uint32_t packetSlot = packetSlotOffset + packetBase;
            lensFlare = 0u;
            flarePacketSlot = packetSlot;
        }
    }
    while (true)
    {
texture:
        {
            {
                const uint32_t fx = call.read<uint32_t>(flarePacketSlot);
                // type: fx Fx
                const uint32_t texIdOffset = lensFlare << 1;
                const uint32_t texOffset = lensFlare << 4;
                const uint64_t qwCurrent = qwCursor.full();
                const uint32_t texIdEntry = fx + texIdOffset;
                const uint32_t texList = as<Fx>(fx)->texList;
                const uint32_t frameTexIds = element<&Fx::frameTexIds>(texIdEntry + 0x2c40);
                const uint32_t textureIndexNext = lensFlare + 1;
                const uint32_t tex0 = texList + texOffset;
                const uint64_t tag = qwCurrent;
                lensFlare = textureIndexNext;
                call.leave(v0, texIdEntry);
                call.leave(v1, fx);
                call.leave(a0, frameTexIds);
                call.leave(a1, tex0);
                call.leave64(a2, tag);
                call.leave(a3, texOffset);
                nextTextureIndex = textureIndexNext;
            }
        }
        if (call.callGuest(8, kTexmParticleTexture, kNextTexture)) return;
    nextTexture:
        {
            const uint32_t qwordBytes = textureQwords << 4;
            moreTextures = static_cast<int64_t>(nextTextureIndex.full()) < kTextureCount;
            const uint32_t qwAfter = qwData + qwordBytes;
            call.leave(v0, qwordBytes);
            call.leave(v1, moreTextures);
            qwCursor = qwAfter;
            qwData = qwCursor;
        }
        if (wide(moreTextures) == 0)
            break;
        if (call.checkpoint(32, kTexture)) return;
    }
    {
        const uint32_t tagSlotOffset = listHalf << 2;
        as<QwData>(qwData)->word0 = 0x50000000u;
        const uint32_t tagPacketBase = sym::lensFlarePacket;
        const uint32_t tagSlotAt = tagSlotOffset + tagPacketBase;
        const uint32_t tagPacket = call.read<uint32_t>(tagSlotAt);
        as<QwData>(qwData)->word3 = 0x11000000u;
        const uint32_t tagPacketPlus12 = tagPacket + 0xc;
        as<QwData>(qwData)->word2 = 0;
        const uint64_t tagAddrMasked = wide(tagPacketPlus12) & 0xfffffffffffffff0ull;
        as<QwData>(qwData)->word1 = static_cast<uint32_t>(tagAddrMasked);
        const uint32_t qwDataPlus16 = qwData + 0x10;
        call.leave(v1, tagSlotAt);
        call.leave64(a0, 0xfffffffffffffff0ull);
        call.leave(a1, 0x11000000);
        qwCursor = qwDataPlus16;
        qwData = qwCursor;
    }
done:
    {
        const uint64_t qwResult = qwCursor.full();
        const uint64_t savedRa = as<ParticleLensFlareRenderFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<ParticleLensFlareRenderFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<ParticleLensFlareRenderFrame>(call.sp())->savedS0;
        lensFlare = static_cast<uint32_t>(savedS0);
        f[22] = as<ParticleLensFlareRenderFrame>(call.sp())->savedF22;
        f[21] = as<ParticleLensFlareRenderFrame>(call.sp())->savedF21;
        f[20] = as<ParticleLensFlareRenderFrame>(call.sp())->savedF20;
        call.leave64(v0, qwResult);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        flareIndex.setFull(savedS2);
        recordNumber = flareIndex;
        call.leave64(s3, savedS3);
        qwCursor.setFull(savedS4);
        qwData = qwCursor;
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        viewSide.setFull(savedS7);
        listHalf = viewSide;
        sampleBase.setFull(savedFp);
        sampleTable = sampleBase;
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1e01c8, 0x1e0220u, 0x1e0248u, 0x1e0290u, 0x1e02c4u, 0x1e02f8u, 0x1e0300u, 0x1e0324u, 0x1e0370u, 0x1e0390u, 0x1e03b4u, 0x1e03d4u, 0x1e03dcu, 0x1e0404u, 0x1e0408u, 0x1e0428u, 0x1e0460u, 0x1e0468u, 0x1e048cu, 0x1e04d8u, 0x1e04f8u, 0x1e051cu, 0x1e053cu, 0x1e0540u, 0x1e0580u, 0x1e0588u, 0x1e0598u, 0x1e05a0u, 0x1e05b8u, 0x1e05c8u, 0x1e05f0u, 0x1e063cu);
TMB_PORT_ORIGINAL(0x1e01c8);

// void texSpritePacketBuild(_ParticleType *type): builds a textured sprite effect's VIF packet at p = (type + 0xc) &
// ~0xf (kept at sp+0x104). p+0: 0, 0, 0, the UNPACK of the 0x80 bytes at 0x230010 for count (+0x2e70) qwords; after
// count qwords: 0, 0, 0, 0x50000002; the GIF tag (0x8001, 0x10000000, 0xe) with the +0x2e58 word for register 0x42
// (and 2). The 32 used-frame flags (u16 at +0x2c40, cleared from +0x2c7e down) are rebuilt: each particle's frame
// (bytes at sp) is a random (seed by __muldi3, byte 2) & +0x2e44 with flag bit 0 of +0x2e10, its +0x2b40 byte >> 2 &
// +0x2e44 with bit 2, else its age (+0x2940, u16) * +0x2e34 >> 12, clamped to +0x2e44 with bit 1 or masked by it;
// that frame's flag is set. Then the texture set (TextureInfo[+0x2e48]: s16 count at +0, u16 first slot at +2,
// u16s at +4/+6 the size) gives UNPACK 0x64000000 | (count << 16) | 0x108 and each frame's TEX0 (both words),
// a used frame's flag becoming its texId; +0x2e68 = the TEX0 list. Then the size block (0x6d044128, (h - 8) << 16 |
// (w - 8), 0x80008, (w - 8) | 0x80000, (h - 8) << 16 | 8, the same again, 0x60018004 and f20 = +0x2e2c). Then the
// particles in batches of up to ((0x2dc - 8) / 2 - 1) / 6 = 60 (trap on the 6 kept): per batch UNPACK 0x6c018000
// and (0x1000106, 0x60bb4000, the count, 0x434316), UNPACK 0x62..c001 of the frame bytes packed four to a word
// (masked 0x1f1f1f1f, read from the back), UNPACK 0x6e..c002 by loadColors(packet, type, ages, -1, n), UNPACK
// 0x62..c003 of the age bytes (masked 0x03030303), 0x1000404 and FLUSHA, then MSCAL 0x798 >> 3 for the first batch
// and MSCNT (0x17000000) after.
// Last the DMA ret tag (0x60000000 | the qword count) into p+0.
// s3 type, s0 the write pointer, s5 left, s1 the batch, s4 its size, fp/t7/t5/t9 the frame/age read pointers.
TMB_ROUTINE(0x1e12d8, "texSpritePacketBuild__FP13_ParticleType", calls, none)
{
    uint64_t texList;
    uint32_t tex0At;
    uint64_t fx3;
    uint64_t batchHeaderWord;
    uint64_t w;
    uint32_t texIdOffset;
    uint32_t count2;
    uint32_t firstBatch;
    uint32_t frameTexIds;
    uint32_t packet2Plus16;
    uint32_t batchHeaderAt;
    uint32_t wordsLeft;
    uint32_t ageWordsLeft;
    uint64_t textureInfo;
    uint32_t textureInfo2;
    uint32_t moreFrames;
    uint64_t frameUnpackBase;
    uint32_t pastFrameMask;
    uint32_t moreParticles;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kRandomMultiplier = 0x41c64e6d, kRandomIncrement = 0x3039, kLoadColors = 0x1e07e8, kMuldi3 = 0x217ae8, kRandomFrame = 0x1e144c, kColorsLoaded = 0x1e186c, kClearFlag = 0x1e1400, kFrame = 0x1e1430, kTex0 = 0x1e1568, kFrameWord = 0x1e17b0, kAgeWord = 0x1e18c0, kBatch = 0x1e1708, kNotRandom = 0x1e1470, kByAge = 0x1e1494, kMaskAge = 0x1e14c0, kStoreFrame = 0x1e14c8, kMarkFrame = 0x1e14cc, kTexSet = 0x1e14f0, kNextTex0 = 0x1e1598, kSetup = 0x1e15b4, kBatchTag = 0x1e171c, kEmptyBatch = 0x1e1808, kBatchColors = 0x1e1820, kBatchEnd = 0x1e1908, kContinueBatch = 0x1e1954, kStart = 0x1e1958, kNextBatch = 0x1e196c, kEnd = 0x1e197c
    };
    const RegVar flagClearAt{call, a0}; // a0, role 1
    const RegVar texIdCursor{call, a2}; // a2, role 5
    const RegVar frameByteAt{call, a2}; // a2, role 8
    const RegVar ageByteAt{call, a2}; // a2, role 20
    const RegVar tex0ReadAt{call, a3}; // a3, role 6
    const RegVar frameWordAt{call, a3}; // a3, role 9
    const RegVar texFlagAt{call, t0}; // t0, role 5
    const RegVar ageWordsRemaining{call, t0}; // t0, role 22
    const RegVar ageWordAt{call, t1}; // t1, role 18
    const RegVar seedProduct{call, v0}; // v0, role 5
    const RegVar ageTicks{call, v0}; // v0, role 10
    const RegVar tex0Table{call, a1}; // a1, role 7
    const RegVar typeFlags{call, s2}; // s2, role 1
    const RegVar batchCountBits{call, s2}; // s2, role 2
    const RegVar textureEntry{call, s4}; // s4, role 1
    const RegVar colorBytes{call, s4}; // s4, role 2,3
    const RegVar flagsLeft{call, s5}; // s5, role 1,2
    const RegVar particleIndex{call, s5}; // s5, role 3,4
    const RegVar texFrame{call, s5}; // s5, role 5,6
    const RegVar particlesLeft{call, s5}; // s5, role 7,8
    const RegVar particleCount{call, s6}; // s6, role 1
    const RegVar paddedBatch{call, s6}; // s6, role 2,3
    const RegVar frameFlagBase{call, s7}; // s7, role 1
    const RegVar ageSkipBytes{call, s7}; // s7, role 2,3
    const RegVar texListSlot{call, fp}; // fp, role 1
    const RegVar ageByteRead{call, fp}; // fp, role 2,3
    const RegVar frameCursor{call, s1}; // s1, role 1,2
    const RegVar packetCursor{call, s0}; // s0
    const RegVar particleType{call, s3}; // s3
    const RegVar ageCursor{call, t7}; // t7
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kClearFlag:
        goto clearFlag;
    case kFrame:
        goto frame;
    case kRandomFrame:
        goto randomFrame;
    case kNotRandom:
        goto notRandom;
    case kByAge:
        goto byAge;
    case kMaskAge:
        goto maskAge;
    case kStoreFrame:
        goto storeFrame;
    case kMarkFrame:
        goto markFrame;
    case kTexSet:
        goto texSet;
    case kTex0:
        goto tex0;
    case kNextTex0:
        goto nextTex0;
    case kSetup:
        goto setup;
    case kBatch:
        goto batch;
    case kBatchTag:
        goto batchTag;
    case kFrameWord:
        goto frameWord;
    case kEmptyBatch:
        goto emptyBatch;
    case kBatchColors:
        goto batchColors;
    case kColorsLoaded:
        goto colorsLoaded;
    case kAgeWord:
        goto ageWord;
    case kBatchEnd:
        goto batchEnd;
    case kContinueBatch:
        goto continueBatch;
    case kStart:
        goto start;
    case kNextBatch:
        goto nextBatch;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.open64(0x210, {{s3, 0x190}, {fp, 0x1e0}, {s7, 0x1d0}, {s6, 0x1c0}, {s5, 0x1b0}, {s4, 0x1a0}, {s0, 0x160}, {ra, 0x1f0}, {s2, 0x180}, {s1, 0x170}});
    {
        fx3 = call.reg64(a0);
        const uint32_t fx = static_cast<uint32_t>(fx3) + 0xc;
        const uint64_t fx2 = wide(fx) & 0xfffffffffffffff0ull;
        // type: fx2 Fx
        const uint32_t frameTexIdsAt = static_cast<uint32_t>(fx3) + 0x2c40;
        const uint32_t agesAt = static_cast<uint32_t>(fx3) + 0x2940;
        as<TexSpritePacketBuildFrame>(call.sp())->savedF20 = f[20];
        f[20] = as<Fx>(static_cast<uint32_t>(fx3))->drawSize;
        as<TexSpritePacketBuildFrame>(call.sp())->packet = static_cast<uint32_t>(fx2);
        as<Fx>(static_cast<uint32_t>(fx2))->packet[0].x = 0;
        as<Fx>(static_cast<uint32_t>(fx2))->packet[0].y = 0;
        const uint32_t packet = as<TexSpritePacketBuildFrame>(call.sp())->packet;
        as<Fx>(packet)->packet[0].z = 0;
        const uint32_t unpackSize = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint32_t countByte = as<Fx>(static_cast<uint32_t>(fx3))->countByte;
        const uint64_t unpackBase = wide(unpackSize) | 0x6c000000ull;
        const uint32_t packet2 = as<TexSpritePacketBuildFrame>(call.sp())->packet;
        const uint32_t countField = countByte << 16;
        w = 0x50000002ull;
        const uint64_t unpackCode = wide(countField) | unpackBase;
        packet2Plus16 = packet2 + 0x10;
        as<Fx>(packet2)->packet[0].w = static_cast<uint32_t>(unpackCode);
        call.leave(a1, 0x8001);
        call.leave(a2, 0x10000000);
        call.leave(a3, 0xe);
        call.leave(t0, 0x42);
        call.leave(t1, 2);
        ageCursor = agesAt;
        particleType.setFull(fx3);
        flagsLeft = 0x1f;
        frameFlagBase = frameTexIdsAt;
    }
        call.leave(v0, as<Fx>(static_cast<uint32_t>(fx3))->count);
    {
        const uint32_t textureInfoBase = sym::TextureInfo;
        const uint32_t countBytes = call.reg(v0) << 4;
        const uint32_t fxQuadword = packet2Plus16 + countBytes;
        as<FxQuadword>(fxQuadword)->w = static_cast<uint32_t>(w);
        as<FxQuadword>(fxQuadword)->x = 0;
        const uint32_t lastFlagAt = static_cast<uint32_t>(fx3) + 0x2c7e;
        as<FxQuadword>(fxQuadword)->z = 0;
        as<FxQuadword>(fxQuadword)->y = 0;
        const uint32_t fxQuadword2 = fxQuadword + 0x10;
        as<FxQuadword>(fxQuadword2)->x = 0x8001u;
        as<FxQuadword>(fxQuadword2)->z = 0xeu;
        as<FxQuadword>(fxQuadword2)->w = 0;
        as<FxQuadword>(fxQuadword2)->y = 0x10000000u;
        const uint32_t fxQuadword3 = fxQuadword2 + 0x10;
        const uint32_t alpha = as<Fx>(static_cast<uint32_t>(fx3))->alpha;
        as<FxQuadword>(fxQuadword3)->z = 0x42u;
        as<FxQuadword>(fxQuadword3)->x = alpha;
        as<FxQuadword>(fxQuadword3)->w = 2u;
        as<FxQuadword>(fxQuadword3)->y = 0;
        const uint32_t fxQuadword3Plus16 = fxQuadword3 + 0x10;
        const uint32_t texture = as<Fx>(static_cast<uint32_t>(fx3))->texture;
        const uint32_t texListAt = fxQuadword3Plus16 + 4;
        const uint32_t count = as<Fx>(static_cast<uint32_t>(fx3))->count;
        const uint32_t textureOffset = texture << 3;
        const uint32_t textureInfoAt = textureOffset + textureInfoBase;
        call.leave(v0, textureOffset);
        call.leave(v1, textureInfoBase);
        flagClearAt = lastFlagAt;
        packetCursor = fxQuadword3Plus16;
        textureEntry = textureInfoAt;
        particleCount = count;
        texListSlot = texListAt;
    }
    while (true)
    {
clearFlag:
        element<&Fx::frameTexIds>(flagClearAt) = 0;
        flagsLeft = flagsLeft - 0x1;
        call.leave(a0, flagClearAt - 0x2);
        if (static_cast<int64_t>(flagsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kClearFlag)) return;
    }
    frameCursor.setFull(call.reg64(sp));
    particleIndex = 0;
    if (static_cast<int64_t>(particleCount.full()) <= 0)
        goto texSet;
    typeFlags = as<Fx>(particleType)->particleFlags;
frame:
    call.leave64(v0, typeFlags.full() & 0x1ull);
    call.leave64(a0, sdata->seed);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, kRandomMultiplier);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
        if (call.callGuest(8, kMuldi3, kRandomFrame)) return;
    randomFrame:
        {
            const uint64_t seed = seedProduct.full() + kRandomIncrement;
            sdata->seed = seed;
            const uint64_t seedHigh = seed >> 16;
            const uint32_t frameMaskByte = as<Fx>(particleType)->frameMaskByte;
            const uint64_t seedByte = seedHigh & 0xffull;
            const uint64_t randomFrameIndex = seedByte & wide(frameMaskByte);
            call.write<uint8_t>(frameCursor, static_cast<uint32_t>(randomFrameIndex));
            call.leave64(v0, randomFrameIndex);
            call.leave(v1, frameMaskByte);
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    }
    else
    {
    notRandom:
        call.leave64(v0, typeFlags.full() & 0x4ull);
        call.leave(a0, particleType + particleIndex);
        if (call.reg64(v0) != 0)
        {
            {
                const uint32_t frameMaskByte2 = as<Fx>(particleType)->frameMaskByte;
                const uint32_t randomBits = element<&Fx::randomBits>(call.reg(a0) + 0x2b40);
                const uint32_t randomBitsFrame = randomBits >> 2;
                const uint64_t bitsFrame = wide(frameMaskByte2) & wide(randomBitsFrame);
                call.write<uint8_t>(frameCursor, static_cast<uint32_t>(bitsFrame));
                call.leave(v0, randomBitsFrame);
                call.leave64(v1, bitsFrame);
            }
            goto markFrame;
        }
    byAge:
        // type: t7 FxParticleAge
        ageTicks = as<FxParticleAge>(ageCursor)->ticks;
        call.leave64(a0, typeFlags.full() & 0x2ull);
        call.leave(v1, as<Fx>(particleType)->frameStep);
        ageCursor = ageCursor + 2;
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, ageTicks, call.reg(v1)));
        call.leave(a1, call.reg(v0) >> 12);
        if (call.reg64(a0) != 0)
        {
            {
                const uint32_t frameMask = as<Fx>(particleType)->frameMask;
                pastFrameMask = wide(frameMask) < call.reg64(a1);
                call.leave(v0, frameMask);
                call.leave(v1, pastFrameMask);
            }
            if (wide(pastFrameMask) == 0)
                call.leave64(v0, call.reg64(a1));
        }
        else
        {
        maskAge:
            {
                const uint32_t frameMaskByte3 = as<Fx>(particleType)->frameMaskByte;
                const uint64_t maskedAgeFrame = wide(frameMaskByte3) & call.reg64(a1);
                call.leave64(v0, maskedAgeFrame);
            }
        }
    storeFrame:
        call.write<uint8_t>(frameCursor, call.reg(v0));
    }
markFrame:
    {
        const uint32_t frameIndex = call.read<uint8_t>(frameCursor);
        const uint32_t nextParticle = particleIndex + 1;
        const uint32_t nextFrameByte = frameCursor + 1;
        const uint32_t frameFlagOffset = frameIndex << 1;
        moreParticles = static_cast<int64_t>(wide(nextParticle)) < static_cast<int64_t>(particleCount.full());
        const uint32_t frameFlagAt = frameFlagBase + frameFlagOffset;
        element<&Fx::frameTexIds>(frameFlagAt) = 1u;
        call.leave(v0, frameFlagAt);
        call.leave(v1, moreParticles);
        call.leave(a0, 1);
        frameCursor = nextFrameByte;
        particleIndex = nextParticle;
    }
    if (wide(moreParticles) != 0)
    {
        if (call.checkpoint(32, kFrame)) return;
        goto frame;
    }
texSet:
    {
        textureInfo = static_cast<uint64_t>(static_cast<int16_t>(element<&GameBss::textureInfo>(textureEntry)));
        const uint32_t texUnpackSize = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint32_t texUnpackAddr = texUnpackSize + 0x100;
        textureInfo2 = element<&GameBss::textureInfo>(textureEntry + 0x2);
        const uint64_t texUnpackBase = wide(texUnpackAddr) | 0x64000000ull;
        const uint32_t texCountField = static_cast<uint32_t>(textureInfo) << 16;
        const uint64_t x = wide(texCountField) | texUnpackBase;
        texIdOffset = textureInfo2 << 1;
        as<FxQuadword>(packetCursor)->x = static_cast<uint32_t>(x);
        call.leave64(a3, textureInfo);
        call.leave(t2, 0x230000);
    }
            tex0Table = sym::TEX0;
    {
        texList = texListSlot.full();
        const uint32_t texIdBase = sym::texId;
        const uint32_t tex0Offset = textureInfo2 << 3;
        const uint32_t texIdAt = texIdOffset + texIdBase;
        tex0At = tex0Offset + tex0Table;
        const uint32_t textureInfo3 = element<&GameBss::textureInfo>(textureEntry);
        as<Fx>(particleType)->texList = static_cast<uint32_t>(texList);
        call.leave(v0, texIdBase);
        call.leave(v1, tex0At);
        call.leave(a0, tex0Offset);
        texIdCursor = texIdAt;
        call.leave(t1, textureInfo3);
        packetCursor.setFull(texList);
        texFrame = 0;
    }
    if (static_cast<int64_t>(textureInfo) > 0)
    {
        texFlagAt.setFull(call.reg64(s7));
        tex0ReadAt = tex0At + 4;
        call.leave(a1, static_cast<uint32_t>(texList) + 4);
        while (true)
        {
    tex0:
            {
                const uint32_t tex0Low = call.read<uint32_t>(tex0ReadAt - 0x4);
                const uint32_t nextTex0Out = packetCursor + 8;
                frameTexIds = element<&Fx::frameTexIds>(texFlagAt);
                call.write<uint32_t>(call.reg(a1) - 0x4, tex0Low);
                const uint32_t tEX0 = element<&GameBss::TEX0>(tex0ReadAt);
                const uint32_t nextTex0In = tex0ReadAt + 8;
                call.write<uint32_t>(call.reg(a1), tEX0);
                const uint32_t nextTex0Dest = call.reg(a1) + 8;
                call.leave(v0, tex0Low);
                call.leave(v1, tEX0);
                call.leave(a0, frameTexIds);
                call.leave(a1, nextTex0Dest);
                call.leave(a3, nextTex0In);
                packetCursor = nextTex0Out;
            }
            if (wide(frameTexIds) != 0)
            {
                const uint32_t texId = element<&GameBss::texId>(texIdCursor);
                element<&Fx::frameTexIds>(texFlagAt) = texId;
                const uint32_t textureInfo4 = element<&GameBss::textureInfo>(textureEntry);
                call.leave(t1, textureInfo4);
            }
        nextTex0:
            {
                const uint32_t countShifted = call.reg(t1) << 16;
                const uint32_t nextFrame = texFrame + 1;
                const uint32_t frameCount = static_cast<uint32_t>(static_cast<int32_t>(countShifted) >> 16);
                const uint32_t nextFlagAt = texFlagAt + 2;
                moreFrames = static_cast<int64_t>(wide(nextFrame)) < static_cast<int64_t>(wide(frameCount));
                const uint32_t nextTexIdAt = texIdCursor + 2;
                call.leave(v0, moreFrames);
                call.leave(a2, nextTexIdAt);
                call.leave(t0, nextFlagAt);
                texFrame = nextFrame;
            }
            if (wide(moreFrames) == 0)
                break;
            if (call.checkpoint(32, kTex0)) return;
        }
    }
setup:
    {
        const uint32_t sizeUnpackSize = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint32_t textureInfo5 = element<&GameBss::textureInfo>(textureEntry + 0x6);
        const uint32_t sizeUnpackAddr = sizeUnpackSize + 0x120;
        const uint64_t sizeUnpackNum = wide(sizeUnpackAddr) | 0x40000ull;
        const uint32_t textureInfo6 = element<&GameBss::textureInfo>(textureEntry + 0x4);
        const uint64_t sizeUnpackCode = sizeUnpackNum | 0x6d004000ull;
        const uint32_t textureInfo5Minus8 = textureInfo5 - 0x8;
        call.write<uint32_t>(packetCursor, static_cast<uint32_t>(sizeUnpackCode));
        const uint32_t textureInfo6Minus8 = textureInfo6 - 0x8;
        const uint32_t heightField = textureInfo5Minus8 << 16;
        const uint64_t sizeWord = wide(textureInfo6Minus8) | wide(heightField);
        const uint32_t sizeWordAt = packetCursor + 4;
        call.write<uint32_t>(sizeWordAt, static_cast<uint32_t>(sizeWord));
        const uint32_t cornerAt = sizeWordAt + 4;
        call.write<uint32_t>(cornerAt, 0x80008u);
        const uint64_t widthWord = wide(textureInfo6Minus8) | 0x80000ull;
        const uint32_t widthWordAt = cornerAt + 4;
        call.write<uint32_t>(widthWordAt, static_cast<uint32_t>(widthWord));
        const uint64_t heightWord = wide(heightField) | 0x8ull;
        const uint32_t heightWordAt = widthWordAt + 4;
        call.write<uint32_t>(heightWordAt, static_cast<uint32_t>(heightWord));
        as<TexSpritePacketBuildFrame>(call.sp())->firstBatch = 1u;
        const uint32_t heightWord2At = heightWordAt + 4;
        call.write<uint32_t>(heightWord2At, static_cast<uint32_t>(heightWord));
        const uint32_t widthWord2At = heightWord2At + 4;
        call.write<uint32_t>(widthWord2At, static_cast<uint32_t>(widthWord));
        const uint32_t corner2At = widthWord2At + 4;
        call.write<uint32_t>(corner2At, 0x80008u);
        const uint32_t sizeWord2At = corner2At + 4;
        call.write<uint32_t>(sizeWord2At, static_cast<uint32_t>(sizeWord));
        const uint32_t tagWordAt = sizeWord2At + 4;
        call.write<uint32_t>(tagWordAt, 0x60018004u);
        const uint32_t drawSizeAt = tagWordAt + 4;
        count2 = as<Fx>(particleType)->count;
        call.write<uint32_t>(drawSizeAt, f[20]);
        const uint32_t ageBytes = count2 << 1;
        const uint32_t lastAgeByteOffset = count2 + 0x2b3f;
        const uint32_t lastAgeOffset = ageBytes + 0x293e;
        const uint32_t count2Minus1 = count2 - 0x1;
        const uint32_t lastAgeByteAt = particleType + lastAgeByteOffset;
        const uint32_t lastFrameAt = call.sp() + count2Minus1;
        const uint32_t lastAgeAt = particleType + lastAgeOffset;
        const uint32_t afterSizeBlock = drawSizeAt + 4;
        call.leave(v0, lastAgeOffset);
        call.leave(v1, count2);
        call.leave(a0, count2Minus1);
        call.leave(a1, lastAgeByteOffset);
        call.leave64(a2, sizeWord);
        call.leave(a3, sizeUnpackSize);
        call.leave(t0, 0x230000);
        call.leave(t2, 1);
        call.leave(t5, lastFrameAt);
        ageCursor = lastAgeAt;
        packetCursor = afterSizeBlock;
        particlesLeft = count2;
        ageByteRead = lastAgeByteAt;
    }
    if (static_cast<int64_t>(wide(count2)) <= 0)
        goto end;
    {
        const uint32_t vuSpace = 0x2dcu - call.reg(a3);
        const uint32_t spaceSign = vuSpace >> 31;
        const uint32_t mscalAddress2 = 0x798u >> 3;
        const uint32_t spaceRounded = vuSpace + spaceSign;
        as<TexSpritePacketBuildFrame>(call.sp())->mscalAddress = mscalAddress2;
        as<TexSpritePacketBuildFrame>(call.sp())->frameMask = 0x1f1f0000u;
        const uint32_t halfSpace = static_cast<uint32_t>(static_cast<int32_t>(spaceRounded) >> 1);
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask4 = 0xffff0000u;
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask2 = 0xffff0000u;
        as<TexSpritePacketBuildFrame>(call.sp())->gifTagWord = 0x430000u;
        as<TexSpritePacketBuildFrame>(call.sp())->frameMask = 0x1f1f1f1fu;
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask4 = 0xfffffffcu;
        const uint32_t batchLimit = halfSpace - 0x1;
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask2 = 0xfffffffeu;
        as<TexSpritePacketBuildFrame>(call.sp())->gifTagWord = (sym::shellDestructibles.address + 0x9bd6);
        call.leave64(a0, 0xfffffffffffffffcull);
        call.leave64(a1, 0xfffffffffffffffeull);
        call.leave64(t0, static_cast<uint64_t>((sym::shellDestructibles.address + 0x9bd6)));
        call.leave(t6, batchLimit);
    }
batch:
    call.leave(v0, 6);
    call.leave(v1, 6);
    bozo::div(ctx->hi, ctx->lo, call.reg(t6), 6u);
    if (6ull == 0)
    {
        ctx->pc = 0x1e1718;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batchTag:
    {
        call.write<uint32_t>(packetCursor, 0x6c018000u);
        batchHeaderAt = packetCursor + 4;
        batchHeaderWord = 0x1000106ull;
        const uint32_t count3 = as<Fx>(particleType)->count;
        const uint64_t frameReadAt = call.reg64(t5);
        call.write<uint32_t>(batchHeaderAt + 4, 0x60bb4000u);
        call.write<uint32_t>(batchHeaderAt + 0xc, count3);
        frameUnpackBase = 0x6200c001ull;
        const uint32_t gifTagWord = as<TexSpritePacketBuildFrame>(call.sp())->gifTagWord;
        call.write<uint32_t>(batchHeaderAt + 8, gifTagWord);
        call.leave(v0, count3);
        call.leave64(v1, frameUnpackBase);
        call.leave64(a0, batchHeaderWord);
        frameByteAt.setFull(frameReadAt);
        call.leave(t0, gifTagWord);
        packetCursor = batchHeaderAt;
    }
    call.leave64(a1, ctx->lo);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(particlesLeft.full()));
    call.move(s1, a1);
    if (call.reg64(v0) == 0)
        call.leave64(s1, particlesLeft.full());
    {
        call.write<uint32_t>(batchHeaderAt, call.reg(s1));
        const uint32_t batchCountField = call.reg(s1) << 16;
        const uint32_t frameUnpackAt = batchHeaderAt + 0x10;
        const uint64_t frameUnpackCode = wide(batchCountField) | frameUnpackBase;
        call.write<uint32_t>(frameUnpackAt, static_cast<uint32_t>(batchHeaderWord));
        const uint64_t batchCount = call.reg64(s1);
        const uint32_t afterFrameUnpack = frameUnpackAt + 4;
        call.write<uint32_t>(afterFrameUnpack, static_cast<uint32_t>(frameUnpackCode));
        const uint32_t frameWordsAt = afterFrameUnpack + 4;
        call.leave64(v1, frameUnpackCode);
        frameWordAt = frameWordsAt;
        call.leave64(t0, batchCount);
        packetCursor = frameWordsAt;
        batchCountBits = batchCountField;
    }
    if (call.reg64(s1) != 0)
    {
        call.leave(t1, call.reg(t5) - call.reg(s1));
        paddedBatch = call.reg(s1) + 3;
        ageSkipBytes = call.reg(s1) << 1;
        colorBytes = call.reg(s1) << 2;
        call.leave(t9, ageByteRead - call.reg(s1));
        while (true)
        {
    frameWord:
            {
                const uint32_t alignMask2 = as<TexSpritePacketBuildFrame>(call.sp())->alignMask2;
                wordsLeft = call.reg(t0) - 0x1;
                const uint32_t frameByte0 = call.read<uint8_t>((frameByteAt - 0x3));
                const uint32_t frameByte1At = frameByteAt + alignMask2;
                const uint32_t frameByte2 = call.read<uint8_t>((frameByteAt - 0x1));
                const uint32_t frameByte1 = call.read<uint8_t>(frameByte1At);
                const uint32_t frameByte0High = frameByte0 << 24;
                const uint32_t frameByte3 = call.read<uint8_t>(frameByteAt);
                const uint32_t frameByte2Shifted = frameByte2 << 8;
                const uint32_t frameByte1Shifted = frameByte1 << 16;
                const uint32_t alignMask4 = as<TexSpritePacketBuildFrame>(call.sp())->alignMask4;
                const uint64_t middleBytes = wide(frameByte1Shifted) | wide(frameByte2Shifted);
                const uint64_t outerBytes = wide(frameByte3) | wide(frameByte0High);
                const uint64_t frameWordRaw = outerBytes | middleBytes;
                const uint32_t nextFrameRead = frameByteAt + alignMask4;
                const uint32_t frameMask2 = as<TexSpritePacketBuildFrame>(call.sp())->frameMask;
                const uint64_t frameWordValue = wide(frameMask2) & frameWordRaw;
                call.write<uint32_t>(frameWordAt, static_cast<uint32_t>(frameWordValue));
                const uint32_t nextFrameWord = frameWordAt + 4;
                call.leave64(v0, frameWordValue);
                call.leave(v1, frameMask2);
                call.leave(a0, frameByte2Shifted);
                call.leave(a1, frameByte0High);
                call.leave(a2, nextFrameRead);
                call.leave(a3, nextFrameWord);
                call.leave(t0, wordsLeft);
                call.leave(t2, alignMask4);
            }
            if (wide(wordsLeft) == 0)
                break;
            if (call.checkpoint(32, kFrameWord)) return;
        }
        call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(paddedBatch) >> 2));
    }
    else
    {
    emptyBatch:
        {
            const uint64_t frameReadSaved = call.reg64(t5);
            const uint64_t ageByteReadSaved = ageByteRead.full();
            const uint32_t emptyWords = static_cast<uint32_t>(static_cast<int32_t>(3u) >> 2);
            call.leave(v1, emptyWords);
            call.leave64(t1, frameReadSaved);
            colorBytes = 0;
            paddedBatch = 3;
            ageSkipBytes = 0;
            call.leave64(t9, ageByteReadSaved);
        }
    }
batchColors:
    {
        const uint32_t frameWordBytes = call.reg(v1) << 2;
        const uint32_t colorUnpackAt = packetCursor + frameWordBytes;
        const uint64_t colorUnpackCode = batchCountBits.full() | 0x6e00c002ull;
        call.write<uint32_t>(colorUnpackAt, static_cast<uint32_t>(colorUnpackCode));
        const uint64_t batchFrameEnd = call.reg64(t1);
        const uint32_t out = colorUnpackAt + 4;
        const uint64_t ages = ageCursor.full();
        const uint64_t type2 = particleType.full();
        const uint64_t count4 = call.reg64(s1);
        call.leave64(v0, colorUnpackCode);
        call.leave(v1, frameWordBytes);
        call.leave(a0, out);
        call.leave64(a1, type2);
        call.leave64(a2, ages);
        call.leave(a3, 0xffffffffu);
        call.leave64(t0, count4);
        call.leave64(t5, batchFrameEnd);
        packetCursor = out;
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT5)), &call.ctx->r[t5]);
    packetCursor = packetCursor + colorBytes;
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT9)), &call.ctx->r[t9]);
    if (call.callGuest(8, kLoadColors, kColorsLoaded)) return;
colorsLoaded:
    {
        const uint64_t ageUnpackCode = batchCountBits.full() | 0x6200c003ull;
        call.write<uint32_t>(packetCursor, static_cast<uint32_t>(ageUnpackCode));
        const uint64_t batchCountSaved = call.reg64(s1);
        const uint32_t ageWordsAt = packetCursor + 4;
        const uint64_t ageByteReadAt = ageByteRead.full();
        call.leave64(v0, ageUnpackCode);
        call.leave64(a3, ageByteReadAt);
        call.leave64(t0, batchCountSaved);
        call.leave(t2, 0xffff0000u);
        call.leave(t3, 0xffff0000u);
        call.leave(t4, 0x3030000);
        packetCursor = ageWordsAt;
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    call.move(t1, s0);
    call.leave64(t4, call.reg64(t4) | 0x303ull);
    call.leave64(t2, call.reg64(t2) | 0xfffcull);
    ageCursor = ageCursor - ageSkipBytes;
    call.leave64(t3, call.reg64(t3) | 0xfffeull);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT5)), &call.ctx->r[t5]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT9)), &call.ctx->r[t9]);
    if (ageWordsRemaining.full() != 0)
    {
        ageByteAt.setFull(call.reg64(fp));
        while (true)
        {
    ageWord:
            {
                const uint32_t ageByte1At = call.reg(a3) + call.reg(t3);
                const uint32_t ageByte0 = call.read<uint8_t>((ageByteAt - 0x3));
                const uint32_t ageByte1 = call.read<uint8_t>(ageByte1At);
                ageWordsLeft = ageWordsRemaining - 0x1;
                const uint32_t ageByte2 = call.read<uint8_t>((ageByteAt - 0x1));
                const uint32_t ageByte0High = ageByte0 << 24;
                const uint32_t ageByte3 = call.read<uint8_t>(ageByteAt);
                const uint32_t ageByte1Shifted = ageByte1 << 16;
                const uint32_t ageByte2Shifted = ageByte2 << 8;
                const uint32_t nextAgeRead = ageByteAt + call.reg(t2);
                const uint64_t ageOuterBytes = wide(ageByte3) | wide(ageByte0High);
                const uint64_t ageMiddleBytes = wide(ageByte1Shifted) | wide(ageByte2Shifted);
                const uint64_t ageWordRaw = ageOuterBytes | ageMiddleBytes;
                const uint32_t nextAgeByte1At = call.reg(a3) + call.reg(t2);
                const uint64_t ageWordValue = call.reg64(t4) & ageWordRaw;
                call.write<uint32_t>(ageWordAt, static_cast<uint32_t>(ageWordValue));
                const uint32_t nextAgeWord = ageWordAt + 4;
                call.leave64(v0, ageWordValue);
                call.leave64(v1, ageMiddleBytes);
                call.leave(a0, ageByte2Shifted);
                call.leave(a1, ageByte0High);
                call.leave(a2, nextAgeRead);
                call.leave(a3, nextAgeByte1At);
                call.leave(t0, ageWordsLeft);
                call.leave(t1, nextAgeWord);
            }
            if (wide(ageWordsLeft) == 0)
                break;
            if (call.checkpoint(32, kAgeWord)) return;
        }
    }
batchEnd:
    {
        const uint32_t ageWordCount = static_cast<uint32_t>(static_cast<int32_t>(paddedBatch) >> 2);
        const uint32_t ageWordBytes = ageWordCount << 2;
        const uint32_t strowAt = packetCursor + ageWordBytes;
        call.write<uint32_t>(strowAt, 0x1000404u);
        const uint64_t nextAgeByteRead = call.reg64(t9);
        const uint32_t flushaAt = strowAt + 4;
        call.write<uint32_t>(flushaAt, 0x13000000u);
        const uint32_t mscalAt = flushaAt + 4;
        firstBatch = as<TexSpritePacketBuildFrame>(call.sp())->firstBatch;
        const uint32_t afterBatch = mscalAt + 4;
        call.leave64(v0, 0x1000404ull);
        call.leave(v1, ageWordBytes);
        call.leave(a0, mscalAt);
        call.leave(a1, firstBatch);
        packetCursor = afterBatch;
        ageByteRead.setFull(nextAgeByteRead);
    }
    if (wide(firstBatch) != 0)
    {
        {
            const uint32_t mscalAddress = as<TexSpritePacketBuildFrame>(call.sp())->mscalAddress;
            const uint64_t mscalCode = wide(mscalAddress) | 0x14000000ull;
            call.leave(v0, 0x14000000);
            call.leave64(v1, mscalCode);
            call.leave(t0, mscalAddress);
        }
    }
    else
    {
    continueBatch:
        call.leave(v1, 0x17000000);
    }
start:
    call.leave(a1, 6);
    call.write<uint32_t>(call.reg(a0), call.reg(v1));
    bozo::div(ctx->hi, ctx->lo, call.reg(t6), 6u);
    if (6ull == 0)
    {
        ctx->pc = 0x1e1968;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
nextBatch:
    call.leave64(v0, ctx->lo);
    particlesLeft = particlesLeft - call.reg(v0);
    as<TexSpritePacketBuildFrame>(call.sp())->firstBatch = 0;
    if (static_cast<int64_t>(particlesLeft.full()) > 0)
    {
        if (call.checkpoint(32, kBatch)) return;
        goto batch;
    }
end:
    {
        const uint32_t packet3 = as<TexSpritePacketBuildFrame>(call.sp())->packet;
        const uint32_t fx4 = packetCursor - 0x4;
        call.write<uint32_t>(fx4 + 4, 0);
        const uint32_t fx4MinusPacket3 = fx4 - packet3;
        call.write<uint32_t>(fx4 + 8, 0);
        as<Fx>(fx4 + 0xc)->packet[0].x = 0;
        const uint32_t packetQwords = static_cast<uint32_t>(static_cast<int32_t>(fx4MinusPacket3) >> 4);
        const uint64_t dmaRetTag = wide(packetQwords) | 0x60000000ull;
        const uint64_t savedRa = as<TexSpritePacketBuildFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<TexSpritePacketBuildFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<TexSpritePacketBuildFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<TexSpritePacketBuildFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<TexSpritePacketBuildFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<TexSpritePacketBuildFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<TexSpritePacketBuildFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<TexSpritePacketBuildFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<TexSpritePacketBuildFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<TexSpritePacketBuildFrame>(call.sp())->savedS0;
        f[20] = as<TexSpritePacketBuildFrame>(call.sp())->savedF20;
        as<Fx>(packet3)->packet[0].x = static_cast<uint32_t>(dmaRetTag);
        call.leave64(v0, dmaRetTag);
        call.leave(v1, 0x60000000);
        call.leave(t0, packet3);
        packetCursor.setFull(savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        particleType.setFull(savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x210);
    return;
}
TMB_RESUMES(0x1e12d8, 0x1e1400u, 0x1e1430u, 0x1e144cu, 0x1e1470u, 0x1e1494u, 0x1e14c0u, 0x1e14c8u, 0x1e14ccu, 0x1e14f0u, 0x1e1568u, 0x1e1598u, 0x1e15b4u, 0x1e1708u, 0x1e171cu, 0x1e17b0u, 0x1e1808u, 0x1e1820u, 0x1e186cu, 0x1e18c0u, 0x1e1908u, 0x1e1954u, 0x1e1958u, 0x1e196cu, 0x1e197cu);
TMB_PORT_ORIGINAL(0x1e12d8);
// void linePacketInit(_ParticleType *type): builds the line particles' VIF1 packet header in the type's packet
// buffer (type +0xc rounded down to 16, t6) and the VU1 constants. type +0x2e74 = the per-type quadword budget
// (the word after maxParticles, 0x687994). Header: +8 FLUSH (0x11000000), +0xc DIRECT 2 (0x50000002), then the GIF
// tag 0x1000000000008001 / 0xe (A+D) and the pair ALPHA_1 (0x42) = type +0x2e58. Then UNPACK V4-32 (0x6c004208 | n <<
// 16, to VU address 0x208 with TOPS) of the n = colors + 1 colours (at most 16; else the budget word) from
// colorSequenceMap[type +0x2e50 - 1 ..]: each (r, g, b, a) as floats, a = 0 past type +0x2e4c colours; +0x2e68 = 0.
// Then UNPACK (0x6c010218, or 0x6c050218 with a matrix: type +0x2d6c) of the constants: the GIF tag
// (0x40240000c000... as stored: 0, 0x4024c000, 0x5151, 0), and (colors - 1) / the scale (type +0x2e2a, a halfword) as a
// float (the unsigned conversion the compiler makes for negative counts); with a matrix, its three rows (w = 0) and
// the position (type +0x2d68, w = 1.0). The buffer is padded with zero words to the next quadword boundary (+0x2e60 =
// the end), and the DMA tag's address word (t6 +4) = end + 0x1000; its +4/+8 cleared; +0x2e64 = end + 0x1010. t3 =
// type, t0 the cursor, t1 the colour count, a2 the colour source, a3 the colour target.
TMB_ROUTINE(0x1e09b8, "linePacketInit__FP13_ParticleType", calls, none)
{
    uint32_t alpha2;
    uint32_t colorCount2;
    uint32_t colorSequence;
    uint32_t red;
    uint32_t colorCount3;
    uint32_t fxQuadword;
    uint32_t cursorBelowAligned;
    uint64_t fx;
    uint32_t maxParticles2;
    uint32_t afterUnpackCode;
    uint32_t nextAligned;
    uint64_t matrixConstUnpack;
    uint32_t colorCount3Minus1;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, colorCount = 9, t2 = 10, type = 11, t4 = 12, t5 = 13, header = 14
    };
    enum : uint32_t
    {
        kColorLoop = 0x1e0a90, kMatrixLoop = 0x1e0bc8, kPadLoop = 0x1e0c48, kColorRgb = 0x1e0ab4, kNoColors = 0x1e0b08, kConstants = 0x1e0b18, kCountUnsigned = 0x1e0b78, kScale = 0x1e0b94, kPad = 0x1e0c1c, kTail = 0x1e0c68
    };
    const RegVar padEnd{call, a1}; // a1, role 8
    const RegVar colorDestAt{call, a3}; // a3, role 1
    const RegVar quadDestAt{call, a3}; // a3, role 3,4
    const RegVar unpackCodeAt{call, t0}; // t0, role 2
    const RegVar constQuadAt{call, t0}; // t0, role 5
    const RegVar padCursor{call, t0}; // t0, role 9,10
    const RegVar colorIndex{call, t2}; // t2, role 1
    const RegVar drawMatrixAt{call, t4}; // t4, role 2
    const RegVar typeLifetime{call, t5}; // t5, role 2
    const RegVar colorsFit{call, v1}; // v1, role 4
    const RegVar moreColors{call, v1}; // v1, role 5
    const RegVar sequenceMap{call, a2}; // a2, role 1
    const RegVar particleType{call, type}; // type
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kColorLoop:
        goto colorLoop;
    case kColorRgb:
        goto colorRgb;
    case kNoColors:
        goto noColors;
    case kConstants:
        goto constants;
    case kCountUnsigned:
        goto countUnsigned;
    case kScale:
        goto scale;
    case kMatrixLoop:
        goto matrixLoop;
    case kPad:
        goto pad;
    case kPadLoop:
        goto padLoop;
    case kTail:
        goto tail;
    default:
        return;
    }
    call.move(type, a0);
    {
        maxParticles2 = element<&GameBss::maxParticles>(0x680000u + 0x7994); // maxParticles+0x4
        call.leave(v0, 0xffff0000u);
        call.leave(v1, 0x680000);
        call.leave(a1, maxParticles2);
    }
    call.leave(a0, particleType + 0xc);
    {
        fx = call.reg64(a0) & 0xfffffffffffffff0ull;
        // type: fx Fx
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave(v1, 0x50000000);
        call.leave64(t0, fx);
    }
    as<Fx>(particleType)->capacity = maxParticles2;
    {
        as<Fx>(static_cast<uint32_t>(fx))->packet[0].z = 0x11000000u;
        as<Fx>(static_cast<uint32_t>(fx))->packet[0].w = 0x50000002u;
        const uint32_t fx2 = static_cast<uint32_t>(fx) + 0x10;
        as<Fx>(static_cast<uint32_t>(fx))->packet[1].x = 0x8001u;
        element<&Fx::packet>(fx2).z = 0xeu;
        element<&Fx::packet>(fx2).y = 0x10000000u;
        element<&Fx::packet>(fx2).w = 0;
        call.leave(v0, fx2);
        call.leave(v1, 0x42);
        call.leave(a0, 0x6c000000);
        call.leave(a1, 0x10);
    }
    call.move(header, t0);
    call.leave64(a0, 0x6c000000ull | 0x4208ull);
    alpha2 = as<Fx>(particleType)->alpha;
    call.leave(v0, alpha2);
    colorIndex = 0;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].z = 0x42u;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].x = alpha2;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].y = 0;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].w = 0;
    unpackCodeAt = static_cast<uint32_t>(fx) + 0x30;
    sequenceMap = sdata->colorSequenceMap;
    colorCount2 = as<Fx>(particleType)->colorCount;
    call.leave(v0, colorCount2);
    as<Fx>(particleType)->texList = 0;
    call.leave(colorCount, colorCount2 + 1);
    colorsFit = call.reg64(colorCount) < 0x11ull;
    if (colorsFit.full() == 0)
        call.leave64(colorCount, 0x10ull);
    call.leave(v0, call.reg(colorCount) << 16);
    {
        const uint64_t colorUnpackCode = call.reg64(v0) | call.reg64(a0);
        as<Fx>(unpackCodeAt - 0x30)->packet[3].x = static_cast<uint32_t>(colorUnpackCode);
        afterUnpackCode = unpackCodeAt + 4;
        call.leave64(v0, colorUnpackCode);
        call.leave(t0, afterUnpackCode);
    }
    // type: t0 Fx 0x34
    colorSequence = as<Fx>(particleType)->colorSequence;
    {
        const uint64_t colorTarget = wide(afterUnpackCode);
        const uint32_t sequenceOffset = colorSequence << 2;
        const uint32_t sequenceIndexOffset = sequenceOffset - 0x4;
        const uint32_t colorSource = sequenceMap + sequenceIndexOffset;
        call.leave(v0, sequenceIndexOffset);
        call.leave(a2, colorSource);
        colorDestAt.setFull(colorTarget);
    }
    if (static_cast<int64_t>(call.reg64(colorCount)) <= 0)
        goto noColors;
    call.leave(a0, as<Fx>(particleType)->colorCount);
    call.leave(a1, call.reg(colorCount) << 4);
    call.leave(t4, as<Fx>(particleType)->drawMatrix);
    call.leave(t5, as<Fx>(particleType)->lifetime);
colorLoop:
    call.leave(v0, colorIndex.full() < call.reg64(a0));
    if (call.reg64(v0) == 0)
    {
        as<FxQuadword>(colorDestAt + 0xc)->x = 0;
    }
    else
    {
        const uint32_t particleColor = call.reg(a2) + 4;
        // type: particleColor ParticleColor
        const uint32_t alpha = as<ParticleColor>(particleColor)->alpha;
        {
            const uint32_t alphaInt = alpha;
            const uint32_t alphaFloat = bozo::ps2f::fromInt(alphaInt);
            as<FxQuadword>(colorDestAt + 0xc)->x = alphaFloat;
            f[0] = alphaFloat;
        }
        call.leave(a2, particleColor);
    }
colorRgb:
    red = as<ParticleColor>(call.reg(a2))->red;
    call.leave(v0, red);
    call.leave(t2, colorIndex + 1);
    moreColors = static_cast<int64_t>(call.reg64(t2)) < static_cast<int64_t>(call.reg64(colorCount));
    {
        {
            const uint32_t redInt = red;
            const uint32_t redFloat = bozo::ps2f::fromInt(redInt);
            as<FxQuadword>(colorDestAt - 0x4)->y = redFloat;
        }
        const uint32_t green = as<ParticleColor>(call.reg(a2))->green;
        {
            const uint32_t greenInt = green;
            const uint32_t greenFloat = bozo::ps2f::fromInt(greenInt);
            as<FxQuadword>(colorDestAt - 0x4)->z = greenFloat;
        }
        const uint32_t blue = as<ParticleColor>(call.reg(a2))->blue;
        {
            const uint32_t blueInt = blue;
            const uint32_t blueFloat = bozo::ps2f::fromInt(blueInt);
            as<FxQuadword>(colorDestAt - 0x4)->w = blueFloat;
            f[0] = blueFloat;
        }
        const uint32_t nextColorTarget = colorDestAt + 0x10;
        call.leave(v0, blue);
        call.leave(a3, nextColorTarget);
    }
    if (moreColors.full() != 0) { if (call.checkpoint(32, kColorLoop)) { return; } goto colorLoop; }
    call.leave(a0, 0x6c010000);
    goto constants;
noColors:
    drawMatrixAt = call.read<uint32_t>(particleType + 0x2d6c);
    call.leave(a1, call.reg(colorCount) << 4);
    typeLifetime = call.read<uint16_t>((particleType + 0x2e2a));
    call.leave(a0, 0x6c010000);
constants:
    {
        fxQuadword = call.reg(t0) + call.reg(a1);
        matrixConstUnpack = 0x6c050218ull;
        const uint64_t constUnpackCode = call.reg64(a0) | 0x218ull;
        call.leave64(v0, matrixConstUnpack);
        call.leave64(a0, constUnpackCode);
        call.leave(a1, fxQuadword);
        call.leave(t0, fxQuadword);
    }
    if (drawMatrixAt.full() != 0)
        call.leave64(a0, matrixConstUnpack);
    {
        as<FxQuadword>(fxQuadword - 0x4)->y = call.reg(a0);
        const uint32_t fxQuadword2 = fxQuadword + 4;
        as<FxQuadword>(fxQuadword2 - 0x8)->w = 0x4024c000u;
        as<FxQuadword>(fxQuadword2 + 0x8)->x = 0x5151u;
        as<FxQuadword>(fxQuadword2 - 0x8)->z = 0;
        as<FxQuadword>(fxQuadword2 + 0x8)->y = 0;
        call.leave(v0, 0x5151);
        call.leave64(v1, 0x4024c000ull);
        constQuadAt = fxQuadword2;
    }
    colorCount3 = as<Fx>(particleType)->colorCount;
    {
        colorCount3Minus1 = colorCount3 - 0x1;
        const uint32_t countMinus1Half = colorCount3Minus1 >> 1;
        call.leave(v0, colorCount3Minus1);
        call.leave(v1, countMinus1Half);
    }
    if (static_cast<int64_t>(wide(colorCount3Minus1)) >= 0)
    {
        f[1] = bozo::ps2f::fromInt(colorCount3Minus1);
        call.leave(v0, typeLifetime << 16);
    }
    else
    {
    countUnsigned:
        {
            const uint64_t countLowBit = call.reg64(v0) & 0x1ull;
            const uint64_t roundedHalf = countLowBit | call.reg64(v1);
            {
                const uint32_t halfSpanInt = static_cast<uint32_t>(roundedHalf);
                const uint32_t halfSpanFloat = bozo::ps2f::fromInt(halfSpanInt);
                const uint32_t colorSpanFloat = bozo::fadd(ctx, halfSpanFloat, halfSpanFloat);
                f[1] = colorSpanFloat;
            }
            const uint32_t lifetimeShifted = typeLifetime << 16;
            call.leave(v0, lifetimeShifted);
        }
    }
scale:
    {
        const uint32_t lifetimeValue = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 16);
        {
            const uint32_t lifetimeInt = lifetimeValue;
            const uint32_t lifetimeFloat = bozo::ps2f::fromInt(lifetimeInt);
            const uint32_t colorStep = bozo::fdiv(ctx, f[1], lifetimeFloat);
            as<FxQuadword>(constQuadAt - 0x8)->z = colorStep;
            f[0] = colorStep;
        }
        const uint32_t afterScale = constQuadAt + 0x10;
        call.leave(v0, lifetimeValue);
        call.leave(t0, afterScale);
    }
    if (drawMatrixAt.full() == 0)
        goto pad;
    quadDestAt.setFull(call.reg64(t0));
    call.leave(colorCount, call.read<uint32_t>(particleType + 0x2d68));
    call.leave(a1, quadDestAt + 0x40);
    call.move(a2, t4);
    // type: a2 Matrix4
    call.leave(t0, 2);
matrixLoop:
    // type: a3 QwData
    // type: a2 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->x);
    call.leave(t0, call.reg(t0) - 0x1);
    call.write<uint32_t>(quadDestAt, f[0]);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->y);
    call.write<uint32_t>(quadDestAt + 4, f[1]);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->z);
    call.write<uint32_t>(quadDestAt + 0xc, 0);
    call.leave(a2, call.reg(a2) + 0x10);
    call.write<uint32_t>(quadDestAt + 8, f[0]);
    quadDestAt = quadDestAt + 0x10;
    if (static_cast<int64_t>(call.reg64(t0)) >= 0) { if (call.checkpoint(32, kMatrixLoop)) { return; } goto matrixLoop; }
    // type: a3 QwData
    f[1] = call.read<uint32_t>(call.reg(colorCount));
    {
        const uint64_t constantsEnd = call.reg64(a1);
        f[2] = 0x3f800000u;
        call.write<uint32_t>(quadDestAt, f[1]);
        call.leave(at, 0x3f800000);
        padCursor.setFull(constantsEnd);
    }
    f[0] = call.read<uint32_t>(call.reg(colorCount) + 4);
    call.write<uint32_t>(quadDestAt + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(colorCount) + 8);
    call.write<uint32_t>(quadDestAt + 0xc, 0x3f800000u);
    call.write<uint32_t>(quadDestAt + 8, f[1]);
pad:
    {
        const uint32_t cursorPlus12 = padCursor + 0xc;
        const uint64_t alignedEnd = wide(cursorPlus12) & 0xfffffffffffffff0ull;
        cursorBelowAligned = padCursor.full() < alignedEnd;
        nextAligned = static_cast<uint32_t>(alignedEnd) + 0x10;
        call.leave(v0, nextAligned);
        call.leave(v1, cursorPlus12);
        call.leave(a0, cursorBelowAligned);
        call.leave64(a1, alignedEnd);
    }
    if (wide(cursorBelowAligned) == 0)
        padEnd.setFull(wide(nextAligned));
    call.leave(v1, padCursor.full() < padEnd.full());
    if (call.reg64(v1) == 0)
    {
        call.write<uint32_t>(particleType + 0x2e60, padCursor);
        goto tail;
    }
padLoop:
    {
        call.write<uint32_t>(padCursor, 0);
        const uint32_t nextPadWord = padCursor + 4;
        const uint32_t morePadding = wide(nextPadWord) < padEnd.full();
        call.leave(v0, morePadding);
        padCursor = nextPadWord;
    }
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kPadLoop)) { return; } goto padLoop; }
    as<Fx>(particleType)->positions = padCursor;
tail:
    call.leave(t0, padCursor + 0x1000);
    as<Fx>(call.reg(header))->packet[0].y = call.reg(t0);
    call.write<uint32_t>(call.reg(t0) + 4, 0);
    call.write<uint32_t>(call.reg(t0) + 8, 0);
    call.leave(t0, call.reg(t0) + 0x10);
    as<Fx>(particleType)->velocities = call.reg(t0);
    return;
}
TMB_RESUMES(0x1e09b8, 0x1e0a90u, 0x1e0ab4u, 0x1e0b08u, 0x1e0b18u, 0x1e0b78u, 0x1e0b94u, 0x1e0bc8u, 0x1e0c1cu, 0x1e0c48u, 0x1e0c68u);

// void spritePacketBuild(_ParticleType *type): builds the sprite particles' VIF1 packet in the type's buffer (type
// +0xc rounded down to 16, kept at sp +0). The first quadword is the DMA tag (its word 0, 0x60000000 | quadwords = a
// RET tag, is written last); +0xc UNPACK (0x6c000000 | the microcode's size s6 = (dmaTriStripCode - SfxWorldToScreen
// Location) / 16 | type +0x2e70 << 16) then: DIRECT 2 (0x50000002), a GIF tag (0x1000000000008001 / 0xe: A+D) with the
// pair ALPHA_1 (0x42) = type +0x2e58; STCYCL/UNPACK 0x6d004000 | 0x40000 | s6 + 0x120 and the texture's UV corners
// from TextureInfo[type +0x2e48] (+4/+6 less 8, the 0x80000 | 8 offsets) as eight words; loadMatrixIfNecessary(cursor,
// type, 5, 5) adds the matrix; UNPACK 0x6c028000 then the TEX0_1 pair (texId[TextureInfo +2] into type +0x2c40; the
// register 0x800e, or 0xe for ALPHA 0x44, with TEX flags 0x8000 when a matrix was loaded | type +0x2e70) and the TEX0
// words from TEX0[...] (8 bytes) with 6; +0x2e68 = that point. Then the sprites, in batches of (0x2dc - s6) / 2 - 3
// over 5 (per VU1 buffer) (division by zero traps as the original's break 7): per batch UNPACK 0x6c018000 | parity
// (t7), the GIF tag (n | 0x50ab4000 or 0x50bb4000 for ALPHA 0x44, 0x43431 regs), MSCNT-style codes 0x01000105 and
// 0x6e00c000 | n << 16 | parity + 1, loadColors(cursor, type, colours, -1, n) (t6 = type + 0x293e + 2 * count), UNPACK
// 0x62004000 | n << 16 | parity + 2 and the n packed byte colours from type + 0x2b3f + count (r, g, b, a masked with
// 0x03030303 as the original does), STCYCL 0x01000404, FLUSHA 0x13000000, then MSCAL 0x14000000 | (0x390 >> 3) for the
// first batch or MSCNT 0x17000000 after; parity flips to 0. Last the end: three zero words and the RET tag. s5 =
// type, s4 the cursor, s3 the sprites left, s6 the microcode size then the batch base, s7 = 5, fp = 0x43431, t7 the
// parity (kept in sp +0x20 across calls), s1 the batch size.
TMB_ROUTINE(0x1e0db8, "spritePacketBuild__FP13_ParticleType", calls, none)
{
    uint64_t directCode;
    uint32_t lastByteColorOffset;
    uint64_t cycleCode;
    uint64_t fx;
    uint32_t packet2;
    uint64_t batchCountField;
    uint32_t microcodeQwords;
    uint32_t sizeUnpackAddr;
    uint64_t sizeUnpackNum;
    uint64_t sizeWord;
    uint32_t texId2;
    uint64_t alignMask;
    uint64_t colorUnpackBase;
    uint64_t colorUnpackCode;
    uint64_t byteColorUnpackCode;
    uint32_t byteColorWordBytes;
    uint32_t countBytes;
    uint32_t heightField;
    uint32_t lastAgeOffset;
    uint64_t sizeUnpackBase;
    uint32_t textureInfo2Minus8;
    uint64_t stcyclCode;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, spritesLeft = 19, cursor = 20, type = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kLoadColors = 0x1e07e8, kLoadMatrixIfNecessary = 0x1e0908, kMatrixAdded = 0x1e0f68, kColorsLoaded = 0x1e1128, kByteColorLoop = 0x1e1190, kBatchLoop = 0x1e1078, kBatchDivided = 0x1e108c, kBatchTag = 0x1e10bc, kNoByteColors = 0x1e11dc, kBatchEnd = 0x1e11e8, kContinueBatches = 0x1e122c, kNextBatch = 0x1e1230, kBatchDone = 0x1e1240, kEnd = 0x1e1250
    };
    const RegVar colorByteAt{call, a2}; // a2, role 16
    const RegVar colorWordAt{call, t1}; // t1, role 10
    const RegVar matrixWordsAdded{call, v0}; // v0, role 11
    const RegVar textureInfoTable{call, v1}; // v1, role 7
    const RegVar alphaMode{call, v1}; // v1, role 21
    const RegVar texIdTable{call, a0}; // a0, role 11
    const RegVar tex0Table{call, a0}; // a0, role 13
    const RegVar packetStart{call, a0}; // a0, role 30
    const RegVar textureIndex{call, s0}; // s0, role 1
    const RegVar textureInfoBase{call, s0}; // s0, role 2
    const RegVar microcodeSize{call, s6}; // s6, role 1
    const RegVar packetCursor{call, cursor}; // cursor
    const RegVar spritesRemaining{call, spritesLeft}; // spritesLeft
    const RegVar particleType{call, type}; // type
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0xd0, {{type, 0x80}, {s6, 0x90}, {cursor, 0x70}, {spritesLeft, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s0, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kMatrixAdded:
        goto matrixAdded;
    case kBatchLoop:
        goto batchLoop;
    case kBatchDivided:
        goto batchDivided;
    case kBatchTag:
        goto batchTag;
    case kColorsLoaded:
        goto colorsLoaded;
    case kByteColorLoop:
        goto byteColorLoop;
    case kNoByteColors:
        goto noByteColors;
    case kBatchEnd:
        goto batchEnd;
    case kContinueBatches:
        goto continueBatches;
    case kNextBatch:
        goto nextBatch;
    case kBatchDone:
        goto batchDone;
    case kEnd:
        goto end;
    default:
        return;
    }
    call.open64(0xd0, {{type, 0x80}, {s6, 0x90}, {cursor, 0x70}, {spritesLeft, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s0, 0x30}});
    {
        alignMask = 0xfffffffffffffff0ull;
        call.leave64(v0, alignMask);
    }
    call.move(type, a0);
    call.leave(v1, particleType + 0xc);
    {
        fx = call.reg64(v1) & alignMask;
        // type: fx Fx
        as<SpritePacketBuildFrame>(call.sp())->packet = static_cast<uint32_t>(fx);
        microcodeQwords = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        as<Fx>(static_cast<uint32_t>(fx))->packet[0].x = 0;
        call.leave(v0, 0x230010u);
        call.leave64(v1, fx);
        call.leave(a0, 0x80u);
        call.leave(s2, 0xe);
        microcodeSize = microcodeQwords;
    }
    spritesRemaining = 0x10000000;
    as<Fx>(static_cast<uint32_t>(fx))->packet[0].y = 0;
    call.leave(a2, 0x8001);
    as<Fx>(static_cast<uint32_t>(fx))->packet[0].z = 0;
    call.leave(s1, 1);
    call.leave(v1, 0x6c000000);
    call.leave(t2, 0x42);
    call.leave(v0, call.read<uint8_t>((particleType + 0x2e70)));
    {
        const uint64_t unpackBase = wide(microcodeQwords) | 0x6c000000ull;
        const uint32_t packet = as<SpritePacketBuildFrame>(call.sp())->packet;
        sizeUnpackAddr = microcodeQwords + 0x120;
        const uint32_t countField = call.reg(v0) << 16;
        packet2 = as<SpritePacketBuildFrame>(call.sp())->packet;
        const uint64_t unpackCode = wide(countField) | unpackBase;
        as<Fx>(packet)->packet[0].w = static_cast<uint32_t>(unpackCode);
        call.leave64(v0, unpackCode);
        call.leave64(v1, unpackBase);
        call.leave(a0, packet2);
        call.leave(a1, packet);
        call.leave(t0, sizeUnpackAddr);
        call.leave(t1, 0x80000);
    }
    packetCursor = packet2 + 0x10;
    call.leave(a0, 0x50000000);
    call.leave(a1, 0x40000);
    call.leave(v0, as<Fx>(particleType)->count);
    {
        directCode = 0x50000002ull;
        sizeUnpackNum = wide(sizeUnpackAddr) | 0x40000ull;
        countBytes = call.reg(v0) << 4;
        sizeUnpackBase = 0x6d004000ull;
        call.leave(v0, countBytes);
        call.leave64(v1, sizeUnpackBase);
        call.leave64(a0, directCode);
        call.leave64(t0, sizeUnpackNum);
    }
    packetCursor = packetCursor + countBytes;
    call.leave64(t0, sizeUnpackNum | sizeUnpackBase);
    call.write<uint32_t>(packetCursor, 0);
    call.leave(v1, 0x680000);
    call.write<uint32_t>(packetCursor + 0xc, static_cast<uint32_t>(directCode));
    textureInfoTable = 0x680000u + 0x7280; // TextureInfo
    call.write<uint32_t>(packetCursor + 4, 0);
    call.leave(a0, 0x80000);
    call.write<uint32_t>(packetCursor + 8, 0);
    call.leave64(a0, 0x80000ull | 0x8ull);
    packetCursor = packetCursor + 0x10;
    call.leave(t7, 2);
    call.write<uint32_t>(packetCursor, 0x8001u);
    call.move(a1, type);
    call.write<uint32_t>(packetCursor + 4, spritesRemaining);
    call.leave(a2, 5);
    call.write<uint32_t>(packetCursor + 8, 0xeu);
    call.leave(a3, 5);
    call.write<uint32_t>(packetCursor + 0xc, 0);
    packetCursor = packetCursor + 0x10;
    call.leave(v0, as<Fx>(particleType)->alpha);
    call.write<uint32_t>(packetCursor + 8, 0x42u);
    call.write<uint32_t>(packetCursor, call.reg(v0));
    call.write<uint32_t>(packetCursor + 4, 0);
    call.write<uint32_t>(packetCursor + 0xc, 1u);
    packetCursor = packetCursor + 0x10;
    call.write<uint32_t>(packetCursor, call.reg(t0));
    packetCursor = packetCursor + 4;
    textureIndex = as<Fx>(particleType)->texture;
    {
        const uint32_t textureOffset = textureIndex << 3;
        const uint32_t textureInfoAt = textureOffset + textureInfoTable;
        const uint32_t textureInfo = element<&GameBss::textureInfo>(textureInfoAt + 0x6);
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(textureInfoAt + 0x4);
        const uint32_t textureInfoMinus8 = textureInfo - 0x8;
        textureInfo2Minus8 = textureInfo2 - 0x8;
        heightField = textureInfoMinus8 << 16;
        sizeWord = wide(textureInfo2Minus8) | wide(heightField);
        call.leave(v0, heightField);
        call.leave(v1, textureInfo2Minus8);
        call.leave64(t0, sizeWord);
        textureInfoBase = textureInfoAt;
    }
    call.write<uint32_t>(packetCursor, static_cast<uint32_t>(sizeWord));
    call.leave64(v1, wide(textureInfo2Minus8) | 0x80000ull);
    packetCursor = packetCursor + 4;
    call.leave64(v0, wide(heightField) | 0x8ull);
    call.write<uint32_t>(packetCursor, call.reg(a0));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, call.reg(v1));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, call.reg(v0));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, call.reg(v0));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, call.reg(v1));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, call.reg(a0));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, static_cast<uint32_t>(sizeWord));
    packetCursor = packetCursor + 4;
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    call.move(a0, cursor);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    call.leave(a1, element<&GameBss::textureInfo>(textureInfoBase + 0x2));
    call.leave(a2, matrixWordsAdded << 2);
    call.leave(a0, 0x680000);
    call.leave(v1, 0x6c020000);
    packetCursor = packetCursor + call.reg(a2);
    texIdTable = 0x680000u + 0x7dc0; // texId
    call.leave64(v1, 0x6c020000ull | 0x8000ull);
    call.leave(a1, call.reg(a1) << 1);
    call.write<uint32_t>(packetCursor, call.reg(v1));
    {
        const uint32_t texIdAt = call.reg(a1) + texIdTable;
        texId2 = element<&GameBss::texId>(texIdAt);
        call.leave(v1, texId2);
        call.leave(a1, texIdAt);
        call.leave(a2, 0x8000);
    }
    if (matrixWordsAdded.full() == 0)
        call.leave64(a2, 0);
    call.leave(a3, as<Fx>(particleType)->count);
    call.leave(v0, as<Fx>(particleType)->alpha);
    call.leave(a1, 0x800e);
    as<Fx>(particleType)->frameTexIds[0] = texId2;
    packetCursor = packetCursor + 4;
    call.leave64(v0, call.reg64(v0) ^ 0x44ull);
    call.leave64(a2, call.reg64(a2) | call.reg64(a3));
    call.leave(v1, element<&GameBss::textureInfo>(textureInfoBase + 0x2));
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(s2));
    call.leave(a0, 0x680000);
    as<Fx>(packetCursor - 0x4)->packet[0].y = call.reg(s1);
    call.write<uint32_t>(packetCursor + 4, spritesRemaining);
    tex0Table = 0x680000u + 0x79c0; // TEX0
    as<Fx>(packetCursor - 0x2e6c)->capacity = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(a1)));
    call.leave(v1, call.reg(v1) << 3);
    call.write<uint32_t>(packetCursor + 0xc, call.reg(a2));
    call.leave(v1, call.reg(v1) + tex0Table);
    call.leave(v0, element<&GameBss::textureInfo>(textureInfoBase + 0x2));
    packetCursor = packetCursor + 0x10;
    call.leave(a1, element<&GameBss::TEX0>(call.reg(v1)));
    call.leave(a3, 6);
    call.leave(v0, call.reg(v0) << 3);
    as<Fx>(particleType)->texList = packetCursor;
    call.write<uint32_t>(packetCursor, call.reg(a1));
    call.leave(a0, tex0Table + call.reg(v0));
    packetCursor = packetCursor + 4;
    call.leave(v0, element<&GameBss::TEX0>(call.reg(a0) + 0x4));
    call.write<uint32_t>(packetCursor, call.reg(v0));
    packetCursor = packetCursor + 4;
    call.write<uint32_t>(packetCursor, 6u);
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0xc)->packet[0].w = 0;
    packetCursor = packetCursor + 4;
    call.leave(v1, as<Fx>(particleType)->count);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    {
        const uint32_t ageBytes = call.reg(v1) << 1;
        lastByteColorOffset = call.reg(v1) + 0x2b3f;
        lastAgeOffset = ageBytes + 0x293e;
        call.leave(v0, lastAgeOffset);
        call.leave(a0, lastByteColorOffset);
    }
    call.leave(s2, particleType + lastByteColorOffset);
    call.move(spritesLeft, v1);
    call.leave(t6, particleType + lastAgeOffset);
    if (static_cast<int64_t>(spritesRemaining.full()) <= 0)
        goto end;
    {
        const uint32_t vuSpace = 0x2dcu - microcodeSize;
        const uint32_t spaceSign = vuSpace >> 31;
        const uint32_t mscalAddress2 = 0x390u >> 3;
        const uint32_t spaceRounded = vuSpace + spaceSign;
        const uint32_t halfSpace = static_cast<uint32_t>(static_cast<int32_t>(spaceRounded) >> 1);
        as<SpritePacketBuildFrame>(call.sp())->mscalAddress = mscalAddress2;
        const uint32_t batchBase = halfSpace - 0x3;
        call.leave(v0, halfSpace);
        call.leave(v1, mscalAddress2);
        call.leave(a0, spaceSign);
        call.leave(s6, batchBase);
        call.leave(s7, 5);
        call.leave64(fp, 0x43431ull);
    }
batchLoop:
    bozo::div(ctx->hi, ctx->lo, call.reg(s6), call.reg(s7));
    {
        call.leave64(v0, 0x6c018000ull);
    }
    if (call.reg64(s7) == 0)
    {
        ctx->pc = 0x1e1088;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batchDivided:
    call.leave64(v0, call.reg64(t7) | call.reg64(v0));
    call.leave(a0, 0x44);
    as<Fx>(packetCursor - 0x101c)->packet[257].w = call.reg(v0);
    packetCursor = packetCursor + 4;
    alphaMode = as<Fx>(particleType)->alpha;
    call.leave64(a1, ctx->lo);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(spritesRemaining.full()));
    call.move(s1, a1);
    if (call.reg64(v0) == 0)
        call.leave64(s1, spritesRemaining.full());
    call.leave(v0, 0x50ab0000);
    if (alphaMode.full() == 0x44ull)
    {
        call.leave(v0, 0x50bb0000);
    }
batchTag:
    as<Fx>(packetCursor - 0x1024)->packet[258].y = call.reg(s1);
    call.leave64(v0, call.reg64(v0) | 0x4000ull);
    as<Fx>(packetCursor - 0x1024)->packet[258].w = call.reg(fp);
    as<Fx>(packetCursor - 0x2e60)->velocities = call.reg(v0);
    as<Fx>(packetCursor - 0x1058)->packet[262].y = 0;
    {
        const uint32_t colorParity = call.reg(t7) + 1;
        const uint32_t batchCountShifted = call.reg(s1) << 16;
        batchCountField = wide(batchCountShifted) | 0x8000ull;
        cycleCode = 0x1000105ull;
        colorUnpackBase = wide(colorParity) | 0x6e000000ull;
        call.leave64(v0, colorUnpackBase);
        call.leave(v1, 0x6e000000);
        call.leave64(a0, cycleCode);
        call.leave64(s0, batchCountField);
    }
    packetCursor = packetCursor + 0x10;
    as<Fx>(packetCursor - 0x103c)->packet[259].w = static_cast<uint32_t>(cycleCode);
    {
        const uint64_t colorUnpackNum = colorUnpackBase | batchCountField;
        colorUnpackCode = colorUnpackNum | 0x4000ull;
        call.leave64(v0, colorUnpackCode);
    }
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0x104c)->packet[260].w = static_cast<uint32_t>(colorUnpackCode);
    call.move(a2, t6);
    packetCursor = packetCursor + 4;
    call.move(a1, type);
    call.move(a0, cursor);
    call.leave(a3, 0xffffffff);
    call.move(t0, s1);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    if (call.callGuest(8, kLoadColors, kColorsLoaded)) return;
colorsLoaded:
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    call.leave(v1, 0x62000000);
    call.leave(a0, call.reg(s1) << 2);
    call.leave(t4, 0x3030000);
    call.leave(v0, call.reg(t7) + 2);
    packetCursor = packetCursor + call.reg(a0);
    {
        const uint64_t byteUnpackBase = call.reg64(v0) | 0x62000000ull;
        const uint64_t byteUnpackNum = byteUnpackBase | call.reg64(s0);
        const uint32_t ageBytesUsed = call.reg(s1) << 1;
        byteColorUnpackCode = byteUnpackNum | 0x4000ull;
        call.leave64(v0, byteColorUnpackCode);
        call.leave(v1, ageBytesUsed);
        call.leave(t2, 0xffff0000u);
        call.leave(t3, 0xffff0000u);
    }
    as<Fx>(packetCursor - 0x107c)->packet[263].w = static_cast<uint32_t>(byteColorUnpackCode);
    call.move(a2, s2);
    packetCursor = packetCursor + 4;
    call.leave64(t4, 0x3030000ull | 0x303ull);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    colorWordAt.setFull(call.reg64(cursor));
    call.leave64(t3, call.reg64(t3) | 0xfffcull);
    call.leave64(t2, call.reg64(t2) | 0xfffeull);
    call.leave(t6, call.reg(t6) - call.reg(v1));
    call.move(a3, s1);
    if (call.reg64(s1) == 0)
        goto noByteColors;
    call.leave(t5, call.reg(s2) - call.reg(s1));
    call.leave(t0, call.reg(s1) + 3);
byteColorLoop:
    {
        const uint32_t byte1At = colorByteAt + call.reg(t2);
        const uint32_t byte0 = call.read<uint8_t>((colorByteAt - 0x3));
        const uint32_t byte1 = call.read<uint8_t>(byte1At);
        const uint32_t wordsLeft = call.reg(a3) - 0x1;
        const uint32_t byte2 = call.read<uint8_t>((colorByteAt - 0x1));
        const uint32_t byte0High = byte0 << 24;
        const uint32_t byte3 = call.read<uint8_t>(colorByteAt);
        const uint32_t byte1Shifted = byte1 << 16;
        const uint32_t byte2Shifted = byte2 << 8;
        const uint32_t nextByteRead = colorByteAt + call.reg(t3);
        const uint64_t outerBytes = wide(byte3) | wide(byte0High);
        const uint64_t middleBytes = wide(byte1Shifted) | wide(byte2Shifted);
        const uint64_t colorWordRaw = outerBytes | middleBytes;
        const uint64_t colorWordValue = call.reg64(t4) & colorWordRaw;
        as<Fx>(colorWordAt - 0x108c)->packet[264].w = static_cast<uint32_t>(colorWordValue);
        const uint32_t nextColorWord = colorWordAt + 4;
        call.leave64(v0, colorWordValue);
        call.leave64(v1, middleBytes);
        call.leave(a0, byte2Shifted);
        call.leave(a1, byte0High);
        call.leave(a2, nextByteRead);
        call.leave(a3, wordsLeft);
        call.leave(t1, nextColorWord);
    }
    if (call.reg64(a3) != 0) { if (call.checkpoint(32, kByteColorLoop)) { return; } goto byteColorLoop; }
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 2));
    goto batchEnd;
noByteColors:
    {
        const uint64_t byteReadSaved = call.reg64(s2);
        const uint32_t emptyWords = static_cast<uint32_t>(static_cast<int32_t>(3u) >> 2);
        call.leave(v0, emptyWords);
        call.leave(t0, 3);
        call.leave64(t5, byteReadSaved);
    }
batchEnd:
    {
        byteColorWordBytes = call.reg(v0) << 2;
        stcyclCode = 0x1000404ull;
        call.leave(v0, byteColorWordBytes);
        call.leave64(v1, stcyclCode);
    }
    packetCursor = packetCursor + byteColorWordBytes;
    call.leave(a0, 0x13000000);
    call.write<uint32_t>(packetCursor, static_cast<uint32_t>(stcyclCode));
    call.move(s2, t5);
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0x10d4)->packet[269].y = 0x13000000u;
    packetCursor = packetCursor + 4;
    call.move(a0, cursor);
    packetCursor = packetCursor + 4;
    if (call.reg64(t7) != 0)
    {
        {
            const uint32_t mscalAddress = as<SpritePacketBuildFrame>(call.sp())->mscalAddress;
            const uint64_t mscalCode = wide(mscalAddress) | 0x14000000ull;
            call.leave(v0, 0x14000000);
            call.leave64(v1, mscalCode);
            call.leave(a1, mscalAddress);
        }
    }
    else
    {
    continueBatches:
        call.leave(v1, 0x17000000);
    }
nextBatch:
    bozo::div(ctx->hi, ctx->lo, call.reg(s6), call.reg(s7));
    as<Fx>(call.reg(a0) - 0x10dc)->packet[269].w = call.reg(v1);
    if (call.reg64(s7) == 0)
    {
        ctx->pc = 0x1e123c;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batchDone:
    call.leave64(v0, ctx->lo);
    spritesRemaining = spritesRemaining - call.reg(v0);
    call.leave(t7, 0);
    if (static_cast<int64_t>(spritesRemaining.full()) > 0) { if (call.checkpoint(32, kBatchLoop)) { return; } goto batchLoop; }
end:
    packetStart = as<SpritePacketBuildFrame>(call.sp())->packet;
    packetCursor = packetCursor - 0x4;
    call.write<uint32_t>(packetCursor + 4, 0);
    call.leave(v1, 0x60000000);
    call.leave(v0, packetCursor - packetStart);
    call.write<uint32_t>(packetCursor + 8, 0);
    element<&Fx::packet>(packetCursor).w = 0;
    {
        const uint32_t packetQwords = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4);
        const uint64_t dmaRetTag = wide(packetQwords) | 0x60000000ull;
        as<Fx>(packetStart)->packet[0].x = static_cast<uint32_t>(dmaRetTag);
        call.leave64(v0, dmaRetTag);
    }
    return finish();
}
TMB_RESUMES(0x1e0db8, 0x1e0f68u, 0x1e1078u, 0x1e108cu, 0x1e10bcu, 0x1e1128u, 0x1e1190u, 0x1e11dcu, 0x1e11e8u, 0x1e122cu, 0x1e1230u, 0x1e1240u, 0x1e1250u);

// void kitePacketInit(_ParticleType *type): builds the kite particles' VIF1 packet header and VU1 constants in the
// type's buffer (type +0xc rounded down to 16, s6). type +0x2e74 = the kite budget (maxParticles +0x20); type +0x2e60
// = the buffer + 0x10, +0x2e64 = (type + 0x190c) rounded down to 16, +0x2c40 = 0. +0xc UNPACK 0x6c000000 | the
// microcode size ((dmaTriStripCode - SfxWorldToScreenLocation) / 16) | type +0x2e74 << 16; then FLUSH, DIRECT 4, the
// GIF tag 0x1000000000008003 / 0xe (A+D, 3 pairs): (0, 0, 6 = PRIM...) as stored, (0x0378019f801a doubleword, 8 =
// XYOFFSET...), ALPHA_1 (0x42) = type +0x2e58 with 3; UNPACK 0x6c060100 | size; the constants (0x35310000 | 0x5310 /
// 0x05353535 GIF register lists, 0xf0000000, 0x15d, 0x82/0x82/0x82/0x80 colours, 0.501961, -1.5, type +0x2d98,
// 522352.0, the batch size ((0x2dc - size) / 2 - 1) / 15 (break 7 on a zero divisor, as the original), 0x90 three times,
// and -0.67 / (type +0x2e2a * type +0x2d88)); type +0x2e68 = the constants. loadMatrixIfNecessary(cursor, type, 0, 1);
// then FLUSH, MSCAL 0x14000000 | (0xa08 >> 3), FLUSH (and three zero words when no matrix was loaded); DIRECT 2, the
// GIF tag 0x1000000000008001 / 0xe and the pair 8 (as stored); the DMA tag word 0 = 0x60000000 | quadwords (RET).
TMB_ROUTINE(0x1e19d8, "kitePacketInit__FP13_ParticleType", calls, none)
{
    uint32_t c0_501961;
    uint32_t sizeMin;
    uint32_t c522352;
    uint32_t emitRate;
    uint32_t alpha;
    uint64_t lifetime;
    uint64_t directCode;
    uint32_t maxParticles2;
    uint32_t microcodeQwords;
    uint32_t constUnpackAddr;
    uint64_t constUnpackCode;
    uint32_t batchSpace;
    uint64_t unpackCode;
    uint64_t gifTagWords;
    uint64_t tailDirectCode;
    uint64_t unpackBase;
    uint32_t capacityBytes;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, cursor = 21, header = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMatrixAdded = 0x1e1c2c, kConstants = 0x1e1bc4, kTail = 0x1e1c7c
    };
    const RegVar matrixWordsAdded{call, v0}; // v0, role 8
    const RegVar particleType{call, a0}; // a0, role 0
    const RegVar alignMask{call, a3}; // a3, role 2
    const RegVar packetCursor{call, cursor}; // cursor
    const RegVar packetHeader{call, header}; // header
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kConstants:
        goto constants;
    case kMatrixAdded:
        goto matrixAdded;
    case kTail:
        goto tail;
    default:
        return;
    }
    {
        microcodeQwords = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        call.leave(v0, 0x230010u);
        call.leave(t0, microcodeQwords);
        call.leave(t1, 0x2dc);
    }
    call.leave(sp, call.sp() - 0xa0);
    {
        const uint32_t vuSpace = 0x2dcu - microcodeQwords;
        as<KitePacketInitFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint32_t spaceSign = vuSpace >> 31;
        const uint32_t spaceRounded = vuSpace + spaceSign;
        const uint32_t halfSpace = static_cast<uint32_t>(static_cast<int32_t>(spaceRounded) >> 1);
        maxParticles2 = element<&GameBss::maxParticles>(0x680000u + 0x79b0); // maxParticles+0x20
        batchSpace = halfSpace - 0x1;
        call.leave(v0, 0x680000);
        call.leave(v1, spaceSign);
        call.leave(a1, maxParticles2);
        call.leave(a3, 0xffff0000u);
        call.leave(t1, batchSpace);
        call.leave(s0, 0xf);
    }
    bozo::div(ctx->hi, ctx->lo, batchSpace, 0xfu);
    as<KitePacketInitFrame>(call.sp())->savedFp = call.reg64(fp);
    as<KitePacketInitFrame>(call.sp())->savedS7 = call.reg64(s7);
    alignMask.setFull(0xffffffffffff0000ull | 0xfff0ull);
    as<KitePacketInitFrame>(call.sp())->savedS6 = packetHeader.full();
    call.leave(v0, particleType + 0xc);
    as<KitePacketInitFrame>(call.sp())->savedS5 = packetCursor.full();
    packetHeader.setFull(call.reg64(v0) & alignMask.full());
    {
        as<KitePacketInitFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<KitePacketInitFrame>(call.sp())->savedS3 = call.reg64(s3);
        unpackBase = wide(microcodeQwords) | 0x6c000000ull;
        as<KitePacketInitFrame>(call.sp())->savedS2 = call.reg64(s2);
        call.leave64(v1, unpackBase);
        call.leave(t2, 0x6c000000);
    }
    packetCursor = packetHeader + 0x10;
    {
        as<KitePacketInitFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<KitePacketInitFrame>(call.sp())->savedRa = call.reg64(ra);
        as<Fx>(particleType)->capacity = maxParticles2;
        directCode = 0x50000004ull;
        call.leave64(a2, directCode);
        call.leave(s2, 0x11000000);
    }
    as<Fx>(packetHeader)->packet[0].x = 0;
    call.leave(t5, 0x8003);
    as<Fx>(packetHeader)->packet[0].y = 0;
    call.leave(s7, 0x10000000);
    as<Fx>(packetHeader)->packet[0].z = 0;
    call.leave(a1, particleType + 0x190c);
    as<Fx>(particleType)->positions = packetCursor;
    {
        const uint64_t velocities = call.reg64(a1) & alignMask.full();
        const uint32_t capacityByte = as<Fx>(particleType)->capacityByte;
        as<Fx>(particleType)->velocities = static_cast<uint32_t>(velocities);
        constUnpackAddr = microcodeQwords + 0x100;
        const uint32_t capacityField = capacityByte << 16;
        as<Fx>(particleType)->frameTexIds[0] = 0;
        unpackCode = wide(capacityField) | unpackBase;
        call.leave64(v0, unpackCode);
        call.leave64(a1, velocities);
        call.leave(t0, constUnpackAddr);
        call.leave(t6, 6);
        call.leave(fp, 8);
    }
    as<Fx>(packetHeader)->packet[0].w = static_cast<uint32_t>(unpackCode);
    {
        const uint32_t capacity = as<Fx>(particleType)->capacity;
        const uint64_t constUnpackNum = wide(constUnpackAddr) | 0x60000ull;
        const uint64_t gifTagHigh = 0x378ull << 16;
        const uint64_t gifTagMid = gifTagHigh | 0x19full;
        const uint64_t gifTagShifted = gifTagMid << 16;
        gifTagWords = gifTagShifted | 0x801aull;
        constUnpackCode = constUnpackNum | 0x6c000000ull;
        capacityBytes = capacity << 4;
        call.leave64(v0, gifTagWords);
        call.leave(v1, capacityBytes);
        call.leave64(t0, constUnpackCode);
        call.leave(t4, 0x5350000);
        call.leave(s3, 0x42);
        call.leave(s4, 3);
    }
    packetCursor = packetCursor + capacityBytes;
    call.leave(t3, 0x35310000);
    element<&Fx::packet>(packetCursor).w = static_cast<uint32_t>(directCode);
    call.leave(v1, 0xe);
    element<&Fx::packet>(packetCursor).x = 0x11000000u;
    call.leave64(t4, 0x5350000ull | 0x3535ull);
    element<&Fx::packet>(packetCursor).y = 0;
    call.leave64(t3, 0x35310000ull | 0x5310ull);
    element<&Fx::packet>(packetCursor).z = 0;
    call.leave(s1, 0xf0000000);
    packetCursor = packetCursor + 0x10;
    call.leave(t2, 0x82);
    element<&Fx::packet>(packetCursor).x = 0x8003u;
    call.leave(t7, 0x80);
    element<&Fx::packet>(packetCursor).z = 0xeu;
    call.leave(t5, 0x90);
    element<&Fx::packet>(packetCursor).y = 0x10000000u;
    call.move(a1, a0);
    element<&Fx::packet>(packetCursor).w = 0;
    call.leave(a2, 0);
    packetCursor = packetCursor + 0x10;
    call.leave(at, 0xbfc00000); // -1.5f
    f[3] = 0xbfc00000u;
    element<&Fx::packet>(packetCursor).z = 6u;
    call.leave(v1, packetCursor + 0x34);
    element<&Fx::packet>(packetCursor).x = 0;
    call.leave(t6, 0x15d);
    element<&Fx::packet>(packetCursor).y = 0;
    call.leave(a3, 1);
    element<&Fx::packet>(packetCursor).w = 0;
    call.leave64(t1, ctx->lo);
    as<Fx>(packetCursor - 0x1030)->packet[260].z = 8u;
    as<Fx>(packetCursor - 0x1030)->packet[260].w = 0;
    as<Fx>(packetCursor - 0x1030)->packet[260].xy = gifTagWords;
    alpha = as<Fx>(particleType)->alpha;
    call.leave(v0, alpha);
    as<Fx>(packetCursor - 0x1030)->packet[261].z = 0x42u;
    as<Fx>(packetCursor - 0x1030)->packet[261].x = alpha;
    as<Fx>(packetCursor - 0x1030)->packet[261].w = 3u;
    as<Fx>(packetCursor - 0x1030)->packet[262].x = static_cast<uint32_t>(constUnpackCode);
    as<Fx>(packetCursor - 0x1030)->packet[261].y = 0;
    as<Fx>(particleType)->texList = packetCursor;
    as<Fx>(packetCursor - 0x1030)->packet[262].y = 0;
    as<Fx>(call.reg(v1) - 0x1064)->packet[263].x = call.reg(t4);
    as<Fx>(call.reg(v1) - 0x1064)->packet[262].z = 0xf0000000u;
    as<Fx>(call.reg(v1) - 0x1064)->packet[262].w = call.reg(t3);
    as<Fx>(packetCursor - 0x1030)->packet[263].y = 0x15du;
    as<Fx>(packetCursor - 0x1030)->packet[264].w = 0x82u;
    as<Fx>(packetCursor - 0x1030)->packet[265].x = 0x80u;
    as<Fx>(packetCursor - 0x1030)->packet[264].y = 0x82u;
    as<Fx>(packetCursor - 0x1030)->packet[264].z = 0x82u;
    as<Fx>(packetCursor - 0x1030)->packet[263].z = 0;
    as<Fx>(packetCursor - 0x1030)->packet[263].w = 0;
    as<Fx>(packetCursor - 0x1030)->packet[264].x = 0;
    if (0xfull == 0)
    {
        ctx->pc = 0x1e1bc0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
constants:
    c0_501961 = 0x3f008081u; // 0.501961f
    sizeMin = as<Fx>(particleType)->sizeMin;
    c522352 = 0x48ff0e00u; // 522352.0f
    as<Fx>(packetCursor - 0x1030)->packet[265].z = sizeMin;
    as<Fx>(packetCursor - 0x1030)->packet[266].x = c0_501961;
    as<Fx>(packetCursor - 0x1030)->packet[265].w = f[3];
    as<Fx>(packetCursor - 0x1030)->packet[266].z = c522352;
    as<Fx>(packetCursor - 0x1030)->packet[265].y = call.reg(t1);
    as<Fx>(packetCursor - 0x1030)->packet[266].y = 0;
    emitRate = as<Fx>(particleType)->emitRate;
    f[2] = emitRate;
    lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(particleType)->lifetime));
    call.leave64(v0, lifetime);
    {
        const uint32_t cminus0_67 = 0xbf2b851fu; // -0.67f
        const uint32_t lifetimeInt = static_cast<uint32_t>(lifetime);
        const uint32_t lifetimeFloat = bozo::ps2f::fromInt(lifetimeInt);
        as<Fx>(packetCursor - 0x1030)->packet[267].w = call.reg(t5);
        as<Fx>(packetCursor - 0x1030)->packet[267].x = 0;
        as<Fx>(packetCursor - 0x1030)->packet[267].y = call.reg(t5);
        const uint32_t lifetimeRate = bozo::fmul(ctx, lifetimeFloat, emitRate);
        as<Fx>(packetCursor - 0x1030)->packet[267].z = call.reg(t5);
        as<Fx>(packetCursor - 0x1030)->packet[268].x = 0;
        const uint32_t fadePerEmit = bozo::fdiv(ctx, cminus0_67, lifetimeRate);
        as<Fx>(packetCursor - 0x1030)->packet[266].w = fadePerEmit;
        f[0] = lifetimeRate;
        f[1] = fadePerEmit;
    }
    packetCursor = packetCursor + 0x94;
    call.move(a0, cursor);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    call.leave(a0, matrixWordsAdded << 2);
    call.leave(v1, 0);
    packetCursor = packetCursor + call.reg(a0);
    call.leave(v1, 0u + 0xa08);
    as<Fx>(packetCursor - 0x10c4)->packet[268].y = call.reg(s2);
    call.leave(v1, call.reg(v1) >> 3);
    call.leave(a0, 0x14000000);
    packetCursor = packetCursor + 4;
    call.leave64(v1, call.reg64(v1) | 0x14000000ull);
    as<Fx>(packetCursor - 0x10c8)->packet[268].z = call.reg(v1);
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0x10cc)->packet[268].w = call.reg(s2);
    packetCursor = packetCursor + 4;
    if (matrixWordsAdded.full() == 0)
    {
        element<&Fx::packet>(packetCursor).x = 0;
        packetCursor = packetCursor + 4;
        as<Fx>(packetCursor - 0x10d4)->packet[269].y = 0;
        packetCursor = packetCursor + 4;
        as<Fx>(packetCursor - 0x10d8)->packet[269].z = 0;
        packetCursor = packetCursor + 4;
    }
tail:
    {
        tailDirectCode = 0x50000002ull;
        call.leave64(v0, tailDirectCode);
        call.leave(v1, 0x8001);
        call.leave(a0, 0x60000000);
    }
    as<Fx>(packetCursor - 0x10dc)->packet[269].w = static_cast<uint32_t>(tailDirectCode);
    packetCursor = packetCursor + 4;
    call.leave(v0, 0xe);
    element<&Fx::packet>(packetCursor).y = call.reg(s7);
    element<&Fx::packet>(packetCursor).z = 0xeu;
    element<&Fx::packet>(packetCursor).x = 0x8001u;
    element<&Fx::packet>(packetCursor).w = 0;
    packetCursor = packetCursor + 0x10;
    call.leave64(ra, as<KitePacketInitFrame>(call.sp())->savedRa);
    element<&Fx::packet>(packetCursor).z = call.reg(fp);
    element<&Fx::packet>(packetCursor).x = 0;
    element<&Fx::packet>(packetCursor).y = 0;
    element<&Fx::packet>(packetCursor).w = 0;
    packetCursor = packetCursor + 0xc;
    call.leave64(fp, as<KitePacketInitFrame>(call.sp())->savedFp);
    call.leave(v0, packetCursor - packetHeader);
    call.leave64(s7, as<KitePacketInitFrame>(call.sp())->savedS7);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
    packetCursor.setFull(as<KitePacketInitFrame>(call.sp())->savedS5);
    call.leave64(v0, call.reg64(v0) | 0x60000000ull);
    call.leave64(s4, as<KitePacketInitFrame>(call.sp())->savedS4);
    as<Fx>(packetHeader)->packet[0].x = call.reg(v0);
    packetHeader.setFull(as<KitePacketInitFrame>(call.sp())->savedS6);
    call.leave64(s3, as<KitePacketInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<KitePacketInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<KitePacketInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<KitePacketInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xa0);
    return;
}
TMB_RESUMES(0x1e19d8, 0x1e1bc4u, 0x1e1c2cu, 0x1e1c7cu);

// void stripePacketInit(_ParticleType *type): builds the stripe particles' VIF1 packet header in the type's buffer
// (type +0xc rounded down to 16, s2). type +0x2e74 = the stripe budget (maxParticles +0x10); +0x2e60 = the buffer +
// 0x10; +0x2e64 = (type + 0x190c) rounded down. +0xc UNPACK 0x6c000000 | the microcode size t4 | budget << 16; FLUSH,
// DIRECT 3, the GIF tag 0x1000000000008002 / 0xe with TEX0_1 (6) = TEX0[TextureInfo[type +0x2e48] +2] (texId into
// type +0x2c40) and ALPHA_1 (0x42) = type +0x2e58 with 4; +0x2e68 = that point. Colours: fewer than 2 (type +0x2e4c):
// UNPACK 0x6e024000 | t4 + 0x100 and the one colour (colorSequenceMap[type +0x2e50], or 0x80808080 with none) twice,
// the second masked to 0x00ffffff; else UNPACK 0x6e004000 | count << 16 | t4 + 0x100 and memcpy of the count colour
// words. loadMatrixIfNecessary(cursor, type, 3, 1); UNPACK 0x6c038128 and the GIF tag 0x503e4000 / 0x42412 | (0x8000
// with a matrix) | type +0x2e70; then four floats: 16 / (scale * type +0x2d88)... exactly: 16 / (scale * width), (colors
// - 1) / (scale * width), the word at the cursor - 0xc masked with 0xfc000000, type +0x2e24, -8.0, the batch size
// ((0x2dc - t4) / 2 - 1) / 5 (break 7 on zero), 0, type +0x2d98; FLUSHA 0x13000000, MSCAL 0x14000000 | (0xcf8 >> 3),
// three zero words, and the DMA tag word 0 = 0x60000000 | quadwords (RET). s1 = type, s0 the cursor, s2 the header,
// s3/s4 the microcode labels' page (0x230000).
TMB_ROUTINE(0x1e1d98, "stripePacketInit__FP13_ParticleType", calls, none)
{
    uint32_t emitRate;
    uint32_t lifetimeRate;
    uint32_t emitRate2;
    uint32_t sizeMin;
    uint32_t capacity;
    uint32_t texture;
    uint32_t alpha;
    uint32_t colorCount;
    uint32_t colorSequence;
    uint32_t colorCount2;
    uint32_t colorCount3;
    uint32_t count;
    uint32_t colorCount4;
    uint64_t lifetime;
    uint64_t lo;
    uint32_t vuSpace;
    uint32_t halfSpace;
    uint32_t tex0Entry;
    uint32_t colorSequenceMap2;
    uint32_t maxParticles2;
    uint32_t tEX0;
    uint32_t texId2;
    uint64_t maskedWord;
    uint64_t unpackCode;
    uint32_t capacityBytes;
    uint64_t directCode;
    uint32_t mscalProgram;
    uint32_t textureInfoAt;
    uint64_t oneColorUnpack;
    uint64_t colorUnpackCode;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, cursor = 16, type = 17, header = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMemcpy = 0x21d008, kColorsCopied = 0x1e1fb8, kMatrixAdded = 0x1e1fd8, kDefaultColor = 0x1e1f50, kOneColor = 0x1e1f58, kColorList = 0x1e1f78, kMatrix = 0x1e1fc4, kCountUnsigned = 0x1e2044, kConstants = 0x1e2064, kBatchSize = 0x1e211c
    };
    const RegVar microcodeSize{call, t4}; // t4, role 1
    const RegVar atMostOneColor{call, v0}; // v0, role 12
    const RegVar matrixWordsAdded{call, v0}; // v0, role 21
    const RegVar textureInfoTable{call, a0}; // a0, role 3
    const RegVar tex0Table{call, a1}; // a1, role 4
    const RegVar texIdTable{call, a2}; // a2, role 1
    const RegVar alignMask{call, a3}; // a3, role 2
    const RegVar microcodeSegment{call, s3}; // s3, role 1
    const RegVar labelSegment{call, s4}; // s4, role 1
    const RegVar packetCursor{call, cursor}; // cursor
    const RegVar packetHeader{call, header}; // header
    const RegVar particleType{call, type}; // type
    uint32_t microcodePage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t labelPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &lifetimeFloat = f[2]; // f2, role 4
    uint32_t &colorSpan = f[5]; // f5
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x60, {{type, 0x10}, {s4, 0x40}, {s3, 0x30}, {header, 0x20}, {cursor, 0}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDefaultColor:
        goto defaultColor;
    case kOneColor:
        goto oneColor;
    case kColorList:
        goto colorList;
    case kColorsCopied:
        goto colorsCopied;
    case kMatrix:
        goto matrix;
    case kMatrixAdded:
        goto matrixAdded;
    case kCountUnsigned:
        goto countUnsigned;
    case kConstants:
        goto constants;
    case kBatchSize:
        goto batchSize;
    default:
        return;
    }
    call.open64(0x60, {{type, 0x10}, {s4, 0x40}, {s3, 0x30}, {header, 0x20}, {cursor, 0}, {ra, 0x50}});
    {
        maxParticles2 = element<&GameBss::maxParticles>(0x680000u + 0x79a0); // maxParticles+0x10
        call.leave(v0, 0x680000);
        call.leave(v1, maxParticles2);
        call.leave(a3, 0xffff0000u);
    }
    call.move(type, a0);
    alignMask.setFull(0xffffffffffff0000ull | 0xfff0ull);
    call.leave(v0, particleType + 0xc);
    microcodeSegment = 0x230000;
    microcodePage = microcodeSegment;
    packetHeader.setFull(call.reg64(v0) & alignMask.full());
    labelSegment = 0x230000;
    labelPage = labelSegment;
    as<Fx>(particleType)->capacity = maxParticles2;
    call.leave(a1, 0x230000u + 0x10);
    as<Fx>(packetHeader)->packet[0].x = 0;
    call.leave(v1, 0x230000u + 0x90);
    as<Fx>(packetHeader)->packet[0].y = 0;
    call.leave(v1, call.reg(v1) - call.reg(a1));
    as<Fx>(packetHeader)->packet[0].z = 0;
    microcodeSize = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 4);
    call.leave(a0, 0x6c000000);
    packetCursor = packetHeader + 0x10;
    call.leave(v0, call.read<uint8_t>((particleType + 0x2e74)));
    call.leave64(a0, microcodeSize.full() | 0x6c000000ull);
    as<Fx>(particleType)->positions = packetCursor;
    {
        const uint32_t capacityField = call.reg(v0) << 16;
        unpackCode = wide(capacityField) | call.reg64(a0);
        directCode = 0x50000003ull;
        call.leave64(v0, unpackCode);
        call.leave64(v1, directCode);
        call.leave(a1, 0x11000000);
    }
    as<Fx>(packetHeader)->packet[0].w = static_cast<uint32_t>(unpackCode);
    call.leave(t0, 0x8002);
    call.leave(t2, 0xe);
    call.leave(t1, 0x10000000);
    capacity = as<Fx>(particleType)->capacity;
    {
        capacityBytes = capacity << 4;
        call.leave(v0, capacityBytes);
        textureInfoTable = sym::TextureInfo.address;
        texIdTable = sym::texId.address;
    }
    packetCursor = packetCursor + capacityBytes;
    call.leave(t3, 6);
    element<&Fx::packet>(packetCursor).x = 0x11000000u;
    call.leave(v0, particleType + 0x190c);
    element<&Fx::packet>(packetCursor).w = static_cast<uint32_t>(directCode);
    call.leave64(v0, call.reg64(v0) & alignMask.full());
    element<&Fx::packet>(packetCursor).y = 0;
    call.leave(a1, 0x680000);
    element<&Fx::packet>(packetCursor).z = 0;
    tex0Table = 0x680000u + 0x79c0; // TEX0
    packetCursor = packetCursor + 0x10;
    as<Fx>(particleType)->velocities = call.reg(v0);
    element<&Fx::packet>(packetCursor).x = 0x8002u;
    call.leave(a3, 4);
    element<&Fx::packet>(packetCursor).y = 0x10000000u;
    call.leave(t0, 0x42);
    element<&Fx::packet>(packetCursor).w = 0;
    element<&Fx::packet>(packetCursor).z = 0xeu;
    packetCursor = packetCursor + 0x10;
    texture = as<Fx>(particleType)->texture;
    call.leave(v1, texture);
    as<Fx>(particleType)->texList = packetCursor;
    {
        const uint32_t textureOffset = texture << 3;
        textureInfoAt = textureOffset + textureInfoTable;
        const uint32_t textureInfo = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        const uint32_t texIdOffset = textureInfo << 1;
        const uint32_t texIdAt = texIdOffset + texIdTable;
        texId2 = element<&GameBss::texId>(texIdAt);
        call.leave(v0, texIdAt);
        call.leave(v1, textureInfoAt);
        call.leave(a0, texId2);
    }
    as<Fx>(particleType)->frameTexIds[0] = texId2;
    {
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        const uint32_t tex0Offset = textureInfo2 << 3;
        const uint32_t tex0OffsetCopy = textureInfo2 << 3;
        const uint32_t tex0At = tex0Offset + tex0Table;
        tEX0 = element<&GameBss::TEX0>(tex0At);
        tex0Entry = tex0Table + tex0OffsetCopy;
        call.leave(v0, tex0At);
        call.leave(v1, tEX0);
        call.leave(a0, tex0OffsetCopy);
        call.leave(a1, tex0Entry);
    }
    element<&Fx::packet>(packetCursor).x = tEX0;
    call.leave(v0, element<&GameBss::TEX0>(tex0Entry + 0x4));
    element<&Fx::packet>(packetCursor).z = 6u;
    element<&Fx::packet>(packetCursor).w = 0;
    element<&Fx::packet>(packetCursor).y = call.reg(v0);
    packetCursor = packetCursor + 0x10;
    alpha = as<Fx>(particleType)->alpha;
    call.leave(v0, alpha);
    call.write<uint32_t>(packetCursor, alpha);
    element<&Fx::packet>(packetCursor).y = 0;
    element<&Fx::packet>(packetCursor).z = 0x42u;
    element<&Fx::packet>(packetCursor).w = 4u;
    colorCount = as<Fx>(particleType)->colorCount;
    call.leave(v1, colorCount);
    atMostOneColor = wide(colorCount) < 0x2ull;
    packetCursor = packetCursor + 0x10;
    if (atMostOneColor.full() != 0)
    {
        {
            const uint32_t colorUnpackAddr = microcodeSize + 0x100;
            const uint64_t oneColorUnpackNum = wide(colorUnpackAddr) | 0x20000ull;
            oneColorUnpack = oneColorUnpackNum | 0x6e004000ull;
            call.leave64(v0, 0x6e004000ull);
            call.leave64(v1, oneColorUnpack);
            call.leave(a0, 0x20000);
        }
        as<Fx>(packetCursor - 0x1c)->packet[1].w = static_cast<uint32_t>(oneColorUnpack);
        call.leave(v0, call.read<uint32_t>(particleType + 0x2e4c));
        packetCursor = packetCursor + 4;
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, element<&GameBss::TEX0>(particleType + 0x2e50));
            {
                const uint32_t colorSequenceMap = sdata->colorSequenceMap;
                const uint32_t particleColor = call.reg(v0) << 2;
                const uint32_t particleColor2 = particleColor + colorSequenceMap;
                // type: particleColor2 ParticleColor
                const uint32_t rgba = as<ParticleColor>(particleColor2)->rgba;
                call.leave(v0, particleColor2);
                call.leave(v1, rgba);
            }
        }
        else
        {
        defaultColor:
            {
                call.leave64(v1, 0xffffffff80808080ull);
            }
        }
    oneColor:
        call.leave(v0, 0xff0000);
        as<Fx>(packetCursor - 0x2e64)->velocities = call.reg(v1);
        call.leave64(v0, 0xff0000ull | 0xffffull);
        packetCursor = packetCursor + 4;
        call.leave64(v1, call.reg64(v1) & call.reg64(v0));
        call.write<uint32_t>(packetCursor, call.reg(v1));
        packetCursor = packetCursor + 4;
    }
    else
    {
    colorList:
        {
            const uint32_t manyColorAddr = microcodeSize + 0x100;
            const uint32_t colorCountField = call.reg(v1) << 16;
            const uint64_t colorUnpackBase = wide(manyColorAddr) | 0x6e004000ull;
            colorSequenceMap2 = sdata->colorSequenceMap;
            colorUnpackCode = wide(colorCountField) | colorUnpackBase;
            call.leave64(v0, 0x6e004000ull);
            call.leave64(v1, colorUnpackCode);
            call.leave64(a0, colorUnpackBase);
            call.leave(a3, colorSequenceMap2);
        }
        element<&Fx::packet>(packetCursor).x = static_cast<uint32_t>(colorUnpackCode);
        packetCursor = packetCursor + 4;
        colorSequence = as<Fx>(particleType)->colorSequence;
        call.leave(a1, colorSequence);
        call.move(a0, cursor);
        colorCount2 = as<Fx>(particleType)->colorCount;
        {
            const uint32_t sequenceOffset = colorSequence << 2;
            const uint32_t source = colorSequenceMap2 + sequenceOffset;
            const uint32_t size = colorCount2 << 2;
            if (call.callGuest(8, kMemcpy, kColorsCopied, {argIn(a1, source), argIn(a2, size)})) return;
        }
    colorsCopied:
        colorCount3 = as<Fx>(particleType)->colorCount;
        call.leave(v1, colorCount3 << 2);
        packetCursor = packetCursor + call.reg(v1);
    }
matrix:
    call.move(a0, cursor);
    call.move(a1, type);
    call.leave(a2, 3);
    call.leave(a3, 1);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    call.leave(a0, matrixWordsAdded << 2);
    call.leave(v1, 0x6c030000);
    packetCursor = packetCursor + call.reg(a0);
    call.leave64(v1, 0x6c030000ull | 0x128ull);
    as<Fx>(packetCursor - 0x10d4)->packet[269].y = call.reg(v1);
    call.leave(a1, 0x8000);
    if (matrixWordsAdded.full() == 0)
        call.leave64(a1, 0);
    call.leave(v1, 0x40000);
    count = as<Fx>(particleType)->count;
    call.leave(a0, count);
    call.leave(v0, 0x503e0000);
    packetCursor = packetCursor + 4;
    call.leave64(v0, 0x503e0000ull | 0x4000ull);
    call.leave64(v1, 0x40000ull | 0x2412ull);
    call.leave64(a1, call.reg64(a1) | wide(count));
    as<Fx>(packetCursor - 0x10d8)->packet[269].w = call.reg(v0);
    as<Fx>(packetCursor - 0x10d8)->packet[270].x = call.reg(v1);
    as<Fx>(packetCursor - 0x10d8)->packet[270].y = call.reg(a1);
    as<Fx>(packetCursor - 0x10d8)->packet[269].z = 0;
    colorCount4 = as<Fx>(particleType)->colorCount;
    call.leave(v0, colorCount4 - 0x1);
    packetCursor = packetCursor + 0x10;
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        colorSpan = call.reg(v0);
        colorSpan = bozo::ps2f::fromInt(colorSpan);
        call.leave(v1, labelPage + 0x10);
    }
    else
    {
    countUnsigned:
        {
            const uint32_t countHalf = call.reg(v0) >> 1;
            const uint64_t countLowBit = call.reg64(v0) & 0x1ull;
            const uint64_t roundedHalf = countLowBit | wide(countHalf);
            {
                const uint32_t halfSpanInt = static_cast<uint32_t>(roundedHalf);
                const uint32_t halfSpanFloat = bozo::ps2f::fromInt(halfSpanInt);
                const uint32_t colorSpanFloat = bozo::fadd(ctx, halfSpanFloat, halfSpanFloat);
                colorSpan = colorSpanFloat;
            }
            const uint32_t microcodeStart = labelPage + 0x10;
            call.leave(v1, microcodeStart);
        }
    }
constants:
    {
        const uint32_t microcodeLabel = microcodePage + 0x90;
        const uint32_t microcodeBytes = microcodeLabel - call.reg(v1);
        const uint32_t microcodeQwords = static_cast<uint32_t>(static_cast<int32_t>(microcodeBytes) >> 4);
        vuSpace = 0x2dcu - microcodeQwords;
        call.leave(v0, microcodeQwords);
        call.leave(a0, vuSpace);
        call.leave(a2, 5);
    }
    lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(particleType)->lifetime));
    call.leave64(v1, lifetime);
    {
        const uint32_t spaceSign = vuSpace >> 31;
        const uint32_t spaceRounded = vuSpace + spaceSign;
        f[2] = static_cast<uint32_t>(lifetime);
        lifetimeFloat = bozo::ps2f::fromInt(f[2]);
        halfSpace = static_cast<uint32_t>(static_cast<int32_t>(spaceRounded) >> 1);
        call.leave(at, 0x41800000);
        call.leave(v0, spaceSign);
        call.leave(a0, halfSpace);
    }
    emitRate = as<Fx>(particleType)->emitRate;
    call.leave(a0, halfSpace - 0x1);
    call.leave(a1, packetCursor - 0x8000);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), 5u);
    {
        f[0] = bozo::fdiv(ctx, 0x41800000u, lifetimeFloat);
        lifetimeRate = bozo::fmul(ctx, lifetimeFloat, emitRate);
        const uint32_t wordBeforeCursor = as<Fx>(call.reg(a1) + 0x6f18)->packet[269].w;
        f[4] = 0xc1000000u;
        maskedWord = wide(wordBeforeCursor) & 0xfffffffffc000000ull;
        f[1] = bozo::fdiv(ctx, colorSpan, lifetimeRate);
        call.leave(at, 0xc1000000u);
        call.leave64(v0, maskedWord);
        call.leave(v1, 0xfc000000u);
        call.leave(a3, 0x13000000);
    }
    as<Fx>(packetCursor - 0x10e8)->packet[270].w = static_cast<uint32_t>(maskedWord);
    {
        as<Fx>(call.reg(a1) + 0x6f18)->packet[269].z = f[0];
        mscalProgram = 0xcf8u >> 3;
        call.leave(v0, 0x14000000);
        call.leave(v1, mscalProgram);
        call.leave(a1, 0x60000000);
    }
    emitRate2 = as<Fx>(particleType)->emitRate;
    call.leave64(v1, wide(mscalProgram) | 0x14000000ull);
    {
        const uint32_t lifetimeRate2 = bozo::fmul(ctx, lifetimeFloat, emitRate2);
        as<Fx>(packetCursor - 0x10e8)->packet[271].x = f[1];
        const uint32_t stepPerEmit = bozo::fdiv(ctx, 0x41800000u, lifetimeRate2);
        as<Fx>(packetCursor - 0x10e8)->packet[270].z = stepPerEmit;
        const uint32_t growRate = as<Fx>(particleType)->growRate;
        as<Fx>(packetCursor - 0x10e8)->packet[271].z = 0xc1000000u;
        as<Fx>(packetCursor - 0x10e8)->packet[271].y = growRate;
        f[0] = growRate;
        f[2] = lifetimeRate2;
        f[3] = stepPerEmit;
    }
    if (5ull == 0)
    {
        ctx->pc = 0x1e2118;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batchSize:
    as<Fx>(packetCursor - 0x10e8)->packet[272].x = 0;
    sizeMin = as<Fx>(particleType)->sizeMin;
    f[0] = sizeMin;
    as<Fx>(packetCursor - 0x10e8)->packet[272].y = sizeMin;
    lo = ctx->lo;
    call.leave64(a0, lo);
    as<Fx>(packetCursor - 0x10e8)->packet[271].w = static_cast<uint32_t>(lo);
    packetCursor = packetCursor + 0x20;
    as<Fx>(packetCursor - 0x1108)->packet[272].z = call.reg(a3);
    packetCursor = packetCursor + 4;
    call.leave(v0, packetCursor - packetHeader);
    as<Fx>(packetCursor - 0x110c)->packet[272].w = call.reg(v1);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
    as<Fx>(packetCursor - 0x110c)->packet[273].x = 0;
    as<Fx>(packetCursor - 0x110c)->packet[273].y = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    as<Fx>(packetCursor - 0x110c)->packet[273].z = 0;
    as<Fx>(packetHeader)->packet[0].x = call.reg(v0);
    return finish();
}
TMB_RESUMES(0x1e1d98, 0x1e1f50u, 0x1e1f58u, 0x1e1f78u, 0x1e1fb8u, 0x1e1fc4u, 0x1e1fd8u, 0x1e2044u, 0x1e2064u, 0x1e211cu);

// void sprinePacketInit(_ParticleType *type): builds the "sprine" (sprite chain) particles' VIF1 packet header in the
// type's buffer, as stripePacketInit with the sprite microcode: the budget, FLUSH / DIRECT and the A+D tag with TEX0_1
// and ALPHA_1 from the type's texture; the colour block (fewer than 2 colours: the one colour or 0x80808080 twice, the
// second's alpha cleared; else memcpy of the list) zero-padded to 32 words; UNPACK 0x6d004000 | 0x40000 | size + 0x120
// (or the plain form when the size is 0) and the constants: type +0x2da4, the scaled width ((colors - 1) / width /
// scale), 0.99 / width, type +0x2e24 / width, the fade (type +0x2d9c - +0x2d98) / +0x2d98 when +0x2d98 > 0 else 1.0,
// scaled by f0..f9 as the original multiplies, the batch counts (a1, (0x2dc - size) / 2 and the product with the
// quotient; break 7 on a zero divisor); the buffer zero-padded to a quadword boundary (+0x2e60 = the end). s2 =
// type, s0 the cursor, s1 the texture info, s3/s4 the microcode labels' page.
TMB_ROUTINE(0x1e27b0, "sprinePacketInit__FP13_ParticleType", calls, none)
{
    uint32_t roundedRate;
    uint32_t emitCount;
    uint32_t ageSpread;
    uint32_t emitCountFloat;
    uint32_t sizeMin2;
    uint32_t c1_5;
    uint32_t c2_5;
    uint32_t cminus0_25;
    uint32_t cminus3_5;
    uint32_t sizeMin;
    uint32_t texture;
    uint32_t texId;
    uint32_t alpha;
    uint32_t colorCount;
    uint32_t colorSequenceMap;
    uint32_t colorSequence2;
    uint32_t colorSequenceMap2;
    uint32_t colorCount2;
    uint64_t lifetime;
    uint64_t lo;
    uint32_t batchSpace;
    uint64_t colorUnpackNum;
    uint64_t colorUnpackCode;
    uint32_t tex0Entry;
    uint32_t textureInfoAt;
    uint64_t texUnpackCode;
    uint32_t tEX0;
    uint32_t textureInfo2;
    uint64_t directCode;
    uint64_t constUnpackNum;
    uint32_t matrixBytes;
    uint32_t countPlus1;
    uint32_t texIdAt;
    uint64_t secondColor;
    uint64_t constUnpackBase;
    uint32_t batchDivisor;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, cursor = 16, s1 = 17, type = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMemcpy = 0x21d008, kColorsCopied = 0x1e2970, kMatrixAdded = 0x1e2a60, kPadColorLoop = 0x1e2988, kPadLoop = 0x1e2ca8, kDefaultColor = 0x1e2930, kOneColor = 0x1e2938, kColorList = 0x1e2954, kPadColors = 0x1e2974, kColorsPadded = 0x1e29ac, kUnpack = 0x1e29b8, kCountUnsigned = 0x1e2aec, kScales = 0x1e2b08, kFade = 0x1e2b78, kBatch = 0x1e2c4c, kDone = 0x1e2cc8
    };
    const RegVar lastColorIndex{call, v0}; // v0, role 28
    const RegVar particleCapacity{call, a0}; // a0, role 1
    const RegVar textureInfoTable{call, a0}; // a0, role 3
    const RegVar texIdTable{call, a1}; // a1, role 2
    const RegVar tex0Table{call, a3}; // a3, role 1
    const RegVar alignMask{call, t1}; // t1, role 2
    const RegVar texListAt{call, t2}; // t2, role 1
    const RegVar textureInfoBase{call, s1}; // s1, role 1
    const RegVar microcodeSegment{call, s3}; // s3, role 1
    const RegVar labelSegment{call, s4}; // s4, role 1
    const RegVar packetCursor{call, cursor}; // cursor
    const RegVar particleType{call, type}; // type
    uint32_t microcodePage = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t labelPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t textureInfoAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &invCountSq = f[0]; // f0, role 10
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    const auto finish = [&] { call.close64(0x60, {{type, 0x20}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {cursor, 0}, {ra, 0x50}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kDefaultColor:
        goto defaultColor;
    case kOneColor:
        goto oneColor;
    case kColorList:
        goto colorList;
    case kColorsCopied:
        goto colorsCopied;
    case kPadColors:
        goto padColors;
    case kPadColorLoop:
        goto padColorLoop;
    case kColorsPadded:
        goto colorsPadded;
    case kUnpack:
        goto unpack;
    case kMatrixAdded:
        goto matrixAdded;
    case kCountUnsigned:
        goto countUnsigned;
    case kScales:
        goto scales;
    case kFade:
        goto fade;
    case kBatch:
        goto batch;
    case kPadLoop:
        goto padLoop;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x60, {{type, 0x20}, {s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {cursor, 0}, {ra, 0x50}});
    call.leave(v0, 0x680000);
    call.leave(t1, 0xffff0000);
    call.move(type, a0);
    particleCapacity = element<&GameBss::maxParticles>(0x680000u + 0x7998); // maxParticles+0x8
    alignMask.setFull(0xffffffffffff0000ull | 0xfff0ull);
    call.leave(v1, particleType + 0xc);
    {
        directCode = 0x50000003ull;
        call.leave64(v0, directCode);
    }
    packetCursor.setFull(call.reg64(v1) & alignMask.full());
    as<Fx>(particleType)->capacity = particleCapacity;
    call.leave(a1, 0x8002);
    as<Fx>(packetCursor)->packet[0].w = static_cast<uint32_t>(directCode);
    call.leave(a0, 0x11000000);
    as<Fx>(packetCursor)->packet[0].z = 0x11000000u;
    call.leave(v1, packetCursor + 0x10);
    as<Fx>(packetCursor)->packet[1].x = 0x8002u;
    call.leave(a2, 0xe);
    as<Fx>(packetCursor)->packet[0].x = 0;
    call.leave(v0, 0x10000000);
    as<Fx>(packetCursor)->packet[0].y = 0;
    {
        as<Fx>(call.reg(v1) - 0x10)->packet[1].z = 0xeu;
        as<Fx>(call.reg(v1) - 0x10)->packet[1].y = 0x10000000u;
        as<Fx>(call.reg(v1) - 0x10)->packet[1].w = 0;
        textureInfoTable = sym::TextureInfo.address;
        texIdTable = sym::texId.address;
        microcodeSegment = 0x230000;
        microcodePage = microcodeSegment;
        labelSegment = 0x230000;
        labelPage = labelSegment;
    }
    texture = as<Fx>(particleType)->texture;
    {
        const uint32_t textureOffset = texture << 3;
        const uint32_t microcodeBytes = 0x230090u - 0x230010u;
        textureInfoAt = textureOffset + textureInfoTable;
        const uint32_t microcodeQwords = static_cast<uint32_t>(static_cast<int32_t>(microcodeBytes) >> 4);
        const uint32_t textureInfo = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        const uint32_t colorUnpackAddr = microcodeQwords + 0x100;
        const uint32_t texIdOffset = textureInfo << 1;
        colorUnpackNum = wide(colorUnpackAddr) | 0x200000ull;
        texIdAt = texIdOffset + texIdTable;
        call.leave(v0, texIdAt);
        call.leave(v1, 0x200000);
        call.leave64(a2, colorUnpackNum);
        tex0Table = sym::TEX0.address;
        textureInfoBase = textureInfoAt;
        textureInfoAtSaved = textureInfoBase;
    }
    call.leave(v1, particleType + 0x190c);
    texId = element<&GameBss::texId>(texIdAt);
    call.leave(a1, texId);
    call.leave64(v1, call.reg64(v1) & alignMask.full());
    as<Fx>(particleType)->velocities = call.reg(v1);
    call.leave(t4, 6);
    as<Fx>(particleType)->frameTexIds[0] = texId;
    texListAt = packetCursor + 0x20;
    {
        textureInfo2 = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        texUnpackCode = 0x68028005ull;
        call.leave(v0, textureInfo2);
        call.leave64(t0, texUnpackCode);
        call.leave(t3, 0x42);
    }
    as<Fx>(particleType)->texList = texListAt;
    {
        const uint64_t textureSlot = wide(textureInfo2);
        const uint32_t tex0Offset = textureInfo2 << 3;
        const uint32_t tex0OffsetCopy = static_cast<uint32_t>(textureSlot) << 3;
        const uint32_t tex0At = tex0Offset + tex0Table;
        colorUnpackCode = colorUnpackNum | 0x6e004000ull;
        tEX0 = element<&GameBss::TEX0>(tex0At);
        tex0Entry = tex0Table + tex0OffsetCopy;
        call.leave(v0, tex0At);
        call.leave(v1, tEX0);
        call.leave64(a0, 0x6e004000ull);
        call.leave(a1, tex0OffsetCopy);
        call.leave64(a2, colorUnpackCode);
        call.leave(a3, tex0Entry);
    }
    as<Fx>(packetCursor)->packet[2].x = tEX0;
    call.leave(v0, element<&GameBss::TEX0>(tex0Entry + 0x4));
    as<Fx>(packetCursor)->packet[2].z = 6u;
    as<Fx>(packetCursor)->packet[2].y = call.reg(v0);
    as<Fx>(packetCursor)->packet[2].w = 0;
    alpha = as<Fx>(particleType)->alpha;
    call.leave(v0, alpha);
    as<Fx>(packetCursor)->packet[3].z = 0x42u;
    as<Fx>(packetCursor)->packet[3].x = alpha;
    as<Fx>(packetCursor)->packet[3].w = 6u;
    as<Fx>(packetCursor)->packet[4].x = static_cast<uint32_t>(texUnpackCode);
    as<Fx>(packetCursor)->packet[3].y = 0;
    packetCursor = packetCursor + 0x5c;
    as<Fx>(packetCursor - 0x5c)->packet[5].w = static_cast<uint32_t>(colorUnpackCode);
    colorCount = as<Fx>(particleType)->colorCount;
    call.leave(a2, colorCount);
    call.leave(v0, wide(colorCount) < 0x2ull);
    packetCursor = packetCursor + 4;
    if (call.reg64(v0) != 0)
    {
        colorSequenceMap = sdata->colorSequenceMap;
        call.leave(v1, colorSequenceMap);
        if (wide(colorCount) != 0)
        {
            call.leave(v0, call.read<uint32_t>(particleType + 0x2e50));
            {
                const uint32_t sequenceOffset = call.reg(v0) << 2;
                const uint32_t fx = sequenceOffset + colorSequenceMap;
                const uint32_t colorSequence = as<Fx>(fx - 0x2e50)->colorSequence;
                call.leave(v0, fx);
                call.leave(v1, colorSequence);
            }
        }
        else
        {
        defaultColor:
            {
                call.leave64(v1, 0xffffffff80808080ull);
            }
        }
    oneColor:
        call.leave(v0, 0xff0000);
        call.write<uint32_t>(packetCursor, call.reg(v1));
        {
            secondColor = call.reg64(v1) & 0xffffffull;
            call.leave64(v0, 0xffffffull);
            call.leave64(v1, secondColor);
            call.leave(a0, 2);
        }
        call.write<uint32_t>(packetCursor + 4, static_cast<uint32_t>(secondColor));
    }
    else
    {
    colorList:
        colorSequence2 = as<Fx>(particleType)->colorSequence;
        call.leave(a1, colorSequence2);
        call.leave(a2, call.reg(a2) << 2);
        colorSequenceMap2 = sdata->colorSequenceMap;
        call.leave(v0, colorSequenceMap2);
        call.move(a0, cursor);
        {
            const uint32_t listOffset = colorSequence2 << 2;
            const uint32_t source = listOffset + colorSequenceMap2;
            if (call.callGuest(8, kMemcpy, kColorsCopied, {argIn(a1, source)})) return;
        }
    colorsCopied:
        call.leave(a0, as<Fx>(particleType)->colorCount);
    }
padColors:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 32);
    call.leave(a1, packetCursor + 0x80);
    if (call.reg64(v0) == 0)
        goto colorsPadded;
    call.leave(a3, element<&GameBss::textureInfo>(textureInfoAtSaved + 0x6));
    call.leave(a2, element<&GameBss::textureInfo>(textureInfoAtSaved + 0x4));
padColorLoop:
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + packetCursor);
    {
        const uint32_t nextColorWord = call.reg(a0) + 1;
        as<Fx>(call.reg(v0) - 0x2e60)->positions = 0;
        const uint32_t morePadding = static_cast<int64_t>(wide(nextColorWord)) < 32;
        call.leave(v1, morePadding);
        call.leave(a0, nextColorWord);
    }
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kPadColorLoop)) { return; } goto padColorLoop; }
    call.leave(v1, labelPage + 0x10);
    goto unpack;
colorsPadded:
    call.leave(a3, element<&GameBss::textureInfo>(textureInfoAtSaved + 0x6));
    call.leave(a2, element<&GameBss::textureInfo>(textureInfoAtSaved + 0x4));
    call.leave(v1, labelPage + 0x10);
unpack:
    {
        const uint32_t labelEnd = microcodePage + 0x90;
        const uint32_t labelSpan = labelEnd - call.reg(v1);
        const uint32_t labelQwords = static_cast<uint32_t>(static_cast<int32_t>(labelSpan) >> 4);
        const uint32_t constUnpackAddr = labelQwords + 0x120;
        constUnpackBase = 0x6d004000ull;
        constUnpackNum = wide(constUnpackAddr) | 0x40000ull;
        call.leave64(v0, constUnpackNum);
        call.leave64(v1, constUnpackBase);
        call.leave(a0, 0x40000);
    }
    call.move(cursor, a1);
    call.leave64(v0, constUnpackNum | constUnpackBase);
    call.leave(a0, call.reg(a3) - 0x8);
    element<&Fx::packet>(packetCursor).x = call.reg(v0);
    call.leave(v1, call.reg(a2) - 0x8);
    call.leave(a0, call.reg(a0) << 16);
    packetCursor = packetCursor + 4;
    call.leave64(t1, call.reg64(v1) | call.reg64(a0));
    call.leave(t0, 0x80000);
    as<Fx>(packetCursor - 0xe4)->packet[14].y = call.reg(t1);
    call.leave64(t0, 0x80000ull | 0x8ull);
    packetCursor = packetCursor + 4;
    call.leave(v0, 0x80000);
    as<Fx>(packetCursor - 0xe8)->packet[14].z = call.reg(t0);
    call.leave64(v1, call.reg64(v1) | 0x80000ull);
    packetCursor = packetCursor + 4;
    call.leave64(a0, call.reg64(a0) | 0x8ull);
    as<Fx>(packetCursor - 0xec)->packet[14].w = call.reg(v1);
    call.move(a1, type);
    packetCursor = packetCursor + 4;
    call.leave(a2, 7);
    element<&Fx::packet>(packetCursor).x = call.reg(a0);
    call.leave(a3, 1);
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0xf4)->packet[15].y = call.reg(a0);
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0xf8)->packet[15].z = call.reg(v1);
    packetCursor = packetCursor + 4;
    as<Fx>(packetCursor - 0xfc)->packet[15].w = call.reg(t0);
    packetCursor = packetCursor + 4;
    element<&Fx::packet>(packetCursor).x = call.reg(t1);
    packetCursor = packetCursor + 4;
    call.move(a0, cursor);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    f[0] = as<Fx>(particleType)->emitRate;
    {
        matrixBytes = call.reg(v0) << 2;
        call.leave(at, 0x3f000000);
        call.leave(v0, matrixBytes);
        call.leave(v1, 0x6c050000);
    }
    packetCursor = packetCursor + matrixBytes;
    call.leave64(v1, 0x6c050000ull | 0x8000ull);
    as<Fx>(packetCursor - 0x104)->packet[16].y = call.reg(v1);
    roundedRate = bozo::fadd(ctx, f[0], 0x3f000000u);
    call.leave(v0, 0x40000);
    packetCursor = packetCursor + 4;
    call.leave64(v0, 0x40000ull | 0x3431ull);
    call.leave(v1, 0x50bb0000);
    as<Fx>(packetCursor - 0x108)->packet[17].x = call.reg(v0);
    call.leave64(v1, 0x50bb0000ull | 0x4000ull);
    emitCount = bozo::ps2f::toInt(roundedRate);
    f[1] = emitCount;
    call.leave(a1, emitCount);
    as<Fx>(packetCursor - 0x108)->packet[16].w = call.reg(v1);
    as<Fx>(packetCursor - 0x108)->packet[16].z = 0;
    call.leave(v0, 1);
    as<Fx>(packetCursor - 0x108)->packet[17].y = 0;
    call.leave(a0, 2);
    call.leave(v0, static_cast<int64_t>(1ull) < static_cast<int64_t>(wide(emitCount)));
    ageSpread = as<Fx>(particleType)->ageSpread;
    f[0] = ageSpread;
    colorCount2 = as<Fx>(particleType)->colorCount;
    call.leave(v1, colorCount2);
    packetCursor = packetCursor + 0x10;
    if (call.reg64(v0) == 0)
        call.leave64(a1, 2ull);
    lastColorIndex = colorCount2 - 0x1;
    call.write<uint32_t>(packetCursor - 0x10, ageSpread);
    if (static_cast<int64_t>(lastColorIndex.full()) >= 0)
    {
        f[0] = lastColorIndex;
        f[0] = bozo::ps2f::fromInt(f[0]);
    }
    else
    {
    countUnsigned:
        {
            const uint32_t countHalf = lastColorIndex >> 1;
            const uint64_t countLowBit = lastColorIndex.full() & 0x1ull;
            const uint64_t roundedHalf = countLowBit | wide(countHalf);
            {
                const uint32_t halfColorInt = static_cast<uint32_t>(roundedHalf);
                const uint32_t halfColorFloat = bozo::ps2f::fromInt(halfColorInt);
                const uint32_t colorSpanFloat = bozo::fadd(ctx, halfColorFloat, halfColorFloat);
                f[0] = colorSpanFloat;
            }
            call.leave64(v0, roundedHalf);
            call.leave(v1, countHalf);
        }
    }
scales:
    f[6] = call.reg(a1);
    emitCountFloat = bozo::ps2f::fromInt(f[6]);
    f[6] = emitCountFloat;
    call.leave(at, 0x3f800000); // 1.0f
    f[4] = 0x3f800000u;
    lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(particleType)->lifetime));
    call.leave64(v0, lifetime);
    {
        const uint32_t c0_99 = 0x3f7d70a4u; // 0.99f
        const uint32_t invEmitCount = bozo::fdiv(ctx, 0x3f800000u, emitCountFloat);
        const uint32_t lifetimeInt = static_cast<uint32_t>(lifetime);
        const uint32_t lifetimeFloat = bozo::ps2f::fromInt(lifetimeInt);
        const uint32_t spanPerCount = bozo::fmul(ctx, invEmitCount, f[0]);
        const uint32_t scaledNearOne = bozo::fmul(ctx, invEmitCount, c0_99);
        const uint32_t colorStep = bozo::fdiv(ctx, spanPerCount, lifetimeFloat);
        as<Fx>(packetCursor - 0x118)->packet[17].z = colorStep;
        const uint32_t growRate = as<Fx>(particleType)->growRate;
        as<Fx>(packetCursor - 0x118)->packet[18].x = scaledNearOne;
        const uint32_t growPerCount = bozo::fmul(ctx, invEmitCount, growRate);
        as<Fx>(packetCursor - 0x118)->packet[17].w = growPerCount;
        sizeMin = as<Fx>(particleType)->sizeMin;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, sizeMin));
        f[0] = colorStep;
        f[1] = sizeMin;
        f[2] = scaledNearOne;
        f[3] = 0u;
        f[5] = invEmitCount;
        f[7] = 0x3f800000u;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t sizeMax = as<Fx>(particleType)->sizeMax;
            const uint32_t sizeSpan = bozo::fsub(ctx, sizeMax, sizeMin);
            const uint32_t sizeRatio = bozo::fdiv(ctx, sizeSpan, sizeMin);
            f[0] = sizeSpan;
            f[7] = sizeRatio;
        }
    }
fade:
    {
        const uint32_t microcodeStart = labelPage + 0x10;
        const uint32_t microcodeEnd = microcodePage + 0x90;
        const uint32_t microcodeSpan = microcodeEnd - microcodeStart;
        const uint32_t microcodeSpanQwords = static_cast<uint32_t>(static_cast<int32_t>(microcodeSpan) >> 4);
        const uint32_t countTimes4 = call.reg(a1) << 2;
        const uint32_t vuSpace = 0x2dcu - microcodeSpanQwords;
        batchDivisor = countTimes4 + call.reg(a1);
        const uint32_t spaceSign = vuSpace >> 31;
        const uint32_t spaceRounded = vuSpace + spaceSign;
        const uint32_t halfSpace = static_cast<uint32_t>(static_cast<int32_t>(spaceRounded) >> 1);
        f[4] = bozo::fmul(ctx, f[6], 0xbf000000u);
        batchSpace = halfSpace - 0x1;
        f[1] = bozo::fmul(ctx, f[6], 0x3f000000u);
        call.leave(at, 0x3f000000);
        call.leave(v0, spaceSign);
        call.leave(v1, batchDivisor);
        call.leave(a0, batchSpace);
    }
    bozo::div(ctx->hi, ctx->lo, batchSpace, batchDivisor);
    {
        invCountSq = bozo::fmul(ctx, f[5], f[5]);
        call.leave(at, 0x3fa00000);
    }
    as<Fx>(packetCursor - 0x118)->packet[18].y = f[7];
    {
        {
            const uint32_t sum2 = bozo::fadd(ctx, f[4], 0x3f400000u);
            const uint32_t sum3 = bozo::fadd(ctx, f[1], 0x3fa00000u);
            cminus0_25 = 0xbe800000u;
            countPlus1 = call.reg(a1) + 1;
            c1_5 = 0x3fc00000u;
            const uint32_t product4 = bozo::fmul(ctx, invCountSq, 0xbf000000u);
            cminus3_5 = 0xc0600000u;
            const uint32_t product5 = bozo::fmul(ctx, invCountSq, sum2);
            c2_5 = 0x40200000u;
            const uint32_t product6 = bozo::fmul(ctx, invCountSq, 0xbfe00000u);
            f[1] = sum3;
            f[4] = product5;
            f[5] = product6;
            f[8] = product4;
            f[9] = c2_5;
        }
        call.leave(at, 0x40200000);
        call.leave(v0, countPlus1);
    }
    sizeMin2 = as<Fx>(particleType)->sizeMin;
    f[2] = sizeMin2;
    f[1] = bozo::fmul(ctx, invCountSq, f[1]);
    f[7] = bozo::fmul(ctx, invCountSq, cminus0_25);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(countPlus1) >> 1));
    f[6] = bozo::fmul(ctx, invCountSq, c1_5);
    as<Fx>(packetCursor - 0x118)->packet[19].x = call.reg(v0);
    f[3] = bozo::fmul(ctx, invCountSq, cminus3_5);
    as<Fx>(packetCursor - 0x118)->packet[18].w = call.reg(a1);
    f[0] = bozo::fmul(ctx, invCountSq, c2_5);
    as<Fx>(packetCursor - 0x118)->packet[18].z = sizeMin2;
    if (wide(batchDivisor) == 0)
    {
        ctx->pc = 0x1e2c48;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batch:
    as<Fx>(packetCursor - 0x118)->packet[19].z = f[4];
    call.leave(v1, 0xffff0000);
    as<Fx>(packetCursor - 0x118)->packet[19].w = f[5];
    call.leave64(v1, 0xffffffffffff0000ull | 0xfff0ull);
    as<Fx>(packetCursor - 0x118)->packet[20].x = f[1];
    as<Fx>(packetCursor - 0x118)->packet[20].y = f[7];
    as<Fx>(packetCursor - 0x118)->packet[20].z = f[6];
    as<Fx>(packetCursor - 0x118)->packet[20].w = f[3];
    as<Fx>(packetCursor - 0x118)->packet[21].x = f[0];
    as<Fx>(packetCursor - 0x118)->packet[21].y = f[8];
    lo = ctx->lo;
    call.leave64(a0, lo);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), static_cast<uint32_t>(lo)));
    as<Fx>(packetCursor - 0x118)->packet[19].y = call.reg(a0);
    packetCursor = packetCursor + 0x40;
    call.leave(v0, packetCursor + 0xc);
    call.leave64(a1, call.reg64(v0) & call.reg64(v1));
    call.leave(a0, packetCursor.full() < call.reg64(a1));
    call.leave(v0, call.reg(a1) + 0x10);
    if (call.reg64(a0) == 0)
        call.leave64(a1, call.reg64(v0));
    call.leave(v1, packetCursor.full() < call.reg64(a1));
    if (call.reg64(v1) == 0)
    {
        call.write<uint32_t>(particleType + 0x2e60, packetCursor);
        goto done;
    }
padLoop:
    call.write<uint32_t>(packetCursor, 0);
    packetCursor = packetCursor + 4;
    call.leave(v0, packetCursor.full() < call.reg64(a1));
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kPadLoop)) { return; } goto padLoop; }
    as<Fx>(particleType)->positions = packetCursor;
done:
    return finish();
}
TMB_RESUMES(0x1e27b0, 0x1e2930u, 0x1e2938u, 0x1e2954u, 0x1e2970u, 0x1e2974u, 0x1e2988u, 0x1e29acu, 0x1e29b8u, 0x1e2a60u, 0x1e2aecu, 0x1e2b08u, 0x1e2b78u, 0x1e2c4cu, 0x1e2ca8u, 0x1e2cc8u);

// void lensFlarePacketInit(_ParticleType *type, int which): builds the lens flare's VIF1 packet. Local copies of the
// flare tables (rodata 0x4f2ff0: 0x36 bytes of texture indices and colours, 0x4f3028: 0x12 bytes, 0x4f3040 /
// 0x4f3088 / 0x4f30d0: 0x48 bytes of floats each, 0x4f3118: 0x12 bytes) are made on the stack (sp +0 .. +0x161),
// each with the unaligned (ldl/ldr, sdl/sdr) or the aligned loop the original picks by the source's alignment.
// type +0x2e74 = 0x4a; the buffer (type +0xc rounded down to 16): +0xc UNPACK 0x6c040110, DIRECT 2, the GIF tag
// 0x1000000000008002 / 0xe with (0x1f8, 0x48 ... as stored: TEST_1? 0x48 = 0, ALPHA_1 0x42 = 0x3f8), and the same tag
// with the 18-flare sprite tag 0x50ab4000 / 0x53531; UNPACK 0x6c040288 / 0x6c250008; then for each of the 18 flares
// (t3): its texture's TEX0 (TEX0[TextureInfo[index] +2], texId into the halfword list at type +0x2c40), the two size
// floats, the flags byte or'd into the quadword's last word, and at +0x120.. its colour (r, g, b as floats) and alpha
// float; then 2048.0, 2048.0, 0x6cde002d / 0x12 / 0x4a; type +0x2e60 = the end; lensFlareList[which & 1] = the end. s4
// = type, t8 the cursor, t3 the flare index. Frame 0x210.
TMB_ROUTINE(0x1e2e00, "lensFlarePacketInit__FP13_ParticleTypei", calls, none)
{
    uint32_t flareAlpha;
    uint32_t listIndex3;
    uint32_t textureInfoAt;
    uint64_t maskedTex0Word;
    uint64_t flaggedWord;
    uint32_t lastTable;
    uint32_t redAt;
    uint64_t lensFlareFlags2;
    uint32_t greenAt;
    uint32_t blueAt;
    uint32_t tEX0;
    uint32_t texId2;
    uint32_t textureInfo;
    uint64_t thirdMisaligned;
    uint64_t alignMask;
    uint64_t floatTableMisaligned;
    uint64_t secondMisaligned;
    uint64_t unpackCode;
    uint32_t tex0HighAt;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, type = 20, s5 = 21, s6 = 22, s7 = 23, cursor = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kCopyTableUnaligned = 0x1e2f44, kCopyTableAlignedLoop = 0x1e2fd8, kCopySecondUnaligned = 0x1e3030, kCopySecondAlignedLoop = 0x1e3090, kCopyThirdUnaligned = 0x1e30e8, kCopyThirdAlignedLoop = 0x1e3148, kFlareLoop = 0x1e3320, kCopyTableAligned = 0x1e2fa0, kCopySecond = 0x1e3010, kCopySecondAligned = 0x1e308c, kCopyThird = 0x1e30c8, kCopyThirdAligned = 0x1e3144, kPacket = 0x1e317c
    };
    const RegVar flareIndex{call, t3}; // t3, role 111
    const RegVar floatCursor{call, t9}; // t9, role 107
    const RegVar secondDest{call, v1}; // v1, role 69,70,71,72,73,74,75,76,77,81,82
    const RegVar secondSource{call, a0}; // a0, role 62,63,64,65,66,67,68,77,80
    const RegVar thirdDest{call, a1}; // a1, role 87,88,89,90,91,92,93,94,95,99,100
    const RegVar thirdSource{call, a2}; // a2, role 84,85,86,87,88,89,90,99,102
    const RegVar tableSource{call, a3}; // a3, role 38,39,40,41,42,43,44,53,56
    const RegVar tableDest{call, t0}; // t0, role 45,46,47,48,49,50,51,52,53,57,58
    const RegVar packetCursor{call, cursor}; // cursor
    const RegVar particleType{call, type}; // type
    uint32_t tex0Base = call.reg(s5); // what s5 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kCopyTableUnaligned:
        goto copyTableUnaligned;
    case kCopyTableAligned:
        goto copyTableAligned;
    case kCopyTableAlignedLoop:
        goto copyTableAlignedLoop;
    case kCopySecond:
        goto copySecond;
    case kCopySecondUnaligned:
        goto copySecondUnaligned;
    case kCopySecondAligned:
        goto copySecondAligned;
    case kCopySecondAlignedLoop:
        goto copySecondAlignedLoop;
    case kCopyThird:
        goto copyThird;
    case kCopyThirdUnaligned:
        goto copyThirdUnaligned;
    case kCopyThirdAligned:
        goto copyThirdAligned;
    case kCopyThirdAlignedLoop:
        goto copyThirdAlignedLoop;
    case kPacket:
        goto packet;
    case kFlareLoop:
        goto flareLoop;
    default:
        return;
    }
    call.leave(v0, 0x4f0000);
    call.leave(sp, call.sp() - 0x210);
    call.leave(a3, 0x4f0000u + 0x3040);
    as<LensFlarePacketInitFrame>(call.sp())->savedS4 = particleType.full();
    {
        const uint32_t floatTable2 = call.sp() + 0x60;
        as<LensFlarePacketInitFrame>(call.sp())->savedFp = call.reg64(fp);
        as<LensFlarePacketInitFrame>(call.sp())->floatTable = floatTable2;
        as<LensFlarePacketInitFrame>(call.sp())->savedS7 = call.reg64(s7);
        as<LensFlarePacketInitFrame>(call.sp())->savedS6 = call.reg64(s6);
        call.leave(v0, floatTable2);
        call.leave(v1, 0x4f0000);
        call.leave(a2, 0x4f0000);
    }
    call.move(type, a0);
    {
        as<LensFlarePacketInitFrame>(call.sp())->savedS5 = call.reg64(s5);
        floatTableMisaligned = call.reg64(a3) & 0x7ull;
        as<LensFlarePacketInitFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<LensFlarePacketInitFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<LensFlarePacketInitFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<LensFlarePacketInitFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t chunk0High = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 7), call.reg64(t0));
        const uint64_t chunk0 = tmb::decomp::lifted::ldr(call, 0x4f2ff0u, chunk0High);
        const uint64_t chunk1High = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0xf), call.reg64(t1));
        const uint64_t chunk1 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 8), chunk1High);
        const uint64_t chunk2High = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x17), call.reg64(t2));
        const uint64_t chunk2 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x10), chunk2High);
        tmb::decomp::lifted::sdl(call, (call.sp() + 7), chunk0);
        tmb::decomp::lifted::sdr(call, call.sp(), chunk0);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), chunk1);
        tmb::decomp::lifted::sdr(call, (call.sp() + 8), chunk1);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x17), chunk2);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x10), chunk2);
        const uint64_t chunk3High = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x1f), chunk0);
        const uint64_t chunk3 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x18), chunk3High);
        const uint64_t chunk4High = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x27), chunk1);
        const uint64_t chunk4 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x20), chunk4High);
        const uint64_t chunk5High = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x2f), chunk2);
        const uint64_t chunk5 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x28), chunk5High);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x1f), chunk3);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x18), chunk3);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x27), chunk4);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x20), chunk4);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x2f), chunk5);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x28), chunk5);
        const uint64_t word6High = tmb::decomp::lifted::lwl(call, (0x4f2ff0u + 0x33), chunk3);
        const uint64_t tableWord30 = tmb::decomp::lifted::lwr(call, (0x4f2ff0u + 0x30), word6High);
        const uint64_t lensFlareColours = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareColours>(0x4f2ff0u + 0x34)));
        const uint64_t lensFlareColours2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareColours>(0x4f2ff0u + 0x35)));
        tmb::decomp::lifted::swl(call, (call.sp() + 0x33), tableWord30);
        tmb::decomp::lifted::swr(call, (call.sp() + 0x30), tableWord30);
        as<LensFlarePacketInitFrame>(call.sp())->flareTableByte34 = static_cast<uint32_t>(lensFlareColours);
        as<LensFlarePacketInitFrame>(call.sp())->flareTableByte35 = static_cast<uint32_t>(lensFlareColours2);
        const uint32_t floatTable = as<LensFlarePacketInitFrame>(call.sp())->floatTable;
        const uint32_t secondTable = call.reg(a2) + 0x3028;
        const uint64_t secondChunk0High = tmb::decomp::lifted::ldl(call, (secondTable + 7), call.reg64(t4));
        const uint64_t secondChunk0 = tmb::decomp::lifted::ldr(call, secondTable, secondChunk0High);
        const uint64_t secondChunk1High = tmb::decomp::lifted::ldl(call, (secondTable + 0xf), call.reg64(t5));
        const uint64_t secondChunk1 = tmb::decomp::lifted::ldr(call, (secondTable + 8), secondChunk1High);
        const uint64_t lensFlareTextures = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareTextures>(secondTable + 0x10)));
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x47), secondChunk0);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x40), secondChunk0);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x4f), secondChunk1);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x48), secondChunk1);
        as<LensFlarePacketInitFrame>(call.sp())->secondTableByte10 = static_cast<uint32_t>(lensFlareTextures);
        const uint64_t lensFlareTextures2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareTextures>(secondTable + 0x11)));
        as<LensFlarePacketInitFrame>(call.sp())->secondTableByte11 = static_cast<uint32_t>(lensFlareTextures2);
        call.leave64(v0, floatTableMisaligned);
        call.leave64(v1, lensFlareTextures);
        call.leave(a0, secondTable);
        call.leave(t0, floatTable);
        call.leave64(t1, lensFlareColours);
        call.leave64(t2, lensFlareColours2);
        call.leave(t3, 0x4f2ff0u);
        call.leave64(t4, lensFlareTextures2);
        call.leave64(t5, secondChunk1);
    }
    call.leave(a2, particleType + 0x2c40);
    if (floatTableMisaligned == 0)
        goto copyTableAligned;
    {
        const uint64_t listIndex = call.reg64(a1) & 0x1ull;
        as<LensFlarePacketInitFrame>(call.sp())->listIndex = static_cast<uint32_t>(listIndex);
        const uint32_t floatTableEnd = call.reg(a3) + 0x40;
        as<LensFlarePacketInitFrame>(call.sp())->texIdList = call.reg(a2);
        const uint32_t secondFloatCopy = call.sp() + 0xb0;
        const uint32_t thirdFloatCopy = call.sp() + 0x100;
        call.leave(v0, 0x4f0000);
        call.leave(v1, floatTableEnd);
        call.leave(a1, 0x4f0000);
        call.leave(t2, 0x4f0000);
        call.leave(s1, thirdFloatCopy);
        call.leave(t9, secondFloatCopy);
    }
    call.leave(t1, particleType + 0xc);
    call.leave(fp, call.sp() + 0x40);
    call.leave(s6, call.sp() + 0x12);
    call.leave(s7, call.sp() + 0x24);
    call.leave(s2, call.sp() + 0x150);
copyTableUnaligned:
    {
        const uint64_t copy0High = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t3));
        const uint64_t copy0 = tmb::decomp::lifted::ldr(call, tableSource, copy0High);
        const uint64_t copy1High = tmb::decomp::lifted::ldl(call, (tableSource + 0xf), call.reg64(t4));
        const uint64_t copy1 = tmb::decomp::lifted::ldr(call, (tableSource + 8), copy1High);
        const uint64_t copy2High = tmb::decomp::lifted::ldl(call, (tableSource + 0x17), call.reg64(t5));
        const uint64_t copy2 = tmb::decomp::lifted::ldr(call, (tableSource + 0x10), copy2High);
        const uint64_t copy3High = tmb::decomp::lifted::ldl(call, (tableSource + 0x1f), call.reg64(a0));
        const uint64_t copy3 = tmb::decomp::lifted::ldr(call, (tableSource + 0x18), copy3High);
        tmb::decomp::lifted::sdl(call, (tableDest + 7), copy0);
        tmb::decomp::lifted::sdr(call, tableDest, copy0);
        tmb::decomp::lifted::sdl(call, (tableDest + 0xf), copy1);
        tmb::decomp::lifted::sdr(call, (tableDest + 8), copy1);
        tmb::decomp::lifted::sdl(call, (tableDest + 0x17), copy2);
        tmb::decomp::lifted::sdr(call, (tableDest + 0x10), copy2);
        tmb::decomp::lifted::sdl(call, (tableDest + 0x1f), copy3);
        tmb::decomp::lifted::sdr(call, (tableDest + 0x18), copy3);
        const uint32_t nextSource = tableSource + 0x20;
        const uint32_t nextTarget = tableDest + 0x20;
        call.leave64(a0, copy3);
        call.leave(a3, nextSource);
        call.leave(t0, nextTarget);
        call.leave64(t3, copy0);
        call.leave64(t4, copy1);
        call.leave64(t5, copy2);
    }
    if (call.reg64(a3) != call.reg64(v1)) { if (call.checkpoint(32, kCopyTableUnaligned)) { return; } goto copyTableUnaligned; }
    call.leave(a0, call.reg(v0) + 0x3088);
    goto copySecond;
copyTableAligned:
    {
        const uint64_t listIndex2 = call.reg64(a1) & 0x1ull;
        as<LensFlarePacketInitFrame>(call.sp())->listIndex = static_cast<uint32_t>(listIndex2);
        const uint32_t alignedTableEnd = call.reg(a3) + 0x40;
        as<LensFlarePacketInitFrame>(call.sp())->texIdList = call.reg(a2);
        const uint32_t alignedSecondCopy = call.sp() + 0xb0;
        const uint32_t alignedThirdCopy = call.sp() + 0x100;
        call.leave(v0, 0x4f0000);
        call.leave(v1, alignedTableEnd);
        call.leave(a1, 0x4f0000);
        call.leave(t2, 0x4f0000);
        call.leave(s1, alignedThirdCopy);
        call.leave(t9, alignedSecondCopy);
    }
    call.leave(t1, particleType + 0xc);
    call.leave(fp, call.sp() + 0x40);
    call.leave(s6, call.sp() + 0x12);
    call.leave(s7, call.sp() + 0x24);
    call.leave(s2, call.sp() + 0x150);
copyTableAlignedLoop:
    {
        const uint64_t block0 = call.read<uint64_t>(call.reg(a3)); // block copy
        const uint64_t block1 = call.read<uint64_t>(call.reg(a3) + 8); // block copy
        const uint64_t block2 = call.read<uint64_t>(call.reg(a3) + 0x10); // block copy
        const uint64_t block3 = call.read<uint64_t>(call.reg(a3) + 0x18); // block copy
        call.write<uint64_t>(call.reg(t0), block0); // block copy
        call.write<uint64_t>(call.reg(t0) + 8, block1); // block copy
        call.write<uint64_t>(call.reg(t0) + 0x10, block2); // block copy
        call.write<uint64_t>(call.reg(t0) + 0x18, block3); // block copy
        const uint32_t nextBlockSource = call.reg(a3) + 0x20;
        const uint32_t nextBlockTarget = call.reg(t0) + 0x20;
        call.leave64(a0, block3);
        call.leave(a3, nextBlockSource);
        call.leave(t0, nextBlockTarget);
        call.leave64(t3, block0);
        call.leave64(t4, block1);
        call.leave64(t5, block2);
    }
    if (call.reg64(a3) != call.reg64(v1)) { if (call.checkpoint(32, kCopyTableAlignedLoop)) { return; } goto copyTableAlignedLoop; }
    call.leave(a0, call.reg(v0) + 0x3088);
copySecond:
    {
        const uint64_t tailHigh = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(a2));
        const uint64_t tailWord = tmb::decomp::lifted::ldr(call, tableSource, tailHigh);
        tmb::decomp::lifted::sdl(call, (tableDest + 7), tailWord);
        const uint64_t secondTarget = call.reg64(t9);
        secondMisaligned = call.reg64(a0) & 0x7ull;
        tmb::decomp::lifted::sdr(call, tableDest, tailWord);
        call.leave64(v0, secondMisaligned);
        call.leave64(v1, secondTarget);
        call.leave64(a2, tailWord);
    }
    if (secondMisaligned == 0)
        goto copySecondAligned;
    call.leave(v0, call.reg(a0) + 0x40);
copySecondUnaligned:
    {
        const uint64_t second0High = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 7), call.reg64(a2));
        const uint64_t second0 = tmb::decomp::lifted::ldr(call, secondSource, second0High);
        const uint64_t second1High = tmb::decomp::lifted::ldl(call, (secondSource + 0xf), call.reg64(a3));
        const uint64_t second1 = tmb::decomp::lifted::ldr(call, (secondSource + 8), second1High);
        const uint64_t second2High = tmb::decomp::lifted::ldl(call, (secondSource + 0x17), call.reg64(t0));
        const uint64_t second2 = tmb::decomp::lifted::ldr(call, (secondSource + 0x10), second2High);
        const uint64_t second3High = tmb::decomp::lifted::ldl(call, (secondSource + 0x1f), call.reg64(t3));
        const uint64_t second3 = tmb::decomp::lifted::ldr(call, (secondSource + 0x18), second3High);
        tmb::decomp::lifted::sdl(call, (secondDest + 7), second0);
        tmb::decomp::lifted::sdr(call, secondDest, second0);
        tmb::decomp::lifted::sdl(call, (secondDest + 0xf), second1);
        tmb::decomp::lifted::sdr(call, (secondDest + 8), second1);
        tmb::decomp::lifted::sdl(call, (secondDest + 0x17), second2);
        tmb::decomp::lifted::sdr(call, (secondDest + 0x10), second2);
        tmb::decomp::lifted::sdl(call, (secondDest + 0x1f), second3);
        tmb::decomp::lifted::sdr(call, (secondDest + 0x18), second3);
        const uint32_t nextSecondSource = secondSource + 0x20;
        const uint32_t nextSecondTarget = secondDest + 0x20;
        call.leave(v1, nextSecondTarget);
        call.leave(a0, nextSecondSource);
        call.leave64(a2, second0);
        call.leave64(a3, second1);
        call.leave64(t0, second2);
        call.leave64(t3, second3);
    }
    if (call.reg64(a0) != call.reg64(v0)) { if (call.checkpoint(32, kCopySecondUnaligned)) { return; } goto copySecondUnaligned; }
    call.leave(a2, call.reg(a1) + 0x30d0);
    goto copyThird;
copySecondAligned:
    call.leave(v0, call.reg(a0) + 0x40);
copySecondAlignedLoop:
    {
        const uint64_t secondBlock0 = call.read<uint64_t>(call.reg(a0)); // block copy
        const uint64_t secondBlock1 = call.read<uint64_t>(call.reg(a0) + 8); // block copy
        const uint64_t secondBlock2 = call.read<uint64_t>(call.reg(a0) + 0x10); // block copy
        const uint64_t secondBlock3 = call.read<uint64_t>(call.reg(a0) + 0x18); // block copy
        call.write<uint64_t>(call.reg(v1), secondBlock0); // block copy
        call.write<uint64_t>(call.reg(v1) + 8, secondBlock1); // block copy
        call.write<uint64_t>(call.reg(v1) + 0x10, secondBlock2); // block copy
        call.write<uint64_t>(call.reg(v1) + 0x18, secondBlock3); // block copy
        const uint32_t nextSecondBlockSource = call.reg(a0) + 0x20;
        const uint32_t nextSecondBlockTarget = call.reg(v1) + 0x20;
        call.leave(v1, nextSecondBlockTarget);
        call.leave(a0, nextSecondBlockSource);
        call.leave64(a2, secondBlock2);
        call.leave64(a3, secondBlock3);
        call.leave64(t4, secondBlock0);
        call.leave64(t5, secondBlock1);
    }
    if (call.reg64(a0) != call.reg64(v0)) { if (call.checkpoint(32, kCopySecondAlignedLoop)) { return; } goto copySecondAlignedLoop; }
    call.leave(a2, call.reg(a1) + 0x30d0);
copyThird:
    {
        const uint64_t secondTailHigh = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 7), call.reg64(t0));
        const uint64_t secondTailWord = tmb::decomp::lifted::ldr(call, secondSource, secondTailHigh);
        tmb::decomp::lifted::sdl(call, (secondDest + 7), secondTailWord);
        const uint64_t thirdTarget = call.reg64(s1);
        thirdMisaligned = call.reg64(a2) & 0x7ull;
        tmb::decomp::lifted::sdr(call, secondDest, secondTailWord);
        call.leave64(v0, thirdMisaligned);
        call.leave64(a1, thirdTarget);
        call.leave64(t0, secondTailWord);
    }
    if (thirdMisaligned == 0)
        goto copyThirdAligned;
    call.leave(v0, call.reg(a2) + 0x40);
copyThirdUnaligned:
    {
        const uint64_t third0High = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t third0 = tmb::decomp::lifted::ldr(call, thirdSource, third0High);
        const uint64_t third1High = tmb::decomp::lifted::ldl(call, (thirdSource + 0xf), call.reg64(a0));
        const uint64_t third1 = tmb::decomp::lifted::ldr(call, (thirdSource + 8), third1High);
        const uint64_t third2High = tmb::decomp::lifted::ldl(call, (thirdSource + 0x17), call.reg64(a3));
        const uint64_t third2 = tmb::decomp::lifted::ldr(call, (thirdSource + 0x10), third2High);
        const uint64_t third3High = tmb::decomp::lifted::ldl(call, (thirdSource + 0x1f), call.reg64(t0));
        const uint64_t third3 = tmb::decomp::lifted::ldr(call, (thirdSource + 0x18), third3High);
        tmb::decomp::lifted::sdl(call, (thirdDest + 7), third0);
        tmb::decomp::lifted::sdr(call, thirdDest, third0);
        tmb::decomp::lifted::sdl(call, (thirdDest + 0xf), third1);
        tmb::decomp::lifted::sdr(call, (thirdDest + 8), third1);
        tmb::decomp::lifted::sdl(call, (thirdDest + 0x17), third2);
        tmb::decomp::lifted::sdr(call, (thirdDest + 0x10), third2);
        tmb::decomp::lifted::sdl(call, (thirdDest + 0x1f), third3);
        tmb::decomp::lifted::sdr(call, (thirdDest + 0x18), third3);
        const uint32_t nextThirdSource = thirdSource + 0x20;
        const uint32_t nextThirdTarget = thirdDest + 0x20;
        call.leave64(v1, third0);
        call.leave64(a0, third1);
        call.leave(a1, nextThirdTarget);
        call.leave(a2, nextThirdSource);
        call.leave64(a3, third2);
        call.leave64(t0, third3);
    }
    if (call.reg64(a2) != call.reg64(v0)) { if (call.checkpoint(32, kCopyThirdUnaligned)) { return; } goto copyThirdUnaligned; }
    goto packet;
copyThirdAligned:
    call.leave(v0, call.reg(a2) + 0x40);
copyThirdAlignedLoop:
    {
        const uint64_t thirdBlock0 = call.read<uint64_t>(call.reg(a2)); // block copy
        const uint64_t thirdBlock1 = call.read<uint64_t>(call.reg(a2) + 8); // block copy
        const uint64_t thirdBlock2 = call.read<uint64_t>(call.reg(a2) + 0x10); // block copy
        const uint64_t thirdBlock3 = call.read<uint64_t>(call.reg(a2) + 0x18); // block copy
        call.write<uint64_t>(call.reg(a1), thirdBlock0); // block copy
        call.write<uint64_t>(call.reg(a1) + 8, thirdBlock1); // block copy
        call.write<uint64_t>(call.reg(a1) + 0x10, thirdBlock2); // block copy
        call.write<uint64_t>(call.reg(a1) + 0x18, thirdBlock3); // block copy
        const uint32_t nextThirdBlockSource = call.reg(a2) + 0x20;
        const uint32_t nextThirdBlockTarget = call.reg(a1) + 0x20;
        call.leave64(v1, thirdBlock3);
        call.leave(a1, nextThirdBlockTarget);
        call.leave(a2, nextThirdBlockSource);
        call.leave64(t3, thirdBlock0);
        call.leave64(t4, thirdBlock1);
        call.leave64(t5, thirdBlock2);
    }
    if (call.reg64(a2) != call.reg64(v0)) { if (call.checkpoint(32, kCopyThirdAlignedLoop)) { return; } goto copyThirdAlignedLoop; }
packet:
    {
        const uint64_t thirdTailHigh = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(a3));
        const uint64_t thirdTailWord = tmb::decomp::lifted::ldr(call, thirdSource, thirdTailHigh);
        tmb::decomp::lifted::sdl(call, (thirdDest + 7), thirdTailWord);
        tmb::decomp::lifted::sdr(call, thirdDest, thirdTailWord);
        alignMask = 0xfffffffffffffff0ull;
        call.leave64(v0, alignMask);
        call.leave(a0, 0x4a);
        call.leave64(a3, thirdTailWord);
    }
    as<Fx>(particleType)->capacity = 0x4au;
    packetCursor.setFull(call.reg64(t1) & alignMask);
    {
        lastTable = call.reg(t2) + 0x3118;
        const uint64_t last0High = tmb::decomp::lifted::ldl(call, (lastTable + 7), call.reg64(t5));
        const uint64_t last0 = tmb::decomp::lifted::ldr(call, lastTable, last0High);
        const uint64_t last1High = tmb::decomp::lifted::ldl(call, (lastTable + 0xf), call.reg64(v0));
        const uint64_t last1 = tmb::decomp::lifted::ldr(call, (lastTable + 8), last1High);
        lensFlareFlags2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareFlags>(lastTable + 0x10)));
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x157), last0);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x150), last0);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x15f), last1);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x158), last1);
        call.leave64(v0, last1);
        call.leave64(a0, lensFlareFlags2);
        call.leave(a1, lastTable);
    }
    {
        as<LensFlarePacketInitFrame>(call.sp())->lastTableByte10 = static_cast<uint32_t>(lensFlareFlags2);
        const uint64_t lensFlareFlags = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareFlags>(lastTable + 0x11)));
        as<LensFlarePacketInitFrame>(call.sp())->lastTableByte11 = static_cast<uint32_t>(lensFlareFlags);
        unpackCode = 0x6c040110ull;
        call.leave64(v1, unpackCode);
        call.leave64(t5, lensFlareFlags);
    }
    as<Fx>(packetCursor)->packet[0].w = static_cast<uint32_t>(unpackCode);
    call.leave(s0, 0x1f8);
    as<Fx>(packetCursor)->packet[0].x = 0;
    call.leave(t2, 0xe);
    as<Fx>(packetCursor)->packet[0].y = 0;
    call.leave(a3, 2);
    as<Fx>(packetCursor)->packet[0].z = 0;
    call.leave(t0, 0x10000000);
    packetCursor = packetCursor + 0x10;
    call.leave(t3, 0x48);
    element<&Fx::packet>(packetCursor).x = 2u;
    call.leave(t4, 0x42);
    element<&Fx::packet>(packetCursor).y = 0x10000000u;
    call.leave(t6, 0x3f8);
    element<&Fx::packet>(packetCursor).z = 0xeu;
    call.leave(t5, 0x7f8);
    element<&Fx::packet>(packetCursor).w = 0x1f8u;
    call.leave(v0, 6);
    packetCursor = packetCursor + 0x10;
    call.leave(a1, 0x50000);
    element<&Fx::packet>(packetCursor).x = 0x48u;
    call.leave(a0, 0x50ab0000);
    element<&Fx::packet>(packetCursor).y = 0;
    call.leave64(a1, 0x50000ull | 0x3531ull);
    element<&Fx::packet>(packetCursor).z = 0x42u;
    call.leave(t1, 0x8000);
    element<&Fx::packet>(packetCursor).w = 0x3f8u;
    call.leave64(a0, 0x50ab0000ull | 0x4000ull);
    packetCursor = packetCursor + 0x10;
    call.leave(v1, 0x6c040000);
    element<&Fx::packet>(packetCursor).z = 6u;
    call.leave64(v1, 0x6c040000ull | 0x288ull);
    element<&Fx::packet>(packetCursor).x = 0;
    call.move(t7, fp);
    element<&Fx::packet>(packetCursor).y = 0;
    call.move(fp, s6);
    element<&Fx::packet>(packetCursor).w = 0x7f8u;
    call.move(s6, s2);
    packetCursor = packetCursor + 0x10;
    call.move(s2, s1);
    element<&Fx::packet>(packetCursor).x = 0x8000u;
    call.move(s1, t9);
    element<&Fx::packet>(packetCursor).y = call.reg(a0);
    call.leave(a2, 0x6c250000);
    element<&Fx::packet>(packetCursor).z = call.reg(a1);
    call.leave64(a2, 0x6c250000ull | 0x8ull);
    element<&Fx::packet>(packetCursor).w = 0;
    call.leave(v0, 0x680000);
    packetCursor = packetCursor + 0x10;
    call.leave(s3, 0xffff0000);
    element<&Fx::packet>(packetCursor).x = call.reg(v1);
    call.leave(s5, 0x680000u + 0x79c0); // TEX0
    tex0Base = call.reg(s5);
    packetCursor = packetCursor + 4;
    call.leave(v1, 6);
    as<Fx>(packetCursor - 0x54)->packet[5].z = 0x10000000u;
    call.leave64(s3, 0xffffffffffff0000ull | 0xfffcull);
    as<Fx>(packetCursor - 0x54)->packet[5].w = 0xeu;
    as<Fx>(packetCursor - 0x54)->packet[6].x = 0x1f8u;
    as<Fx>(packetCursor - 0x54)->packet[5].y = 2u;
    packetCursor = packetCursor + 0x10;
    floatCursor = as<LensFlarePacketInitFrame>(call.sp())->floatTable;
    as<Fx>(packetCursor - 0x64)->packet[6].y = 0x48u;
    call.leave(s0, as<LensFlarePacketInitFrame>(call.sp())->texIdList);
    flareIndex = 0;
    as<Fx>(packetCursor - 0x64)->packet[6].w = 0x42u;
    as<Fx>(packetCursor - 0x64)->packet[6].z = 0;
    as<Fx>(packetCursor - 0x64)->packet[7].x = 0x3f8u;
    packetCursor = packetCursor + 0x10;
    as<Fx>(packetCursor - 0x74)->packet[7].y = 0;
    as<Fx>(packetCursor - 0x74)->packet[7].w = 6u;
    as<Fx>(packetCursor - 0x74)->packet[8].x = 0x7f8u;
    as<Fx>(packetCursor - 0x74)->packet[7].z = 0;
    packetCursor = packetCursor + 0x10;
    as<Fx>(packetCursor - 0x84)->packet[8].y = 0x8000u;
    as<Fx>(packetCursor - 0x84)->packet[8].z = call.reg(a0);
    as<Fx>(packetCursor - 0x84)->packet[8].w = call.reg(a1);
    as<Fx>(packetCursor - 0x84)->packet[9].x = 0;
    packetCursor = packetCursor + 0x10;
    as<Fx>(packetCursor - 0x94)->packet[9].y = call.reg(a2);
    packetCursor = packetCursor + 4;
    as<Fx>(particleType)->texList = packetCursor;
flareLoop:
    {
        const uint32_t textureIndexAt = call.reg(t7) + flareIndex;
        const uint32_t textureIndex = call.read<uint8_t>(textureIndexAt);
        f[0] = call.read<uint32_t>(floatCursor);
        const uint32_t textureOffset = textureIndex << 3;
        textureInfoAt = textureOffset + sym::TextureInfo.address;
        textureInfo = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        call.leave(v0, textureInfo);
        call.leave(a0, textureInfoAt);
        call.leave(a1, sym::TextureInfo.address);
        call.leave(a2, sym::texId.address);
        call.leave(t4, (sym::TEX0.address + 0x4));
    }
    call.write<uint32_t>(packetCursor + 8, f[0]);
    {
        redAt = call.sp() + flareIndex;
        const uint32_t texIdOffset = textureInfo << 1;
        greenAt = call.reg(fp) + flareIndex;
        const uint32_t texIdAt = texIdOffset + call.reg(a2);
        f[0] = call.read<uint32_t>(call.reg(s1));
        texId2 = element<&GameBss::texId>(texIdAt);
        blueAt = call.reg(s7) + flareIndex;
        call.leave(v0, texIdAt);
        call.leave(v1, texId2);
        call.leave(a3, redAt);
        call.leave(t0, greenAt);
        call.leave(t1, blueAt);
    }
    call.write<uint32_t>(packetCursor + 0xc, f[0]);
    call.leave(t2, call.reg(s6) + flareIndex);
    call.write<uint16_t>(call.reg(s0), texId2);
    call.leave(t3, flareIndex + 1);
    call.leave(a1, element<&GameBss::TEX0>(packetCursor + 0xc));
    {
        const uint32_t nextSize2 = call.reg(s1) + 4;
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(textureInfoAt + 0x2);
        const uint32_t nextSize1 = floatCursor + 4;
        maskedTex0Word = call.reg64(a1) & call.reg64(s3);
        const uint32_t moreFlares = static_cast<int64_t>(call.reg64(t3)) < 18;
        const uint32_t nextTexIdSlot = call.reg(s0) + 2;
        const uint32_t tex0Offset = textureInfo2 << 3;
        const uint32_t tex0OffsetCopy = textureInfo2 << 3;
        const uint32_t tex0At = tex0Offset + tex0Base;
        tex0HighAt = tex0OffsetCopy + call.reg(t4);
        tEX0 = element<&GameBss::TEX0>(tex0At);
        call.leave(v0, tex0At);
        call.leave(v1, tex0HighAt);
        call.leave(a0, tEX0);
        call.leave64(a1, maskedTex0Word);
        call.leave(a2, moreFlares);
        call.leave(s0, nextTexIdSlot);
        call.leave(s1, nextSize2);
        call.leave(t9, nextSize1);
    }
    call.write<uint32_t>(packetCursor, tEX0);
    call.leave(v0, element<&GameBss::TEX0>(tex0HighAt));
    call.write<uint32_t>(packetCursor + 4, call.reg(v0));
    call.leave(v1, call.read<uint8_t>(redAt));
    {
        const uint32_t redInt = call.reg(v1);
        const uint32_t redFloat = bozo::ps2f::fromInt(redInt);
        as<Fx>(packetCursor + 0x7c)->packet[10].y = redFloat;
    }
    call.leave(v0, call.read<uint8_t>(greenAt));
    {
        const uint32_t greenInt = call.reg(v0);
        const uint32_t greenFloat = bozo::ps2f::fromInt(greenInt);
        call.write<uint32_t>(packetCursor + 0x124, greenFloat);
    }
    call.leave(v0, call.read<uint8_t>(blueAt));
    {
        const uint32_t blueInt = call.reg(v0);
        const uint32_t blueFloat = bozo::ps2f::fromInt(blueInt);
        as<Fx>(packetCursor - 0x1b8)->packet[46].x = blueFloat;
        flareAlpha = call.read<uint32_t>(call.reg(s2));
        f[0] = blueFloat;
        f[1] = flareAlpha;
    }
    call.leave(s2, call.reg(s2) + 4);
    call.write<uint32_t>(packetCursor + 0x12c, flareAlpha);
    {
        const uint32_t flagsByte = call.read<uint8_t>(call.reg(t2));
        flaggedWord = maskedTex0Word | wide(flagsByte);
        call.leave(v0, flagsByte);
        call.leave64(a1, flaggedWord);
    }
    call.write<uint32_t>(packetCursor + 0xc, static_cast<uint32_t>(flaggedWord));
    packetCursor = packetCursor + 0x10;
    if (call.reg64(a2) != 0) { if (call.checkpoint(32, kFlareLoop)) { return; } goto flareLoop; }
    call.leave(at, 0x45000000); // 2048.0f
    f[0] = 0x45000000u;
    packetCursor = packetCursor + 0x120;
    call.leave(v0, 0x12);
    call.leave(a0, 0x4a);
    as<Fx>(packetCursor - 0x2d8)->packet[46].x = 0x12u;
    call.leave(v1, 0x6cde0000);
    as<Fx>(packetCursor - 0x2d8)->packet[46].y = 0x4au;
    call.leave64(v1, 0x6cde0000ull | 0x2dull);
    as<Fx>(packetCursor - 0x2d8)->packet[45].w = 0x45000000u;
    call.leave(a0, sym::lensFlareList);
    call.leave64(fp, as<LensFlarePacketInitFrame>(call.sp())->savedFp);
    listIndex3 = as<LensFlarePacketInitFrame>(call.sp())->listIndex;
    call.leave(t5, listIndex3);
    as<Fx>(packetCursor - 0x2d8)->packet[45].z = 0x45000000u;
    packetCursor = packetCursor + 0x10;
    call.leave(v0, listIndex3 << 2);
    as<Fx>(packetCursor - 0x2e8)->packet[46].w = call.reg(v1);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    as<Fx>(packetCursor - 0x2e8)->packet[46].z = 0;
    packetCursor = packetCursor + 8;
    call.leave64(s7, as<LensFlarePacketInitFrame>(call.sp())->savedS7);
    as<Fx>(particleType)->positions = packetCursor;
    call.leave64(s6, as<LensFlarePacketInitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LensFlarePacketInitFrame>(call.sp())->savedS5);
    particleType.setFull(as<LensFlarePacketInitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LensFlarePacketInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LensFlarePacketInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LensFlarePacketInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LensFlarePacketInitFrame>(call.sp())->savedS0);
    call.write<uint32_t>(call.reg(v0), packetCursor);
    call.leave(sp, call.sp() + 0x210);
    return;
}
TMB_RESUMES(0x1e2e00, 0x1e2f44u, 0x1e2fa0u, 0x1e2fd8u, 0x1e3010u, 0x1e3030u, 0x1e308cu, 0x1e3090u, 0x1e30c8u, 0x1e30e8u, 0x1e3144u, 0x1e3148u, 0x1e317cu, 0x1e3320u);
// void particleDraw(int view): queues the view's visible particle effects on the VIF1 DMA chain. Without
// colorSequenceMap it only waits for the hier packets (objsInPacket | objsInAlphaPacket 0, a checkpoint per round) and
// sceGsSyncPath(0, 0). Else the view's frustum slopes from viewGetWH (w sp+0x220, h sp+0x224, stored back doubled)
// and viewGetFov (fov sp+0x228): f20 = 1 / fov, f21 = w / 2 * f20, f22 = h * f20, f24 = sqrt(h^2 + fov^2) * f20,
// f20 = sqrt(w^2 / 4 + fov^2) * f20 (sqrtf when sqrt.s gives a NaN; f23 = 0.25). The sort tables are cleared (64
// depths at sp+0 = 0, 64 ids at sp+0x100 (fp) = -1). Each active effect (fxActiveTop, then fxList[id] +8; effect =
// fx + id * 0x2e80): kind (+0x2e40) 7 needs 2 particles (+0x2e70), others 1, kind 10 is skipped. Its centre
// (+0x2c80) less viewGetTrans(view) (sp+0x210) turned by viewGetMat(view) (mathfMulVec, sp+0x200); with radius r
// (+0x2c8c): kept when 1.0 < z + r and inside the four planes (x + r f20 > -z f21, x - r f20 < z f21, y + r f24 > -z
// f22, y - r f24 < z f22). Kept: depth = z - (float)+0x2e54, inserted into the tables (deepest first), and with
// flag 0x1000000 in +0x2e5c particleAddLensFlareToList(effect, view); s7 counts them. Then from displayListTop (s2)
// each kept effect: kinds 0/1 nothing, kind 3 each of its textures (TextureInfo[+0x2e48] count; ids +0x2c40 halfwords,
// not 0) and other kinds the one at +0x2c40: s2 += texmParticleTexture(id, +0x2e68 (+ 8 k), s2) * 16; then a DMA call
// tag 0x50000000 to (effect + 0xc) & ~0xf with VIF FLUSH (0x11000000). After the packets are done (the same wait),
// sceGsSyncPath(0, 0); s7 += particleLensFlareTestZbuffer(view); s2 = particleLensFlareRender(s2, view). With any:
// an end tag (0x70000000, VIF FLUSHA 0x13000000), FlushCache(0), and the VIF1 DMA channel (D1) starts on displayList:
// D1_QWC 0, D1_TADR displayList & 0x0fffffff, D1_CHCR 0x145, each through its native-instruction hook first.
// f20..f24 saved at sp+0x2e0..0x300, view at sp+0x230. s1 the effect, s2 the effect id then the list pointer, s3 the
// insertion slot / index, s7 the count, fp the id table.
TMB_ROUTINE(0x1e9540, "particleDraw__Fi", calls, none)
{
    uint32_t fovSquared;
    uint32_t invFov;
    uint32_t radius;
    uint32_t viewDepth;
    uint32_t colorSequenceMap;
    uint32_t count;
    uint32_t arcKind;
    uint64_t hasLensFlare;
    uint32_t queueEffectSize;
    uint64_t prevSlotSaved;
    uint32_t frameTexIds;
    uint32_t kind;
    uint32_t next;
    uint32_t nextTextureIndex;
    uint64_t textureInfo;
    uint64_t packetsPending;
    uint32_t moreTextures;
    uint32_t moreQueued;
    uint64_t packetsPending2;
    uint32_t height3;
    uint32_t queuedId;
    uint32_t kind2Below2;
    uint32_t prevSlotOffset;
    enum : uint32_t
    {
        kEffectSize = 0x2e80,
        kArcKind = 7,
        kSkipKind = 0xa,
        kTextureKind = 3,
        kLensFlareFlag = 0x1000000,
        kCallTag = 0x50000000,
        kEndTag = 0x70000000,
        kVifFlush = 0x11000000,
        kVifFlushA = 0x13000000,
        kChainStart = 0x145,
    };
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kD1Chcr = 0x10009000, kD1Qwc = 0x10009020, kD1Tadr = 0x10009030, kMathfMulVec = 0x1da1e8, kMathfSubVector = 0x1daf28, kParticleAddLensFlareToList = 0x1dfc70, kParticleLensFlareTestZbuffer = 0x1dfe00, kParticleLensFlareRender = 0x1e01c8, kTexmParticleTexture = 0x1f91e8, kViewGetMat = 0x1fd190, kViewGetTrans = 0x1fd1b0, kViewGetWH = 0x1fddd8, kViewGetFov = 0x1fdf88, kSceGsSyncPath = 0x203c18, kSqrtf = 0x2142d0, kFlushCache = 0x223820, kNothingDone = 0x1e95b8, kGotSize = 0x1e95d8, kGotFov = 0x1e95e8, kSlopeY = 0x1e966c, kSlopeX = 0x1e96b0, kGotTrans = 0x1e9750, kRelative = 0x1e9760, kGotMat = 0x1e9768, kInView = 0x1e9778, kFlareAdded = 0x1e98a8, kTextureSent = 0x1e9974, kOneTextureSent = 0x1e99a8, kSynced = 0x1e9a18, kFlaresTested = 0x1e9a20, kFlaresRendered = 0x1e9a30, kKick = 0x1e9a58, kWaitHier = 0x1e9590, kClearSlot = 0x1e96d0, kShift = 0x1e9828, kEffect = 0x1e9700, kTexture = 0x1e9950, kQueue = 0x1e98e0, kWaitHier2 = 0x1e99f0, kDraw = 0x1e95c0, kGotSlopeY = 0x1e9674, kClearTables = 0x1e96b4, kArcCount = 0x1e9730, kVisible = 0x1e9740, kFirstSlot = 0x1e9874, kInsert = 0x1e987c, kNotVisible = 0x1e98ac, kNextEffect = 0x1e98b0, kBuild = 0x1e98d4, kNextTexture = 0x1e997c, kOneTexture = 0x1e9994, kNoTexture = 0x1e99b4, kCallTagOut = 0x1e99b8, kRestoreRa = 0x1e9a94, kRestore = 0x1e9a98
    };
    const RegVar displaySlotAt{call, a0}; // a0, role 8
    const RegVar idCursor{call, a1}; // a1, role 6
    const RegVar relativePosition{call, s0}; // s0, role 1
    const RegVar displayCursor{call, s2}; // s2, role 7
    const RegVar viewTranslation{call, v0}; // v0, role 18
    const RegVar viewMatrix{call, v0}; // v0, role 20
    const RegVar qwordsSent{call, v0}; // v0, role 35,37
    const RegVar flaresVisible{call, v0}; // v0, role 42
    const RegVar prevSlotAt{call, v1}; // v1, role 15
    const RegVar idTable{call, fp}; // fp
    const RegVar currentEffect{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &inverseFov = f[20]; // f20, role 1
    uint32_t &slopeYRoot = f[0]; // f0, role 5
    uint32_t &slopeXRoot = f[0]; // f0, role 7
    uint32_t &sortDepth = f[0]; // f0, role 18,19
    uint32_t &prevDepth = f[1]; // f1, role 17
    uint32_t &fieldOfView = f[5]; // f5, role 4,6
    uint32_t &halfWidthSlope = f[21]; // f21
    uint32_t &heightSlope = f[22]; // f22
    uint32_t &quarter = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kWaitHier:
        goto waitHier;
    case kNothingDone:
        goto nothingDone;
    case kDraw:
        goto draw;
    case kGotSize:
        goto gotSize;
    case kGotFov:
        goto gotFov;
    case kSlopeY:
        goto slopeY;
    case kGotSlopeY:
        goto gotSlopeY;
    case kSlopeX:
        goto slopeX;
    case kClearTables:
        goto clearTables;
    case kClearSlot:
        goto clearSlot;
    case kEffect:
        goto effect;
    case kArcCount:
        goto arcCount;
    case kVisible:
        goto visible;
    case kGotTrans:
        goto gotTrans;
    case kRelative:
        goto relative;
    case kGotMat:
        goto gotMat;
    case kInView:
        goto inView;
    case kShift:
        goto shift;
    case kFirstSlot:
        goto firstSlot;
    case kInsert:
        goto insert;
    case kFlareAdded:
        goto flareAdded;
    case kNotVisible:
        goto notVisible;
    case kNextEffect:
        goto nextEffect;
    case kBuild:
        goto build;
    case kQueue:
        goto queue;
    case kTexture:
        goto texture;
    case kTextureSent:
        goto textureSent;
    case kNextTexture:
        goto nextTexture;
    case kOneTexture:
        goto oneTexture;
    case kOneTextureSent:
        goto oneTextureSent;
    case kNoTexture:
        goto noTexture;
    case kCallTagOut:
        goto callTagOut;
    case kWaitHier2:
        goto waitHier2;
    case kSynced:
        goto synced;
    case kFlaresTested:
        goto flaresTested;
    case kFlaresRendered:
        goto flaresRendered;
    case kKick:
        goto kick;
    case kRestoreRa:
        goto restoreRa;
    case kRestore:
        goto restore;
    default:
        return;
    }
    call.open64(0x310, {{ra, 0x2d0}, {fp, 0x2c0}, {s7, 0x2b0}, {s6, 0x2a0}, {s5, 0x290}, {s4, 0x280}, {s3, 0x270}, {s2, 0x260}, {s1, 0x250}, {s0, 0x240}});
    colorSequenceMap = sdata->colorSequenceMap;
    call.leave(v0, colorSequenceMap);
    as<ParticleDrawFrame>(call.sp())->savedF24 = f[24];
    as<ParticleDrawFrame>(call.sp())->savedF23 = f[23];
    as<ParticleDrawFrame>(call.sp())->savedF22 = f[22];
    as<ParticleDrawFrame>(call.sp())->savedF21 = f[21];
    as<ParticleDrawFrame>(call.sp())->savedF20 = f[20];
    as<ParticleDrawFrame>(call.sp())->view = call.reg(a0);
    if (wide(colorSequenceMap) == 0)
    {
        while (true)
        {
    waitHier:
            {
                const uint32_t objsInPacket = sdata->objsInPacket;
                const uint32_t objsInAlphaPacket = sdata->objsInAlphaPacket;
                packetsPending = wide(objsInPacket) | wide(objsInAlphaPacket);
                call.leave64(v0, packetsPending);
                call.leave(v1, objsInAlphaPacket);
            }
            if (packetsPending == 0)
                break;
            if (call.checkpoint(32, kWaitHier)) return;
        }
        if (call.callGuest(8, kSceGsSyncPath, kNothingDone, {argIn(a0, 0), argIn(a1, 0)})) return;
    nothingDone:
        call.leave64(ra, as<ParticleDrawFrame>(call.sp())->savedRa);
        goto restore;
    }
draw:
    {
        const uint32_t view = as<ParticleDrawFrame>(call.sp())->view;
        const uint32_t width3 = call.sp() + offsetof(ParticleDrawFrame, width);
        quarter = 0x3e800000u;
        const uint32_t height4 = call.sp() + offsetof(ParticleDrawFrame, height);
        call.leave(at, 0x3e800000);
        if (call.callGuest(8, kViewGetWH, kGotSize, {argIn(a0, view), argIn(a1, width3), argIn(a2, height4)})) return;
    }
gotSize:
    if (call.callGuest(8, kViewGetFov, kGotFov, {argIn(a0, as<ParticleDrawFrame>(call.sp())->view), argIn(a1, call.sp() + offsetof(ParticleDrawFrame, fov)), argIn(a2, call.sp() + offsetof(ParticleDrawFrame, fovSecond))})) return;
gotFov:
    {
        const uint32_t height2 = as<ParticleDrawFrame>(call.sp())->height;
        fieldOfView = as<ParticleDrawFrame>(call.sp())->fov;
        height3 = height2 << 1;
        call.leave(at, 0x3f800000);
        call.leave(v0, height3);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, height3, height3));
    {
        fovSquared = bozo::fmul(ctx, fieldOfView, fieldOfView);
        f[4] = fovSquared;
        invFov = bozo::fdiv(ctx, 0x3f800000u, fieldOfView);
        inverseFov = invFov;
        const uint32_t width2 = as<ParticleDrawFrame>(call.sp())->width;
        {
            const uint32_t heightInt = height3;
            const uint32_t heightFloat = bozo::ps2f::fromInt(heightInt);
            const uint32_t widthInt = width2;
            const uint32_t widthFloat = bozo::ps2f::fromInt(widthInt);
            as<ParticleDrawFrame>(call.sp())->height = height3;
            const uint32_t heightSqInt = call.reg(v1);
            const uint32_t heightSqFloat = bozo::ps2f::fromInt(heightSqInt);
            const uint32_t halfHeight = bozo::fmul(ctx, heightFloat, 0x3f000000u);
            const uint32_t halfWidth = bozo::fmul(ctx, widthFloat, 0x3f000000u);
            const uint32_t quarterHeightSq = bozo::fmul(ctx, heightSqFloat, quarter);
            const uint32_t heightSlopeRaw = bozo::fmul(ctx, halfHeight, invFov);
            const uint32_t slopeYSquared = bozo::fadd(ctx, quarterHeightSq, fovSquared);
            const uint32_t root = bozo::fsqrt(ctx, slopeYSquared);
            f[0] = root;
            f[1] = halfWidth;
            f[2] = halfHeight;
            f[3] = 0x3f000000u;
            f[12] = slopeYSquared;
            heightSlope = heightSlopeRaw;
        }
        call.leave(at, 0x3f000000);
        call.leave(a0, width2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    halfWidthSlope = bozo::fmul(ctx, f[1], invFov);
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kSlopeY)) return;
    slopeY:
        fieldOfView = as<ParticleDrawFrame>(call.sp())->fov;
        call.leave(a0, as<ParticleDrawFrame>(call.sp())->width);
    }
gotSlopeY:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a0)));
    {
        const uint32_t edgeYScale = bozo::fmul(ctx, slopeYRoot, inverseFov);
        const uint32_t fovSquared2 = bozo::fmul(ctx, fieldOfView, fieldOfView);
        const uint32_t widthSqInt = call.reg(v0);
        const uint32_t widthSqFloat = bozo::ps2f::fromInt(widthSqInt);
        const uint32_t quarterWidthSq = bozo::fmul(ctx, widthSqFloat, quarter);
        const uint32_t slopeXSquared = bozo::fadd(ctx, quarterWidthSq, fovSquared2);
        const uint32_t root2 = bozo::fsqrt(ctx, slopeXSquared);
        bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
        f[0] = root2;
        f[1] = fovSquared2;
        f[12] = slopeXSquared;
        f[24] = edgeYScale;
    }
    if (bozo::fcond(ctx))
    {
        f[20] = bozo::fmul(ctx, f[0], inverseFov);
    }
    else
    {
         if (call.callGuest(8, kSqrtf, kSlopeX)) return;
    slopeX:
        f[20] = bozo::fmul(ctx, slopeXRoot, f[20]);
    }
clearTables:
    idTable = call.sp() + offsetof(ParticleDrawFrame, sortIds);
    call.leave(v0, sdata->fxActiveTop);
    call.leave(v1, 0xffffffff);
    displaySlotAt.setFull(call.reg64(sp));
    idCursor.setFull(call.reg64(fp));
    call.leave(s3, 0x3f);
    while (true)
    {
clearSlot:
        call.write<uint32_t>(idCursor, call.reg(v1));
        call.leave(s3, call.reg(s3) - 0x1);
        element<&GameBss::displayList>(displaySlotAt) = 0;
        call.leave(a1, idCursor + 4);
        call.leave(a0, displaySlotAt + 4);
        if (static_cast<int64_t>(call.reg64(s3)) < 0)
            break;
        if (call.checkpoint(32, kClearSlot)) return;
    }
    call.move(s2, v0);
    call.leave(v0, 0xffffffff);
    call.leave(s7, 0);
    if (call.reg64(s2) == 0xffffffffffffffffull)
        goto build;
    call.leave(v0, kEffectSize);
effect:
    call.leave(a0, 0x680000);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), call.reg(v0)));
    {
        const uint32_t fxBase = sym::fx.address; // fx
        arcKind = kArcKind;
        const uint32_t fx4 = call.reg(v0) + fxBase;
        kind = as<Fx>(fx4)->kind;
        count = as<Fx>(fx4)->count;
        call.leave(v0, count);
        call.leave(v1, kind);
        call.leave(a0, arcKind);
        currentEffect = fx4;
    }
    if (wide(kind) != wide(arcKind))
    {
        {
            const bool c = wide(count) != 0;
            call.leave(v0, kSkipKind);
            if (c)
                goto visible;
        }
        call.leave(a0, 0xffffffff);
        goto nextEffect;
    }
arcCount:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.leave(a0, 0xffffffff);
    if (call.reg64(v0) != 0)
        goto nextEffect;
    call.leave(v0, kSkipKind);
visible:
    call.leave(a0, as<ParticleDrawFrame>(call.sp())->view);
    if (call.reg64(v1) == call.reg64(v0))
        goto notVisible;
    relativePosition = call.sp() + offsetof(ParticleDrawFrame, viewTrans);
    if (call.callGuest(8, kViewGetTrans, kGotTrans)) return;
gotTrans:
    if (call.callGuest(8, kMathfSubVector, kRelative, {argIn(a1, currentEffect + 0x2c80), argIn64(a2, viewTranslation.full()), argIn64(a0, relativePosition.full())})) return;
relative:
    if (call.callGuest(8, kViewGetMat, kGotMat, {argIn(a0, as<ParticleDrawFrame>(call.sp())->view)})) return;
gotMat:
    if (call.callGuest(8, kMathfMulVec, kInView, {argIn64(a0, viewMatrix.full()), argIn64(a1, relativePosition.full()), argIn(a2, call.sp() + offsetof(ParticleDrawFrame, viewX))})) return;
inView:
    radius = as<Fx>(currentEffect)->radius;
    f[4] = radius;
    viewDepth = as<ParticleDrawFrame>(call.sp())->viewDepth;
    f[5] = viewDepth;
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t farDepth = bozo::fadd(ctx, viewDepth, radius);
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, farDepth));
        const uint32_t viewX2 = as<ParticleDrawFrame>(call.sp())->viewX;
        f[0] = farDepth;
        f[1] = 0x3f800000u;
        f[2] = viewX2;
    }
    if (!bozo::fcond(ctx))
        goto notVisible;
    {
        const uint32_t radiusSlopeX = bozo::fmul(ctx, f[4], f[20]);
        const uint32_t negViewZ = f[5] ^ 0x80000000;
        const uint32_t rightReach = bozo::fadd(ctx, f[2], radiusSlopeX);
        const uint32_t leftLimit = bozo::fmul(ctx, negViewZ, halfWidthSlope);
        bozo::fcompare(ctx, bozo::ps2f::lt(leftLimit, rightReach));
        f[0] = leftLimit;
        f[1] = rightReach;
        f[3] = radiusSlopeX;
        f[6] = negViewZ;
    }
    call.leave(a0, 0xffffffff);
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t leftReach = bozo::fsub(ctx, f[2], f[3]);
        const uint32_t rightLimit = bozo::fmul(ctx, f[5], halfWidthSlope);
        bozo::fcompare(ctx, bozo::ps2f::lt(leftReach, rightLimit));
        const uint32_t viewY = as<ParticleDrawFrame>(call.sp())->viewY;
        f[0] = rightLimit;
        f[1] = leftReach;
        f[2] = viewY;
    }
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t radiusSlopeY = bozo::fmul(ctx, f[4], f[24]);
        const uint32_t bottomLimit = bozo::fmul(ctx, f[6], heightSlope);
        const uint32_t topReach = bozo::fadd(ctx, f[2], radiusSlopeY);
        bozo::fcompare(ctx, bozo::ps2f::lt(bottomLimit, topReach));
        f[0] = topReach;
        f[1] = bottomLimit;
        f[3] = radiusSlopeY;
    }
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t bottomReach = bozo::fsub(ctx, f[2], f[3]);
        const uint32_t topLimit = bozo::fmul(ctx, f[5], heightSlope);
        bozo::fcompare(ctx, bozo::ps2f::lt(bottomReach, topLimit));
        f[0] = topLimit;
        f[1] = bottomReach;
    }
    call.move(s3, s7);
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t depthBias = as<Fx>(currentEffect)->depthBias;
        const uint32_t depthBiasFloat = bozo::ps2f::fromInt(depthBias);
        const uint32_t biasedDepth = bozo::fsub(ctx, f[5], depthBiasFloat);
        as<ParticleDrawFrame>(call.sp())->viewDepth = biasedDepth;
        f[0] = biasedDepth;
    }
    if (call.reg64(s7) != 0)
    {
        call.leave(a3, as<Fx>(currentEffect)->lightFlags);
        call.leave(s0, call.reg(s7) + 1);
        while (true)
        {
    shift:
            {
                const uint32_t prevSlot = call.reg(s3) - 0x1;
                sortDepth = as<ParticleDrawFrame>(call.sp())->viewDepth;
                prevSlotOffset = prevSlot << 2;
                const uint32_t prevDepthAt = call.sp() + prevSlotOffset;
                prevDepth = call.read<uint32_t>(prevDepthAt);
                call.leave(v0, prevDepthAt);
                call.leave(v1, prevSlotOffset);
                call.leave(a2, prevSlot);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(prevDepth, sortDepth));
            prevSlotAt = idTable + prevSlotOffset;
            if (!bozo::fcond(ctx))
                goto insert;
            {
                const uint32_t slotOffset = call.reg(s3) << 2;
                const uint32_t prevId = call.read<uint32_t>(prevSlotAt);
                const uint32_t idSlotAt = idTable + slotOffset;
                const uint32_t depthSlotAt = call.sp() + slotOffset;
                prevSlotSaved = call.reg64(a2);
                call.write<uint32_t>(depthSlotAt, prevDepth);
                call.write<uint32_t>(idSlotAt, prevId);
                call.leave(v0, slotOffset);
                call.leave(v1, depthSlotAt);
                call.leave(a0, idSlotAt);
                call.leave(a1, prevId);
                call.leave64(s3, prevSlotSaved);
            }
            if (prevSlotSaved == 0)
                break;
            if (call.checkpoint(32, kShift)) return;
        }
        sortDepth = as<ParticleDrawFrame>(call.sp())->viewDepth;
    }
    else
    {
    firstSlot:
        call.leave(a3, as<Fx>(currentEffect)->lightFlags);
        call.leave(s0, 1);
    }
insert:
    {
        const uint32_t insertOffset = call.reg(s3) << 2;
        const uint32_t lensFlareFlag = kLensFlareFlag;
        const uint32_t insertIdAt = idTable + insertOffset;
        const uint32_t insertDepthAt = call.sp() + insertOffset;
        call.write<uint32_t>(insertDepthAt, sortDepth);
        hasLensFlare = call.reg64(a3) & wide(lensFlareFlag);
        call.write<uint32_t>(insertIdAt, call.reg(s2));
        call.leave(v0, insertDepthAt);
        call.leave(v1, insertOffset);
        call.leave64(a0, hasLensFlare);
        call.leave(a1, insertIdAt);
    }
    if (hasLensFlare != 0)
    {
        if (call.callGuest(8, kParticleAddLensFlareToList, kFlareAdded, {argIn(a1, as<ParticleDrawFrame>(call.sp())->view), argIn64(a0, currentEffect.full())})) return;
    }
flareAdded:
    call.move(s7, s0);
notVisible:
    call.leave(a0, 0xffffffff);
nextEffect:
    call.leave(v1, 0xc);
    if (call.reg64(s2) != call.reg64(a0))
    {
        call.leave(v0, 0x740000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0xcu));
        {
            const uint32_t fxListEntry = sym::fxList.address; // fxList
            const uint32_t fxListEntry2 = fxListEntry + call.reg(v1);
            // type: fxListEntry2 FxListEntry
            next = as<FxListEntry>(fxListEntry2)->next;
            const uint32_t effectSize = kEffectSize;
            call.leave(v0, effectSize);
            call.leave(s2, next);
        }
        if (wide(next) != call.reg64(a0))
        {
            if (call.checkpoint(32, kEffect)) return;
            goto effect;
        }
    }
build:
    call.leave(s2, sdata->displayListTop);
    call.leave(s3, 0);
    if (static_cast<int64_t>(call.reg64(s7)) <= 0)
        goto waitHier2;
queue:
    {
        const uint32_t queueOffset = call.reg(s3) << 2;
        const uint32_t queueIdAt = idTable + queueOffset;
        queuedId = call.read<uint32_t>(queueIdAt);
        queueEffectSize = kEffectSize;
        call.leave(v0, queuedId);
        call.leave(v1, queueIdAt);
        call.leave(a0, sym::fx.address);
        call.leave(a1, queueEffectSize);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, queuedId, queueEffectSize));
    {
        const uint32_t fx2 = call.reg(v0) + call.reg(a0);
        // type: fx2 Fx
        const uint32_t kind2 = as<Fx>(fx2)->kind;
        kind2Below2 = wide(kind2) < 0x2ull;
        const uint32_t nextQueueIndex = call.reg(s3) + 1;
        call.leave(v0, kind2Below2);
        call.leave(v1, kind2);
        currentEffect = fx2;
        call.leave(s4, nextQueueIndex);
    }
    if (wide(kind2Below2) != 0)
        goto noTexture;
    call.leave(v0, kTextureKind);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, as<Fx>(currentEffect)->frameTexIds[0]);
        goto oneTexture;
    }
    {
        const uint32_t texture2 = as<Fx>(currentEffect)->texture;
        const uint32_t textureOffset = texture2 << 3;
        const uint32_t textureInfoAt = textureOffset + sym::TextureInfo.address;
        textureInfo = static_cast<uint64_t>(static_cast<int16_t>(element<&GameBss::textureInfo>(textureInfoAt)));
        call.leave(v0, textureInfoAt);
        call.leave(v1, sym::TextureInfo.address);
        call.leave(s0, 0);
        call.leave64(s6, textureInfo);
    }
    if (static_cast<int64_t>(textureInfo) <= 0)
        goto noTexture;
    call.leave(s4, call.reg(s3) + 1);
    call.leave(s5, currentEffect + 0x2c40);
    call.leave(s3, currentEffect + 0xc);
    call.leave(v0, call.reg(s0) << 1);
texture:
    // type: s1 Fx
    {
        const uint32_t texIdAt = call.reg(s5) + call.reg(v0);
        frameTexIds = element<&Fx::frameTexIds>(texIdAt);
        const uint64_t listPointer = call.reg64(s2);
        call.leave(v1, frameTexIds);
        call.leave(a0, texIdAt);
        call.leave64(a2, listPointer);
    }
    if (wide(frameTexIds) != 0)
    {
        {
            const uint32_t texList = as<Fx>(currentEffect)->texList;
            const uint32_t tex0Offset = call.reg(s0) << 3;
            const uint64_t tex = wide(frameTexIds);
            const uint32_t tex0 = texList + tex0Offset;
            call.leave(v0, texList);
            if (call.callGuest(8, kTexmParticleTexture, kTextureSent, {argIn64(a0, tex), argIn(a1, tex0)})) return;
        }
    textureSent:
        {
            const uint32_t sentBytes = qwordsSent << 4;
            const uint32_t listAfterTexture = call.reg(s2) + sentBytes;
            call.leave(s2, listAfterTexture);
        }
    }
nextTexture:
    {
        nextTextureIndex = call.reg(s0) + 1;
        moreTextures = static_cast<int64_t>(wide(nextTextureIndex)) < static_cast<int64_t>(call.reg64(s6));
        call.leave(s0, nextTextureIndex);
    }
    {
        const bool c = wide(moreTextures) != 0;
        call.leave(v0, nextTextureIndex << 1);
        if (c)
        {
            if (call.checkpoint(32, kTexture)) return;
            goto texture;
        }
    }
     goto callTagOut;
oneTexture:
    // type: s1 Fx
    call.move(a2, s2);
    call.leave(a1, as<Fx>(currentEffect)->texList);
    call.leave(s4, call.reg(s3) + 1);
    call.leave(s3, currentEffect + 0xc);
    if (call.callGuest(8, kTexmParticleTexture, kOneTextureSent)) return;
oneTextureSent:
    {
        const uint32_t oneSentBytes = qwordsSent << 4;
        const uint32_t listAfterOne = call.reg(s2) + oneSentBytes;
        call.leave(v0, oneSentBytes);
        call.leave(s2, listAfterOne);
    }
    goto callTagOut;
noTexture:
    call.leave(s3, currentEffect + 0xc);
callTagOut:
    {
        const uint32_t callTagWord = kCallTag;
        const uint32_t flushWord = kVifFlush;
        const uint64_t fx3 = call.reg64(s3) & 0xfffffffffffffff0ull;
        // type: fx3 Fx
        // type: s2 QwData
        as<QwData>(call.reg(s2))->word0 = callTagWord;
        as<QwData>(call.reg(s2))->word1 = static_cast<uint32_t>(fx3);
        const uint64_t nextQueueSaved = call.reg64(s4);
        as<QwData>(call.reg(s2))->word3 = flushWord;
        moreQueued = static_cast<int64_t>(nextQueueSaved) < static_cast<int64_t>(call.reg64(s7));
        as<QwData>(call.reg(s2))->word2 = 0;
        const uint32_t listAfterTag = call.reg(s2) + 0x10;
        call.leave(v0, moreQueued);
        call.leave(v1, callTagWord);
        call.leave(a0, flushWord);
        call.leave(s2, listAfterTag);
        call.leave64(s3, nextQueueSaved);
    }
    if (wide(moreQueued) != 0)
    {
        if (call.checkpoint(32, kQueue)) return;
        goto queue;
    }
waitHier2:
    {
        const uint32_t objsInPacket2 = sdata->objsInPacket;
        const uint32_t objsInAlphaPacket2 = sdata->objsInAlphaPacket;
        packetsPending2 = wide(objsInPacket2) | wide(objsInAlphaPacket2);
        call.leave64(v0, packetsPending2);
        call.leave(v1, objsInAlphaPacket2);
    }
    if (packetsPending2 != 0)
    {
        if (call.checkpoint(32, kWaitHier2)) return;
        goto waitHier2;
    }
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    if (call.callGuest(8, kParticleLensFlareTestZbuffer, kFlaresTested, {argIn(a0, as<ParticleDrawFrame>(call.sp())->view)})) return;
flaresTested:
    call.leave(a1, as<ParticleDrawFrame>(call.sp())->view);
    call.move(a0, s2);
    call.leave(s7, call.reg(s7) + flaresVisible);
    if (call.callGuest(8, kParticleLensFlareRender, kFlaresRendered)) return;
flaresRendered:
    displayCursor.setFull(call.reg64(v0));
    if (call.reg64(s7) != 0)
    {
        {
            const uint32_t displayList2 = kEndTag;
            const uint32_t displayList = kVifFlushA;
            element<&GameBss::displayList>(displayCursor + 0x4) = 0;
            element<&GameBss::displayList>(displayCursor + 0x8) = 0;
            element<&GameBss::displayList>(displayCursor + 0xc) = displayList;
            element<&GameBss::displayList>(displayCursor) = displayList2;
            call.leave(v0, displayList);
            call.leave(v1, displayList2);
            if (call.callGuest(8, kFlushCache, kKick, {argIn(a0, 0)})) return;
        }
    kick:
        {
            const uint64_t d1QwcAddress = 0x10009020ull; // kD1Qwc
            call.leave64(v0, 0xfffffffull);
            call.leave(v1, 0x10000000);
            call.leave(a0, sym::displayList.address);
            call.leave64(a1, d1QwcAddress);
        }
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1e9a74))
            tmb::decomp::lifted::st<uint32_t>(call, kD1Qwc, 0);
        call.leave64(a0, call.reg64(a0) & call.reg64(v0));
        call.leave64(v1, call.reg64(v1) | 0x9030ull); // kD1Tadr
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1e9a80))
            tmb::decomp::lifted::st<uint32_t>(call, kD1Tadr, call.reg(a0));
        call.leave(v0, kD1Chcr);
        call.leave(v1, kChainStart);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1e9a90))
            tmb::decomp::lifted::st<uint32_t>(call, kD1Chcr, call.reg(v1));
    }
restoreRa:
    call.leave64(ra, as<ParticleDrawFrame>(call.sp())->savedRa);
restore:
    idTable.setFull(as<ParticleDrawFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ParticleDrawFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ParticleDrawFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ParticleDrawFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleDrawFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleDrawFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleDrawFrame>(call.sp())->savedS2);
    currentEffect.setFull(as<ParticleDrawFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleDrawFrame>(call.sp())->savedS0);
    f[24] = as<ParticleDrawFrame>(call.sp())->savedF24;
    f[23] = as<ParticleDrawFrame>(call.sp())->savedF23;
    f[22] = as<ParticleDrawFrame>(call.sp())->savedF22;
    f[21] = as<ParticleDrawFrame>(call.sp())->savedF21;
    f[20] = as<ParticleDrawFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x310);
    return;
}
TMB_RESUMES(0x1e9540, 0x1e9590u, 0x1e95b8u, 0x1e95c0u, 0x1e95d8u, 0x1e95e8u, 0x1e966cu, 0x1e9674u, 0x1e96b0u, 0x1e96b4u, 0x1e96d0u, 0x1e9700u, 0x1e9730u, 0x1e9740u, 0x1e9750u, 0x1e9760u, 0x1e9768u, 0x1e9778u, 0x1e9828u, 0x1e9874u, 0x1e987cu, 0x1e98a8u, 0x1e98acu, 0x1e98b0u, 0x1e98d4u, 0x1e98e0u, 0x1e9950u, 0x1e9974u, 0x1e997cu, 0x1e9994u, 0x1e99a8u, 0x1e99b4u, 0x1e99b8u, 0x1e99f0u, 0x1e9a18u, 0x1e9a20u, 0x1e9a30u, 0x1e9a58u, 0x1e9a94u, 0x1e9a98u);
TMB_PORT_ORIGINAL(0x1e9540);
TMB_WAITS(0x1e9540);

// void particleMove(void): moves every active particle effect by the frame's fields. dt = timerGetFieldsLastFrame()
// (sp+0x2c, f22 = (float)dt). The effects are walked from fxActiveTop (fxList entries of 12 bytes: +0 in use, +4
// previous, +8 next; sp+0x24 the effect's id, sp+0x28 the next); effect = fx + id * 0x2e80 (s1). Kinds 9 and 10
// (+0x2e40) are left alone. Kind 6 only counts its lifetime (+0x2e2a, short) down by dt, then is freed. Others
// with a start delay (+0x2d74, short) >= 2 count it down; else the age (+0x2db0) += +0x2db4 * dt, flag 0x100
// (+0x2d70) runs emitterMove(effect), and the particles (count +0x2e70) are moved and packed down (s5 the packing
// offset, 16 bytes per particle; ages as halfwords at +0x2940 (fp), velocities at +0x2e64 (s3, +0xc the age as a
// float), positions at +0x2e60 (s4, +0xc the size), a byte each at +0x2b40 (a3); the motion block at +0x2dc0 (s7):
// +0 flags (s6), +4 gravity, +8 floor, +0xc drag, +0x20 wind, +0x24/+0x28 bounce range, +0x2c / +0x48 the drag's
// ramp). A particle whose age + dt reaches the lifetime (+0x2e2a) dies (count - 1). Drag: factor = 1 / (1 + |v|
// drag dt) (|v| squared without flags 0x30, sqrtf for a NaN), at least 0.5, ramped in before age +0x2c; position
// += (v + wind) dt; v.y += gravity. A floor (flags & 0xf) under the particle: with flag 4 and falling (v.y dt <
// -1e-5) it bounces back (restitution e from the bounce range and a random r: seed = seed * 0x41c64e6d + 0x3039 by
// __muldi3, r = the mantissa as [1, 2) - 1; flags 0xc also slow x / z by e or 0.98), else v.y = 0; without flag 4 it
// dies. The bounding box of the live ones is kept at sp+0..8 (min) and sp+0x10..0x18 (max). Size: with a growth
// rate (+0x2e24, not kind 7) it grows (before age +0x2e28 in proportion, from base +0x2e20); else a random size in
// [+0x2e18, +0x2e1c) when +0x2e1c > 0, else the old one; kinds >= 2 track the largest at sp+0x1c.
// An emitter (flag 8): flag 0x10000 particleSpawnFrom(effect, effect, sp, sp+0x10); a companion (+0x2da8)
// particleSpawnFrom(+0x2e78, effect, sp, sp+0x10); else particleEmit(effect, sp, sp+0x10). With particles: centre
// +0x2c80 = the box's middle, radius +0x2c8c = |max - min| / 2 + 0.75 * the largest size. A light (+0x2e5c & 0x3000000):
// with 0x4000000 its intensity (+0x2e3c) flickers (rand() & 0xff < 128 picks up or down by +0x2e00, held in [+0x2df0,
// +0x2df4]; the flag drops once the age passes +0x2df8), else fades in / out with the age (+0x2df8 the turn, rates
// +0x2e00 / +0x2e04); at 0 or below the light goes (+0x2e5c = 0, plightDestroy(+0x2e6c), +0x2e6c = 0). An effect
// left with no particles and not an emitter loses its light, its companion (+0x2e7c) loses flag 8, and it is freed:
// unlinked from the active list (fxActiveTop when first) and pushed onto fxInactiveTop's list.
// f20..f24 saved at sp+0x110..0x130 (f23 1.0, f24 0.0 in the loop); the quadword temporaries a2, a3, t0 kept at
// sp+0x40..0x60 across the calls.
TMB_ROUTINE(0x1e5158, "particleMove__Fv", calls, none)
{
    uint32_t boxMaxY2;
    uint32_t boxMaxZ2;
    uint32_t boxMinY2;
    uint32_t boxMinZ2;
    uint32_t drag;
    uint32_t bouncePosX;
    uint32_t bounceVelX;
    uint32_t bouncePosY;
    uint32_t half;
    uint64_t growAge;
    uint32_t nextId3;
    uint32_t fVector4;
    uint32_t fxList3;
    uint32_t fxList5;
    uint32_t fxList6;
    uint32_t fxList8;
    uint32_t nextId2;
    uint64_t hasEmitterMove;
    uint32_t stillAlive;
    uint64_t dragFlags;
    uint64_t floorFlags;
    uint32_t stillGrowing;
    uint64_t isEmitter;
    uint64_t hasLight;
    uint32_t flickerRising;
    uint64_t stillEmitter;
    uint32_t kindMinus9Below2;
    uint32_t particlesLeft2;
    uint32_t inDragRamp;
    enum : uint32_t
    {
        kEffectSize = 0x2e80,
        kFxEntry = 0xc,
        kCountdownKind = 6,
        kArcKind = 7,
        kRandMul = 0x41c64e6d,
        kRandAdd = 0x3039,
    };
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kParticleSpawnFrom = 0x1e3cd0, kParticleEmit = 0x1e4400, kEmitterMove = 0x1e4cb8, kPlightDestroy = 0x1eb130, kTimerGetFieldsLastFrame = 0x1f6a50, kSqrtf = 0x2142d0, kMuldi3 = 0x217ae8, kRand = 0x21d228, kGotDt = 0x1e51a4, kParticles = 0x1e5314, kSpeed = 0x1e53ec, kBounceRandom = 0x1e55d8, kSizeRandomDrawn = 0x1e584c, kSpawned = 0x1e5934, kCompanionSpawned = 0x1e5958, kEmitted = 0x1e5970, kExtent = 0x1e5a00, kFlickerDrawn = 0x1e5a74, kLightDestroyed = 0x1e5b68, kFreeLightDestroyed = 0x1e5b9c, kParticle = 0x1e5350, kEffect = 0x1e51c8, kByKind = 0x1e5214, kUnlinkFirst = 0x1e528c, kFreeCountdown = 0x1e5294, kCountDown = 0x1e52c4, kDelay = 0x1e52d4, kAge = 0x1e52ec, kSpeedSquared = 0x1e5408, kDragFactor = 0x1e5424, kDragClamp = 0x1e5428, kDragRamp = 0x1e5458, kDragApply = 0x1e5488, kNoDrag = 0x1e54b0, kMove = 0x1e54cc, kNoWind = 0x1e5528, kMoveZ = 0x1e555c, kFriction = 0x1e5698, kStop = 0x1e56b4, kDies = 0x1e56bc, kDrop = 0x1e56c0, kBox = 0x1e56d8, kBoxMinX = 0x1e5714, kBoxMinY = 0x1e572c, kBoxMinZ = 0x1e5744, kBoxMaxX = 0x1e575c, kBoxMaxY = 0x1e5774, kBoxMaxZ = 0x1e578c, kSize = 0x1e57a4, kSizeGrow = 0x1e5810, kSizeRandom = 0x1e5820, kSizeKeep = 0x1e58a4, kSizeStore = 0x1e58ac, kLargest = 0x1e58b0, kFlagByte = 0x1e58d8, kFlagStore = 0x1e58dc, kNextParticle = 0x1e58e4, kEmit = 0x1e5904, kNoSpawn = 0x1e593c, kCompanion = 0x1e5940, kEmitNew = 0x1e5960, kBounds = 0x1e5974, kRadius = 0x1e5a04, kLight = 0x1e5a24, kFlicker = 0x1e5a6c, kFlickerUp = 0x1e5aa0, kFlickerUpClamp = 0x1e5aa4, kFlickerDown = 0x1e5ac8, kFade = 0x1e5aec, kFadeOut = 0x1e5b1c, kFlickerStore = 0x1e5b38, kLightOut = 0x1e5b3c, kEmpty = 0x1e5b6c, kEmptyCheck = 0x1e5b70, kCompanionFlag = 0x1e5ba0, kFree = 0x1e5bc4, kFreeUnlinkFirst = 0x1e5c10, kFreeLink = 0x1e5c18, kLinkNext = 0x1e5c40, kLinkLast = 0x1e5c58, kPushInactive = 0x1e5c5c, kPushed = 0x1e5c74, kNext = 0x1e5c90, kNextId = 0x1e5c94, kNextTest = 0x1e5c98, kDone = 0x1e5ca4
    };
    const RegVar countdownEntryOffset{call, a1}; // a1, role 2
    const RegVar freeEntryOffset{call, a1}; // a1, role 38
    const RegVar fxListBase{call, t0}; // t0, role 3,36
    const RegVar velocity{call, s0}; // s0, role 2
    const RegVar effectKind{call, s0}; // s0, role 3
    const RegVar activeTop{call, v0}; // v0, role 1
    const RegVar fieldsElapsed{call, v0}; // v0, role 2
    const RegVar effectLifetime{call, v0}; // v0, role 11
    const RegVar currentId{call, v0}; // v0, role 12,87
    const RegVar particleCount{call, v0}; // v0, role 21
    const RegVar randProduct{call, v0}; // v0, role 40,55
    const RegVar randDraw{call, v0}; // v0, role 77
    const RegVar nextEffectId{call, v1}; // v1, role 2
    const RegVar newActiveTop{call, v1}; // v1, role 12,66
    const RegVar delayLeft{call, v1}; // v1, role 16
    const RegVar windVector{call, a0}; // a0, role 19
    const RegVar effectLight{call, a0}; // a0, role 44,46
    const RegVar companionFx{call, a0}; // a0, role 48
    const RegVar ageCursor{call, fp}; // fp
    const RegVar currentEffect{call, s1}; // s1
    const RegVar slotPosition{call, s2}; // s2
    const RegVar velocityCursor{call, s3}; // s3
    const RegVar positionCursor{call, s4}; // s4
    const RegVar packOffset{call, s5}; // s5
    const RegVar motion{call, s7}; // s7
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &firstPosX = f[0]; // f0, role 36
    uint32_t &firstPosZ = f[0]; // f0, role 37
    uint32_t &dimmedLight = f[0]; // f0, role 59
    uint32_t &firstPosY = f[1]; // f1, role 30
    uint32_t &boxMaxX2 = f[4]; // f4, role 29
    uint32_t &ageStep = f[0]; // f0, role 2
    uint32_t &ageDelta = f[0]; // f0, role 3
    uint32_t &bounceHigh = f[0]; // f0, role 32
    uint32_t &minX = f[0]; // f0, role 41
    uint32_t &minY = f[0]; // f0, role 42
    uint32_t &minZ = f[0]; // f0, role 43
    uint32_t &maxX = f[0]; // f0, role 44
    uint32_t &maxY = f[0]; // f0, role 45
    uint32_t &maxZ = f[0]; // f0, role 46
    uint32_t &growAgeFloat = f[0]; // f0, role 48
    uint32_t &particleSize = f[0]; // f0, role 50,60
    uint32_t &biggestSize = f[0]; // f0, role 61,67
    uint32_t &extentRoot = f[0]; // f0, role 66
    uint32_t &turnAge = f[0]; // f0, role 69,77
    uint32_t &minLight = f[0]; // f0, role 71
    uint32_t &riseRate = f[0]; // f0, role 73
    uint32_t &effectAge = f[1]; // f1, role 2,57
    uint32_t &newAge = f[1]; // f1, role 3
    uint32_t &posX = f[1]; // f1, role 20,34,37
    uint32_t &posY = f[1]; // f1, role 35,38
    uint32_t &posZ = f[1]; // f1, role 36,39
    uint32_t &candidateSize = f[1]; // f1, role 49
    uint32_t &flickerStep = f[1]; // f1, role 59
    uint32_t &windX = f[2]; // f2, role 13
    uint32_t &minSize = f[2]; // f2, role 30
    uint32_t &velX = f[4]; // f4, role 3
    uint32_t &growth = f[4]; // f4, role 20
    uint32_t &lightLevel = f[4]; // f4, role 36
    uint32_t &bounceLow = f[7]; // f7, role 14
    uint32_t &floorZ = f[20]; // f20, role 1
    uint32_t &sizeMax = f[20]; // f20, role 2
    uint32_t &particleZ = f[21]; // f21
    uint32_t &elapsed = f[22]; // f22
    uint32_t &one = f[23]; // f23
    uint32_t &zero = f[24]; // f24
    switch (call.from)
    {
    case 0:
        break;
    case kGotDt:
        goto gotDt;
    case kEffect:
        goto effect;
    case kByKind:
        goto byKind;
    case kUnlinkFirst:
        goto unlinkFirst;
    case kFreeCountdown:
        goto freeCountdown;
    case kCountDown:
        goto countDown;
    case kDelay:
        goto delay;
    case kAge:
        goto age;
    case kParticles:
        goto particles;
    case kParticle:
        goto particle;
    case kSpeed:
        goto speed;
    case kSpeedSquared:
        goto speedSquared;
    case kDragFactor:
        goto dragFactor;
    case kDragClamp:
        goto dragClamp;
    case kDragRamp:
        goto dragRamp;
    case kDragApply:
        goto dragApply;
    case kNoDrag:
        goto noDrag;
    case kMove:
        goto move;
    case kNoWind:
        goto noWind;
    case kMoveZ:
        goto moveZ;
    case kBounceRandom:
        goto bounceRandom;
    case kFriction:
        goto friction;
    case kStop:
        goto stop;
    case kDies:
        goto dies;
    case kDrop:
        goto drop;
    case kBox:
        goto box;
    case kBoxMinX:
        goto boxMinX;
    case kBoxMinY:
        goto boxMinY;
    case kBoxMinZ:
        goto boxMinZ;
    case kBoxMaxX:
        goto boxMaxX;
    case kBoxMaxY:
        goto boxMaxY;
    case kBoxMaxZ:
        goto boxMaxZ;
    case kSize:
        goto size;
    case kSizeGrow:
        goto sizeGrow;
    case kSizeRandom:
        goto sizeRandom;
    case kSizeRandomDrawn:
        goto sizeRandomDrawn;
    case kSizeKeep:
        goto sizeKeep;
    case kSizeStore:
        goto sizeStore;
    case kLargest:
        goto largest;
    case kFlagByte:
        goto flagByte;
    case kFlagStore:
        goto flagStore;
    case kNextParticle:
        goto nextParticle;
    case kEmit:
        goto emit;
    case kSpawned:
        goto spawned;
    case kNoSpawn:
        goto noSpawn;
    case kCompanion:
        goto companion;
    case kCompanionSpawned:
        goto companionSpawned;
    case kEmitNew:
        goto emitNew;
    case kEmitted:
        goto emitted;
    case kBounds:
        goto bounds;
    case kExtent:
        goto extent;
    case kRadius:
        goto radius;
    case kLight:
        goto light;
    case kFlicker:
        goto flicker;
    case kFlickerDrawn:
        goto flickerDrawn;
    case kFlickerUp:
        goto flickerUp;
    case kFlickerUpClamp:
        goto flickerUpClamp;
    case kFlickerDown:
        goto flickerDown;
    case kFade:
        goto fade;
    case kFadeOut:
        goto fadeOut;
    case kFlickerStore:
        goto flickerStore;
    case kLightOut:
        goto lightOut;
    case kLightDestroyed:
        goto lightDestroyed;
    case kEmpty:
        goto empty;
    case kEmptyCheck:
        goto emptyCheck;
    case kFreeLightDestroyed:
        goto freeLightDestroyed;
    case kCompanionFlag:
        goto companionFlag;
    case kFree:
        goto free;
    case kFreeUnlinkFirst:
        goto freeUnlinkFirst;
    case kFreeLink:
        goto freeLink;
    case kLinkNext:
        goto linkNext;
    case kLinkLast:
        goto linkLast;
    case kPushInactive:
        goto pushInactive;
    case kPushed:
        goto pushed;
    case kNext:
        goto next;
    case kNextId:
        goto nextId;
    case kNextTest:
        goto nextTest;
    case kDone:
        goto done;
    default:
        return;
    }
    activeTop = sdata->fxActiveTop;
    call.open64(0x140, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    as<ParticleMoveFrame>(call.sp())->savedF22 = f[22];
    as<ParticleMoveFrame>(call.sp())->savedF24 = f[24];
    as<ParticleMoveFrame>(call.sp())->savedF23 = f[23];
    as<ParticleMoveFrame>(call.sp())->savedF21 = f[21];
    as<ParticleMoveFrame>(call.sp())->savedF20 = f[20];
    as<ParticleMoveFrame>(call.sp())->nextId = activeTop;
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kGotDt)) return;
gotDt:
    as<ParticleMoveFrame>(call.sp())->fieldsLastFrame = fieldsElapsed;
    nextEffectId = as<ParticleMoveFrame>(call.sp())->nextId;
    call.leave(v0, 0xffffffff);
    elapsed = as<ParticleMoveFrame>(call.sp())->fieldsLastFrame;
    elapsed = bozo::ps2f::fromInt(elapsed);
    call.leave64(ra, as<ParticleMoveFrame>(call.sp())->savedRa);
    if (nextEffectId.full() == 0xffffffffffffffffull)
        goto done;
    call.leave(a0, 0x680000);
effect:
    call.leave(v0, kEffectSize);
    call.leave(v1, call.reg(a0) + 0x7f00); // fx // fx
    call.leave(a3, 0xffffffff);
    call.leave(a0, as<ParticleMoveFrame>(call.sp())->nextId);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(v0)));
    {
        as<ParticleMoveFrame>(call.sp())->effectId = call.reg(a0);
        as<ParticleMoveFrame>(call.sp())->boxEmpty = 1u;
        const uint32_t effectAt = call.reg(v0) + call.reg(v1);
        nextId2 = as<ParticleMoveFrame>(call.sp())->nextId;
        nextId3 = as<ParticleMoveFrame>(call.sp())->nextId;
        call.leave(v0, nextId2);
        call.leave(a0, nextId3);
        currentEffect = effectAt;
    }
    if (wide(nextId2) != 0xffffffffffffffffull)
    {
        call.leave(v1, 0xc);
        call.leave(v0, 0x740000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, nextId3, 0xcu));
        {
            const uint32_t nextFxListBase = sym::fxList.address; // fxList
            const uint32_t nextIdEntry = nextFxListBase + call.reg(v1);
            const uint32_t fxList2 = element<&GameBss::fxList>(nextIdEntry + 0x8);
            as<ParticleMoveFrame>(call.sp())->nextId = fxList2;
        }
    }
byKind:
    {
        const uint32_t kind = as<Fx>(currentEffect)->kind;
        const uint32_t kindMinus9 = kind - 0x9;
        kindMinus9Below2 = wide(kindMinus9) < 0x2ull;
        const uint32_t nextId4 = as<ParticleMoveFrame>(call.sp())->nextId;
        call.leave(v0, kindMinus9Below2);
        call.leave(v1, nextId4);
        call.leave(s0, kind);
    }
    if (wide(kindMinus9Below2) != 0)
        goto nextId;
    call.leave(v0, kCountdownKind);
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(currentEffect)->startDelay)));
        goto delay;
    }
    effectLifetime.setFull(static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(currentEffect)->lifetime)));
    call.leave(v1, as<Fx>(currentEffect)->lifetime);
    if (static_cast<int64_t>(effectLifetime.full()) > 0)
        goto countDown;
    currentId = as<ParticleMoveFrame>(call.sp())->effectId;
    call.leave(a2, 0xc);
    if (currentId.full() == call.reg64(a3))
        goto next;
    call.leave(t0, 0x740000);
    countdownEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, currentId, call.reg(a2)));
    {
        const uint32_t countdownFxList = sym::fxList.address; // fxList
        const uint32_t countdownInUseAt = countdownEntryOffset + countdownFxList;
        fxList3 = element<&GameBss::fxList>(countdownInUseAt);
        const uint32_t countdownEntryAt = countdownFxList + countdownEntryOffset;
        call.leave(v0, countdownEntryAt);
        call.leave(v1, fxList3);
        call.leave(a0, countdownFxList);
    }
    if (wide(fxList3) == 0)
        goto next;
    call.leave(v1, element<&GameBss::fxList>(call.reg(v0) + 0x4));
    {
        const bool c = call.reg64(v1) == call.reg64(a3);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a2)));
        if (!c)
        {
            {
                const uint32_t countdownNextOffset = call.reg(a0) + 8;
                const uint32_t countdownNextAt = countdownEntryOffset + countdownNextOffset;
                const uint32_t fxList4 = element<&GameBss::fxList>(countdownNextAt);
                const uint32_t prevNextAt = call.reg(v1) + countdownNextOffset;
                element<&GameBss::fxList>(prevNextAt) = fxList4;
                call.leave(v0, countdownNextAt);
                call.leave(v1, prevNextAt);
                call.leave(a0, countdownNextOffset);
                call.leave(a1, fxList4);
            }
            goto freeCountdown;
        }
    }
unlinkFirst:
    newActiveTop = element<&GameBss::fxList>(call.reg(v0) + 0x8);
    sdata->fxActiveTop = newActiveTop;
freeCountdown:
    call.leave(v1, as<ParticleMoveFrame>(call.sp())->effectId);
    call.leave(t1, 0xc);
    fxListBase = call.reg(t0) + 0x2f80;
    call.leave(t2, 0xffffffff);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xcu));
    {
        const uint32_t countdownNextBase = fxListBase + 8;
        const uint32_t countdownEntryNextAt = call.reg(a1) + countdownNextBase;
        fxList5 = element<&GameBss::fxList>(countdownEntryNextAt);
        call.leave(v0, countdownNextBase);
        call.leave(v1, fxList5);
        call.leave(a2, countdownEntryNextAt);
    }
    {
        const bool c = wide(fxList5) != 0xffffffffffffffffull;
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxList5, 0xcu));
        if (c)
            goto linkNext;
    }
    call.leave(a3, fxListBase + 4);
    goto pushInactive;
countDown:
    {
        const uint32_t fieldsLastFrame = as<ParticleMoveFrame>(call.sp())->fieldsLastFrame;
        const uint32_t lifetime2 = call.reg(v1) - fieldsLastFrame;
        as<Fx>(currentEffect)->lifetime = lifetime2;
        call.leave(v0, lifetime2);
        call.leave(a0, fieldsLastFrame);
    }
    goto next;
delay:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    delayLeft = as<Fx>(currentEffect)->startDelay;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, delayLeft - 0x1);
        as<Fx>(currentEffect)->startDelay = call.reg(v0);
        goto next;
    }
age:
    {
        ageStep = as<Fx>(currentEffect)->fadeStep;
        effectAge = as<Fx>(currentEffect)->fade;
        ageDelta = bozo::fmul(ctx, ageStep, elapsed);
        const uint32_t flags = as<Fx>(currentEffect)->flags;
        hasEmitterMove = wide(flags) & 0x100ull;
        newAge = bozo::fadd(ctx, effectAge, ageDelta);
        as<Fx>(currentEffect)->fade = newAge;
        call.leave64(v0, hasEmitterMove);
    }
    if (hasEmitterMove != 0)
    {
        if (call.callGuest(8, kEmitterMove, kParticles, {argIn64(a0, currentEffect.full())})) return;
    }
particles:
    particleCount = as<Fx>(currentEffect)->count;
    ageCursor = currentEffect + 0x2940;
    positionCursor = as<Fx>(currentEffect)->positions;
    call.leave(a3, currentEffect + 0x2b40);
    velocityCursor = as<Fx>(currentEffect)->velocities;
    call.leave(t0, 0);
    motion = currentEffect + 0x2dc0;
    if (static_cast<int64_t>(particleCount.full()) <= 0)
        goto emit;
    {
        zero = 0;
        as<ParticleMoveFrame>(call.sp())->particlesLeft = particleCount;
        one = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a2, 0);
        packOffset = 0;
    }
particle:
    // type: s3 FVector
    // type: s4 FVector
    // type: fp FxParticleAge
    {
        const uint32_t ticks = as<FxParticleAge>(ageCursor)->ticks;
        const uint32_t fieldsLastFrame2 = as<ParticleMoveFrame>(call.sp())->fieldsLastFrame;
        const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(currentEffect)->lifetime));
        const uint32_t ticksPlusFieldsLastFrame2 = ticks + fieldsLastFrame2;
        stillAlive = static_cast<int64_t>(wide(ticksPlusFieldsLastFrame2)) < static_cast<int64_t>(lifetime);
        call.leave(v1, ticksPlusFieldsLastFrame2);
        call.leave(a0, fieldsLastFrame2);
    }
    {
        const bool c = wide(stillAlive) == 0;
        call.leave(v0, call.reg(a2) + ageCursor);
        if (c)
            goto dies;
    }
    // type: v0 FxParticleAge
    {
        const uint32_t fVector = packOffset + velocityCursor;
        // type: fVector FVector
        as<FxParticleAge>(call.reg(v0))->ticks = call.reg(v1);
        const uint64_t ageTicks = call.reg64(v1) & 0xffffull;
        {
            const uint32_t ageTicksInt = static_cast<uint32_t>(ageTicks);
            const uint32_t ageFloat = bozo::ps2f::fromInt(ageTicksInt);
            as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(ageFloat));
            drag = as<Fx>(motion - 0x2dc0)->drag;
            f[0] = ageFloat;
            f[3] = drag;
        }
        call.leave64(v1, ageTicks);
        call.leave(a0, fVector);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, drag));
    call.move(s2, s5);
    if (!bozo::fcond(ctx))
        goto noDrag;
    {
        const uint32_t motionFlags = as<Fx>(motion - 0x2dc0)->motionFlags;
        dragFlags = wide(motionFlags) & 0x30ull;
        velX = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->x);
        call.leave64(v0, dragFlags);
        call.leave(s6, motionFlags);
    }
    if (dragFlags != 0)
    {
        {
            const uint32_t velY = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->y);
            const uint32_t velXSq = bozo::fmul(ctx, velX, velX);
            const uint32_t velZ = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->z);
            const uint32_t velYSq = bozo::fmul(ctx, velY, velY);
            const uint32_t velZSq = bozo::fmul(ctx, velZ, velZ);
            const uint32_t velXYSq = bozo::fadd(ctx, velXSq, velYSq);
            const uint32_t speedSq = bozo::fadd(ctx, velXYSq, velZSq);
            const uint32_t root = bozo::fsqrt(ctx, speedSq);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = velZSq;
            f[2] = velXYSq;
            f[12] = speedSq;
        }
        if (bozo::fcond(ctx))
        {
            f[0] = bozo::fmul(ctx, f[0], f[3]);
            goto dragClamp;
        }
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        if (call.callGuest(8, kSqrtf, kSpeed)) return;
    speed:
        // type: s3 FVector
        f[3] = as<Fx>(motion - 0x2dc0)->drag;
        call.leave(s6, as<Fx>(motion - 0x2dc0)->motionFlags);
        f[4] = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->x);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
    }
    else
    {
    speedSquared:
        {
             // type: s3 FVector
            const uint32_t rawVelY = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->y);
            const uint32_t rawXSq = bozo::fmul(ctx, f[4], f[4]);
            const uint32_t rawVelZ = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->z);
            const uint32_t rawYSq = bozo::fmul(ctx, rawVelY, rawVelY);
            const uint32_t rawZSq = bozo::fmul(ctx, rawVelZ, rawVelZ);
            const uint32_t rawXYSq = bozo::fadd(ctx, rawXSq, rawYSq);
            const uint32_t rawSpeedSq = bozo::fadd(ctx, rawXYSq, rawZSq);
            f[0] = rawSpeedSq;
            f[1] = rawZSq;
            f[2] = rawXYSq;
        }
    }
dragFactor:
    f[0] = bozo::fmul(ctx, f[0], f[3]);
dragClamp:
    {
        {
            half = 0x3f000000u;
            const uint32_t dragTime = bozo::fmul(ctx, f[0], elapsed);
            const uint32_t dragDenominator = bozo::fadd(ctx, dragTime, 0x3f800000u);
            const uint32_t dragScale = bozo::fdiv(ctx, 0x3f800000u, dragDenominator);
            f[0] = dragDenominator;
            f[1] = half;
            f[3] = dragScale;
            f[5] = 0x3f800000u;
        }
        call.leave(at, 0x3f000000);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], half));
    if (bozo::fcond(ctx))
    {
        f[3] = half;
    }
dragRamp:
    {
        const uint32_t fxParticleAge = call.reg(a2) + ageCursor;
        // type: fxParticleAge FxParticleAge
        const uint32_t dragRampAge = as<Fx>(motion - 0x2dc0)->dragRampAge;
        const uint32_t ticks2 = as<FxParticleAge>(fxParticleAge)->ticks;
        inDragRamp = static_cast<int64_t>(wide(ticks2)) < static_cast<int64_t>(wide(dragRampAge));
        fVector4 = packOffset + velocityCursor;
        call.leave(v0, fVector4);
        call.leave(v1, inDragRamp);
        call.leave(a0, dragRampAge);
    }
    // type: v0 FVector
    if (wide(inDragRamp) != 0)
    {
        {
            const uint32_t dragRampInverse = as<Fx>(motion - 0x2dc0)->dragRampInverse;
            const uint32_t particleAge = std::bit_cast<uint32_t>(as<FVector>(fVector4)->w);
            const uint32_t dragLoss = bozo::fsub(ctx, f[3], f[5]);
            const uint32_t rampFraction = bozo::fmul(ctx, particleAge, dragRampInverse);
            const uint32_t rampedLoss = bozo::fmul(ctx, dragLoss, rampFraction);
            const uint32_t rampedFactor = bozo::fadd(ctx, rampedLoss, f[5]);
            f[0] = rampFraction;
            f[1] = rampedLoss;
            f[2] = dragRampInverse;
            f[3] = rampedFactor;
        }
    }
dragApply:
    f[1] = bozo::fmul(ctx, f[4], f[3]);
    call.leave(v0, packOffset + velocityCursor);
    {
         // type: v0 FVector
        as<FVector>(call.reg(v0))->x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        const uint32_t undampedVelY = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->y);
        const uint32_t dampedVelY = bozo::fmul(ctx, undampedVelY, f[3]);
        as<FVector>(call.reg(v0))->y = std::bit_cast<float>(static_cast<uint32_t>(dampedVelY));
        const uint32_t undampedVelZ = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->z);
        const uint32_t dampedVelZ = bozo::fmul(ctx, undampedVelZ, f[3]);
        as<FVector>(call.reg(v0))->z = std::bit_cast<float>(static_cast<uint32_t>(dampedVelZ));
        f[0] = dampedVelY;
        f[1] = dampedVelZ;
    }
    goto move;
noDrag:
    // type: a0 FVector
    // type: s3 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->x);
    call.leave(s6, as<Fx>(motion - 0x2dc0)->motionFlags);
    as<FVector>(call.reg(a0))->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    f[1] = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->y);
    as<FVector>(call.reg(a0))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    f[0] = std::bit_cast<uint32_t>(as<FVector>(velocityCursor)->z);
    as<FVector>(call.reg(a0))->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
move:
    windVector = as<Fx>(motion - 0x2dc0)->wind;
    // type: a0 FVector
    call.leave(v0, packOffset + velocityCursor);
    // type: v0 FVector
    if (windVector.full() != 0)
    {
        windX = std::bit_cast<uint32_t>(as<FVector>(windVector)->x);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
        call.leave(v1, packOffset + positionCursor);
        {
             // type: v1 FVector
            const uint32_t oldPosX = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->x);
            const uint32_t windVelX = bozo::fadd(ctx, f[0], windX);
            const uint32_t stepX = bozo::fmul(ctx, windVelX, elapsed);
            const uint32_t newPosX = bozo::fadd(ctx, oldPosX, stepX);
            as<FVector>(call.reg(v1))->x = std::bit_cast<float>(static_cast<uint32_t>(newPosX));
            const uint32_t windY = std::bit_cast<uint32_t>(as<FVector>(windVector)->y);
            const uint32_t curVelY = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
            const uint32_t oldPosY = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->y);
            const uint32_t windVelY = bozo::fadd(ctx, curVelY, windY);
            const uint32_t stepY = bozo::fmul(ctx, windVelY, elapsed);
            const uint32_t newPosY = bozo::fadd(ctx, oldPosY, stepY);
            as<FVector>(call.reg(v1))->y = std::bit_cast<float>(static_cast<uint32_t>(newPosY));
            const uint32_t curVelZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
            const uint32_t windZ = std::bit_cast<uint32_t>(as<FVector>(windVector)->z);
            const uint32_t oldPosZ = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->z);
            const uint32_t windVelZ = bozo::fadd(ctx, curVelZ, windZ);
            f[0] = windVelZ;
            f[1] = oldPosZ;
            f[2] = windZ;
        }
    }
    else
    {
    noWind:
        // type: v0 FVector
        // type: s4 FVector
        posX = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->x);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
        call.leave(v1, packOffset + positionCursor);
        {
             // type: v1 FVector
            const uint32_t stillStepX = bozo::fmul(ctx, f[0], elapsed);
            const uint32_t stillPosX = bozo::fadd(ctx, posX, stillStepX);
            as<FVector>(call.reg(v1))->x = std::bit_cast<float>(static_cast<uint32_t>(stillPosX));
            const uint32_t stillVelY = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
            const uint32_t stillOldPosY = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->y);
            const uint32_t stillStepY = bozo::fmul(ctx, stillVelY, elapsed);
            const uint32_t stillPosY = bozo::fadd(ctx, stillOldPosY, stillStepY);
            as<FVector>(call.reg(v1))->y = std::bit_cast<float>(static_cast<uint32_t>(stillPosY));
            const uint32_t stillVelZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
            const uint32_t stillOldPosZ = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->z);
            f[0] = stillVelZ;
            f[1] = stillOldPosZ;
        }
    }
moveZ:
    // type: v1 FVector
    {
        {
            const uint32_t stepZ = bozo::fmul(ctx, f[0], elapsed);
            const uint32_t newPosZ = bozo::fadd(ctx, f[1], stepZ);
            as<FVector>(call.reg(v1))->z = std::bit_cast<float>(static_cast<uint32_t>(newPosZ));
        }
        const uint32_t fVector2 = packOffset + velocityCursor;
        {
             // type: fVector2 FVector
            const uint32_t gravity = as<Fx>(motion - 0x2dc0)->gravity;
            const uint32_t preGravityVelZ = std::bit_cast<uint32_t>(as<FVector>(fVector2)->z);
            floorFlags = call.reg64(s6) & 0xfull;
            const uint32_t fallVelZ = bozo::fadd(ctx, preGravityVelZ, gravity);
            as<FVector>(fVector2)->z = std::bit_cast<float>(static_cast<uint32_t>(fallVelZ));
            f[0] = gravity;
            f[1] = fallVelZ;
        }
        call.leave64(v0, floorFlags);
        velocity = fVector2;
    }
    if (floorFlags == 0)
        goto box;
    slotPosition = slotPosition + positionCursor;
    // type: s2 FVector
    floorZ = as<Fx>(motion - 0x2dc0)->floor;
    particleZ = std::bit_cast<uint32_t>(as<FVector>(slotPosition)->z);
    bozo::fcompare(ctx, bozo::ps2f::le(particleZ, floorZ));
    call.leave64(v0, call.reg64(s6) & 0x4ull);
    if (!bozo::fcond(ctx))
        goto box;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Fx>(currentEffect)->count);
        goto drop;
    }
    {
        const uint32_t fallStep = bozo::fmul(ctx, f[1], elapsed);
        const uint32_t cminus1eminus05 = 0xb727c5acu; // -1e-05f
        bozo::fcompare(ctx, bozo::ps2f::lt(fallStep, cminus1eminus05));
        f[0] = cminus1eminus05;
        f[1] = fallStep;
    }
    call.leave64(a0, sdata->seed);
    if (bozo::fcond(ctx))
    {
        {
            call.leave64(a1, 0x41c64e6dull);
        }
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        if (call.callGuest(8, kMuldi3, kBounceRandom)) return;
    bounceRandom:
        // type: s0 FVector
        // type: s2 FVector
        {
            const uint64_t seed = randProduct.full() + 0x3039ull;
            const uint64_t bounceSeedHigh = seed >> 9;
            const uint64_t bounceMantissa = bounceSeedHigh & 0x7fffffull;
            bounceLow = as<Fx>(motion - 0x2dc0)->bounceMin;
            const uint64_t bounceOneToTwo = bounceMantissa | 0x3f800000ull;
            bounceHigh = as<Fx>(motion - 0x2dc0)->bounceMax;
            const uint64_t bounceShifted = bounceOneToTwo << 32;
            const uint64_t bounceRandomBits = static_cast<uint64_t>(static_cast<int64_t>(bounceShifted) >> 32);
            {
                const uint32_t belowFloor = bozo::fsub(ctx, particleZ, floorZ);
                const uint32_t bounceRandIn1To2 = static_cast<uint32_t>(bounceRandomBits);
                const uint32_t bounceSpan = bozo::fsub(ctx, bounceHigh, bounceLow);
                const uint32_t bounceVelZ = std::bit_cast<uint32_t>(as<FVector>(velocity)->z);
                const uint32_t randomUnit = bozo::fsub(ctx, bounceRandIn1To2, one);
                bounceVelX = std::bit_cast<uint32_t>(as<FVector>(velocity)->x);
                const uint32_t overshootFrac = bozo::fdiv(ctx, belowFloor, bounceVelZ);
                bouncePosX = std::bit_cast<uint32_t>(as<FVector>(slotPosition)->x);
                bouncePosY = std::bit_cast<uint32_t>(as<FVector>(slotPosition)->y);
                f[0] = bounceSpan;
                f[2] = randomUnit;
                f[3] = overshootFrac;
            }
            const uint64_t slowsXz = call.reg64(s6) & 0xcull;
            {
                const uint32_t bounceExtra = bozo::fmul(ctx, f[0], f[2]);
                sdata->seed = seed;
                const uint32_t restitution = bozo::fadd(ctx, bounceLow, bounceExtra);
                const uint32_t oneMinusE = bozo::fsub(ctx, one, restitution);
                const uint32_t onePlusE = bozo::fadd(ctx, restitution, one);
                const uint32_t negRestitution = restitution ^ 0x80000000;
                const uint32_t backFracXY = bozo::fmul(ctx, f[3], oneMinusE);
                const uint32_t backFracZ = bozo::fmul(ctx, f[3], onePlusE);
                const uint32_t backX = bozo::fmul(ctx, bounceVelX, backFracXY);
                const uint32_t bouncedX = bozo::fsub(ctx, bouncePosX, backX);
                as<FVector>(slotPosition)->x = std::bit_cast<float>(static_cast<uint32_t>(bouncedX));
                const uint32_t bounceVelY = std::bit_cast<uint32_t>(as<FVector>(velocity)->y);
                const uint32_t backY = bozo::fmul(ctx, bounceVelY, backFracXY);
                const uint32_t bouncedY = bozo::fsub(ctx, bouncePosY, backY);
                as<FVector>(slotPosition)->y = std::bit_cast<float>(static_cast<uint32_t>(bouncedY));
                const uint32_t bounceVelZAgain = std::bit_cast<uint32_t>(as<FVector>(velocity)->z);
                const uint32_t backZ = bozo::fmul(ctx, bounceVelZAgain, backFracZ);
                const uint32_t bouncedZ = bozo::fsub(ctx, particleZ, backZ);
                as<FVector>(slotPosition)->z = std::bit_cast<float>(static_cast<uint32_t>(bouncedZ));
                const uint32_t preReboundVelZ = std::bit_cast<uint32_t>(as<FVector>(velocity)->z);
                const uint32_t reboundVelZ = bozo::fmul(ctx, preReboundVelZ, negRestitution);
                as<FVector>(velocity)->z = std::bit_cast<float>(static_cast<uint32_t>(reboundVelZ));
                f[0] = bouncedZ;
                f[1] = reboundVelZ;
                f[2] = negRestitution;
                f[3] = backFracZ;
                f[4] = bouncedX;
                f[5] = backX;
                f[6] = bouncedY;
                f[7] = restitution;
            }
            call.leave64(v0, seed);
            call.leave64(v1, slowsXz);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        if (call.reg64(v1) != 0)
        {
            f[7] = 0x3f7ae148u; // 0.98f
        }
    friction:
        {
             // type: s0 FVector
            const uint32_t unslowedVelX = std::bit_cast<uint32_t>(as<FVector>(velocity)->x);
            const uint32_t unslowedVelY = std::bit_cast<uint32_t>(as<FVector>(velocity)->y);
            const uint32_t slowedVelX = bozo::fmul(ctx, unslowedVelX, f[7]);
            const uint32_t slowedVelY = bozo::fmul(ctx, unslowedVelY, f[7]);
            as<FVector>(velocity)->x = std::bit_cast<float>(static_cast<uint32_t>(slowedVelX));
            as<FVector>(velocity)->y = std::bit_cast<float>(static_cast<uint32_t>(slowedVelY));
            f[0] = slowedVelX;
            f[1] = slowedVelY;
        }
        goto box;
    }
stop:
    // type: s0 FVector
    as<FVector>(velocity)->z = std::bit_cast<float>(static_cast<uint32_t>(0));
    goto box;
dies:
    call.leave(v0, as<Fx>(currentEffect)->count);
drop:
    {
        const uint32_t lastSlotOffset = packOffset - 0x10;
        const uint32_t lastAgeOffset = call.reg(a2) - 0x2;
        const uint32_t lastFlagIndex = call.reg(t0) - 0x1;
        const uint32_t count = call.reg(v0) - 0x1;
        as<Fx>(currentEffect)->count = count;
        call.leave(v0, count);
        call.leave(a2, lastAgeOffset);
        call.leave(t0, lastFlagIndex);
        packOffset = lastSlotOffset;
    }
    goto nextParticle;
box:
    call.leave(v0, as<ParticleMoveFrame>(call.sp())->boxEmpty);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, packOffset + positionCursor);
        if (!c)
        {
            // type: v0 FVector
            as<ParticleMoveFrame>(call.sp())->boxEmpty = 0;
            firstPosX = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
            as<ParticleMoveFrame>(call.sp())->boxMinX = firstPosX;
            as<ParticleMoveFrame>(call.sp())->boxMaxX = firstPosX;
            firstPosY = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
            as<ParticleMoveFrame>(call.sp())->boxMinY = firstPosY;
            as<ParticleMoveFrame>(call.sp())->boxMaxY = firstPosY;
            firstPosZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
            as<ParticleMoveFrame>(call.sp())->largestSize = 0;
            as<ParticleMoveFrame>(call.sp())->boxMinZ = firstPosZ;
            as<ParticleMoveFrame>(call.sp())->boxMaxZ = firstPosZ;
            goto size;
        }
    }
boxMinX:
    // type: v0 FVector
    minX = as<ParticleMoveFrame>(call.sp())->boxMinX;
    posX = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(posX, minX));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMinX = posX;
    }
boxMinY:
    // type: v0 FVector
    minY = as<ParticleMoveFrame>(call.sp())->boxMinY;
    posY = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(posY, minY));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMinY = posY;
    }
boxMinZ:
    // type: v0 FVector
    minZ = as<ParticleMoveFrame>(call.sp())->boxMinZ;
    posZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(posZ, minZ));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMinZ = posZ;
    }
boxMaxX:
    // type: v0 FVector
    maxX = as<ParticleMoveFrame>(call.sp())->boxMaxX;
    posX = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxX, posX));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMaxX = posX;
    }
boxMaxY:
    // type: v0 FVector
    maxY = as<ParticleMoveFrame>(call.sp())->boxMaxY;
    posY = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(maxY, posY));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMaxY = posY;
    }
boxMaxZ:
    // type: v0 FVector
    posZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
    maxZ = as<ParticleMoveFrame>(call.sp())->boxMaxZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(maxZ, posZ));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMaxZ = posZ;
    }
size:
    growth = as<Fx>(currentEffect)->growRate;
    bozo::fcompare(ctx, bozo::ps2f::eq(growth, zero));
    effectKind = as<Fx>(currentEffect)->kind;
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, kArcKind);
        call.leave(v1, call.reg(a2) + ageCursor);
        // type: v1 FxParticleAge
        if (effectKind.full() == call.reg64(v0))
            goto sizeRandom;
        {
            growAge = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(currentEffect)->growAge));
            const uint32_t ticks3 = as<FxParticleAge>(call.reg(v1))->ticks;
            stillGrowing = static_cast<int64_t>(wide(ticks3)) < static_cast<int64_t>(growAge);
            call.leave64(a0, growAge);
        }
        {
            const bool c = wide(stillGrowing) == 0;
            call.leave(v0, packOffset + velocityCursor);
            if (!c)
            {
                // type: v0 FVector
                f[0] = static_cast<uint32_t>(growAge);
                growAgeFloat = bozo::ps2f::fromInt(f[0]);
                f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->w);
                call.leave(v1, packOffset + positionCursor);
                {
                     // type: v1 FVector
                    const uint32_t growBase = as<Fx>(currentEffect)->growBase;
                    const uint32_t growFraction = bozo::fdiv(ctx, f[2], growAgeFloat);
                    const uint32_t currentSize = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->w);
                    const uint32_t growSpan = bozo::fsub(ctx, growth, growBase);
                    const uint32_t growAmount = bozo::fmul(ctx, growSpan, growFraction);
                    const uint32_t grownSize = bozo::fadd(ctx, currentSize, growAmount);
                    const uint32_t grownSizeBased = bozo::fadd(ctx, grownSize, growBase);
                    as<FVector>(call.reg(v1))->w = std::bit_cast<float>(static_cast<uint32_t>(grownSizeBased));
                    f[0] = growAmount;
                    f[1] = grownSizeBased;
                    f[2] = growFraction;
                    f[3] = growBase;
                }
                goto largest;
            }
        }
    sizeGrow:
        // type: s4 FVector
        particleSize = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->w);
        call.leave(v0, packOffset + positionCursor);
        // type: v0 FVector
        f[0] = bozo::fadd(ctx, particleSize, growth);
        goto sizeStore;
    }
sizeRandom:
    sizeMax = as<Fx>(currentEffect)->randomSizeMax;
    bozo::fcompare(ctx, bozo::ps2f::lt(zero, sizeMax));
    call.leave64(a0, sdata->seed);
    if (bozo::fcond(ctx))
    {
        {
            call.leave64(a1, 0x41c64e6dull);
        }
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        if (call.callGuest(8, kMuldi3, kSizeRandomDrawn)) return;
    sizeRandomDrawn:
        {
            const uint64_t seed2 = randProduct.full() + 0x3039ull;
            const uint64_t sizeSeedHigh = seed2 >> 9;
            const uint64_t sizeMantissa = sizeSeedHigh & 0x7fffffull;
            minSize = as<Fx>(currentEffect)->randomSizeMin;
            const uint64_t sizeOneToTwo = sizeMantissa | 0x3f800000ull;
            const uint32_t fVector3 = packOffset + positionCursor;
            // type: fVector3 FVector
            const uint64_t sizeShifted = sizeOneToTwo << 32;
            const uint64_t sizeRandomBits = static_cast<uint64_t>(static_cast<int64_t>(sizeShifted) >> 32);
            {
                const uint32_t sizeSpan = bozo::fsub(ctx, sizeMax, minSize);
                const uint32_t sizeRandIn1To2 = static_cast<uint32_t>(sizeRandomBits);
                sdata->seed = seed2;
                const uint32_t sizeUnit = bozo::fsub(ctx, sizeRandIn1To2, one);
                const uint32_t sizeOffset = bozo::fmul(ctx, sizeSpan, sizeUnit);
                const uint32_t randomSize = bozo::fadd(ctx, sizeOffset, minSize);
                as<FVector>(fVector3)->w = std::bit_cast<float>(static_cast<uint32_t>(randomSize));
                f[0] = randomSize;
                f[1] = sizeUnit;
            }
            call.leave64(v0, seed2);
            call.leave64(v1, sizeRandomBits);
            call.leave(a0, fVector3);
            call.leave(a1, 0x3f800000);
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        goto largest;
    }
sizeKeep:
    // type: s4 FVector
    particleSize = std::bit_cast<uint32_t>(as<FVector>(positionCursor)->w);
    call.leave(v0, packOffset + positionCursor);
    // type: v0 FVector
sizeStore:
    // type: v0 FVector
    as<FVector>(call.reg(v0))->w = std::bit_cast<float>(static_cast<uint32_t>(particleSize));
largest:
    call.leave(v0, effectKind.full() < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(a3)));
    }
    else
    {
        call.leave(v0, packOffset + positionCursor);
        // type: v0 FVector
        biggestSize = as<ParticleMoveFrame>(call.sp())->largestSize;
        candidateSize = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->w);
        bozo::fcompare(ctx, bozo::ps2f::lt(biggestSize, candidateSize));
        if (bozo::fcond(ctx))
        {
            as<ParticleMoveFrame>(call.sp())->largestSize = candidateSize;
        }
    flagByte:
        call.leave(v1, call.read<uint8_t>(call.reg(a3)));
    }
flagStore:
    call.leave(v0, call.reg(a3) + call.reg(t0));
    call.write<uint8_t>(call.reg(v0), call.reg(v1));
nextParticle:
    {
        const uint32_t particlesLeft = as<ParticleMoveFrame>(call.sp())->particlesLeft;
        const uint32_t nextPositionSlot = positionCursor + 0x10;
        const uint32_t nextVelocitySlot = velocityCursor + 0x10;
        const uint32_t nextAgeAt = ageCursor + 2;
        particlesLeft2 = particlesLeft - 0x1;
        const uint32_t nextFlagIndex = call.reg(a3) + 1;
        as<ParticleMoveFrame>(call.sp())->particlesLeft = particlesLeft2;
        call.leave(v1, particlesLeft2);
        call.leave(a3, nextFlagIndex);
        velocityCursor = nextVelocitySlot;
        positionCursor = nextPositionSlot;
        ageCursor = nextAgeAt;
    }
    if (wide(particlesLeft2) != 0)
    {
        if (call.checkpoint(32, kParticle)) return;
        goto particle;
    }
emit:
    {
        const uint32_t flags2 = as<Fx>(currentEffect)->flags;
        isEmitter = wide(flags2) & 0x8ull;
        call.leave(v1, flags2);
    }
    {
        const bool c = isEmitter == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto emitted;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(ParticleMoveFrame, boxMaxX));
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kParticleSpawnFrom, kSpawned, {argIn64(a0, currentEffect.full()), argIn64(a1, currentEffect.full()), argIn64(a2, call.reg64(sp)), argIn64(a3, call.reg64(s0))})) return;
    spawned:
        call.leave(v0, as<Fx>(currentEffect)->companionType);
    }
    else
    {
    noSpawn:
        call.leave(v0, as<Fx>(currentEffect)->companionType);
    }
companion:
    call.move(a3, s0);
    if (call.reg64(v0) != 0)
    {
        if (call.callGuest(8, kParticleSpawnFrom, kCompanionSpawned, {argIn(a0, as<Fx>(currentEffect)->parent), argIn64(a1, currentEffect.full()), argIn64(a2, call.reg64(sp))})) return;
    companionSpawned:
        call.leave(v0, as<Fx>(currentEffect)->count);
        goto bounds;
    }
emitNew:
    if (call.callGuest(8, kParticleEmit, kEmitted, {argIn64(a2, call.reg64(s0)), argIn64(a0, currentEffect.full()), argIn64(a1, call.reg64(sp))})) return;
emitted:
    call.leave(v0, as<Fx>(currentEffect)->count);
bounds:
    boxMaxX2 = as<ParticleMoveFrame>(call.sp())->boxMaxX;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        {
            boxMaxY2 = as<ParticleMoveFrame>(call.sp())->boxMaxY;
            const uint32_t boxMinX2 = as<ParticleMoveFrame>(call.sp())->boxMinX;
            boxMinY2 = as<ParticleMoveFrame>(call.sp())->boxMinY;
            const uint32_t boxSpanX = bozo::fsub(ctx, boxMaxX2, boxMinX2);
            boxMaxZ2 = as<ParticleMoveFrame>(call.sp())->boxMaxZ;
            const uint32_t boxSpanY = bozo::fsub(ctx, boxMaxY2, boxMinY2);
            boxMinZ2 = as<ParticleMoveFrame>(call.sp())->boxMinZ;
            const uint32_t boxSumX = bozo::fadd(ctx, boxMaxX2, boxMinX2);
            f[1] = boxSpanX;
            f[2] = boxSpanY;
            f[4] = boxSumX;
            f[7] = boxMinZ2;
            f[8] = boxMinY2;
        }
        call.leave(at, 0x3f000000); // 0.5f
        {
            as<ParticleMoveFrame>(call.sp())->boxMaxX = f[1];
            const uint32_t boxSpanZ = bozo::fsub(ctx, boxMaxZ2, boxMinZ2);
            as<ParticleMoveFrame>(call.sp())->boxMaxY = f[2];
            const uint32_t spanXSq = bozo::fmul(ctx, f[1], f[1]);
            const uint32_t spanYSq = bozo::fmul(ctx, f[2], f[2]);
            const uint32_t spanZSq = bozo::fmul(ctx, boxSpanZ, boxSpanZ);
            as<ParticleMoveFrame>(call.sp())->boxMaxZ = boxSpanZ;
            const uint32_t boxSumY = bozo::fadd(ctx, boxMaxY2, boxMinY2);
            const uint32_t spanXYSq = bozo::fadd(ctx, spanXSq, spanYSq);
            const uint32_t boxSumZ = bozo::fadd(ctx, boxMaxZ2, boxMinZ2);
            const uint32_t centreX = bozo::fmul(ctx, f[4], 0x3f000000u);
            const uint32_t spanSq = bozo::fadd(ctx, spanXYSq, spanZSq);
            const uint32_t centreY = bozo::fmul(ctx, boxSumY, 0x3f000000u);
            const uint32_t centreZ = bozo::fmul(ctx, boxSumZ, 0x3f000000u);
            as<Fx>(currentEffect)->centerX = centreX;
            const uint32_t root2 = bozo::fsqrt(ctx, spanSq);
            as<Fx>(currentEffect)->centerY = centreY;
            bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
            as<Fx>(currentEffect)->centerZ = centreZ;
            f[0] = boxSpanZ;
            f[1] = spanXYSq;
            f[2] = root2;
            f[3] = centreZ;
            f[4] = centreX;
            f[5] = centreY;
            f[6] = spanZSq;
            f[12] = spanSq;
            f[20] = 0x3f000000u;
        }
        if (!bozo::fcond(ctx))
        {
             if (call.callGuest(8, kSqrtf, kExtent)) return;
        extent:
            f[2] = extentRoot;
        }
    radius:
        biggestSize = as<ParticleMoveFrame>(call.sp())->largestSize;
        f[2] = bozo::fmul(ctx, f[2], f[20]);
        call.leave(at, 0x3f400000); // 0.75f
        {
            const uint32_t sizeMargin = bozo::fmul(ctx, biggestSize, 0x3f400000u);
            const uint32_t effectRadius = bozo::fadd(ctx, f[2], sizeMargin);
            as<Fx>(currentEffect)->radius = effectRadius;
            f[0] = sizeMargin;
            f[1] = 0x3f400000u;
            f[2] = effectRadius;
        }
    }
light:
    {
        const uint32_t lightFlags = as<Fx>(currentEffect)->lightFlags;
        hasLight = wide(lightFlags) & 0x3000000ull;
        call.leave(v1, lightFlags);
    }
    {
        const bool c = hasLight == 0;
        call.leave(v0, 0x4000000);
        if (c)
            goto empty;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        f[2] = as<Fx>(currentEffect)->fade;
        goto fade;
    }
    effectAge = as<Fx>(currentEffect)->fade;
    turnAge = as<Fx>(currentEffect)->lightTurnAge;
    bozo::fcompare(ctx, bozo::ps2f::lt(turnAge, effectAge));
    if (bozo::fcond(ctx))
    {
        const uint64_t lightFlags2 = call.reg64(v1) & 0xfffffffffbffffffull;
        as<Fx>(currentEffect)->lightFlags = static_cast<uint32_t>(lightFlags2);
        call.leave64(v0, lightFlags2);
    }
flicker:
     if (call.callGuest(8, kRand, kFlickerDrawn)) return;
flickerDrawn:
    {
        const uint64_t randomByte = randDraw.full() & 0xffull;
        flickerRising = static_cast<int64_t>(randomByte) < 128;
        lightLevel = as<Fx>(currentEffect)->lightRange;
        call.leave(v0, flickerRising);
    }
    if (wide(flickerRising) != 0)
    {
        minLight = as<Fx>(currentEffect)->lightMin;
        bozo::fcompare(ctx, bozo::ps2f::lt(lightLevel, minLight));
        if (!bozo::fcond(ctx))
        {
            flickerStep = as<Fx>(currentEffect)->lightRiseRate;
            goto flickerDown;
        }
        f[0] = as<Fx>(currentEffect)->lightRiseRate;
    }
    else
    {
    flickerUp:
        riseRate = as<Fx>(currentEffect)->lightRiseRate;
    }
flickerUpClamp:
    {
        const uint32_t lightMax = as<Fx>(currentEffect)->lightMax;
        const uint32_t raisedLight = bozo::fadd(ctx, lightLevel, riseRate);
        bozo::fcompare(ctx, bozo::ps2f::lt(lightMax, raisedLight));
        as<Fx>(currentEffect)->lightRange = raisedLight;
        f[0] = raisedLight;
        f[3] = lightMax;
    }
    if (!bozo::fcond(ctx))
        goto flickerStore;
    f[4] = f[3];
    as<Fx>(currentEffect)->lightRange = f[3];
    goto lightOut;
flickerDown:
    f[0] = bozo::fadd(ctx, f[0], flickerStep);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
    if (!bozo::fcond(ctx))
        goto lightOut;
    dimmedLight = bozo::fsub(ctx, f[4], flickerStep);
    f[4] = dimmedLight;
    as<Fx>(currentEffect)->lightRange = dimmedLight;
    goto lightOut;
fade:
    turnAge = as<Fx>(currentEffect)->lightTurnAge;
    bozo::fcompare(ctx, bozo::ps2f::le(f[2], turnAge));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[2], turnAge);
    }
    else
    {
        {
            const uint32_t lightRiseRate = as<Fx>(currentEffect)->lightRiseRate;
            const uint32_t lightMin = as<Fx>(currentEffect)->lightMin;
            const uint32_t fadeInAmount = bozo::fmul(ctx, lightRiseRate, f[2]);
            const uint32_t fadedInLight = bozo::fadd(ctx, lightMin, fadeInAmount);
            as<Fx>(currentEffect)->lightRange = fadedInLight;
            f[0] = fadeInAmount;
            f[1] = fadedInLight;
            f[4] = fadedInLight;
        }
        goto lightOut;
    }
fadeOut:
    {
        const uint32_t lightFallRate = as<Fx>(currentEffect)->lightFallRate;
        const uint32_t lightMax2 = as<Fx>(currentEffect)->lightMax;
        const uint32_t fadeOutAmount = bozo::fmul(ctx, lightFallRate, f[0]);
        const uint32_t fadedOutLight = bozo::fadd(ctx, lightMax2, fadeOutAmount);
        as<Fx>(currentEffect)->lightRange = fadedOutLight;
        f[1] = fadeOutAmount;
        f[2] = fadedOutLight;
        f[4] = fadedOutLight;
    }
    goto lightOut;
flickerStore:
    f[4] = f[0];
lightOut:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Fx>(currentEffect)->count);
        goto emptyCheck;
    }
    effectLight = as<Fx>(currentEffect)->light;
    as<Fx>(currentEffect)->lightFlags = 0;
    if (effectLight.full() != 0)
    {
         if (call.callGuest(8, kPlightDestroy, kLightDestroyed)) return;
    lightDestroyed:
        as<Fx>(currentEffect)->light = 0;
    }
empty:
    call.leave(v0, as<Fx>(currentEffect)->count);
emptyCheck:
    call.leave(v1, as<ParticleMoveFrame>(call.sp())->nextId);
    if (call.reg64(v0) != 0)
        goto nextId;
    {
        const uint32_t flags3 = as<Fx>(currentEffect)->flags;
        stillEmitter = wide(flags3) & 0x8ull;
    }
    {
        const bool c = stillEmitter != 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto nextTest;
    }
    effectLight = as<Fx>(currentEffect)->light;
    as<Fx>(currentEffect)->lightFlags = 0;
    if (effectLight.full() != 0)
    {
         if (call.callGuest(8, kPlightDestroy, kFreeLightDestroyed)) return;
    freeLightDestroyed:
        as<Fx>(currentEffect)->light = 0;
    }
companionFlag:
    companionFx = as<Fx>(currentEffect)->companion;
    // type: a0 Fx
    if (companionFx.full() == 0)
    {
        call.leave(a0, as<ParticleMoveFrame>(call.sp())->effectId);
    }
    else
    {
        // type: a0 Fx
        {
            const uint32_t flags4 = as<Fx>(call.reg(a0))->flags;
            const uint64_t flags5 = wide(flags4) & 0xfffffffffffffff7ull;
            as<Fx>(call.reg(a0))->flags = static_cast<uint32_t>(flags5);
            const uint32_t effectId = as<ParticleMoveFrame>(call.sp())->effectId;
            call.leave64(v0, 0xfffffffffffffff7ull);
            call.leave64(v1, flags5);
            call.leave(a0, effectId);
        }
    }
free:
    call.leave(a3, 0xffffffff);
    call.leave(a2, 0xc);
    if (call.reg64(a0) == 0xffffffffffffffffull)
        goto next;
    call.leave(t0, 0x740000);
    freeEntryOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a2)));
    {
        const uint32_t freeFxList = sym::fxList.address; // fxList
        const uint32_t freeInUseAt = freeEntryOffset + freeFxList;
        fxList6 = element<&GameBss::fxList>(freeInUseAt);
        const uint32_t freeEntryAt = freeFxList + freeEntryOffset;
        call.leave(v0, freeEntryAt);
        call.leave(v1, fxList6);
        call.leave(a0, freeFxList);
    }
    if (wide(fxList6) == 0)
        goto next;
    call.leave(v1, element<&GameBss::fxList>(call.reg(v0) + 0x4));
    {
        const bool c = call.reg64(v1) == call.reg64(a3);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(a2)));
        if (!c)
        {
            {
                const uint32_t freeNextOffset = call.reg(a0) + 8;
                const uint32_t freeNextAt = freeEntryOffset + freeNextOffset;
                const uint32_t fxList7 = element<&GameBss::fxList>(freeNextAt);
                const uint32_t freePrevNextAt = call.reg(v1) + freeNextOffset;
                element<&GameBss::fxList>(freePrevNextAt) = fxList7;
                call.leave(v0, freeNextAt);
                call.leave(v1, freePrevNextAt);
                call.leave(a0, freeNextOffset);
                call.leave(a1, fxList7);
            }
            goto freeLink;
        }
    }
freeUnlinkFirst:
    newActiveTop = element<&GameBss::fxList>(call.reg(v0) + 0x8);
    sdata->fxActiveTop = newActiveTop;
freeLink:
    currentId = as<ParticleMoveFrame>(call.sp())->effectId;
    call.leave(t1, 0xc);
    fxListBase = call.reg(t0) + 0x2f80;
    call.leave(t2, 0xffffffff);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, currentId, 0xcu));
    {
        const uint32_t freeNextBase = fxListBase + 8;
        const uint32_t freeEntryNextAt = call.reg(a1) + freeNextBase;
        fxList8 = element<&GameBss::fxList>(freeEntryNextAt);
        call.leave(v0, freeNextBase);
        call.leave(v1, fxList8);
        call.leave(a2, freeEntryNextAt);
    }
    {
        const bool c = wide(fxList8) == 0xffffffffffffffffull;
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxList8, 0xcu));
        if (c)
            goto linkLast;
    }
linkNext:
    {
        const uint32_t previousFieldOffset = fxListBase + 4;
        const uint32_t nextPreviousAt = call.reg(a1) + previousFieldOffset;
        const uint32_t fxList9 = element<&GameBss::fxList>(nextPreviousAt);
        const uint32_t nextEntryPreviousAt = call.reg(v1) + previousFieldOffset;
        element<&GameBss::fxList>(nextEntryPreviousAt) = fxList9;
        call.leave(v0, nextPreviousAt);
        call.leave(v1, nextEntryPreviousAt);
        call.leave(a0, fxList9);
        call.leave(a3, previousFieldOffset);
    }
    goto pushInactive;
linkLast:
    call.leave(a3, fxListBase + 4);
pushInactive:
    call.leave(v1, sdata->fxInactiveTop);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t1)));
    if (call.reg64(v1) != call.reg64(t2))
    {
        const uint32_t inactivePreviousAt = call.reg(a0) + call.reg(a3);
        const uint32_t effectId2 = as<ParticleMoveFrame>(call.sp())->effectId;
        element<&GameBss::fxList>(inactivePreviousAt) = effectId2;
    }
pushed:
    {
        element<&GameBss::fxList>(call.reg(a2)) = call.reg(v1);
        const uint32_t ownPreviousAt = call.reg(a1) + call.reg(a3);
        element<&GameBss::fxList>(ownPreviousAt) = call.reg(t2);
        const uint32_t ownInUseAt = call.reg(a1) + fxListBase;
        element<&GameBss::fxList>(ownInUseAt) = 0;
        const uint32_t effectId3 = as<ParticleMoveFrame>(call.sp())->effectId;
        sdata->fxInactiveTop = effectId3;
    }
next:
    call.leave(v1, as<ParticleMoveFrame>(call.sp())->nextId);
nextId:
    call.leave(v0, 0xffffffff);
nextTest:
    call.leave(a0, 0x680000);
    if (call.reg64(v1) != call.reg64(v0))
    {
        if (call.checkpoint(32, kEffect)) return;
        goto effect;
    }
    call.leave64(ra, as<ParticleMoveFrame>(call.sp())->savedRa);
done:
    f[24] = as<ParticleMoveFrame>(call.sp())->savedF24;
    f[23] = as<ParticleMoveFrame>(call.sp())->savedF23;
    f[22] = as<ParticleMoveFrame>(call.sp())->savedF22;
    f[21] = as<ParticleMoveFrame>(call.sp())->savedF21;
    f[20] = as<ParticleMoveFrame>(call.sp())->savedF20;
    call.close64(0x140, {{fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    return;
}
TMB_RESUMES(0x1e5158, 0x1e51a4u, 0x1e51c8u, 0x1e5214u, 0x1e528cu, 0x1e5294u, 0x1e52c4u, 0x1e52d4u, 0x1e52ecu, 0x1e5314u, 0x1e5350u, 0x1e53ecu, 0x1e5408u, 0x1e5424u, 0x1e5428u, 0x1e5458u, 0x1e5488u, 0x1e54b0u, 0x1e54ccu, 0x1e5528u, 0x1e555cu, 0x1e55d8u, 0x1e5698u, 0x1e56b4u, 0x1e56bcu, 0x1e56c0u, 0x1e56d8u, 0x1e5714u, 0x1e572cu, 0x1e5744u, 0x1e575cu, 0x1e5774u, 0x1e578cu, 0x1e57a4u, 0x1e5810u, 0x1e5820u, 0x1e584cu, 0x1e58a4u, 0x1e58acu, 0x1e58b0u, 0x1e58d8u, 0x1e58dcu, 0x1e58e4u, 0x1e5904u, 0x1e5934u, 0x1e593cu, 0x1e5940u, 0x1e5958u, 0x1e5960u, 0x1e5970u, 0x1e5974u, 0x1e5a00u, 0x1e5a04u, 0x1e5a24u, 0x1e5a6cu, 0x1e5a74u, 0x1e5aa0u, 0x1e5aa4u, 0x1e5ac8u, 0x1e5aecu, 0x1e5b1cu, 0x1e5b38u, 0x1e5b3cu, 0x1e5b68u, 0x1e5b6cu, 0x1e5b70u, 0x1e5b9cu, 0x1e5ba0u, 0x1e5bc4u, 0x1e5c10u, 0x1e5c18u, 0x1e5c40u, 0x1e5c58u, 0x1e5c5cu, 0x1e5c74u, 0x1e5c90u, 0x1e5c94u, 0x1e5c98u, 0x1e5ca4u);
TMB_PORT_ORIGINAL(0x1e5158);
TMB_WAITS(0x1e5158);
