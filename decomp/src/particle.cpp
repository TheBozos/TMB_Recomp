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

// particleInitializeMaximums()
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

// spritePacketInit(_ParticleType *)
TMB_ROUTINE(0x1e0d88, "spritePacketInit__FP13_ParticleType", leaf, v0)
{
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    const int32_t value = call.read<int32_t>(0x687998u);
    as<Fx>(fx)->capacity = static_cast<int32_t>(value);
    as<Fx>(fx)->velocities = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x190cu & 0xfffffff0u))));
    as<Fx>(fx)->positions = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x1cu & 0xfffffff0u))));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, value); // a2
}

// texSpritePacketInit(_ParticleType *)
TMB_ROUTINE(0x1e12a8, "texSpritePacketInit__FP13_ParticleType", leaf, v0)
{
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    const int32_t value = call.read<int32_t>(0x68799cu);
    as<Fx>(fx)->capacity = static_cast<int32_t>(value);
    as<Fx>(fx)->velocities = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x190cu & 0xfffffff0u))));
    as<Fx>(fx)->positions = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>((fx + 0x1cu & 0xfffffff0u))));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, value); // a2
}

// particleUpdatePickupFX(_cs *, int)
TMB_ROUTINE(0x1e74b8, "particleUpdatePickupFX__FP3_csi", leaf, none)
{

}

// particleGetLensFlareInfo(HierLensFlareList **, int *, int)
TMB_ROUTINE(0x1dfc10, "particleGetLensFlareInfo__FPP17HierLensFlareListPii", leaf, v0)
{
    const uint32_t arg2 = call.arg(2);
    const int32_t value = call.read<int32_t>((((call.arg(2) & 0x1u) << 2) + sym::lensFlarePacket.address));
    // type: value Fx
    if (static_cast<int32_t>(value) == 0)
    {
        as<PtrCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(-1));
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(6, ((arg2 & 0x1u) << 2)); // a2
    }
    else
    {
        const int32_t value2 = std::bit_cast<int32_t>(as<Fx>(value)->positions);
        call.write<int32_t>((((call.arg(2) & 0x1u) << 2) + sym::lensFlareIndex.address), 0);
        as<PtrCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(value2)));
        as<IntCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
        call.ret((((call.arg(2) & 0x1u) << 2) + sym::lensFlareIndex.address));

        // The registers the original leaves.
        call.leave(3, value2); // v1
        call.leave(6, ((arg2 & 0x1u) << 2)); // a2
    }
}

// particleSetLensFlareNumEntries(int, int)
TMB_ROUTINE(0x1dfc58, "particleSetLensFlareNumEntries__Fii", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>((((call.arg(1) & 0x1u) << 2) + sym::lensFlareIndex.address), static_cast<int32_t>(call.arg(0)));
    call.ret(sym::lensFlareIndex.address);

    // The registers the original leaves.
    call.leave(5, (((arg1 & 0x1u) << 2) + sym::lensFlareIndex.address)); // a1
}

// particleGetParticle(int)
TMB_ROUTINE(0x1e7088, "particleGetParticle__Fi", leaf, v0)
{
    if (call.arg64(0) > 0)
    {
        const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x2e80u));
        call.ret((product + sym::fx.address));

        // The registers the original leaves.
        call.leave(3, product); // v1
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
    auto *f = call.ctx->fu;
    if (call.from != kRow)
    {
        const uint32_t type = fx;
        drawMatrix = as<Fx>(type)->drawMatrix;
        call.leave(t0, drawMatrix);
        call.leave(v0, 0x1000000);
        if (wide(drawMatrix) == 0)
            return call.ret(0);
        {
            const uint64_t value2 = call.reg64(a3) | 0x1000100;
            const uint64_t v1Value = call.reg64(a2) | 0x6c048000;
            as<IntCell>(call.reg(a0))->value = static_cast<uint32_t>(value2);
            const uint32_t a0Value = call.reg(a0) + 4;
            const uint32_t drawPosition = as<Fx>(type)->drawPosition;
            call.write<uint32_t>(a0Value, static_cast<uint32_t>(v1Value));
            const uint64_t t0Value = call.reg64(t0);
            const uint32_t a0Value2 = a0Value + 4;
            const uint32_t a2Value = a0Value2 + 0x40;
            call.leave64(v0, t0Value);
            call.leave(v1, 2);
            call.leave(a0, a0Value2);
            call.leave(a1, drawPosition);
            call.leave(a2, a2Value);
        }
    }
    for (;;)
    {
        const uint32_t row = call.reg(v0), out = call.reg(a0);
        // type: row FVector
        call.leave(v1, call.reg(v1) - 1);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(row)->x);
        call.write<uint32_t>(out, f[0]);
        f[1] = std::bit_cast<uint32_t>(as<FVector>(row)->y);
        call.write<uint32_t>(out + 4, f[1]);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(row)->z);
        call.write<uint32_t>(out + 0xc, 0);
        call.leave(v0, row + 0x10);
        call.write<uint32_t>(out + 8, f[0]);
        call.leave(a0, out + 0x10);
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kRow))
            return;
    }
    {
        const uint32_t position = call.reg(a1), out = call.reg(a0);
        // type: position FVector
        f[2] = 0x3f800000;
        f[0] = std::bit_cast<uint32_t>(as<FVector>(position)->x);
        call.write<uint32_t>(out, f[0]);
        call.write<uint32_t>(call.reg(a2), 0x1000404u);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(position)->y);
        call.write<uint32_t>(out + 4, f[0]);
        f[1] = std::bit_cast<uint32_t>(as<FVector>(position)->z);
        call.write<uint32_t>(out + 0xc, 0x3f800000u);
        call.write<uint32_t>(out + 8, f[1]);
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
    uint32_t v1Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    enum : uint32_t
    {
        kFill = 0x1e0828, kDone = 0x1e0844, kBlend = 0x1e0858
    };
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
            const uint64_t a1Value = call.reg64(a1);
            colorSequenceMap = sdata->colorSequenceMap;
            const uint32_t colorSequence = as<Fx>(type)->colorSequence;
            const uint64_t a0Value = call.reg64(a0);
            colorCount = as<Fx>(type)->colorCount;
            const uint64_t a2Value = call.reg64(a2);
            v1Value = colorSequence << 2;
            call.leave(v0, colorSequenceMap);
            call.leave(v1, v1Value);
            call.leave64(t1, a0Value);
            call.leave64(t2, a2Value);
            call.leave(t4, colorCount);
            call.leave64(t5, a1Value);
        }
        const bool blended = !(wide(colorCount) < 2);
        call.leave(a0, !blended);
        call.leave(t3, colorSequenceMap + v1Value);
        if (blended)
        {
            call.leave(t4, call.reg(a3) << 1);
            if (call.reg64(t0) == 0)
            {
                call.checkpoint(32, kDone);
                return;
            }
            goto blend;
        }
        call.leave64(v1, 0xffffffff80808080ull);
        if (call.reg64(t4) != 0)
            call.leave(v1, as<ParticleColor>(call.reg(t3))->rgba);
        call.move(v0, t0);
        if (call.reg64(t0) == 0)
            return;
    }
fill:
    call.write<uint32_t>(call.reg(t1), call.reg(v1));
    call.leave(v0, call.reg(v0) - 1);
    call.leave(t1, call.reg(t1) + 4);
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
        ticks = as<FxParticleAge>(call.reg(t2))->ticks;
        call.leave(a2, ticks);
        call.leave(t0, call.reg(t0) - 1);
        colorStep = as<Fx>(call.reg(t5))->colorStep;
        call.leave(v0, colorStep);
        call.leave(t2, call.reg(t2) + call.reg(t4));
        call.leave(a2, mult(call.reg(a2), call.reg(v0)));
        {
            const uint32_t a1Value2 = (call.reg(a2) >> 12) << 2;
            const uint32_t a2Value2 = call.reg(a2) & 0xfff;
            const uint32_t a3Value = a1Value2 + 4;
            const uint32_t a1Value3 = call.reg(t3) + a1Value2;
            const uint32_t a3Value2 = call.reg(t3) + a3Value;
            call.leave(a1, a1Value3);
            call.leave(a2, a2Value2);
            call.leave(a3, a3Value2);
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
            call.write<uint8_t>(call.reg(t1) + k, static_cast<uint8_t>(call.reg(result)));
        }
        const bool more = call.reg64(t0) != 0;
        call.leave(t1, call.reg(t1) + 4);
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
    uint32_t effectSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kDestroyed)
    {
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        if (static_cast<int64_t>(call.reg64(a0)) <= 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, kSize);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), kSize));
        {
            {
                const uint32_t effect = call.reg(v1) + sym::fx;
                // type: effect Fx
                const uint32_t flags = as<Fx>(effect)->flags | 4;
                light = as<Fx>(effect)->light;
                as<Fx>(effect)->life = 0;
                as<Fx>(effect)->flags = flags;
                const uint32_t a0Value = light;
                effectSaved = effect;
                call.leave(v0, flags);
                call.leave(a0, a0Value);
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
    uint32_t product4;
    uint32_t product5;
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
    constexpr uint32_t kFrame = 0x50, kMultiplier = 0x41c64e6d, kAngleScale = 0x4fa690, kMantissa = 0x7fffff;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{20, 0x30}, {23, 0x48}, {22, 0x40}, {21, 0x38}};
    uint32_t fvector = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            const uint32_t a1Value = kMultiplier;
            const uint64_t a0Value2 = call.reg64(a0);
            fvector = static_cast<uint32_t>(a0Value2);
            call.leave(a1, a1Value);
            call.leave64(s0, a0Value2);
        }
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        call.leave64(a0, sdata->seed);
        call.leave(s1, kMantissa);
        f[20] = f[12];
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
            const uint64_t a0Value = seed;
            const uint32_t v0Value = ((static_cast<uint32_t>(seed >> 9) & kMantissa) | 0x40000000u);
            {
                const uint32_t f0Value = v0Value;
                const uint32_t difference = bozo::fsub(ctx, f0Value, 0x40800000u);
                const uint32_t product = bozo::fmul(ctx, difference, f[20]);
                const uint32_t sum = bozo::fadd(ctx, product, 0x3f800000u);
                const uint32_t product2 = bozo::fmul(ctx, sum, sum);
                const uint32_t difference2 = bozo::fsub(ctx, 0x3f800000u, product2);
                const uint32_t root = bozo::fsqrt(ctx, difference2);
                f[0] = product;
                f[1] = product2;
                f[12] = difference2;
                f[21] = root;
                f[22] = sum;
            }
            call.leave(v0, v0Value);
            call.leave(v1, 0x40000000);
            call.leave64(a0, a0Value);
        }
        bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[21]));
        const bool number = bozo::fcond(ctx);
        sdata->seed = seed;
        if (!number)
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            call.leave64(a0, sdata->seed);
            f[21] = f[0];
        }
        call.leave(a1, kMultiplier);
        if (call.callGuest(8, kMuldi3, kSecond))
            return;
        goto second;
    }
    case kRooted:
        call.leave64(a0, sdata->seed);
        f[21] = f[0];
        call.leave(a1, kMultiplier);
        if (call.callGuest(8, kMuldi3, kSecond))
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
            const uint64_t v0Value2 = seed;
            f[1] = 0x3fc00000;
            const uint32_t v1Value = (static_cast<uint32_t>(seed >> 9) & kMantissa) | 0x3f800000u;
            {
                const uint32_t angleScale = call.read<uint32_t>(kAngleScale);
                sdata->seed = seed;
                const uint32_t f20Value = v1Value;
                const uint32_t difference3 = bozo::fsub(ctx, f20Value, 0x3fc00000u);
                const uint32_t product3 = bozo::fmul(ctx, difference3, angleScale);
                f[0] = angleScale;
                f[12] = product3;
                f[20] = product3;
            }
            call.leave(at, 0x3fc00000);
            call.leave64(v0, v0Value2);
            call.leave(v1, v1Value);
            call.leave(a0, 0x3f800000);
        }
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    product4 = bozo::fmul(ctx, f[0], f[21]);
    f[0] = product4;
    f[12] = f[20];
    as<FVector>(fvector)->x = std::bit_cast<float>(static_cast<uint32_t>(product4));
    if (call.callGuest(8, kCosf, kCosine))
        return;
cosine:
    {
        const uint32_t out = fvector;
        product5 = bozo::fmul(ctx, f[0], f[21]);
        f[0] = product5;
        as<FVector>(out)->w = std::bit_cast<float>(static_cast<uint32_t>(f[23]));
        as<FVector>(out)->z = std::bit_cast<float>(static_cast<uint32_t>(f[22]));
        as<FVector>(out)->y = std::bit_cast<float>(static_cast<uint32_t>(product5));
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
        call.move(a1, s0);
        call.leave(a0, offset + sym::burningManSkelOld);
        if (call.callGuest(8, kCopyVector, kKept))
            return;
    }
    call.move(a0, s0);
    call.move(a1, s1);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kCopyVector);
}
TMB_RESUMES(0x1e38f0, 0x1e3930u);

// utilScaleFlame(_ParticleType *, float)
TMB_ROUTINE(0x1e4be0, "utilScaleFlame__FP13_ParticleTypef", leaf, v0)
{
    const uint32_t fx = call.arg(0);
    // type: fx Fx
    const uint64_t arg64_0 = call.arg64(0);
    const float value = call.read<float>(0x4fa6b4u);
    const float value2 = call.read<float>(0x4fa6b8u);
    const float f0 = ps2::mul(call.farg(0), value);
    const float emitterInfo_548 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x548));
    const float value3 = call.read<float>(0x4fa6bcu);
    const float value4 = call.read<float>(0x4fa6c0u);
    const float f0_2 = ps2::add(f0, value2);
    const int16_t value5 = std::bit_cast<int16_t>(as<Fx>(fx)->lifetime);
    const float f2 = ps2::mul(call.farg(0), value3);
    const float value6 = call.read<float>(0x4fa6c4u);
    const float f1 = ps2::mul(emitterInfo_548, f0_2);
    const float value7 = call.read<float>(0x4fa6c8u);
    const float f2_2 = ps2::add(f2, value4);
    const float f3 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value5))));
    as<Fx>(fx)->speedMin = std::bit_cast<uint32_t>(static_cast<float>(f1));
    const float f12 = ps2::mul(call.farg(0), value6);
    const float emitterInfo_558 = std::bit_cast<float>(element<&GameData::emitterInfo>(sym::EmitterInfo + 0x558));
    const float f12_2 = ps2::add(f12, value7);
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
        call.leaveF(4, value7);
        call.leaveF(5, value6);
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
        call.leaveF(4, value7);
        call.leaveF(5, value6);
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

// void utilGenerateMatrixFromZvector(float (*m)[3], _fvector *z): a matrix with z as its normal
// (mathfMatrixFromNormal), then its rows 1 and 2 (16 bytes a row) turned: row 2 = row 1, row 1 = -row 2. s0 m.
TMB_ROUTINE(0x1df9d8, "utilGenerateMatrixFromZvector__FPA3_fP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kMatrixFromNormal = 0x1dbef0, kMade = 0x1df9ec, kSign = 0x80000000u;
    uint32_t *f = call.ctx->fu;
    if (call.from != kMade)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        if (call.callGuest(8, kMatrixFromNormal, kMade))
            return;
    }
    const uint32_t m = call.reg(s0);
    // type: m Matrix4
    f[3] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m10);
    f[2] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m20);
    as<Matrix4>(m)->m20 = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
    f[3] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m11);
    f[2] ^= kSign;
    f[0] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m21);
    f[1] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m22);
    as<Matrix4>(m)->m21 = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
    f[0] ^= kSign;
    f[1] ^= kSign;
    f[3] = std::bit_cast<uint32_t>(as<Matrix4>(m)->m12);
    as<Matrix4>(m)->m10 = std::bit_cast<float>(static_cast<uint32_t>(f[2]));
    as<Matrix4>(m)->m22 = std::bit_cast<float>(static_cast<uint32_t>(f[3]));
    as<Matrix4>(m)->m11 = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    as<Matrix4>(m)->m12 = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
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
    const uint64_t word = as<HierLight>(light)->flags;
    call.leave64(a0, word);
    call.leave64(v1, kListed);
    if ((word & kTest) != kListed)
    {
        call.leave64(v0, word | kIndexBits);
        as<HierLight>(light)->flags = word | kIndexBits;
        return;
    }
    const uint32_t count = sdata->numLightDeBounce;
    const uint64_t index = (static_cast<uint64_t>(count) & 0x7ff) << 7;
    const uint64_t updated = (word & kKeep) | index;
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
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, call.reg(a1) << 2);
        call.move(s0, a0);
        if (call.callGuest(8, kFieldsLastFrame, kRain))
            return;
        [[fallthrough]];
    case kRain:
        fieldsLastFrame = call.reg(v0);
    {
        const uint32_t count = sym::rainShelterCount + call.reg(s1);
        {
            const uint32_t v0Value = fieldsLastFrame << 1;
            const uint32_t rainShelterCount = element<&GameBss::rainShelterCount>(count) + v0Value;
            element<&GameBss::rainShelterCount>(count) = rainShelterCount;
            call.leave(v0, v0Value);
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
            const uint32_t count = sym::fogShelterCount + call.reg(s1);
            const uint32_t v0Value2 = fieldsLastFrameResult << 1;
            const uint32_t fogShelterCount = element<&GameBss::fogShelterCount>(count) + v0Value2;
            element<&GameBss::fogShelterCount>(count) = fogShelterCount;
            call.leave(v0, v0Value2);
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
    uint32_t asFloat2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kLoadMatrix = 0x1e0908, kLoaded = 0x1e1d2c, kOne = 0x3f800000;
    uint32_t fxSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t texListSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kLoaded)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        {
            {
                const uint64_t fx = call.reg64(a0);
                const uint32_t texList = as<Fx>(static_cast<uint32_t>(fx))->texList;
                const uint32_t packet = texList + 0x94;
                const uint64_t type2 = fx;
                const uint64_t s0Value = fx;
                fxSaved = static_cast<uint32_t>(s0Value);
                texListSaved = texList;
                call.leave(a0, packet);
                call.leave64(a1, type2);
                call.leave(a2, 0);
                call.leave(a3, 1);
                call.leave64(s0, s0Value);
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
        const uint32_t matrixBit = call.reg64(v0) != 0 ? 0x8000 : 0;
        const uint32_t count = as<Fx>(type)->count | matrixBit;
        const uint32_t atValue = kOne;
        f[1] = kOne;
        call.write<uint32_t>(header + 0x74, count);
        const uint32_t last = (as<Fx>(type)->count - 1) << 1;
        const int16_t lifetime = std::bit_cast<int16_t>(as<Fx>(type)->lifetime);
        asFloat2 = bozo::ps2f::fromInt(static_cast<uint32_t>(static_cast<int32_t>(lifetime)));
        f[2] = asFloat2;
        const uint32_t age = call.read<uint16_t>(type + last + 0x2940);
        {
            const uint32_t asFloat = bozo::ps2f::fromInt(age);
            const uint32_t quotient = bozo::fdiv(ctx, asFloat, asFloat2);
            const uint32_t difference = bozo::fsub(ctx, f[1], quotient);
            call.write<uint32_t>(header + 0x80, difference);
            f[0] = quotient;
            f[1] = difference;
        }
        call.leave(at, atValue);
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
    constexpr uint32_t kOverloaded = 0x4fa738, kCap = 0x4fa73c, kCapPlain = 0x4fa740, kOne = 0x3f800000,
                       kFactor = 0x40200000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0}});
        as<ParticleRainSetPrecipitationFrame>(call.sp())->savedF21 = f[21];
        as<ParticleRainSetPrecipitationFrame>(call.sp())->savedF20 = f[20];
        f[21] = f[12];
        if (call.callGuest(8, kNumViews, kViews))
            return;
        [[fallthrough]];
    case kViews:
        numViews = call.reg(v0);
        f[20] = bozo::ps2f::fromInt(numViews);
        if (call.callGuest(8, kOverloadScale, kScale))
            return;
        [[fallthrough]];
    case kScale:
        overloaded = call.read<uint32_t>(kOverloaded);
        f[1] = overloaded;
        bozo::fcompare(ctx, bozo::ps2f::le(overloaded, f[0]));
        if (!bozo::fcond(ctx))
        {
            {
                const uint32_t quotient = bozo::fdiv(ctx, f[21], f[20]);
                capPlain = call.read<uint32_t>(kCapPlain);
                bozo::fcompare(ctx, bozo::ps2f::lt(quotient, capPlain));
                f[0] = capPlain;
                f[1] = quotient;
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
            const uint32_t difference = bozo::fsub(ctx, f[1], f[0]);
            cap = call.read<uint32_t>(kCap);
            const uint32_t product = bozo::fmul(ctx, difference, factor);
            const uint32_t product2 = bozo::fmul(ctx, product, f[21]);
            const uint32_t quotient2 = bozo::fdiv(ctx, product2, f[20]);
            bozo::fcompare(ctx, bozo::ps2f::lt(quotient2, cap));
            f[1] = quotient2;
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
    call.leave64(a2, mult(handle, kEntry));
    call.leave(t1, list);
    const uint32_t nextField = call.reg(a2) + list + 8;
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
        const uint32_t fxListEntry2 = call.reg(a2) + previous;
        // type: fxListEntry2 FxListEntry 0x4
        as<FxListEntry>(fxListEntry2 - 0x4)->previous = kNone;
        fxListEntry = call.reg(a2) + list;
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
    constexpr uint32_t kSpread = 0x4fa74c, kOne = 0x3f800000, kNone = 0xffffffffu;
    uint32_t fx = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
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
        call.leave(s1, 0);
        f[20] = f[12];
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
    call.leave(s1, call.reg(s1) + 1);
    if (call.callGuest(8, kGetParticle, kGot))
        return;
got:
    {
        f[12] = call.read<uint32_t>(kSpread);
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
    call.leave(a0, fx + 0x2d10);
    call.leave(a1, call.sp());
    if (call.callGuest(8, kMatrixFromZ, kMatrix))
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
        const bool more = static_cast<int64_t>(call.reg64(s1)) < static_cast<int64_t>(call.reg64(s3));
        call.leave(v0, more);
        call.move(a0, s4);
        if (!more)
            return finish();
        call.leave(at, kOne);
        f[12] = kOne;
        f[13] = 0;
        call.move(a1, s2);
        call.leave(a2, 0);
        if (call.callGuest(8, kCreateFx, kCreated))
            return;
    }
created:
    call.move(a0, v0);
    if (call.reg64(v0) != call.reg64(s5))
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
    uint32_t sum;
    uint32_t asInt;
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
    sum = bozo::fadd(ctx, emitRate, f[1]);
    const uint32_t data = as<Fx>(type)->positions;
    // type: data QwData 0x10
    asInt = bozo::ps2f::toInt(sum);
    f[1] = asInt;
    const uint32_t size = asInt;
    as<Fx>(header)->packet[5].x = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, last, size));
    const uint32_t lastAgain = as<Fx>(type)->count - 1;
    const uint32_t ageAt = type + (lastAgain << 1);
    // type: ageAt FxParticleAge -0x2940
    const uint32_t count = matrix != 0 ? (lastAgain | 0x8000) : lastAgain;
    const uint32_t age = as<FxParticleAge>(ageAt + 0x2940)->ticks;
    as<Fx>(header)->packet[5].z = count;
    f[0] = bozo::ps2f::fromInt(static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, age, size)));
    as<Fx>(header)->packet[5].y = f[0];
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
        const uint32_t a0Value2 = kMscal;
        const uint32_t a1Value = kUnpackSecond;
        const uint32_t a2Value = kFlush;
        const uint32_t a3Value = second - 0x8000;
        const uint32_t t0Value = kRet;
        call.leave(v0, unpack);
        call.leave(v1, bytes);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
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
    uint32_t difference;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kAddVector = 0x1daef0, kMoved = 0x1e86b4, kWrap = 0x42a00000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kMoved)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        smokeWind = element<&GameData::smokeWind>(sym::smokeWind);
        const uint32_t velocity = sdata->rainVel;
        // type: velocity FVector
        call.leave(v1, velocity);
        call.leave(v0, sym::smokeWind);
        call.leave(s1, 0x4d0000); // lui: modRainPos's upper half
        call.leave(s0, sym::modRainPos);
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
    const uint32_t position = call.reg(s0);
    // type: position GameData 0x294cc0
    f[2] = 0;
    // Each axis below 0 gets 80 added.
    const auto lift = [&](int reg, uint32_t address) {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[reg], f[2]));
        if (bozo::fcond(ctx))
        {
            call.leave(at, kWrap);
            {
                const uint32_t wrap = kWrap;
                const uint32_t sum = bozo::fadd(ctx, f[reg], wrap);
                call.write<uint32_t>(address, sum);
                f[reg] = sum;
                f[0] = sum;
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
    f[2] = kWrap;
    const auto drop = [&](int reg, uint32_t address) {
        bozo::fcompare(ctx, bozo::ps2f::le(f[2], f[reg]));
        if (bozo::fcond(ctx))
        {
            difference = bozo::fsub(ctx, f[reg], f[2]);
            f[0] = difference;
            call.write<uint32_t>(address, difference);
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
        call.move(s1, a1);
        particle = call.reg(s1);
        as<ParticleTruncateFlameThrowerFrame>(call.sp())->savedF20 = f[20];
        if (call.reg64(a0) == call.reg64(v0))
            return finish();
        if (call.callGuest(8, kGetParticle, kGot))
            return;
        [[fallthrough]];
    case kGot:
    {
        call.move(s0, v0);
        fx = call.reg(s0);
        const uint32_t effect = fx;
        call.leave(v1, kFlameThrower);
        call.leave(v0, call.read<uint32_t>(effect + 0x2dbc));
        if (call.reg(v0) != kFlameThrower)
            return finish();
        call.leave(v0, call.read<uint32_t>(effect + 0x2e70));
        call.leave(s3, effect + 0x2c90);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return finish();
        call.move(a1, s1);
        call.leave(a0, call.sp());
        call.move(a2, s3);
        if (call.callGuest(8, kSubVector, kToPoint))
            return;
    }
        [[fallthrough]];
    case kToPoint:
    {
        const uint32_t sp = call.sp(), effect = fx;
        call.leave(s1, 0);
        {
            particle = call.reg(s1);
            const uint32_t diffX = as<ParticleTruncateFlameThrowerFrame>(sp)->diffX;
            const uint32_t diffY = as<ParticleTruncateFlameThrowerFrame>(sp)->diffY;
            const uint32_t product = bozo::fmul(ctx, diffX, diffX);
            diffZ = as<ParticleTruncateFlameThrowerFrame>(sp)->diffZ;
            const uint32_t product2 = bozo::fmul(ctx, diffY, diffY);
            f[1] = product;
            f[2] = product2;
        }
        call.leave(v0, call.read<uint32_t>(effect + 0x2e70));
        {
            const uint32_t product3 = bozo::fmul(ctx, diffZ, diffZ);
            const uint32_t sum = bozo::fadd(ctx, f[1], f[2]);
            const uint32_t sum2 = bozo::fadd(ctx, sum, product3);
            f[0] = product3;
            f[1] = sum;
            f[20] = sum2;
        }
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return finish();
        call.leave(s2, effect + 0x2940);
        fxParticleAge = call.reg(s2);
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
        const uint32_t a0Value = call.sp();
        const uint64_t s3Value = call.reg64(s3);
        const uint32_t a1Value = positions + (particle << 4);
        call.leave(v0, positions);
        call.leave(a0, a0Value);
        call.leave(a1, a1Value);
        call.leave64(a2, s3Value);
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
            const uint32_t product4 = bozo::fmul(ctx, diffX2, diffX2);
            const uint32_t diffZ2 = as<ParticleTruncateFlameThrowerFrame>(sp)->diffZ;
            const uint32_t product5 = bozo::fmul(ctx, diffY2, diffY2);
            const uint32_t product6 = bozo::fmul(ctx, diffZ2, diffZ2);
            const uint32_t sum3 = bozo::fadd(ctx, product4, product5);
            const uint32_t sum4 = bozo::fadd(ctx, sum3, product6);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[20], sum4));
            f[0] = sum4;
            f[1] = product6;
            f[2] = product5;
        }
        const bool farther = bozo::fcond(ctx);
        call.leave(s1, particle + 1);
        particle = call.reg(s1);
        if (!farther)
            return finish();
        call.leave(v0, call.read<uint16_t>(effect + 0x2e2a) + 1);
        const uint32_t count = call.read<uint32_t>(effect + 0x2e70);
        as<FxParticleAge>(fxParticleAge)->ticks = static_cast<uint16_t>(call.reg(v0));
        const bool more = static_cast<int32_t>(particle) < static_cast<int32_t>(count);
        {
            const uint32_t v1Value = more;
            const uint32_t s2Value = fxParticleAge + 2;
            fxParticleAge = s2Value;
            call.leave(v1, v1Value);
            call.leave(s2, s2Value);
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
    uint32_t asFloat;
    uint32_t asFloat2;
    uint32_t s1Value;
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
    uint32_t qwData = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    if (call.from != kCentre)
    {
        call.open64(0x50, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
        {
            {
                const uint32_t slot = sym::lensFlareIndex + ((call.reg(a1) & 1) << 2);
                const uint32_t v1Value = sym::lensFlareIndex;
                const uint32_t positions = as<Fx>(call.reg(a0))->positions;
                s1Value = call.read<uint32_t>(slot);
                const uint32_t s2Value = positions - 0x2f0;
                const uint32_t s1Value2 = s1Value;
                qwData = s2Value;
                call.leave(v0, slot);
                call.leave(v1, v1Value);
                call.leave(s0, positions);
                call.leave(s1, s1Value2);
                call.leave(s2, s2Value);
            }
        }
        // type: s2 QwData
        if (wide(s1Value) == 0)
        {
            call.leave(v0, kRet);
            as<QwData>(qwData)->word0 = kRet;
            as<QwData>(qwData)->word3 = 0;
            return finish();
        }
        call.move(a0, a1);
        call.leave(a2, call.sp() | 4);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kGetCenter, kCentre))
            return;
    }
    const uint32_t sp = call.sp(), data = call.reg(s0), count = call.reg(s1), header = qwData;
    call.leave(a3, data - 0x8000);
    const uint32_t end = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, count, kFlare)) + data;
    // type: end QwData
    const uint32_t centreY = as<LensFlarePacketBuildFrame>(sp)->centreY;
    asFloat = bozo::ps2f::fromInt(as<LensFlarePacketBuildFrame>(sp)->centreX);
    f[0] = asFloat;
    asFloat2 = bozo::ps2f::fromInt(centreY);
    f[1] = asFloat2;
    call.leave(s0, end);
    const uint32_t tag = static_cast<uint32_t>(static_cast<int32_t>(end - header) >> 4) | kRet;
    call.write<uint32_t>(data - 0xc, count);
    call.write<uint32_t>(data - 4, ((count * 3) << 16) | kUnpack);
    as<QwData>(end)->word0 = kFlush;
    as<QwData>(end)->word1 = kMscal;
    as<QwData>(end)->word2 = 0;
    as<QwData>(end)->word3 = 0;
    call.write<uint32_t>(header + 0xc, kUnpackHeader);
    call.write<uint32_t>(data - 0x18, asFloat);
    call.write<uint32_t>(data - 0x14, asFloat2);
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
// DIRECT of 5 quadwords (0x50000005); +0x10 a GIF tag (0x1000000000008004, A+D: 0xe) and four register writes: 0x7000d / 0x47,
// 0x61 / 0x14, 0x131000000 / 0x4e, 0x80 / 0x3b; +0x60 a DMA tag 0x10000001 then BASE 0x12c (0x300012c) and OFFSET
// 0x16a (0x200016a), the halves of the VU memory above the particle microcode (0x230010..0x230090) and the 0x124
// quadwords of buffers; +0x70 a zero DMA word, FLUSH and MSCALF 0 (0x15000000). The frame (s0..s7 saved) is the
// original's, the registers only scratch.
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
    uint64_t a0Value;
    uint32_t a0Value2;
    uint32_t t0Value;
    uint32_t t1Value;
    uint32_t t4Value;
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
        a0Value = call.reg64(a0);
        a0Value2 = static_cast<int64_t>(a0Value) < kColourMap;
        const uint32_t word = as<hiergroup>(head)->word;
        const uint32_t firstChild = as<hiergroup>(head)->firstChild;
        const uint64_t word2 = (wide(word) & ~0x3full) | 9;
        t0Value = (word >> 7) & 0x7ff;
        as<hiergroup>(head)->word = static_cast<uint32_t>(word2);
        call.leave64(v0, word2);
        call.leave(v1, word);
        call.leave(a0, a0Value2);
        call.leave(t0, t0Value);
        call.leave(t1, firstChild);
        call.leave64(t2, a0Value);
    }
    if (wide(a0Value2) == 0)
    {
        call.leave(v0, kColourMap);
        if (a0Value != call.reg64(v0) || wide(t0Value) != 0)
            return finish();
        call.leave(a1, sym::colorSequenceMap);
        call.leave(a0, std::bit_cast<uint16_t>(as<hierobject>(call.reg(t1))->textureIds[0]));
        if (call.callGuest(8, kDmaTagAddress, kTagged))
            return;
        call.leave(v0, sdata->colorSequenceMap + 0x70);
        sdata->colorSequenceMap = call.reg(v0);
        return finish();
    }
    const uint32_t record = call.reg(t1), slot = sdata->texIndex;
    {
        t4Value = slot;
        const uint32_t a1Value = slot << 3;
        const uint32_t t3Value = kTex0 + (slot << 3);
        const uint32_t textureIds = std::bit_cast<uint16_t>(as<hierobject>(record)->textureIds[0]);
        element<&GameBss::TEX0>(t3Value) = as<hierobject>(record)->tex0Lo;
        const uint32_t v0Value2 = (slot << 1) + kTexId;
        const uint32_t a0Value3 = kTex0 + (slot << 3);
        tex0Hi = as<hierobject>(record)->tex0Hi;
        element<&GameBss::texId>(v0Value2) = static_cast<uint16_t>(textureIds);
        element<&GameBss::TEX0>(a0Value3 + 0x4) = tex0Hi;
        t1Value = index << 3;
        call.leave(v0, v0Value2);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value);
        call.leave(a2, textureIds);
        call.leave(a3, tex0Hi);
        call.leave(t1, t1Value);
        call.leave(t3, 0x680000);
        call.leave(t4, t4Value);
    }
    if (call.reg64(t0) == 0)
    {
        // The texture's size from its TEX0: TW in bits 26..29, TH in bits 30..33.
        {
            const uint32_t tex0 = call.read<uint32_t>(kTex0 + (slot << 3));
            const uint32_t info = kInfo + t1Value;
            // type: info ParticleTexSet
            const uint32_t firstSlot = call.read<uint16_t>(sym::texIndex);
            as<ParticleTexSet>(info)->count = std::bit_cast<int16_t>(static_cast<uint16_t>(0));
            as<ParticleTexSet>(info)->firstSlot = static_cast<uint16_t>(firstSlot);
            const uint32_t width = 0x10u << ((tex0 >> 26) & 0xf);
            const uint64_t a2Value = (tex0 >> 30) | ((tex0Hi << 2) & 0xc);
            as<ParticleTexSet>(info)->width = static_cast<uint16_t>(width);
            const uint32_t height = 0x10u << (static_cast<uint32_t>(a2Value) & 31u);
            const uint64_t a3Value = (tex0Hi << 2) & 0xc;
            as<ParticleTexSet>(info)->height = static_cast<uint16_t>(height);
            call.leave(a0, width);
            call.leave(a1, info);
            call.leave64(a2, a2Value);
            call.leave64(a3, a3Value);
            call.leave(t0, firstSlot);
        }
    }
    {
        const uint32_t texIndex = t4Value + 1;
        const uint32_t v1Value2 = t1Value + kInfo;
        sdata->texIndex = texIndex;
        const uint32_t textureInfo = element<&GameBss::textureInfo>(v1Value2) + 1;
        element<&GameBss::textureInfo>(v1Value2) = static_cast<uint16_t>(textureInfo);
        call.leave(v0, textureInfo);
        call.leave(v1, v1Value2);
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
// +0x2e40 10, kept in lensFlarePacket[view] and built by lensFlarePacketInit(effect, view), the second as a tail jump.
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
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), kEffect));
        {
            const uint32_t v1Value = sym::fx;
            const uint32_t fx = call.reg(v0) + sym::fx;
            as<Fx>(fx)->count = 3;
            as<Fx>(fx)->kind = 10;
            call.write<uint32_t>(sym::lensFlarePacket, fx);
            call.leave(v0, fx);
            call.leave(v1, v1Value);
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
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), kEffect));
    call.leave(v1, 3);
    call.leave(a2, 10);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    {
        const uint32_t fx2 = call.reg(v0) + sym::fx;
        as<Fx>(fx2)->count = 3;
        as<Fx>(fx2)->kind = 10;
        call.write<uint32_t>(sym::lensFlarePacket + 4, fx2);
        call.leave(v0, fx2);
        call.leave(a0, fx2);
        call.leave(a1, 1);
    }
    call.jumpGuest(kPacketInit);
}
TMB_RESUMES(0x1e3780, 0x1e3838u);

// void particleKillAllFx(void): every active effect (fxActiveTop's list, fxList's 12-byte slots: +0 in use, +4 the one
// before, +8 the one after) loses its point light (+0x2e6c of fx + slot * 0x2e80, plightDestroy, then 0) and goes back
// to the front of the inactive list. Then count_4fb9c8, texIndex, both lensFlarePacket words and colorSequenceMap are
// 0 and RainHandle -1. s1 the next slot, s0 the effect, s2 0x680000, t0 the slot freed.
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
    uint32_t t3Value;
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
    uint32_t nextSlot = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    call.leave(s1, fxActiveTop);
    nextSlot = call.reg(s1);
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
            const uint32_t a2Value = kNone;
            const uint32_t a0Value3 = light;
            fxSaved = fx;
            call.leave(a0, a0Value3);
            call.leave(a2, a2Value);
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
    call.move(t0, s1);
    if (call.reg64(s1) != call.reg64(a2))
    {
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, nextSlot, kEntry));
        {
            const uint32_t fxListEntry = kList + call.reg(v1);
            // type: fxListEntry FxListEntry
            const uint32_t next = as<FxListEntry>(fxListEntry)->next;
            call.leave(v0, fxListEntry);
            call.leave(s1, next);
            nextSlot = call.reg(s1);
        }
    }
    call.leave(a3, kEntry);
    if (call.reg64(t0) != call.reg64(a2))
    {
        const uint32_t slot = call.reg(t0);
        call.leave(t1, 0x740000);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, slot, kEntry));
        {
            const uint32_t a0Value = kList;
            const uint32_t fxListEntry2 = call.reg(a1) + kList;
            // type: fxListEntry2 FxListEntry
            inUse2 = as<FxListEntry>(fxListEntry2)->inUse;
            call.leave(v1, inUse2);
            call.leave(a0, a0Value);
        }
        const bool inUse = wide(inUse2) != 0;
        call.leave(v0, kList + call.reg(a1));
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
                    const uint32_t a0Value2 = kList + 8;
                    const uint32_t fxListEntry5 = call.reg(a1) + a0Value2;
                    // type: fxListEntry5 FxListEntry 0x8
                    const uint32_t next2 = as<FxListEntry>(fxListEntry5 - 0x8)->next;
                    const uint32_t fxListEntry8 = call.reg(v1) + a0Value2;
                    // type: fxListEntry8 FxListEntry 0x8
                    as<FxListEntry>(fxListEntry8 - 0x8)->next = next2;
                    call.leave(v0, fxListEntry5);
                    call.leave(v1, fxListEntry8);
                    call.leave(a0, a0Value2);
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
            call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, slot, kEntry));
            {
                const uint32_t v0Value2 = kList + 8;
                t3Value = kNone;
                fxListEntry4 = call.reg(a1) + kList + 8;
                // type: fxListEntry4 FxListEntry 0x8
                next3 = as<FxListEntry>(fxListEntry4 - 0x8)->next;
                call.leave(v0, v0Value2);
                call.leave(v1, next3);
                call.leave(a2, fxListEntry4);
                call.leave(t3, t3Value);
            }
            const bool last = wide(next3) == wide(t3Value);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, next3, kEntry));
            call.leave(a3, kList + 4);
            if (!last)
            {
                {
                    const uint32_t fxListEntry6 = call.reg(a1) + call.reg(a3);
                    // type: fxListEntry6 FxListEntry 0x4
                    const uint32_t previous = as<FxListEntry>(fxListEntry6 - 0x4)->previous;
                    const uint32_t fxListEntry9 = call.reg(v1) + call.reg(a3);
                    // type: fxListEntry9 FxListEntry 0x4
                    as<FxListEntry>(fxListEntry9 - 0x4)->previous = previous;
                    call.leave(a0, previous);
                }
            }
            fxInactiveTop = sdata->fxInactiveTop;
            call.leave(v0, fxInactiveTop);
            call.move(v1, v0);
            if (wide(fxInactiveTop) != wide(t3Value))
            {
                call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, fxInactiveTop, kEntry));
                call.leave(v0, call.reg(a0) + call.reg(a3));
                // type: v0 FxListEntry 0x4
                as<FxListEntry>(call.reg(v0) - 0x4)->previous = slot;
            }
            {
                as<FxListEntry>(fxListEntry4 - 0x8)->next = call.reg(v1);
                const uint32_t fxListEntry7 = call.reg(a1) + call.reg(a3);
                // type: fxListEntry7 FxListEntry 0x4
                as<FxListEntry>(fxListEntry7 - 0x4)->previous = kNone;
                const uint32_t fxListEntry3 = call.reg(a1) + kList;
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
    uint32_t a0Value2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kCopied = 0x1dfccc
    };
    constexpr uint32_t kMost = 74, kFlare = 0x30, kRed = 0x4fa694, kGreen = 0x4fa698, kBlue = 0x4fa69c,
                       k255 = 0x437f0000;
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
            const uint64_t s2Value = call.reg64(a1) & 1;
            const uint32_t s3Value = sym::lensFlareIndex;
            const uint32_t a1Value = static_cast<uint32_t>(s2Value) << 2;
            const uint64_t fx = call.reg64(a0);
            const uint32_t v0Value = a1Value + sym::lensFlareIndex;
            a0Value2 = call.read<uint32_t>(v0Value);
            call.leave(v0, v0Value);
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value);
            call.leave64(s1, fx);
            fxSaved = call.reg(s1);
            call.leave64(s2, s2Value);
            call.leave(s3, s3Value);
        }
        const bool room = static_cast<int64_t>(wide(a0Value2)) < kMost;
        call.leave(v1, kFlare);
        if (!room)
            return finish();
        call.leave(v0, sym::lensFlareList + call.reg(a1));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), kFlare));
        call.leave(a1, fxSaved + 0x2c80);
        call.leave(s0, call.read<uint32_t>(call.reg(v0)) + call.reg(v1));
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
    else if (call.from != kCopied)
        return;
    {
        const uint32_t type = fxSaved, flare = call.reg(s0), colour = call.read<uint32_t>(type + 0x2e5c);
        // type: type Fx
        // type: flare LensFlare
        call.leave(a0, colour);
        {
            const uint32_t drawSize = as<Fx>(type)->drawSize;
            call.write<uint32_t>(flare + 0xc, 0);
            call.write<uint32_t>(flare + 0x10, drawSize);
             // Each channel is a byte, never negative: the original's unsigned conversion is the plain one.
            const uint32_t asFloat = bozo::ps2f::fromInt(colour & 0xff);
            const uint32_t red = call.read<uint32_t>(kRed);
            const uint32_t product = bozo::fmul(ctx, asFloat, red);
            call.write<uint32_t>(flare + 0x20, product);
            const uint32_t asFloat2 = bozo::ps2f::fromInt((colour >> 8) & 0xff);
            const uint32_t green = call.read<uint32_t>(kGreen);
            const uint32_t product2 = bozo::fmul(ctx, asFloat2, green);
            call.write<uint32_t>(flare + 0x24, product2);
            const uint32_t asFloat3 = bozo::ps2f::fromInt((colour >> 16) & 0xff);
            const uint32_t blue = call.read<uint32_t>(kBlue);
            f[0] = asFloat3;
            f[1] = blue;
        }
        draa_particleFloat(call, 2, k255);
        {
            const uint32_t v1Value = (call.reg(s2) << 2) + sym::lensFlareIndex;
            {
                const uint32_t product3 = bozo::fmul(ctx, f[0], f[1]);
                call.write<uint32_t>(flare + 0x28, product3);
                const uint32_t lightRange = as<Fx>(type)->lightRange;
                call.write<uint8_t>(flare + 0x10, 3);
                const uint32_t product4 = bozo::fmul(ctx, lightRange, lightRange);
                const uint32_t quotient = bozo::fdiv(ctx, product4, f[2]);
                f[0] = quotient;
                f[1] = product3;
            }
            const uint32_t v0Value2 = call.read<uint32_t>(v1Value) + 1;
            call.write<uint32_t>(v1Value, v0Value2);
            call.write<uint32_t>(flare + 0x2c, f[0]);
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value);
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
    uint32_t a0Value;
    uint32_t colorSequenceMap;
    uint32_t count;
    uint32_t fxList;
    uint32_t fx;
    uint32_t v1Value2;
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
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8 + call.reg(v0);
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
    call.leave(s1, fxActiveTop);
    call.leave(v0, kNone);
    call.leave(s2, 0x680000);
    if (fxActiveTop == kNone)
        return finish();
    call.leave(v0, kEffectSize);
effect:
    call.leave(a0, sym::fx);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    {
        fx = call.reg(v0) + sym::fx;
        count = as<Fx>(fx)->count;
        call.leave(v1, count);
        call.leave(s0, fx);
        fxSaved = call.reg(s0);
    }
    if (wide(count) != 0)
    {
        {
            const uint32_t kind2 = as<Fx>(fx)->kind;
            a0Value = kind2 - 1;
            v1Value2 = wide(a0Value) < 9;
            call.leave(v0, 0x4f0000);
            call.leave(v1, v1Value2);
            call.leave(a0, a0Value);
        }
        if (wide(v1Value2) != 0)
        {
            const uint32_t kind = a0Value;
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
        call.leave(a0, as<Fx>(fxSaved)->light);
        if (call.callGuest(8, kLightRange, kLightRanged))
            return;
    lightRanged:
        call.leave(a0, kNone);
    }
    call.leave(v1, kEntry);
    if (call.reg64(s1) == call.reg64(a0))
        return finish();
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), kEntry));
    {
        const uint32_t v0Value = sym::fxList + call.reg(v1);
        fxList = element<&GameBss::fxList>(v0Value + 0x8);
        call.leave(s1, fxList);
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
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a0Value = call.reg64(a0);
        emitterType = static_cast<uint32_t>(a0Value);
        call.leave64(s1, a0Value);
        call.leave64(s4, a1Value);
    }
    call.leave(a0, field(0xd4));
    call.move(s3, a2);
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
        call.move(a2, s3);
        if (call.callGuest(8, kMulVec, kOutTurned))
            return;
    }
    else
    {
        call.move(a0, s3);
        call.move(a1, s4);
        if (call.callGuest(8, kCopyVector, kOutCopied))
            return;
    }
    finish();
}
TMB_RESUMES(0x1e4298, 0x1e42d8u, 0x1e42f4u, 0x1e4304u, 0x1e431cu, 0x1e432cu, 0x1e433cu, 0x1e434cu, 0x1e435cu, 0x1e4378u, 0x1e4384u, 0x1e4394u, 0x1e43a4u, 0x1e43b4u, 0x1e43c8u, 0x1e43dcu);

// int particleCreateFx(_fvector *at, float (*matrix)[3], int kind, float scale, _fvector *offset, float
// (*orientation)[3], bool attach, float size): a new effect of the kind (particleInitFx(kind, scale): its slot, -1 when
// none, or when no colour sequence map is loaded). Its effect (fx + slot * 0x2e80) gets +0x2d60 at, +0x2d64 matrix,
// flag 0x40 in +0x2d70, and +0x2d80 the offset: `offset` itself when attached, else a copy of it (or of the kind's
// EmitterInfo +0x10 without one) at +0x2cf0. +0x2d84 the orientation likewise: itself when attached, else a copy at
// +0x2d10, or with flag 0x4000 in +0x2d70 a random one there instead (utilGenerateRandomNormalizedVector(sp, 0.5)
// made a matrix by utilGenerateMatrixFromZvector). Kind 7 (+0x2e40) clears +0x2e10; a size other than 0 goes to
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
    uint32_t effectSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t slot = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s7); // what s7 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
    call.move(s7, a0);
    fvector = call.reg(s7);
    call.move(s6, t1);
    call.move(s5, a1);
    call.move(s4, a2);
    call.move(s2, t0);
    as<ParticleCreateFxFrame>(call.sp())->savedF21 = f[21];
    call.move(s1, a3);
    as<ParticleCreateFxFrame>(call.sp())->savedF20 = f[20];
    f[21] = f[12];
    f[20] = f[13];
    if (wide(colorSequenceMap) == 0)
    {
        call.leave(v0, kNone);
        return finish();
    }
    call.move(a0, s4);
    f[12] = f[21];
    if (call.callGuest(8, kInitFx, kInited))
        return;
inited:
    {
        call.move(s3, v0);
        slot = call.reg(s3);
        call.leave(v0, kNone);
        call.leave(v1, kEffect);
        if (call.reg64(s3) == call.reg64(v0))
            return finish();
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slot, kEffect));
        const uint32_t effect = call.reg(v1) + sym::fx;
        {
            // type: effect Fx
            const uint32_t flags = as<Fx>(effect)->flags | 0x40;
            const uint32_t offset = effect + 0x2cf0;
            as<Fx>(effect)->attachMatrix = call.reg(s5);
            as<Fx>(effect)->attachAt = fvector;
            as<Fx>(effect)->flags = flags;
            as<Fx>(effect)->offset = offset;
            call.leave(v0, flags);
            call.leave(a0, offset);
            call.leave(s0, effect);
            effectSaved = call.reg(s0);
        }
        if (call.reg64(s1) == 0)
        {
            {
                const uint32_t v1Value = call.reg(s4) << 6;
                const uint32_t v0Value2 = sym::EmitterInfo + v1Value;
                const uint32_t emitterInfo = element<&GameData::emitterInfo>(v0Value2 + 0x10);
                call.leave(v0, v0Value2);
                call.leave(v1, v1Value);
                call.leave(a1, emitterInfo);
            }
            if (call.callGuest(8, kCopyVector, kDefaultOffset))
                return;
        }
        else if (call.reg64(s6) != 0)
            as<Fx>(effect)->offset = call.reg(s1);
        else
        {
            call.move(a1, s1);
            if (call.callGuest(8, kCopyVector, kOffsetCopied))
                return;
        }
    }
orientation:
    {
        const uint32_t effect = effectSaved;
        if (call.reg64(s2) == 0)
        {
            call.leave(v1, as<Fx>(effect)->kind);
            goto kind;
        }
        if (call.reg64(s6) != 0)
        {
            as<Fx>(effect)->orientation = call.reg(s2);
            goto loadKind;
        }
        call.leave64(v0, as<Fx>(effect)->flags & 0x4000);
        call.move(a0, sp);
        if (call.reg64(v0) != 0)
        {
            draa_particleFloat(call, 12, kHalf);
            call.leave(s1, effect + 0x2d10);
            if (call.callGuest(8, kRandomVector, kRandomised))
                return;
            goto randomised;
        }
        call.leave(s1, effect + 0x2d10);
        call.move(a1, s2);
        call.move(a0, s1);
        if (call.callGuest(8, kCopyMatrix, kOrientationCopied))
            return;
        goto orientationCopied;
    }
randomised:
    call.move(a0, s1);
    call.move(a1, sp);
    if (call.callGuest(8, kMatrixFromZ, kRandomMatrix))
        return;
randomMatrix:
orientationCopied:
    as<Fx>(effectSaved)->orientation = call.reg(s1);
loadKind:
    call.leave(v1, as<Fx>(effectSaved)->kind);
kind:
    call.leave(v0, 7);
    if (call.reg64(v1) == 7ull)
        as<Fx>(effectSaved)->particleFlags = 0;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], 0u));
    if (!bozo::fcond(ctx))
        as<Fx>(effectSaved)->drawSize = f[20];
    call.move(a0, s7);
    call.move(a1, s0);
    f[12] = f[21];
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
    uint32_t a1Value;
    uint32_t a2Value;
    uint32_t v0Value;
    uint32_t v0Value2;
    uint32_t v1Value2;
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 0xffffffff);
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
        call.leave(s0, sym::fxList);
        sdata->numLightDeBounce = 1;
        sdata->count_4fb9c8 = 0;
        call.move(a0, s0);
        sdata->texIndex = 0;
        call.leave(a1, 0x40);
        sdata->RainHandle = call.reg(s1);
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
        element<&GameBss::fxList>(call.reg(s0) + 0x14) = call.reg(s1);
        sdata->fxActiveTop = call.reg(s1);
        call.leave(v0, sym::TextureInfo + 0x3f8);
        call.leave(t1, 0x7f);
        from = kClearLoop;
    }
    if (from == kClearLoop)
    {
        // The texture entries' halfwords, from the last down (v0 the entry, t1 the count left).
        for (;;)
        {
            element<&GameBss::textureInfo>(call.reg(v0)) = 0;
            call.leave(t1, call.reg(t1) - 1);
            call.leave(v0, call.reg(v0) - 8);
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
        call.leave(s0, 0xfe);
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
                a2Value = static_cast<uint32_t>(static_cast<int32_t>(divisor));
                const uint32_t v1Value = call.reg(v1) - 1;
                a1Value = call.read<uint32_t>(visual);
                v1Value2 = v1Value << 12;
                call.leave(v1, v1Value2);
                call.leave(a1, a1Value);
                call.leave(a2, a2Value);
            }
            if (divisor == 0)
            {
                ctx->pc = kDivide1;
                bozo_break(call.ram, ctx, call.rt, 0x7u);
            }
            bozo::div(ctx->hi, ctx->lo, v1Value2, a2Value);
            call.leave(a0, a1Value + 1);
            call.leave(v0, call.reg64(s0) < wide(a1Value));
            if (call.reg64(v0) == 0)
                call.move(a3, a0);
            lo = ctx->lo;
            call.leave64(v1, lo);
            call.write<uint32_t>(particle + 0x28, static_cast<uint32_t>(lo));
            if (wide(a1Value) == call.reg64(t7))
                call.write<uint32_t>(particle + 0x24, call.reg(t6));
            else
            {
                call.leave(v0, wide(a1Value) < 0x1f);
                const bool below = call.reg64(v0) != 0;
                call.leave(v0, call.reg(a3) << 12);
                if (below)
                    call.write<uint32_t>(particle + 0x24, call.reg(t5));
                else
                {
                    if (wide(a2Value) == call.reg64(t4))
                    {
                        ctx->pc = kDivide2;
                        bozo_break(call.ram, ctx, call.rt, 0x7u);
                    }
                    bozo::div(ctx->hi, ctx->lo, call.reg(v0), a2Value);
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
                    const uint32_t asFloat = bozo::ps2f::fromInt(call.reg(v0));
                    const uint32_t quotient = bozo::fdiv(ctx, f[1], asFloat);
                    call.write<uint32_t>(field + 0x48, quotient);
                    f[0] = quotient;
                }
            }
            {
                const uint32_t t1Value = call.reg(t1) + 1;
                const uint32_t t3Value = visual + 0x20;
                const uint32_t t0Value = particle + 0x30;
                v0Value = static_cast<int64_t>(wide(t1Value)) < 87;
                const uint32_t t2Value = field + 0x50;
                call.leave(v0, v0Value);
                call.leave(t0, t0Value);
                call.leave(t1, t1Value);
                call.leave(t2, t2Value);
                call.leave(t3, t3Value);
            }
            if (wide(v0Value) == 0)
                break;
            if (call.checkpoint(32, kTypeLoop))
                return;
        }
        call.leave(v0, 0x740000);
        call.leave(s0, sym::zBuffFetch);
        call.leave(s1, sym::zBuffFetch + 0x2060);
        call.move(a0, s0);
        from = kFetchLoop;
    }
    while (from == kFetchLoop || from == kFetchSet)
    {
        if (from == kFetchLoop)
        {
            call.leave(a1, 0);
            call.leave(a2, 10);
            call.leave(a3, 0x30);
            call.leave(t0, 0);
            call.leave(t1, 0);
            call.leave(t2, 4);
            call.leave(t3, 4);
            if (call.callGuest(8, kFetchInit, kFetchSet))
                return;
        }
        {
            const uint32_t s0Value = call.reg(s0) + 0x70;
            v0Value2 = static_cast<int64_t>(wide(s0Value)) < static_cast<int64_t>(call.reg64(s1));
            call.leave(v0, v0Value2);
            call.leave(a0, s0Value);
            call.leave(s0, s0Value);
        }
        if (wide(v0Value2) == 0)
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
        kRandomLength = 0x4fa6f4 // 0.4f (gp - 0x477c)
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&]
    {
        const uint32_t sp = call.sp();
        f[21] = as<ParticleCreateFx2Frame>(sp)->savedF21;
        f[20] = as<ParticleCreateFx2Frame>(sp)->savedF20;
        call.close64(0x90, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    const auto flags = [&] { return call.reg(s1) + 0x2d70; };
    uint32_t from = call.from;
    if (from == 0)
    {
        const uint32_t map = sdata->colorSequenceMap;
        call.open64(0x90, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {ra, 0x70}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.move(s5, a0);
        call.move(s4, a2);
        as<ParticleCreateFx2Frame>(call.sp())->savedF21 = f[21];
        call.move(s3, a1);
        as<ParticleCreateFx2Frame>(call.sp())->savedF20 = f[20];
        f[21] = f[13];
        f[20] = f[12];
        if (map == 0)
        {
            call.leave(v0, 0xffffffff);
            return finish();
        }
        call.move(a0, s3);
        f[12] = f[20];
        if (call.callGuest(8, kInitFx, kInitDone))
            return;
        from = kInitDone;
    }
    if (from == kInitDone)
    {
        call.move(s2, v0);
        call.leave(v0, 0xffffffff);
        call.leave(v1, 0x2e80);
        if (static_cast<int64_t>(call.reg64(s2)) == -1)
            return finish();
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0x2e80));
        call.leave(v0, sym::fx);
        call.leave(s1, call.reg(v1) + sym::fx);
        call.leave(v1, call.read<uint32_t>(flags()));
        call.leave(v0, call.reg(v1) & 0x200);
        call.leave(s0, call.reg(s1) + 0x2d00);
        if (call.reg64(v0) != 0)
        {
            f[12] = call.read<uint32_t>(kRandomLength);
            call.move(a0, s0);
            if (call.callGuest(8, kRandomVector, kRandomDone))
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
        f[12] = bozo::fmul(ctx, f[20], 0x3e800000u);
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
        call.leave(v0, call.reg(v1) & 0x100);
        call.leave(a0, call.reg(s1) + 0x2d00);
        if (call.reg64(v0) != 0)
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
            const uint32_t v1Value = call.reg(s3) << 6;
            const uint32_t s0Value = call.reg(s1) + 0x2cf0;
            const uint32_t v0Value = sym::EmitterInfo + v1Value;
            const uint32_t emitterInfo = element<&GameData::emitterInfo>(v0Value + 0x10);
            const uint64_t s5Value = call.reg64(s5);
            call.leave(v0, v0Value);
            call.leave(v1, v1Value);
            call.leave(a0, s0Value);
            call.leave64(a1, s5Value);
            call.leave(a2, emitterInfo);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kAddVector, kPlaced))
            return;
        from = kPlaced;
    }
    bool oriented = false;
    if (from == kPlaced)
    {
        call.leave(v0, call.read<uint32_t>(flags()) & 0x4000);
        as<Fx>(call.reg(s1))->offset = call.reg(s0);
        if (call.reg64(v0) != 0)
        {
            call.leave(at, 0x3f000000); // 0.5f
            f[12] = 0x3f000000;
            call.move(a0, sp);
            call.leave(s0, call.reg(s1) + 0x2d10);
            if (call.callGuest(8, kRandomVector, kZDone))
                return;
            from = kZDone;
        }
        else
        {
            call.leave(s0, call.reg(s1) + 0x2d10);
            if (call.reg64(s4) != 0)
            {
                call.move(a1, s4);
                call.move(a0, s0);
                if (call.callGuest(8, kCopyMatrix, kCopied))
                    return;
                from = kCopied;
            }
            else
                from = kPosted + 1; // no orientation
        }
    }
    if (from == kZDone)
    {
        call.move(a0, s0);
        call.move(a1, sp);
        if (call.callGuest(8, kMatrixFromZ, kMatrixMade))
            return;
        from = kMatrixMade;
    }
    if (from == kMatrixMade || from == kCopied)
    {
        call.leave(v0, call.read<uint32_t>(flags()));
        as<Fx>(call.reg(s1))->orientation = call.reg(s0);
        call.leave(v0, call.reg(v0) | 0x20);
        call.write<uint32_t>(flags(), call.reg(v0));
        oriented = true;
    }
    if (oriented || from == kPosted + 1)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[21], 0u));
        if (!bozo::fcond(ctx))
            as<Fx>(call.reg(s1))->drawSize = f[21];
        call.move(a0, s5);
        call.move(a1, s1);
        f[12] = f[20];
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

// void particleClearBuffers(void): the wind from the frame count (count_4fb9c8, as an unsigned float c):
// smokeWind.x = sin(c * 0.0031) * cos(c * 0.0037) * sin(c * 0.0041) * 0.2 + 0.05 and smokeWind.y = cos(c * 0.0033) *
// cos(c * 0.0035) * sin(c * 0.0039) * 0.2 + 0.05 (constants at gp - 0x4720..); cloudWind, dustWind, fireWind and
// leafWind get smokeWind's x and y.
TMB_ROUTINE(0x1e92d8, "particleClearBuffers__Fv", calls, none)
{
    uint32_t smokeWind;
    uint32_t product3;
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
            const uint32_t v1Value = call.reg(v0) >> 1;
            const uint64_t v0Value = (call.reg64(v0) & 1) | wide(v1Value);
            {
                const uint32_t asFloat = bozo::ps2f::fromInt(static_cast<uint32_t>(v0Value));
                const uint32_t sum = bozo::fadd(ctx, asFloat, asFloat);
                f[0] = sum;
            }
            call.leave64(v0, v0Value);
            call.leave(v1, v1Value);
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
            f[20] = f[0];
            break;
        case 2: case 5:
            call.leave(v0, sdata->count_4fb9c8);
            f[20] = bozo::fmul(ctx, f[20], f[0]);
            break;
        case 3:
            f[0] = bozo::fmul(ctx, f[20], f[0]);
            f[1] = constant(3);
            f[2] = constant(4);
            call.leave(v0, sdata->count_4fb9c8);
            {
                const uint32_t product = bozo::fmul(ctx, f[0], f[1]);
                const uint32_t sum2 = bozo::fadd(ctx, product, f[2]);
                 // type: s1 FVector
                as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(sum2));
                f[0] = sum2;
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
            f[20] = f[0];
            break;
        case 2: case 5:
            call.leave(v0, sdata->count_4fb9c8);
            f[20] = bozo::fmul(ctx, f[20], f[0]);
            break;
        case 3:
            f[0] = bozo::fmul(ctx, f[20], f[0]);
            f[1] = constant(3);
            f[2] = constant(4);
            call.leave(v0, sdata->count_4fb9c8);
            {
                const uint32_t product2 = bozo::fmul(ctx, f[0], f[1]);
                const uint32_t sum3 = bozo::fadd(ctx, product2, f[2]);
                element<&GameData::smokeWind>(fVector) = sum3;
                f[0] = sum3;
            }
            break;
        default:
            break;
        }
    }
    // smokeWind.y, then the other winds.
    f[0] = bozo::fmul(ctx, f[20], f[0]);
    f[2] = constant(8);
    f[3] = constant(9);
    call.leave(v1, 0x4c0000);
    smokeWind = element<&GameData::smokeWind>(sym::smokeWind);
    f[1] = smokeWind;
    call.leave(v0, 0x4c0000);
    product3 = bozo::fmul(ctx, f[0], f[2]);
    call.leave(a0, 0x4c0000);
    element<&GameData::cloudWind>(sym::cloudWind) = smokeWind;
    call.leave(t2, sym::smokeWind);
    element<&GameData::dustWind>(sym::dustWind) = smokeWind;
    call.leave(a2, 0x4c0000);
    smokeWind2 = bozo::fadd(ctx, product3, f[3]);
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
    uint32_t v0Value11;
    uint64_t v0Value7;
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
        call.leave(s1, fxActiveTop);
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
            call.move(a0, s1);
            if (call.callGuest(8, kKillFx, kKilled))
                return;
        }
        // s1 the next one; a3 the one killed, unlinked from the active list and pushed on the inactive one.
        call.leave(a2, 0xffffffff);
        call.move(a3, s1);
        if (static_cast<int64_t>(call.reg64(s1)) != -1)
        {
            call.leave(v0, 12);
            call.leave(v1, sym::fxList);
            call.leave(v0, mul12(call.reg(s1)));
            {
                const uint32_t fxListEntry = sym::fxList + call.reg(v0);
                // type: fxListEntry FxListEntry
                const uint32_t next2 = as<FxListEntry>(fxListEntry)->next;
                call.leave(v1, fxListEntry);
                call.leave(s1, next2);
            }
        }
        call.leave(t0, 12);
        if (static_cast<int64_t>(call.reg64(a3)) != -1)
        {
            call.leave(a0, sym::fxList);
            call.leave(a1, mul12(call.reg(a3)));
            const uint32_t entry = call.reg(a1) + sym::fxList;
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
                        const uint32_t a0Value = sym::fxList + 8;
                        const uint32_t fxListEntry4 = call.reg(a1) + sym::fxList + 8;
                        // type: fxListEntry4 FxListEntry 0x8
                        const uint32_t next3 = as<FxListEntry>(fxListEntry4 - 0x8)->next;
                        const uint32_t fxListEntry7 = call.reg(v1) + sym::fxList + 8;
                        // type: fxListEntry7 FxListEntry 0x8
                        as<FxListEntry>(fxListEntry7 - 0x8)->next = next3;
                        call.leave(v0, fxListEntry4);
                        call.leave(v1, fxListEntry7);
                        call.leave(a0, a0Value);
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
                call.leave(a1, mul12(call.reg(a3)));
                {
                    const uint32_t v0Value2 = sym::fxList + 8;
                    const uint32_t fxListEntry3 = call.reg(a1) + sym::fxList + 8;
                    // type: fxListEntry3 FxListEntry 0x8
                    next4 = as<FxListEntry>(fxListEntry3 - 0x8)->next;
                    call.leave(v0, v0Value2);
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
                        const uint32_t fxListEntry5 = call.reg(a1) + sym::fxList + 4;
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
                    as<FxListEntry>(call.reg(v0) - 0x4)->previous = call.reg(a3);
                }
                {
                    as<FxListEntry>(call.reg(a2) - 0x8)->next = call.reg(v1);
                    const uint32_t fxListEntry6 = call.reg(a1) + sym::fxList + 4;
                    // type: fxListEntry6 FxListEntry 0x4
                    as<FxListEntry>(fxListEntry6 - 0x4)->previous = 0xffffffff;
                    const uint32_t fxListEntry2 = call.reg(a1) + sym::fxList;
                    // type: fxListEntry2 FxListEntry
                    as<FxListEntry>(fxListEntry2)->inUse = 0;
                    sdata->fxInactiveTop = call.reg(a3);
                    call.leave(v1, fxListEntry2);
                }
            }
        }
        call.leave(v0, 0xffffffff);
        if (static_cast<int64_t>(call.reg64(s1)) == -1)
            break;
        if (call.checkpoint(32, kKillLoop))
            return;
        from = kKillLoop;
    }
    if (from == kKillLoop || from == kKilled)
    {
        call.leave(s0, sym::fxList);
        from = kFilled - 1;
    }
    if (from == kFilled - 1)
    {
        call.leave(a1, 0x40);
        call.move(a0, s0);
        call.leave(a2, sym::fxInactiveTop);
        call.leave(a3, 0);
        call.leave(s2, 0);
        if (call.callGuest(8, kListFill, kFilled))
            return;
        from = kFilled;
    }
    if (from == kFilled)
    {
        call.leave(v0, 0xffffffff);
        call.write<uint32_t>(call.reg(s0) + 0x14, 0xffffffff);
        sdata->RainHandle = 0xffffffff;
        sdata->fxActiveTop = 0xffffffff;
        if (call.callGuest(8, kInitAfter, kAfter))
            return;
        from = kAfter;
    }
    if (from == kAfter)
    {
        call.leave(s3, call.read<uint32_t>(sym::numEmitNodes));
        call.write<uint32_t>(sym::numEmitNodes, 0);
        if (static_cast<int64_t>(call.reg64(s3)) <= 0)
            return finish();
        call.leave(s4, 0x740000);
        call.leave(v1, sym::EmitterNodeList);
        from = kNodeLoop;
    }
    // s2 the node index, s1 its entry, s0 the node.
    const auto locator = [&]
    {
        {
            const uint64_t a0Value2 = call.reg64(a0) << 14;
            const uint64_t a0Value3 = static_cast<uint64_t>(static_cast<int64_t>(a0Value2) >> 32);
            call.leave64(a0, a0Value3);
        }
    };
    for (;;)
    {
        if (from == kNodeLoop)
        {
            {
                const uint32_t v0Value5 = call.reg(s2) << 2;
                // type: v1 GameBss 0x247280
                const uint32_t s1Value = v0Value5 + call.reg(v1);
                hierParticleEmitter = element<&GameBss::emitterNodeList>(s1Value);
                // type: hierParticleEmitter HierParticleEmitter
                call.leave(v0, v0Value5);
                call.leave(s0, hierParticleEmitter);
                call.leave(s1, s1Value);
            }
            const uint32_t node = hierParticleEmitter;
            if (node == 0)
                from = kUnregistered + 4; // next
            else
            {
                {
                    const uint64_t flags = as<HierParticleEmitter>(node)->flags;
                    const uint64_t v0Value6 = 0x8000ull << 20;
                    v0Value7 = flags & v0Value6;
                    call.leave64(v0, v0Value7);
                    call.leave64(v1, flags);
                }
                if (v0Value7 != 0)
                {
                    call.leave(a0, node + 0x10);
                    call.move(a1, s0);
                    if (call.callGuest(8, kCreateModeled, kCreated))
                        return;
                    from = kCreated;
                }
                else
                {
                    {
                        const uint64_t a0Value4 = call.read<uint64_t>(node);
                        const uint64_t v0Value9 = call.reg64(v1) & 0xffffffefffffffffull;
                        call.leave64(v0, v0Value9);
                        call.leave64(a0, a0Value4);
                        call.leave(a1, 0xffffffffu);
                    }
                    locator();
                    as<HierParticleEmitter>(node)->flags = call.reg64(v0);
                    call.leave64(a0, call.reg64(a0) & 0x3fff);
                    if (call.callGuest(8, kRegisterLocator, kUnregistered))
                        return;
                    from = kUnregistered;
                }
            }
        }
        if (from == kCreated)
        {
            // type: s0 HierParticleEmitter
            call.leave64(a0, call.read<uint64_t>(call.reg(s0)));
            call.move(a1, v0);
            locator();
            call.leave64(a0, call.reg64(a0) & 0x3fff);
            if (call.callGuest(8, kRegisterLocator, kRegistered))
                return;
            from = kRegistered;
        }
        if (from == kRegistered)
        {
            // type: s0 HierParticleEmitter
            {
                const uint64_t flags2 = as<HierParticleEmitter>(call.reg(s0))->flags;
                const uint64_t v1Value3 = 0x8000ull << 21;
                const uint64_t flags3 = flags2 | v1Value3;
                as<HierParticleEmitter>(call.reg(s0))->flags = flags3;
                call.leave64(v0, flags3);
                call.leave64(v1, v1Value3);
            }
        }
        else if (from == kUnregistered)
            element<&GameBss::emitterNodeList>(call.reg(s1)) = 0;
        else if (from != kUnregistered + 4)
            return;
        {
            const uint32_t s2Value = call.reg(s2) + 1;
            v0Value11 = static_cast<int64_t>(wide(s2Value)) < static_cast<int64_t>(call.reg64(s3));
            const uint32_t v1Value4 = sym::EmitterNodeList;
            call.leave(v0, v0Value11);
            call.leave(v1, v1Value4);
            call.leave(s2, s2Value);
        }
        if (wide(v0Value11) == 0)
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
    uint32_t product7;
    uint32_t v0Value2;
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
    uint32_t fxSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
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
            const uint64_t a3Value = call.reg64(a3);
            const uint64_t a2Value = call.reg64(a2);
            fvector = static_cast<uint32_t>(a2Value);
            const uint64_t a1Value = call.reg64(a1);
            as<ParticleElectricArcAddPairFrame>(call.sp())->savedF20 = f[20];
            call.leave(v0, 0xffffffffu);
            call.leave64(s1, a1Value);
            call.leave64(s3, a2Value);
            call.leave64(s5, a3Value);
        }
        if (static_cast<int64_t>(call.reg64(a0)) == -1)
            return finish();
        call.leave(v1, 0x2e80);
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2e80));
        {
            {
                const uint32_t v0Value = sym::fx;
                const uint32_t fx = call.reg(v1) + sym::fx;
                // type: fx Fx
                const uint32_t count = as<Fx>(fx)->count;
                v0Value2 = static_cast<int64_t>(wide(count)) < 129;
                const uint32_t v1Value = fx + 0xc;
                const uint32_t v0Value6 = v0Value2;
                fxSaved = fx;
                call.leave(v0, v0Value6);
                call.leave(v1, v1Value);
                call.leave(a0, count);
                call.leave(s2, fx);
            }
        }
        if (wide(v0Value2) == 0)
            return finish();
        {
            const uint64_t fx2 = call.reg64(v1) & 0xfffffffffffffff0ull;
            // type: fx2 Fx
            const uint32_t s4Value = static_cast<uint32_t>(fx2) + 0x10;
            call.leave64(v0, 0xfffffffffffffff0ull);
            call.leave64(v1, fx2);
            call.leave(s4, s4Value);
        }
        if (call.reg64(a0) == 0)
        {
            // The first pair: the bounds start at `from`.
            call.move(a0, sp);
            if (call.callGuest(8, kCopyVector, kMinCopied))
                return;
            from = kMinCopied;
        }
        else
        {
            const uint32_t s = call.sp(), p = call.reg(s1);
            f[2] = call.read<uint32_t>(p);
            boundsMinX2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMinX;
            f[7] = boundsMinX2;
            if (grow(f[2], f[7], 0))
                f[7] = f[2];
            f[1] = call.read<uint32_t>(p + 4);
            boundsMinY2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMinY;
            f[6] = boundsMinY2;
            if (grow(f[1], f[6], 4))
                f[6] = f[1];
            f[0] = call.read<uint32_t>(p + 8);
            boundsMinZ2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMinZ;
            f[5] = boundsMinZ2;
            const bool z = grow(f[0], f[5], 8);
            boundsMaxX3 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX;
            f[4] = boundsMaxX3;
            if (z)
                f[5] = f[0];
            bozo::fcompare(ctx, bozo::ps2f::lt(boundsMaxX3, f[2]));
            const bool x = bozo::fcond(ctx);
            if (x)
                as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX = f[2];
            boundsMaxY2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY;
            f[3] = boundsMaxY2;
            if (x)
                f[4] = f[2];
            bozo::fcompare(ctx, bozo::ps2f::lt(boundsMaxY2, f[1]));
            const bool y = bozo::fcond(ctx);
            if (y)
                as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY = f[1];
            boundsMaxZ2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ;
            f[2] = boundsMaxZ2;
            if (y)
                f[3] = f[1];
            bozo::fcompare(ctx, bozo::ps2f::lt(boundsMaxZ2, f[0]));
            call.leave(s0, s + offsetof(ParticleElectricArcAddPairFrame, boundsMaxX));
            if (bozo::fcond(ctx))
            {
                f[2] = f[0];
                as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ = f[0];
            }
            from = kMaxCopied + 1; // `to` taken in
        }
    }
    if (from == kMinCopied)
    {
        call.leave(s0, call.sp() + offsetof(ParticleElectricArcAddPairFrame, boundsMaxX));
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kMaxCopied))
            return;
        from = kMaxCopied;
    }
    if (from == kMaxCopied)
    {
        const uint32_t s = call.sp();
        f[7] = as<ParticleElectricArcAddPairFrame>(s)->boundsMinX;
        f[6] = as<ParticleElectricArcAddPairFrame>(s)->boundsMinY;
        f[5] = as<ParticleElectricArcAddPairFrame>(s)->boundsMinZ;
        f[4] = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX;
        f[3] = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY;
        f[2] = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ;
        from = kMaxCopied + 1;
    }
    if (from == kMaxCopied + 1)
    {
        // `to` taken into the bounds, then the diagonal (sp + 0x20).
        const uint32_t q = fvector;
        boundsMinX3 = std::bit_cast<uint32_t>(as<FVector>(q)->x);
        f[0] = boundsMinX3;
        bozo::fcompare(ctx, bozo::ps2f::lt(boundsMinX3, f[7]));
        f[8] = boundsMinX3;
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMinX = boundsMinX3;
        f[1] = std::bit_cast<uint32_t>(as<FVector>(q)->y);
        grow(f[1], f[6], 4);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(q)->z);
        grow(f[0], f[5], 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[8]));
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMaxX = f[8];
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMaxY = f[1];
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        if (bozo::fcond(ctx))
            as<ParticleElectricArcAddPairFrame>(call.sp())->boundsMaxZ = f[0];
        call.move(a1, s0);
        call.leave(a0, call.sp() + offsetof(ParticleElectricArcAddPairFrame, diagonal));
        call.leave(at, kHalf);
        f[20] = kHalf;
        call.move(a2, sp);
        if (call.callGuest(8, kSubVector, kSized))
            return;
        from = kSized;
    }
    if (from == kSized)
    {
        const uint32_t s = call.sp(), record = fxSaved;
        {
            const uint32_t diagonal2 = as<ParticleElectricArcAddPairFrame>(s)->diagonal[0];
            const uint32_t diagonal3 = as<ParticleElectricArcAddPairFrame>(s)->diagonal[1];
            const uint32_t product = bozo::fmul(ctx, diagonal2, diagonal2);
            const uint32_t diagonal4 = as<ParticleElectricArcAddPairFrame>(s)->diagonal[2];
            const uint32_t product2 = bozo::fmul(ctx, diagonal3, diagonal3);
            const uint32_t boundsMinX = as<ParticleElectricArcAddPairFrame>(s)->boundsMinX;
            const uint32_t product3 = bozo::fmul(ctx, diagonal4, diagonal4);
            const uint32_t boundsMaxX2 = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxX;
            const uint32_t boundsMinY = as<ParticleElectricArcAddPairFrame>(s)->boundsMinY;
            const uint32_t sum = bozo::fadd(ctx, product, product2);
            const uint32_t boundsMaxY = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxY;
            const uint32_t boundsMinZ = as<ParticleElectricArcAddPairFrame>(s)->boundsMinZ;
            const uint32_t sum2 = bozo::fadd(ctx, boundsMinX, boundsMaxX2);
            const uint32_t boundsMaxZ = as<ParticleElectricArcAddPairFrame>(s)->boundsMaxZ;
            const uint32_t sum3 = bozo::fadd(ctx, boundsMinY, boundsMaxY);
            const uint32_t sum4 = bozo::fadd(ctx, sum, product3);
            const uint32_t sum5 = bozo::fadd(ctx, boundsMinZ, boundsMaxZ);
            const uint32_t product4 = bozo::fmul(ctx, sum2, f[20]);
            const uint32_t root = bozo::fsqrt(ctx, sum4);
            const uint32_t product5 = bozo::fmul(ctx, sum3, f[20]);
            const uint32_t product6 = bozo::fmul(ctx, sum5, f[20]);
            call.write<uint32_t>(record + 0x2c80, product4);
            call.write<uint32_t>(record + 0x2c84, product5);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            call.write<uint32_t>(record + 0x2c88, product6);
            f[0] = product6;
            f[1] = sum;
            f[2] = product5;
            f[3] = root;
            f[4] = product4;
            f[5] = boundsMaxZ;
            f[6] = boundsMaxY;
            f[7] = boundsMaxX2;
            f[12] = sum4;
        }
        if (!bozo::fcond(ctx))
        {
            if (call.callGuest(8, kSqrt, kRooted))
                return;
            f[3] = f[0];
        }
        from = kRooted + 4;
    }
    if (from == kRooted)
    {
        f[3] = f[0];
        from = kRooted + 4;
    }
    if (from == kRooted + 4)
    {
        {
            const uint32_t record = fxSaved;
            const uint32_t v0Value4 = call.read<uint32_t>(record + 0x2e70);
            product7 = bozo::fmul(ctx, f[3], f[20]);
            f[0] = product7;
            const uint64_t s1Value = call.reg64(s1);
            const uint32_t s0Value = v0Value4 << 5;
            const uint32_t s1Value2 = call.reg(s4) + s0Value;
            const uint32_t v0Value5 = v0Value4 + 1;
            call.write<uint32_t>(record + 0x2e70, v0Value5);
            call.write<uint32_t>(record + 0x2c8c, product7);
            call.leave(v0, v0Value5);
            call.leave(a0, s1Value2);
            call.leave64(a1, s1Value);
            call.leave(s0, s0Value);
            call.leave(s1, s1Value2);
        }
        if (call.callGuest(8, kCopyVector, kFromCopied))
            return;
        from = kFromCopied;
    }
    if (from == kFromCopied)
    {
        {
            const uint32_t s0Value2 = call.reg(s0) + 0x10;
            const uint64_t s3Value = call.reg64(s3);
            const uint32_t a0Value = call.reg(s4) + s0Value2;
            call.leave(a0, a0Value);
            call.leave64(a1, s3Value);
            call.leave(s0, s0Value2);
        }
        if (call.callGuest(8, kCopyVector, kToCopied))
            return;
        from = kToCopied;
    }
    if (from != kToCopied)
        return;
    f[0] = call.reg(s5);
    call.write<uint32_t>(call.reg(s1) + 0x1c, f[0]);
    as<FVector>(call.reg(s1))->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s2, a2);
    f[21] = f[12];
    as<ParticleCreateFadingFlameFrame>(call.sp())->savedF22 = f[22];
    as<ParticleCreateFadingFlameFrame>(call.sp())->savedF20 = f[20];
    if (call.reg64(s2) != 0)
    {
        call.move(a1, s2);
        call.move(a0, sp);
        if (call.callGuest(8, kMathfMatrixFromNormal, kMatrixMade)) return;
    matrixMade:
        call.leave(s0, call.sp() + offsetof(ParticleCreateFadingFlameFrame, savedRow1));
        call.leave(a0, call.sp() + offsetof(ParticleCreateFadingFlameFrame, matrixRow1));
        tmb::decomp::lifted::ld128(call, call.reg(a0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(s0), &call.ctx->r[v0]);
        {
            const uint32_t s1Value = call.sp() + offsetof(ParticleCreateFadingFlameFrame, matrixRow2);
            f[12] = 0xbf800000u;
            call.leave(at, 0xbf800000u);
            call.leave(a1, s1Value);
            call.leave(s1, s1Value);
        }
        if (call.callGuest(8, kMathfScaleVector, kRowScaled)) return;
    rowScaled:
        tmb::decomp::lifted::ld128(call, call.reg(s0), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(s1), &call.ctx->r[v0]);
        f[13] = 0;
        call.move(a0, s3);
        call.leave(a1, 0x15);
        f[12] = f[21];
        call.move(a2, sp);
        if (call.callGuest(8, kParticleCreateFx, kFlameWithMatrix)) return;
    flameWithMatrix:
        call.leave(s1, 0xffffffff);
    }
    else
    {
        f[13] = 0;
        call.move(a0, s3);
        call.leave(a1, 0x15);
        f[12] = f[21];
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kFlameWithoutMatrix)) return;
    flameWithoutMatrix:
        call.leave(s1, 0xffffffff);
    }
    call.leave64(ra, as<ParticleCreateFadingFlameFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(s1))
    {
        call.move(a0, v0);
        if (call.callGuest(8, kParticleGetParticle, kGotFlame)) return;
    gotFlame:
        call.move(s0, v0);
        // type: s0 Fx
        if (call.reg64(s2) == 0)
        {
            const uint32_t flags = as<Fx>(call.reg(s0))->flags;
            const uint64_t flags4 = wide(flags) | 0x1400ull;
            as<Fx>(call.reg(s0))->flags = static_cast<uint32_t>(flags4);
        }
        {
            const uint32_t lifetime = as<Fx>(call.reg(s0))->lifetime;
            const uint32_t v1Value = call.reg(s4) << 16;
            const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(v1Value) >> 16);
            f[22] = 0x3f800000u;
            const uint32_t v0Value2 = lifetime << 16;
            f[20] = 0;
            const uint32_t v0Value3 = static_cast<uint32_t>(static_cast<int32_t>(v0Value2) >> 17);
            as<Fx>(call.reg(s0))->life = call.reg(s4);
            const uint32_t v1Value3 = v1Value2 + v0Value3;
            f[14] = 0u;
            f[0] = bozo::ps2f::fromInt(v1Value3);
            const uint32_t a0Value = call.reg(s0) + 0x2d00;
            f[12] = 0u;
            f[13] = 0u;
            f[0] = bozo::fdiv(ctx, 0x3f800000u, f[0]);
            as<Fx>(call.reg(s0))->fadeStep = f[0];
            call.leave(at, 0x3f800000);
            call.leave(v0, v0Value3);
            call.leave(v1, v1Value3);
            call.leave(a0, a0Value);
        }
        if (call.callGuest(8, kMathfSetFVector, kVelocityZeroed)) return;
    velocityZeroed:
        // type: s0 Fx
        as<Fx>(call.reg(s0))->bounceMax = f[21];
        call.move(a0, s3);
        f[13] = f[20];
        call.leave(a1, 0x20);
        f[12] = f[21];
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kSecondMade)) return;
    secondMade:
        call.leave64(ra, as<ParticleCreateFadingFlameFrame>(call.sp())->savedRa);
        if (call.reg64(v0) == call.reg64(s1))
            goto done;
        call.move(a0, v0);
        if (call.callGuest(8, kParticleGetParticle, kGotSecond)) return;
    gotSecond:
        // type: v0 Fx
        {
            const uint32_t lifetime2 = as<Fx>(call.reg(v0))->lifetime;
            const uint32_t life = call.reg(s4) + 0x3c;
            const uint32_t a0Value2 = life << 16;
            as<Fx>(call.reg(v0))->life = life;
            const uint32_t v1Value4 = lifetime2 << 16;
            const uint32_t a0Value3 = static_cast<uint32_t>(static_cast<int32_t>(a0Value2) >> 16);
            const uint32_t v1Value5 = static_cast<uint32_t>(static_cast<int32_t>(v1Value4) >> 17);
            const uint32_t flags2 = as<Fx>(call.reg(v0))->flags;
            const uint32_t a0Value4 = a0Value3 + v1Value5;
            const uint32_t startDelay = as<Fx>(call.reg(s0))->startDelay;
            f[0] = bozo::ps2f::fromInt(a0Value4);
            const uint64_t flags3 = wide(flags2) | 0x140ull;
            const uint32_t offset = call.reg(v0) + 0x2cf0;
            as<Fx>(call.reg(v0))->bounceMax = f[21];
            as<Fx>(call.reg(v0))->flags = static_cast<uint32_t>(flags3);
            f[0] = bozo::fdiv(ctx, f[22], f[0]);
            as<Fx>(call.reg(v0))->offset = offset;
            as<Fx>(call.reg(v0))->startDelay = startDelay;
            as<Fx>(call.reg(v0))->parent = call.reg(s0);
            as<Fx>(call.reg(v0))->fadeStep = f[0];
            const uint64_t savedRa = as<ParticleCreateFadingFlameFrame>(call.sp())->savedRa;
            call.leave(v1, offset);
            call.leave(a0, a0Value4);
            call.leave64(a1, flags3);
            call.leave(a2, startDelay);
            call.leave64(ra, savedRa);
        }
    }
done:
    call.leave64(s4, as<ParticleCreateFadingFlameFrame>(call.sp())->savedS4);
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
    uint32_t a2Value;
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
    uint32_t countDown = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t fx3Saved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a1Value = call.reg64(a1);
        const uint64_t a0Value = call.reg64(a0);
        as<ParticleFlatArcsFrame>(call.sp())->savedF20 = f[20];
        const uint32_t fxInactiveTop = sdata->fxInactiveTop;
        call.leave(v0, 0x500000);
        call.leave(a2, 0x4fb9d0u);
        call.leave(a3, 0xffffffffu);
        call.leave(t2, fxInactiveTop);
        call.leave64(t4, a1Value);
        call.leave64(s3, a0Value);
        fvector = call.reg(s3);
    }
    {
        const uint64_t v1Value10 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t v1Value11 = tmb::decomp::lifted::ldr(call, call.reg(a2), v1Value10);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(ParticleFlatArcsFrame, coloursLastByte)), v1Value11);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(ParticleFlatArcsFrame, colours)), v1Value11);
        call.leave64(v1, v1Value11);
        call.leave(t3, 0xc);
    }
    if (call.reg64(t2) != call.reg64(a3))
    {
        call.leave(v1, 0x740000);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(t2), 0xcu));
        {
            a2Value = 0x740000u + 0x2f80;
            // fxList;
            const uint32_t v0Value = a2Value + 8;
            fxListEntry3 = call.reg(a1) + v0Value;
            // type: fxListEntry3 FxListEntry 0x8
            next = as<FxListEntry>(fxListEntry3 - 0x8)->next;
            sdata->fxInactiveTop = next;
            call.leave(v0, next);
            call.leave(a2, a2Value);
            call.leave(t1, fxListEntry3);
        }
        if (wide(next) != call.reg64(a3))
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, next, 0xcu));
            {
                const uint32_t t0Value = a2Value + 4;
                const uint32_t fxListEntry4 = call.reg(v0) + t0Value;
                // type: fxListEntry4 FxListEntry 0x4
                as<FxListEntry>(fxListEntry4 - 0x4)->previous = call.reg(a3);
                call.leave(v0, fxListEntry4);
                call.leave(t0, t0Value);
            }
        }
        else
        {
            call.leave(t0, a2Value + 4);
        }
        fxActiveTop = sdata->fxActiveTop;
        call.leave(v0, fxActiveTop);
        call.move(a0, v0);
        if (wide(fxActiveTop) != call.reg64(a3))
        {
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxActiveTop, 0xcu));
            call.leave(v0, call.reg(v1) + call.reg(t0));
            // type: v0 FxListEntry 0x4
            as<FxListEntry>(call.reg(v0) - 0x4)->previous = call.reg(t2);
        }
        // type: t1 FxListEntry 0x8
        call.leave(v1, 0x2e80);
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t2), 0x2e80u));
        {
            as<FxListEntry>(fxListEntry3 - 0x8)->next = call.reg(a0);
            // fx;
            const uint32_t fxListEntry2 = call.reg(a1) + call.reg(t0);
            // type: fxListEntry2 FxListEntry 0x4
            as<FxListEntry>(fxListEntry2 - 0x4)->previous = call.reg(a3);
            const uint32_t fxListEntry = call.reg(a1) + a2Value;
            // type: fxListEntry FxListEntry
            const uint32_t fx3 = call.reg(v1) + sym::fx.address;
            as<FxListEntry>(fxListEntry)->inUse = 1u;
            const uint32_t s5Value = call.sp() + offsetof(ParticleFlatArcsFrame, arcMatrix);
            f[1] = 0x3f800000u;
            zScale = call.read<uint32_t>(0x4fa710); // 0.2f
            f[0] = zScale;
            const uint64_t t4Value = call.reg64(t4);
            as<Fx>(fx3)->kind = 6u;
            as<Fx>(fx3)->count = 0xau;
            as<Fx>(fx3)->texture = 0xcu;
            as<Fx>(fx3)->colorCount = 2u;
            as<Fx>(fx3)->alpha = 0x48u;
            sdata->fxActiveTop = call.reg(t2);
            as<Fx>(fx3)->lifetime = 4u;
            as<Fx>(fx3)->sizeMin = 0x3f800000u;
            as<Fx>(fx3)->zScale = zScale;
            as<Fx>(fx3)->particleFlags = 0;
            as<Fx>(fx3)->lightFlags = 0;
            call.leave(at, 0x3f800000);
            call.leave(v0, 1);
            call.leave(v1, 6);
            call.leave(a0, s5Value);
            call.leave64(a1, t4Value);
            call.leave(a2, 0xa);
            call.leave(a3, 4);
            call.leave(t0, 2);
            call.leave(t1, 0x48);
            call.leave(s1, fx3);
            fx3Saved = call.reg(s1);
            call.leave(s4, 9);
            countDown = call.reg(s4);
            call.leave(s5, s5Value);
            call.leave(s6, 0x3f800000);
        }
        if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
    matrixMade:
        {
            centerX = std::bit_cast<uint32_t>(as<FVector>(fvector)->x);
            const uint32_t v1Value = fx3Saved + 0xc;
            as<Fx>(fx3Saved)->centerX = centerX;
            const uint64_t fx2 = wide(v1Value) & 0xfffffffffffffff0ull;
            // type: fx2 Fx
            f[1] = 0x41a00000u;
            const uint32_t positions = static_cast<uint32_t>(fx2) + 0x10;
            centerY = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
            const uint32_t s7Value = call.sp() + offsetof(ParticleFlatArcsFrame, colours);
            as<Fx>(fx3Saved)->positions = positions;
            f[20] = 0x41a00000u;
            as<Fx>(fx3Saved)->centerY = centerY;
            const uint32_t s0Value = static_cast<uint32_t>(fx2) + 0x20;
            centerZ = std::bit_cast<uint32_t>(as<FVector>(fvector)->z);
            f[0] = centerZ;
            as<Fx>(fx3Saved)->radius = 0x41a00000u;
            as<Fx>(fx3Saved)->centerZ = centerZ;
            call.leave(at, 0x41a00000);
            call.leave(v0, positions);
            call.leave64(v1, fx2);
            call.leave(s0, s0Value);
            call.leave(s2, positions);
            call.leave(s7, s7Value);
        }
        while (true)
        {
    point:
            call.move(a0, s2);
            call.move(a1, s3);
            if (call.callGuest(8, kMathfCopyVector, kPointCopied)) return;
        pointCopied:
            {
                const uint32_t s2Value = call.reg(s2) + 0x20;
                const uint64_t seed = sdata->seed;
                const uint32_t s4Value = countDown - 0x1;
                call.leave64(a0, seed);
                call.leave64(a1, 0x41c64e6dull);
                call.leave(s2, s2Value);
                call.leave(s4, s4Value);
                countDown = call.reg(s4);
            }
            if (call.callGuest(8, kMuldi3, kFirstRandom)) return;
        firstRandom:
            {
                const uint64_t seed3 = call.reg64(v0) + 0x3039ull;
                f[12] = 0x3f000000u;
                const uint64_t v1Value2 = seed3 >> 9;
                sdata->seed = seed3;
                const uint64_t v1Value3 = v1Value2 | call.reg64(s6);
                const uint64_t out = call.reg64(sp);
                const uint64_t v1Value4 = v1Value3 << 32;
                const uint64_t v1Value5 = static_cast<uint64_t>(static_cast<int64_t>(v1Value4) >> 32);
                f[0] = static_cast<uint32_t>(v1Value5);
                call.write<uint32_t>(call.reg(s0) - 0x4, f[0]);
                call.leave(at, 0x3f000000);
                call.leave64(v0, seed3);
                call.leave64(v1, v1Value5);
                call.leave64(a0, out);
            }
            if (call.callGuest(8, kUtilGenerateRandomNormalizedVector, kRandomVector)) return;
        randomVector:
            flatVectorX = as<ParticleFlatArcsFrame>(call.sp())->flatVectorX;
            call.move(a2, s0);
            flatVectorY = as<ParticleFlatArcsFrame>(call.sp())->flatVectorY;
            call.move(a0, s5);
            flatVectorX2 = bozo::fmul(ctx, flatVectorX, f[20]);
            f[1] = flatVectorX2;
            as<ParticleFlatArcsFrame>(call.sp())->flatVectorZ = 0;
            flatVectorY2 = bozo::fmul(ctx, flatVectorY, f[20]);
            f[0] = flatVectorY2;
            call.move(a1, sp);
            as<ParticleFlatArcsFrame>(call.sp())->flatVectorX = flatVectorX2;
            as<ParticleFlatArcsFrame>(call.sp())->flatVectorY = flatVectorY2;
            if (call.callGuest(8, kMulTransVec, kVectorTurned)) return;
        vectorTurned:
            call.move(a0, s0);
            call.move(a1, s0);
            call.move(a2, s3);
            if (call.callGuest(8, kMathfAddVector, kPointMoved)) return;
        pointMoved:
            {
                const uint64_t seed2 = sdata->seed;
                call.leave64(a0, seed2);
                call.leave64(a1, 0x41c64e6dull);
            }
            if (call.callGuest(8, kMuldi3, kSecondRandom)) return;
        secondRandom:
            {
                const uint64_t seed4 = call.reg64(v0) + 0x3039ull;
                const uint64_t v1Value6 = seed4 >> 9;
                sdata->seed = seed4;
                const uint64_t v1Value7 = v1Value6 | call.reg64(s6);
                const uint64_t v1Value8 = v1Value7 << 32;
                const uint64_t v1Value9 = static_cast<uint64_t>(static_cast<int64_t>(v1Value8) >> 32);
                f[0] = static_cast<uint32_t>(v1Value9);
                as<FVector>(call.reg(s0))->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
                const uint32_t s0Value2 = call.reg(s0) + 0x20;
                call.leave64(v0, seed4);
                call.leave64(v1, v1Value9);
                call.leave(s0, s0Value2);
            }
            if (static_cast<int64_t>(call.reg64(s4)) < 0)
                break;
            if (call.checkpoint(32, kPoint)) return;
        }
        call.move(a0, s1);
        call.move(a2, s7);
        call.leave(a1, 0);
        if (call.callGuest(8, kElectricArcPacketBuild, kBuilt)) return;
    }
built:
    call.leave64(ra, as<ParticleFlatArcsFrame>(call.sp())->savedRa);
    call.leave64(s7, as<ParticleFlatArcsFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ParticleFlatArcsFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ParticleFlatArcsFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleFlatArcsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleFlatArcsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleFlatArcsFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleFlatArcsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleFlatArcsFrame>(call.sp())->savedS0);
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
    uint32_t asInt;
    uint32_t emitRate;
    uint32_t c0_125;
    uint32_t two;
    uint32_t colorSequenceMap;
    uint32_t a3Value;
    uint32_t jtParticleArcType;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilGenerateMatrixFromZvector = 0x1df9d8, kLinePacketInit = 0x1e09b8, kSpritePacketInit = 0x1e0d88, kTexSpritePacketInit = 0x1e12a8, kKitePacketInit = 0x1e19d8, kStripePacketInit = 0x1e1d98, kSprinePacketInit = 0x1e27b0, kParticleInitFx = 0x1e5ce8, kSqrtf = 0x2142d0, kDotted = 0x1e6df0, kScaled = 0x1e6e04, kAcross = 0x1e6e18, kNormalized = 0x1e6e6c, kSlotTaken = 0x1e6eb4, kMatrixMade = 0x1e6eec, kPosCopied = 0x1e6ef8, kStartSet = 0x1e6f08, kLength = 0x1e6f48, kLineReady = 0x1e7004, kTexSpriteReady = 0x1e7014, kSprineReady = 0x1e7024, kKiteReady = 0x1e7034, kSpriteReady = 0x1e7044, kStripeReady = 0x1e7054
    };
    uint32_t particle = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t slot = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s5, a1);
    call.move(s1, a0);
    call.move(s0, a2);
    as<ParticleScrapeSparksFrame>(call.sp())->savedF21 = f[21];
    as<ParticleScrapeSparksFrame>(call.sp())->savedF20 = f[20];
    if (wide(colorSequenceMap) != 0)
    {
        call.move(a1, s0);
        call.move(a0, s1);
        if (call.callGuest(8, kMathfDotProduct, kDotted)) return;
    dotted:
        f[20] = f[0];
        call.move(a1, s0);
        call.move(a0, sp);
        f[12] = f[20];
        if (call.callGuest(8, kMathfScaleVector, kScaled)) return;
    scaled:
        call.leave(s4, call.sp() + offsetof(ParticleScrapeSparksFrame, acrossX));
        call.move(a2, s1);
        call.move(a0, s4);
        call.move(a1, sp);
        if (call.callGuest(8, kMathfSubVector, kAcross)) return;
    across:
        {
            const uint32_t out = call.sp() + offsetof(ParticleScrapeSparksFrame, sparkDirUnit);
            scaledNormalX = as<ParticleScrapeSparksFrame>(call.sp())->scaledNormalX;
            scaledNormalY = as<ParticleScrapeSparksFrame>(call.sp())->scaledNormalY;
            const uint32_t a1Value = call.sp() + offsetof(ParticleScrapeSparksFrame, sparkDirX);
            {
                const uint32_t scaledNormalZ = as<ParticleScrapeSparksFrame>(call.sp())->scaledNormalZ;
                const uint32_t product = bozo::fmul(ctx, scaledNormalX, 0x3f000000u);
                const uint32_t product2 = bozo::fmul(ctx, scaledNormalY, 0x3f000000u);
                const uint32_t acrossX2 = as<ParticleScrapeSparksFrame>(call.sp())->acrossX;
                const uint32_t product3 = bozo::fmul(ctx, scaledNormalZ, 0x3f000000u);
                const uint32_t acrossY = as<ParticleScrapeSparksFrame>(call.sp())->acrossY;
                const uint32_t acrossZ = as<ParticleScrapeSparksFrame>(call.sp())->acrossZ;
                const uint32_t difference = bozo::fsub(ctx, acrossX2, product);
                const uint32_t difference2 = bozo::fsub(ctx, acrossY, product2);
                const uint32_t difference3 = bozo::fsub(ctx, acrossZ, product3);
                as<ParticleScrapeSparksFrame>(call.sp())->sparkDirX = difference;
                as<ParticleScrapeSparksFrame>(call.sp())->sparkDirY = difference2;
                as<ParticleScrapeSparksFrame>(call.sp())->sparkDirZ = difference3;
                f[0] = difference2;
                f[1] = difference3;
                f[2] = difference;
                f[3] = product3;
                f[4] = product2;
                f[5] = product;
            }
            call.leave(at, 0x3f000000);
            call.leave(a0, out);
            call.leave(a1, a1Value);
            call.leave(s0, out);
        }
        if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
    normalized:
        f[21] = f[0];
        c0_1 = call.read<uint32_t>(0x4fa700); // 0.1f
        f[0] = c0_1;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[21], c0_1));
        call.leave(v0, 0xffffffff);
        if (bozo::fcond(ctx))
            goto done;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[20]));
        if (!bozo::fcond(ctx))
            goto make;
    }
    call.leave(v0, 0xffffffff);
    goto done;
make:
    {
        f[12] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a0, 0x1c);
    }
    if (call.callGuest(8, kParticleInitFx, kSlotTaken)) return;
slotTaken:
    call.move(s3, v0);
    slot = call.reg(s3);
    call.leave(v0, 0xffffffff);
    call.leave(v1, 0x2e80);
    if (call.reg64(s3) == 0xffffffffffffffffull)
        goto done;
    call.leave(v0, 0x680000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slot, call.reg(v1)));
    {
        // fx;
        const uint64_t s0Value2 = call.reg64(s0);
        f[20] = f[20] ^ 0x80000000;
        const uint32_t s2Value = call.reg(v1) + sym::fx.address;
        const uint32_t s1Value = s2Value + 0x2d10;
        const uint32_t s0Value3 = s2Value + 0x2cf0;
        call.leave(v0, sym::fx.address);
        call.leave(a0, s1Value);
        call.leave64(a1, s0Value2);
        call.leave(s0, s0Value3);
        call.leave(s1, s1Value);
        call.leave(s2, s2Value);
        particle = call.reg(s2);
    }
    if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
matrixMade:
    call.leave(a0, particle + 0x2c90);
    call.move(a1, s5);
    if (call.callGuest(8, kMathfCopyVector, kPosCopied)) return;
posCopied:
    call.move(a1, s5);
    call.move(a2, s4);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSubVector, kStartSet)) return;
startSet:
    {
        const uint32_t acrossX3 = as<ParticleScrapeSparksFrame>(call.sp())->acrossX;
        const uint32_t acrossY2 = as<ParticleScrapeSparksFrame>(call.sp())->acrossY;
        const uint32_t product4 = bozo::fmul(ctx, acrossX3, acrossX3);
        const uint32_t acrossZ2 = as<ParticleScrapeSparksFrame>(call.sp())->acrossZ;
        const uint32_t product5 = bozo::fmul(ctx, acrossY2, acrossY2);
        as<Fx>(particle)->offset = call.reg(s0);
        const uint32_t product6 = bozo::fmul(ctx, acrossZ2, acrossZ2);
        const uint32_t sum = bozo::fadd(ctx, product4, product5);
        const uint32_t sum2 = bozo::fadd(ctx, sum, product6);
        const uint32_t root = bozo::fsqrt(ctx, sum2);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        as<Fx>(particle)->orientation = call.reg(s1);
        f[0] = root;
        f[1] = sum;
        f[2] = product5;
        f[12] = sum2;
    }
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kLength)) return;
    }
length:
    {
        {
            const uint32_t product7 = bozo::fmul(ctx, f[20], f[0]);
            const uint32_t c4 = 0x40800000u;
            const uint32_t c3 = 0x40400000u;
            c0_125 = 0x3e000000u;
            const uint32_t product8 = bozo::fmul(ctx, product7, c3);
            two = 0x40000000u;
            const uint32_t product9 = bozo::fmul(ctx, product7, c4);
            f[0] = product8;
            f[1] = product9;
            f[4] = two;
        }
        const uint32_t kind = as<Fx>(particle)->kind;
        const uint32_t flags = as<Fx>(particle)->flags;
        spreadMin = bozo::fmul(ctx, f[21], c0_125);
        f[2] = spreadMin;
        asInt = bozo::ps2f::toInt(f[0]);
        f[3] = asInt;
        const uint32_t v0Value2 = asInt;
        const uint32_t t0Value = kind - 0x1;
        emitRate = bozo::fadd(ctx, f[1], two);
        f[1] = emitRate;
        // NoOffset;
        // Up;
        const uint64_t flags2 = wide(flags) | 0x40ull;
        const uint32_t lifetime = v0Value2 + 3;
        as<Fx>(particle)->spreadMin = spreadMin;
        a3Value = wide(t0Value) < 0x9ull;
        as<Fx>(particle)->spreadMax = f[21];
        as<Fx>(particle)->life = 2u;
        as<Fx>(particle)->emitRate = emitRate;
        as<Fx>(particle)->lifetime = lifetime;
        as<Fx>(particle)->attachAt = sym::NoOffset.address;
        as<Fx>(particle)->attachMatrix = sym::Up.address;
        as<Fx>(particle)->flags = static_cast<uint32_t>(flags2);
        as<Fx>(particle)->speedMin = spreadMin;
        as<Fx>(particle)->speedMax = f[21];
        as<Fx>(particle)->startDelay = 0;
        call.leave(at, 0x40000000);
        call.leave(v0, lifetime);
        call.leave(v1, 2);
        call.leave64(a0, flags2);
        call.leave(a1, sym::Up.address);
        call.leave(a2, sym::NoOffset.address);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
    }
    if (wide(a3Value) == 0)
        goto spritePacket;
    {
        const uint32_t v1Value = call.reg(t0) << 2;
        const uint32_t v1Value2 = v1Value + 0x4f3170u;
        jtParticleArcType = fieldAt<&GameConst::jtParticleArcType>(v1Value2);
        call.leave(v0, 0x4f3170u);
        call.leave(v1, v1Value2);
        call.leave(a0, jtParticleArcType);
    }
    {
        const uint32_t target = jtParticleArcType;
        switch (target) { case 0x1e6ffc: goto linePacket; case 0x1e703c: goto spritePacket; case 0x1e700c: goto texSpritePacket; case 0x1e704c: goto stripePacket; case 0x1e701c: goto sprinePacket; case 0x1e702c: goto kitePacket; case 0x1e7054: goto stripeReady; default: break; }
        call.jumpGuest(target);
        return;
    }
linePacket:
    call.move(a0, s2);
    if (call.callGuest(8, kLinePacketInit, kLineReady)) return;
lineReady:
    call.move(v0, s3);
    goto done;
texSpritePacket:
    call.move(a0, s2);
    if (call.callGuest(8, kTexSpritePacketInit, kTexSpriteReady)) return;
texSpriteReady:
    call.move(v0, s3);
    goto done;
sprinePacket:
    call.move(a0, s2);
    if (call.callGuest(8, kSprinePacketInit, kSprineReady)) return;
sprineReady:
    call.move(v0, s3);
    goto done;
kitePacket:
    call.move(a0, s2);
    if (call.callGuest(8, kKitePacketInit, kKiteReady)) return;
kiteReady:
    call.move(v0, s3);
    goto done;
spritePacket:
    call.move(a0, s2);
    if (call.callGuest(8, kSpritePacketInit, kSpriteReady)) return;
spriteReady:
    call.move(v0, s3);
    goto done;
stripePacket:
    call.move(a0, s2);
    if (call.callGuest(8, kStripePacketInit, kStripeReady)) return;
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
    uint32_t product10;
    uint32_t product11;
    uint32_t product12;
    uint32_t burningManSkelNew11;
    uint32_t difference18;
    uint32_t burningManSkelNew12;
    uint32_t difference19;
    uint32_t burningManSkelNew2;
    uint32_t burningManSkelNew4;
    uint32_t burningManSkelOld2;
    uint32_t burningManSkelOld4;
    uint32_t burningManSkelOld5;
    uint32_t burningManSkelOld6;
    uint32_t f2Value;
    uint64_t s1Value2;
    uint32_t v0Value;
    uint32_t v0Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMuldi3 = 0x217ae8, kBoneRandom = 0x1e3a00, kAlongRandom = 0x1e3a4c, kByteRandom = 0x1e3c08, kParticle = 0x1e39f0
    };
    uint32_t bone = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t index = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t fx = call.reg64(a0);
        as<ParticleEmitFromBurningManFrame>(call.sp())->savedF22 = f[22];
        as<ParticleEmitFromBurningManFrame>(call.sp())->savedF20 = f[20];
        f[22] = f[13];
        f[20] = f[12];
        as<ParticleEmitFromBurningManFrame>(call.sp())->savedF21 = f[21];
        const uint32_t count = as<Fx>(static_cast<uint32_t>(fx))->count;
        const uint32_t positions = as<Fx>(static_cast<uint32_t>(fx))->positions;
        const uint32_t velocities = as<Fx>(static_cast<uint32_t>(fx))->velocities;
        const uint32_t s3Value = count - call.reg(a1);
        const uint32_t a0Value2 = s3Value << 4;
        as<ParticleEmitFromBurningManFrame>(call.sp())->minOut = call.reg(t0);
        const uint32_t s5Value = velocities + a0Value2;
        as<ParticleEmitFromBurningManFrame>(call.sp())->maxOut = call.reg(t1);
        v0Value = static_cast<int64_t>(wide(s3Value)) < static_cast<int64_t>(wide(count));
        const uint32_t s2Value = positions + a0Value2;
        call.leave(v0, v0Value);
        call.leave(v1, velocities);
        call.leave(a0, a0Value2);
        call.leave(a2, positions);
        call.leave64(t2, a2Value);
        call.leave(s2, s2Value);
        call.leave(s3, s3Value);
        index = call.reg(s3);
        call.leave64(s4, fx);
        call.leave(s5, s5Value);
        call.leave64(s6, a3Value);
    }
    if (wide(v0Value) == 0)
        goto bounds;
    f[21] = call.reg(t2);
    f[21] = bozo::ps2f::fromInt(f[21]);
    call.leave(fp, call.reg(s4) + 0x2940);
    call.leave(s7, call.reg(s4) + 0x2b40);
particle:
    {
        const uint64_t seed = sdata->seed;
        call.leave64(a0, seed);
        call.leave64(a1, 0x41c64e6dull);
    }
    if (call.callGuest(8, kMuldi3, kBoneRandom)) return;
boneRandom:
    {
        const uint64_t seed2 = call.reg64(v0) + 0x3039ull;
        const uint64_t v0Value2 = seed2 >> 9;
        const uint64_t v0Value3 = v0Value2 & 0xfull;
        const uint64_t s1Value = v0Value3 << 32;
        s1Value2 = static_cast<uint64_t>(static_cast<int64_t>(s1Value) >> 32);
        sdata->seed = seed2;
        call.leave64(v0, v0Value3);
        call.leave(v1, 5);
        call.leave64(a0, seed2);
        call.leave64(t1, seed2);
        call.leave64(s1, s1Value2);
        bone = call.reg(s1);
    }
    if (s1Value2 != 5ull)
    {
        {
            const bool c = s1Value2 == 0xbull;
            call.leave(v0, static_cast<int64_t>(s1Value2) < 14);
            if (c)
                goto bone12;
        }
        if (call.reg64(v0) != 0)
            goto boneChosen;
    }
bone12:
    call.leave(s1, 0xc);
    bone = call.reg(s1);
boneChosen:
    {
        const uint32_t s0Value = call.reg(s7) + index;
        call.leave64(a1, 0x41c64e6dull);
        call.leave(s0, s0Value);
    }
    if (call.callGuest(8, kMuldi3, kAlongRandom)) return;
alongRandom:
    // type: s5 FVector
    // type: s2 FVector
    {
        const uint64_t seed3 = call.reg64(v0) + 0x3039ull;
        const uint32_t a1Value3 = bone + 1;
        const uint64_t v1Value = seed3 >> 9;
        // burningManSkelOld;
        const uint32_t a1Value4 = a1Value3 << 4;
        const uint32_t a2Value2 = bone << 4;
        // burningManSkelNew;
        const uint32_t t0Value = a1Value4 + sym::burningManSkelNew.address;
        const uint64_t v1Value2 = v1Value & 0x7fffffull;
        const uint32_t a3Value2 = a2Value2 + sym::burningManSkelNew.address;
        burningManSkelNew = element<&GameBss::burningManSkelNew>(a3Value2);
        const uint64_t v1Value3 = v1Value2 | 0x3f800000ull;
        burningManSkelNew10 = element<&GameBss::burningManSkelNew>(t0Value);
        const uint64_t v1Value4 = v1Value3 << 32;
        const uint64_t v1Value5 = static_cast<uint64_t>(static_cast<int64_t>(v1Value4) >> 32);
        const uint32_t a1Value5 = a1Value4 + sym::burningManSkelOld.address;
        const uint32_t a2Value3 = a2Value2 + sym::burningManSkelOld.address;
        {
            const uint32_t f0Value = static_cast<uint32_t>(v1Value5);
            burningManSkelOld2 = element<&GameBss::burningManSkelOld>(a2Value3);
            const uint32_t difference = bozo::fsub(ctx, burningManSkelNew10, burningManSkelNew);
            const uint32_t burningManSkelOld3 = element<&GameBss::burningManSkelOld>(a1Value5);
            const uint32_t difference2 = bozo::fsub(ctx, f0Value, 0x3f800000u);
            burningManSkelOld4 = element<&GameBss::burningManSkelOld>(a2Value3 + 0x8);
            const uint32_t quotient = bozo::fdiv(ctx, 0x3f800000u, f[21]);
            const uint32_t difference3 = bozo::fsub(ctx, burningManSkelOld3, burningManSkelOld2);
            burningManSkelNew2 = element<&GameBss::burningManSkelNew>(a3Value2 + 0x8);
            const uint32_t product = bozo::fmul(ctx, difference2, difference);
            burningManSkelOld5 = element<&GameBss::burningManSkelOld>(a1Value5 + 0x8);
            burningManSkelOld6 = element<&GameBss::burningManSkelOld>(a2Value3 + 0x4);
            f[0] = difference2;
            f[2] = difference3;
            f[3] = product;
            f[13] = quotient;
        }
        const uint32_t v0Value5 = index << 1;
        {
            const uint32_t product2 = bozo::fmul(ctx, f[0], f[2]);
            const uint32_t burningManSkelOld7 = element<&GameBss::burningManSkelOld>(a1Value5 + 0x4);
            const uint32_t burningManSkelNew3 = element<&GameBss::burningManSkelNew>(t0Value + 0x8);
            const uint32_t sum = bozo::fadd(ctx, burningManSkelNew, f[3]);
            burningManSkelNew4 = element<&GameBss::burningManSkelNew>(a3Value2 + 0x4);
            const uint32_t difference4 = bozo::fsub(ctx, burningManSkelOld5, burningManSkelOld4);
            const uint32_t burningManSkelNew5 = element<&GameBss::burningManSkelNew>(t0Value + 0x4);
            const uint32_t sum2 = bozo::fadd(ctx, burningManSkelOld2, product2);
            f2Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s6))->x);
            const uint32_t difference5 = bozo::fsub(ctx, burningManSkelOld7, burningManSkelOld6);
            const uint32_t difference6 = bozo::fsub(ctx, burningManSkelNew3, burningManSkelNew2);
            as<ParticleEmitFromBurningManFrame>(call.sp())->newPointX = sum;
            const uint32_t difference7 = bozo::fsub(ctx, burningManSkelNew5, burningManSkelNew4);
            as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointX = sum2;
            const uint32_t difference8 = bozo::fsub(ctx, sum, sum2);
            sdata->seed = seed3;
            const uint32_t product3 = bozo::fmul(ctx, f[0], difference5);
            f[1] = difference8;
            f[4] = product3;
            f[5] = difference7;
            f[6] = difference4;
            f[7] = difference6;
            f[9] = sum2;
        }
        const uint32_t fxParticleAge = call.reg(fp) + v0Value5;
        // type: fxParticleAge FxParticleAge
        product10 = bozo::fmul(ctx, f[0], f[7]);
        f[7] = product10;
        product11 = bozo::fmul(ctx, f[0], f[6]);
        f[6] = product11;
        product12 = bozo::fmul(ctx, f[0], f[5]);
        const uint32_t s3Value2 = index + 1;
        {
            const uint32_t product4 = bozo::fmul(ctx, f[1], f[13]);
            const uint32_t sum3 = bozo::fadd(ctx, burningManSkelOld6, f[4]);
            const uint32_t sum4 = bozo::fadd(ctx, burningManSkelNew4, product12);
            const uint32_t sum5 = bozo::fadd(ctx, burningManSkelOld4, product11);
            const uint32_t sum6 = bozo::fadd(ctx, burningManSkelNew2, product10);
            as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointY = sum3;
            const uint32_t difference9 = bozo::fsub(ctx, product4, f2Value);
            as<ParticleEmitFromBurningManFrame>(call.sp())->newPointY = sum4;
            as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointZ = sum5;
            as<ParticleEmitFromBurningManFrame>(call.sp())->newPointZ = sum6;
            as<FVector>(call.reg(s5))->x = std::bit_cast<float>(static_cast<uint32_t>(difference9));
            const uint32_t oldPointY = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointY;
            const uint32_t newPointY = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointY;
            const uint32_t f2Value2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s6))->y);
            const uint32_t difference10 = bozo::fsub(ctx, newPointY, oldPointY);
            const uint32_t product5 = bozo::fmul(ctx, difference10, f[13]);
            const uint32_t difference11 = bozo::fsub(ctx, product5, f2Value2);
            as<FVector>(call.reg(s5))->y = std::bit_cast<float>(static_cast<uint32_t>(difference11));
            const uint32_t oldPointZ = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointZ;
            const uint32_t newPointZ = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointZ;
            const uint32_t f2Value3 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s6))->z);
            const uint32_t difference12 = bozo::fsub(ctx, newPointZ, oldPointZ);
            const uint32_t product6 = bozo::fmul(ctx, difference12, f[13]);
            const uint32_t difference13 = bozo::fsub(ctx, product6, f2Value3);
            as<FVector>(call.reg(s5))->z = std::bit_cast<float>(static_cast<uint32_t>(difference13));
            f[8] = sum3;
            f[10] = sum4;
            f[11] = sum5;
            f[12] = sum6;
        }
        const uint32_t s5Value2 = call.reg(s5) + 0x10;
        {
            const uint32_t oldPointX = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointX;
            const uint32_t newPointX = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointX;
            const uint32_t difference14 = bozo::fsub(ctx, newPointX, oldPointX);
            const uint32_t product7 = bozo::fmul(ctx, difference14, f[20]);
            const uint32_t sum7 = bozo::fadd(ctx, oldPointX, product7);
            as<FVector>(call.reg(s2))->x = std::bit_cast<float>(static_cast<uint32_t>(sum7));
            const uint32_t oldPointY2 = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointY;
            const uint32_t newPointY2 = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointY;
            const uint32_t difference15 = bozo::fsub(ctx, newPointY2, oldPointY2);
            const uint32_t product8 = bozo::fmul(ctx, difference15, f[20]);
            const uint32_t sum8 = bozo::fadd(ctx, oldPointY2, product8);
            as<FVector>(call.reg(s2))->y = std::bit_cast<float>(static_cast<uint32_t>(sum8));
            const uint32_t oldPointZ2 = as<ParticleEmitFromBurningManFrame>(call.sp())->oldPointZ;
            const uint32_t newPointZ2 = as<ParticleEmitFromBurningManFrame>(call.sp())->newPointZ;
            as<FxParticleAge>(fxParticleAge)->ticks = 0;
            const uint32_t difference16 = bozo::fsub(ctx, newPointZ2, oldPointZ2);
            const uint32_t product9 = bozo::fmul(ctx, difference16, f[20]);
            const uint32_t sum9 = bozo::fadd(ctx, f[20], f[22]);
            const uint32_t sum10 = bozo::fadd(ctx, oldPointZ2, product9);
            as<FVector>(call.reg(s2))->z = std::bit_cast<float>(static_cast<uint32_t>(sum10));
            const uint32_t sizeMin = as<Fx>(call.reg(s4))->sizeMin;
            as<FVector>(call.reg(s2))->w = std::bit_cast<float>(static_cast<uint32_t>(sizeMin));
            f[0] = sizeMin;
            f[1] = sum10;
            f[2] = sum8;
            f[20] = sum9;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, fxParticleAge);
        call.leave64(v1, v1Value5);
        call.leave64(a0, seed3);
        call.leave64(a1, 0x41c64e6dull);
        call.leave(a2, a2Value3);
        call.leave(a3, a3Value2);
        call.leave(t0, t0Value);
        call.leave64(t1, seed3);
        call.leave(s3, s3Value2);
        index = call.reg(s3);
        call.leave(s5, s5Value2);
    }
    if (call.callGuest(8, kMuldi3, kByteRandom)) return;
byteRandom:
    {
        const uint64_t seed4 = call.reg64(v0) + 0x3039ull;
        const uint64_t v1Value6 = seed4 >> 16;
        sdata->seed = seed4;
        const uint64_t v1Value7 = v1Value6 & 0x3ull;
        const uint64_t randomBits = v1Value7 & 0xffull;
        element<&Fx::randomBits>(call.reg(s0)) = static_cast<uint32_t>(randomBits);
        const uint32_t count2 = as<Fx>(call.reg(s4))->count;
        v0Value7 = static_cast<int64_t>(call.reg64(s3)) < static_cast<int64_t>(wide(count2));
        const uint32_t s2Value2 = call.reg(s2) + 0x10;
        call.leave(v0, v0Value7);
        call.leave64(v1, randomBits);
        call.leave(s2, s2Value2);
    }
    if (wide(v0Value7) != 0)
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
        difference18 = bozo::fsub(ctx, burningManSkelNew11, 0x40c00000u);
        const uint64_t savedFp = as<ParticleEmitFromBurningManFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS6;
        as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(difference18));
        const uint64_t savedS5 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS5;
        burningManSkelNew12 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc4);
        const uint64_t savedS4 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS4;
        difference19 = bozo::fsub(ctx, burningManSkelNew12, 0x40c00000u);
        const uint64_t savedS3 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS1;
        as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(difference19));
        const uint64_t savedS0 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedS0;
        {
            const uint32_t burningManSkelNew6 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc8);
            const uint32_t savedF22 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedF22;
            const uint32_t difference17 = bozo::fsub(ctx, burningManSkelNew6, 0x40c00000u);
            const uint32_t savedF21 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedF21;
            const uint32_t savedF20 = as<ParticleEmitFromBurningManFrame>(call.sp())->savedF20;
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(difference17));
            f[20] = savedF20;
            f[21] = savedF21;
            f[22] = savedF22;
        }
        const uint32_t fVector2 = as<ParticleEmitFromBurningManFrame>(call.sp())->maxOut;
        {
             // type: fVector2 FVector
            const uint32_t burningManSkelNew7 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc0);
            const uint32_t sum11 = bozo::fadd(ctx, burningManSkelNew7, 0x40c00000u);
            as<FVector>(fVector2)->x = std::bit_cast<float>(static_cast<uint32_t>(sum11));
            const uint32_t burningManSkelNew8 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc4);
            const uint32_t sum12 = bozo::fadd(ctx, burningManSkelNew8, 0x40c00000u);
            as<FVector>(fVector2)->y = std::bit_cast<float>(static_cast<uint32_t>(sum12));
            const uint32_t burningManSkelNew9 = element<&GameBss::burningManSkelNew>(sym::burningManSkelNew.address + 0xc8);
            const uint32_t sum13 = bozo::fadd(ctx, burningManSkelNew9, 0x40c00000u);
            as<FVector>(fVector2)->z = std::bit_cast<float>(static_cast<uint32_t>(sum13));
            f[0] = sum12;
            f[1] = sum13;
        }
        call.leave(at, 0x40c00000);
        call.leave(v0, sym::burningManSkelNew.address);
        call.leave(v1, fVector2);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        bone = call.reg(s1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        index = call.reg(s3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xf0);
    return;
}
TMB_RESUMES(0x1e3960, 0x1e39f0u, 0x1e3a00u, 0x1e3a4cu, 0x1e3c08u);

// int particleElectricArc(_fvector *from, _fvector *to, uint colour0, uint colour1, float radius, float size,
// float spread, float f15, int count, uint seed, uint life): takes a free effect slot (fxInactiveTop, -1 returned
// when none; unlinked from fxList's 12-byte entries and pushed on fxActiveTop as in particleFlatArcs) and makes it an
// electric arc (+0x2e40 = 6) of count point pairs: +0x2e48 = 12, +0x2e4c = 2, +0x2e58 = 0x48, +0x2e2a = life
// (halfword), +0x2d98 = size, +0x2d8c = f15, +0x2e70 = count, +0x2e10 = +0x2e5c = 0. dir = to - from
// (mathfSubVector into sp), len = mathfNormalize(dir), the matrix sp+0x20 from utilGenerateMatrixFromZvector(dir).
// When (double)spread < 0.067 (__fptodp, __dpcmp with the double at 0x4f3198) the position +0x2c80 is the middle of
// from and to with +0x2c8c = len / 2, else from with +0x2c8c = len. The point list +0x2e60 (16-aligned after the
// particle + 0xc): per pair a direction in a cone from the seed's own generator (seed = seed * 0x41c64e6d + 0x3039,
// bits >> 9 under an exponent): z = 1 + spread * ([2, 4) - 4), r = sqrt(1 - z * z) (sqrtf on a NaN), angle = ([1, 2)
// - 1.5) * 2pi (0x4fa704), (sinf * r, cosf * r, z, 1) at sp+0x10 turned by the matrix (0x1da298) into sp; the first
// point is from + that * radius (radius above 0, else from), the second from + that * len; both get +0xc = a random
// [1, 2). Then electricArcPacketBuild(particle, 0, &colours (sp+0x60)). Returns the slot.
// s6 from, s3 the particle, s1 the point, s7 the pair, s4 the seed, s0 / s5 / s2 the generator's constants,
// fp the [1, 2) random's bits, f24 len, f25 radius, f26 spread, f21 r, f22 z, f20 the angle (then +0xc), f23 1.0;
// sp+0x70 count, sp+0x74 the slot, sp+0x78 the matrix, sp+0x7c the cone vector, sp+0x80 the colours.
TMB_ROUTINE(0x1e74c0, "particleElectricArc__FP8_fvectorT0UiUiffffiUiUi", calls, none)
{
    uint32_t x;
    uint32_t x2;
    uint32_t lightningStart_805;
    uint32_t c6_28319;
    uint32_t coneX2;
    uint32_t coneY;
    uint32_t fxActiveTop;
    uint32_t effectSlot3;
    uint64_t a0Value;
    uint64_t a1Value;
    uint64_t colour02;
    uint64_t colour1;
    uint32_t t0Value;
    uint32_t t3Value;
    uint32_t fxInactiveTop;
    uint32_t fxList2;
    uint32_t pairCount2;
    uint64_t s0Value2;
    uint32_t s4Value;
    uint32_t v0Value15;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilGenerateMatrixFromZvector = 0x1df9d8, kElectricArcPacketBuild = 0x1e22f0, kCosf = 0x2138b0, kSinf = 0x213aa0, kSqrtf = 0x2142d0, kDpcmp = 0x218540, kFptodp = 0x219b38, kDirection = 0x1e7618, kLength = 0x1e7624, kMatrixMade = 0x1e763c, kSpreadDouble = 0x1e7644, kSpreadCompared = 0x1e7654, kRadiusSqrtf = 0x1e777c, kSine = 0x1e77b8, kCosine = 0x1e77c8, kTurned = 0x1e77e8, kInnerScaled = 0x1e780c, kInnerPlaced = 0x1e781c, kInnerSet = 0x1e7830, kOuterScaled = 0x1e7850, kOuterPlaced = 0x1e7860, kBuilt = 0x1e7894, kPair = 0x1e7700
    };
    uint32_t particle = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t seed = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t fVector = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        a0Value = call.reg64(a0);
        colour02 = call.reg64(a2);
        as<ParticleElectricArcFrame>(call.sp())->savedF26 = f[26];
        a1Value = call.reg64(a1);
        as<ParticleElectricArcFrame>(call.sp())->savedF25 = f[25];
        f[26] = f[14];
        f[25] = f[12];
        const uint64_t t1Value = call.reg64(t1);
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
        call.leave64(s0, a1Value);
        call.leave64(s4, t1Value);
        seed = call.reg(s4);
        call.leave64(s6, a0Value);
    }
    if (wide(fxInactiveTop) != 0xffffffffffffffffull)
    {
        call.leave(t4, 0xc);
        call.leave(v1, 0x740000);
        call.leave64(a2, bozo::mult(ctx->hi, ctx->lo, fxInactiveTop, 0xcu));
        {
            t0Value = 0x740000u + 0x2f80;
            // fxList;
            const uint32_t v0Value = t0Value + 8;
            t3Value = call.reg(a2) + v0Value;
            fxList2 = element<&GameBss::fxList>(t3Value);
            sdata->fxInactiveTop = fxList2;
            call.leave(v0, fxList2);
            call.leave(t0, t0Value);
            call.leave(t3, t3Value);
        }
        if (wide(fxList2) != 0xffffffffffffffffull)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, fxList2, 0xcu));
            {
                const uint32_t t1Value2 = t0Value + 4;
                const uint32_t v0Value2 = call.reg(v0) + t1Value2;
                element<&GameBss::fxList>(v0Value2) = 0xffffffffu;
                call.leave(v0, v0Value2);
                call.leave(t1, t1Value2);
            }
        }
        else
        {
            call.leave(t1, t0Value + 4);
        }
        fxActiveTop = sdata->fxActiveTop;
        call.leave(v0, fxActiveTop);
        call.move(a1, v0);
        if (wide(fxActiveTop) != 0xffffffffffffffffull)
        {
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxActiveTop, 0xcu));
            {
                const uint32_t v0Value3 = call.reg(v1) + call.reg(t1);
                const uint32_t effectSlot = as<ParticleElectricArcFrame>(call.sp())->effectSlot;
                element<&GameBss::fxList>(v0Value3) = effectSlot;
            }
        }
        effectSlot3 = as<ParticleElectricArcFrame>(call.sp())->effectSlot;
        call.leave(v0, effectSlot3);
        call.leave(a0, 0x2e80);
        element<&GameBss::fxList>(t3Value) = call.reg(a1);
        call.leave(v1, 0x680000);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, effectSlot3, 0x2e80u));
        {
            // fx;
            const uint32_t v0Value4 = call.reg(a2) + call.reg(t1);
            element<&GameBss::fxList>(v0Value4) = 0xffffffffu;
            const uint32_t a2Value2 = call.reg(a2) + t0Value;
            element<&GameBss::fxList>(a2Value2) = 1u;
            const uint32_t fx3 = call.reg(a0) + sym::fx.address;
            as<Fx>(fx3)->kind = 6u;
            as<Fx>(fx3)->texture = 0xcu;
            const uint64_t a0Value2 = call.reg64(sp);
            as<Fx>(fx3)->alpha = 0x48u;
            const uint64_t s0Value = a1Value;
            as<Fx>(fx3)->lifetime = call.reg(t2);
            const uint64_t s6Value = a0Value;
            as<Fx>(fx3)->sizeMin = f[13];
            as<Fx>(fx3)->zScale = f[15];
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
            call.leave64(a0, a0Value2);
            call.leave64(a1, s0Value);
            call.leave64(a2, s6Value);
            call.leave(a3, 0x48);
            call.leave(s3, fx3);
            particle = call.reg(s3);
        }
        if (call.callGuest(8, kMathfSubVector, kDirection)) return;
    direction:
        call.move(a0, sp);
        call.move(a1, sp);
        if (call.callGuest(8, kMathfNormalize, kLength)) return;
    length:
        {
            const uint32_t matrixPtr = call.sp() + offsetof(ParticleElectricArcFrame, arcMatrix);
            f[24] = f[0];
            as<ParticleElectricArcFrame>(call.sp())->matrixPtr = matrixPtr;
            const uint64_t a1Value2 = call.reg64(sp);
            call.leave(v1, matrixPtr);
            call.leave(a0, matrixPtr);
            call.leave64(a1, a1Value2);
        }
        if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
    matrixMade:
        f[12] = f[26];
        if (call.callGuest(8, kFptodp, kSpreadDouble)) return;
    spreadDouble:
        {
            const uint64_t dblArcSpread0067 = fieldAt<&GameConst::dblArcSpread0067>(0x4f0000u + 0x3198);
            const uint64_t v0Value5 = call.reg64(v0);
            call.leave(at, 0x4f0000);
            call.leave64(a0, v0Value5);
            call.leave64(a1, dblArcSpread0067);
        }
        if (call.callGuest(8, kDpcmp, kSpreadCompared)) return;
    spreadCompared:
        if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        {
            f[0] = element<&GameBss::lightningStart_805>(call.reg(s6));
            goto atFrom;
        }
        x = as<HealthStand>(call.reg(s0))->x;
        x2 = as<HealthStand>(call.reg(s6))->x;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t half = 0x3f000000u;
            const uint32_t sum = bozo::fadd(ctx, x2, x);
            const uint32_t product = bozo::fmul(ctx, f[24], half);
            const uint32_t product2 = bozo::fmul(ctx, sum, half);
            as<Fx>(particle)->centerX = product2;
            const uint32_t y = as<HealthStand>(call.reg(s0))->y;
            const uint32_t y2 = as<HealthStand>(call.reg(s6))->y;
            const uint32_t sum2 = bozo::fadd(ctx, y2, y);
            const uint32_t product3 = bozo::fmul(ctx, sum2, half);
            as<Fx>(particle)->centerY = product3;
            const uint32_t z = as<HealthStand>(call.reg(s0))->z;
            const uint32_t z2 = as<HealthStand>(call.reg(s6))->z;
            as<Fx>(particle)->radius = product;
            const uint32_t sum3 = bozo::fadd(ctx, z2, z);
            const uint32_t product4 = bozo::fmul(ctx, sum3, half);
            f[0] = product4;
            f[1] = z;
            f[2] = half;
            f[3] = product;
        }
        goto positioned;
    }
    call.leave(v0, 0xffffffff);
    goto done;
atFrom:
    as<Fx>(particle)->centerX = f[0];
    lightningStart_805 = element<&GameBss::lightningStart_805>(call.reg(s6) + 0x4);
    f[1] = lightningStart_805;
    as<Fx>(particle)->centerY = lightningStart_805;
    f[0] = element<&GameBss::lightningStart_805>(call.reg(s6) + 0x8);
    as<Fx>(particle)->radius = f[24];
positioned:
    {
        {
            as<Fx>(particle)->centerZ = f[0];
            const uint32_t v0Value6 = particle + 0xc;
            const uint64_t fx2 = wide(v0Value6) & 0xfffffffffffffff0ull;
            // type: fx2 Fx
            const uint32_t positions = static_cast<uint32_t>(fx2) + 0x10;
            as<Fx>(particle)->positions = positions;
            pairCount2 = as<ParticleElectricArcFrame>(call.sp())->pairCount;
            const uint32_t v0Value17 = pairCount2;
            fVector = positions;
            call.leave(v0, v0Value17);
            call.leave64(v1, 0xfffffffffffffff0ull);
            call.leave(s1, positions);
            call.leave(s7, 0);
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
        s0Value2 = 0x41c60000ull | 0x4e6dull;
        call.leave(a0, 0x40000000);
        call.leave64(s0, s0Value2);
        call.leave(s5, 0x3f800000);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, seed, static_cast<uint32_t>(s0Value2)));
    {
        f[23] = 0x3f800000u;
        s4Value = call.reg(v0) + 0x3039;
        call.leave(at, 0x3f800000);
        call.leave(s2, 0x7f0000);
        call.leave(s4, s4Value);
        seed = call.reg(s4);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, s4Value, static_cast<uint32_t>(s0Value2)));
    {
        const uint32_t v0Value9 = s4Value >> 9;
        const uint64_t fpValue = wide(v0Value9) | 0x3f800000ull;
        const uint32_t s4Value2 = call.reg(v1) + 0x3039;
        const uint32_t v0Value10 = s4Value2 >> 9;
        const uint64_t v0Value11 = wide(v0Value10) | 0x40000000ull;
        {
            const uint32_t f0Value = static_cast<uint32_t>(v0Value11);
            const uint32_t difference = bozo::fsub(ctx, f0Value, 0x40800000u);
            const uint32_t product5 = bozo::fmul(ctx, difference, f[26]);
            const uint32_t sum4 = bozo::fadd(ctx, product5, 0x3f800000u);
            const uint32_t product6 = bozo::fmul(ctx, sum4, sum4);
            const uint32_t difference2 = bozo::fsub(ctx, 0x3f800000u, product6);
            const uint32_t root = bozo::fsqrt(ctx, difference2);
            f[0] = product5;
            f[1] = product6;
            f[12] = difference2;
            f[21] = root;
            f[22] = sum4;
        }
        call.leave64(v0, v0Value11);
        call.leave(s4, s4Value2);
        seed = call.reg(s4);
        call.leave64(fp, fpValue);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[21]));
    call.leave64(s2, 0x7f0000ull | 0xffffull);
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kRadiusSqrtf)) return;
    radiusSqrtf:
        f[21] = f[0];
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, seed, call.reg(s0)));
    {
        f[0] = 0x3fc00000u;
        c6_28319 = call.read<uint32_t>(0x4fa704); // 6.28319f
        f[1] = c6_28319;
        const uint32_t s4Value3 = call.reg(v1) + 0x3039;
        const uint32_t v0Value12 = s4Value3 >> 9;
        const uint64_t v0Value13 = wide(v0Value12) & call.reg64(s2);
        const uint64_t v0Value14 = v0Value13 | call.reg64(s5);
        {
            const uint32_t f20Value = static_cast<uint32_t>(v0Value14);
            const uint32_t difference3 = bozo::fsub(ctx, f20Value, 0x3fc00000u);
            const uint32_t product7 = bozo::fmul(ctx, difference3, c6_28319);
            f[12] = product7;
            f[20] = product7;
        }
        call.leave(at, 0x3fc00000);
        call.leave64(v0, v0Value14);
        call.leave(s4, s4Value3);
        seed = call.reg(s4);
    }
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    coneX2 = bozo::fmul(ctx, f[0], f[21]);
    f[0] = coneX2;
    f[12] = f[20];
    as<ParticleElectricArcFrame>(call.sp())->coneX = coneX2;
    if (call.callGuest(8, kCosf, kCosine)) return;
cosine:
    coneY = bozo::fmul(ctx, f[0], f[21]);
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
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[25]));
    call.move(a1, sp);
    if (bozo::fcond(ctx))
    {
        call.move(a0, s1);
        f[12] = f[25];
        if (call.callGuest(8, kMathfScaleVector, kInnerScaled)) return;
    innerScaled:
        call.move(a0, s1);
        call.move(a1, s1);
        call.move(a2, s6);
        if (call.callGuest(8, kMathfAddVector, kInnerPlaced)) return;
    innerPlaced:
         goto innerSet;
    }
    call.move(a0, s1);
    call.move(a1, s6);
    if (call.callGuest(8, kMathfCopyVector, kInnerSet)) return;
innerSet:
    {
        f[20] = call.reg(fp);
        const uint64_t a1Value3 = call.reg64(sp);
        f[12] = f[24];
        const uint32_t s7Value = call.reg(s7) + 1;
        // type: s1 FVector
        call.write<uint32_t>(fVector + 0xc, f[20]);
        const uint32_t out = fVector + 0x10;
        fVector = out;
        call.leave(a0, out);
        call.leave64(a1, a1Value3);
        call.leave(s1, out);
        call.leave(s7, s7Value);
    }
    if (call.callGuest(8, kMathfScaleVector, kOuterScaled)) return;
outerScaled:
    call.move(a0, s1);
    call.move(a1, s1);
    call.move(a2, s6);
    if (call.callGuest(8, kMathfAddVector, kOuterPlaced)) return;
outerPlaced:
    // type: s1 FVector
    {
        {
            call.write<uint32_t>(fVector + 0xc, f[20]);
            const uint32_t pairCount3 = as<ParticleElectricArcFrame>(call.sp())->pairCount;
            v0Value15 = static_cast<int64_t>(call.reg64(s7)) < static_cast<int64_t>(wide(pairCount3));
            const uint32_t s1Value = fVector + 0x10;
            const uint32_t v0Value18 = v0Value15;
            fVector = s1Value;
            call.leave(v0, v0Value18);
            call.leave(v1, pairCount3);
            call.leave(s1, s1Value);
        }
    }
    if (wide(v0Value15) != 0)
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
    call.move(a0, s3);
    call.leave(a1, 0);
    if (call.callGuest(8, kElectricArcPacketBuild, kBuilt)) return;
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
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        particle = call.reg(s3);
        call.leave64(s4, savedS4);
        seed = call.reg(s4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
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
    uint32_t asFloat2;
    uint32_t growRate;
    uint32_t c0_0244444;
    uint32_t zAxisX;
    uint32_t zAxisY;
    uint32_t colorCycle;
    uint64_t lo;
    uint32_t fxDec;
    uint32_t fxE28;
    uint32_t flags7;
    uint32_t kind;
    uint32_t a2Value;
    uint32_t frameMask;
    uint32_t fxD76;
    uint64_t v0Value7;
    uint32_t v1Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kUtilGenerateMatrixFromZvector = 0x1df9d8, kParticleInitFx = 0x1e5ce8, kParticlePostInitFx = 0x1e64a0, kCosf = 0x2138b0, kSinf = 0x213aa0, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kSlotTaken = 0x1e69d4, kSpinDouble = 0x1e6adc, kSpinScaled = 0x1e6aec, kSpinFloat = 0x1e6af4, kStartFromEmitter = 0x1e6cc4, kStartAtPos = 0x1e6ce0, kSinE28 = 0x1e6cfc, kCosE28 = 0x1e6d08, kSinE24 = 0x1e6d14, kCosE24 = 0x1e6d24, kMatrixMade = 0x1e6d38, kPostInit = 0x1e6d68
    };
    uint32_t particle = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t slot = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t hierParticleEmitterSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(static_cast<uint32_t>(hierParticleEmitter))->scale);
        call.leave(at, 0x3f800000);
        call.leave64(s2, hierParticleEmitter);
        hierParticleEmitterSaved = call.reg(s2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], 0u));
    call.move(s5, a0);
    if (!bozo::fcond(ctx))
    {
        f[12] = f[0];
    }
    call.leave(a0, as<HierParticleEmitter>(hierParticleEmitterSaved)->particleType);
    if (call.callGuest(8, kParticleInitFx, kSlotTaken)) return;
slotTaken:
    call.move(s4, v0);
    slot = call.reg(s4);
    call.leave(v0, 0xffffffff);
    call.leave(a0, call.read<uint32_t>(sym::numEmitNodes));
    if (call.reg64(s4) == 0xffffffffffffffffull)
        goto done;
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 128);
    call.leave(v1, call.reg(a0) << 2);
    if (call.reg64(v0) != 0)
    {
        // EmitterNodeList;
        const uint32_t a0Value = call.reg(a0) + 1;
        const uint32_t v1Value = call.reg(v1) + sym::EmitterNodeList.address;
        call.write<uint32_t>(sym::numEmitNodes, a0Value);
        element<&GameBss::emitterNodeList>(v1Value) = hierParticleEmitterSaved;
        call.leave(v0, sym::EmitterNodeList.address);
        call.leave(a0, a0Value);
    }
    call.leave(v1, 0x2e80);
    f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxD8c);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, slot, 0x2e80u));
    {
        // fx;
        fxD76 = as<HierParticleEmitter>(hierParticleEmitterSaved)->fxD76;
        call.leave(v0, sym::fx.address);
        call.leave(a0, fxD76);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    call.leave(s1, call.reg(v1) + call.reg(v0));
    particle = call.reg(s1);
    as<Fx>(particle)->life = fxD76;
    if (bozo::fcond(ctx))
    {
        as<Fx>(particle)->zScale = f[0];
    }
    colorCycle = as<HierParticleEmitter>(hierParticleEmitterSaved)->colorCycle;
    call.leave(v0, colorCycle);
    call.leave(a1, 0xfe);
    if (wide(colorCycle) != 0)
    {
        {
            const uint32_t colorCycleHalf = as<HierParticleEmitter>(hierParticleEmitterSaved)->colorCycleHalf;
            const uint32_t colorCount = as<Fx>(particle)->colorCount;
            const uint32_t v0Value = colorCycleHalf << 16;
            frameMask = as<Fx>(particle)->frameMask;
            const uint32_t v1Value2 = colorCount - 0x1;
            a2Value = static_cast<uint32_t>(static_cast<int32_t>(v0Value) >> 16);
            v1Value3 = v1Value2 << 12;
            as<Fx>(particle)->lifetime = colorCycleHalf;
            call.leave(v0, v0Value);
            call.leave(v1, v1Value3);
            call.leave(a0, colorCycleHalf);
            call.leave(a2, a2Value);
            call.leave(a3, frameMask);
            call.leave(t0, 1);
        }
        bozo::divu(ctx->hi, ctx->lo, v1Value3, a2Value);
        call.leave(a1, 0xfeull < wide(frameMask));
        if (wide(a2Value) == 0)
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
                    if (wide(a2Value) == 0)
                    {
                        ctx->pc = 0x1e6aa8;
                        bozo_break(rdram, ctx, rt, 0x7);
                    }
                    bozo::div(ctx->hi, ctx->lo, call.reg(v0), a2Value);
                    call.leave64(v0, ctx->lo);
                }
            }
        }
        as<Fx>(particle)->frameStep = call.reg(v0);
    }
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDc4);
    f[20] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], 0u));
    if (bozo::fcond(ctx))
    {
        f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDcc);
    }
    else
    {
         if (call.callGuest(8, kFptodp, kSpinDouble)) return;
    spinDouble:
        {
            const uint64_t a1Value2 = call.read<uint64_t>(0x4f0000u + 0x3168);
            const uint64_t v0Value2 = call.reg64(v0);
            call.leave(at, 0x4f0000);
            call.leave64(a0, v0Value2);
            call.leave64(a1, a1Value2);
        }
        if (call.callGuest(8, kDpmul, kSpinScaled)) return;
    spinScaled:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kSpinFloat)) return;
    spinFloat:
        as<Fx>(particle)->gravity = f[0];
        f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxDcc);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
    if (bozo::fcond(ctx))
    {
        as<Fx>(particle)->drag = f[0];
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
            asFloat2 = bozo::ps2f::fromInt(fxDec);
            f[1] = asFloat2;
            call.leave(at, 0x3f800000); // 1.0f
            {
                const uint32_t one = 0x3f800000u;
                const uint32_t quotient = bozo::fdiv(ctx, one, asFloat2);
                as<Fx>(particle)->dragRampInverse = quotient;
                f[0] = quotient;
            }
        }
        else
        {
            as<Fx>(particle)->dragRampInverse = f[20];
        }
        f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->fxE20);
    }
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[0]));
    if (bozo::fcond(ctx))
    {
        as<Fx>(particle)->growBase = f[0];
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
            const uint32_t v0Value3 = lifetime << 16;
            const uint32_t v0Value4 = static_cast<uint32_t>(static_cast<int32_t>(v0Value3) >> 17);
            const uint32_t v0Value5 = call.reg(a0) + v0Value4;
            const uint64_t flags5 = wide(flags7) | 0x4ull;
            {
                const uint32_t f0Value = v0Value5;
                const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
                as<Fx>(particle)->flags = static_cast<uint32_t>(flags5);
                const uint32_t quotient2 = bozo::fdiv(ctx, 0x3f800000u, asFloat);
                as<Fx>(particle)->fadeStep = quotient2;
                f[0] = asFloat;
                f[1] = quotient2;
            }
            call.leave(at, 0x3f800000);
            call.leave(v0, v0Value5);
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
    f[0] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->speed);
    f[3] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[0]));
    if (!bozo::fcond(ctx))
    {
        f[1] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->spread);
    }
    else
    {
        c0_0244444 = call.read<uint32_t>(0x4fa6f8); // 0.0244444f
        f[2] = c0_0244444;
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t half = 0x3f000000u;
            const uint32_t product = bozo::fmul(ctx, f[0], c0_0244444);
            const uint32_t product2 = bozo::fmul(ctx, product, half);
            as<Fx>(particle)->speedMin = product2;
            const uint32_t f1Value2 = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->speed);
            const uint32_t product3 = bozo::fmul(ctx, f1Value2, c0_0244444);
            as<Fx>(particle)->speedMax = product3;
            const uint32_t f1Value3 = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->spread);
            f[0] = product2;
            f[1] = f1Value3;
        }
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    if (!bozo::fcond(ctx))
    {
        f[1] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->rate);
    }
    else
    {
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t half2 = 0x3f000000u;
            const uint32_t product4 = bozo::fmul(ctx, f[1], half2);
            as<Fx>(particle)->directionLength = product4;
            const uint32_t f1Value4 = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->rate);
            f[0] = product4;
            f[1] = f1Value4;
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
            const uint32_t c0_0166667 = call.read<uint32_t>(0x4fa6fc); // 0.0166667f
            const uint32_t product5 = bozo::fmul(ctx, f[1], c0_0166667);
            as<Fx>(particle)->emitRate = product5;
            f[0] = product5;
        }
    }
    call.leave64(v0, as<HierParticleEmitter>(hierParticleEmitterSaved)->flags);
checkE58:
    {
        const uint64_t v1Value7 = 0x8000ull << 17;
        v0Value7 = call.reg64(v0) & v1Value7;
        call.leave64(v1, v1Value7);
    }
    {
        const bool c = v0Value7 == 0;
        call.leave(v0, hierParticleEmitterSaved + 0xa0);
        if (c)
            goto fromPos;
    }
    {
        const uint32_t attachMatrix = hierParticleEmitterSaved + 0x60;
        const uint32_t s3Value = particle + 0x2cf0;
        as<Fx>(particle)->attachAt = call.reg(v0);
        as<Fx>(particle)->attachMatrix = attachMatrix;
        const uint32_t a1Value3 = hierParticleEmitterSaved + 0x10;
        call.leave(v1, attachMatrix);
        call.leave(a0, s3Value);
        call.leave(a1, a1Value3);
        call.leave(s3, s3Value);
    }
    if (call.callGuest(8, kMathfCopyVector, kStartFromEmitter)) return;
startFromEmitter:
    {
        const uint32_t flags = as<Fx>(particle)->flags;
        const uint64_t v0Value8 = wide(flags) | 0x40ull;
        call.leave64(v0, v0Value8);
    }
    goto orient;
fromPos:
    call.leave(s3, particle + 0x2cf0);
    call.move(a1, s5);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfCopyVector, kStartAtPos)) return;
startAtPos:
    {
        const uint32_t flags2 = as<Fx>(particle)->flags;
        const uint64_t v0Value9 = wide(flags2) | 0x20ull;
        call.leave64(v0, v0Value9);
    }
orient:
    as<Fx>(particle)->flags = call.reg(v0);
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->pitch);
    call.leave(s0, particle + 0x2d10);
    as<Fx>(particle)->offset = call.reg(s3);
    if (call.callGuest(8, kSinf, kSinE28)) return;
sinE28:
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->pitch);
    as<ParticleCreateModeledFxFrame>(call.sp())->zAxisZ = f[0];
    if (call.callGuest(8, kCosf, kCosE28)) return;
cosE28:
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->heading);
    f[20] = f[0];
    if (call.callGuest(8, kSinf, kSinE24)) return;
sinE24:
    zAxisX = bozo::fmul(ctx, f[20], f[0]);
    f[0] = zAxisX;
    f[12] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->heading);
    as<ParticleCreateModeledFxFrame>(call.sp())->zAxisX = zAxisX;
    if (call.callGuest(8, kCosf, kCosE24)) return;
cosE24:
    zAxisY = bozo::fmul(ctx, f[20], f[0]);
    f[20] = zAxisY;
    call.move(a0, s0);
    call.move(a1, sp);
    as<ParticleCreateModeledFxFrame>(call.sp())->zAxisY = zAxisY;
    if (call.callGuest(8, kUtilGenerateMatrixFromZvector, kMatrixMade)) return;
matrixMade:
    f[1] = std::bit_cast<uint32_t>(as<HierParticleEmitter>(hierParticleEmitterSaved)->scale);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], 0u));
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = 0x3f800000u;
    as<Fx>(particle)->orientation = call.reg(s0);
    if (!bozo::fcond(ctx))
    {
        f[12] = f[1];
    }
    call.move(a0, s5);
    call.move(a1, s1);
    if (call.callGuest(8, kParticlePostInitFx, kPostInit)) return;
postInit:
    {
        const uint32_t flags3 = as<Fx>(particle)->flags;
        const uint64_t s4Value = call.reg64(s4);
        const uint64_t flags4 = wide(flags3) & 0xfffffffffffffeffull;
        as<Fx>(particle)->flags = static_cast<uint32_t>(flags4);
        call.leave64(v0, s4Value);
        call.leave64(v1, 0xfffffffffffffeffull);
        call.leave64(a0, flags4);
    }
done:
    call.leave64(ra, as<ParticleCreateModeledFxFrame>(call.sp())->savedRa);
    call.leave64(s5, as<ParticleCreateModeledFxFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleCreateModeledFxFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleCreateModeledFxFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleCreateModeledFxFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleCreateModeledFxFrame>(call.sp())->savedS1);
    call.leave64(s0, as<ParticleCreateModeledFxFrame>(call.sp())->savedS0);
    f[20] = as<ParticleCreateModeledFxFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1e6980, 0x1e69d4u, 0x1e6adcu, 0x1e6aecu, 0x1e6af4u, 0x1e6cc4u, 0x1e6ce0u, 0x1e6cfcu, 0x1e6d08u, 0x1e6d14u, 0x1e6d24u, 0x1e6d38u, 0x1e6d68u);

// void emitterMove(_ParticleType *p): moves the type's emitter (e = p + 0x2c90; nothing while its halfword +0xe4 is
// 2 or more) by the fields of the last frame (n, timerGetFieldsLastFrame). Kind e+0x12c 0x15: utilScaleFlame(p,
// sqrt(1 - p+0x2db0) * p+0x2de8) (sqrtf when fsqrt gives a NaN). Kind 0x20, with s the same value: e+0xe8 and e+0xf8 =
// EmitterInfo +0x808 / +0x818 times s * 0.7 + 0.3, +0x2de0 = p + 0x2dd0, +0x2dd0 / +0x2dd4 = smokeWind x / y, +0x2dd8
// = FieldInfo+0xa18 * (s * 0.9 + 0.1), the start +0x2cf0 = the parent's (+0x2e78) +0x2d80 (mathfCopyVector), e+0x68
// -= 2. With a parent: once its life +0x2d76 is not above 0, e+0xe6 = 0 and e+0xe0 gets 4 and loses 0x100; that's
// all. Without one, n times: with flag 0x800 (e+0xe0) the velocity e+0x70 is damped by max(1 / (1 + |v|^2 / 100),
// 0.875) (|v|^2 kept at e+0x7c); with 0x400 its z gets -0.00889 (in doubles: 0x4f3130); the velocities are summed at
// sp+0. With 0x400 the position e+0x60 += the sum. With 0x1000 / 0x2000 the ground under it: sp+0x10 = e+0x60 -
// FireOffset with z + 5, h = hdHatTest(sp+0x10, &normal (sp+0x20), 0) - 5; at or under ground (h <= 0): 0x2000 alone
// with |v|^2 under 0.001 loses 0x2000; both set: e+0xe0 = 0 and e+0xe6 = 0; 0x2000 (bounce): a sum going down
// (z under -1e-5) is reflected, sum = normal * (normal . sum) * -0.5 + (sum - that) * 0.75 (mathfDotProduct,
// mathfScaleVector, mathfSubVector, mathfAddVector) and e+0x68 -= h * 1.5, else e+0xe0 = 0 and e+0x68 -= h; 0x1000
// alone (stick): velocity zeroed, flags lose 0x1400, e+0x68 -= h.
// s0 p (later the step count, then sp+0x10 / sp+0x40), s2 e, s3 n (later the normal), s1 e+0x70 (later sp+0x30),
// f20 5.0 (later h).
TMB_ROUTINE(0x1e4cb8, "emitterMove__FP13_ParticleType", calls, none)
{
    uint32_t sum9;
    uint32_t sum10;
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
    uint64_t a0Value3;
    uint32_t flags3;
    uint32_t v0Value;
    uint64_t v0Value5;
    uint64_t v0Value7;
    uint64_t v0Value8;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kHdHatTest = 0x1cec90, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilScaleFlame = 0x1e4be0, kTimerGetFieldsLastFrame = 0x1f6a50, kSqrtf = 0x2142d0, kDpadd = 0x217f58, kDptofp = 0x2187e8, kFptodp = 0x219b38, kFields = 0x1e4cf4, kFlameSqrtf = 0x1e4d34, kFlameScaled = 0x1e4d44, kSmokeSqrtf = 0x1e4d80, kSmokeStart = 0x1e4e08, kFallDouble = 0x1e4ef8, kFallAdded = 0x1e4f08, kFallFloat = 0x1e4f10, kVelocityAdded = 0x1e4f28, kVelocityCopied = 0x1e4f38, kProbe = 0x1e4fac, kGround = 0x1e4fcc, kAlongNormal = 0x1e5080, kNormalPart = 0x1e5094, kTangentPart = 0x1e50a8, kNormalBounced = 0x1e50bc, kTangentDamped = 0x1e50d0, kBounced = 0x1e50e0, kField = 0x1e4e68
    };
    uint32_t fxSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t fx = static_cast<uint32_t>(a0Value) + 0x2c90;
        as<EmitterMoveFrame>(call.sp())->savedF20 = f[20];
        const uint64_t startDelay = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(fx - 0x2c90)->startDelay));
        v0Value = static_cast<int64_t>(startDelay) < 2;
        const uint64_t savedRa = as<EmitterMoveFrame>(call.sp())->savedRa;
        call.leave(v0, v0Value);
        call.leave64(s0, a0Value);
        call.leave(s2, fx);
        fxSaved = call.reg(s2);
        call.leave64(ra, savedRa);
    }
    if (wide(v0Value) == 0)
        goto done;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kFields)) return;
fields:
    call.move(s3, v0);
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
        const uint32_t one = 0x3f800000u;
        const uint32_t fade = as<Fx>(call.reg(s0))->fade;
        const uint32_t difference = bozo::fsub(ctx, one, fade);
        const uint32_t root = bozo::fsqrt(ctx, difference);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        f[0] = root;
        f[1] = fade;
        f[12] = difference;
    }
    if (bozo::fcond(ctx))
    {
        f[12] = as<Fx>(call.reg(s0))->bounceMax;
    }
    else
    {
         if (call.callGuest(8, kSqrtf, kFlameSqrtf)) return;
    flameSqrtf:
        f[12] = as<Fx>(call.reg(s0))->bounceMax;
    }
    call.move(a0, s0);
    f[12] = bozo::fmul(ctx, f[0], f[12]);
    if (call.callGuest(8, kUtilScaleFlame, kFlameScaled)) return;
flameScaled:
    call.leave(v0, as<Fx>(call.reg(s0))->parent);
    goto checkParent;
notFlame:
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, as<Fx>(call.reg(s0))->parent);
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t one2 = 0x3f800000u;
            const uint32_t fade2 = as<Fx>(call.reg(s0))->fade;
            const uint32_t difference2 = bozo::fsub(ctx, one2, fade2);
            const uint32_t root2 = bozo::fsqrt(ctx, difference2);
            bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
            f[0] = root2;
            f[1] = fade2;
            f[12] = difference2;
        }
        if (bozo::fcond(ctx))
        {
            f[3] = as<Fx>(call.reg(s0))->bounceMax;
        }
        else
        {
             if (call.callGuest(8, kSqrtf, kSmokeSqrtf)) return;
        smokeSqrtf:
            f[3] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(s0) + 0x2de8);
        }
        {
            {
                const uint32_t c0_7 = call.read<uint32_t>(0x4fa6cc); // 0.7f
                 // EmitterInfo;
                const uint32_t product = bozo::fmul(ctx, f[0], f[3]);
                c0_3 = call.read<uint32_t>(0x4fa6d0); // 0.3f
                emitterInfo = element<&GameData::emitterInfo>(sym::EmitterInfo.address + 0x808);
                const uint32_t c0_9 = call.read<uint32_t>(0x4fa6d4); // 0.9f
                 // smokeWind;
                const uint32_t product2 = bozo::fmul(ctx, product, c0_7);
                c0_1 = call.read<uint32_t>(0x4fa6d8); // 0.1f
                const uint32_t product3 = bozo::fmul(ctx, product, c0_9);
                f[1] = product2;
                f[3] = product3;
                f[4] = c0_1;
                f[5] = c0_3;
            }
            const uint32_t wind = call.reg(s0) + 0x2dd0;
            const uint32_t parent = as<Fx>(call.reg(s0))->parent;
            sum9 = bozo::fadd(ctx, f[1], c0_3);
            as<Fx>(call.reg(s0))->wind = wind;
            sum10 = bozo::fadd(ctx, f[3], c0_1);
            f[3] = sum10;
            const uint32_t a0Value2 = call.reg(s0) + 0x2cf0;
            const uint32_t offset = as<Fx>(parent)->offset;
            {
                const uint32_t product4 = bozo::fmul(ctx, emitterInfo, sum9);
                as<Fx>(fxSaved - 0x2c90)->speedMin = product4;
                const uint32_t emitterInfo2 = element<&GameData::emitterInfo>(sym::EmitterInfo.address + 0x818);
                const uint32_t product5 = bozo::fmul(ctx, emitterInfo2, sum9);
                as<Fx>(fxSaved - 0x2c90)->emitRate = product5;
                const uint32_t smokeWind2 = element<&GameData::smokeWind>(0x4c0000u + 0x56f0);
                 // smokeWind;
                as<Fx>(call.reg(s0))->windX = std::bit_cast<float>(static_cast<uint32_t>(smokeWind2));
                const uint32_t smokeWind3 = element<&GameData::smokeWind>(sym::smokeWind.address + 0x4);
                as<Fx>(call.reg(s0))->windY = std::bit_cast<float>(static_cast<uint32_t>(smokeWind3));
                const uint32_t copyHighLow = element<&GameData::fieldInfo>(0x4c0000u + 0x6150).copyHighLow;
                 // FieldInfo+0xa18;
                const uint32_t product6 = bozo::fmul(ctx, copyHighLow, sum10);
                as<Fx>(call.reg(s0))->windZ = std::bit_cast<float>(static_cast<uint32_t>(product6));
                f[0] = product6;
                f[1] = smokeWind2;
                f[2] = smokeWind3;
            }
            call.leave(v0, wind);
            call.leave(v1, sym::EmitterInfo.address);
            call.leave(a0, a0Value2);
            call.leave(a1, offset);
            call.leave(a2, parent);
            call.leave(a3, 0x4c0000);
            call.leave(t0, 0x4c0000);
            call.leave(t1, sym::smokeWind.address);
        }
        if (call.callGuest(8, kMathfCopyVector, kSmokeStart)) return;
    smokeStart:
        {
            {
                const uint32_t offsetZ = as<Fx>(fxSaved - 0x2c90)->offsetZ;
                const uint32_t two = 0x40000000u;
                const uint32_t difference3 = bozo::fsub(ctx, offsetZ, two);
                as<Fx>(fxSaved - 0x2c90)->offsetZ = difference3;
                f[0] = difference3;
                f[1] = two;
            }
            const uint32_t parent2 = as<Fx>(call.reg(s0))->parent;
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
            const uint64_t v0Value3 = wide(flags) | 0x4ull;
            const uint64_t flags6 = v0Value3 & 0xfffffffffffffeffull;
            as<Fx>(fxSaved - 0x2c90)->flags = static_cast<uint32_t>(flags6);
            call.leave64(v0, flags6);
            call.leave64(v1, 0xfffffffffffffeffull);
        }
        goto done;
    }
    call.leave(s0, 0);
    if (static_cast<int64_t>(call.reg64(s3)) <= 0)
        goto moved;
    call.leave(s1, fxSaved + 0x70);
    call.leave(a0, as<Fx>(fxSaved - 0x2c90)->flags);
field:
    {
        a0Value3 = call.reg64(a0);
        v0Value5 = a0Value3 & 0x800ull;
        call.leave64(v1, a0Value3);
    }
    {
        const bool c = v0Value5 == 0;
        call.leave64(v0, a0Value3 & 0x400ull);
        if (!c)
        {
            {
                {
                    velocityX = as<Fx>(fxSaved - 0x2c90)->velocityX;
                    velocityY = as<Fx>(fxSaved - 0x2c90)->velocityY;
                    const uint32_t product7 = bozo::fmul(ctx, velocityX, velocityX);
                    velocityZ = as<Fx>(fxSaved - 0x2c90)->velocityZ;
                    const uint32_t product8 = bozo::fmul(ctx, velocityY, velocityY);
                    const uint32_t c0_01 = call.read<uint32_t>(0x4fa6dc); // 0.01f
                    const uint32_t product9 = bozo::fmul(ctx, velocityZ, velocityZ);
                    const uint32_t one3 = 0x3f800000u;
                    c0_875 = 0x3f600000u;
                    const uint32_t sum = bozo::fadd(ctx, product7, product8);
                    const uint32_t sum2 = bozo::fadd(ctx, sum, product9);
                    const uint32_t product10 = bozo::fmul(ctx, sum2, c0_01);
                    const uint32_t sum3 = bozo::fadd(ctx, product10, one3);
                    const uint32_t quotient = bozo::fdiv(ctx, one3, sum3);
                    f[0] = sum2;
                    f[1] = sum3;
                    f[2] = quotient;
                    f[3] = one3;
                    f[4] = product8;
                    f[5] = velocityZ;
                    f[6] = velocityX;
                    f[7] = velocityY;
                    f[8] = c0_875;
                }
                call.leave(at, 0x3f600000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], c0_875));
            as<Fx>(fxSaved - 0x2c90)->speedSquared = f[0];
            if (bozo::fcond(ctx))
            {
                f[2] = c0_875;
            }
            {
                const uint32_t product11 = bozo::fmul(ctx, velocityZ, f[2]);
                const uint32_t product12 = bozo::fmul(ctx, velocityX, f[2]);
                const uint32_t product13 = bozo::fmul(ctx, velocityY, f[2]);
                as<Fx>(fxSaved - 0x2c90)->velocityZ = product11;
                as<Fx>(fxSaved - 0x2c90)->velocityX = product12;
                as<Fx>(fxSaved - 0x2c90)->velocityY = product13;
                f[0] = product11;
                f[1] = product12;
                f[2] = product13;
            }
            call.leave64(v0, a0Value3 & 0x400ull);
        }
    }
    if (call.reg64(v0) != 0)
    {
        f[12] = as<Fx>(fxSaved - 0x2c90)->velocityZ;
        if (call.callGuest(8, kFptodp, kFallDouble)) return;
    fallDouble:
        {
            const uint64_t dblEmitterSink = fieldAt<&GameConst::dblEmitterSink>(0x4f0000u + 0x3130);
            const uint64_t v0Value6 = call.reg64(v0);
            call.leave(at, 0x4f0000);
            call.leave64(a0, v0Value6);
            call.leave64(a1, dblEmitterSink);
        }
        if (call.callGuest(8, kDpadd, kFallAdded)) return;
    fallAdded:
        call.move(a0, v0);
        if (call.callGuest(8, kDptofp, kFallFloat)) return;
    fallFloat:
        as<Fx>(fxSaved - 0x2c90)->velocityZ = f[0];
    }
    call.move(a0, sp);
    if (call.reg64(s0) != 0)
    {
        call.move(a1, sp);
        call.move(a2, s1);
        if (call.callGuest(8, kMathfAddVector, kVelocityAdded)) return;
    velocityAdded:
        call.leave(s0, call.reg(s0) + 1);
    }
    else
    {
        call.move(a1, s1);
        if (call.callGuest(8, kMathfCopyVector, kVelocityCopied)) return;
    velocityCopied:
        call.leave(s0, call.reg(s0) + 1);
    }
    call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s3)));
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Fx>(fxSaved - 0x2c90)->flags);
        if (call.checkpoint(32, kField)) return;
        goto field;
    }
moved:
    {
        flags2 = as<Fx>(fxSaved - 0x2c90)->flags;
        v0Value7 = wide(flags2) & 0x400ull;
        f[3] = as<EmitterMoveFrame>(call.sp())->velocitySumX;
        call.leave64(v0, v0Value7);
        call.leave(a0, flags2);
    }
    if (v0Value7 != 0)
    {
        {
            const uint32_t velocitySumY = as<EmitterMoveFrame>(call.sp())->velocitySumY;
            const uint32_t velocitySumZ = as<EmitterMoveFrame>(call.sp())->velocitySumZ;
            const uint32_t offsetX = as<Fx>(fxSaved - 0x2c90)->offsetX;
            const uint32_t offsetY = as<Fx>(fxSaved - 0x2c90)->offsetY;
            const uint32_t offsetZ2 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
            const uint32_t sum4 = bozo::fadd(ctx, offsetX, f[3]);
            const uint32_t sum5 = bozo::fadd(ctx, offsetY, velocitySumY);
            const uint32_t sum6 = bozo::fadd(ctx, offsetZ2, velocitySumZ);
            as<Fx>(fxSaved - 0x2c90)->offsetX = sum4;
            as<Fx>(fxSaved - 0x2c90)->offsetY = sum5;
            as<Fx>(fxSaved - 0x2c90)->offsetZ = sum6;
            f[0] = sum4;
            f[1] = sum5;
            f[2] = sum6;
            f[4] = velocitySumY;
            f[5] = velocitySumZ;
        }
    }
    call.leave64(v0, wide(flags2) & 0x3000ull);
    call.leave(s0, call.sp() + offsetof(EmitterMoveFrame, probeXY));
    if (call.reg64(v0) == 0)
        goto restore;
    {
        // FireOffset;
        const uint64_t s0Value = call.reg64(s0);
        f[20] = 0x40a00000u;
        const uint32_t a1Value = fxSaved + 0x60;
        call.leave(at, 0x40a00000);
        call.leave64(a0, s0Value);
        call.leave(a1, a1Value);
        call.leave(a2, sym::FireOffset.address);
    }
    if (call.callGuest(8, kMathfSubVector, kProbe)) return;
probe:
    probeZ = as<EmitterMoveFrame>(call.sp())->probeZ;
    call.leave(s3, call.sp() + offsetof(EmitterMoveFrame, groundNormal));
    call.move(a0, s0);
    call.move(a1, s3);
    probeZ2 = bozo::fadd(ctx, probeZ, f[20]);
    f[0] = probeZ2;
    call.leave(a2, 0);
    as<EmitterMoveFrame>(call.sp())->probeZ = probeZ2;
    if (call.callGuest(8, kHdHatTest, kGround)) return;
ground:
    {
        const uint32_t difference4 = bozo::fsub(ctx, f[0], f[20]);
        const uint32_t zero2 = 0;
        bozo::fcompare(ctx, bozo::ps2f::le(difference4, zero2));
        f[0] = zero2;
        f[20] = difference4;
    }
    call.leave(v1, 0x2000);
    if (!bozo::fcond(ctx))
        goto restore;
    {
        flags3 = as<Fx>(fxSaved - 0x2c90)->flags;
        v0Value8 = wide(flags3) & 0x3000ull;
        call.leave64(v0, v0Value8);
        call.leave(a0, flags3);
    }
    {
        const bool c = v0Value8 != call.reg64(v1);
        call.leave64(v1, wide(flags3) & 0x3000ull);
        if (!c)
        {
            {
                const uint32_t velocityX2 = as<Fx>(fxSaved - 0x2c90)->velocityX;
                const uint32_t velocityY2 = as<Fx>(fxSaved - 0x2c90)->velocityY;
                const uint32_t product14 = bozo::fmul(ctx, velocityX2, velocityX2);
                const uint32_t velocityZ2 = as<Fx>(fxSaved - 0x2c90)->velocityZ;
                const uint32_t product15 = bozo::fmul(ctx, velocityY2, velocityY2);
                const uint32_t c0_001 = call.read<uint32_t>(0x4fa6e0); // 0.001f
                const uint32_t product16 = bozo::fmul(ctx, velocityZ2, velocityZ2);
                const uint32_t sum7 = bozo::fadd(ctx, product14, product15);
                const uint32_t sum8 = bozo::fadd(ctx, sum7, product16);
                bozo::fcompare(ctx, bozo::ps2f::lt(sum8, c0_001));
                f[0] = sum8;
                f[1] = product16;
                f[2] = product15;
                f[3] = c0_001;
            }
            call.leave(v0, 0x3000);
            if (!bozo::fcond(ctx))
                goto checkBoth;
            {
                const uint64_t flags4 = call.reg64(a0) & 0xffffffffffffdfffull;
                as<Fx>(fxSaved - 0x2c90)->flags = static_cast<uint32_t>(flags4);
                const uint64_t v1Value2 = flags4 & 0x3000ull;
                call.leave64(v1, v1Value2);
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
        cminus1eminus05 = call.read<uint32_t>(0x4fa6e4); // -1e-05f
        f[0] = cminus1eminus05;
        bozo::fcompare(ctx, bozo::ps2f::lt(velocitySumZ2, cminus1eminus05));
        call.move(a0, s3);
        if (bozo::fcond(ctx))
        {
            call.move(a1, sp);
            if (call.callGuest(8, kMathfDotProduct, kAlongNormal)) return;
        alongNormal:
            call.leave(s1, call.sp() + offsetof(EmitterMoveFrame, normalPart));
            call.move(a1, s3);
            f[12] = f[0];
            call.move(a0, s1);
            if (call.callGuest(8, kMathfScaleVector, kNormalPart)) return;
        normalPart:
            call.leave(s0, call.sp() + offsetof(EmitterMoveFrame, tangentPart));
            call.move(a1, sp);
            call.move(a0, s0);
            call.move(a2, s1);
            if (call.callGuest(8, kMathfSubVector, kTangentPart)) return;
        tangentPart:
            {
                f[12] = 0xbf000000u;
                const uint64_t out2 = call.reg64(s1);
                const uint64_t s1Value2 = call.reg64(s1);
                call.leave(at, 0xbf000000u);
                call.leave64(a0, out2);
                call.leave64(a1, s1Value2);
            }
            if (call.callGuest(8, kMathfScaleVector, kNormalBounced)) return;
        normalBounced:
            {
                f[12] = 0x3f400000u;
                const uint64_t out = call.reg64(s0);
                const uint64_t s0Value3 = call.reg64(s0);
                call.leave(at, 0x3f400000);
                call.leave64(a0, out);
                call.leave64(a1, s0Value3);
            }
            if (call.callGuest(8, kMathfScaleVector, kTangentDamped)) return;
        tangentDamped:
            call.move(a1, s1);
            call.move(a2, s0);
            call.move(a0, sp);
            if (call.callGuest(8, kMathfAddVector, kBounced)) return;
        bounced:
            call.leave(at, 0x3fc00000); // 1.5f
            {
                const uint32_t c1_5 = 0x3fc00000u;
                const uint32_t offsetZ3 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
                const uint32_t product17 = bozo::fmul(ctx, f[20], c1_5);
                const uint32_t difference5 = bozo::fsub(ctx, offsetZ3, product17);
                as<Fx>(fxSaved - 0x2c90)->offsetZ = difference5;
                f[0] = product17;
                f[1] = difference5;
            }
            goto restore;
        }
        {
            const uint32_t offsetZ4 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
            as<Fx>(fxSaved - 0x2c24)->velocityY = 0;
            const uint32_t difference6 = bozo::fsub(ctx, offsetZ4, f[20]);
            as<Fx>(fxSaved - 0x2c90)->offsetZ = difference6;
            f[0] = difference6;
        }
    }
    else
    {
        offsetZ5 = as<Fx>(fxSaved - 0x2c90)->offsetZ;
        as<Fx>(fxSaved - 0x2c90)->velocityZ = 0;
        offsetZ6 = bozo::fsub(ctx, offsetZ5, f[20]);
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
    uint32_t difference13;
    uint32_t rainShelterFactor;
    uint32_t difference14;
    uint32_t product6;
    uint32_t globalUnshelteredPrecip;
    uint32_t rainShelterFactor2;
    uint32_t product7;
    uint32_t asInt;
    uint32_t asInt2;
    uint32_t asInt3;
    uint32_t asFloat5;
    uint32_t asFloat6;
    uint32_t asInt4;
    uint32_t product8;
    uint32_t product9;
    uint32_t product10;
    uint32_t x;
    uint32_t c0_0125;
    uint32_t c140;
    uint32_t c3400;
    uint32_t c400;
    uint32_t f8Value;
    uint32_t zero2;
    uint32_t rainHandle3;
    uint32_t fogShelterCount2;
    uint32_t precipitationPtr;
    uint32_t rainHandle;
    uint32_t rainHandle2;
    uint32_t rainShelterCount2;
    uint32_t fx2;
    uint64_t v1Value10;
    uint32_t v1Value9;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFogGetFogParms = 0x1c3bb0, kFogSetFogParms = 0x1c3bf0, kApplyMatrix = 0x1da238, kMulTransVec = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfTransposeMatrix = 0x1da918, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kUnitMatrix = 0x1db0f0, kTimerGetFieldsLastFrame = 0x1f6a50, kViewGetMat = 0x1fd190, kViewGetTrans = 0x1fd1b0, kFields = 0x1e87e0, kFogRead = 0x1e8938, kFogSet = 0x1e8990, kOldViewKept = 0x1e89f0, kViewSet = 0x1e8a00, kViewMat = 0x1e8a20, kOffsetTurned = 0x1e8a34, kViewTrans = 0x1e8a3c, kRainPoint = 0x1e8a4c, kRainPlaced = 0x1e8a68, kUnitSet = 0x1e8c48, kCsOffset = 0x1e8c60, kCsScaled = 0x1e8cdc, kCsTransposed = 0x1e8ce8, kCsApplied = 0x1e8cfc
    };
    uint32_t hierCsPool = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s3, a1);
    hierCsPool = call.reg(s3);
    call.move(s1, a0);
    as<ParticleUpdateRainViewportFrame>(call.sp())->savedF20 = f[20];
    if (wide(rainHandle3) == 0xffffffffffffffffull)
        goto noRain;
    call.leave(s0, call.reg(s1) << 2);
    if (call.reg64(a2) == 0)
        goto noUpdate;
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kFields)) return;
fields:
    {
        const uint64_t v0Value = call.reg64(v0);
        // rainShelterCount;
        const uint32_t v1Value = call.reg(s0) + sym::rainShelterCount.address;
        // type: v1Value GameBss 0x18b790
        rainShelterCount2 = element<&GameBss::rainShelterCount>(v1Value);
        const uint64_t s0Value = call.reg64(s0);
        call.leave(v0, sym::rainShelterCount.address);
        call.leave(v1, v1Value);
        call.leave(a0, rainShelterCount2);
        call.leave64(a1, s0Value);
        call.leave(a3, 0x680000);
        call.leave64(t0, v0Value);
    }
    if (wide(rainShelterCount2) == 0)
        goto unsheltered;
    call.leave(v0, call.reg64(a0) < 0x15ull);
    call.leave(s2, 0x680000);
    if (call.reg64(v0) == 0)
    {
        element<&GameBss::rainShelterCount>(call.reg(v1)) = 0x14u;
        call.leave(a0, 0x14);
    }
    {
        const uint32_t a2Value = call.reg(s0) + sym::rainShelterFactor.address;
        call.leave(v0, sym::rainShelterFactor.address);
        call.leave(a2, a2Value);
    }
    // type: a2 GameBss 0x18b780
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        f[0] = call.reg(a0);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto rainFactor;
    }
    {
        const uint32_t v1Value2 = call.reg(a0) >> 1;
        const uint64_t v0Value3 = call.reg64(a0) & 0x1ull;
        const uint64_t v0Value4 = v0Value3 | wide(v1Value2);
        {
            const uint32_t f0Value2 = static_cast<uint32_t>(v0Value4);
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value2);
            const uint32_t sum = bozo::fadd(ctx, asFloat, asFloat);
            f[0] = sum;
        }
    }
rainFactor:
    {
        // type: a2 GameBss 0x18b780
        f[1] = 0x41a00000u;
        const uint32_t v1Value3 = call.reg(a3) + 0x7790;
        const uint32_t v1Value4 = call.reg(a1) + v1Value3;
        // type: v1Value4 GameBss 0x18b790
        difference13 = bozo::fsub(ctx, 0x41a00000u, f[0]);
        const uint32_t rainShelterCount3 = element<&GameBss::rainShelterCount>(v1Value4);
        const uint32_t rainShelterCount4 = rainShelterCount3 - call.reg(t0);
        rainShelterFactor = bozo::fdiv(ctx, difference13, 0x41a00000u);
        f[0] = rainShelterFactor;
        element<&GameBss::rainShelterCount>(v1Value4) = rainShelterCount4;
        element<&GameBss::rainShelterFactor>(call.reg(a2)) = rainShelterFactor;
        call.leave(at, 0x41a00000);
        call.leave(v0, rainShelterCount4);
        call.leave(v1, v1Value4);
    }
    goto fog;
unsheltered:
    {
        f[0] = 0x3f800000u;
        // rainShelterFactor;
        const uint32_t v0Value6 = call.reg(s0) + sym::rainShelterFactor.address;
        element<&GameBss::rainShelterFactor>(v0Value6) = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(s2, 0x680000);
    }
fog:
    {
        // fogShelterCount;
        const uint32_t v1Value5 = call.reg(a1) + sym::fogShelterCount.address;
        // type: v1Value5 GameBss 0x18b7a0
        fogShelterCount2 = element<&GameBss::fogShelterCount>(v1Value5);
        const uint32_t v0Value7 = wide(fogShelterCount2) < 0x15ull;
        call.leave(v0, v0Value7);
        call.leave(v1, v1Value5);
        call.leave(a0, fogShelterCount2);
        call.leave(a2, 0x680000);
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
    call.leave(v1, call.reg(a2) + 0x77a0);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        f[1] = call.reg(a0);
        f[1] = bozo::ps2f::fromInt(f[1]);
         goto fogFactor;
    }
    {
        const uint32_t v1Value6 = call.reg(a0) >> 1;
        const uint64_t v0Value8 = call.reg64(a0) & 0x1ull;
        const uint64_t v0Value9 = v0Value8 | wide(v1Value6);
        {
            const uint32_t f1Value2 = static_cast<uint32_t>(v0Value9);
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value2);
            const uint32_t sum2 = bozo::fadd(ctx, asFloat2, asFloat2);
            f[1] = sum2;
        }
        const uint32_t v1Value7 = call.reg(a2) + 0x77a0;
        call.leave(v1, v1Value7);
    }
fogFactor:
    {
        f[0] = 0x42200000u;
        const uint32_t v1Value8 = call.reg(a1) + call.reg(v1);
        // type: v1Value8 GameBss 0x18b7a0
        const uint32_t a0Value = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogNear);
        const uint32_t fogShelterCount3 = element<&GameBss::fogShelterCount>(v1Value8);
        difference14 = bozo::fsub(ctx, 0x42200000u, f[1]);
        const uint32_t a1Value = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogFar);
        const uint32_t a2Value2 = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogParam8);
        const uint32_t fogShelterCount4 = fogShelterCount3 - call.reg(t0);
        const uint32_t a3Value = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogFourth);
        f[20] = bozo::fdiv(ctx, difference14, 0x42200000u);
        element<&GameBss::fogShelterCount>(v1Value8) = fogShelterCount4;
        const uint32_t t0Value = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogWord0);
        const uint32_t t1Value = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogWord1);
        const uint32_t t2Value = call.sp() + offsetof(ParticleUpdateRainViewportFrame, fogWord2);
        call.leave(at, 0x42200000);
        call.leave(v0, fogShelterCount4);
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value2);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
        call.leave(t1, t1Value);
        call.leave(t2, t2Value);
    }
    if (call.callGuest(8, kFogGetFogParms, kFogRead)) return;
fogRead:
    {
        {
            const uint32_t fogFar2 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogFar;
            c3400 = call.read<uint32_t>(0x4fa744); // 3400.0f
            const uint32_t fogNear2 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogNear;
            c400 = 0x43c80000u;
            const uint32_t difference = bozo::fsub(ctx, fogFar2, c3400);
            const uint32_t fogParam82 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogParam8;
            const uint32_t difference2 = bozo::fsub(ctx, fogNear2, c400);
            f[0] = difference;
            f[1] = difference2;
            f[2] = c400;
            f[3] = c3400;
            f[14] = fogParam82;
        }
        const uint32_t fogWord02 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogWord0;
        product6 = bozo::fmul(ctx, f[0], f[20]);
        const uint32_t fogWord12 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogWord1;
        const uint32_t fogWord22 = as<ParticleUpdateRainViewportFrame>(call.sp())->fogWord2;
        {
            const uint32_t product = bozo::fmul(ctx, f[1], f[20]);
            const uint32_t sum3 = bozo::fadd(ctx, product6, c3400);
            const uint32_t sum4 = bozo::fadd(ctx, product, c400);
            as<ParticleUpdateRainViewportFrame>(call.sp())->fogFar = sum3;
            as<ParticleUpdateRainViewportFrame>(call.sp())->fogNear = sum4;
            f[0] = sum3;
            f[1] = sum4;
            f[12] = sum4;
            f[13] = sum3;
            f[15] = sum3;
        }
        call.leave(at, 0x43c80000);
        call.leave(a0, fogWord02);
        call.leave(a1, fogWord12);
        call.leave(a2, fogWord22);
    }
    if (call.callGuest(8, kFogSetFogParms, kFogSet)) return;
fogSet:
    call.leave(v0, call.reg(s2) + 0x7780);
    goto precipitation;
noUpdate:
    call.leave(s2, 0x680000);
noFog:
    call.leave(v0, call.reg(s2) + 0x7780);
precipitation:
    {
        globalUnshelteredPrecip = sdata->globalUnshelteredPrecip;
        const uint32_t v0Value11 = call.reg(s0) + call.reg(v0);
        rainShelterFactor2 = element<&GameBss::rainShelterFactor>(v0Value11);
        // viewMat;
        const uint32_t s0Value2 = call.reg(s1) << 6;
        precipitationPtr = sdata->precipitationPtr;
        product7 = bozo::fmul(ctx, rainShelterFactor2, globalUnshelteredPrecip);
        f[0] = product7;
        const uint32_t s0Value3 = s0Value2 + sym::viewMat.address;
        const uint32_t oldRainView = sdata->oldRainView;
        asInt = bozo::ps2f::toInt(product7);
        f[1] = asInt;
        const uint32_t v0Value12 = asInt;
        v1Value9 = 0 < static_cast<int64_t>(wide(v0Value12));
        call.leave(v0, v0Value12);
        call.leave(v1, v1Value9);
        call.leave(a0, oldRainView);
        call.leave(a1, s0Value3);
        call.leave(a2, 1);
        call.leave(a3, precipitationPtr);
        call.leave(s0, s0Value3);
        call.leave(s2, 0x2e80);
    }
    if (wide(v1Value9) == 0)
        call.leave64(v0, 1ull);
    as<Fx>(precipitationPtr - 0x12c)->packet[18].w = call.reg(v0);
    if (call.callGuest(8, kMathfCopyMatrix, kOldViewKept)) return;
oldViewKept:
    {
        const uint64_t s0Value4 = call.reg64(s0);
        call.leave64(a0, s0Value4);
        call.leave(a1, 0x230010u);
    }
    if (call.callGuest(8, kMathfCopyMatrix, kViewSet)) return;
viewSet:
    {
        const uint64_t s1Value = call.reg64(s1);
        const uint64_t rainViewPointXY = fieldAt<&GameConst::rainViewPointXY>(0x4f0000u + 0x31a0);
        const uint64_t rainViewPointZW = fieldAt<&GameConst::rainViewPointZW>(0x4f31a0u + 0x8);
        as<ParticleUpdateRainViewportFrame>(call.sp())->viewPointXY = rainViewPointXY;
        as<ParticleUpdateRainViewportFrame>(call.sp())->viewPointZW = rainViewPointZW;
        call.leave(v0, 0x4f0000);
        call.leave(v1, 0x4f31a0u);
        call.leave64(a0, s1Value);
        call.leave64(a1, rainViewPointXY);
        call.leave64(a2, rainViewPointZW);
    }
    if (call.callGuest(8, kViewGetMat, kViewMat)) return;
viewMat:
    call.leave(s0, call.sp() + offsetof(ParticleUpdateRainViewportFrame, rainPointX));
    call.move(a0, v0);
    call.leave(a1, call.sp() + offsetof(ParticleUpdateRainViewportFrame, viewPointXY));
    call.move(a2, s0);
    if (call.callGuest(8, kMulTransVec, kOffsetTurned)) return;
offsetTurned:
    call.move(a0, s1);
    if (call.callGuest(8, kViewGetTrans, kViewTrans)) return;
viewTrans:
    call.move(a2, v0);
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfAddVector, kRainPoint)) return;
rainPoint:
    {
        rainHandle = sdata->RainHandle;
        // fx+0x2c80;
        const uint64_t s0Value5 = call.reg64(s0);
        call.leave(a0, rainHandle);
        call.leave64(a1, s0Value5);
        call.leave(s1, (sym::fx.address + 0x2c80));
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, rainHandle, call.reg(s2)));
    call.leave(a0, call.reg(a0) + call.reg(s1));
    if (call.callGuest(8, kMathfCopyVector, kRainPlaced)) return;
rainPlaced:
    {
        {
            const uint32_t c40 = 0x42200000u;
             // modRainPos;
            f8Value = call.read<uint32_t>(0x4d0000u - 0x6640);
             // modRainPos;
            const uint32_t modRainPos2 = element<&GameData::modRainPos>(sym::modRainPos.address + 0x4);
            const uint32_t modRainPos3 = element<&GameData::modRainPos>(sym::modRainPos.address + 0x8);
            const uint32_t sum5 = bozo::fadd(ctx, f8Value, c40);
            const uint32_t sum6 = bozo::fadd(ctx, modRainPos2, c40);
            const uint32_t rainPointX2 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointX;
            const uint32_t rainPointY = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointY;
            const uint32_t sum7 = bozo::fadd(ctx, modRainPos3, c40);
            const uint32_t rainPointZ = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointZ;
            const uint32_t difference3 = bozo::fsub(ctx, rainPointX2, sum5);
            const uint32_t difference4 = bozo::fsub(ctx, rainPointY, sum6);
            rainHandle2 = sdata->RainHandle;
            c0_0125 = call.read<uint32_t>(0x4fa748); // 0.0125f
            const uint32_t difference5 = bozo::fsub(ctx, rainPointZ, sum7);
            f[0] = c0_0125;
            f[2] = difference4;
            f[3] = difference5;
            f[5] = difference3;
            f[6] = sum5;
            f[8] = f8Value;
        }
        call.leave(at, 0x42200000);
        call.leave(v0, rainHandle2);
        call.leave(a1, 1);
        call.leave(t0, sym::modRainPos.address);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, rainHandle2, call.reg(s2)));
    {
        {
            zero2 = 0;
            const uint32_t product2 = bozo::fmul(ctx, f[5], c0_0125);
            c140 = 0x430c0000u;
            const uint32_t product3 = bozo::fmul(ctx, f[2], c0_0125);
            const uint32_t product4 = bozo::fmul(ctx, f[3], c0_0125);
            fx2 = call.reg(v1) + call.reg(s1);
            as<ParticleUpdateRainViewportFrame>(call.sp())->cellX = product2;
            as<ParticleUpdateRainViewportFrame>(call.sp())->cellY = product3;
            f[1] = c140;
            f[2] = product3;
            f[4] = product4;
            f[5] = product2;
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
    asInt2 = bozo::ps2f::toInt(f[5]);
    f[0] = asInt2;
    call.leave(v0, asInt2);
    call.leave(v1, 1);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], zero2));
    call.leave(a1, asInt2 - call.reg(a1));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, 0);
    }
    asInt3 = bozo::ps2f::toInt(f[2]);
    f[0] = asInt3;
    call.leave(v0, asInt3);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], zero2));
    call.leave(a0, 1);
    call.leave(v1, asInt3 - call.reg(v1));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, 0);
    }
    {
        f[0] = call.reg(a1);
        asFloat5 = bozo::ps2f::fromInt(f[0]);
        f[3] = 0x42a00000u;
        const uint32_t rainPos = sdata->rainPos;
        f[2] = call.reg(v1);
        asFloat6 = bozo::ps2f::fromInt(f[2]);
        asInt4 = bozo::ps2f::toInt(f[4]);
        const uint32_t v0Value14 = asInt4;
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        product8 = bozo::fmul(ctx, asFloat5, 0x42a00000u);
        product9 = bozo::fmul(ctx, asFloat6, 0x42a00000u);
        v1Value10 = wide(count_4fb9c8) & 0x3full;
        const uint32_t a0Value2 = v0Value14 - call.reg(a0);
        {
            const uint32_t sum8 = bozo::fadd(ctx, product8, f8Value);
            const uint32_t f1Value3 = a0Value2;
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f1Value3);
            as<Fx>(rainPos - 0xa0)->packet[10].x = sum8;
            const uint32_t product5 = bozo::fmul(ctx, asFloat3, 0x42a00000u);
            const uint32_t modRainPos4 = element<&GameData::modRainPos>(call.reg(t0) + 0x4);
            const uint32_t sum9 = bozo::fadd(ctx, product9, modRainPos4);
            as<Fx>(rainPos - 0xa0)->packet[10].y = sum9;
            const uint32_t modRainPos5 = element<&GameData::modRainPos>(call.reg(t0) + 0x8);
            const uint32_t sum10 = bozo::fadd(ctx, product5, modRainPos5);
            as<Fx>(rainPos - 0xa0)->packet[10].z = sum10;
            f[0] = modRainPos5;
            f[1] = sum10;
            f[2] = sum9;
        }
        call.leave(at, 0x42a00000);
        call.leave(v0, v0Value14);
        call.leave64(v1, v1Value10);
        call.leave(a0, a0Value2);
        call.leave(a1, rainPos);
        call.leave(a2, rainPos);
        call.leave(a3, count_4fb9c8);
    }
    if (static_cast<int64_t>(v1Value10) >= 0)
    {
        f[0] = static_cast<uint32_t>(v1Value10);
        f[0] = bozo::ps2f::fromInt(f[0]);
         goto thresholds;
    }
    {
        const uint64_t v0Value15 = call.reg64(a3) & 0x1ull;
        const uint32_t v1Value11 = call.reg(v1) >> 1;
        const uint64_t v0Value16 = v0Value15 | wide(v1Value11);
        {
            const uint32_t f0Value5 = static_cast<uint32_t>(v0Value16);
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value5);
            const uint32_t sum11 = bozo::fadd(ctx, asFloat4, asFloat4);
            f[0] = sum11;
        }
        call.leave(v1, v1Value11);
    }
thresholds:
    {
        f[20] = 0x3f800000u;
        product10 = bozo::fmul(ctx, f[0], 0x3c800000u);
        x = as<Fx>(call.reg(a2) - 0xa0)->packet[10].x;
        f[3] = 0x42200000u;
        const uint32_t rainThresholds = sdata->rainThresholds;
        {
            const uint32_t sum12 = bozo::fadd(ctx, product10, 0x3f800000u);
            as<Fx>(call.reg(a2) - 0xa0)->packet[10].w = sum12;
            const uint32_t rainPointX3 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointX;
            const uint32_t difference6 = bozo::fsub(ctx, rainPointX3, x);
            const uint32_t difference7 = bozo::fsub(ctx, difference6, 0x42200000u);
            as<Fx>(rainThresholds - 0xb0)->packet[11].x = difference7;
            const uint32_t y = as<Fx>(call.reg(a2) - 0xa0)->packet[10].y;
            const uint32_t rainPointY2 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointY;
            const uint32_t difference8 = bozo::fsub(ctx, rainPointY2, y);
            const uint32_t difference9 = bozo::fsub(ctx, difference8, 0x42200000u);
            as<Fx>(rainThresholds - 0xb0)->packet[11].y = difference9;
            const uint32_t z = as<Fx>(call.reg(a2) - 0xa0)->packet[10].z;
            const uint32_t rainPointZ2 = as<ParticleUpdateRainViewportFrame>(call.sp())->rainPointZ;
            const uint32_t difference10 = bozo::fsub(ctx, rainPointZ2, z);
            const uint32_t difference11 = bozo::fsub(ctx, difference10, 0x42200000u);
            as<Fx>(rainThresholds - 0xb0)->packet[11].z = difference11;
            f[0] = difference11;
            f[1] = difference9;
            f[2] = z;
        }
        call.leave(at, 0x42200000);
        call.leave(v0, rainThresholds);
    }
    if (call.reg64(s3) == 0)
    {
        call.leave(a0, sdata->rainCsMat);
        if (call.callGuest(8, kUnitMatrix, kUnitSet)) return;
    unitSet:
        call.leave64(ra, as<ParticleUpdateRainViewportFrame>(call.sp())->savedRa);
        goto done;
    }
    call.leave(s1, call.sp() + offsetof(ParticleUpdateRainViewportFrame, csOffset));
    call.leave(a2, hierCsPool + 0x10);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfSubVector, kCsOffset)) return;
csOffset:
    {
        f[2] = 0x3f000000u;
        const uint32_t s0Value6 = call.sp() + offsetof(ParticleUpdateRainViewportFrame, csShearMatrix);
        f[0] = 0x3f400000u;
        const uint32_t a2Value3 = hierCsPool + 0x20;
        f[1] = 0x3fc00000u;
        as<HierCsPool>(hierCsPool)->m03 = 0;
        const uint32_t a1Value2 = call.sp() + offsetof(ParticleUpdateRainViewportFrame, shearM00);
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
        call.leave(a0, s0Value6);
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value3);
        call.leave(s0, s0Value6);
    }
    if (call.callGuest(8, kMathfMulMatrix, kCsScaled)) return;
csScaled:
    call.leave(a0, sdata->rainCsMat);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfTransposeMatrix, kCsTransposed)) return;
csTransposed:
    {
        const uint32_t rainCsMat = sdata->rainCsMat;
        const uint64_t s0Value7 = call.reg64(s0);
        const uint64_t out = call.reg64(s1);
        const uint32_t a2Value4 = rainCsMat + 0x30;
        call.leave64(a0, s0Value7);
        call.leave64(a1, out);
        call.leave(a2, a2Value4);
    }
    if (call.callGuest(8, kApplyMatrix, kCsApplied)) return;
csApplied:
    {
        const uint32_t rainCsMat2 = sdata->rainCsMat;
        {
            const uint32_t two = 0x40000000u;
            const uint32_t w = as<Fx>(rainCsMat2 - 0xe0)->packet[17].w;
            as<Fx>(rainCsMat2 - 0xe0)->packet[17].z = f[20];
            const uint32_t difference12 = bozo::fsub(ctx, w, two);
            as<Fx>(rainCsMat2 - 0xe0)->packet[17].w = difference12;
            f[0] = difference12;
            f[1] = two;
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
    uint32_t asInt4;
    uint32_t asFloat11;
    uint32_t fadeStep;
    uint32_t lightMin2;
    uint32_t asInt2;
    uint32_t asInt3;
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
    uint32_t t2Value;
    uint32_t t4Value;
    uint32_t v1Value11;
    uint32_t a2Value2;
    uint64_t copyHigh3;
    uint32_t frameStep;
    uint32_t fxList2;
    uint32_t kind;
    uint64_t v0Value;
    uint64_t v0Value11;
    uint64_t v0Value16;
    uint64_t v0Value17;
    uint64_t v0Value18;
    uint64_t v0Value19;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlightCreateExplodeLight = 0x1ebac8, kTimerGetOverloadScale = 0x1f6b50, kSqrtf = 0x2142d0, kFptoui = 0x219a38, kOverloadChecked = 0x1e5d3c, kTypeOverload = 0x1e5fb4, kTypeOverloadAgain = 0x1e5fd0, kRootForSize = 0x1e606c, kRootForSpeed = 0x1e6090, kStepScaled = 0x1e61e0, kRateScaled = 0x1e6224, kLightMade = 0x1e6438, kNoSlot = 0x1e5d54, kFieldCopy = 0x1e5e9c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s2, a0);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0x30u));
    {
        as<ParticleInitFxFrame>(call.sp())->savedF22 = f[22];
        // ParticleInfo;
        as<ParticleInitFxFrame>(call.sp())->savedF21 = f[21];
        const uint32_t v1Value = call.reg(s0) + sym::ParticleInfo.address;
        as<ParticleInitFxFrame>(call.sp())->savedF20 = f[20];
        const uint32_t particleInfo = element<&GameData::particleInfo>(v1Value);
        v0Value = wide(particleInfo) & 0x10ull;
        f[22] = f[12];
        call.leave64(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(s1, sym::ParticleInfo.address);
        call.leave(s3, 0x4d0000);
    }
    if (v0Value != 0)
        goto noOverloadCheck;
     if (call.callGuest(8, kTimerGetOverloadScale, kOverloadChecked)) return;
overloadChecked:
    call.leave(v0, call.reg(s1) + call.reg(s0));
    particleInfo2 = element<&GameData::particleInfo>(call.reg(v0) + 0x4);
    f[1] = particleInfo2;
    bozo::fcompare(ctx, bozo::ps2f::le(particleInfo2, f[0]));
    call.leave(s1, sdata->fxInactiveTop);
    if (!bozo::fcond(ctx))
        goto takeSlot;
noSlot:
    call.leave(v0, 0xffffffff);
    goto done;
noOverloadCheck:
    call.leave(s1, sdata->fxInactiveTop);
takeSlot:
    call.leave(t1, 0xffffffff);
    call.leave(a0, 0xc);
    if (call.reg64(s1) == 0xffffffffffffffffull)
    {
        if (call.checkpoint(32, kNoSlot)) return;
        goto noSlot;
    }
    call.leave(v1, 0x740000);
    call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(a0)));
    {
        t2Value = 0x740000u + 0x2f80;
        // fxList;
        const uint32_t v0Value2 = t2Value + 8;
        t4Value = call.reg(a3) + v0Value2;
        fxList2 = element<&GameBss::fxList>(t4Value);
        sdata->fxInactiveTop = fxList2;
        call.leave(v0, fxList2);
        call.leave(t2, t2Value);
        call.leave(t4, t4Value);
    }
    if (wide(fxList2) != call.reg64(t1))
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, fxList2, call.reg(a0)));
        {
            const uint32_t t3Value = t2Value + 4;
            const uint32_t v0Value3 = call.reg(v0) + t3Value;
            element<&GameBss::fxList>(v0Value3) = call.reg(t1);
            call.leave(v0, v0Value3);
            call.leave(t3, t3Value);
        }
    }
    else
    {
        call.leave(t3, t2Value + 4);
    }
    fxActiveTop = sdata->fxActiveTop;
    call.leave(v0, fxActiveTop);
    call.move(t0, v0);
    if (wide(fxActiveTop) != call.reg64(t1))
    {
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxActiveTop, call.reg(a0)));
        call.leave(v0, call.reg(v1) + call.reg(t3));
        element<&GameBss::fxList>(call.reg(v0)) = call.reg(s1);
    }
    call.leave(v1, 0x2e80);
    call.leave(a2, 0x50);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), 0x2e80u));
    {
        element<&GameBss::fxList>(t4Value) = call.reg(t0);
        call.leave(v0, sym::fx.address);
    }
    // fx;
    call.leave64(a2, bozo::mult(ctx->hi1, ctx->lo1, call.reg(s2), 0x50u));
    {
        const uint32_t t0Value = call.reg(a3) + call.reg(t3);
        element<&GameBss::fxList>(t0Value) = call.reg(t1);
        const uint32_t a3Value = call.reg(a3) + t2Value;
        const uint32_t fx2 = call.reg(v1) + call.reg(v0);
        // type: fx2 Fx
        element<&GameBss::fxList>(a3Value) = 1u;
        // EmitterInfo;
        // FieldInfo;
        const uint32_t v1Value2 = call.reg(s2) << 6;
        const uint32_t v1Value3 = v1Value2 + sym::EmitterInfo.address;
        const uint32_t a2Value = call.reg(a2) + sym::FieldInfo.address;
        sdata->fxActiveTop = call.reg(s1);
        const uint32_t a1Value = a2Value + 0x40;
        const uint32_t motion0At = fx2 + offsetof(Fx, motion0);
        const uint32_t a3Value2 = call.reg(s2) << 5;
        call.leave(v1, v1Value3);
        call.leave(a0, motion0At);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value2);
        call.leave(t0, t0Value);
        call.leave(s0, fx2);
    }
    {
        const uint64_t t0Value2 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(t0));
        const uint64_t t0Value3 = tmb::decomp::lifted::ldr(call, call.reg(v1), t0Value2);
        const uint64_t t1Value = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(t1));
        const uint64_t t1Value2 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), t1Value);
        const uint64_t t2Value2 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(t2));
        const uint64_t t2Value3 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), t2Value2);
        const uint64_t t3Value2 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), call.reg64(t3));
        const uint64_t t3Value3 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), t3Value2);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2d77), t0Value3);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2d70), t0Value3);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2d7f), t1Value2);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2d78), t1Value2);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2d87), t2Value3);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2d80), t2Value3);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2d8f), t3Value3);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2d88), t3Value3);
        const uint64_t t0Value4 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x27), t0Value3);
        const uint64_t t0Value5 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x20), t0Value4);
        const uint64_t t1Value3 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x2f), t1Value2);
        const uint64_t t1Value4 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x28), t1Value3);
        const uint64_t t2Value4 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x37), t2Value3);
        const uint64_t t2Value5 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x30), t2Value4);
        const uint64_t t3Value4 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x3f), t3Value3);
        const uint64_t t3Value5 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x38), t3Value4);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2d97), t0Value5);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2d90), t0Value5);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2d9f), t1Value4);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2d98), t1Value4);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2da7), t2Value5);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2da0), t2Value5);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2daf), t3Value5);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2da8), t3Value5);
        call.leave64(t2, t2Value5);
        call.leave64(t3, t3Value5);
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
            call.write<uint64_t>(call.reg(a0), copyLow); // block copy
            call.write<uint64_t>(call.reg(a0) + 8, copyHigh); // block copy
            call.write<uint64_t>(call.reg(a0) + 0x10, copyLow2); // block copy
            call.write<uint64_t>(call.reg(a0) + 0x18, copyHigh2); // block copy
            a2Value2 = call.reg(a2) + 0x20;
            const uint32_t a0Value2 = call.reg(a0) + 0x20;
            call.leave64(v0, copyLow);
            call.leave64(v1, copyHigh);
            call.leave(a0, a0Value2);
            call.leave(a2, a2Value2);
            call.leave64(t0, copyLow2);
            call.leave64(t1, copyHigh2);
        }
        if (wide(a2Value2) == call.reg64(a1))
            break;
        if (call.checkpoint(32, kFieldCopy)) return;
    }
    {
        const uint64_t copyLow3 = as<FieldInfo>(call.reg(a2))->copyLow;
        copyHigh3 = as<FieldInfo>(call.reg(a2))->copyHigh;
        as<Fx>(call.reg(a0) - 0x2e00)->lightRates = copyLow3;
        call.leave(v0, 0x30);
        call.leave64(t2, copyLow3);
        call.leave64(t3, copyHigh3);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s2), 0x30u));
    {
        const uint32_t a1Value2 = call.reg(s3) - 0x7690;
        as<Fx>(call.reg(a0) - 0x2e00)->motion48 = copyHigh3;
        // VisualInfo;
        const uint32_t v1Value4 = call.reg(a3) + sym::VisualInfo.address;
        const uint32_t v0Value4 = call.reg(v0) + a1Value2;
        call.leave(v0, v0Value4);
        call.leave(v1, v1Value4);
        call.leave(a0, 7);
        call.leave(a1, a1Value2);
    }
    {
        const uint64_t t2Value6 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 7), call.reg64(t2));
        const uint64_t t2Value7 = tmb::decomp::lifted::ldr(call, call.reg(v0), t2Value6);
        const uint64_t t3Value6 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0xf), call.reg64(t3));
        const uint64_t t3Value7 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 8), t3Value6);
        const uint64_t a1Value3 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x17), call.reg64(a1));
        const uint64_t a1Value4 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x10), a1Value3);
        const uint64_t a2Value3 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x1f), call.reg64(a2));
        const uint64_t a2Value4 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x18), a2Value3);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e17), t2Value7);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e10), t2Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e1f), t3Value7);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e18), t3Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e27), a1Value4);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e20), a1Value4);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e2f), a2Value4);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e28), a2Value4);
        const uint64_t t2Value8 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x27), t2Value7);
        const uint64_t t2Value9 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x20), t2Value8);
        const uint64_t t3Value8 = tmb::decomp::lifted::ldl(call, (call.reg(v0) + 0x2f), t3Value7);
        const uint64_t t3Value9 = tmb::decomp::lifted::ldr(call, (call.reg(v0) + 0x28), t3Value8);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e37), t2Value9);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e30), t2Value9);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e3f), t3Value9);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e38), t3Value9);
        const uint64_t a3Value3 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 7), call.reg64(a3));
        const uint64_t a3Value4 = tmb::decomp::lifted::ldr(call, call.reg(v1), a3Value3);
        const uint64_t t0Value6 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0xf), call.reg64(t0));
        const uint64_t t0Value7 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 8), t0Value6);
        const uint64_t t1Value5 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x17), call.reg64(t1));
        const uint64_t t1Value6 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x10), t1Value5);
        const uint64_t t2Value10 = tmb::decomp::lifted::ldl(call, (call.reg(v1) + 0x1f), t2Value9);
        const uint64_t t2Value11 = tmb::decomp::lifted::ldr(call, (call.reg(v1) + 0x18), t2Value10);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e47), a3Value4);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e40), a3Value4);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e4f), t0Value7);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e48), t0Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e57), t1Value6);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e50), t1Value6);
        tmb::decomp::lifted::sdl(call, (call.reg(s0) + 0x2e5f), t2Value11);
        tmb::decomp::lifted::sdr(call, (call.reg(s0) + 0x2e58), t2Value11);
        kind = as<Fx>(call.reg(s0))->kind;
        call.leave(v0, kind);
        call.leave64(a1, a1Value4);
        call.leave64(a2, a2Value4);
        call.leave64(a3, a3Value4);
        call.leave64(t0, t0Value7);
        call.leave64(t1, t1Value6);
        call.leave64(t2, t2Value11);
        call.leave64(t3, t3Value9);
    }
    if (wide(kind) == call.reg64(a0))
    {
         if (call.callGuest(8, kTimerGetOverloadScale, kTypeOverload)) return;
    typeOverload:
        // type: s0 Fx
        overloadLimit2 = as<Fx>(call.reg(s0))->overloadLimit;
        f[1] = overloadLimit2;
        bozo::fcompare(ctx, bozo::ps2f::lt(overloadLimit2, f[0]));
        if (!bozo::fcond(ctx))
            goto checkScale;
         if (call.callGuest(8, kTimerGetOverloadScale, kTypeOverloadAgain)) return;
    typeOverloadAgain:
        // type: s0 Fx
        {
            {
                const uint32_t one = 0x3f800000u;
                const uint32_t emitRate = as<Fx>(call.reg(s0))->emitRate;
                const uint32_t difference = bozo::fsub(ctx, one, f[0]);
                const uint32_t overloadLimit = as<Fx>(call.reg(s0))->overloadLimit;
                two = 0x40000000u;
                const uint32_t difference2 = bozo::fsub(ctx, one, overloadLimit);
                const uint32_t product = bozo::fmul(ctx, emitRate, difference);
                const uint32_t quotient = bozo::fdiv(ctx, product, difference2);
                f[0] = difference;
                f[1] = difference2;
                f[2] = quotient;
                f[3] = overloadLimit;
                f[4] = two;
            }
            call.leave(at, 0x40000000);
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], two));
        call.leave(v0, 2);
        if (bozo::fcond(ctx))
        {
            as<Fx>(call.reg(s0))->kind = 2u;
            goto checkScale;
        }
        // type: s0 Fx
        as<Fx>(call.reg(s0))->emitRate = f[2];
    }
checkScale:
    // type: s0 Fx
    call.leave(at, 0x3f800000); // 1.0f
    f[3] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[22], 0x3f800000u));
    if (bozo::fcond(ctx))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s0))->life)));
        goto minimumLife;
    }
    {
        const uint32_t difference3 = bozo::fsub(ctx, f[22], f[3]);
        const uint32_t c0_2 = call.read<uint32_t>(0x4fa6f0); // 0.2f
        const uint32_t root = bozo::fsqrt(ctx, f[22]);
        const uint32_t dragRampAge2 = as<Fx>(call.reg(s0))->dragRampAge;
        const uint32_t asFloat = bozo::ps2f::fromInt(dragRampAge2);
        const uint32_t product2 = bozo::fmul(ctx, difference3, c0_2);
        const uint32_t sum = bozo::fadd(ctx, product2, f[3]);
        bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
        const uint32_t product3 = bozo::fmul(ctx, asFloat, sum);
        const uint32_t asInt = bozo::ps2f::toInt(product3);
        as<Fx>(call.reg(s0))->dragRampAge = asInt;
        f[0] = asInt;
        f[1] = product3;
        f[2] = c0_2;
        f[3] = root;
        f[20] = root;
        f[21] = sum;
    }
    if (!bozo::fcond(ctx))
    {
        f[12] = f[22];
        if (call.callGuest(8, kSqrtf, kRootForSize)) return;
    rootForSize:
        // type: s0 Fx
        f[3] = f[0];
    }
    {
         // type: s0 Fx
        const uint32_t lightRange = as<Fx>(call.reg(s0))->lightRange;
        const uint32_t f2Value = f[20];
        bozo::fcompare(ctx, bozo::ps2f::eq(f2Value, f2Value));
        const uint32_t product4 = bozo::fmul(ctx, lightRange, f[3]);
        as<Fx>(call.reg(s0))->lightRange = product4;
        f[0] = product4;
        f[2] = f2Value;
    }
    if (!bozo::fcond(ctx))
    {
        f[12] = f[22];
        if (call.callGuest(8, kSqrtf, kRootForSpeed)) return;
    rootForSpeed:
        // type: s0 Fx
        f[2] = f[0];
    }
    // type: s0 Fx
    {
        const uint64_t life = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s0))->life));
        {
            const uint32_t lightMax = as<Fx>(call.reg(s0))->lightMax;
            const uint32_t f1Value = static_cast<uint32_t>(life);
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value);
            const uint32_t product5 = bozo::fmul(ctx, lightMax, f[2]);
            const uint32_t product6 = bozo::fmul(ctx, asFloat2, f[21]);
            as<Fx>(call.reg(s0))->lightMax = product5;
            asInt2 = bozo::ps2f::toInt(product6);
            f[0] = asInt2;
            f[1] = product6;
        }
        const uint32_t life2 = asInt2;
        as<Fx>(call.reg(s0))->life = life2;
        call.leave(v0, life2);
        call.leave(v1, 0x3f);
    }
    if (call.reg64(s2) == 0x3full)
    {
        {
            const uint32_t speedMin = as<Fx>(call.reg(s0))->speedMin;
            const uint32_t speedMax = as<Fx>(call.reg(s0))->speedMax;
            const uint32_t product7 = bozo::fmul(ctx, speedMin, f[22]);
            const uint32_t product8 = bozo::fmul(ctx, speedMax, f[22]);
            f[0] = product7;
            f[1] = product8;
        }
    }
    else
    {
        {
             // type: s0 Fx
            const uint32_t speedMin2 = as<Fx>(call.reg(s0))->speedMin;
            const uint32_t speedMax2 = as<Fx>(call.reg(s0))->speedMax;
            const uint32_t product9 = bozo::fmul(ctx, speedMin2, f[21]);
            const uint32_t product10 = bozo::fmul(ctx, speedMax2, f[21]);
            f[0] = product9;
            f[1] = product10;
        }
    }
    // type: s0 Fx
    {
        as<Fx>(call.reg(s0))->speedMin = f[0];
        as<Fx>(call.reg(s0))->speedMax = f[1];
        emitRate2 = as<Fx>(call.reg(s0))->emitRate;
        const uint64_t growAge = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s0))->growAge));
        const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s0))->lifetime));
        {
            const uint32_t quotient2 = bozo::fdiv(ctx, emitRate2, f[21]);
            const uint32_t f9Value = static_cast<uint32_t>(growAge);
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f9Value);
            const uint32_t spreadMin = as<Fx>(call.reg(s0))->spreadMin;
            const uint32_t f10Value = static_cast<uint32_t>(lifetime);
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f10Value);
            const uint32_t spreadMax = as<Fx>(call.reg(s0))->spreadMax;
            const uint32_t sizeMin = as<Fx>(call.reg(s0))->sizeMin;
            const uint32_t product11 = bozo::fmul(ctx, spreadMin, f[22]);
            const uint32_t product12 = bozo::fmul(ctx, asFloat3, f[21]);
            const uint32_t sizeMax = as<Fx>(call.reg(s0))->sizeMax;
            const uint32_t product13 = bozo::fmul(ctx, asFloat4, f[21]);
            randomSizeMin = as<Fx>(call.reg(s0))->randomSizeMin;
            const uint32_t randomSizeMax = as<Fx>(call.reg(s0))->randomSizeMax;
            const uint32_t product14 = bozo::fmul(ctx, spreadMax, f[22]);
            growBase = as<Fx>(call.reg(s0))->growBase;
            const uint32_t product15 = bozo::fmul(ctx, sizeMin, f[22]);
            growRate = as<Fx>(call.reg(s0))->growRate;
            const uint32_t product16 = bozo::fmul(ctx, randomSizeMax, f[22]);
            as<Fx>(call.reg(s0))->emitRate = quotient2;
            const uint32_t product17 = bozo::fmul(ctx, sizeMax, f[22]);
            asInt3 = bozo::ps2f::toInt(product12);
            f[2] = product16;
            f[4] = product11;
            f[5] = product14;
            f[6] = product15;
            f[7] = product17;
            f[9] = product12;
            f[10] = product13;
        }
        const uint32_t growAge2 = asInt3;
        frameStep = as<Fx>(call.reg(s0))->frameStep;
        randomSizeMin2 = bozo::fmul(ctx, randomSizeMin, f[22]);
        f[8] = randomSizeMin2;
        as<Fx>(call.reg(s0))->spreadMin = f[4];
        growBase2 = bozo::fmul(ctx, growBase, f[21]);
        f[1] = growBase2;
        as<Fx>(call.reg(s0))->spreadMax = f[5];
        growRate2 = bozo::fmul(ctx, growRate, f[21]);
        f[0] = growRate2;
        as<Fx>(call.reg(s0))->sizeMin = f[6];
        asInt4 = bozo::ps2f::toInt(f[10]);
        f[3] = asInt4;
        const uint32_t lifetime3 = asInt4;
        as<Fx>(call.reg(s0))->sizeMax = f[7];
        as<Fx>(call.reg(s0))->randomSizeMin = randomSizeMin2;
        as<Fx>(call.reg(s0))->randomSizeMax = f[2];
        as<Fx>(call.reg(s0))->growBase = growBase2;
        as<Fx>(call.reg(s0))->growRate = growRate2;
        as<Fx>(call.reg(s0))->growAge = growAge2;
        as<Fx>(call.reg(s0))->lifetime = lifetime3;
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
        const uint32_t v1Value6 = call.reg(a0) >> 1;
        const uint64_t v0Value7 = call.reg64(a0) & 0x1ull;
        const uint64_t v0Value8 = v0Value7 | wide(v1Value6);
        {
            const uint32_t f12Value2 = static_cast<uint32_t>(v0Value8);
            const uint32_t asFloat5 = bozo::ps2f::fromInt(f12Value2);
            const uint32_t sum2 = bozo::fadd(ctx, asFloat5, asFloat5);
            f[12] = sum2;
        }
        call.leave64(v0, v0Value8);
        call.leave(v1, v1Value6);
    }
divideStep:
    // type: s0 Fx
    f[12] = bozo::fdiv(ctx, f[12], f[21]);
    if (call.callGuest(8, kFptoui, kStepScaled)) return;
stepScaled:
    // type: s0 Fx
    colorStep = as<Fx>(call.reg(s0))->colorStep;
    call.leave(a0, colorStep);
    as<Fx>(call.reg(s0))->frameStep = call.reg(v0);
    if (static_cast<int64_t>(wide(colorStep)) >= 0)
    {
        f[12] = bozo::ps2f::fromInt(colorStep);
         goto divideRate;
    }
    // type: s0 Fx
    {
        const uint32_t v1Value7 = call.reg(a0) >> 1;
        const uint64_t v0Value9 = call.reg64(a0) & 0x1ull;
        const uint64_t v0Value10 = v0Value9 | wide(v1Value7);
        {
            const uint32_t f12Value4 = static_cast<uint32_t>(v0Value10);
            const uint32_t asFloat6 = bozo::ps2f::fromInt(f12Value4);
            const uint32_t sum3 = bozo::fadd(ctx, asFloat6, asFloat6);
            f[12] = sum3;
        }
        call.leave64(v0, v0Value10);
        call.leave(v1, v1Value7);
    }
divideRate:
    // type: s0 Fx
    f[12] = bozo::fdiv(ctx, f[12], f[21]);
    if (call.callGuest(8, kFptoui, kRateScaled)) return;
rateScaled:
    // type: s0 Fx
    as<Fx>(call.reg(s0))->colorStep = call.reg(v0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s0))->life)));
minimumLife:
    // type: s0 Fx
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.leave(a2, as<Fx>(call.reg(s0))->life);
    if (call.reg64(v0) != 0)
    {
        as<Fx>(call.reg(s0))->life = 2u;
        call.leave(a2, 2);
    }
    // type: s0 Fx
    dragRampAge = as<Fx>(call.reg(s0))->dragRampAge;
    call.leave(v0, dragRampAge);
    if (static_cast<int64_t>(wide(dragRampAge)) <= 0)
    {
        call.leave(v0, as<Fx>(call.reg(s0))->flags);
    }
    else
    {
        {
            const uint32_t f1Value2 = call.reg(v0);
            const uint32_t asFloat7 = bozo::ps2f::fromInt(f1Value2);
            const uint32_t one2 = 0x3f800000u;
            const uint32_t quotient3 = bozo::fdiv(ctx, one2, asFloat7);
            as<Fx>(call.reg(s0))->dragRampInverse = quotient3;
            f[0] = quotient3;
            f[1] = asFloat7;
        }
        const uint32_t flags = as<Fx>(call.reg(s0))->flags;
        call.leave(at, 0x3f800000);
        call.leave(v0, flags);
    }
    // type: s0 Fx
    {
        v0Value11 = call.reg64(v0) & 0x10000ull;
        lifetime2 = as<Fx>(call.reg(s0))->lifetime;
        call.leave64(v0, v0Value11);
        call.leave(v1, 0x10000);
        call.leave(a1, lifetime2);
    }
    if (v0Value11 != 0)
    {
        spawnAgeMin2 = as<Fx>(call.reg(s0))->spawnAgeMin;
        call.leave(v1, spawnAgeMin2);
        lifetime4 = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s0))->lifetime));
        call.leave64(a0, lifetime4);
        spawnAgeMax2 = as<Fx>(call.reg(s0))->spawnAgeMax;
        call.leave(v0, spawnAgeMax2);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, spawnAgeMin2, static_cast<uint32_t>(lifetime4)));
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, spawnAgeMax2, static_cast<uint32_t>(lifetime4)));
        {
            const uint32_t spawnAgeMin = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 15);
            const uint32_t spawnAgeMax = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 15);
            as<Fx>(call.reg(s0))->spawnAgeMin = spawnAgeMin;
            as<Fx>(call.reg(s0))->spawnAgeMax = spawnAgeMax;
        }
    }
    // type: s0 Fx
    {
        const uint32_t v1Value9 = lifetime2 << 16;
        const uint32_t v0Value13 = call.reg(a2) << 16;
        const uint32_t v1Value10 = static_cast<uint32_t>(static_cast<int32_t>(v1Value9) >> 17);
        const uint32_t v0Value14 = static_cast<uint32_t>(static_cast<int32_t>(v0Value13) >> 16);
        const uint32_t v0Value15 = v0Value14 + v1Value10;
        f[3] = 0x3f800000u;
        asFloat11 = bozo::ps2f::fromInt(v0Value15);
        const uint32_t lightFlags = as<Fx>(call.reg(s0))->lightFlags;
        as<Fx>(call.reg(s0))->type = call.reg(s2);
        v0Value16 = wide(lightFlags) & 0x3000000ull;
        fadeStep = bozo::fdiv(ctx, 0x3f800000u, asFloat11);
        f[0] = fadeStep;
        as<Fx>(call.reg(s0))->frameTexIds[0] = 0;
        as<Fx>(call.reg(s0))->texList = 0;
        as<Fx>(call.reg(s0))->count = 0;
        as<Fx>(call.reg(s0))->attachAt = 0;
        as<Fx>(call.reg(s0))->attachMatrix = 0;
        as<Fx>(call.reg(s0))->drawPosition = 0;
        as<Fx>(call.reg(s0))->fadeStep = fadeStep;
        as<Fx>(call.reg(s0))->drawMatrix = 0;
        as<Fx>(call.reg(s0))->fade = 0;
        as<Fx>(call.reg(s0))->emitCarry = 0;
        as<Fx>(call.reg(s0))->parent = 0;
        as<Fx>(call.reg(s0))->companion = 0;
        as<Fx>(call.reg(s0))->light = 0;
        call.leave(at, 0x3f800000);
        call.leave64(v0, v0Value16);
        call.leave(v1, lightFlags);
        call.leave(a0, lightFlags);
    }
    if (v0Value16 == 0)
        goto checkSmoke;
    {
        v0Value17 = call.reg64(a0) & 0x4000000ull;
        f[2] = as<Fx>(call.reg(s0))->lightMax;
        call.leave64(v0, v0Value17);
    }
    if (v0Value17 != 0)
    {
        lightMin2 = as<Fx>(call.reg(s0))->lightMin;
        call.leave(at, 0x3e000000); // 0.125f
        {
            const uint32_t c0_125 = 0x3e000000u;
            const uint32_t difference4 = bozo::fsub(ctx, f[2], lightMin2);
            as<Fx>(call.reg(s0))->lightRange = f[3];
            const uint32_t product18 = bozo::fmul(ctx, difference4, c0_125);
            f[0] = product18;
            f[1] = c0_125;
        }
    }
    else
    {
        {
             // type: s0 Fx
            const uint32_t lightMin = as<Fx>(call.reg(s0))->lightMin;
            const uint32_t lightTurnAge = as<Fx>(call.reg(s0))->lightTurnAge;
            const uint32_t difference5 = bozo::fsub(ctx, f[2], lightMin);
            const uint32_t quotient4 = bozo::fdiv(ctx, difference5, lightTurnAge);
            f[0] = quotient4;
            f[1] = lightTurnAge;
        }
    }
    // type: s0 Fx
    {
        {
            as<Fx>(call.reg(s0))->lightRiseRate = f[0];
            const uint32_t f0Value3 = f[2] ^ 0x80000000;
            const uint32_t lightFadeOut = as<Fx>(call.reg(s0))->lightFadeOut;
            v0Value18 = call.reg64(v1) & 0x2000000ull;
            const uint32_t quotient5 = bozo::fdiv(ctx, f0Value3, lightFadeOut);
            as<Fx>(call.reg(s0))->lightFallRate = quotient5;
            f[0] = quotient5;
            f[1] = lightFadeOut;
        }
        call.leave64(v0, v0Value18);
    }
    if (v0Value18 == 0)
        goto checkSmoke;
    {
        v0Value19 = call.reg64(a0) & 0xffull;
        v1Value11 = static_cast<uint32_t>(v0Value19) >> 1;
        call.leave64(v0, v0Value19);
        call.leave(v1, v1Value11);
    }
    if (static_cast<int64_t>(v0Value19) >= 0)
    {
        f[12] = static_cast<uint32_t>(v0Value19);
        f[12] = bozo::ps2f::fromInt(f[12]);
        call.leave(v0, call.reg(a0) >> 8);
    }
    else
    {
        // type: s0 Fx
        {
            const uint64_t v0Value20 = call.reg64(a0) & 0x1ull;
            const uint64_t v0Value21 = v0Value20 | wide(v1Value11);
            {
                const uint32_t f12Value6 = static_cast<uint32_t>(v0Value21);
                const uint32_t asFloat8 = bozo::ps2f::fromInt(f12Value6);
                const uint32_t sum4 = bozo::fadd(ctx, asFloat8, asFloat8);
                f[12] = sum4;
            }
            const uint32_t v0Value22 = call.reg(a0) >> 8;
            call.leave(v0, v0Value22);
        }
    }
    // type: s0 Fx
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        f[13] = call.reg(v1);
        f[13] = bozo::ps2f::fromInt(f[13]);
        call.leave(v0, call.reg(a0) >> 16);
    }
    else
    {
        // type: s0 Fx
        {
            const uint32_t v1Value12 = call.reg(v1) >> 1;
            const uint64_t v0Value23 = call.reg64(v0) | wide(v1Value12);
            {
                const uint32_t f13Value2 = static_cast<uint32_t>(v0Value23);
                const uint32_t asFloat9 = bozo::ps2f::fromInt(f13Value2);
                const uint32_t sum5 = bozo::fadd(ctx, asFloat9, asFloat9);
                f[13] = sum5;
            }
            const uint32_t v0Value24 = call.reg(a0) >> 16;
            call.leave(v0, v0Value24);
        }
    }
    // type: s0 Fx
    call.leave64(v1, call.reg64(v0) & 0xffull);
    call.leave64(v0, call.reg64(v0) & 0x1ull);
    if (static_cast<int64_t>(call.reg64(v1)) >= 0)
    {
        f[14] = call.reg(v1);
        f[14] = bozo::ps2f::fromInt(f[14]);
         goto makeLight;
    }
    // type: s0 Fx
    {
        const uint32_t v1Value13 = call.reg(v1) >> 1;
        const uint64_t v0Value25 = call.reg64(v0) | wide(v1Value13);
        {
            const uint32_t f14Value2 = static_cast<uint32_t>(v0Value25);
            const uint32_t asFloat10 = bozo::ps2f::fromInt(f14Value2);
            const uint32_t sum6 = bozo::fadd(ctx, asFloat10, asFloat10);
            f[14] = sum6;
        }
        call.leave64(v0, v0Value25);
        call.leave(v1, v1Value13);
    }
makeLight:
    // type: s0 Fx
    call.leave(a0, 0);
    if (call.callGuest(8, kPlightCreateExplodeLight, kLightMade)) return;
lightMade:
    // type: s0 Fx
    as<Fx>(call.reg(s0))->light = call.reg(v0);
    call.leave(a2, as<Fx>(call.reg(s0))->life);
checkSmoke:
    // type: s0 Fx
    wind2 = as<Fx>(call.reg(s0))->wind;
    {
        const bool c = wide(wind2) != 0;
        call.leave(v0, call.reg(a2) << 16);
        if (!c)
        {
            const uint32_t wind = call.reg(s0) + 0x2dd0;
            as<Fx>(call.reg(s0))->wind = wind;
            const uint32_t v0Value27 = call.reg(a2) << 16;
            call.leave(v0, v0Value27);
        }
    }
    // type: s0 Fx
    {
        const bool c = static_cast<int64_t>(call.reg64(v0)) > 0;
        call.move(v0, s1);
        if (!c)
        {
            const uint32_t flags2 = as<Fx>(call.reg(s0))->flags;
            const uint64_t flags3 = wide(flags2) & 0xfffffffffffffffbull;
            as<Fx>(call.reg(s0))->flags = static_cast<uint32_t>(flags3);
            const uint64_t s1Value = call.reg64(s1);
            call.leave64(v0, s1Value);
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
    uint32_t difference6;
    uint32_t asFloat2;
    uint32_t emitRate;
    uint32_t emitCarry;
    uint32_t product16;
    uint32_t emitCarry2;
    uint32_t asFloat3;
    uint32_t quotient2;
    uint32_t asFloat4;
    uint32_t difference7;
    uint32_t spreadMax;
    uint32_t spreadMin;
    uint32_t difference8;
    uint32_t dirX2;
    uint32_t baseX2;
    uint32_t product17;
    uint32_t sizeMax;
    uint32_t sizeMin;
    uint32_t difference9;
    uint32_t sizeMin2;
    uint32_t sizeMax2;
    uint32_t growRate;
    uint32_t ageSpread;
    uint32_t asFloat5;
    uint32_t product18;
    uint32_t asInt;
    uint32_t wind;
    uint64_t startDelay;
    uint32_t kind2;
    uint32_t byteMask3;
    uint64_t lifetime2;
    uint64_t v0Value;
    uint32_t a0Value;
    uint32_t particleFlags;
    uint32_t v0Value13;
    uint64_t v0Value2;
    uint32_t v0Value26;
    uint32_t v0Value39;
    uint64_t v0Value4;
    uint32_t v0Value6;
    uint64_t v0Value8;
    uint32_t v1Value4;
    uint64_t v1Value7;
    uint64_t v1Value8;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kUtilGenerateRandomNormalizedVector = 0x1df890, kParticleEmitFromBurningMan = 0x1e3960, kUtilUpdateEmitterMatrices = 0x1e4298, kTimerGetFieldsLastFrame = 0x1f6a50, kTimerGetOverloadScale = 0x1f6b50, kMuldi3 = 0x217ae8, kFptoui = 0x219a38, kMemset = 0x21d0b8, kFields = 0x1e4450, kOldPosition = 0x1e44a0, kOffsetMoved = 0x1e44bc, kOffsetSet = 0x1e44ec, kOverload = 0x1e4510, kBurningManDone = 0x1e4620, kMoveCleared = 0x1e467c, kMoveSet = 0x1e4698, kStepSet = 0x1e46b8, kBaseSet = 0x1e46c8, kDirection = 0x1e4714, kSpeedRandom = 0x1e4748, kSpreadRandom = 0x1e47c0, kTurned = 0x1e4818, kWFlameRandom = 0x1e48d4, kWRandom = 0x1e4930, kSpinRandom = 0x1e4ac8, kSpinSet = 0x1e4b30, kMaskRandom = 0x1e4b58, kParticle = 0x1e4708
    };
    uint32_t fVector = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.move(s5, a2);
    call.move(s2, a0);
    as<ParticleEmitFrame>(call.sp())->savedF24 = f[24];
    as<ParticleEmitFrame>(call.sp())->savedF23 = f[23];
    as<ParticleEmitFrame>(call.sp())->savedF22 = f[22];
    as<ParticleEmitFrame>(call.sp())->savedF21 = f[21];
    as<ParticleEmitFrame>(call.sp())->savedF20 = f[20];
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kFields)) return;
fields:
    {
        v0Value = call.reg64(v0);
        const uint64_t v1Value2 = 0xffffull << 32;
        const uint64_t v1Value3 = v1Value2 | 0x4ull;
        const uint64_t emitterInfo0 = as<Fx>(call.reg(s2))->emitterInfo0;
        v0Value2 = emitterInfo0 & v1Value3;
        const uint32_t s4Value = call.reg(s2) + 0x2ce0;
        call.leave64(v0, v0Value2);
        call.leave64(v1, v1Value3);
        call.leave(a0, 4);
        call.leave64(s0, v0Value);
        call.leave(s4, s4Value);
    }
    if (v0Value2 == 4ull)
    {
        {
            const uint32_t life = as<Fx>(call.reg(s2))->life;
            const uint32_t life2 = life - static_cast<uint32_t>(v0Value);
            v1Value4 = life2 << 16;
            as<Fx>(call.reg(s2))->life = life2;
            call.leave(v0, life2);
            call.leave(v1, v1Value4);
        }
        if (static_cast<int64_t>(wide(v1Value4)) >= 0)
            goto move;
        as<Fx>(call.reg(s2))->flags = 0;
        goto done;
    }
move:
    {
        const uint32_t s3Value5 = call.reg(s2) + 0x2c90;
        fVector = s3Value5;
        const uint64_t s4Value4 = call.reg64(s4);
        call.leave64(a0, s4Value4);
        call.leave(a1, s3Value5);
        call.leave(s3, s3Value5);
    }
    if (call.callGuest(8, kMathfCopyVector, kOldPosition)) return;
oldPosition:
    {
        const uint32_t flags = as<Fx>(call.reg(s2))->flags;
        v0Value4 = wide(flags) & 0x60ull;
        const uint64_t s3Value = call.reg64(s3);
        call.leave64(v0, v0Value4);
        call.leave64(a0, s3Value);
    }
    if (v0Value4 != 0)
    {
        call.leave(a1, as<Fx>(call.reg(s2))->wind);
        call.move(a2, sp);
        if (call.callGuest(8, kUtilUpdateEmitterMatrices, kOffsetMoved)) return;
    offsetMoved:
        {
            const uint32_t flags2 = as<Fx>(call.reg(s2))->flags;
            const uint64_t flags5 = wide(flags2) & 0xffffffffffffffdfull;
            as<Fx>(call.reg(s2))->flags = static_cast<uint32_t>(flags5);
            call.leave64(v0, 0xffffffffffffffdfull);
            call.leave64(v1, flags5);
        }
    }
    else
    {
        wind = as<Fx>(call.reg(s2))->wind;
        call.leave(a1, wind);
        call.leave(v0, 0x4c0000);
        if (wide(wind) == 0)
        {
            call.leave(a1, 0x4c0000u + 0x7280);
        }
        call.move(a0, sp);
        if (call.callGuest(8, kMathfCopyVector, kOffsetSet)) return;
    }
offsetSet:
    startDelay = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s2))->startDelay));
    call.leave64(v0, startDelay);
    if (startDelay != 0)
    {
        as<Fx>(call.reg(s2))->startDelay = 0;
        goto done;
    }
    kind2 = as<Fx>(call.reg(s2))->kind;
    call.leave(v1, kind2);
    call.leave(v0, 7);
    call.move(a1, s0);
    if (wide(kind2) == 7ull)
        goto checkCount;
     if (call.callGuest(8, kTimerGetOverloadScale, kOverload)) return;
overload:
    call.leave(at, 0x3f800000); // 1.0f
    f[20] = 0x3f800000u;
    overloadLimit = as<Fx>(call.reg(s2))->overloadLimit;
    f[1] = overloadLimit;
    bozo::fcompare(ctx, bozo::ps2f::lt(overloadLimit, f[0]));
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, f[0]));
        if (!bozo::fcond(ctx))
        {
            difference6 = bozo::fsub(ctx, 0x3f800000u, overloadLimit);
            f[1] = difference6;
            call.leave(at, 0x3e000000); // 0.125f
            {
                const uint32_t c0_125 = 0x3e000000u;
                const uint32_t difference = bozo::fsub(ctx, 0x3f800000u, f[0]);
                const uint32_t quotient = bozo::fdiv(ctx, difference, difference6);
                bozo::fcompare(ctx, bozo::ps2f::lt(quotient, c0_125));
                f[0] = difference;
                f[2] = c0_125;
                f[20] = quotient;
            }
            if (!bozo::fcond(ctx))
                goto count;
        }
        call.leave(at, 0x3e000000); // 0.125f
        f[20] = 0x3e000000u;
    }
count:
    {
        f[2] = call.reg(s0);
        asFloat2 = bozo::ps2f::fromInt(f[2]);
        f[2] = asFloat2;
        emitRate = as<Fx>(call.reg(s2))->emitRate;
        emitCarry = as<Fx>(call.reg(s2))->emitCarry;
        const uint32_t count2 = as<Fx>(call.reg(s2))->count;
        product16 = bozo::fmul(ctx, emitRate, asFloat2);
        const uint32_t capacity = as<Fx>(call.reg(s2))->capacity;
        {
            a0Value = capacity - count2;
            const uint32_t product = bozo::fmul(ctx, product16, f[20]);
            const uint32_t sum = bozo::fadd(ctx, emitCarry, product);
            asInt = bozo::ps2f::toInt(sum);
            f[1] = sum;
        }
        const uint32_t a1Value = asInt;
        f[0] = bozo::ps2f::fromInt(a1Value);
        const uint32_t v1Value6 = count2 + a1Value;
        v0Value6 = static_cast<int64_t>(wide(capacity)) < static_cast<int64_t>(wide(v1Value6));
        call.leave(v0, v0Value6);
        call.leave(v1, v1Value6);
        call.leave(a0, a0Value);
        call.leave(a1, a1Value);
    }
    if (wide(v0Value6) != 0)
        call.leave64(a1, wide(a0Value));
    emitCarry2 = bozo::fsub(ctx, f[1], f[0]);
    f[1] = emitCarry2;
    as<Fx>(call.reg(s2))->emitCarry = emitCarry2;
checkCount:
    if (call.reg64(a1) == 0)
    {
        as<Fx>(call.reg(s2))->startDelay = 0;
        goto done;
    }
    {
        f[1] = call.reg(a1);
        asFloat3 = bozo::ps2f::fromInt(f[1]);
        f[1] = asFloat3;
        f[0] = 0x3f800000u;
        const uint32_t count3 = as<Fx>(call.reg(s2))->count;
        const uint32_t flags3 = as<Fx>(call.reg(s2))->flags;
        f[20] = 0x3f800000u;
        quotient2 = bozo::fdiv(ctx, 0x3f800000u, asFloat3);
        f[23] = quotient2;
        const uint32_t count6 = count3 + call.reg(a1);
        as<Fx>(call.reg(s2))->count = count6;
        v1Value7 = wide(flags3) & 0x8000ull;
        f[24] = quotient2;
        call.leave(at, 0x3f800000);
        call.leave(v0, count6);
        call.leave64(v1, v1Value7);
        call.leave(s6, count3);
    }
    if (v1Value7 != 0)
    {
        f[12] = quotient2;
        call.move(a2, s0);
        call.move(t0, s7);
        call.move(t1, s5);
        call.move(a0, s2);
        f[13] = quotient2;
        call.move(a3, sp);
        if (call.callGuest(8, kParticleEmitFromBurningMan, kBurningManDone)) return;
    burningManDone:
        as<Fx>(call.reg(s2))->startDelay = 0;
        goto done;
    }
    {
        particleFlags = as<Fx>(call.reg(s2))->particleFlags;
        as<ParticleEmitFrame>(call.sp())->byteMask = 3u;
        v0Value8 = wide(particleFlags) & 0x4ull;
        call.leave(v1, particleFlags);
    }
    {
        const bool c = v0Value8 == 0;
        call.leave64(v0, wide(particleFlags) & 0x8ull);
        if (!c)
        {
            const uint32_t frameMaskByte = as<Fx>(call.reg(s2))->frameMaskByte;
            const uint32_t v0Value9 = frameMaskByte << 2;
            const uint64_t v0Value10 = wide(v0Value9) | 0x3ull;
            const uint64_t byteMask2 = v0Value10 & 0xffull;
            as<ParticleEmitFrame>(call.sp())->byteMask = static_cast<uint32_t>(byteMask2);
            const uint64_t v0Value12 = wide(particleFlags) & 0x8ull;
            call.leave64(v0, v0Value12);
        }
    }
    byteMask3 = as<ParticleEmitFrame>(call.sp())->byteMask;
    call.leave(v1, byteMask3);
    if (call.reg64(v0) != 0)
    {
        call.leave64(v1, wide(byteMask3) & 0xfeull);
        as<ParticleEmitFrame>(call.sp())->byteMask = call.reg(v1);
    }
    call.leave(s1, call.sp() + offsetof(ParticleEmitFrame, moveX));
    call.leave(a1, 0);
    call.move(a0, s1);
    call.leave(a2, 0x10);
    if (call.callGuest(8, kMemset, kMoveCleared)) return;
moveCleared:
    {
        const uint32_t flags4 = as<Fx>(call.reg(s2))->flags;
        v1Value8 = wide(flags4) & 0x40ull;
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave64(v1, v1Value8);
        call.leave64(a1, s3Value2);
    }
    if (v1Value8 != 0)
    {
        call.move(a2, s4);
        call.move(a0, s1);
        if (call.callGuest(8, kMathfSubVector, kMoveSet)) return;
    }
moveSet:
    f[12] = call.reg(s0);
    asFloat4 = bozo::ps2f::fromInt(f[12]);
    call.move(a1, s1);
    call.leave(s0, call.sp() + offsetof(ParticleEmitFrame, step));
    call.move(a0, s0);
    f[12] = bozo::fdiv(ctx, f[20], asFloat4);
    if (call.callGuest(8, kMathfScaleVector, kStepSet)) return;
stepSet:
    call.move(a1, s0);
    call.leave(a0, call.sp() + offsetof(ParticleEmitFrame, baseX));
    call.move(a2, sp);
    if (call.callGuest(8, kMathfSubVector, kBaseSet)) return;
baseSet:
    {
        {
            const uint32_t positions = as<Fx>(call.reg(s2))->positions;
            const uint32_t v1Value9 = call.reg(s6) << 4;
            const uint32_t velocities = as<Fx>(call.reg(s2))->velocities;
            const uint32_t count4 = as<Fx>(call.reg(s2))->count;
            const uint32_t s3Value3 = positions + v1Value9;
            v0Value13 = static_cast<int64_t>(call.reg64(s6)) < static_cast<int64_t>(wide(count4));
            const uint32_t s4Value2 = velocities + v1Value9;
            const uint32_t v0Value40 = v0Value13;
            fVector = s3Value3;
            call.leave(v0, v0Value40);
            call.leave(v1, v1Value9);
            call.leave(a0, velocities);
            call.leave(a1, positions);
            call.leave(s3, s3Value3);
            call.leave(s4, s4Value2);
        }
    }
    // type: s3 FVector
    // type: s4 FVector
    if (wide(v0Value13) == 0)
        goto emitted;
    {
        const uint32_t matrixPtr2 = call.reg(s2) + 0x2ca0;
        const uint32_t agesBase2 = call.reg(s2) + 0x2940;
        const uint32_t bytesBase2 = call.reg(s2) + 0x2b40;
        as<ParticleEmitFrame>(call.sp())->matrixPtr = matrixPtr2;
        as<ParticleEmitFrame>(call.sp())->agesBase = agesBase2;
        const uint32_t fpValue = call.sp() + offsetof(ParticleEmitFrame, dirX);
        as<ParticleEmitFrame>(call.sp())->bytesBase = bytesBase2;
        call.leave(v0, agesBase2);
        call.leave(v1, bytesBase2);
        call.leave(a2, matrixPtr2);
        call.leave(fp, fpValue);
    }
particle:
    f[12] = as<Fx>(call.reg(s2))->directionLength;
    call.move(a0, fp);
    if (call.callGuest(8, kUtilGenerateRandomNormalizedVector, kDirection)) return;
direction:
    {
        const uint32_t dirZ = as<ParticleEmitFrame>(call.sp())->dirZ;
        const uint32_t zScale = as<Fx>(call.reg(s2))->zScale;
        const uint32_t speedMax = as<Fx>(call.reg(s2))->speedMax;
        const uint32_t speedMin = as<Fx>(call.reg(s2))->speedMin;
        const uint32_t product2 = bozo::fmul(ctx, dirZ, zScale);
        bozo::fcompare(ctx, bozo::ps2f::lt(speedMin, speedMax));
        as<ParticleEmitFrame>(call.sp())->dirZ = product2;
        f[0] = product2;
        f[1] = zScale;
        f[20] = speedMin;
        f[21] = speedMax;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t seed = sdata->seed;
            call.leave64(a0, seed);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kSpeedRandom)) return;
    speedRandom:
        {
            const uint64_t seed5 = call.reg64(v0) + 0x3039ull;
            const uint64_t v0Value15 = seed5 >> 9;
            const uint64_t v0Value16 = v0Value15 & 0x7fffffull;
            f[2] = 0x3f800000u;
            const uint64_t v0Value17 = v0Value16 | 0x3f800000ull;
            difference7 = bozo::fsub(ctx, f[21], f[20]);
            const uint64_t v0Value18 = v0Value17 << 32;
            const uint64_t v0Value19 = static_cast<uint64_t>(static_cast<int64_t>(v0Value18) >> 32);
            {
                sdata->seed = seed5;
                const uint32_t f0Value2 = static_cast<uint32_t>(v0Value19);
                const uint32_t difference2 = bozo::fsub(ctx, f0Value2, 0x3f800000u);
                const uint32_t product3 = bozo::fmul(ctx, difference7, difference2);
                const uint32_t sum2 = bozo::fadd(ctx, product3, f[20]);
                f[0] = difference2;
                f[1] = product3;
                f[22] = sum2;
            }
            call.leave(at, 0x3f800000);
            call.leave64(v0, v0Value19);
            call.leave64(v1, 0x7fffffull);
            call.leave(a0, 0x3f800000);
            call.leave64(s1, seed5);
        }
    }
    else
    {
        f[22] = f[20];
    }
    spreadMax = as<Fx>(call.reg(s2))->spreadMax;
    f[21] = spreadMax;
    spreadMin = as<Fx>(call.reg(s2))->spreadMin;
    f[20] = spreadMin;
    bozo::fcompare(ctx, bozo::ps2f::lt(spreadMin, spreadMax));
    call.leave(a0, as<ParticleEmitFrame>(call.sp())->matrixPtr);
    if (bozo::fcond(ctx))
    {
        {
            const uint64_t seed2 = sdata->seed;
            call.leave64(a0, seed2);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kSpreadRandom)) return;
    spreadRandom:
        {
            const uint64_t seed6 = call.reg64(v0) + 0x3039ull;
            const uint64_t v0Value20 = seed6 >> 9;
            const uint64_t v0Value21 = v0Value20 & 0x7fffffull;
            f[2] = 0x3f800000u;
            const uint64_t v0Value22 = v0Value21 | 0x3f800000ull;
            difference8 = bozo::fsub(ctx, f[21], f[20]);
            const uint64_t v0Value23 = v0Value22 << 32;
            const uint64_t v0Value24 = static_cast<uint64_t>(static_cast<int64_t>(v0Value23) >> 32);
            {
                sdata->seed = seed6;
                const uint32_t f0Value3 = static_cast<uint32_t>(v0Value24);
                const uint32_t difference3 = bozo::fsub(ctx, f0Value3, 0x3f800000u);
                const uint32_t product4 = bozo::fmul(ctx, difference8, difference3);
                const uint32_t sum3 = bozo::fadd(ctx, product4, f[20]);
                f[0] = difference3;
                f[1] = product4;
                f[20] = sum3;
            }
            const uint32_t matrixPtr = as<ParticleEmitFrame>(call.sp())->matrixPtr;
            call.leave(at, 0x3f800000);
            call.leave64(v0, v0Value24);
            call.leave64(v1, 0x7fffffull);
            call.leave(a0, matrixPtr);
            call.leave64(s1, seed6);
        }
    }
    call.move(a1, fp);
    call.move(a2, fp);
    if (call.callGuest(8, kMulTransVec, kTurned)) return;
turned:
    // type: s3 FVector
    // type: s4 FVector
    {
        dirX2 = as<ParticleEmitFrame>(call.sp())->dirX;
        baseX2 = as<ParticleEmitFrame>(call.sp())->baseX;
        product17 = bozo::fmul(ctx, dirX2, f[22]);
        const uint32_t kind = as<Fx>(call.reg(s2))->kind;
        const uint32_t v0Value25 = kind - 0x7;
        {
            const uint32_t sum4 = bozo::fadd(ctx, product17, baseX2);
            v0Value26 = wide(v0Value25) < 0x2ull;
            as<FVector>(call.reg(s4))->x = std::bit_cast<float>(static_cast<uint32_t>(sum4));
            const uint32_t dirY = as<ParticleEmitFrame>(call.sp())->dirY;
            const uint32_t baseY = as<ParticleEmitFrame>(call.sp())->baseY;
            const uint32_t product5 = bozo::fmul(ctx, dirY, f[22]);
            const uint32_t sum5 = bozo::fadd(ctx, product5, baseY);
            as<FVector>(call.reg(s4))->y = std::bit_cast<float>(static_cast<uint32_t>(sum5));
            const uint32_t dirZ2 = as<ParticleEmitFrame>(call.sp())->dirZ;
            const uint32_t baseZ = as<ParticleEmitFrame>(call.sp())->baseZ;
            const uint32_t product6 = bozo::fmul(ctx, dirZ2, f[22]);
            const uint32_t sum6 = bozo::fadd(ctx, product6, baseZ);
            as<FVector>(call.reg(s4))->z = std::bit_cast<float>(static_cast<uint32_t>(sum6));
            const uint32_t dirX3 = as<ParticleEmitFrame>(call.sp())->dirX;
            const uint32_t lastEmitX = as<Fx>(call.reg(s2))->lastEmitX;
            const uint32_t product7 = bozo::fmul(ctx, dirX3, f[20]);
            const uint32_t moveX2 = as<ParticleEmitFrame>(call.sp())->moveX;
            const uint32_t product8 = bozo::fmul(ctx, moveX2, f[23]);
            const uint32_t sum7 = bozo::fadd(ctx, lastEmitX, product7);
            const uint32_t sum8 = bozo::fadd(ctx, sum7, product8);
            as<FVector>(fVector)->x = std::bit_cast<float>(static_cast<uint32_t>(sum8));
            const uint32_t dirY2 = as<ParticleEmitFrame>(call.sp())->dirY;
            const uint32_t lastEmitY = as<Fx>(call.reg(s2))->lastEmitY;
            const uint32_t product9 = bozo::fmul(ctx, dirY2, f[20]);
            const uint32_t moveY = as<ParticleEmitFrame>(call.sp())->moveY;
            const uint32_t product10 = bozo::fmul(ctx, moveY, f[23]);
            const uint32_t sum9 = bozo::fadd(ctx, lastEmitY, product9);
            const uint32_t sum10 = bozo::fadd(ctx, sum9, product10);
            as<FVector>(fVector)->y = std::bit_cast<float>(static_cast<uint32_t>(sum10));
            const uint32_t dirZ3 = as<ParticleEmitFrame>(call.sp())->dirZ;
            const uint32_t lastEmitZ = as<Fx>(call.reg(s2))->lastEmitZ;
            const uint32_t product11 = bozo::fmul(ctx, dirZ3, f[20]);
            const uint32_t moveZ = as<ParticleEmitFrame>(call.sp())->moveZ;
            const uint32_t product12 = bozo::fmul(ctx, moveZ, f[23]);
            const uint32_t sum11 = bozo::fadd(ctx, lastEmitZ, product11);
            const uint32_t sum12 = bozo::fadd(ctx, sum11, product12);
            as<FVector>(fVector)->z = std::bit_cast<float>(static_cast<uint32_t>(sum12));
            f[0] = product12;
            f[1] = sum12;
            f[2] = product11;
        }
        call.leave(v0, v0Value26);
        call.leave(s0, kind);
    }
    if (wide(v0Value26) != 0)
    {
        {
            const uint64_t seed3 = sdata->seed;
            call.leave64(a0, seed3);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kWFlameRandom)) return;
    wFlameRandom:
        // type: s3 FVector
        // type: s4 FVector
        {
            const uint64_t seed7 = call.reg64(v0) + 0x3039ull;
            const uint64_t v0Value27 = seed7 >> 9;
            const uint64_t v0Value28 = v0Value27 & 0x7fffffull;
            sdata->seed = seed7;
            const uint64_t v0Value29 = v0Value28 | 0x3f800000ull;
            const uint64_t v0Value30 = v0Value29 << 32;
            const uint64_t v0Value31 = static_cast<uint64_t>(static_cast<int64_t>(v0Value30) >> 32);
            f[0] = static_cast<uint32_t>(v0Value31);
            as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
            call.leave64(v0, v0Value31);
            call.leave64(v1, 0x7fffffull);
            call.leave(a0, 0x3f800000);
            call.leave64(s1, seed7);
        }
    }
    else
    {
        // type: s3 FVector
        // type: s4 FVector
        sizeMax = as<Fx>(call.reg(s2))->sizeMax;
        f[21] = sizeMax;
        sizeMin = as<Fx>(call.reg(s2))->sizeMin;
        f[20] = sizeMin;
        bozo::fcompare(ctx, bozo::ps2f::lt(sizeMin, sizeMax));
        if (!bozo::fcond(ctx))
        {
            as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(sizeMin));
        }
        else
        {
            {
                const uint64_t seed4 = sdata->seed;
                call.leave64(a0, seed4);
                call.leave64(a1, 0x41c64e6dull);
            }
            if (call.callGuest(8, kMuldi3, kWRandom)) return;
        wRandom:
            // type: s3 FVector
            // type: s4 FVector
            {
                const uint64_t seed8 = call.reg64(v0) + 0x3039ull;
                const uint64_t v0Value32 = seed8 >> 9;
                const uint64_t v0Value33 = v0Value32 & 0x7fffffull;
                f[2] = 0x3f800000u;
                const uint64_t v0Value34 = v0Value33 | 0x3f800000ull;
                difference9 = bozo::fsub(ctx, f[21], f[20]);
                const uint64_t v0Value35 = v0Value34 << 32;
                const uint64_t v0Value36 = static_cast<uint64_t>(static_cast<int64_t>(v0Value35) >> 32);
                {
                    sdata->seed = seed8;
                    const uint32_t f0Value4 = static_cast<uint32_t>(v0Value36);
                    const uint32_t difference4 = bozo::fsub(ctx, f0Value4, 0x3f800000u);
                    const uint32_t product13 = bozo::fmul(ctx, difference9, difference4);
                    const uint32_t sum13 = bozo::fadd(ctx, product13, f[20]);
                    as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(sum13));
                    f[0] = difference4;
                    f[1] = sum13;
                }
                call.leave(at, 0x3f800000);
                call.leave64(v0, v0Value36);
                call.leave64(v1, 0x7fffffull);
                call.leave(a0, 0x3f800000);
                call.leave64(s1, seed8);
            }
            goto bounds;
        }
        call.leave64(s1, sdata->seed);
    }
bounds:
    // type: s3 FVector
    // type: s4 FVector
    if (call.reg64(s6) != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->x);
    }
    else
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
        as<FVector>(call.reg(s5))->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        as<FVector>(call.reg(s7))->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
        as<FVector>(call.reg(s5))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        as<FVector>(call.reg(s7))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
        as<FVector>(call.reg(s5))->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        as<FVector>(call.reg(s7))->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        sizeMin2 = as<Fx>(call.reg(s2))->sizeMin;
        f[0] = sizeMin2;
        sizeMax2 = as<Fx>(call.reg(s2))->sizeMax;
        f[2] = sizeMax2;
        bozo::fcompare(ctx, bozo::ps2f::lt(sizeMin2, sizeMax2));
        f[1] = sizeMin2;
        if (bozo::fcond(ctx))
        {
            f[1] = sizeMax2;
        }
        // type: s3 FVector
        // type: s4 FVector
        as<FVector>(call.reg(s5))->w = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = 0;
        growRate = as<Fx>(call.reg(s2))->growRate;
        f[2] = growRate;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, growRate));
        if (!bozo::fcond(ctx))
        {
            as<FVector>(call.reg(s4))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
            goto spin;
        }
        lifetime2 = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s2))->lifetime));
        call.leave64(v0, lifetime2);
        {
            const uint32_t f0Value13 = static_cast<uint32_t>(lifetime2);
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value13);
            const uint32_t product14 = bozo::fmul(ctx, f[2], asFloat);
            const uint32_t sum14 = bozo::fadd(ctx, f[1], product14);
            as<FVector>(call.reg(s5))->w = std::bit_cast<float>(static_cast<uint32_t>(sum14));
            f[0] = sum14;
        }
        goto noSpin;
    }
    // type: s3 FVector
    // type: s4 FVector
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(call.reg(s7))->x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    }
    // type: s3 FVector
    // type: s4 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->y);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(call.reg(s7))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    }
    // type: s3 FVector
    // type: s4 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s7))->z);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(call.reg(s7))->z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    }
    // type: s3 FVector
    // type: s4 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s5))->x);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(call.reg(s5))->x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    }
    // type: s3 FVector
    // type: s4 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s5))->y);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(call.reg(s5))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    }
    // type: s3 FVector
    // type: s4 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s5))->z);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(fVector)->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<FVector>(call.reg(s5))->z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    }
noSpin:
    // type: s3 FVector
    // type: s4 FVector
    as<FVector>(call.reg(s4))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
spin:
    // type: s3 FVector
    // type: s4 FVector
    ageSpread = as<Fx>(call.reg(s2))->ageSpread;
    f[20] = ageSpread;
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->w);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], ageSpread));
    call.leave(v0, 7);
    if (bozo::fcond(ctx))
    {
        call.leave(v1, as<ParticleEmitFrame>(call.sp())->agesBase);
        if (call.reg64(s0) == 7ull)
            goto clearSpin;
        {
            const uint64_t s1Value5 = call.reg64(s1);
            call.leave64(a0, s1Value5);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kSpinRandom)) return;
    spinRandom:
        // type: s3 FVector
        // type: s4 FVector
        {
            const uint64_t seed9 = call.reg64(v0) + 0x3039ull;
            const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s2))->lifetime));
            const uint64_t v1Value15 = seed9 >> 9;
            const uint64_t v1Value16 = v1Value15 & 0x7fffffull;
            f[1] = static_cast<uint32_t>(lifetime);
            asFloat5 = bozo::ps2f::fromInt(f[1]);
            f[2] = 0x3f800000u;
            const uint64_t v1Value17 = v1Value16 | 0x3f800000ull;
            const uint32_t agesBase = as<ParticleEmitFrame>(call.sp())->agesBase;
            const uint64_t v1Value18 = v1Value17 << 32;
            const uint64_t v1Value19 = static_cast<uint64_t>(static_cast<int64_t>(v1Value18) >> 32);
            product18 = bozo::fmul(ctx, asFloat5, f[20]);
            f[0] = static_cast<uint32_t>(v1Value19);
            const uint32_t fxParticleAge = call.reg(s6) << 1;
            const uint32_t fxParticleAge2 = agesBase + fxParticleAge;
            {
                 // type: fxParticleAge2 FxParticleAge
                sdata->seed = seed9;
                const uint32_t difference5 = bozo::fsub(ctx, f[0], 0x3f800000u);
                const uint32_t product15 = bozo::fmul(ctx, product18, difference5);
                as<FVector>(call.reg(s4))->w = std::bit_cast<float>(static_cast<uint32_t>(product15));
                f[0] = difference5;
                f[1] = product15;
                f[12] = product15;
            }
            call.leave(at, 0x3f800000);
            call.leave(v0, 0x3f800000);
            call.leave64(v1, v1Value19);
            call.leave64(a0, lifetime);
            call.leave(a2, agesBase);
            call.leave(s0, fxParticleAge2);
            call.leave64(s1, seed9);
        }
        if (call.callGuest(8, kFptoui, kSpinSet)) return;
    spinSet:
        // type: s0 FxParticleAge
        as<FxParticleAge>(call.reg(s0))->ticks = call.reg(v0);
        goto mask;
    }
    call.leave(v1, as<ParticleEmitFrame>(call.sp())->agesBase);
clearSpin:
    {
        const uint32_t fxParticleAge3 = call.reg(s6) << 1;
        const uint32_t fxParticleAge4 = call.reg(v1) + fxParticleAge3;
        // type: fxParticleAge4 FxParticleAge
        as<FxParticleAge>(fxParticleAge4)->ticks = 0;
        call.leave(v0, fxParticleAge4);
    }
mask:
    {
        const uint64_t s1Value7 = call.reg64(s1);
        call.leave64(a0, s1Value7);
        call.leave64(a1, 0x41c64e6dull);
    }
    if (call.callGuest(8, kMuldi3, kMaskRandom)) return;
maskRandom:
    {
        {
            const uint32_t s3Value4 = fVector + 0x10;
            const uint64_t seed10 = call.reg64(v0) + 0x3039ull;
            const uint32_t bytesBase = as<ParticleEmitFrame>(call.sp())->bytesBase;
            const uint64_t v1Value20 = seed10 >> 16;
            sdata->seed = seed10;
            const uint32_t byteMask = as<ParticleEmitFrame>(call.sp())->byteMask;
            const uint64_t v1Value21 = v1Value20 & 0xffull;
            // type: bytesBase Fx 0x2b40
            const uint32_t a0Value2 = bytesBase + call.reg(s6);
            const uint32_t s4Value3 = call.reg(s4) + 0x10;
            const uint64_t randomBits = wide(byteMask) & v1Value21;
            const uint32_t s6Value = call.reg(s6) + 1;
            element<&Fx::randomBits>(a0Value2) = static_cast<uint32_t>(randomBits);
            const uint32_t count5 = as<Fx>(call.reg(s2))->count;
            v0Value39 = static_cast<int64_t>(wide(s6Value)) < static_cast<int64_t>(wide(count5));
            f[23] = bozo::fadd(ctx, f[23], f[24]);
            const uint32_t v0Value41 = v0Value39;
            const uint64_t v1Value23 = randomBits;
            fVector = s3Value4;
            call.leave(v0, v0Value41);
            call.leave64(v1, v1Value23);
            call.leave(a0, a0Value2);
            call.leave(a2, bytesBase);
            call.leave(s3, s3Value4);
            call.leave(s4, s4Value3);
            call.leave(s6, s6Value);
        }
    }
    if (wide(v0Value39) != 0)
    {
        if (call.checkpoint(32, kParticle)) return;
        goto particle;
    }
emitted:
    as<Fx>(call.reg(s2))->startDelay = 0;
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
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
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
    uint32_t t2Value;
    uint32_t fxListEntry;
    uint32_t handle2;
    uint32_t next;
    uint64_t s0Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, point = 17, s2 = 18, s3 = 19, effect = 20, seed = 21, s6 = 22, round = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfMatrixFromNormal = 0x1dbef0, kUtilGenerateRandomNormalizedVector = 0x1df890, kElectricArcPacketBuild = 0x1e22f0, kCosf = 0x2138b0, kSinf = 0x213aa0, kAfterRandomAxis = 0x1e7a68, kAfterMathfMatrixFromNormal = 0x1e7a9c, kAfterScaleRow0 = 0x1e7aac, kAfterScaleRow1 = 0x1e7ac8, kAfterScaleRow2 = 0x1e7adc, kAfterCopyAxis = 0x1e7b10, kAfterSinf = 0x1e7b54, kAfterSinRow0 = 0x1e7b64, kAfterCosf = 0x1e7b6c, kAfterCosRow2 = 0x1e7b7c, kAfterPacketBuild = 0x1e7bc4, kNextRound = 0x1e7ae8, kInactiveEmpty = 0x1e797c, kLinkActive = 0x1e7980, kSetUp = 0x1e799c, kNoEffect = 0x1e7a70, kGivenAxis = 0x1e7a78, kBasis = 0x1e7a84, kBuildPacket = 0x1e7bb4, kRestore = 0x1e7bc8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, sdata->fxInactiveTop);
    call.move(t7, a0);
    call.move(t6, a1);
    call.move(t5, a2);
    call.move(seed, t2);
    call.leave(a0, 0xffffffff); // none
    as<ParticleElectricArcOnSphereFrame>(call.sp())->savedF20 = f[20];
    as<ParticleElectricArcOnSphereFrame>(call.sp())->handle = call.reg(v0);
    as<ParticleElectricArcOnSphereFrame>(call.sp())->colour = call.reg(a3);
    as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft = call.reg(t1);
    call.leave(s0, as<ParticleElectricArcOnSphereFrame>(call.sp())->normalArg);
    if (call.reg64(v0) != 0xffffffffffffffffull)
    {
        call.leave(t4, 0xc);
        call.leave(v1, 0x740000);
        call.leave64(a3, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
        {
            t2Value = 0x740000u + 0x2f80; // fxList
            const uint32_t v0Value = t2Value + 8;
            const uint32_t fxListEntry2 = call.reg(a3) + v0Value;
            // type: fxListEntry2 FxListEntry 0x8
            next = as<FxListEntry>(fxListEntry2 - 0x8)->next;
            sdata->fxInactiveTop = next;
            call.leave(v0, next);
            call.leave(t1, fxListEntry2);
            call.leave(t2, t2Value);
        }
        if (wide(next) != 0xffffffffffffffffull)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, next, 0xcu));
            {
                const uint32_t a2Value = t2Value + 4;
                const uint32_t fxListEntry3 = call.reg(v0) + a2Value;
                // type: fxListEntry3 FxListEntry 0x4
                as<FxListEntry>(fxListEntry3 - 0x4)->previous = 0xffffffffu;
                call.leave(v0, fxListEntry3);
                call.leave(a2, a2Value);
            }
        }
        else
        {
        inactiveEmpty:
            call.leave(a2, call.reg(t2) + 4);
        }
    linkActive:
        call.leave(v0, sdata->fxActiveTop);
        call.move(v1, v0);
        if (call.reg64(v0) != call.reg64(a0))
        {
            call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t4)));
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
        call.leave(effect, call.reg(a1) + call.reg(v1));
        call.leave(a2, element<&GameBss::maxParticles>(0x680000u + 0x79a8)); // maxParticles+0x18
        call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
        call.leave64(a0, 0xffffffffffff0000ull | 0xfff0ull);
        call.leave(a1, call.reg(effect) + 0xc);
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
        call.write<uint32_t>(call.reg(effect) + 0x2e40, 6u);
        call.leave(a1, call.reg(a1) + 0x10);
        call.write<uint32_t>(call.reg(effect) + 0x2e48, call.reg(t4));
        call.leave(a2, call.reg(effect) + 0x2c80);
        call.write<uint32_t>(call.reg(effect) + 0x2e4c, call.reg(t0));
        call.write<uint32_t>(call.reg(effect) + 0x2e58, 0x48u);
        call.write<uint32_t>(call.reg(effect) + 0x2d6c, call.reg(t6));
        call.write<uint16_t>(call.reg(effect) + 0x2e2a, call.reg(t3));
        call.write<uint32_t>(call.reg(effect) + 0x2d98, f[13]);
        call.write<uint32_t>(call.reg(effect) + 0x2d8c, f[14]);
        call.leave(v0, as<ParticleElectricArcOnSphereFrame>(call.sp())->handle);
        call.write<uint32_t>(call.reg(effect) + 0x2e60, call.reg(a1));
        call.write<uint32_t>(call.reg(effect) + 0x2d68, call.reg(t5));
        sdata->fxActiveTop = call.reg(v0);
        call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
        call.write<uint32_t>(call.reg(effect) + 0x2e10, 0);
        call.write<uint32_t>(call.reg(effect) + 0x2e70, call.reg(v1));
        call.write<uint32_t>(call.reg(effect) + 0x2e5c, 0);
        tmb::decomp::lifted::ld128(call, call.reg(t7), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(a2), &call.ctx->r[v0]);
        call.leave(v1, call.reg(effect) + 0x2cf0);
        tmb::decomp::lifted::ld128(call, call.reg(t5), &call.ctx->r[v0]);
        tmb::decomp::lifted::st128(call, call.reg(v1), &call.ctx->r[v0]);
        call.move(point, a1);
        if (call.reg64(s0) != 0)
            goto givenAxis;
        call.move(a0, sp);
        if (call.callGuest(8, kUtilGenerateRandomNormalizedVector, kAfterRandomAxis)) return;
    afterRandomAxis:
        call.leave(a1, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basis));
        goto basis;
    }
noEffect:
    call.leave(v0, 0xffffffff);
    goto restore;
givenAxis:
    tmb::decomp::lifted::ld128(call, call.reg(s0), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.sp(), &call.ctx->r[v0]);
    call.leave(a1, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basis));
basis:
    f[20] = call.read<uint32_t>(0x4fa708); // 0.866025f
    as<ParticleElectricArcOnSphereFrame>(call.sp())->row0Ptr = call.reg(a1);
    call.move(a0, a1);
    call.move(a1, sp);
    call.leave(round, 0);
    if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal)) return;
afterMathfMatrixFromNormal:
    call.leave(a0, as<ParticleElectricArcOnSphereFrame>(call.sp())->row0Ptr);
    f[12] = f[20];
    call.move(a1, a0);
    if (call.callGuest(8, kMathfScaleVector, kAfterScaleRow0)) return;
afterScaleRow0:
    {
        const uint32_t row1Ptr = call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basisRow1);
        f[12] = 0x3f000000u;
        as<ParticleElectricArcOnSphereFrame>(call.sp())->row1Ptr = row1Ptr;
        call.leave(at, 0x3f000000);
        call.leave(v0, row1Ptr);
        call.leave(a0, row1Ptr);
        call.leave(a1, row1Ptr);
    }
    if (call.callGuest(8, kMathfScaleVector, kAfterScaleRow1)) return;
afterScaleRow1:
    call.leave(fp, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, basisRow2));
    f[12] = f[20];
    call.move(a0, fp);
    call.move(a1, fp);
    if (call.callGuest(8, kMathfScaleVector, kAfterScaleRow2)) return;
afterScaleRow2:
    call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
    call.leave(s6, call.sp() + offsetof(ParticleElectricArcOnSphereFrame, row2Cos));
    if (static_cast<int64_t>(call.reg64(v1)) > 0)
    {
        while (true)
        {
    nextRound:
            {
                s0Value = 0x41c60000ull | 0x4e6dull;
                call.leave64(s0, s0Value);
                call.leave(s3, 0x3f800000);
            }
            call.move(a0, point);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(seed), static_cast<uint32_t>(s0Value)));
            call.move(a1, sp);
            call.leave(seed, call.reg(v1) + 0x3039);
            call.leave(v0, call.reg(seed) >> 9);
            call.leave64(s2, call.reg64(v0) | 0x3f800000ull);
            if (call.callGuest(8, kMathfCopyVector, kAfterCopyAxis)) return;
        afterCopyAxis:
            call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, call.reg(seed), call.reg(s0)));
            call.leave(at, 0x3fc00000); // 1.5f
            f[1] = 0x3fc00000u;
            f[2] = call.read<uint32_t>(0x4fa70c); // 6.28319f
            f[0] = call.reg(s2);
            call.leave(seed, call.reg(s0) + 0x3039);
            call.write<uint32_t>(call.reg(point) + 0xc, f[0]);
            call.leave(v0, call.reg(seed) >> 9);
            call.leave(point, call.reg(point) + 0x10);
            call.leave64(v0, call.reg64(v0) | call.reg64(s3));
            {
                call.write<uint32_t>(call.reg(point) + 0xc, f[0]);
                const uint32_t f20Value = call.reg(v0);
                const uint32_t difference = bozo::fsub(ctx, f20Value, 0x3fc00000u);
                const uint32_t product = bozo::fmul(ctx, difference, f[2]);
                f[12] = product;
                f[20] = product;
            }
            if (call.callGuest(8, kSinf, kAfterSinf)) return;
        afterSinf:
            call.leave(a1, as<ParticleElectricArcOnSphereFrame>(call.sp())->row0Ptr);
            call.move(a0, point);
            f[12] = f[0];
            if (call.callGuest(8, kMathfScaleVector, kAfterSinRow0)) return;
        afterSinRow0:
            f[12] = f[20];
            if (call.callGuest(8, kCosf, kAfterCosf)) return;
        afterCosf:
            call.move(a0, s6);
            call.move(a1, fp);
            f[12] = f[0];
            if (call.callGuest(8, kMathfScaleVector, kAfterCosRow2)) return;
        afterCosRow2:
            tmb::decomp::lifted::ld128(call, call.reg(point), &vf[11]);
            tmb::decomp::lifted::ld128(call, call.reg(s6), &vf[12]);
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            tmb::decomp::lifted::st128(call, call.reg(point), &vf[13]);
            call.leave(a1, as<ParticleElectricArcOnSphereFrame>(call.sp())->row1Ptr);
            tmb::decomp::lifted::ld128(call, call.reg(point), &vf[11]);
            tmb::decomp::lifted::ld128(call, call.reg(a1), &vf[12]);
            bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
            tmb::decomp::lifted::st128(call, call.reg(point), &vf[13]);
            call.leave(v1, as<ParticleElectricArcOnSphereFrame>(call.sp())->roundsLeft);
            call.leave(round, call.reg(round) + 1);
            call.leave(v0, static_cast<int64_t>(call.reg64(round)) < static_cast<int64_t>(call.reg64(v1)));
            call.leave(point, call.reg(point) + 0x10);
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
    call.leave64(seed, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS5);
    call.leave64(effect, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS2);
    call.leave64(point, as<ParticleElectricArcOnSphereFrame>(call.sp())->savedS1);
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
    uint32_t v0Value;
    uint64_t v0Value10;
    uint32_t v0Value13;
    uint32_t v0Value17;
    uint32_t v0Value19;
    uint64_t v0Value2;
    uint32_t v0Value7;
    uint64_t v0Value9;
    uint32_t v1Value;
    uint32_t v1Value2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, to = 17, position = 18, max = 19, s4 = 20, count = 21, min = 22, from = 23, sp = 29, index = 30, ra = 31
    };
    enum : uint32_t
    {
        kMathfNormalize = 0x1da778, kMathfMatrixFromNormal = 0x1dbef0, kTimerGetOverloadScale = 0x1f6b50, kCosf = 0x2138b0, kSinf = 0x213aa0, kMuldi3 = 0x217ae8, kRand = 0x21d228, kAfterTimerGetOverloadScale = 0x1e3d30, kAfterRand = 0x1e3e4c, kAfterMathfNormalize = 0x1e3e80, kAfterMathfMatrixFromNormal = 0x1e3e8c, kAfterAngleSeed = 0x1e3e9c, kAfterSinf = 0x1e3ee8, kAfterCosf = 0x1e3ef8, kAfterMaskSeed = 0x1e4038, kAfterSizeSeed = 0x1e4078, kAfterRangeSeed = 0x1e40d0, kNextParticle = 0x1e3e10, kScaleChance = 0x1e3d70, kReadFlags = 0x1e3da8, kMask = 0x1e3dac, kMaskFlag8 = 0x1e3dd0, kLoopStart = 0x1e3de4, kFromOther = 0x1e3f90, kCopyPosition = 0x1e3fd8, kAgeZero = 0x1e4010, kSetAge = 0x1e4014, kSizeRange = 0x1e40ac, kBounds = 0x1e411c, kFirstSize = 0x1e4174, kGrowMinX = 0x1e4180, kGrowMinY = 0x1e4194, kGrowMinZ = 0x1e41ac, kGrowMaxX = 0x1e41c4, kGrowMaxY = 0x1e41dc, kGrowMaxZ = 0x1e41f4, kGrowMaxW = 0x1e420c, kSpawned = 0x1e4234, kNotSpawned = 0x1e4238, kLoopTest = 0x1e4240, kStoreCount = 0x1e425c, kRestoreRa = 0x1e4260, kRestore = 0x1e4264
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    if (call.reg64(from) == 0)
        goto restoreRa;
    call.leave(v0, call.read<uint32_t>(call.reg(from) + 0x2e70));
    call.leave64(ra, as<ParticleSpawnFromFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto restore;
    call.leave(v0, call.read<uint16_t>((call.reg(to) + 0x2daa)));
    as<ParticleSpawnFromFrame>(call.sp())->chance = call.reg(v0);
    if (call.callGuest(8, kTimerGetOverloadScale, kAfterTimerGetOverloadScale)) return;
afterTimerGetOverloadScale:
    f[3] = call.read<uint32_t>(call.reg(to) + 0x2e14);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint32_t>(call.reg(to) + 0x2e10));
        goto mask;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, call.read<uint16_t>((call.reg(to) + 0x2daa)));
    }
    else
    {
        call.leave(v0, call.read<uint16_t>((call.reg(to) + 0x2daa)));
        call.leave(v0, call.reg(v0) >> 3);
        as<ParticleSpawnFromFrame>(call.sp())->chance = call.reg(v0);
        goto readFlags;
    }
scaleChance:
    {
        {
            const uint32_t difference = bozo::fsub(ctx, f[2], f[0]);
            const uint32_t difference2 = bozo::fsub(ctx, f[2], f[3]);
            const uint32_t f0Value = call.reg(v1);
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
            v1Value = call.reg(v1) >> 3;
            const uint32_t product = bozo::fmul(ctx, asFloat, difference);
            const uint32_t quotient = bozo::fdiv(ctx, product, difference2);
            const uint32_t asInt = bozo::ps2f::toInt(quotient);
            as<ParticleSpawnFromFrame>(call.sp())->chance = asInt;
            f[0] = quotient;
            f[1] = asInt;
            f[2] = difference2;
        }
        const uint32_t chance = as<ParticleSpawnFromFrame>(call.sp())->chance;
        v0Value = wide(chance) < wide(v1Value);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave(a0, chance);
    }
    if (wide(v0Value) != 0)
        call.leave64(a0, wide(v1Value));
    as<ParticleSpawnFromFrame>(call.sp())->chance = call.reg(a0);
readFlags:
    call.leave(v1, call.read<uint32_t>(call.reg(to) + 0x2e10));
mask:
    {
        v0Value2 = call.reg64(v1) & 0x4ull;
        as<ParticleSpawnFromFrame>(call.sp())->byteMask = 3u;
        call.leave64(v0, v0Value2);
        call.leave(a1, 3);
    }
    if (v0Value2 != 0)
    {
        call.leave(v0, call.read<uint8_t>((call.reg(to) + 0x2e44)));
        {
            const uint32_t v0Value3 = call.reg(v0) << 2;
            const uint64_t v0Value4 = wide(v0Value3) | 0x3ull;
            const uint64_t byteMask2 = v0Value4 & 0xffull;
            as<ParticleSpawnFromFrame>(call.sp())->byteMask = static_cast<uint32_t>(byteMask2);
        }
    }
maskFlag8:
    call.leave64(v0, call.reg64(v1) & 0x8ull);
    call.leave(a2, as<ParticleSpawnFromFrame>(call.sp())->byteMask);
    if (call.reg64(v0) != 0)
    {
        call.leave64(a2, call.reg64(a2) & 0xfeull);
        as<ParticleSpawnFromFrame>(call.sp())->byteMask = call.reg(a2);
    }
loopStart:
    call.leave(a1, call.read<uint32_t>(call.reg(from) + 0x2e70));
    call.leave(index, 0);
    call.leave(count, call.read<uint32_t>(call.reg(to) + 0x2e70));
    if (static_cast<int64_t>(call.reg64(a1)) <= 0)
        goto storeCount;
    call.leave(v0, call.read<uint32_t>(call.reg(to) + 0x2e74));
    call.leave(v0, static_cast<int64_t>(call.reg64(count)) < static_cast<int64_t>(call.reg64(v0)));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(from) + 0x2940);
        if (c)
            goto storeCount;
    }
    as<ParticleSpawnFromFrame>(call.sp())->fromAges = call.reg(v0);
    call.leave(v1, call.reg(index) << 1);
nextParticle:
    call.leave(a0, as<ParticleSpawnFromFrame>(call.sp())->fromAges);
    as<ParticleSpawnFromFrame>(call.sp())->ageOffset = call.reg(v1);
    call.leave(v1, call.read<uint16_t>((call.reg(to) + 0x2dac)));
    {
        const uint32_t ageOffset = as<ParticleSpawnFromFrame>(call.sp())->ageOffset;
        const uint32_t fxParticleAge = call.reg(a0) + ageOffset;
        // type: fxParticleAge FxParticleAge
        const uint32_t ticks = as<FxParticleAge>(fxParticleAge)->ticks;
        v1Value2 = call.reg64(v1) < wide(ticks);
        call.leave(v0, fxParticleAge);
        call.leave(v1, v1Value2);
        call.leave(a0, ticks);
        call.leave(a2, ageOffset);
    }
    if (wide(v1Value2) == 0)
    {
        call.leave(index, call.reg(index) + 1);
        goto loopTest;
    }
    call.leave(v0, call.read<uint16_t>((call.reg(to) + 0x2dae)));
    call.leave(v0, call.reg64(a0) < call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        call.leave(index, call.reg(index) + 1);
        goto loopTest;
    }
    if (call.callGuest(8, kRand, kAfterRand)) return;
afterRand:
    {
        const uint32_t chance2 = as<ParticleSpawnFromFrame>(call.sp())->chance;
        const uint64_t v0Value6 = call.reg64(v0) & 0x7fffull;
        v0Value7 = v0Value6 < wide(chance2);
        call.leave(v0, v0Value7);
        call.leave(v1, chance2);
    }
    call.leave(s4, call.reg(count) << 4);
    if (wide(v0Value7) == 0)
        goto notSpawned;
    call.leave(v0, call.read<uint32_t>(call.reg(to) + 0x2e60));
    call.leave(position, call.reg(v0) + call.reg(s4));
    if (call.reg64(from) == call.reg64(to))
    {
        call.leave(a1, call.read<uint32_t>(call.reg(to) + 0x2e64));
        call.leave(s0, call.reg(index) << 4);
        call.move(a0, sp);
        call.leave(a1, call.reg(a1) + call.reg(s0));
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize)) return;
    afterMathfNormalize:
        call.leave(a0, call.sp() + offsetof(ParticleSpawnFromFrame, row0X));
        call.move(a1, sp);
        if (call.callGuest(8, kMathfMatrixFromNormal, kAfterMathfMatrixFromNormal)) return;
    afterMathfMatrixFromNormal:
        {
            const uint64_t seed = sdata->seed;
            call.leave64(a0, seed);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kAfterAngleSeed)) return;
    afterAngleSeed:
        {
            const uint64_t seed7 = call.reg64(v0) + 0x3039ull;
            const uint64_t v1Value3 = seed7 >> 9;
            const uint64_t v1Value4 = v1Value3 & 0x7fffffull;
            f[1] = 0x3f800000u;
            const uint64_t v1Value5 = v1Value4 | 0x3f800000ull;
            f[0] = call.read<uint32_t>(0x4fa6b0); // 6.28319f
            const uint64_t v1Value6 = v1Value5 << 32;
            const uint64_t v1Value7 = static_cast<uint64_t>(static_cast<int64_t>(v1Value6) >> 32);
            {
                sdata->seed = seed7;
                const uint32_t f20Value = static_cast<uint32_t>(v1Value7);
                const uint32_t difference3 = bozo::fsub(ctx, f20Value, 0x3f800000u);
                const uint32_t product2 = bozo::fmul(ctx, difference3, f[0]);
                f[12] = product2;
                f[20] = product2;
            }
            call.leave(at, 0x3f800000);
            call.leave64(v0, seed7);
            call.leave64(v1, v1Value7);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        if (call.callGuest(8, kSinf, kAfterSinf)) return;
    afterSinf:
        f[1] = call.read<uint32_t>(call.reg(to) + 0x2e30);
        f[12] = f[20];
        f[21] = bozo::fmul(ctx, f[0], f[1]);
        if (call.callGuest(8, kCosf, kAfterCosf)) return;
    afterCosf:
        {
            const uint32_t f1Value = call.read<uint32_t>(call.reg(to) + 0x2e30);
            const uint32_t row0X2 = as<ParticleSpawnFromFrame>(call.sp())->row0X;
            const uint32_t product3 = bozo::fmul(ctx, f[0], f1Value);
            const uint32_t row2X = as<ParticleSpawnFromFrame>(call.sp())->row2X;
            const uint32_t row0Y = as<ParticleSpawnFromFrame>(call.sp())->row0Y;
            const uint32_t product4 = bozo::fmul(ctx, row0X2, f[21]);
            row2Y = as<ParticleSpawnFromFrame>(call.sp())->row2Y;
            const uint32_t row0Z = as<ParticleSpawnFromFrame>(call.sp())->row0Z;
            const uint32_t product5 = bozo::fmul(ctx, row2X, product3);
            row2Z = as<ParticleSpawnFromFrame>(call.sp())->row2Z;
            const uint32_t product6 = bozo::fmul(ctx, row0Y, f[21]);
            const uint32_t product7 = bozo::fmul(ctx, row0Z, f[21]);
            f[0] = product3;
            f[2] = product7;
            f[3] = product6;
            f[4] = product4;
            f[5] = product5;
        }
        call.leave(a2, call.read<uint32_t>(call.reg(to) + 0x2e64));
        f[1] = bozo::fmul(ctx, row2Z, f[0]);
        f[6] = bozo::fmul(ctx, row2Y, f[0]);
        call.leave(v1, call.reg(a2) + call.reg(s0));
        f[4] = bozo::fadd(ctx, f[4], f[5]);
        call.leave(v0, call.reg(a2) + call.reg(s4));
        {
            const uint32_t sum = bozo::fadd(ctx, f[2], f[1]);
            const uint32_t sum2 = bozo::fadd(ctx, f[3], f[6]);
            as<ParticleSpawnFromFrame>(call.sp())->offsetX = f[4];
            as<ParticleSpawnFromFrame>(call.sp())->offsetZ = sum;
            as<ParticleSpawnFromFrame>(call.sp())->offsetY = sum2;
            f[2] = sum;
            f[3] = sum2;
        }
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
        call.leave(a1, call.read<uint32_t>(call.reg(to) + 0x2d70));
        {
            v0Value9 = call.reg64(a1) & 0x40000ull;
            call.leave64(v0, v0Value9);
        }
        if (v0Value9 == 0)
        {
            call.leave(v1, call.read<uint32_t>(call.reg(from) + 0x2e60));
            goto copyPosition;
        }
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.sp(), &vf[12]);
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(v1), &vf[13]);
        call.leave(v1, call.read<uint32_t>(call.reg(from) + 0x2e60));
    }
    else
    {
    fromOther:
        call.leave(v0, call.read<uint32_t>(call.reg(from) + 0x2e64));
        call.leave(s0, call.reg(index) << 4);
        call.leave(a0, call.sp() + offsetof(ParticleSpawnFromFrame, row0X));
        call.leave(v1, call.read<uint32_t>(call.reg(from) + 0x2de0));
        call.leave(v0, call.reg(v0) + call.reg(s0));
        tmb::decomp::lifted::ld128(call, call.reg(v0), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
        bozo::vu0::add(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(a0), &vf[13]);
        call.leave(a2, call.read<uint32_t>(call.reg(to) + 0x2e64));
        call.leave(v1, call.read<uint32_t>(call.reg(to) + 0x2de0));
        call.leave(v0, call.reg(a2) + call.reg(s4));
        tmb::decomp::lifted::ld128(call, call.reg(a0), &vf[11]);
        tmb::decomp::lifted::ld128(call, call.reg(v1), &vf[12]);
        bozo::vu0::sub(ctx, vf[13], vf[11], vf[12], 14);
        tmb::decomp::lifted::st128(call, call.reg(v0), &vf[13]);
        call.leave(a1, call.read<uint32_t>(call.reg(to) + 0x2d70));
        call.leave(v1, call.read<uint32_t>(call.reg(from) + 0x2e60));
    }
copyPosition:
    call.leave(v1, call.reg(v1) + call.reg(s0));
    tmb::decomp::lifted::ld128(call, call.reg(v1), &call.ctx->r[v0]);
    tmb::decomp::lifted::st128(call, call.reg(position), &call.ctx->r[v0]);
    call.leave(a0, call.reg(count) << 1);
    call.leave(v1, call.reg(to) + 0x2940);
    {
        v0Value10 = call.reg64(a1) & 0x20000ull;
        const uint32_t v1Value8 = call.reg(v1) + call.reg(a0);
        call.leave64(v0, v0Value10);
        call.leave(v1, v1Value8);
    }
    // type: v1 FxParticleAge
    if (v0Value10 != 0)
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
    call.leave(v0, call.reg(s4) + call.reg(a2));
    // type: v0 FVector
    as<FxParticleAge>(call.reg(v1))->ticks = call.reg(a1);
    call.leave(s0, call.reg(to) + 0x2b40);
    call.leave(s0, call.reg(s0) + call.reg(count));
    {
        as<FVector>(call.reg(v0))->w = std::bit_cast<float>(static_cast<uint32_t>(0));
        call.leave64(a1, 0x41c64e6dull);
    }
    if (call.callGuest(8, kMuldi3, kAfterMaskSeed)) return;
afterMaskSeed:
    {
        const uint64_t seed4 = call.reg64(v0) + 0x3039ull;
        const uint32_t byteMask = as<ParticleSpawnFromFrame>(call.sp())->byteMask;
        const uint64_t v1Value9 = seed4 >> 16;
        sdata->seed = seed4;
        const uint64_t v1Value10 = v1Value9 & 0xffull;
        const uint64_t v1Value11 = wide(byteMask) & v1Value10;
        call.write<uint8_t>(call.reg(s0), static_cast<uint32_t>(v1Value11));
        call.leave64(v0, seed4);
        call.leave64(v1, v1Value11);
        call.leave(a2, byteMask);
    }
    call.leave(s0, call.read<uint32_t>(call.reg(to) + 0x2e40));
    {
        const uint32_t v0Value12 = call.reg(s0) - 0x7;
        v0Value13 = wide(v0Value12) < 0x2ull;
        call.leave(v0, v0Value13);
    }
    if (wide(v0Value13) == 0)
    {
        f[21] = call.read<uint32_t>(call.reg(to) + 0x2d9c);
    }
    else
    {
        {
            const uint64_t seed2 = sdata->seed;
            call.leave64(a0, seed2);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kAfterSizeSeed)) return;
    afterSizeSeed:
        {
            const uint64_t seed5 = call.reg64(v0) + 0x3039ull;
            const uint64_t v1Value12 = seed5 >> 9;
            const uint64_t v1Value13 = v1Value12 & 0x7fffffull;
            sdata->seed = seed5;
            const uint64_t v1Value14 = v1Value13 | 0x3f800000ull;
            const uint64_t v1Value15 = v1Value14 << 32;
            const uint64_t v1Value16 = static_cast<uint64_t>(static_cast<int64_t>(v1Value15) >> 32);
            f[0] = static_cast<uint32_t>(v1Value16);
            call.leave64(v0, seed5);
            call.leave64(v1, v1Value16);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        call.write<uint32_t>(call.reg(position) + 0xc, f[0]);
        goto bounds;
    }
sizeRange:
    f[20] = call.read<uint32_t>(call.reg(to) + 0x2d98);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(position) + 0xc, f[20]);
    }
    else
    {
        {
            const uint64_t seed3 = sdata->seed;
            call.leave64(a0, seed3);
            call.leave64(a1, 0x41c64e6dull);
        }
        if (call.callGuest(8, kMuldi3, kAfterRangeSeed)) return;
    afterRangeSeed:
        {
            const uint64_t seed6 = call.reg64(v0) + 0x3039ull;
            const uint64_t v1Value17 = seed6 >> 9;
            const uint64_t v1Value18 = v1Value17 & 0x7fffffull;
            f[2] = 0x3f800000u;
            const uint64_t v1Value19 = v1Value18 | 0x3f800000ull;
            f[1] = bozo::fsub(ctx, f[21], f[20]);
            const uint64_t v1Value20 = v1Value19 << 32;
            const uint64_t v1Value21 = static_cast<uint64_t>(static_cast<int64_t>(v1Value20) >> 32);
            {
                sdata->seed = seed6;
                const uint32_t f0Value2 = static_cast<uint32_t>(v1Value21);
                const uint32_t difference4 = bozo::fsub(ctx, f0Value2, 0x3f800000u);
                const uint32_t product8 = bozo::fmul(ctx, f[1], difference4);
                const uint32_t sum3 = bozo::fadd(ctx, product8, f[20]);
                f[0] = difference4;
                f[1] = sum3;
            }
            call.leave(at, 0x3f800000);
            call.leave64(v0, seed6);
            call.leave64(v1, v1Value21);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        call.write<uint32_t>(call.reg(position) + 0xc, f[1]);
    }
bounds:
    if (call.reg64(count) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(min));
    }
    else
    {
        f[1] = call.read<uint32_t>(call.reg(position));
        {
            const uint32_t v0Value16 = call.reg(s0) - 0x7;
            v0Value17 = wide(v0Value16) < 0x2ull;
            call.leave(v0, v0Value17);
        }
        call.write<uint32_t>(call.reg(max), f[1]);
        call.write<uint32_t>(call.reg(min), f[1]);
        f[0] = call.read<uint32_t>(call.reg(position) + 4);
        call.write<uint32_t>(call.reg(max) + 4, f[0]);
        call.write<uint32_t>(call.reg(min) + 4, f[0]);
        f[1] = call.read<uint32_t>(call.reg(position) + 8);
        call.write<uint32_t>(call.reg(max) + 8, f[1]);
        call.write<uint32_t>(call.reg(min) + 8, f[1]);
        if (wide(v0Value17) != 0)
        {
            call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(to) + 0x2e2a))));
            {
                const uint32_t f0Value3 = call.read<uint32_t>(call.reg(to) + 0x2e24);
                const uint32_t f1Value2 = call.reg(v0);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value2);
                const uint32_t product9 = bozo::fmul(ctx, f0Value3, asFloat2);
                call.write<uint32_t>(call.reg(max) + 0xc, product9);
                f[0] = product9;
                f[1] = asFloat2;
            }
            goto spawned;
        }
    firstSize:
        f[0] = call.read<uint32_t>(call.reg(position) + 0xc);
        call.write<uint32_t>(call.reg(max) + 0xc, f[0]);
        goto spawned;
    }
growMinX:
    f[1] = call.read<uint32_t>(call.reg(position));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(min), f[1]);
    }
growMinY:
    f[0] = call.read<uint32_t>(call.reg(min) + 4);
    f[1] = call.read<uint32_t>(call.reg(position) + 4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(min) + 4, f[1]);
    }
growMinZ:
    f[0] = call.read<uint32_t>(call.reg(min) + 8);
    f[1] = call.read<uint32_t>(call.reg(position) + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(min) + 8, f[1]);
    }
growMaxX:
    f[0] = call.read<uint32_t>(call.reg(max));
    f[1] = call.read<uint32_t>(call.reg(position));
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(max), f[1]);
    }
growMaxY:
    f[0] = call.read<uint32_t>(call.reg(max) + 4);
    f[1] = call.read<uint32_t>(call.reg(position) + 4);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(max) + 4, f[1]);
    }
growMaxZ:
    f[0] = call.read<uint32_t>(call.reg(max) + 8);
    f[1] = call.read<uint32_t>(call.reg(position) + 8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(max) + 8, f[1]);
    }
growMaxW:
    {
        const uint32_t v0Value18 = call.reg(s0) - 0x7;
        v0Value19 = wide(v0Value18) < 0x2ull;
        call.leave(v0, v0Value19);
    }
    if (wide(v0Value19) != 0)
    {
        call.leave(count, call.reg(count) + 1);
        goto notSpawned;
    }
    f[1] = call.read<uint32_t>(call.reg(position) + 0xc);
    f[0] = call.read<uint32_t>(call.reg(max) + 0xc);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(max) + 0xc, f[1]);
    }
spawned:
    call.leave(count, call.reg(count) + 1);
notSpawned:
    call.leave(a1, call.read<uint32_t>(call.reg(from) + 0x2e70));
    call.leave(index, call.reg(index) + 1);
loopTest:
    call.leave(v0, static_cast<int64_t>(call.reg64(index)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(to) + 0x2e70, call.reg(count));
        goto restoreRa;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(to) + 0x2e74));
    call.leave(v0, static_cast<int64_t>(call.reg64(count)) < static_cast<int64_t>(call.reg64(v0)));
    call.leave(v1, call.reg(index) << 1);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kNextParticle)) return;
        goto nextParticle;
    }
storeCount:
    call.write<uint32_t>(call.reg(to) + 0x2e70, call.reg(count));
restoreRa:
    call.leave64(ra, as<ParticleSpawnFromFrame>(call.sp())->savedRa);
restore:
    call.leave64(index, as<ParticleSpawnFromFrame>(call.sp())->savedFp);
    call.leave64(from, as<ParticleSpawnFromFrame>(call.sp())->savedS7);
    call.leave64(min, as<ParticleSpawnFromFrame>(call.sp())->savedS6);
    call.leave64(count, as<ParticleSpawnFromFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleSpawnFromFrame>(call.sp())->savedS4);
    call.leave64(max, as<ParticleSpawnFromFrame>(call.sp())->savedS3);
    call.leave64(position, as<ParticleSpawnFromFrame>(call.sp())->savedS2);
    call.leave64(to, as<ParticleSpawnFromFrame>(call.sp())->savedS1);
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
    uint32_t a1Value2;
    uint32_t inUse;
    uint32_t kind;
    uint32_t v0Value2;
    uint32_t v0Value8;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11
    };
    enum : uint32_t
    {
        kEffectSize = 0x2e80, kArcKind = 6, kFxListEntry = 0xc, kColor = 0x1e26e8, kPosition = 0x1e2708, kMatrix = 0x1e2734, kVector = 0x1e2784, kDone = 0x1e27a4
    };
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
        const uint64_t a0Value = call.reg64(a0);
        const uint32_t v0Value = static_cast<uint32_t>(a0Value) - 0x1;
        v0Value2 = wide(v0Value) < 0x3full;
        const uint64_t a1Value = call.reg64(a1);
        call.leave(v0, v0Value2);
        call.leave64(t1, a0Value);
        call.leave64(t3, a1Value);
    }
    if (wide(v0Value2) == 0)
        return;
    call.leave(a0, kEffectSize);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(t1), call.reg(a0)));
    {
        const uint32_t v0Value3 = sym::fx;
        a1Value2 = kArcKind;
        const uint32_t fx = call.reg(a0) + v0Value3;
        // type: fx Fx
        kind = as<Fx>(fx)->kind;
        call.leave(v0, v0Value3);
        call.leave(a1, a1Value2);
        call.leave(t2, fx);
    }
    {
        const bool c = wide(kind) != wide(a1Value2);
        call.leave(v1, kFxListEntry);
        if (c)
            return;
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(t1), call.reg(v1)));
    {
        const uint32_t v0Value4 = sym::fxList;
        const uint32_t fxListEntry = call.reg(v1) + v0Value4;
        // type: fxListEntry FxListEntry
        inUse = as<FxListEntry>(fxListEntry)->inUse;
        call.leave(v0, v0Value4);
        call.leave(v1, fxListEntry);
        call.leave(a0, inUse);
    }
    if (wide(inUse) == 0)
        return;
    {
        colorCount = as<Fx>(call.reg(t2))->colorCount;
        const uint32_t colorSequence = as<Fx>(call.reg(t2))->colorSequence;
        const uint32_t v0Value5 = colorCount << 2;
        const uint32_t v0Value6 = v0Value5 + 0x14;
        const uint32_t a0Value2 = colorSequence + v0Value6;
        call.leave(v0, v0Value6);
        call.leave(v1, colorSequence);
        call.leave(a0, a0Value2);
        call.leave(a1, colorCount);
    }
    if (call.reg64(t3) != 0)
    {
        call.leave(t1, 0);
        if (wide(colorCount) == 0)
            goto position;
        call.move(a1, t3);
        while (true)
        {
    color:
            // type: t2 Fx
            {
                const uint32_t v0Value7 = call.read<uint32_t>(call.reg(a1));
                const uint32_t t1Value = call.reg(t1) + 1;
                const uint32_t a1Value3 = call.reg(a1) + 4;
                call.write<uint32_t>(call.reg(v1), v0Value7);
                const uint32_t colorCount2 = as<Fx>(call.reg(t2))->colorCount;
                v0Value8 = wide(t1Value) < wide(colorCount2);
                const uint32_t v1Value = call.reg(v1) + 4;
                call.leave(v0, v0Value8);
                call.leave(v1, v1Value);
                call.leave(a1, a1Value3);
                call.leave(t1, t1Value);
            }
            if (wide(v0Value8) == 0)
                break;
            if (call.checkpoint(32, kColor)) return;
        }
    }
position:
    // type: a0 ElectricArcVuData
    // type: t2 Fx
    if (call.reg64(a2) != 0)
    {
        centerX = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->x);
        as<Fx>(call.reg(t2))->centerX = centerX;
        as<ElectricArcVuData>(call.reg(a0))->center[0].x = std::bit_cast<float>(static_cast<uint32_t>(centerX));
        centerY = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->y);
        f[1] = centerY;
        as<Fx>(call.reg(t2))->centerY = centerY;
        as<ElectricArcVuData>(call.reg(a0))->center[0].y = std::bit_cast<float>(static_cast<uint32_t>(centerY));
        centerZ = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->z);
        f[0] = centerZ;
        as<Fx>(call.reg(t2))->centerZ = centerZ;
        as<ElectricArcVuData>(call.reg(a0))->center[0].z = std::bit_cast<float>(static_cast<uint32_t>(centerZ));
    }
matrix:
    // type: a0 ElectricArcVuData
    // type: a3 Matrix4
    if (call.reg64(a3) != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m00);
        as<ElectricArcVuData>(call.reg(a0))->rows[0].x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m01);
        as<ElectricArcVuData>(call.reg(a0))->rows[0].y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m02);
        as<ElectricArcVuData>(call.reg(a0))->rows[0].z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m10);
        as<ElectricArcVuData>(call.reg(a0))->rows[1].x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m11);
        as<ElectricArcVuData>(call.reg(a0))->rows[1].y = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m12);
        as<ElectricArcVuData>(call.reg(a0))->rows[1].z = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m20);
        as<ElectricArcVuData>(call.reg(a0))->rows[2].x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m21);
        as<ElectricArcVuData>(call.reg(a0))->rows[2].y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<Matrix4>(call.reg(a3))->m22);
        as<ElectricArcVuData>(call.reg(a0))->rows[2].z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    }
vector:
    // type: a0 ElectricArcVuData
    // type: t0 FVector
    if (call.reg64(t0) != 0)
    {
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(t0))->x);
        as<ElectricArcVuData>(call.reg(a0))->position[0].x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(t0))->y);
        as<ElectricArcVuData>(call.reg(a0))->position[0].y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(t0))->z);
        as<ElectricArcVuData>(call.reg(a0))->position[0].z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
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
    uint32_t asFloat3;
    uint32_t z;
    uint32_t fx4;
    uint64_t fx2;
    uint32_t s0Value3;
    uint32_t a1Value;
    uint32_t count;
    uint32_t s0Value5;
    uint32_t ticks;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMatrixLoaded = 0x1e223c, kUnsignedCount = 0x1e21cc, kStep = 0x1e21ec, kNoColors = 0x1e2224, kLoadMatrix = 0x1e2228, kAge = 0x1e22b4
    };
    uint32_t packetPointer = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint32_t v1Value = static_cast<uint32_t>(fx2) + 0xc;
        as<StripePacketBuildFrame>(call.sp())->savedF20 = f[20];
        const uint64_t fx = wide(v1Value) & 0xfffffffffffffff0ull;
        // type: fx Fx
        const uint32_t colorCount = as<Fx>(static_cast<uint32_t>(fx2))->colorCount;
        a1Value = colorCount - 0x1;
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave(v1, v1Value);
        call.leave(a0, colorCount);
        call.leave(a1, a1Value);
        call.leave(a2, colorCount);
        call.leave64(s0, fx);
        packetPointer = call.reg(s0);
        call.leave64(s1, fx2);
    }
    if (static_cast<int64_t>(wide(a1Value)) >= 0)
    {
        f[1] = bozo::ps2f::fromInt(a1Value);
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(static_cast<uint32_t>(fx2))->lifetime)));
    }
    else
    {
    unsignedCount:
        {
            const uint32_t v1Value2 = call.reg(a1) >> 1;
            const uint64_t v0Value2 = call.reg64(a1) & 0x1ull;
            const uint64_t v0Value3 = v0Value2 | wide(v1Value2);
            {
                const uint32_t f1Value2 = static_cast<uint32_t>(v0Value3);
                const uint32_t asFloat = bozo::ps2f::fromInt(f1Value2);
                const uint32_t sum = bozo::fadd(ctx, asFloat, asFloat);
                f[1] = sum;
            }
            const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s1))->lifetime));
            call.leave64(v0, lifetime);
        }
    }
step:
    {
        const uint32_t s0Value = packetPointer + 0x10;
        const uint32_t capacity = as<Fx>(call.reg(s1))->capacity;
        f[0] = call.reg(v0);
        asFloat3 = bozo::ps2f::fromInt(f[0]);
        f[0] = asFloat3;
        const uint32_t v1Value3 = capacity << 4;
        const uint32_t s0Value2 = s0Value + v1Value3;
        f[20] = bozo::fdiv(ctx, f[1], asFloat3);
        s0Value3 = s0Value2 + 0x40;
        call.leave(v1, v1Value3);
        call.leave(s0, s0Value3);
        packetPointer = call.reg(s0);
    }
    if (call.reg64(a2) != 0)
    {
        {
            const uint32_t v0Value4 = call.reg(a0) + 1;
            const uint32_t v0Value5 = v0Value4 << 2;
            const uint32_t s0Value4 = s0Value3 + v0Value5;
            call.leave(v0, v0Value5);
            call.leave(s0, s0Value4);
            packetPointer = call.reg(s0);
        }
    }
    else
    {
    noColors:
        call.leave(s0, packetPointer + 0xc);
        packetPointer = call.reg(s0);
    }
loadMatrix:
    call.move(a0, s0);
    call.move(a1, s1);
    call.leave(a2, 3);
    call.leave(a3, 1);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixLoaded)) return;
matrixLoaded:
    {
        const uint32_t a0Value2 = call.reg(v0) << 2;
        count = as<Fx>(call.reg(s1))->count;
        s0Value5 = packetPointer + a0Value2;
        call.leave(v1, 0x8000);
        call.leave(a0, a0Value2);
        call.leave(a1, count);
        call.leave(s0, s0Value5);
        packetPointer = call.reg(s0);
    }
    if (call.reg64(v0) == 0)
        call.leave64(v1, 0);
    {
        const uint32_t fx3 = s0Value5 + 4;
        const uint64_t v1Value4 = call.reg64(v1) | wide(count);
        const uint32_t a3Value = call.reg(s1) + 0x2940;
        as<Fx>(fx3 - 0x10d8)->packet[270].y = static_cast<uint32_t>(v1Value4);
        const uint32_t count2 = as<Fx>(call.reg(s1))->count;
        const uint32_t v0Value6 = count2 - 0x1;
        const uint32_t fxParticleAge = v0Value6 << 1;
        const uint32_t fxParticleAge2 = a3Value + fxParticleAge;
        // type: fxParticleAge2 FxParticleAge
        ticks = as<FxParticleAge>(fxParticleAge2)->ticks;
        fx4 = fx3 + 0x10;
        call.leave(v0, fxParticleAge2);
        call.leave(v1, ticks);
        call.leave(a0, count2);
        call.leave(a2, fx4);
        call.leave(a3, a3Value);
        call.leave(s0, fx3);
        packetPointer = call.reg(s0);
    }
    if (wide(ticks) == 0)
    {
        z = as<Fx>(fx4 - 0x10e8)->packet[271].z;
        f[0] = z;
        f[1] = call.read<uint32_t>(fx4 - 0x10);
        call.leave(at, 0xc1000000); // -8.0f
        {
            const uint32_t cminus8 = 0xc1000000u;
            const uint32_t difference = bozo::fsub(ctx, z, f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(difference, cminus8));
            as<Fx>(fx4 - 0x10e8)->packet[271].z = difference;
            f[1] = difference;
            f[2] = cminus8;
        }
        if (!bozo::fcond(ctx))
            goto age;
        call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t one = 0x3f800000u;
            const uint32_t sum2 = bozo::fadd(ctx, f[1], one);
            as<Fx>(call.reg(a2) - 0x10e8)->packet[271].z = sum2;
            f[0] = sum2;
        }
    }
age:
    {
        const uint32_t v0Value7 = call.reg(a0) - 0x1;
        const uint64_t savedRa = as<StripePacketBuildFrame>(call.sp())->savedRa;
        const uint32_t v0Value8 = v0Value7 << 1;
        const uint64_t savedS1 = as<StripePacketBuildFrame>(call.sp())->savedS1;
        const uint32_t fxParticleAge3 = call.reg(a3) + v0Value8;
        // type: fxParticleAge3 FxParticleAge
        const uint64_t savedS0 = as<StripePacketBuildFrame>(call.sp())->savedS0;
        const uint32_t ticks2 = as<FxParticleAge>(fxParticleAge3)->ticks;
        {
            const uint32_t f0Value2 = ticks2;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value2);
            const uint32_t product = bozo::fmul(ctx, asFloat2, f[20]);
            const uint32_t savedF20 = as<StripePacketBuildFrame>(call.sp())->savedF20;
            as<Fx>(call.reg(a2) - 0x10e8)->packet[272].x = product;
            f[0] = product;
            f[20] = savedF20;
        }
        call.leave(v0, fxParticleAge3);
        call.leave(v1, ticks2);
        call.leave64(s0, savedS0);
        packetPointer = call.reg(s0);
        call.leave64(s1, savedS1);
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
    uint32_t v1Value2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFlameKind = 0x15, kKindTable = 0x4f3140, kLinePacketInit = 0x1e09b8, kSpritePacketInit = 0x1e0d88, kTexSpritePacketInit = 0x1e12a8, kKitePacketInit = 0x1e19d8, kStripePacketInit = 0x1e1d98, kSprinePacketInit = 0x1e27b0, kUtilScaleFlame = 0x1e4be0, kParticleCreateFx = 0x1e6610, kParticleGetParticle = 0x1e7088, kCompanionCreated = 0x1e64d4, kGotCompanion = 0x1e64ec, kScaled = 0x1e6540, kFlame = 0x1e6524, kByKind = 0x1e6544, kLine = 0x1e656c, kTexSprite = 0x1e6584, kSprine = 0x1e659c, kKite = 0x1e65b4, kSprite = 0x1e65cc, kStripe = 0x1e65e4, kNone = 0x1e65fc
    };
    uint32_t fxSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        f[20] = f[12];
        call.leave(v0, companionType);
        call.leave64(s0, fx);
        fxSaved = call.reg(s0);
    }
    if (wide(companionType) != 0)
    {
        f[13] = 0;
        call.move(a1, v0);
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kCompanionCreated)) return;
    companionCreated:
        call.move(a0, v0);
        call.leave(v0, 0xffffffff);
        if (call.reg64(a0) == 0xffffffffffffffffull)
        {
            as<Fx>(fxSaved)->companionType = 0;
            goto flame;
        }
         if (call.callGuest(8, kParticleGetParticle, kGotCompanion)) return;
    gotCompanion:
        // type: v0 Fx
        lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(v0))->lifetime));
        call.leave64(a1, lifetime);
        call.leave(a2, 1);
        spawnAgeMin2 = as<Fx>(call.reg(v0))->spawnAgeMin;
        call.leave(v1, spawnAgeMin2);
        spawnAgeMax2 = as<Fx>(call.reg(v0))->spawnAgeMax;
        call.leave(a0, spawnAgeMax2);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, spawnAgeMin2, static_cast<uint32_t>(lifetime)));
        as<Fx>(call.reg(v0))->parent = fxSaved;
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, spawnAgeMax2, static_cast<uint32_t>(lifetime)));
        {
            as<Fx>(call.reg(v0))->companionType = 1u;
            as<Fx>(fxSaved)->companion = call.reg(v0);
            const uint32_t spawnAgeMin = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 15);
            const uint32_t spawnAgeMax = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0)) >> 15);
            as<Fx>(call.reg(v0))->spawnAgeMin = spawnAgeMin;
            as<Fx>(call.reg(v0))->spawnAgeMax = spawnAgeMax;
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
        call.move(a0, s0);
        if (call.callGuest(8, kUtilScaleFlame, kScaled)) return;
    scaled:
        call.leave(v0, as<Fx>(fxSaved)->kind);
    }
byKind:
    {
        const uint32_t a0Value2 = call.reg(v0) - 0x1;
        v1Value2 = wide(a0Value2) < 0x9ull;
        call.leave(v0, 0x4f0000);
        call.leave(v1, v1Value2);
        call.leave(a0, a0Value2);
    }
    if (wide(v1Value2) == 0)
        goto sprite;
    {
        const uint32_t v1Value3 = call.reg(a0) << 2;
        const uint32_t v0Value = call.reg(v0) + 0x3140; // kKindTable
        const uint32_t v1Value4 = v1Value3 + v0Value;
        particlePostInitFxJumps = element<&GameConst::particlePostInitFxJumps>(v1Value4);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value4);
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
    uint32_t v0Value17;
    uint32_t t0Value;
    uint32_t v0Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kRandomMultiplier = 0x41c64e6d, kRandomIncrement = 0x3039, kFetchSize = 0x70, kMathfTransform3dTo2d = 0x1dc3a8, kViewGetCenter = 0x1fddb0, kViewGetWH = 0x1fddd8, kSceGsExecStoreImage = 0x2043d8, kMuldi3 = 0x217ae8, kFptoui = 0x219a38, kFlushCache = 0x223820, kGotCenter = 0x1dfe74, kGotSize = 0x1dfe88, kFirstRandom = 0x1dff08, kSecondRandom = 0x1dff44, kProjected = 0x1dff84, kThirdRandom = 0x1e002c, kGotX = 0x1e00bc, kGotY = 0x1e00e4, kFlushed = 0x1e0134, kNextFetch = 0x1e0168, kFlare = 0x1dfef8, kFetch = 0x1e0148, kStoreW = 0x1e0000, kFarDepth = 0x1e0004, kDepth = 0x1e0014, kRandomAgain = 0x1e001c, kPacket = 0x1e009c, kOutside = 0x1e0108, kDrop = 0x1e010c, kNextFlare = 0x1e0114, kFetchAll = 0x1e0120, kFetched = 0x1e0174, kDone = 0x1e0178
    };
    uint32_t recordRead = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t gsStoreImage = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t lensFlare = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
        const uint32_t v0Value = sym::lensFlareList;
        const uint32_t randomYPtr2 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, randomY);
        const uint64_t a0Value = call.reg64(a0);
        const uint64_t listSide = a0Value & 0x1ull;
        const uint32_t s0Value = static_cast<uint32_t>(listSide) << 2;
        const uint32_t v0Value2 = s0Value + v0Value;
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF23 = f[23];
        const uint32_t fpValue = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, randomX);
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF22 = f[22];
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF21 = f[21];
        const uint32_t a1Value = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, centreX);
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedF20 = f[20];
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->randomYPtr = randomYPtr2;
        const uint32_t a2Value2 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, centreY);
        as<ParticleLensFlareTestZbufferFrame>(call.sp())->listSide = static_cast<uint32_t>(listSide);
        const uint32_t s3Value = call.read<uint32_t>(v0Value2);
        call.leave(v0, v0Value2);
        call.leave64(v1, listSide);
        call.leave(a1, a1Value);
        call.leave(a2, a2Value2);
        call.leave(s0, s0Value);
        call.leave(s3, s3Value);
        recordRead = call.reg(s3);
        call.leave(s5, 0);
        call.leave64(s7, a0Value);
        call.leave(fp, fpValue);
    }
    // type: s3 LensFlare
    if (call.callGuest(8, kViewGetCenter, kGotCenter)) return;
gotCenter:
    {
        const uint64_t view2 = call.reg64(s7);
        const uint32_t width3 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, width);
        const uint32_t height3 = call.sp() + offsetof(ParticleLensFlareTestZbufferFrame, height);
        const uint64_t s3Value3 = call.reg64(s3);
        lensFlare = static_cast<uint32_t>(s3Value3);
        call.leave64(a0, view2);
        call.leave(a1, width3);
        call.leave(a2, height3);
        call.leave64(s2, s3Value3);
    }
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    {
        const uint32_t v0Value3 = sym::lensFlareIndex;
        const uint32_t width2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->width;
        const uint32_t s0Value2 = call.reg(s0) + v0Value3;
        const uint32_t height2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->height;
        const uint32_t centreX2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->centreX;
        const uint32_t v1Value2 = static_cast<uint32_t>(static_cast<int32_t>(width2) >> 1);
        const uint32_t centreY2 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->centreY;
        const uint32_t a1Value2 = static_cast<uint32_t>(static_cast<int32_t>(height2) >> 1);
        const uint32_t a2Value3 = centreX2 + v1Value2;
        t0Value = call.read<uint32_t>(s0Value2);
        const uint32_t a3Value = centreY2 + a1Value2;
        const uint32_t v0Value4 = centreX2 - v1Value2;
        const uint32_t a0Value2 = centreY2 - a1Value2;
        {
            const uint32_t f23Value = v0Value4;
            const uint32_t asFloat = bozo::ps2f::fromInt(f23Value);
            const uint32_t f22Value = a2Value3;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f22Value);
            const uint32_t f21Value = a0Value2;
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f21Value);
            const uint32_t f20Value = a3Value;
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f20Value);
            f[20] = asFloat4;
            f[21] = asFloat3;
            f[22] = asFloat2;
            f[23] = asFloat;
        }
        call.leave(v0, v0Value4);
        call.leave(v1, v1Value2);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value3);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
        call.leave(s0, s0Value2);
        call.leave(s4, t0Value);
    }
    if (static_cast<int64_t>(wide(t0Value)) <= 0)
        goto fetchAll;
    call.move(s6, s0);
flare:
    // type: s3 LensFlare
    // type: s2 LensFlare
    call.leave(a1, kRandomMultiplier);
    call.leave64(a0, sdata->seed);
    if (call.callGuest(8, kMuldi3, kFirstRandom)) return;
firstRandom:
    {
        const uint64_t seed = call.reg64(v0) + kRandomIncrement;
        const uint64_t v1Value3 = seed >> 9;
        sdata->seed = seed;
        const uint64_t v1Value4 = v1Value3 & 0x7fffffull;
        const uint32_t a1Value3 = kRandomMultiplier;
        const uint64_t v1Value5 = v1Value4 | 0x3f800000ull;
        const uint64_t v1Value6 = v1Value5 << 32;
        const uint64_t v1Value7 = static_cast<uint64_t>(static_cast<int64_t>(v1Value6) >> 32);
        call.write<uint32_t>(call.reg(fp), static_cast<uint32_t>(v1Value7));
        call.leave(v0, 0x3f800000);
        call.leave64(v1, v1Value7);
        call.leave64(a0, seed);
        call.leave(a1, a1Value3);
        call.leave64(a2, 0x7fffffull);
    }
    if (call.callGuest(8, kMuldi3, kSecondRandom)) return;
secondRandom:
    {
        const uint64_t seed2 = call.reg64(v0) + kRandomIncrement;
        const uint64_t v1Value8 = seed2 >> 9;
        sdata->seed = seed2;
        const uint64_t v1Value9 = v1Value8 & 0x7fffffull;
        const uint64_t v1Value10 = v1Value9 | 0x3f800000ull;
        const uint64_t view = call.reg64(s7);
        const uint32_t randomYPtr = as<ParticleLensFlareTestZbufferFrame>(call.sp())->randomYPtr;
        const uint64_t v1Value11 = v1Value10 << 32;
        const uint64_t v1Value12 = static_cast<uint64_t>(static_cast<int64_t>(v1Value11) >> 32);
        const uint64_t point = call.reg64(s3);
        const uint64_t out = call.reg64(sp);
        call.write<uint32_t>(randomYPtr, static_cast<uint32_t>(v1Value12));
        call.leave(v0, randomYPtr);
        call.leave64(v1, v1Value12);
        call.leave64(a0, view);
        call.leave64(a1, point);
        call.leave64(a2, out);
    }
    if (call.callGuest(8, kMathfTransform3dTo2d, kProjected)) return;
projected:
    // type: s3 LensFlare
    // type: s2 LensFlare
    screenX = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenX;
    f[2] = screenX;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[23], screenX));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s6)));
        goto drop;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[22]));
    f[0] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenY;
    if (!bozo::fcond(ctx))
        goto outside;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s6)));
        goto drop;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    f[1] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenZ;
    if (!bozo::fcond(ctx))
        goto outside;
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = 0x3f800000u;
    bozo::fcompare(ctx, bozo::ps2f::le(0x3f800000u, f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s6)));
        goto drop;
    }
    {
        const uint32_t flags = as<LensFlare>(recordRead)->flags;
        as<LensFlare>(lensFlare)->x = f[2];
        v0Value7 = flags >> 7;
        screenY = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenY;
        f[0] = screenY;
        as<LensFlare>(lensFlare)->y = screenY;
        screenW = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenW;
        f[1] = screenW;
        as<LensFlare>(lensFlare)->z = screenW;
        call.leave(v0, v0Value7);
    }
    if (wide(v0Value7) == 0)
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
    call.leave(a1, kRandomMultiplier);
    call.leave64(a0, sdata->seed);
    if (call.callGuest(8, kMuldi3, kThirdRandom)) return;
thirdRandom:
    // type: s3 LensFlare
    // type: s2 LensFlare
    {
        const uint64_t seed3 = call.reg64(v0) + kRandomIncrement;
        const uint64_t v1Value13 = seed3 >> 9;
        const uint64_t v1Value14 = v1Value13 & 0x7fffffull;
        sdata->seed = seed3;
        const uint64_t v1Value15 = v1Value14 | 0x43800000ull;
        const uint64_t v1Value16 = v1Value15 << 32;
        const uint64_t v1Value17 = static_cast<uint64_t>(static_cast<int64_t>(v1Value16) >> 32);
        call.write<uint32_t>(call.reg(fp), static_cast<uint32_t>(v1Value17));
        call.leave64(v0, seed3);
        call.leave64(v1, v1Value17);
        call.leave(a0, 0x43800000);
        call.leave64(a2, 0x7fffffull);
    }
    if (call.reg64(s2) != call.reg64(s3))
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
        const uint32_t s1Value = kFetchSize;
        gsStoreImage = s1Value;
        v0Value17 = sym::zBuffFetch;
        f[12] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenX;
        call.leave(v0, v0Value17);
        call.leave(s1, s1Value);
    }
    ctx->lo = wide(v0Value17);
    call.leave(s2, lensFlare + 0x30);
    lensFlare = call.reg(s2);
    call.leave64(s1, bozo::madd(ctx->hi, ctx->lo, call.reg(s5), gsStoreImage));
    gsStoreImage = call.reg(s1);
    // type: s1 GsStoreImage
    if (call.callGuest(8, kFptoui, kGotX)) return;
gotX:
    // type: s1 GsStoreImage
    {
        const uint32_t s5Value = call.reg(s5) + 1;
        const uint32_t v0Value9 = call.reg(v0) - 0x6c2;
        const uint64_t v0Value10 = wide(v0Value9) & 0x7ffull;
        f[12] = as<ParticleLensFlareTestZbufferFrame>(call.sp())->screenY;
        const uint64_t trxpos = as<GsStoreImage>(gsStoreImage)->trxpos;
        const uint64_t s0Value3 = trxpos & 0xfffffffffffff800ull;
        const uint64_t trxpos2 = s0Value3 | v0Value10;
        as<GsStoreImage>(gsStoreImage)->trxpos = trxpos2;
        call.leave64(v0, v0Value10);
        call.leave(v1, 0xfffff800u);
        call.leave64(s0, trxpos2);
        call.leave(s5, s5Value);
    }
    if (call.callGuest(8, kFptoui, kGotY)) return;
gotY:
    // type: s1 GsStoreImage
    {
        const uint32_t v0Value11 = call.reg(v0) - 0x790;
        const uint64_t v0Value12 = wide(v0Value11) & 0x7ffull;
        const uint64_t s0Value5 = call.reg64(s0) & 0xfffffffff800ffffull;
        const uint64_t v0Value13 = v0Value12 << 16;
        const uint64_t trxpos3 = s0Value5 | v0Value13;
        as<GsStoreImage>(gsStoreImage)->trxpos = trxpos3;
        call.leave64(v0, v0Value13);
        call.leave64(v1, 0xfffffffff800ffffull);
        call.leave64(s0, trxpos3);
    }
    goto nextFlare;
outside:
    call.leave(v0, call.read<uint32_t>(call.reg(s6)));
drop:
    call.leave(v0, call.reg(v0) - 0x1);
    call.write<uint32_t>(call.reg(s6), call.reg(v0));
nextFlare:
    call.leave(s4, call.reg(s4) - 0x1);
    call.leave(s3, recordRead + 0x30);
    recordRead = call.reg(s3);
    if (call.reg64(s4) != 0)
    {
        if (call.checkpoint(32, kFlare)) return;
        goto flare;
    }
fetchAll:
    call.leave(a2, as<ParticleLensFlareTestZbufferFrame>(call.sp())->listSide);
    if (call.reg64(s5) == 0)
        goto done;
    call.leave(a0, 0);
    call.leave(s4, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(s1, 0x740000); // zBuffFetch >> 16 << 16
    gsStoreImage = call.reg(s1);
    if (static_cast<int64_t>(call.reg64(s5)) <= 0)
        goto fetched;
    call.leave(s0, 0x740000); // zBuffSample >> 16 << 16
    call.leave(a0, kFetchSize);
fetch:
    call.leave(v1, call.reg(s4) << 6);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(s4), call.reg(a0)));
    {
        const uint32_t v0Value14 = gsStoreImage + 0x4840;
        const uint32_t a1Value4 = call.reg(s0) + 0x35c0;
        const uint32_t s4Value = call.reg(s4) + 1;
        const uint32_t a1Value5 = call.reg(v1) + a1Value4;
        const uint32_t a0Value3 = call.reg(a0) + v0Value14;
        call.leave(v0, v0Value14);
        call.leave(a0, a0Value3);
        call.leave(a1, a1Value5);
        call.leave(s4, s4Value);
    }
    if (call.callGuest(8, kSceGsExecStoreImage, kNextFetch)) return;
nextFetch:
    call.leave(v1, static_cast<int64_t>(call.reg64(s4)) < static_cast<int64_t>(call.reg64(s5)));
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
            const uint32_t v0Value15 = sym::lensFlareIndex;
            const uint64_t savedRa = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedRa;
            const uint32_t v1Value19 = call.reg(a2) << 2;
            const uint64_t savedFp = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedFp;
            const uint32_t v1Value20 = v1Value19 + v0Value15;
            const uint64_t savedS7 = as<ParticleLensFlareTestZbufferFrame>(call.sp())->savedS7;
            const uint32_t v0Value16 = call.read<uint32_t>(v1Value20);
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
            const uint64_t s0Value7 = savedS0;
            const uint64_t s1Value2 = savedS1;
            gsStoreImage = static_cast<uint32_t>(s1Value2);
            const uint64_t s2Value = savedS2;
            lensFlare = static_cast<uint32_t>(s2Value);
            const uint64_t s3Value4 = savedS3;
            const uint64_t s4Value2 = savedS4;
            const uint64_t s5Value2 = savedS5;
            const uint64_t s6Value = savedS6;
            const uint64_t s7Value3 = savedS7;
            const uint64_t fpValue2 = savedFp;
            const uint64_t raValue = savedRa;
            call.leave(v0, v0Value16);
            call.leave(v1, v1Value20);
            call.leave64(s0, s0Value7);
            call.leave64(s1, s1Value2);
            call.leave64(s2, s2Value);
            call.leave64(s3, s3Value4);
            recordRead = call.reg(s3);
            call.leave64(s4, s4Value2);
            call.leave64(s5, s5Value2);
            call.leave64(s6, s6Value);
            call.leave64(s7, s7Value3);
            call.leave64(fp, fpValue2);
            call.leave64(ra, raValue);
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
    uint32_t product2;
    uint32_t eXCEPTION_TABLE_4f6e14;
    uint32_t eXCEPTION_TABLE_4f6e142;
    uint32_t eXCEPTION_TABLE_4f6e143;
    uint32_t eXCEPTION_TABLE_4f6e144;
    uint32_t eXCEPTION_TABLE_4f6e145;
    uint32_t eXCEPTION_TABLE_4f6e146;
    uint32_t quotient3;
    uint32_t quotient4;
    uint32_t fx4;
    uint64_t fx;
    uint64_t a0Value3;
    uint32_t colorCount2;
    uint32_t count2;
    uint32_t positions;
    uint64_t fx5;
    uint32_t v0Value13;
    uint64_t v0Value14;
    uint32_t v0Value16;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, t8 = 24, t9 = 25, sp = 29
    };
    enum : uint32_t
    {
        kColor = 0x1e2468, kRow = 0x1e2580, kColorsDone = 0x1e2488, kUnsignedCount = 0x1e24f4, kArcData = 0x1e2510, kPairData = 0x1e25fc, kEnd = 0x1e2644
    };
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
        const uint32_t a0Value2 = static_cast<uint32_t>(fx) + 0xc;
        fx5 = wide(a0Value2) & 0xfffffffffffffff0ull;
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave(a0, a0Value2);
        call.leave64(t8, fx);
        call.leave64(t9, fx5);
    }
    // type: t9 Fx
    call.leave(sp, call.sp() - 0x10);
    {
        as<ElectricArcPacketBuildFrame>(call.sp())->savedS0 = call.reg64(s0);
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].x = 0;
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].y = 0;
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].z = 0;
        const uint32_t count = as<Fx>(static_cast<uint32_t>(fx))->count;
        const uint32_t v1Value = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint64_t v1Value2 = wide(v1Value) | 0x6c000000ull;
        positions = static_cast<uint32_t>(fx5) + 0x10;
        const uint32_t v0Value2 = count << 1;
        as<Fx>(static_cast<uint32_t>(fx))->positions = positions;
        const uint64_t v0Value3 = wide(v0Value2) & 0xffull;
        const uint32_t v0Value4 = static_cast<uint32_t>(v0Value3) << 16;
        const uint64_t v0Value5 = wide(v0Value4) | v1Value2;
        a0Value3 = 0x50000000ull | 0x3ull;
        as<Fx>(static_cast<uint32_t>(fx5))->packet[0].w = static_cast<uint32_t>(v0Value5);
        count2 = as<Fx>(static_cast<uint32_t>(fx))->count;
        call.leave(t4, 0xe);
    }
        call.leave(t0, sym::TextureInfo);
        call.leave(v0, count2 << 5);
    {
        const uint32_t t1Value = sym::texId;
        const uint32_t fxQuadword = positions + call.reg(v0);
        as<FxQuadword>(fxQuadword)->x = 0x11000000u;
        as<Fx>(fxQuadword - 0x40)->packet[4].w = static_cast<uint32_t>(a0Value3);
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
        const uint32_t v1Value3 = texture << 3;
        const uint32_t v1Value4 = v1Value3 + call.reg(t0);
        const uint32_t textureInfo = element<&GameBss::textureInfo>(v1Value4 + 0x2);
        const uint32_t v0Value6 = textureInfo << 1;
        const uint32_t v0Value7 = v0Value6 + t1Value;
        const uint32_t texId = element<&GameBss::texId>(v0Value7);
        as<Fx>(static_cast<uint32_t>(fx))->frameTexIds[0] = texId;
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(v1Value4 + 0x2);
        const uint32_t v0Value8 = textureInfo2 << 3;
        const uint32_t a0Value4 = textureInfo2 << 3;
        const uint32_t v0Value9 = v0Value8 + sym::TEX0.address;
        const uint32_t tEX0 = element<&GameBss::TEX0>(v0Value9);
        const uint32_t a3Value = sym::TEX0.address + a0Value4;
        as<FxQuadword>(fxQuadword3)->x = tEX0;
        const uint32_t tEX02 = element<&GameBss::TEX0>(a3Value + 0x4);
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
        const uint32_t v0Value10 = colorCount << 16;
        const uint64_t x = wide(v0Value10) | 0x6e004124ull;
        as<FxQuadword>(fxQuadword4)->x = static_cast<uint32_t>(x);
        const uint32_t colorSequence = fxQuadword4 + 4;
        colorCount2 = as<Fx>(static_cast<uint32_t>(fx))->colorCount;
        as<Fx>(static_cast<uint32_t>(fx))->colorSequence = colorSequence;
        call.leave(v0, colorCount2);
        call.leave(v1, tEX0);
        call.leave(a0, a0Value4);
        call.leave64(a1, 0x6e004124ull);
        call.leave(a3, a3Value);
        call.leave(t1, t1Value);
        call.leave(t2, 6);
        call.leave(t3, 0);
        call.leave(t5, 0x42);
        call.leave(t6, 5);
        call.leave(t7, colorSequence);
        call.leave64(s0, w);
    }
    if (wide(colorCount2) != 0)
    {
        while (true)
        {
    color:
            {
                const uint32_t rainShelterCount = call.read<uint32_t>(call.reg(a2));
                const uint32_t t3Value = call.reg(t3) + 1;
                const uint32_t a2Value = call.reg(a2) + 4;
                element<&GameBss::rainShelterCount>(call.reg(t7)) = rainShelterCount;
                const uint32_t colorCount3 = as<Fx>(call.reg(t8))->colorCount;
                v0Value13 = wide(t3Value) < wide(colorCount3);
                const uint32_t t7Value7 = call.reg(t7) + 4;
                call.leave(v0, v0Value13);
                call.leave(a2, a2Value);
                call.leave(t3, t3Value);
                call.leave(t7, t7Value7);
            }
            if (wide(v0Value13) == 0)
                break;
            if (call.checkpoint(32, kColor)) return;
        }
    }
colorsDone:
    {
        v0Value14 = 0x6c070000ull | 0x12cull;
        call.leave64(v0, v0Value14);
        call.leave64(v1, 0x6c02012cull);
    }
    if (call.reg64(s0) != 0)
        call.leave64(v1, v0Value14);
    {
        const uint64_t fx3 = call.reg64(t7);
        as<Fx>(static_cast<uint32_t>(fx3) - 0xc)->packet[0].w = call.reg(v1);
        fx4 = call.reg(t7) + 4;
        const uint32_t count3 = as<Fx>(call.reg(t8))->count;
        const uint32_t colorCount4 = as<Fx>(call.reg(t8))->colorCount;
        as<Fx>(fx4 - 0x10)->packet[1].y = 0x503e4000u;
        as<Fx>(fx4 - 0x2e70)->count = colorCount4;
        as<Fx>(fx4 - 0x14)->packet[1].w = 0x42412u;
        as<Fx>(fx4 - 0x10)->packet[1].w = count3;
        const uint32_t colorCount5 = as<Fx>(call.reg(t8))->colorCount;
        v0Value16 = colorCount5 - 0x1;
        const uint32_t v1Value6 = v0Value16 >> 1;
        call.leave(v0, v0Value16);
        call.leave(v1, v1Value6);
        call.leave(a0, count3);
        call.leave64(a1, 0x42412ull);
        call.leave(t7, fx4);
    }
    if (static_cast<int64_t>(wide(v0Value16)) >= 0)
    {
        {
            const uint32_t f0Value = v0Value16;
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
            as<Fx>(fx4 - 0x24)->packet[2].y = asFloat;
            f[0] = asFloat;
        }
    }
    else
    {
    unsignedCount:
        {
            const uint64_t v0Value17 = call.reg64(v0) & 0x1ull;
            const uint64_t v0Value18 = v0Value17 | call.reg64(v1);
            {
                const uint32_t f0Value2 = static_cast<uint32_t>(v0Value18);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value2);
                const uint32_t sum = bozo::fadd(ctx, asFloat2, asFloat2);
                as<Fx>(call.reg(t7) - 0x2c)->packet[2].w = sum;
                f[0] = sum;
            }
            call.leave64(v0, v0Value18);
        }
    }
arcData:
    sizeMin = as<Fx>(call.reg(t8))->sizeMin;
    f[3] = sizeMin;
    zScale = as<Fx>(call.reg(t8))->zScale;
    f[2] = zScale;
    if (call.reg64(s0) != 0)
    {
        {
            radius3 = as<Fx>(call.reg(t8))->radius;
            const uint32_t a1Value4 = call.reg(t7) + 0x30;
            as<Fx>(call.reg(t7) + 0x10)->packet[0].y = zScale;
            product2 = bozo::fmul(ctx, radius3, 0x3ec00000u);
            const uint32_t matrix4 = as<Fx>(call.reg(t8))->drawMatrix;
            // type: matrix4 Matrix4
            const uint32_t drawPosition = as<Fx>(call.reg(t8))->drawPosition;
            {
                const uint32_t product = bozo::fmul(ctx, product2, zScale);
                const uint32_t quotient = bozo::fdiv(ctx, product, sizeMin);
                as<Fx>(call.reg(t7) - 0xc)->packet[1].w = quotient;
                const uint32_t radius = as<Fx>(call.reg(t8))->radius;
                call.write<uint32_t>(call.reg(t7) + 0x1c, sizeMin);
                const uint32_t quotient2 = bozo::fdiv(ctx, radius, sizeMin);
                as<Fx>(call.reg(t7) - 0x14)->packet[2].w = quotient2;
                const uint32_t centerX = as<Fx>(call.reg(t8))->centerX;
                as<Fx>(call.reg(t7) - 0x14)->packet[3].y = centerX;
                const uint32_t centerY = as<Fx>(call.reg(t8))->centerY;
                as<Fx>(call.reg(t7) - 0x10)->packet[3].y = centerY;
                const uint32_t centerZ = as<Fx>(call.reg(t8))->centerZ;
                as<Fx>(call.reg(t7) - 0x24)->packet[4].w = centerZ;
                const uint32_t radius2 = as<Fx>(call.reg(t8))->radius;
                as<Fx>(call.reg(t7) - 0x8)->packet[3].y = radius2;
                f[0] = radius2;
                f[1] = centerZ;
            }
            call.leave(at, 0x3ec00000);
            call.leave(v0, matrix4);
            call.leave(v1, 2);
            call.leave(a1, a1Value4);
            call.leave(a2, drawPosition);
        }
        while (true)
        {
    row:
            eXCEPTION_TABLE_4f6e14 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(v0));
            call.leave(v1, call.reg(v1) - 0x1);
            as<Fx>(call.reg(a1) - 0x54)->packet[5].y = eXCEPTION_TABLE_4f6e14;
            eXCEPTION_TABLE_4f6e142 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(v0) + 0x4);
            f[1] = eXCEPTION_TABLE_4f6e142;
            as<Fx>(call.reg(a1) - 0x58)->packet[5].w = eXCEPTION_TABLE_4f6e142;
            eXCEPTION_TABLE_4f6e143 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(v0) + 0x8);
            f[0] = eXCEPTION_TABLE_4f6e143;
            call.write<uint32_t>(call.reg(a1) + 0xc, 0);
            call.leave(v0, call.reg(v0) + 0x10);
            as<Fx>(call.reg(a1) - 0x2e60)->texList = eXCEPTION_TABLE_4f6e143;
            call.leave(a1, call.reg(a1) + 0x10);
            if (static_cast<int64_t>(call.reg64(v1)) < 0)
                break;
            if (call.checkpoint(32, kRow)) return;
        }
        {
            eXCEPTION_TABLE_4f6e144 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(a2));
            f[1] = 0x3f800000u;
            as<Fx>(call.reg(a1) - 0xcc)->packet[12].w = eXCEPTION_TABLE_4f6e144;
            const uint32_t v0Value19 = 0x10e0u >> 3;
            eXCEPTION_TABLE_4f6e145 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(a2) + 0x4);
            const uint64_t v0Value20 = wide(v0Value19) | 0x14000000ull;
            const uint32_t t7Value10 = call.reg(a1) + 0x14;
            as<Fx>(call.reg(a1) - 0x88)->packet[9].w = static_cast<uint32_t>(v0Value20);
            as<Fx>(call.reg(a1) - 0x40)->packet[4].y = eXCEPTION_TABLE_4f6e145;
            as<Fx>(call.reg(a1) - 0x3c)->packet[4].w = 0x13000000u;
            eXCEPTION_TABLE_4f6e146 = element<&GameConst::EXCEPTION_TABLE_4f6e14>(call.reg(a2) + 0x8);
            f[0] = eXCEPTION_TABLE_4f6e146;
            as<Fx>(call.reg(a1) - 0x48)->packet[5].y = 0x3f800000u;
            as<Fx>(call.reg(a1) - 0xd4)->packet[13].w = eXCEPTION_TABLE_4f6e146;
            call.leave(at, 0x3f800000);
            call.leave64(v0, v0Value20);
            call.leave(v1, 0x14000000);
            call.leave(a0, 0x13000000);
            call.leave(t7, t7Value10);
        }
    }
    else
    {
    pairData:
        {
            quotient3 = bozo::fdiv(ctx, f[2], f[3]);
            f[1] = quotient3;
            as<Fx>(call.reg(t7) - 0x90)->packet[10].y = f[2];
            quotient4 = bozo::fdiv(ctx, 0x3f800000u, f[3]);
            f[0] = quotient4;
            call.write<uint32_t>(call.reg(t7) + 0x1c, f[3]);
            const uint32_t v1Value7 = 0x1198u >> 3;
            const uint64_t v1Value8 = wide(v1Value7) | 0x14000000ull;
            as<Fx>(call.reg(t7) - 0x11c)->packet[18].w = quotient3;
            as<Fx>(call.reg(t7) + 0x18)->packet[0].x = quotient4;
            const uint32_t fx2 = call.reg(t7) + 0x20;
            as<Fx>(fx2 - 0x124)->packet[18].y = 0x13000000u;
            const uint32_t t7Value12 = fx2 + 4;
            call.write<uint32_t>(t7Value12, static_cast<uint32_t>(v1Value8));
            call.leave(at, 0x3f800000);
            call.leave(a0, 0x13000000);
            call.leave(t7, t7Value12);
        }
    }
end:
    {
        const uint32_t v0Value21 = call.reg(t7) - call.reg(t9);
        const uint32_t v0Value22 = static_cast<uint32_t>(static_cast<int32_t>(v0Value21) >> 4);
        as<Fx>(call.reg(t7) - 0x120)->packet[18].y = 0;
        const uint64_t v0Value23 = wide(v0Value22) | 0x60000000ull;
        as<Fx>(call.reg(t7) - 0x124)->packet[18].w = 0;
        as<Fx>(call.reg(t7) - 0x120)->packet[18].w = 0;
        const uint64_t savedS0 = as<ElectricArcPacketBuildFrame>(call.sp())->savedS0;
        as<Fx>(call.reg(t9))->packet[0].x = static_cast<uint32_t>(v0Value23);
        call.leave64(v0, v0Value23);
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
    uint64_t a0Value;
    uint64_t fx2;
    uint32_t v0Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRainEffect = 0x32, kParticleCreateFx = 0x1e6610, kCreated = 0x1e8280, kShelter = 0x1e82e0, kSnowFall = 0x1e8448, kFallSet = 0x1e8450, kSnowTag = 0x1e84c0, kScale = 0x1e84e8, kSnowCode = 0x1e8530, kStart = 0x1e8538, kDone = 0x1e85a8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(s0, rainHandle);
    call.move(s1, a0);
    as<ParticlePrecipitationCreateFrame>(call.sp())->savedF20 = f[20];
    if (wide(rainHandle) == 0xffffffffffffffffull)
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[20] = 0x3f800000u;
            f[13] = 0;
        call.leave(a0, sym::NoOffset);
        call.leave(a1, kRainEffect);
        f[12] = 0x3f800000u;
        call.leave(a2, 0);
        if (call.callGuest(8, kParticleCreateFx, kCreated)) return;
    created:
        call.move(a0, v0);
        sdata->RainHandle = call.reg(a0);
        if (call.reg64(a0) == call.reg64(s0))
            goto done;
        call.leave(v1, 0x2e80);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2e80u));
        {
            v0Value = sym::fx;
            a0Value = 0xffffffffffff0000ull | 0xfff0ull;
            call.leave(a1, 0xa);
        }
                    call.leave(t7, call.reg(v1) + v0Value);
        {
            sdata->PrecipitationIsRain = call.reg(s1);
            const uint32_t v0Value2 = call.reg(t7) + 0xc;
            as<Fx>(call.reg(t7))->count = 0xau;
            const uint64_t fx = wide(v0Value2) & a0Value;
            // type: fx Fx
            f[12] = f[20];
            const uint32_t a0Value2 = static_cast<uint32_t>(fx) + 0x10;
            const uint32_t a2Value = sym::fogShelterCount;
            const uint32_t a3Value = sym::rainShelterCount;
            const uint32_t t0Value = sym::rainShelterFactor;
            call.leave(v0, 3);
            call.leave(a0, a0Value2);
            call.leave(a2, a2Value);
            call.leave(a3, a3Value);
            call.leave(t0, t0Value);
            call.leave64(s0, fx);
        }
        while (true)
        {
    shelter:
            element<&GameBss::rainShelterCount>(call.reg(a3)) = 0;
            call.leave(v0, call.reg(v0) - 0x1);
            element<&GameBss::rainShelterFactor>(call.reg(t0)) = f[12];
            call.leave(a3, call.reg(a3) + 4);
            element<&GameBss::fogShelterCount>(call.reg(a2)) = 0;
            call.leave(t0, call.reg(t0) + 4);
            call.leave(a2, call.reg(a2) + 4);
            if (static_cast<int64_t>(call.reg64(v0)) < 0)
                break;
            if (call.checkpoint(32, kShelter)) return;
        }
        {
            as<Fx>(call.reg(s0))->packet[0].z = 0x11000000u;
            as<Fx>(call.reg(s0))->packet[0].w = 0x50000004u;
            fx2 = call.reg64(a0);
            as<Fx>(call.reg(s0))->packet[0].x = 0;
            as<Fx>(call.reg(s0))->packet[0].y = 0;
            as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].z = 0xeu;
            as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].y = 0x10000000u;
        }
            as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].x = 0x8003u;
        call.leave(a0, sym::TextureInfo);
        as<Fx>(static_cast<uint32_t>(fx2) - 0x10)->packet[1].w = 0;
            call.leave(a2, sym::TEX0);
        call.leave(t6, static_cast<uint32_t>(fx2) + 0x10);
        texture = as<Fx>(call.reg(t7))->texture;
        call.leave(t3, 6);
            call.leave(at, 0x3f800000); // 1.0f
        {
            const uint32_t v0Value4 = texture << 3;
            const uint32_t a3Value2 = sym::texId;
            const uint32_t v0Value5 = v0Value4 + call.reg(a0);
            const uint32_t textureInfo = element<&GameBss::textureInfo>(v0Value5 + 0x2);
            sdata->globalUnshelteredPrecip = 0x3f800000u;
            const uint32_t v1Value = textureInfo << 3;
            const uint32_t v1Value2 = v1Value + call.reg(a2);
            const uint32_t a1Value = textureInfo << 3;
            const uint32_t tEX0 = element<&GameBss::TEX0>(v1Value2);
            const uint32_t a2Value2 = call.reg(a2) + a1Value;
            const uint32_t a0Value4 = textureInfo << 1;
            as<Fx>(call.reg(t7))->texList = call.reg(t6);
            as<Fx>(call.reg(t6) - 0x20)->packet[2].x = tEX0;
            const uint32_t a0Value5 = a0Value4 + a3Value2;
            const uint32_t texId = element<&GameBss::texId>(a0Value5);
            const uint32_t tEX02 = element<&GameBss::TEX0>(a2Value2 + 0x4);
            as<Fx>(call.reg(t6) - 0x20)->packet[2].z = 6u;
            as<Fx>(call.reg(t6) - 0x20)->packet[2].y = tEX02;
            as<Fx>(call.reg(t6) - 0x20)->packet[2].w = 0;
            as<Fx>(call.reg(t7))->frameTexIds[0] = texId;
            const uint32_t alpha = as<Fx>(call.reg(t7))->alpha;
            as<Fx>(call.reg(t6) - 0x20)->packet[3].z = 0x42u;
            as<Fx>(call.reg(t6) - 0x20)->packet[3].x = alpha;
            as<Fx>(call.reg(t6) - 0x20)->packet[3].w = 7u;
            as<Fx>(call.reg(t6) - 0x20)->packet[4].x = 5u;
            as<Fx>(call.reg(t6) - 0x20)->packet[4].z = 8u;
            as<Fx>(call.reg(t6) - 0x20)->packet[3].y = 0;
            as<Fx>(call.reg(t6) - 0x20)->packet[4].y = 0;
            as<Fx>(call.reg(t6) - 0x20)->packet[4].w = 0;
            as<Fx>(call.reg(t6) - 0x20)->packet[5].x = 0;
            as<Fx>(call.reg(t6) - 0x20)->packet[5].y = 0;
            as<Fx>(call.reg(t6) - 0x20)->packet[5].z = 0;
            as<Fx>(call.reg(t6) - 0x20)->packet[5].w = 0x6c0e0008u;
            const uint32_t oldRainView = call.reg(t6) + 0x40;
            cminus0_03 = call.read<uint32_t>(0x4fa714); // -0.03f
            f[1] = cminus0_03;
            sdata->oldRainView = oldRainView;
            const uint32_t rainPos = oldRainView + 0x40;
            cminus0_02 = call.read<uint32_t>(0x4fa718); // -0.02f
            f[0] = cminus0_02;
            sdata->rainPos = rainPos;
            const uint32_t rainThresholds = rainPos + 0x10;
            sdata->rainThresholds = rainThresholds;
            fx5 = rainThresholds + 0x10;
            as<Fx>(fx5 - 0xc0)->packet[12].x = cminus0_03;
            as<Fx>(fx5 - 0xc0)->packet[12].y = cminus0_02;
            sdata->rainVel = fx5;
            call.leave(v0, alpha);
            call.leave(v1, texId);
            call.leave(a0, a0Value5);
            call.leave(a1, a1Value);
            call.leave(a2, a2Value2);
            call.leave(a3, a3Value2);
            call.leave64(t0, 0x6c0e0008ull);
            call.leave(t1, 8);
            call.leave(t2, 5);
            call.leave(t4, 0x42);
            call.leave(t5, 7);
            call.leave(t6, fx5);
        }
        if (call.reg64(s1) != 0)
        {
            cminus1_3 = call.read<uint32_t>(0x4fa71c); // -1.3f
            f[0] = cminus1_3;
            as<Fx>(fx5 - 0xc0)->packet[12].z = cminus1_3;
        }
        else
        {
        snowFall:
            cminus0_12 = call.read<uint32_t>(0x4fa720); // -0.12f
            f[0] = cminus0_12;
            as<Fx>(call.reg(t6) - 0xc0)->packet[12].z = cminus0_12;
        }
    fallSet:
        {
            as<Fx>(call.reg(t6) - 0xc0)->packet[12].w = 0;
            c0_11 = call.read<uint32_t>(0x4fa724); // 0.11f
            f[3] = c0_11;
            const uint32_t fx6 = call.reg(t6) + 0x10;
            c0_21 = call.read<uint32_t>(0x4fa728); // 0.21f
            f[0] = c0_21;
            c0_543211 = call.read<uint32_t>(0x4fa72c); // 0.543211f
            f[1] = c0_543211;
            f[2] = 0x42a00000u;
            as<Fx>(fx6 - 0xd0)->packet[13].x = c0_11;
            as<Fx>(fx6 - 0xd0)->packet[13].y = c0_21;
            as<Fx>(fx6 - 0xd0)->packet[13].z = c0_543211;
            as<Fx>(fx6 - 0xd0)->packet[13].w = 0x42a00000u;
            const uint32_t rainCsMat = fx6 + 0x10;
            sdata->rainCsMat = rainCsMat;
            fx9 = rainCsMat + 0x40;
            const uint32_t precipitationPtr = fx9 + 0xc;
            sdata->precipitationPtr = precipitationPtr;
            call.leave(at, 0x42a00000);
            call.leave(v0, precipitationPtr);
            call.leave(t6, fx9);
        }
        if (call.reg64(s1) != 0)
        {
            {
                as<Fx>(fx9 - 0x120)->packet[18].z = 0x51512u;
                as<Fx>(fx9 - 0x120)->packet[18].y = 0x502cc000u;
                as<Fx>(fx9 - 0x120)->packet[18].w = 0x64u;
                as<Fx>(fx9 - 0x120)->packet[18].x = 0x64u;
                call.leave64(v0, 0x51512ull);
                call.leave64(v1, 0x502cc000ull);
                call.leave(a0, 0x64);
            }
        }
        else
        {
        snowTag:
            {
                as<Fx>(call.reg(t6) - 0x120)->packet[18].x = 0x3eu;
                as<Fx>(call.reg(t6) - 0x120)->packet[18].y = 0x802dc000u;
                as<Fx>(call.reg(t6) - 0x120)->packet[18].z = 0x51252512u;
                as<Fx>(call.reg(t6) - 0x120)->packet[18].w = 0x64u;
                call.leave64(v1, 0x51252512ull);
                call.leave(a0, 0x3e);
                call.leave(a1, 0x64);
            }
        }
    scale:
        {
            c1_87654 = call.read<uint32_t>(0x4fa730); // 1.87654f
            f[3] = c1_87654;
            const uint32_t fx7 = call.reg(t6) + 0x10;
            c1_76543 = call.read<uint32_t>(0x4fa734); // 1.76543f
            f[2] = c1_76543;
            f[0] = 0x3f800000u;
            f[1] = 0x43f00000u;
            as<Fx>(fx7 - 0x130)->packet[19].x = c1_87654;
            as<Fx>(fx7 - 0x130)->packet[19].y = c1_76543;
            as<Fx>(fx7 - 0x130)->packet[19].z = 0x3f800000u;
            as<Fx>(fx7 - 0x130)->packet[19].w = 0x43f00000u;
            const uint32_t fx8 = fx7 + 0x10;
            as<Fx>(fx8 - 0x140)->packet[20].x = 0x13000000u;
            call.leave(at, 0x43f00000);
            call.leave(v0, 0x13000000);
            call.leave(t6, fx8);
        }
        if (call.reg64(s1) != 0)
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
            const uint32_t v0Value9 = call.reg(v0) >> 3;
            const uint64_t v0Value10 = wide(v0Value9) | 0x14000000ull;
            as<Fx>(call.reg(t6) - 0x140)->packet[20].y = static_cast<uint32_t>(v0Value10);
            as<Fx>(call.reg(t6) - 0x140)->packet[20].z = 0x11000000u;
            as<Fx>(call.reg(t6) - 0x140)->packet[20].w = 0x50000002u;
            const uint32_t fx3 = call.reg(t6) + 0x10;
            as<Fx>(fx3 - 0x150)->packet[21].x = 0x8001u;
            as<Fx>(fx3 - 0x150)->packet[21].y = 0x10000000u;
            as<Fx>(fx3 - 0x150)->packet[21].z = 0xeu;
            as<Fx>(fx3 - 0x150)->packet[21].w = 0;
            const uint32_t fx4 = fx3 + 0x10;
            const uint32_t v0Value11 = fx4 - call.reg(s0);
            as<Fx>(fx4 - 0x160)->packet[22].z = 8u;
            const uint32_t v0Value12 = static_cast<uint32_t>(static_cast<int32_t>(v0Value11) >> 4);
            as<Fx>(fx4 - 0x160)->packet[22].x = 0;
            const uint64_t v0Value13 = wide(v0Value12) | 0x60000000ull;
            as<Fx>(fx4 - 0x160)->packet[22].y = 0;
            as<Fx>(fx4 - 0x160)->packet[22].w = 0;
            as<Fx>(call.reg(s0))->packet[0].x = static_cast<uint32_t>(v0Value13);
            call.leave64(v0, v0Value13);
            call.leave(v1, 0x10000000);
            call.leave(a0, 8);
            call.leave(a1, 0x60000000);
            call.leave(a2, 0xe);
            call.leave(t6, fx4);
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
    uint32_t v0Value17;
    uint32_t v0Value18;
    uint32_t v0Value27;
    uint32_t v0Value5;
    uint32_t v0Value8;
    uint32_t v0Value9;
    uint32_t v1Value;
    uint32_t v1Value13;
    uint32_t v1Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTextureCount = 18, kLensFlarePacketBuild = 0x1e34a0, kTexmParticleTexture = 0x1f91e8, kViewGetZBuffParams = 0x1fde00, kDpcmp = 0x218540, kFptoui = 0x219a38, kFptodp = 0x219b38, kGotDepthParams = 0x1e0220, kPacketBuilt = 0x1e0248, kGotFarLimit = 0x1e02c4, kGotNearLimit = 0x1e0428, kBrightnessConverted = 0x1e0588, kBrightnessCompared = 0x1e0598, kNextTexture = 0x1e05f0, kFarSample = 0x1e0300, kFarRow = 0x1e02f8, kNearSample = 0x1e0468, kNearRow = 0x1e0460, kFlare = 0x1e0290, kTexture = 0x1e05c8, kNextFarSample = 0x1e0324, kFarColsUnsigned = 0x1e0370, kFarCols = 0x1e0390, kFarRowsUnsigned = 0x1e03b4, kFarRows = 0x1e03d4, kNear = 0x1e03dc, kNearClamp = 0x1e0404, kNearLimit = 0x1e0408, kNextNearSample = 0x1e048c, kNearColsUnsigned = 0x1e04d8, kNearCols = 0x1e04f8, kNearRowsUnsigned = 0x1e051c, kNearRows = 0x1e053c, kMoveY = 0x1e0540, kDim = 0x1e0580, kNextFlare = 0x1e05a0, kTextures = 0x1e05b8, kDone = 0x1e063c
    };
    uint32_t lensFlare = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
            const uint64_t a2Value = call.reg64(sp) | 0x4ull;
            const uint64_t a0Value = call.reg64(a0);
            const uint64_t a1Value = call.reg64(a1);
            const uint64_t a1Value2 = call.reg64(sp);
            const uint64_t s7Value = a1Value & 0x1ull;
            const uint32_t s0Value = static_cast<uint32_t>(s7Value) << 2;
            as<ParticleLensFlareRenderFrame>(call.sp())->savedF22 = f[22];
            as<ParticleLensFlareRenderFrame>(call.sp())->savedF21 = f[21];
            as<ParticleLensFlareRenderFrame>(call.sp())->savedF20 = f[20];
            const uint64_t a0Value4 = a1Value;
            const uint64_t a1Value5 = a1Value2;
            const uint64_t a2Value4 = a2Value;
            lensFlare = s0Value;
            const uint64_t s1Value3 = a1Value;
            const uint64_t s4Value4 = a0Value;
            const uint64_t s7Value2 = s7Value;
            call.leave64(a0, a0Value4);
            call.leave64(a1, a1Value5);
            call.leave64(a2, a2Value4);
            call.leave(s0, s0Value);
            call.leave64(s1, s1Value3);
            call.leave64(s4, s4Value4);
            call.leave64(s7, s7Value2);
        }
    }
    if (call.callGuest(8, kViewGetZBuffParams, kGotDepthParams)) return;
gotDepthParams:
    {
        const uint32_t v0Value = sym::lensFlareIndex;
        const uint32_t s3Value = lensFlare + v0Value;
        v1Value = call.read<uint32_t>(s3Value);
        const uint64_t s1Value = call.reg64(s1);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
        call.leave64(a1, s1Value);
        call.leave(s3, s3Value);
    }
    if (wide(v1Value) == 0)
        goto done;
    {
        const uint32_t v1Value2 = sym::lensFlarePacket;
        const uint32_t v0Value2 = lensFlare + v1Value2;
        const uint32_t type2 = call.read<uint32_t>(v0Value2);
        call.leave(v0, v0Value2);
        call.leave(v1, v1Value2);
        call.leave(a0, type2);
        call.leave(s2, 0);
    }
    if (call.callGuest(8, kLensFlarePacketBuild, kPacketBuilt)) return;
packetBuilt:
    {
        {
            const uint32_t v0Value3 = sym::lensFlareList;
            v1Value3 = call.read<uint32_t>(call.reg(s3));
            const uint32_t v0Value4 = lensFlare + v0Value3;
            const uint32_t s0Value2 = call.read<uint32_t>(v0Value4);
            const uint32_t v1Value16 = v1Value3;
            lensFlare = s0Value2;
            call.leave(v0, v0Value4);
            call.leave(v1, v1Value16);
            call.leave(s0, s0Value2);
        }
    }
    if (static_cast<int64_t>(wide(v1Value3)) <= 0)
        goto textures;
        call.leave(a0, call.reg(s1) << 3);
    call.leave(v1, sym::EmitterNodeList + 0x1e0); // the flare history (doubt: past EmitterNodeList's use)
        call.leave(a0, call.reg(a0) + call.reg(v1));
    {
        f[22] = 0x40000000u;
        as<ParticleLensFlareRenderFrame>(call.sp())->historyRow = call.reg(a0);
        const uint32_t fpValue = sym::zBuffSample;
        f[21] = 0x3f800000u;
        as<ParticleLensFlareRenderFrame>(call.sp())->flareCountPtr = call.reg(s3);
        call.leave(at, 0x3f800000);
        call.leave(fp, fpValue);
    }
flare:
    // type: s0 LensFlare
    {
        const uint32_t flags = as<LensFlare>(lensFlare)->flags;
        f[20] = 0;
        v0Value5 = flags >> 7;
        call.leave(v0, v0Value5);
        call.leave(s1, 0);
        call.leave(s3, 0);
    }
    if (wide(v0Value5) == 0)
        goto near;
    {
        z = as<LensFlare>(lensFlare)->z;
        f[0] = z;
        const uint32_t s6Value = call.reg(s2) + 1;
        const uint32_t s5Value = lensFlare + 0x30;
        f[12] = bozo::fmul(ctx, z, 0x3f840000u);
        call.leave(at, 0x3f840000);
        call.leave(s5, s5Value);
        call.leave(s6, s6Value);
    }
    if (call.callGuest(8, kFptoui, kGotFarLimit)) return;
gotFarLimit:
    // type: s0 LensFlare
    {
        const uint32_t v1Value4 = call.reg(s2) << 6;
        f[0] = 0x3f800000u;
        const uint32_t t0Value = call.reg(v0) + 1;
        f[1] = as<LensFlare>(lensFlare)->brightness;
        const uint32_t v1Value5 = v1Value4 + call.reg(fp);
        f[2] = as<LensFlare>(lensFlare)->x;
        f[3] = as<LensFlare>(lensFlare)->y;
        const uint32_t id = as<LensFlare>(lensFlare)->id;
        call.leave(at, 0x3f800000);
        call.leave(v1, v1Value5);
        call.leave(a0, 0);
        call.leave(a1, 0);
        call.leave64(a3, 0xffffffull);
        call.leave(t0, t0Value);
        call.leave(t1, id);
    }
farRow:
    call.leave(a2, call.reg(a1) + 1);
    while (true)
    {
farSample:
        {
            const uint32_t v0Value6 = call.read<uint32_t>(call.reg(v1));
            const uint64_t v0Value7 = wide(v0Value6) & call.reg64(a3);
            v0Value8 = call.reg64(t0) < v0Value7;
            call.leave(v0, v0Value8);
        }
        if (wide(v0Value8) != 0)
        {
            call.leave(a0, call.reg(a0) + 1);
        }
        else
        {
            f[20] = bozo::fadd(ctx, f[20], f[0]);
            call.leave(s1, call.reg(s1) + call.reg(a0));
            call.leave(s3, call.reg(s3) + call.reg(a1));
            call.leave(a0, call.reg(a0) + 1);
        }
    nextFarSample:
        // type: s0 LensFlare
        call.leave(v0, call.reg64(a0) < 0x4ull);
        call.leave(v1, call.reg(v1) + 4);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kFarSample)) return;
    }
    {
        const uint64_t a2Value2 = call.reg64(a2);
        v0Value9 = a2Value2 < 0x4ull;
        call.leave(v0, v0Value9);
        call.leave64(a1, a2Value2);
    }
    if (wide(v0Value9) != 0)
    {
        call.leave(a0, 0);
        if (call.checkpoint(32, kFarRow)) return;
        goto farRow;
    }
    call.leave(at, 0x3d800000); // 0.0625f
    {
        const uint32_t c0_0625 = 0x3d800000u;
        const uint32_t product = bozo::fmul(ctx, f[20], c0_0625);
        const uint32_t product2 = bozo::fmul(ctx, f[1], product);
        as<LensFlare>(lensFlare)->brightness = product2;
        f[0] = product2;
    }
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        {
            const uint32_t f0Value = call.reg(s1);
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
            const uint32_t quotient = bozo::fdiv(ctx, asFloat, f[20]);
            f[0] = quotient;
        }
    }
    else
    {
    farColsUnsigned:
        {
            const uint32_t v1Value6 = call.reg(s1) >> 1;
            const uint64_t v0Value10 = call.reg64(s1) & 0x1ull;
            const uint64_t v0Value11 = v0Value10 | wide(v1Value6);
            {
                const uint32_t f0Value2 = static_cast<uint32_t>(v0Value11);
                const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value2);
                const uint32_t sum = bozo::fadd(ctx, asFloat2, asFloat2);
                const uint32_t quotient2 = bozo::fdiv(ctx, sum, f[20]);
                f[0] = quotient2;
            }
            call.leave64(v0, v0Value11);
            call.leave(v1, v1Value6);
        }
    }
farCols:
    {
         // type: s0 LensFlare
        const uint32_t difference = bozo::fsub(ctx, f[0], f[22]);
        const uint32_t sum2 = bozo::fadd(ctx, f[2], difference);
        as<LensFlare>(lensFlare)->x = sum2;
        f[0] = sum2;
    }
    if (static_cast<int64_t>(call.reg64(s3)) >= 0)
    {
        {
            const uint32_t f0Value3 = call.reg(s3);
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f0Value3);
            const uint32_t quotient3 = bozo::fdiv(ctx, asFloat3, f[20]);
            f[0] = quotient3;
        }
    }
    else
    {
    farRowsUnsigned:
        {
            const uint32_t v1Value7 = call.reg(s3) >> 1;
            const uint64_t v0Value12 = call.reg64(s3) & 0x1ull;
            const uint64_t v0Value13 = v0Value12 | wide(v1Value7);
            {
                const uint32_t f0Value4 = static_cast<uint32_t>(v0Value13);
                const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value4);
                const uint32_t sum3 = bozo::fadd(ctx, asFloat4, asFloat4);
                const uint32_t quotient4 = bozo::fdiv(ctx, sum3, f[20]);
                f[0] = quotient4;
            }
            call.leave64(v0, v0Value13);
            call.leave(v1, v1Value7);
        }
    }
farRows:
    f[0] = bozo::fsub(ctx, f[0], f[22]);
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
        f[1] = bozo::fsub(ctx, f[0], f[2]);
    }
nearLimit:
    zScale = as<ParticleLensFlareRenderFrame>(call.sp())->zScale;
    call.leave(s6, call.reg(s2) + 1);
    zOffset = as<ParticleLensFlareRenderFrame>(call.sp())->zOffset;
    call.leave(s5, lensFlare + 0x30);
    {
        const uint32_t product3 = bozo::fmul(ctx, zScale, f[1]);
        const uint32_t sum4 = bozo::fadd(ctx, zOffset, product3);
        const uint32_t quotient5 = bozo::fdiv(ctx, sum4, f[1]);
        f[0] = product3;
        f[12] = quotient5;
    }
    if (call.callGuest(8, kFptoui, kGotNearLimit)) return;
gotNearLimit:
    // type: s0 LensFlare
    call.move(t0, v0);
    call.leave(v1, call.reg(s2) << 6);
    {
        const uint32_t v0Value14 = sym::zBuffSample + 0x14;
        f[0] = 0x3f800000u;
        f[1] = as<LensFlare>(lensFlare)->brightness;
        const uint32_t v1Value8 = call.reg(v1) + v0Value14;
        f[2] = as<LensFlare>(lensFlare)->x;
        f[3] = as<LensFlare>(lensFlare)->y;
        const uint32_t id2 = as<LensFlare>(lensFlare)->id;
        call.leave(at, 0x3f800000);
        call.leave(v1, v1Value8);
        call.leave(a1, 1);
        call.leave64(a3, 0xffffffull);
        call.leave(t1, id2);
    }
nearRow:
    call.leave(a0, 1);
    call.leave(a2, call.reg(a1) + 1);
    while (true)
    {
nearSample:
        {
            const uint32_t v0Value15 = call.read<uint32_t>(call.reg(v1));
            const uint64_t v0Value16 = wide(v0Value15) & call.reg64(a3);
            v0Value17 = call.reg64(t0) < v0Value16;
            call.leave(v0, v0Value17);
        }
        if (wide(v0Value17) != 0)
        {
            call.leave(a0, call.reg(a0) + 1);
        }
        else
        {
            f[20] = bozo::fadd(ctx, f[20], f[0]);
            call.leave(s1, call.reg(s1) + call.reg(a0));
            call.leave(s3, call.reg(s3) + call.reg(a1));
            call.leave(a0, call.reg(a0) + 1);
        }
    nextNearSample:
        // type: s0 LensFlare
        call.leave(v0, call.reg64(a0) < 0x3ull);
        call.leave(v1, call.reg(v1) + 4);
        if (call.reg64(v0) == 0)
            break;
        if (call.checkpoint(32, kNearSample)) return;
    }
    {
        const uint64_t a2Value3 = call.reg64(a2);
        v0Value18 = a2Value3 < 0x3ull;
        const uint32_t v1Value9 = call.reg(v1) + 8;
        call.leave(v0, v0Value18);
        call.leave(v1, v1Value9);
        call.leave64(a1, a2Value3);
    }
    if (wide(v0Value18) != 0)
    {
        if (call.checkpoint(32, kNearRow)) return;
        goto nearRow;
    }
    call.leave(at, 0x3e800000); // 0.25f
    {
        const uint32_t c0_25 = 0x3e800000u;
        const uint32_t product4 = bozo::fmul(ctx, f[20], c0_25);
        const uint32_t product5 = bozo::fmul(ctx, f[1], product4);
        as<LensFlare>(lensFlare)->brightness = product5;
        f[0] = product5;
    }
    if (static_cast<int64_t>(call.reg64(s1)) >= 0)
    {
        {
            const uint32_t f0Value5 = call.reg(s1);
            const uint32_t asFloat5 = bozo::ps2f::fromInt(f0Value5);
            const uint32_t quotient6 = bozo::fdiv(ctx, asFloat5, f[20]);
            f[0] = quotient6;
        }
    }
    else
    {
    nearColsUnsigned:
        {
            const uint32_t v1Value10 = call.reg(s1) >> 1;
            const uint64_t v0Value19 = call.reg64(s1) & 0x1ull;
            const uint64_t v0Value20 = v0Value19 | wide(v1Value10);
            {
                const uint32_t f0Value6 = static_cast<uint32_t>(v0Value20);
                const uint32_t asFloat6 = bozo::ps2f::fromInt(f0Value6);
                const uint32_t sum5 = bozo::fadd(ctx, asFloat6, asFloat6);
                const uint32_t quotient7 = bozo::fdiv(ctx, sum5, f[20]);
                f[0] = quotient7;
            }
            call.leave64(v0, v0Value20);
            call.leave(v1, v1Value10);
        }
    }
nearCols:
    {
         // type: s0 LensFlare
        const uint32_t difference2 = bozo::fsub(ctx, f[0], f[21]);
        const uint32_t sum6 = bozo::fadd(ctx, f[2], difference2);
        as<LensFlare>(lensFlare)->x = sum6;
        f[0] = sum6;
    }
    if (static_cast<int64_t>(call.reg64(s3)) >= 0)
    {
        {
            const uint32_t f0Value7 = call.reg(s3);
            const uint32_t asFloat7 = bozo::ps2f::fromInt(f0Value7);
            const uint32_t quotient8 = bozo::fdiv(ctx, asFloat7, f[20]);
            f[0] = quotient8;
        }
    }
    else
    {
    nearRowsUnsigned:
        {
            const uint32_t v1Value11 = call.reg(s3) >> 1;
            const uint64_t v0Value21 = call.reg64(s3) & 0x1ull;
            const uint64_t v0Value22 = v0Value21 | wide(v1Value11);
            {
                const uint32_t f0Value8 = static_cast<uint32_t>(v0Value22);
                const uint32_t asFloat8 = bozo::ps2f::fromInt(f0Value8);
                const uint32_t sum7 = bozo::fadd(ctx, asFloat8, asFloat8);
                const uint32_t quotient9 = bozo::fdiv(ctx, sum7, f[20]);
                f[0] = quotient9;
            }
            call.leave64(v0, v0Value22);
            call.leave(v1, v1Value11);
        }
    }
nearRows:
    f[0] = bozo::fsub(ctx, f[0], f[21]);
moveY:
    // type: s0 LensFlare
    y = bozo::fadd(ctx, f[3], f[0]);
    f[0] = y;
    as<LensFlare>(lensFlare)->y = y;
    if (call.reg64(t1) != 0)
    {
        call.leave(v0, static_cast<int64_t>(call.reg64(t1)) < 2047);
        call.leave(v1, as<ParticleLensFlareRenderFrame>(call.sp())->historyRow);
        if (call.reg64(v0) == 0)
            goto dim;
        {
            const uint32_t v0Value23 = call.reg(t1) << 5;
            brightness = as<LensFlare>(lensFlare)->brightness;
            f[2] = brightness;
            const uint32_t v0Value24 = v0Value23 + call.reg(v1);
            {
                const uint32_t half = 0x3f000000u;
                const uint32_t f0Value9 = call.read<uint32_t>(v0Value24 + 4);
                const uint32_t sum8 = bozo::fadd(ctx, f0Value9, brightness);
                const uint32_t product6 = bozo::fmul(ctx, sum8, half);
                as<LensFlare>(lensFlare)->brightness = product6;
                call.write<uint32_t>(v0Value24 + 4, brightness);
                f[0] = product6;
                f[1] = half;
            }
            call.leave(at, 0x3f000000);
            call.leave(v0, v0Value24);
        }
    }
dim:
    // type: s0 LensFlare
    f[12] = as<LensFlare>(lensFlare)->brightness;
    if (call.callGuest(8, kFptodp, kBrightnessConverted)) return;
brightnessConverted:
    {
        const uint64_t a1Value3 = 0xfdc0ull << 46; // 1.0 / 256 as a double
        const uint64_t v0Value25 = call.reg64(v0);
        call.leave64(a0, v0Value25);
        call.leave64(a1, a1Value3);
    }
    if (call.callGuest(8, kDpcmp, kBrightnessCompared)) return;
brightnessCompared:
    // type: s0 LensFlare
    if (static_cast<int64_t>(call.reg64(v0)) < 0)
    {
        as<LensFlare>(lensFlare)->flags = 0;
    }
nextFlare:
    {
        {
            const uint32_t flareCountPtr = as<ParticleLensFlareRenderFrame>(call.sp())->flareCountPtr;
            const uint64_t s6Value2 = call.reg64(s6);
            const uint32_t v0Value26 = call.read<uint32_t>(flareCountPtr);
            v0Value27 = static_cast<int64_t>(s6Value2) < static_cast<int64_t>(wide(v0Value26));
            const uint64_t s5Value2 = call.reg64(s5);
            const uint32_t v0Value36 = v0Value27;
            const uint64_t s0Value4 = s5Value2;
            lensFlare = static_cast<uint32_t>(s0Value4);
            const uint64_t s2Value = s6Value2;
            call.leave(v0, v0Value36);
            call.leave(v1, flareCountPtr);
            call.leave64(s0, s0Value4);
            call.leave64(s2, s2Value);
        }
    }
    if (wide(v0Value27) != 0)
    {
        if (call.checkpoint(32, kFlare)) return;
        goto flare;
    }
textures:
    {
        {
            const uint32_t v0Value28 = call.reg(s7) << 2;
            const uint32_t v1Value12 = sym::lensFlarePacket;
            const uint32_t s1Value2 = v0Value28 + v1Value12;
            lensFlare = 0u;
            call.leave(s1, s1Value2);
        }
    }
    while (true)
    {
texture:
        {
            {
                const uint32_t fx = call.read<uint32_t>(call.reg(s1));
                // type: fx Fx
                const uint32_t v0Value29 = lensFlare << 1;
                const uint32_t a3Value3 = lensFlare << 4;
                const uint64_t s4Value = call.reg64(s4);
                const uint32_t v0Value30 = fx + v0Value29;
                const uint32_t texList = as<Fx>(fx)->texList;
                const uint32_t frameTexIds = element<&Fx::frameTexIds>(v0Value30 + 0x2c40);
                const uint32_t s0Value3 = lensFlare + 1;
                const uint32_t tex0 = texList + a3Value3;
                const uint64_t tag = s4Value;
                lensFlare = s0Value3;
                call.leave(v0, v0Value30);
                call.leave(v1, fx);
                call.leave(a0, frameTexIds);
                call.leave(a1, tex0);
                call.leave64(a2, tag);
                call.leave(a3, a3Value3);
                call.leave(s0, s0Value3);
            }
        }
        if (call.callGuest(8, kTexmParticleTexture, kNextTexture)) return;
    nextTexture:
        {
            const uint32_t v0Value31 = call.reg(v0) << 4;
            v1Value13 = static_cast<int64_t>(call.reg64(s0)) < kTextureCount;
            const uint32_t s4Value2 = call.reg(s4) + v0Value31;
            call.leave(v0, v0Value31);
            call.leave(v1, v1Value13);
            call.leave(s4, s4Value2);
        }
        if (wide(v1Value13) == 0)
            break;
        if (call.checkpoint(32, kTexture)) return;
    }
    {
        const uint32_t v1Value14 = call.reg(s7) << 2;
        as<QwData>(call.reg(s4))->word0 = 0x50000000u;
        const uint32_t v0Value32 = sym::lensFlarePacket;
        const uint32_t v1Value15 = v1Value14 + v0Value32;
        const uint32_t v0Value33 = call.read<uint32_t>(v1Value15);
        as<QwData>(call.reg(s4))->word3 = 0x11000000u;
        const uint32_t v0Value34 = v0Value33 + 0xc;
        as<QwData>(call.reg(s4))->word2 = 0;
        const uint64_t word1 = wide(v0Value34) & 0xfffffffffffffff0ull;
        as<QwData>(call.reg(s4))->word1 = static_cast<uint32_t>(word1);
        const uint32_t s4Value3 = call.reg(s4) + 0x10;
        call.leave(v1, v1Value15);
        call.leave64(a0, 0xfffffffffffffff0ull);
        call.leave(a1, 0x11000000);
        call.leave(s4, s4Value3);
    }
done:
    {
        const uint64_t s4Value5 = call.reg64(s4);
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
        call.leave64(v0, s4Value5);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
        call.leave64(s4, savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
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
    uint32_t v1Value9;
    uint64_t fx3;
    uint64_t a0Value11;
    uint64_t w;
    uint32_t a2Value;
    uint32_t count2;
    uint32_t firstBatch;
    uint32_t frameTexIds;
    uint32_t s0Value;
    uint32_t s0Value18;
    uint32_t t0Value3;
    uint32_t t0Value4;
    uint64_t textureInfo;
    uint32_t textureInfo2;
    uint32_t v0Value22;
    uint64_t v1Value17;
    uint32_t v1Value5;
    uint32_t v1Value6;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, t9 = 25, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kRandomMultiplier = 0x41c64e6d, kRandomIncrement = 0x3039, kLoadColors = 0x1e07e8, kMuldi3 = 0x217ae8, kRandomFrame = 0x1e144c, kColorsLoaded = 0x1e186c, kClearFlag = 0x1e1400, kFrame = 0x1e1430, kTex0 = 0x1e1568, kFrameWord = 0x1e17b0, kAgeWord = 0x1e18c0, kBatch = 0x1e1708, kNotRandom = 0x1e1470, kByAge = 0x1e1494, kMaskAge = 0x1e14c0, kStoreFrame = 0x1e14c8, kMarkFrame = 0x1e14cc, kTexSet = 0x1e14f0, kNextTex0 = 0x1e1598, kSetup = 0x1e15b4, kBatchTag = 0x1e171c, kEmptyBatch = 0x1e1808, kBatchColors = 0x1e1820, kBatchEnd = 0x1e1908, kContinueBatch = 0x1e1954, kStart = 0x1e1958, kNextBatch = 0x1e196c, kEnd = 0x1e197c
    };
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
        const uint32_t s7Value = static_cast<uint32_t>(fx3) + 0x2c40;
        const uint32_t t7Value = static_cast<uint32_t>(fx3) + 0x2940;
        as<TexSpritePacketBuildFrame>(call.sp())->savedF20 = f[20];
        f[20] = as<Fx>(static_cast<uint32_t>(fx3))->drawSize;
        as<TexSpritePacketBuildFrame>(call.sp())->packet = static_cast<uint32_t>(fx2);
        as<Fx>(static_cast<uint32_t>(fx2))->packet[0].x = 0;
        as<Fx>(static_cast<uint32_t>(fx2))->packet[0].y = 0;
        const uint32_t packet = as<TexSpritePacketBuildFrame>(call.sp())->packet;
        as<Fx>(packet)->packet[0].z = 0;
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint32_t countByte = as<Fx>(static_cast<uint32_t>(fx3))->countByte;
        const uint64_t v0Value3 = wide(v0Value2) | 0x6c000000ull;
        const uint32_t packet2 = as<TexSpritePacketBuildFrame>(call.sp())->packet;
        const uint32_t v1Value = countByte << 16;
        w = 0x50000000ull | 0x2ull;
        const uint64_t v1Value2 = wide(v1Value) | v0Value3;
        s0Value = packet2 + 0x10;
        as<Fx>(packet2)->packet[0].w = static_cast<uint32_t>(v1Value2);
        call.leave(a1, 0x8001);
        call.leave(a2, 0x10000000);
        call.leave(a3, 0xe);
        call.leave(t0, 0x42);
        call.leave(t1, 2);
        call.leave(t7, t7Value);
        call.leave64(s3, fx3);
        call.leave(s5, 0x1f);
        call.leave(s7, s7Value);
    }
        call.leave(v0, as<Fx>(static_cast<uint32_t>(fx3))->count);
    {
        const uint32_t v1Value3 = sym::TextureInfo;
        const uint32_t v0Value4 = call.reg(v0) << 4;
        const uint32_t fxQuadword = s0Value + v0Value4;
        as<FxQuadword>(fxQuadword)->w = static_cast<uint32_t>(w);
        as<FxQuadword>(fxQuadword)->x = 0;
        const uint32_t a0Value3 = static_cast<uint32_t>(fx3) + 0x2c7e;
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
        const uint32_t s0Value5 = fxQuadword3 + 0x10;
        const uint32_t texture = as<Fx>(static_cast<uint32_t>(fx3))->texture;
        const uint32_t fpValue = s0Value5 + 4;
        const uint32_t count = as<Fx>(static_cast<uint32_t>(fx3))->count;
        const uint32_t v0Value5 = texture << 3;
        const uint32_t s4Value = v0Value5 + v1Value3;
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value3);
        call.leave(a0, a0Value3);
        call.leave(s0, s0Value5);
        call.leave(s4, s4Value);
        call.leave(s6, count);
        call.leave(fp, fpValue);
    }
    while (true)
    {
clearFlag:
        element<&Fx::frameTexIds>(call.reg(a0)) = 0;
        call.leave(s5, call.reg(s5) - 0x1);
        call.leave(a0, call.reg(a0) - 0x2);
        if (static_cast<int64_t>(call.reg64(s5)) < 0)
            break;
        if (call.checkpoint(32, kClearFlag)) return;
    }
    call.move(s1, sp);
    call.leave(s5, 0);
    if (static_cast<int64_t>(call.reg64(s6)) <= 0)
        goto texSet;
    call.leave(s2, as<Fx>(call.reg(s3))->particleFlags);
frame:
    call.leave64(v0, call.reg64(s2) & 0x1ull);
    call.leave64(a0, sdata->seed);
    if (call.reg64(v0) != 0)
    {
        call.leave(a1, kRandomMultiplier);
        tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
        if (call.callGuest(8, kMuldi3, kRandomFrame)) return;
    randomFrame:
        {
            const uint64_t seed = call.reg64(v0) + kRandomIncrement;
            sdata->seed = seed;
            const uint64_t v0Value7 = seed >> 16;
            const uint32_t frameMaskByte = as<Fx>(call.reg(s3))->frameMaskByte;
            const uint64_t v0Value8 = v0Value7 & 0xffull;
            const uint64_t v0Value9 = v0Value8 & wide(frameMaskByte);
            call.write<uint8_t>(call.reg(s1), static_cast<uint32_t>(v0Value9));
            call.leave64(v0, v0Value9);
            call.leave(v1, frameMaskByte);
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    }
    else
    {
    notRandom:
        call.leave64(v0, call.reg64(s2) & 0x4ull);
        call.leave(a0, call.reg(s3) + call.reg(s5));
        if (call.reg64(v0) != 0)
        {
            {
                const uint32_t frameMaskByte2 = as<Fx>(call.reg(s3))->frameMaskByte;
                const uint32_t randomBits = element<&Fx::randomBits>(call.reg(a0) + 0x2b40);
                const uint32_t v0Value10 = randomBits >> 2;
                const uint64_t v1Value4 = wide(frameMaskByte2) & wide(v0Value10);
                call.write<uint8_t>(call.reg(s1), static_cast<uint32_t>(v1Value4));
                call.leave(v0, v0Value10);
                call.leave64(v1, v1Value4);
            }
            goto markFrame;
        }
    byAge:
        // type: t7 FxParticleAge
        call.leave(v0, as<FxParticleAge>(call.reg(t7))->ticks);
        call.leave64(a0, call.reg64(s2) & 0x2ull);
        call.leave(v1, as<Fx>(call.reg(s3))->frameStep);
        call.leave(t7, call.reg(t7) + 2);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
        call.leave(a1, call.reg(v0) >> 12);
        if (call.reg64(a0) != 0)
        {
            {
                const uint32_t frameMask = as<Fx>(call.reg(s3))->frameMask;
                v1Value5 = wide(frameMask) < call.reg64(a1);
                call.leave(v0, frameMask);
                call.leave(v1, v1Value5);
            }
            if (wide(v1Value5) == 0)
                call.leave64(v0, call.reg64(a1));
        }
        else
        {
        maskAge:
            {
                const uint32_t frameMaskByte3 = as<Fx>(call.reg(s3))->frameMaskByte;
                const uint64_t v0Value11 = wide(frameMaskByte3) & call.reg64(a1);
                call.leave64(v0, v0Value11);
            }
        }
    storeFrame:
        call.write<uint8_t>(call.reg(s1), call.reg(v0));
    }
markFrame:
    {
        const uint32_t v0Value12 = call.read<uint8_t>(call.reg(s1));
        const uint32_t s5Value = call.reg(s5) + 1;
        const uint32_t s1Value = call.reg(s1) + 1;
        const uint32_t v0Value13 = v0Value12 << 1;
        v1Value6 = static_cast<int64_t>(wide(s5Value)) < static_cast<int64_t>(call.reg64(s6));
        const uint32_t v0Value14 = call.reg(s7) + v0Value13;
        element<&Fx::frameTexIds>(v0Value14) = 1u;
        call.leave(v0, v0Value14);
        call.leave(v1, v1Value6);
        call.leave(a0, 1);
        call.leave(s1, s1Value);
        call.leave(s5, s5Value);
    }
    if (wide(v1Value6) != 0)
    {
        if (call.checkpoint(32, kFrame)) return;
        goto frame;
    }
texSet:
    {
        textureInfo = static_cast<uint64_t>(static_cast<int16_t>(element<&GameBss::textureInfo>(call.reg(s4))));
        const uint32_t v0Value15 = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint32_t v0Value16 = v0Value15 + 0x100;
        textureInfo2 = element<&GameBss::textureInfo>(call.reg(s4) + 0x2);
        const uint64_t v0Value17 = wide(v0Value16) | 0x64000000ull;
        const uint32_t v1Value7 = static_cast<uint32_t>(textureInfo) << 16;
        const uint64_t x = wide(v1Value7) | v0Value17;
        a2Value = textureInfo2 << 1;
        as<FxQuadword>(call.reg(s0))->x = static_cast<uint32_t>(x);
        call.leave64(a3, textureInfo);
        call.leave(t2, 0x230000);
    }
            call.leave(a1, sym::TEX0);
    {
        texList = call.reg64(fp);
        const uint32_t v0Value18 = sym::texId;
        const uint32_t a0Value4 = textureInfo2 << 3;
        const uint32_t a2Value2 = a2Value + v0Value18;
        v1Value9 = a0Value4 + call.reg(a1);
        const uint32_t textureInfo3 = element<&GameBss::textureInfo>(call.reg(s4));
        as<Fx>(call.reg(s3))->texList = static_cast<uint32_t>(texList);
        call.leave(v0, v0Value18);
        call.leave(v1, v1Value9);
        call.leave(a0, a0Value4);
        call.leave(a2, a2Value2);
        call.leave(t1, textureInfo3);
        call.leave64(s0, texList);
        call.leave(s5, 0);
    }
    if (static_cast<int64_t>(textureInfo) > 0)
    {
        call.move(t0, s7);
        call.leave(a3, v1Value9 + 4);
        call.leave(a1, static_cast<uint32_t>(texList) + 4);
        while (true)
        {
    tex0:
            {
                const uint32_t v0Value19 = call.read<uint32_t>(call.reg(a3) - 0x4);
                const uint32_t s0Value6 = call.reg(s0) + 8;
                frameTexIds = element<&Fx::frameTexIds>(call.reg(t0));
                call.write<uint32_t>(call.reg(a1) - 0x4, v0Value19);
                const uint32_t tEX0 = element<&GameBss::TEX0>(call.reg(a3));
                const uint32_t a3Value = call.reg(a3) + 8;
                call.write<uint32_t>(call.reg(a1), tEX0);
                const uint32_t a1Value = call.reg(a1) + 8;
                call.leave(v0, v0Value19);
                call.leave(v1, tEX0);
                call.leave(a0, frameTexIds);
                call.leave(a1, a1Value);
                call.leave(a3, a3Value);
                call.leave(s0, s0Value6);
            }
            if (wide(frameTexIds) != 0)
            {
                const uint32_t texId = element<&GameBss::texId>(call.reg(a2));
                element<&Fx::frameTexIds>(call.reg(t0)) = texId;
                const uint32_t textureInfo4 = element<&GameBss::textureInfo>(call.reg(s4));
                call.leave(t1, textureInfo4);
            }
        nextTex0:
            {
                const uint32_t v0Value20 = call.reg(t1) << 16;
                const uint32_t s5Value2 = call.reg(s5) + 1;
                const uint32_t v0Value21 = static_cast<uint32_t>(static_cast<int32_t>(v0Value20) >> 16);
                const uint32_t t0Value = call.reg(t0) + 2;
                v0Value22 = static_cast<int64_t>(wide(s5Value2)) < static_cast<int64_t>(wide(v0Value21));
                const uint32_t a2Value3 = call.reg(a2) + 2;
                call.leave(v0, v0Value22);
                call.leave(a2, a2Value3);
                call.leave(t0, t0Value);
                call.leave(s5, s5Value2);
            }
            if (wide(v0Value22) == 0)
                break;
            if (call.checkpoint(32, kTex0)) return;
        }
    }
setup:
    {
        const uint32_t a3Value2 = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        const uint32_t textureInfo5 = element<&GameBss::textureInfo>(call.reg(s4) + 0x6);
        const uint32_t v1Value10 = a3Value2 + 0x120;
        const uint64_t v1Value11 = wide(v1Value10) | 0x40000ull;
        const uint32_t textureInfo6 = element<&GameBss::textureInfo>(call.reg(s4) + 0x4);
        const uint64_t v1Value12 = v1Value11 | 0x6d004000ull;
        const uint32_t a0Value5 = textureInfo5 - 0x8;
        call.write<uint32_t>(call.reg(s0), static_cast<uint32_t>(v1Value12));
        const uint32_t a1Value2 = textureInfo6 - 0x8;
        const uint32_t a0Value6 = a0Value5 << 16;
        const uint64_t a2Value4 = wide(a1Value2) | wide(a0Value6);
        const uint32_t s0Value7 = call.reg(s0) + 4;
        call.write<uint32_t>(s0Value7, static_cast<uint32_t>(a2Value4));
        const uint32_t s0Value8 = s0Value7 + 4;
        call.write<uint32_t>(s0Value8, 0x80008u);
        const uint64_t a1Value3 = wide(a1Value2) | 0x80000ull;
        const uint32_t s0Value9 = s0Value8 + 4;
        call.write<uint32_t>(s0Value9, static_cast<uint32_t>(a1Value3));
        const uint64_t a0Value7 = wide(a0Value6) | 0x8ull;
        const uint32_t s0Value10 = s0Value9 + 4;
        call.write<uint32_t>(s0Value10, static_cast<uint32_t>(a0Value7));
        as<TexSpritePacketBuildFrame>(call.sp())->firstBatch = 1u;
        const uint32_t s0Value11 = s0Value10 + 4;
        call.write<uint32_t>(s0Value11, static_cast<uint32_t>(a0Value7));
        const uint32_t s0Value12 = s0Value11 + 4;
        call.write<uint32_t>(s0Value12, static_cast<uint32_t>(a1Value3));
        const uint32_t s0Value13 = s0Value12 + 4;
        call.write<uint32_t>(s0Value13, 0x80008u);
        const uint32_t s0Value14 = s0Value13 + 4;
        call.write<uint32_t>(s0Value14, static_cast<uint32_t>(a2Value4));
        const uint32_t s0Value15 = s0Value14 + 4;
        call.write<uint32_t>(s0Value15, 0x60018004u);
        const uint32_t s0Value16 = s0Value15 + 4;
        count2 = as<Fx>(call.reg(s3))->count;
        call.write<uint32_t>(s0Value16, f[20]);
        const uint32_t v0Value25 = count2 << 1;
        const uint32_t a1Value4 = count2 + 0x2b3f;
        const uint32_t v0Value26 = v0Value25 + 0x293e;
        const uint32_t a0Value8 = count2 - 0x1;
        const uint32_t fpValue3 = call.reg(s3) + a1Value4;
        const uint32_t t5Value = call.sp() + a0Value8;
        const uint32_t t7Value2 = call.reg(s3) + v0Value26;
        const uint32_t s0Value17 = s0Value16 + 4;
        call.leave(v0, v0Value26);
        call.leave(v1, count2);
        call.leave(a0, a0Value8);
        call.leave(a1, a1Value4);
        call.leave64(a2, a2Value4);
        call.leave(a3, a3Value2);
        call.leave(t0, 0x230000);
        call.leave(t2, 1);
        call.leave(t5, t5Value);
        call.leave(t7, t7Value2);
        call.leave(s0, s0Value17);
        call.leave(s5, count2);
        call.leave(fp, fpValue3);
    }
    if (static_cast<int64_t>(wide(count2)) <= 0)
        goto end;
    {
        const uint32_t v0Value27 = 0x2dcu - call.reg(a3);
        const uint32_t a0Value9 = v0Value27 >> 31;
        const uint32_t mscalAddress2 = 0x798u >> 3;
        const uint32_t v0Value28 = v0Value27 + a0Value9;
        as<TexSpritePacketBuildFrame>(call.sp())->mscalAddress = mscalAddress2;
        as<TexSpritePacketBuildFrame>(call.sp())->frameMask = 0x1f1f0000u;
        const uint32_t v0Value29 = static_cast<uint32_t>(static_cast<int32_t>(v0Value28) >> 1);
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask4 = 0xffff0000u;
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask2 = 0xffff0000u;
        as<TexSpritePacketBuildFrame>(call.sp())->gifTagWord = 0x430000u;
        as<TexSpritePacketBuildFrame>(call.sp())->frameMask = 0x1f1f1f1fu;
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask4 = 0xfffffffcu;
        const uint32_t t6Value = v0Value29 - 0x1;
        as<TexSpritePacketBuildFrame>(call.sp())->alignMask2 = 0xfffffffeu;
        as<TexSpritePacketBuildFrame>(call.sp())->gifTagWord = (sym::shellDestructibles.address + 0x9bd6);
        call.leave64(a0, 0xfffffffffffffffcull);
        call.leave64(a1, 0xfffffffffffffffeull);
        call.leave64(t0, static_cast<uint64_t>((sym::shellDestructibles.address + 0x9bd6)));
        call.leave(t6, t6Value);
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
        call.write<uint32_t>(call.reg(s0), 0x6c018000u);
        s0Value18 = call.reg(s0) + 4;
        a0Value11 = 0x1000000ull | 0x106ull;
        const uint32_t count3 = as<Fx>(call.reg(s3))->count;
        const uint64_t t5Value2 = call.reg64(t5);
        call.write<uint32_t>(s0Value18 + 4, 0x60bb4000u);
        call.write<uint32_t>(s0Value18 + 0xc, count3);
        v1Value17 = 0x62000000ull | 0xc001ull;
        const uint32_t gifTagWord = as<TexSpritePacketBuildFrame>(call.sp())->gifTagWord;
        call.write<uint32_t>(s0Value18 + 8, gifTagWord);
        call.leave(v0, count3);
        call.leave64(v1, v1Value17);
        call.leave64(a0, a0Value11);
        call.leave64(a2, t5Value2);
        call.leave(t0, gifTagWord);
        call.leave(s0, s0Value18);
    }
    call.leave64(a1, ctx->lo);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(s5)));
    call.move(s1, a1);
    if (call.reg64(v0) == 0)
        call.leave64(s1, call.reg64(s5));
    {
        call.write<uint32_t>(s0Value18, call.reg(s1));
        const uint32_t s2Value = call.reg(s1) << 16;
        const uint32_t s0Value19 = s0Value18 + 0x10;
        const uint64_t v1Value18 = wide(s2Value) | v1Value17;
        call.write<uint32_t>(s0Value19, static_cast<uint32_t>(a0Value11));
        const uint64_t s1Value2 = call.reg64(s1);
        const uint32_t s0Value20 = s0Value19 + 4;
        call.write<uint32_t>(s0Value20, static_cast<uint32_t>(v1Value18));
        const uint32_t s0Value21 = s0Value20 + 4;
        call.leave64(v1, v1Value18);
        call.leave(a3, s0Value21);
        call.leave64(t0, s1Value2);
        call.leave(s0, s0Value21);
        call.leave(s2, s2Value);
    }
    if (call.reg64(s1) != 0)
    {
        call.leave(t1, call.reg(t5) - call.reg(s1));
        call.leave(s6, call.reg(s1) + 3);
        call.leave(s7, call.reg(s1) << 1);
        call.leave(s4, call.reg(s1) << 2);
        call.leave(t9, call.reg(fp) - call.reg(s1));
        while (true)
        {
    frameWord:
            {
                const uint32_t alignMask2 = as<TexSpritePacketBuildFrame>(call.sp())->alignMask2;
                t0Value3 = call.reg(t0) - 0x1;
                const uint32_t a1Value6 = call.read<uint8_t>((call.reg(a2) - 0x3));
                const uint32_t v0Value31 = call.reg(a2) + alignMask2;
                const uint32_t a0Value12 = call.read<uint8_t>((call.reg(a2) - 0x1));
                const uint32_t v1Value19 = call.read<uint8_t>(v0Value31);
                const uint32_t a1Value7 = a1Value6 << 24;
                const uint32_t v0Value32 = call.read<uint8_t>(call.reg(a2));
                const uint32_t a0Value13 = a0Value12 << 8;
                const uint32_t v1Value20 = v1Value19 << 16;
                const uint32_t alignMask4 = as<TexSpritePacketBuildFrame>(call.sp())->alignMask4;
                const uint64_t v1Value21 = wide(v1Value20) | wide(a0Value13);
                const uint64_t v0Value33 = wide(v0Value32) | wide(a1Value7);
                const uint64_t v0Value34 = v0Value33 | v1Value21;
                const uint32_t a2Value5 = call.reg(a2) + alignMask4;
                const uint32_t frameMask2 = as<TexSpritePacketBuildFrame>(call.sp())->frameMask;
                const uint64_t v0Value35 = wide(frameMask2) & v0Value34;
                call.write<uint32_t>(call.reg(a3), static_cast<uint32_t>(v0Value35));
                const uint32_t a3Value3 = call.reg(a3) + 4;
                call.leave64(v0, v0Value35);
                call.leave(v1, frameMask2);
                call.leave(a0, a0Value13);
                call.leave(a1, a1Value7);
                call.leave(a2, a2Value5);
                call.leave(a3, a3Value3);
                call.leave(t0, t0Value3);
                call.leave(t2, alignMask4);
            }
            if (wide(t0Value3) == 0)
                break;
            if (call.checkpoint(32, kFrameWord)) return;
        }
        call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s6)) >> 2));
    }
    else
    {
    emptyBatch:
        {
            const uint64_t t5Value3 = call.reg64(t5);
            const uint64_t fpValue4 = call.reg64(fp);
            const uint32_t v1Value22 = static_cast<uint32_t>(static_cast<int32_t>(3u) >> 2);
            call.leave(v1, v1Value22);
            call.leave64(t1, t5Value3);
            call.leave(s4, 0);
            call.leave(s6, 3);
            call.leave(s7, 0);
            call.leave64(t9, fpValue4);
        }
    }
batchColors:
    {
        const uint32_t v1Value23 = call.reg(v1) << 2;
        const uint32_t s0Value22 = call.reg(s0) + v1Value23;
        const uint64_t v0Value37 = call.reg64(s2) | 0x6e00c002ull;
        call.write<uint32_t>(s0Value22, static_cast<uint32_t>(v0Value37));
        const uint64_t t1Value = call.reg64(t1);
        const uint32_t out = s0Value22 + 4;
        const uint64_t ages = call.reg64(t7);
        const uint64_t type2 = call.reg64(s3);
        const uint64_t count4 = call.reg64(s1);
        call.leave64(v0, v0Value37);
        call.leave(v1, v1Value23);
        call.leave(a0, out);
        call.leave64(a1, type2);
        call.leave64(a2, ages);
        call.leave(a3, 0xffffffffu);
        call.leave64(t0, count4);
        call.leave64(t5, t1Value);
        call.leave(s0, out);
    }
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT5)), &call.ctx->r[t5]);
    call.leave(s0, call.reg(s0) + call.reg(s4));
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT9)), &call.ctx->r[t9]);
    if (call.callGuest(8, kLoadColors, kColorsLoaded)) return;
colorsLoaded:
    {
        const uint64_t v0Value39 = call.reg64(s2) | 0x6200c003ull;
        call.write<uint32_t>(call.reg(s0), static_cast<uint32_t>(v0Value39));
        const uint64_t s1Value4 = call.reg64(s1);
        const uint32_t s0Value24 = call.reg(s0) + 4;
        const uint64_t fpValue5 = call.reg64(fp);
        call.leave64(v0, v0Value39);
        call.leave64(a3, fpValue5);
        call.leave64(t0, s1Value4);
        call.leave(t2, 0xffff0000u);
        call.leave(t3, 0xffff0000u);
        call.leave(t4, 0x3030000);
        call.leave(s0, s0Value24);
    }
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    call.move(t1, s0);
    call.leave64(t4, call.reg64(t4) | 0x303ull);
    call.leave64(t2, call.reg64(t2) | 0xfffcull);
    call.leave(t7, call.reg(t7) - call.reg(s7));
    call.leave64(t3, call.reg64(t3) | 0xfffeull);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT5)), &call.ctx->r[t5]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(TexSpritePacketBuildFrame, savedT9)), &call.ctx->r[t9]);
    if (call.reg64(t0) != 0)
    {
        call.move(a2, fp);
        while (true)
        {
    ageWord:
            {
                const uint32_t v0Value40 = call.reg(a3) + call.reg(t3);
                const uint32_t a1Value8 = call.read<uint8_t>((call.reg(a2) - 0x3));
                const uint32_t v1Value24 = call.read<uint8_t>(v0Value40);
                t0Value4 = call.reg(t0) - 0x1;
                const uint32_t a0Value14 = call.read<uint8_t>((call.reg(a2) - 0x1));
                const uint32_t a1Value9 = a1Value8 << 24;
                const uint32_t v0Value41 = call.read<uint8_t>(call.reg(a2));
                const uint32_t v1Value25 = v1Value24 << 16;
                const uint32_t a0Value15 = a0Value14 << 8;
                const uint32_t a2Value6 = call.reg(a2) + call.reg(t2);
                const uint64_t v0Value42 = wide(v0Value41) | wide(a1Value9);
                const uint64_t v1Value26 = wide(v1Value25) | wide(a0Value15);
                const uint64_t v0Value43 = v0Value42 | v1Value26;
                const uint32_t a3Value4 = call.reg(a3) + call.reg(t2);
                const uint64_t v0Value44 = call.reg64(t4) & v0Value43;
                call.write<uint32_t>(call.reg(t1), static_cast<uint32_t>(v0Value44));
                const uint32_t t1Value2 = call.reg(t1) + 4;
                call.leave64(v0, v0Value44);
                call.leave64(v1, v1Value26);
                call.leave(a0, a0Value15);
                call.leave(a1, a1Value9);
                call.leave(a2, a2Value6);
                call.leave(a3, a3Value4);
                call.leave(t0, t0Value4);
                call.leave(t1, t1Value2);
            }
            if (wide(t0Value4) == 0)
                break;
            if (call.checkpoint(32, kAgeWord)) return;
        }
    }
batchEnd:
    {
        const uint32_t v1Value27 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(s6)) >> 2);
        const uint32_t v1Value28 = v1Value27 << 2;
        const uint32_t s0Value25 = call.reg(s0) + v1Value28;
        call.write<uint32_t>(s0Value25, 0x1000404u);
        const uint64_t t9Value = call.reg64(t9);
        const uint32_t s0Value26 = s0Value25 + 4;
        call.write<uint32_t>(s0Value26, 0x13000000u);
        const uint32_t s0Value27 = s0Value26 + 4;
        firstBatch = as<TexSpritePacketBuildFrame>(call.sp())->firstBatch;
        const uint32_t s0Value28 = s0Value27 + 4;
        call.leave64(v0, 0x1000404ull);
        call.leave(v1, v1Value28);
        call.leave(a0, s0Value27);
        call.leave(a1, firstBatch);
        call.leave(s0, s0Value28);
        call.leave64(fp, t9Value);
    }
    if (wide(firstBatch) != 0)
    {
        {
            const uint32_t mscalAddress = as<TexSpritePacketBuildFrame>(call.sp())->mscalAddress;
            const uint64_t v1Value29 = wide(mscalAddress) | 0x14000000ull;
            call.leave(v0, 0x14000000);
            call.leave64(v1, v1Value29);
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
    call.leave(s5, call.reg(s5) - call.reg(v0));
    as<TexSpritePacketBuildFrame>(call.sp())->firstBatch = 0;
    if (static_cast<int64_t>(call.reg64(s5)) > 0)
    {
        if (call.checkpoint(32, kBatch)) return;
        goto batch;
    }
end:
    {
        const uint32_t packet3 = as<TexSpritePacketBuildFrame>(call.sp())->packet;
        const uint32_t fx4 = call.reg(s0) - 0x4;
        call.write<uint32_t>(fx4 + 4, 0);
        const uint32_t v0Value46 = fx4 - packet3;
        call.write<uint32_t>(fx4 + 8, 0);
        as<Fx>(fx4 + 0xc)->packet[0].x = 0;
        const uint32_t v0Value47 = static_cast<uint32_t>(static_cast<int32_t>(v0Value46) >> 4);
        const uint64_t v0Value48 = wide(v0Value47) | 0x60000000ull;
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
        as<Fx>(packet3)->packet[0].x = static_cast<uint32_t>(v0Value48);
        call.leave64(v0, v0Value48);
        call.leave(v1, 0x60000000);
        call.leave(t0, packet3);
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        call.leave64(s2, savedS2);
        call.leave64(s3, savedS3);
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
    uint32_t a0Value2;
    uint64_t fx;
    uint32_t maxParticles2;
    uint32_t t0Value;
    uint32_t v0Value13;
    uint64_t v0Value6;
    uint32_t v0Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, colorCount = 9, t2 = 10, type = 11, t4 = 12, t5 = 13, header = 14
    };
    enum : uint32_t
    {
        kColorLoop = 0x1e0a90, kMatrixLoop = 0x1e0bc8, kPadLoop = 0x1e0c48, kColorRgb = 0x1e0ab4, kNoColors = 0x1e0b08, kConstants = 0x1e0b18, kCountUnsigned = 0x1e0b78, kScale = 0x1e0b94, kPad = 0x1e0c1c, kTail = 0x1e0c68
    };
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
    call.leave(a0, call.reg(type) + 0xc);
    {
        fx = call.reg64(a0) & 0xfffffffffffffff0ull;
        // type: fx Fx
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave(v1, 0x50000000);
        call.leave64(t0, fx);
    }
    as<Fx>(call.reg(type))->capacity = maxParticles2;
    {
        as<Fx>(static_cast<uint32_t>(fx))->packet[0].z = 0x11000000u;
        as<Fx>(static_cast<uint32_t>(fx))->packet[0].w = 0x50000002u;
        const uint32_t fx2 = static_cast<uint32_t>(fx) + 0x10;
        as<Fx>(static_cast<uint32_t>(fx))->packet[1].x = 0x8001u;
        as<Fx>(fx2 - 0x10)->packet[1].z = 0xeu;
        as<Fx>(fx2 - 0x10)->packet[1].y = 0x10000000u;
        as<Fx>(fx2 - 0x10)->packet[1].w = 0;
        call.leave(v0, fx2);
        call.leave(v1, 0x42);
        call.leave(a0, 0x6c000000);
        call.leave(a1, 0x10);
    }
    call.move(header, t0);
    call.leave64(a0, 0x6c000000ull | 0x4208ull);
    alpha2 = as<Fx>(call.reg(type))->alpha;
    call.leave(v0, alpha2);
    call.leave(t2, 0);
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].z = 0x42u;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].x = alpha2;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].y = 0;
    as<Fx>(static_cast<uint32_t>(fx))->packet[2].w = 0;
    call.leave(t0, static_cast<uint32_t>(fx) + 0x30);
    call.leave(a2, sdata->colorSequenceMap);
    colorCount2 = as<Fx>(call.reg(type))->colorCount;
    call.leave(v0, colorCount2);
    as<Fx>(call.reg(type))->texList = 0;
    call.leave(colorCount, colorCount2 + 1);
    call.leave(v1, call.reg64(colorCount) < 0x11ull);
    if (call.reg64(v1) == 0)
        call.leave64(colorCount, 0x10ull);
    call.leave(v0, call.reg(colorCount) << 16);
    {
        const uint64_t v0Value3 = call.reg64(v0) | call.reg64(a0);
        as<Fx>(call.reg(t0) - 0x30)->packet[3].x = static_cast<uint32_t>(v0Value3);
        t0Value = call.reg(t0) + 4;
        call.leave64(v0, v0Value3);
        call.leave(t0, t0Value);
    }
    // type: t0 Fx 0x34
    colorSequence = as<Fx>(call.reg(type))->colorSequence;
    {
        const uint64_t t0Value2 = wide(t0Value);
        const uint32_t v0Value4 = colorSequence << 2;
        const uint32_t v0Value5 = v0Value4 - 0x4;
        const uint32_t a2Value = call.reg(a2) + v0Value5;
        call.leave(v0, v0Value5);
        call.leave(a2, a2Value);
        call.leave64(a3, t0Value2);
    }
    if (static_cast<int64_t>(call.reg64(colorCount)) <= 0)
        goto noColors;
    call.leave(a0, as<Fx>(call.reg(type))->colorCount);
    call.leave(a1, call.reg(colorCount) << 4);
    call.leave(t4, as<Fx>(call.reg(type))->drawMatrix);
    call.leave(t5, as<Fx>(call.reg(type))->lifetime);
colorLoop:
    call.leave(v0, call.reg64(t2) < call.reg64(a0));
    if (call.reg64(v0) == 0)
    {
        as<FxQuadword>(call.reg(a3) + 0xc)->x = 0;
    }
    else
    {
        const uint32_t particleColor = call.reg(a2) + 4;
        // type: particleColor ParticleColor
        const uint32_t alpha = as<ParticleColor>(particleColor)->alpha;
        {
            const uint32_t f0Value = alpha;
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
            as<FxQuadword>(call.reg(a3) + 0xc)->x = asFloat;
            f[0] = asFloat;
        }
        call.leave(a2, particleColor);
    }
colorRgb:
    red = as<ParticleColor>(call.reg(a2))->red;
    call.leave(v0, red);
    call.leave(t2, call.reg(t2) + 1);
    call.leave(v1, static_cast<int64_t>(call.reg64(t2)) < static_cast<int64_t>(call.reg64(colorCount)));
    {
        {
            const uint32_t f0Value2 = red;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value2);
            as<FxQuadword>(call.reg(a3) - 0x4)->y = asFloat2;
        }
        const uint32_t green = as<ParticleColor>(call.reg(a2))->green;
        {
            const uint32_t f0Value3 = green;
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f0Value3);
            as<FxQuadword>(call.reg(a3) - 0x4)->z = asFloat3;
        }
        const uint32_t blue = as<ParticleColor>(call.reg(a2))->blue;
        {
            const uint32_t f0Value4 = blue;
            const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value4);
            as<FxQuadword>(call.reg(a3) - 0x4)->w = asFloat4;
            f[0] = asFloat4;
        }
        const uint32_t a3Value = call.reg(a3) + 0x10;
        call.leave(v0, blue);
        call.leave(a3, a3Value);
    }
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kColorLoop)) { return; } goto colorLoop; }
    call.leave(a0, 0x6c010000);
    goto constants;
noColors:
    call.leave(t4, call.read<uint32_t>(call.reg(type) + 0x2d6c));
    call.leave(a1, call.reg(colorCount) << 4);
    call.leave(t5, call.read<uint16_t>((call.reg(type) + 0x2e2a)));
    call.leave(a0, 0x6c010000);
constants:
    {
        fxQuadword = call.reg(t0) + call.reg(a1);
        v0Value6 = 0x6c050000ull | 0x218ull;
        const uint64_t a0Value = call.reg64(a0) | 0x218ull;
        call.leave64(v0, v0Value6);
        call.leave64(a0, a0Value);
        call.leave(a1, fxQuadword);
        call.leave(t0, fxQuadword);
    }
    if (call.reg64(t4) != 0)
        call.leave64(a0, v0Value6);
    {
        as<FxQuadword>(fxQuadword - 0x4)->y = call.reg(a0);
        const uint32_t fxQuadword2 = fxQuadword + 4;
        as<FxQuadword>(fxQuadword2 - 0x8)->w = 0x4024c000u;
        as<FxQuadword>(fxQuadword2 + 0x8)->x = 0x5151u;
        as<FxQuadword>(fxQuadword2 - 0x8)->z = 0;
        as<FxQuadword>(fxQuadword2 + 0x8)->y = 0;
        call.leave(v0, 0x5151);
        call.leave64(v1, 0x4024c000ull);
        call.leave(t0, fxQuadword2);
    }
    colorCount3 = as<Fx>(call.reg(type))->colorCount;
    {
        v0Value7 = colorCount3 - 0x1;
        const uint32_t v1Value3 = v0Value7 >> 1;
        call.leave(v0, v0Value7);
        call.leave(v1, v1Value3);
    }
    if (static_cast<int64_t>(wide(v0Value7)) >= 0)
    {
        f[1] = bozo::ps2f::fromInt(v0Value7);
        call.leave(v0, call.reg(t5) << 16);
    }
    else
    {
    countUnsigned:
        {
            const uint64_t v0Value8 = call.reg64(v0) & 0x1ull;
            const uint64_t v0Value9 = v0Value8 | call.reg64(v1);
            {
                const uint32_t f1Value2 = static_cast<uint32_t>(v0Value9);
                const uint32_t asFloat5 = bozo::ps2f::fromInt(f1Value2);
                const uint32_t sum = bozo::fadd(ctx, asFloat5, asFloat5);
                f[1] = sum;
            }
            const uint32_t v0Value10 = call.reg(t5) << 16;
            call.leave(v0, v0Value10);
        }
    }
scale:
    {
        const uint32_t v0Value11 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 16);
        {
            const uint32_t f0Value5 = v0Value11;
            const uint32_t asFloat6 = bozo::ps2f::fromInt(f0Value5);
            const uint32_t quotient = bozo::fdiv(ctx, f[1], asFloat6);
            as<FxQuadword>(call.reg(t0) - 0x8)->z = quotient;
            f[0] = quotient;
        }
        const uint32_t t0Value5 = call.reg(t0) + 0x10;
        call.leave(v0, v0Value11);
        call.leave(t0, t0Value5);
    }
    if (call.reg64(t4) == 0)
        goto pad;
    call.move(a3, t0);
    call.leave(colorCount, call.read<uint32_t>(call.reg(type) + 0x2d68));
    call.leave(a1, call.reg(a3) + 0x40);
    call.move(a2, t4);
    // type: a2 Matrix4
    call.leave(t0, 2);
matrixLoop:
    // type: a3 QwData
    // type: a2 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->x);
    call.leave(t0, call.reg(t0) - 0x1);
    call.write<uint32_t>(call.reg(a3), f[0]);
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->y);
    call.write<uint32_t>(call.reg(a3) + 4, f[1]);
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a2))->z);
    call.write<uint32_t>(call.reg(a3) + 0xc, 0);
    call.leave(a2, call.reg(a2) + 0x10);
    call.write<uint32_t>(call.reg(a3) + 8, f[0]);
    call.leave(a3, call.reg(a3) + 0x10);
    if (static_cast<int64_t>(call.reg64(t0)) >= 0) { if (call.checkpoint(32, kMatrixLoop)) { return; } goto matrixLoop; }
    // type: a3 QwData
    f[1] = call.read<uint32_t>(call.reg(colorCount));
    {
        const uint64_t a1Value = call.reg64(a1);
        f[2] = 0x3f800000u;
        call.write<uint32_t>(call.reg(a3), f[1]);
        call.leave(at, 0x3f800000);
        call.leave64(t0, a1Value);
    }
    f[0] = call.read<uint32_t>(call.reg(colorCount) + 4);
    call.write<uint32_t>(call.reg(a3) + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(colorCount) + 8);
    call.write<uint32_t>(call.reg(a3) + 0xc, 0x3f800000u);
    call.write<uint32_t>(call.reg(a3) + 8, f[1]);
pad:
    {
        const uint32_t v1Value4 = call.reg(t0) + 0xc;
        const uint64_t a1Value2 = wide(v1Value4) & 0xfffffffffffffff0ull;
        a0Value2 = call.reg64(t0) < a1Value2;
        v0Value13 = static_cast<uint32_t>(a1Value2) + 0x10;
        call.leave(v0, v0Value13);
        call.leave(v1, v1Value4);
        call.leave(a0, a0Value2);
        call.leave64(a1, a1Value2);
    }
    if (wide(a0Value2) == 0)
        call.leave64(a1, wide(v0Value13));
    call.leave(v1, call.reg64(t0) < call.reg64(a1));
    if (call.reg64(v1) == 0)
    {
        call.write<uint32_t>(call.reg(type) + 0x2e60, call.reg(t0));
        goto tail;
    }
padLoop:
    {
        call.write<uint32_t>(call.reg(t0), 0);
        const uint32_t t0Value6 = call.reg(t0) + 4;
        const uint32_t v0Value14 = wide(t0Value6) < call.reg64(a1);
        call.leave(v0, v0Value14);
        call.leave(t0, t0Value6);
    }
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kPadLoop)) { return; } goto padLoop; }
    as<Fx>(call.reg(type))->positions = call.reg(t0);
tail:
    call.leave(t0, call.reg(t0) + 0x1000);
    as<Fx>(call.reg(header))->packet[0].y = call.reg(t0);
    call.write<uint32_t>(call.reg(t0) + 4, 0);
    call.write<uint32_t>(call.reg(t0) + 8, 0);
    call.leave(t0, call.reg(t0) + 0x10);
    as<Fx>(call.reg(type))->velocities = call.reg(t0);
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
    uint64_t a0Value;
    uint32_t a0Value2;
    uint64_t a0Value4;
    uint64_t fx;
    uint32_t packet2;
    uint64_t s0Value4;
    uint32_t s6Value;
    uint32_t t0Value;
    uint64_t t0Value2;
    uint64_t t0Value3;
    uint32_t texId2;
    uint64_t v0Value;
    uint64_t v0Value14;
    uint64_t v0Value16;
    uint64_t v0Value19;
    uint32_t v0Value26;
    uint32_t v0Value4;
    uint32_t v0Value6;
    uint32_t v0Value8;
    uint64_t v1Value2;
    uint32_t v1Value3;
    uint64_t v1Value9;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, spritesLeft = 19, cursor = 20, type = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kLoadColors = 0x1e07e8, kLoadMatrixIfNecessary = 0x1e0908, kMatrixAdded = 0x1e0f68, kColorsLoaded = 0x1e1128, kByteColorLoop = 0x1e1190, kBatchLoop = 0x1e1078, kBatchDivided = 0x1e108c, kBatchTag = 0x1e10bc, kNoByteColors = 0x1e11dc, kBatchEnd = 0x1e11e8, kContinueBatches = 0x1e122c, kNextBatch = 0x1e1230, kBatchDone = 0x1e1240, kEnd = 0x1e1250
    };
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
        v0Value = 0xffffffffffff0000ull | 0xfff0ull;
        call.leave64(v0, v0Value);
    }
    call.move(type, a0);
    call.leave(v1, call.reg(type) + 0xc);
    {
        fx = call.reg64(v1) & v0Value;
        // type: fx Fx
        as<SpritePacketBuildFrame>(call.sp())->packet = static_cast<uint32_t>(fx);
        s6Value = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        as<Fx>(static_cast<uint32_t>(fx))->packet[0].x = 0;
        call.leave(v0, 0x230010u);
        call.leave64(v1, fx);
        call.leave(a0, 0x80u);
        call.leave(s2, 0xe);
        call.leave(s6, s6Value);
    }
    call.leave(spritesLeft, 0x10000000);
    as<Fx>(static_cast<uint32_t>(fx))->packet[0].y = 0;
    call.leave(a2, 0x8001);
    as<Fx>(static_cast<uint32_t>(fx))->packet[0].z = 0;
    call.leave(s1, 1);
    call.leave(v1, 0x6c000000);
    call.leave(t2, 0x42);
    call.leave(v0, call.read<uint8_t>((call.reg(type) + 0x2e70)));
    {
        const uint64_t v1Value = wide(s6Value) | 0x6c000000ull;
        const uint32_t packet = as<SpritePacketBuildFrame>(call.sp())->packet;
        t0Value = s6Value + 0x120;
        const uint32_t v0Value2 = call.reg(v0) << 16;
        packet2 = as<SpritePacketBuildFrame>(call.sp())->packet;
        const uint64_t v0Value3 = wide(v0Value2) | v1Value;
        as<Fx>(packet)->packet[0].w = static_cast<uint32_t>(v0Value3);
        call.leave64(v0, v0Value3);
        call.leave64(v1, v1Value);
        call.leave(a0, packet2);
        call.leave(a1, packet);
        call.leave(t0, t0Value);
        call.leave(t1, 0x80000);
    }
    call.leave(cursor, packet2 + 0x10);
    call.leave(a0, 0x50000000);
    call.leave(a1, 0x40000);
    call.leave(v0, as<Fx>(call.reg(type))->count);
    {
        a0Value = 0x50000000ull | 0x2ull;
        t0Value2 = wide(t0Value) | 0x40000ull;
        v0Value4 = call.reg(v0) << 4;
        v1Value2 = 0x6d000000ull | 0x4000ull;
        call.leave(v0, v0Value4);
        call.leave64(v1, v1Value2);
        call.leave64(a0, a0Value);
        call.leave64(t0, t0Value2);
    }
    call.leave(cursor, call.reg(cursor) + v0Value4);
    call.leave64(t0, t0Value2 | v1Value2);
    call.write<uint32_t>(call.reg(cursor), 0);
    call.leave(v1, 0x680000);
    call.write<uint32_t>(call.reg(cursor) + 0xc, static_cast<uint32_t>(a0Value));
    call.leave(v1, 0x680000u + 0x7280); // TextureInfo
    call.write<uint32_t>(call.reg(cursor) + 4, 0);
    call.leave(a0, 0x80000);
    call.write<uint32_t>(call.reg(cursor) + 8, 0);
    call.leave64(a0, 0x80000ull | 0x8ull);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(t7, 2);
    call.write<uint32_t>(call.reg(cursor), 0x8001u);
    call.move(a1, type);
    call.write<uint32_t>(call.reg(cursor) + 4, call.reg(spritesLeft));
    call.leave(a2, 5);
    call.write<uint32_t>(call.reg(cursor) + 8, 0xeu);
    call.leave(a3, 5);
    call.write<uint32_t>(call.reg(cursor) + 0xc, 0);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(v0, as<Fx>(call.reg(type))->alpha);
    call.write<uint32_t>(call.reg(cursor) + 8, 0x42u);
    call.write<uint32_t>(call.reg(cursor), call.reg(v0));
    call.write<uint32_t>(call.reg(cursor) + 4, 0);
    call.write<uint32_t>(call.reg(cursor) + 0xc, 1u);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.write<uint32_t>(call.reg(cursor), call.reg(t0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(s0, as<Fx>(call.reg(type))->texture);
    {
        const uint32_t s0Value = call.reg(s0) << 3;
        const uint32_t s0Value2 = s0Value + call.reg(v1);
        const uint32_t textureInfo = element<&GameBss::textureInfo>(s0Value2 + 0x6);
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(s0Value2 + 0x4);
        const uint32_t v0Value5 = textureInfo - 0x8;
        v1Value3 = textureInfo2 - 0x8;
        v0Value6 = v0Value5 << 16;
        t0Value3 = wide(v1Value3) | wide(v0Value6);
        call.leave(v0, v0Value6);
        call.leave(v1, v1Value3);
        call.leave64(t0, t0Value3);
        call.leave(s0, s0Value2);
    }
    call.write<uint32_t>(call.reg(cursor), static_cast<uint32_t>(t0Value3));
    call.leave64(v1, wide(v1Value3) | 0x80000ull);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(v0, wide(v0Value6) | 0x8ull);
    call.write<uint32_t>(call.reg(cursor), call.reg(a0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), call.reg(v1));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), call.reg(v0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), call.reg(v0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), call.reg(v1));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), call.reg(a0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), static_cast<uint32_t>(t0Value3));
    call.leave(cursor, call.reg(cursor) + 4);
    tmb::decomp::lifted::st128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    call.move(a0, cursor);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    call.leave(a1, element<&GameBss::textureInfo>(call.reg(s0) + 0x2));
    call.leave(a2, call.reg(v0) << 2);
    call.leave(a0, 0x680000);
    call.leave(v1, 0x6c020000);
    call.leave(cursor, call.reg(cursor) + call.reg(a2));
    call.leave(a0, 0x680000u + 0x7dc0); // texId
    call.leave64(v1, 0x6c020000ull | 0x8000ull);
    call.leave(a1, call.reg(a1) << 1);
    call.write<uint32_t>(call.reg(cursor), call.reg(v1));
    {
        const uint32_t a1Value = call.reg(a1) + call.reg(a0);
        texId2 = element<&GameBss::texId>(a1Value);
        call.leave(v1, texId2);
        call.leave(a1, a1Value);
        call.leave(a2, 0x8000);
    }
    if (call.reg64(v0) == 0)
        call.leave64(a2, 0);
    call.leave(a3, as<Fx>(call.reg(type))->count);
    call.leave(v0, as<Fx>(call.reg(type))->alpha);
    call.leave(a1, 0x800e);
    as<Fx>(call.reg(type))->frameTexIds[0] = texId2;
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(v0, call.reg64(v0) ^ 0x44ull);
    call.leave64(a2, call.reg64(a2) | call.reg64(a3));
    call.leave(v1, element<&GameBss::textureInfo>(call.reg(s0) + 0x2));
    if (call.reg64(v0) == 0)
        call.leave64(a1, call.reg64(s2));
    call.leave(a0, 0x680000);
    as<Fx>(call.reg(cursor) - 0x4)->packet[0].y = call.reg(s1);
    call.write<uint32_t>(call.reg(cursor) + 4, call.reg(spritesLeft));
    call.leave(a0, 0x680000u + 0x79c0); // TEX0
    as<Fx>(call.reg(cursor) - 0x2e6c)->capacity = std::bit_cast<int32_t>(static_cast<uint32_t>(call.reg(a1)));
    call.leave(v1, call.reg(v1) << 3);
    call.write<uint32_t>(call.reg(cursor) + 0xc, call.reg(a2));
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.leave(v0, element<&GameBss::textureInfo>(call.reg(s0) + 0x2));
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(a1, element<&GameBss::TEX0>(call.reg(v1)));
    call.leave(a3, 6);
    call.leave(v0, call.reg(v0) << 3);
    as<Fx>(call.reg(type))->texList = call.reg(cursor);
    call.write<uint32_t>(call.reg(cursor), call.reg(a1));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v0, element<&GameBss::TEX0>(call.reg(a0) + 0x4));
    call.write<uint32_t>(call.reg(cursor), call.reg(v0));
    call.leave(cursor, call.reg(cursor) + 4);
    call.write<uint32_t>(call.reg(cursor), 6u);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0xc)->packet[0].w = 0;
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v1, as<Fx>(call.reg(type))->count);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT7)), &call.ctx->r[t7]);
    {
        const uint32_t v0Value7 = call.reg(v1) << 1;
        a0Value2 = call.reg(v1) + 0x2b3f;
        v0Value8 = v0Value7 + 0x293e;
        call.leave(v0, v0Value8);
        call.leave(a0, a0Value2);
    }
    call.leave(s2, call.reg(type) + a0Value2);
    call.move(spritesLeft, v1);
    call.leave(t6, call.reg(type) + v0Value8);
    if (static_cast<int64_t>(call.reg64(spritesLeft)) <= 0)
        goto end;
    {
        const uint32_t v0Value9 = 0x2dcu - call.reg(s6);
        const uint32_t a0Value3 = v0Value9 >> 31;
        const uint32_t mscalAddress2 = 0x390u >> 3;
        const uint32_t v0Value10 = v0Value9 + a0Value3;
        const uint32_t v0Value11 = static_cast<uint32_t>(static_cast<int32_t>(v0Value10) >> 1);
        as<SpritePacketBuildFrame>(call.sp())->mscalAddress = mscalAddress2;
        const uint32_t s6Value2 = v0Value11 - 0x3;
        call.leave(v0, v0Value11);
        call.leave(v1, mscalAddress2);
        call.leave(a0, a0Value3);
        call.leave(s6, s6Value2);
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
    as<Fx>(call.reg(cursor) - 0x101c)->packet[257].w = call.reg(v0);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v1, as<Fx>(call.reg(type))->alpha);
    call.leave64(a1, ctx->lo);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(spritesLeft)));
    call.move(s1, a1);
    if (call.reg64(v0) == 0)
        call.leave64(s1, call.reg64(spritesLeft));
    call.leave(v0, 0x50ab0000);
    if (call.reg64(v1) == 0x44ull)
    {
        call.leave(v0, 0x50bb0000);
    }
batchTag:
    as<Fx>(call.reg(cursor) - 0x1024)->packet[258].y = call.reg(s1);
    call.leave64(v0, call.reg64(v0) | 0x4000ull);
    as<Fx>(call.reg(cursor) - 0x1024)->packet[258].w = call.reg(fp);
    as<Fx>(call.reg(cursor) - 0x2e60)->velocities = call.reg(v0);
    as<Fx>(call.reg(cursor) - 0x1058)->packet[262].y = 0;
    {
        const uint32_t v0Value13 = call.reg(t7) + 1;
        const uint32_t s0Value3 = call.reg(s1) << 16;
        s0Value4 = wide(s0Value3) | 0x8000ull;
        a0Value4 = 0x1000000ull | 0x105ull;
        v0Value14 = wide(v0Value13) | 0x6e000000ull;
        call.leave64(v0, v0Value14);
        call.leave(v1, 0x6e000000);
        call.leave64(a0, a0Value4);
        call.leave64(s0, s0Value4);
    }
    call.leave(cursor, call.reg(cursor) + 0x10);
    as<Fx>(call.reg(cursor) - 0x103c)->packet[259].w = static_cast<uint32_t>(a0Value4);
    {
        const uint64_t v0Value15 = v0Value14 | s0Value4;
        v0Value16 = v0Value15 | 0x4000ull;
        call.leave64(v0, v0Value16);
    }
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0x104c)->packet[260].w = static_cast<uint32_t>(v0Value16);
    call.move(a2, t6);
    call.leave(cursor, call.reg(cursor) + 4);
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
    call.leave(cursor, call.reg(cursor) + call.reg(a0));
    {
        const uint64_t v0Value17 = call.reg64(v0) | 0x62000000ull;
        const uint64_t v0Value18 = v0Value17 | call.reg64(s0);
        const uint32_t v1Value5 = call.reg(s1) << 1;
        v0Value19 = v0Value18 | 0x4000ull;
        call.leave64(v0, v0Value19);
        call.leave(v1, v1Value5);
        call.leave(t2, 0xffff0000u);
        call.leave(t3, 0xffff0000u);
    }
    as<Fx>(call.reg(cursor) - 0x107c)->packet[263].w = static_cast<uint32_t>(v0Value19);
    call.move(a2, s2);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(t4, 0x3030000ull | 0x303ull);
    tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(SpritePacketBuildFrame, savedT6)), &call.ctx->r[t6]);
    call.move(t1, cursor);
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
        const uint32_t v0Value20 = call.reg(a2) + call.reg(t2);
        const uint32_t a1Value2 = call.read<uint8_t>((call.reg(a2) - 0x3));
        const uint32_t v1Value6 = call.read<uint8_t>(v0Value20);
        const uint32_t a3Value = call.reg(a3) - 0x1;
        const uint32_t a0Value5 = call.read<uint8_t>((call.reg(a2) - 0x1));
        const uint32_t a1Value3 = a1Value2 << 24;
        const uint32_t v0Value21 = call.read<uint8_t>(call.reg(a2));
        const uint32_t v1Value7 = v1Value6 << 16;
        const uint32_t a0Value6 = a0Value5 << 8;
        const uint32_t a2Value = call.reg(a2) + call.reg(t3);
        const uint64_t v0Value22 = wide(v0Value21) | wide(a1Value3);
        const uint64_t v1Value8 = wide(v1Value7) | wide(a0Value6);
        const uint64_t v0Value23 = v0Value22 | v1Value8;
        const uint64_t v0Value24 = call.reg64(t4) & v0Value23;
        as<Fx>(call.reg(t1) - 0x108c)->packet[264].w = static_cast<uint32_t>(v0Value24);
        const uint32_t t1Value = call.reg(t1) + 4;
        call.leave64(v0, v0Value24);
        call.leave64(v1, v1Value8);
        call.leave(a0, a0Value6);
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value);
        call.leave(t1, t1Value);
    }
    if (call.reg64(a3) != 0) { if (call.checkpoint(32, kByteColorLoop)) { return; } goto byteColorLoop; }
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 2));
    goto batchEnd;
noByteColors:
    {
        const uint64_t s2Value = call.reg64(s2);
        const uint32_t v0Value25 = static_cast<uint32_t>(static_cast<int32_t>(3u) >> 2);
        call.leave(v0, v0Value25);
        call.leave(t0, 3);
        call.leave64(t5, s2Value);
    }
batchEnd:
    {
        v0Value26 = call.reg(v0) << 2;
        v1Value9 = 0x1000000ull | 0x404ull;
        call.leave(v0, v0Value26);
        call.leave64(v1, v1Value9);
    }
    call.leave(cursor, call.reg(cursor) + v0Value26);
    call.leave(a0, 0x13000000);
    call.write<uint32_t>(call.reg(cursor), static_cast<uint32_t>(v1Value9));
    call.move(s2, t5);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0x10d4)->packet[269].y = 0x13000000u;
    call.leave(cursor, call.reg(cursor) + 4);
    call.move(a0, cursor);
    call.leave(cursor, call.reg(cursor) + 4);
    if (call.reg64(t7) != 0)
    {
        {
            const uint32_t mscalAddress = as<SpritePacketBuildFrame>(call.sp())->mscalAddress;
            const uint64_t v1Value10 = wide(mscalAddress) | 0x14000000ull;
            call.leave(v0, 0x14000000);
            call.leave64(v1, v1Value10);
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
    call.leave(spritesLeft, call.reg(spritesLeft) - call.reg(v0));
    call.leave(t7, 0);
    if (static_cast<int64_t>(call.reg64(spritesLeft)) > 0) { if (call.checkpoint(32, kBatchLoop)) { return; } goto batchLoop; }
end:
    call.leave(a0, as<SpritePacketBuildFrame>(call.sp())->packet);
    call.leave(cursor, call.reg(cursor) - 0x4);
    call.write<uint32_t>(call.reg(cursor) + 4, 0);
    call.leave(v1, 0x60000000);
    call.leave(v0, call.reg(cursor) - call.reg(a0));
    call.write<uint32_t>(call.reg(cursor) + 8, 0);
    as<Fx>(call.reg(cursor) - 0x10c0)->packet[268].w = 0;
    {
        const uint32_t v0Value27 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4);
        const uint64_t v0Value28 = wide(v0Value27) | 0x60000000ull;
        as<Fx>(call.reg(a0))->packet[0].x = static_cast<uint32_t>(v0Value28);
        call.leave64(v0, v0Value28);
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
    uint64_t a2Value;
    uint32_t maxParticles2;
    uint32_t t0Value;
    uint32_t t0Value2;
    uint64_t t0Value4;
    uint32_t t1Value4;
    uint64_t v0Value2;
    uint64_t v0Value6;
    uint64_t v0Value7;
    uint64_t v1Value2;
    uint32_t v1Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, cursor = 21, header = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMatrixAdded = 0x1e1c2c, kConstants = 0x1e1bc4, kTail = 0x1e1c7c
    };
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
        t0Value = static_cast<uint32_t>(static_cast<int32_t>(0x80u) >> 4);
        call.leave(v0, 0x230010u);
        call.leave(t0, t0Value);
        call.leave(t1, 0x2dc);
    }
    call.leave(sp, call.sp() - 0xa0);
    {
        const uint32_t t1Value = 0x2dcu - t0Value;
        as<KitePacketInitFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint32_t v1Value = t1Value >> 31;
        const uint32_t t1Value2 = t1Value + v1Value;
        const uint32_t t1Value3 = static_cast<uint32_t>(static_cast<int32_t>(t1Value2) >> 1);
        maxParticles2 = element<&GameBss::maxParticles>(0x680000u + 0x79b0); // maxParticles+0x20
        t1Value4 = t1Value3 - 0x1;
        call.leave(v0, 0x680000);
        call.leave(v1, v1Value);
        call.leave(a1, maxParticles2);
        call.leave(a3, 0xffff0000u);
        call.leave(t1, t1Value4);
        call.leave(s0, 0xf);
    }
    bozo::div(ctx->hi, ctx->lo, t1Value4, 0xfu);
    as<KitePacketInitFrame>(call.sp())->savedFp = call.reg64(fp);
    as<KitePacketInitFrame>(call.sp())->savedS7 = call.reg64(s7);
    call.leave64(a3, 0xffffffffffff0000ull | 0xfff0ull);
    as<KitePacketInitFrame>(call.sp())->savedS6 = call.reg64(header);
    call.leave(v0, call.reg(a0) + 0xc);
    as<KitePacketInitFrame>(call.sp())->savedS5 = call.reg64(cursor);
    call.leave64(header, call.reg64(v0) & call.reg64(a3));
    {
        as<KitePacketInitFrame>(call.sp())->savedS4 = call.reg64(s4);
        as<KitePacketInitFrame>(call.sp())->savedS3 = call.reg64(s3);
        v1Value2 = wide(t0Value) | 0x6c000000ull;
        as<KitePacketInitFrame>(call.sp())->savedS2 = call.reg64(s2);
        call.leave64(v1, v1Value2);
        call.leave(t2, 0x6c000000);
    }
    call.leave(cursor, call.reg(header) + 0x10);
    {
        as<KitePacketInitFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<KitePacketInitFrame>(call.sp())->savedRa = call.reg64(ra);
        as<Fx>(call.reg(a0))->capacity = maxParticles2;
        a2Value = 0x50000000ull | 0x4ull;
        call.leave64(a2, a2Value);
        call.leave(s2, 0x11000000);
    }
    as<Fx>(call.reg(header))->packet[0].x = 0;
    call.leave(t5, 0x8003);
    as<Fx>(call.reg(header))->packet[0].y = 0;
    call.leave(s7, 0x10000000);
    as<Fx>(call.reg(header))->packet[0].z = 0;
    call.leave(a1, call.reg(a0) + 0x190c);
    as<Fx>(call.reg(a0))->positions = call.reg(cursor);
    {
        const uint64_t velocities = call.reg64(a1) & call.reg64(a3);
        const uint32_t capacityByte = as<Fx>(call.reg(a0))->capacityByte;
        as<Fx>(call.reg(a0))->velocities = static_cast<uint32_t>(velocities);
        t0Value2 = t0Value + 0x100;
        const uint32_t v0Value = capacityByte << 16;
        as<Fx>(call.reg(a0))->frameTexIds[0] = 0;
        v0Value2 = wide(v0Value) | v1Value2;
        call.leave64(v0, v0Value2);
        call.leave64(a1, velocities);
        call.leave(t0, t0Value2);
        call.leave(t6, 6);
        call.leave(fp, 8);
    }
    as<Fx>(call.reg(header))->packet[0].w = static_cast<uint32_t>(v0Value2);
    {
        const uint32_t capacity = as<Fx>(call.reg(a0))->capacity;
        const uint64_t t0Value3 = wide(t0Value2) | 0x60000ull;
        const uint64_t v0Value3 = 0x378ull << 16;
        const uint64_t v0Value4 = v0Value3 | 0x19full;
        const uint64_t v0Value5 = v0Value4 << 16;
        v0Value6 = v0Value5 | 0x801aull;
        t0Value4 = t0Value3 | 0x6c000000ull;
        v1Value3 = capacity << 4;
        call.leave64(v0, v0Value6);
        call.leave(v1, v1Value3);
        call.leave64(t0, t0Value4);
        call.leave(t4, 0x5350000);
        call.leave(s3, 0x42);
        call.leave(s4, 3);
    }
    call.leave(cursor, call.reg(cursor) + v1Value3);
    call.leave(t3, 0x35310000);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].w = static_cast<uint32_t>(a2Value);
    call.leave(v1, 0xe);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].x = 0x11000000u;
    call.leave64(t4, 0x5350000ull | 0x3535ull);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].y = 0;
    call.leave64(t3, 0x35310000ull | 0x5310ull);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].z = 0;
    call.leave(s1, 0xf0000000);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(t2, 0x82);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].x = 0x8003u;
    call.leave(t7, 0x80);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].z = 0xeu;
    call.leave(t5, 0x90);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].y = 0x10000000u;
    call.move(a1, a0);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].w = 0;
    call.leave(a2, 0);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(at, 0xbfc00000); // -1.5f
    f[3] = 0xbfc00000u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].z = 6u;
    call.leave(v1, call.reg(cursor) + 0x34);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].x = 0;
    call.leave(t6, 0x15d);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].y = 0;
    call.leave(a3, 1);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].w = 0;
    call.leave64(t1, ctx->lo);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[260].z = 8u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[260].w = 0;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[260].xy = v0Value6;
    alpha = as<Fx>(call.reg(a0))->alpha;
    call.leave(v0, alpha);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[261].z = 0x42u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[261].x = alpha;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[261].w = 3u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[262].x = static_cast<uint32_t>(t0Value4);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[261].y = 0;
    as<Fx>(call.reg(a0))->texList = call.reg(cursor);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[262].y = 0;
    as<Fx>(call.reg(v1) - 0x1064)->packet[263].x = call.reg(t4);
    as<Fx>(call.reg(v1) - 0x1064)->packet[262].z = 0xf0000000u;
    as<Fx>(call.reg(v1) - 0x1064)->packet[262].w = call.reg(t3);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[263].y = 0x15du;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[264].w = 0x82u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[265].x = 0x80u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[264].y = 0x82u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[264].z = 0x82u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[263].z = 0;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[263].w = 0;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[264].x = 0;
    if (0xfull == 0)
    {
        ctx->pc = 0x1e1bc0;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
constants:
    c0_501961 = call.read<uint32_t>(0x4fa6a0); // 0.501961f
    sizeMin = as<Fx>(call.reg(a0))->sizeMin;
    c522352 = call.read<uint32_t>(0x4fa6a4); // 522352.0f
    as<Fx>(call.reg(cursor) - 0x1030)->packet[265].z = sizeMin;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[266].x = c0_501961;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[265].w = f[3];
    as<Fx>(call.reg(cursor) - 0x1030)->packet[266].z = c522352;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[265].y = call.reg(t1);
    as<Fx>(call.reg(cursor) - 0x1030)->packet[266].y = 0;
    emitRate = as<Fx>(call.reg(a0))->emitRate;
    f[2] = emitRate;
    lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(a0))->lifetime));
    call.leave64(v0, lifetime);
    {
        const uint32_t cminus0_67 = call.read<uint32_t>(0x4fa6a8); // -0.67f
        const uint32_t f0Value = static_cast<uint32_t>(lifetime);
        const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
        as<Fx>(call.reg(cursor) - 0x1030)->packet[267].w = call.reg(t5);
        as<Fx>(call.reg(cursor) - 0x1030)->packet[267].x = 0;
        as<Fx>(call.reg(cursor) - 0x1030)->packet[267].y = call.reg(t5);
        const uint32_t product = bozo::fmul(ctx, asFloat, emitRate);
        as<Fx>(call.reg(cursor) - 0x1030)->packet[267].z = call.reg(t5);
        as<Fx>(call.reg(cursor) - 0x1030)->packet[268].x = 0;
        const uint32_t quotient = bozo::fdiv(ctx, cminus0_67, product);
        as<Fx>(call.reg(cursor) - 0x1030)->packet[266].w = quotient;
        f[0] = product;
        f[1] = quotient;
    }
    call.leave(cursor, call.reg(cursor) + 0x94);
    call.move(a0, cursor);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    call.leave(a0, call.reg(v0) << 2);
    call.leave(v1, 0);
    call.leave(cursor, call.reg(cursor) + call.reg(a0));
    call.leave(v1, 0u + 0xa08);
    as<Fx>(call.reg(cursor) - 0x10c4)->packet[268].y = call.reg(s2);
    call.leave(v1, call.reg(v1) >> 3);
    call.leave(a0, 0x14000000);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(v1, call.reg64(v1) | 0x14000000ull);
    as<Fx>(call.reg(cursor) - 0x10c8)->packet[268].z = call.reg(v1);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0x10cc)->packet[268].w = call.reg(s2);
    call.leave(cursor, call.reg(cursor) + 4);
    if (call.reg64(v0) == 0)
    {
        as<Fx>(call.reg(cursor) - 0x10d0)->packet[269].x = 0;
        call.leave(cursor, call.reg(cursor) + 4);
        as<Fx>(call.reg(cursor) - 0x10d4)->packet[269].y = 0;
        call.leave(cursor, call.reg(cursor) + 4);
        as<Fx>(call.reg(cursor) - 0x10d8)->packet[269].z = 0;
        call.leave(cursor, call.reg(cursor) + 4);
    }
tail:
    {
        v0Value7 = 0x50000000ull | 0x2ull;
        call.leave64(v0, v0Value7);
        call.leave(v1, 0x8001);
        call.leave(a0, 0x60000000);
    }
    as<Fx>(call.reg(cursor) - 0x10dc)->packet[269].w = static_cast<uint32_t>(v0Value7);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v0, 0xe);
    as<Fx>(call.reg(cursor) - 0x10e0)->packet[270].y = call.reg(s7);
    as<Fx>(call.reg(cursor) - 0x10e0)->packet[270].z = 0xeu;
    as<Fx>(call.reg(cursor) - 0x10e0)->packet[270].x = 0x8001u;
    as<Fx>(call.reg(cursor) - 0x10e0)->packet[270].w = 0;
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave64(ra, as<KitePacketInitFrame>(call.sp())->savedRa);
    as<Fx>(call.reg(cursor) - 0x10f0)->packet[271].z = call.reg(fp);
    as<Fx>(call.reg(cursor) - 0x10f0)->packet[271].x = 0;
    as<Fx>(call.reg(cursor) - 0x10f0)->packet[271].y = 0;
    as<Fx>(call.reg(cursor) - 0x10f0)->packet[271].w = 0;
    call.leave(cursor, call.reg(cursor) + 0xc);
    call.leave64(fp, as<KitePacketInitFrame>(call.sp())->savedFp);
    call.leave(v0, call.reg(cursor) - call.reg(header));
    call.leave64(s7, as<KitePacketInitFrame>(call.sp())->savedS7);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
    call.leave64(cursor, as<KitePacketInitFrame>(call.sp())->savedS5);
    call.leave64(v0, call.reg64(v0) | 0x60000000ull);
    call.leave64(s4, as<KitePacketInitFrame>(call.sp())->savedS4);
    as<Fx>(call.reg(header))->packet[0].x = call.reg(v0);
    call.leave64(header, as<KitePacketInitFrame>(call.sp())->savedS6);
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
    uint32_t product2;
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
    uint32_t a0Value4;
    uint32_t a0Value6;
    uint32_t a1Value;
    uint32_t colorSequenceMap2;
    uint32_t maxParticles2;
    uint32_t tEX0;
    uint32_t texId2;
    uint64_t v0Value17;
    uint64_t v0Value2;
    uint32_t v0Value3;
    uint64_t v1Value;
    uint32_t v1Value12;
    uint32_t v1Value3;
    uint64_t v1Value6;
    uint64_t v1Value9;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, cursor = 16, type = 17, header = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMemcpy = 0x21d008, kColorsCopied = 0x1e1fb8, kMatrixAdded = 0x1e1fd8, kDefaultColor = 0x1e1f50, kOneColor = 0x1e1f58, kColorList = 0x1e1f78, kMatrix = 0x1e1fc4, kCountUnsigned = 0x1e2044, kConstants = 0x1e2064, kBatchSize = 0x1e211c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave64(a3, 0xffffffffffff0000ull | 0xfff0ull);
    call.leave(v0, call.reg(type) + 0xc);
    call.leave(s3, 0x230000);
    call.leave64(header, call.reg64(v0) & call.reg64(a3));
    call.leave(s4, 0x230000);
    as<Fx>(call.reg(type))->capacity = maxParticles2;
    call.leave(a1, 0x230000u + 0x10);
    as<Fx>(call.reg(header))->packet[0].x = 0;
    call.leave(v1, 0x230000u + 0x90);
    as<Fx>(call.reg(header))->packet[0].y = 0;
    call.leave(v1, call.reg(v1) - call.reg(a1));
    as<Fx>(call.reg(header))->packet[0].z = 0;
    call.leave(t4, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 4));
    call.leave(a0, 0x6c000000);
    call.leave(cursor, call.reg(header) + 0x10);
    call.leave(v0, call.read<uint8_t>((call.reg(type) + 0x2e74)));
    call.leave64(a0, call.reg64(t4) | 0x6c000000ull);
    as<Fx>(call.reg(type))->positions = call.reg(cursor);
    {
        const uint32_t v0Value = call.reg(v0) << 16;
        v0Value2 = wide(v0Value) | call.reg64(a0);
        v1Value = 0x50000000ull | 0x3ull;
        call.leave64(v0, v0Value2);
        call.leave64(v1, v1Value);
        call.leave(a1, 0x11000000);
    }
    as<Fx>(call.reg(header))->packet[0].w = static_cast<uint32_t>(v0Value2);
    call.leave(t0, 0x8002);
    call.leave(t2, 0xe);
    call.leave(t1, 0x10000000);
    capacity = as<Fx>(call.reg(type))->capacity;
    {
        v0Value3 = capacity << 4;
        call.leave(v0, v0Value3);
        call.leave(a0, sym::TextureInfo.address);
        call.leave(a2, sym::texId.address);
    }
    call.leave(cursor, call.reg(cursor) + v0Value3);
    call.leave(t3, 6);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].x = 0x11000000u;
    call.leave(v0, call.reg(type) + 0x190c);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].w = static_cast<uint32_t>(v1Value);
    call.leave64(v0, call.reg64(v0) & call.reg64(a3));
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].y = 0;
    call.leave(a1, 0x680000);
    as<Fx>(call.reg(cursor) - 0x1010)->packet[257].z = 0;
    call.leave(a1, 0x680000u + 0x79c0); // TEX0
    call.leave(cursor, call.reg(cursor) + 0x10);
    as<Fx>(call.reg(type))->velocities = call.reg(v0);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].x = 0x8002u;
    call.leave(a3, 4);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].y = 0x10000000u;
    call.leave(t0, 0x42);
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].w = 0;
    as<Fx>(call.reg(cursor) - 0x1020)->packet[258].z = 0xeu;
    call.leave(cursor, call.reg(cursor) + 0x10);
    texture = as<Fx>(call.reg(type))->texture;
    call.leave(v1, texture);
    as<Fx>(call.reg(type))->texList = call.reg(cursor);
    {
        const uint32_t v1Value2 = texture << 3;
        v1Value3 = v1Value2 + call.reg(a0);
        const uint32_t textureInfo = element<&GameBss::textureInfo>(v1Value3 + 0x2);
        const uint32_t v0Value4 = textureInfo << 1;
        const uint32_t v0Value5 = v0Value4 + call.reg(a2);
        texId2 = element<&GameBss::texId>(v0Value5);
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value3);
        call.leave(a0, texId2);
    }
    as<Fx>(call.reg(type))->frameTexIds[0] = texId2;
    {
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(v1Value3 + 0x2);
        const uint32_t v0Value6 = textureInfo2 << 3;
        const uint32_t a0Value = textureInfo2 << 3;
        const uint32_t v0Value7 = v0Value6 + call.reg(a1);
        tEX0 = element<&GameBss::TEX0>(v0Value7);
        a1Value = call.reg(a1) + a0Value;
        call.leave(v0, v0Value7);
        call.leave(v1, tEX0);
        call.leave(a0, a0Value);
        call.leave(a1, a1Value);
    }
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].x = tEX0;
    call.leave(v0, element<&GameBss::TEX0>(a1Value + 0x4));
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].z = 6u;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].w = 0;
    as<Fx>(call.reg(cursor) - 0x1030)->packet[259].y = call.reg(v0);
    call.leave(cursor, call.reg(cursor) + 0x10);
    alpha = as<Fx>(call.reg(type))->alpha;
    call.leave(v0, alpha);
    call.write<uint32_t>(call.reg(cursor), alpha);
    as<Fx>(call.reg(cursor) - 0x1040)->packet[260].y = 0;
    as<Fx>(call.reg(cursor) - 0x1040)->packet[260].z = 0x42u;
    as<Fx>(call.reg(cursor) - 0x1040)->packet[260].w = 4u;
    colorCount = as<Fx>(call.reg(type))->colorCount;
    call.leave(v1, colorCount);
    call.leave(v0, wide(colorCount) < 0x2ull);
    call.leave(cursor, call.reg(cursor) + 0x10);
    if (call.reg64(v0) != 0)
    {
        {
            const uint32_t v1Value4 = call.reg(t4) + 0x100;
            const uint64_t v1Value5 = wide(v1Value4) | 0x20000ull;
            v1Value6 = v1Value5 | 0x6e004000ull;
            call.leave64(v0, 0x6e004000ull);
            call.leave64(v1, v1Value6);
            call.leave(a0, 0x20000);
        }
        as<Fx>(call.reg(cursor) - 0x1c)->packet[1].w = static_cast<uint32_t>(v1Value6);
        call.leave(v0, call.read<uint32_t>(call.reg(type) + 0x2e4c));
        call.leave(cursor, call.reg(cursor) + 4);
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, element<&GameBss::TEX0>(call.reg(type) + 0x2e50));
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
        as<Fx>(call.reg(cursor) - 0x2e64)->velocities = call.reg(v1);
        call.leave64(v0, 0xff0000ull | 0xffffull);
        call.leave(cursor, call.reg(cursor) + 4);
        call.leave64(v1, call.reg64(v1) & call.reg64(v0));
        call.write<uint32_t>(call.reg(cursor), call.reg(v1));
        call.leave(cursor, call.reg(cursor) + 4);
    }
    else
    {
    colorList:
        {
            const uint32_t a0Value2 = call.reg(t4) + 0x100;
            const uint32_t v1Value8 = call.reg(v1) << 16;
            const uint64_t a0Value3 = wide(a0Value2) | 0x6e004000ull;
            colorSequenceMap2 = sdata->colorSequenceMap;
            v1Value9 = wide(v1Value8) | a0Value3;
            call.leave64(v0, 0x6e004000ull);
            call.leave64(v1, v1Value9);
            call.leave64(a0, a0Value3);
            call.leave(a3, colorSequenceMap2);
        }
        as<Fx>(call.reg(cursor) - 0x1050)->packet[261].x = static_cast<uint32_t>(v1Value9);
        call.leave(cursor, call.reg(cursor) + 4);
        colorSequence = as<Fx>(call.reg(type))->colorSequence;
        call.leave(a1, colorSequence);
        call.move(a0, cursor);
        colorCount2 = as<Fx>(call.reg(type))->colorCount;
        {
            const uint32_t a1Value2 = colorSequence << 2;
            const uint32_t a1Value3 = colorSequenceMap2 + a1Value2;
            const uint32_t a2Value = colorCount2 << 2;
            call.leave(a1, a1Value3);
            call.leave(a2, a2Value);
        }
        if (call.callGuest(8, kMemcpy, kColorsCopied)) return;
    colorsCopied:
        colorCount3 = as<Fx>(call.reg(type))->colorCount;
        call.leave(v1, colorCount3 << 2);
        call.leave(cursor, call.reg(cursor) + call.reg(v1));
    }
matrix:
    call.move(a0, cursor);
    call.move(a1, type);
    call.leave(a2, 3);
    call.leave(a3, 1);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    call.leave(a0, call.reg(v0) << 2);
    call.leave(v1, 0x6c030000);
    call.leave(cursor, call.reg(cursor) + call.reg(a0));
    call.leave64(v1, 0x6c030000ull | 0x128ull);
    as<Fx>(call.reg(cursor) - 0x10d4)->packet[269].y = call.reg(v1);
    call.leave(a1, 0x8000);
    if (call.reg64(v0) == 0)
        call.leave64(a1, 0);
    call.leave(v1, 0x40000);
    count = as<Fx>(call.reg(type))->count;
    call.leave(a0, count);
    call.leave(v0, 0x503e0000);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(v0, 0x503e0000ull | 0x4000ull);
    call.leave64(v1, 0x40000ull | 0x2412ull);
    call.leave64(a1, call.reg64(a1) | wide(count));
    as<Fx>(call.reg(cursor) - 0x10d8)->packet[269].w = call.reg(v0);
    as<Fx>(call.reg(cursor) - 0x10d8)->packet[270].x = call.reg(v1);
    as<Fx>(call.reg(cursor) - 0x10d8)->packet[270].y = call.reg(a1);
    as<Fx>(call.reg(cursor) - 0x10d8)->packet[269].z = 0;
    colorCount4 = as<Fx>(call.reg(type))->colorCount;
    call.leave(v0, colorCount4 - 0x1);
    call.leave(cursor, call.reg(cursor) + 0x10);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[5] = call.reg(v0);
        f[5] = bozo::ps2f::fromInt(f[5]);
        call.leave(v1, call.reg(s4) + 0x10);
    }
    else
    {
    countUnsigned:
        {
            const uint32_t v1Value10 = call.reg(v0) >> 1;
            const uint64_t v0Value10 = call.reg64(v0) & 0x1ull;
            const uint64_t v0Value11 = v0Value10 | wide(v1Value10);
            {
                const uint32_t f5Value2 = static_cast<uint32_t>(v0Value11);
                const uint32_t asFloat = bozo::ps2f::fromInt(f5Value2);
                const uint32_t sum = bozo::fadd(ctx, asFloat, asFloat);
                f[5] = sum;
            }
            const uint32_t v1Value11 = call.reg(s4) + 0x10;
            call.leave(v1, v1Value11);
        }
    }
constants:
    {
        const uint32_t v0Value12 = call.reg(s3) + 0x90;
        const uint32_t v0Value13 = v0Value12 - call.reg(v1);
        const uint32_t v0Value14 = static_cast<uint32_t>(static_cast<int32_t>(v0Value13) >> 4);
        a0Value4 = 0x2dcu - v0Value14;
        call.leave(v0, v0Value14);
        call.leave(a0, a0Value4);
        call.leave(a2, 5);
    }
    lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(type))->lifetime));
    call.leave64(v1, lifetime);
    {
        const uint32_t v0Value15 = a0Value4 >> 31;
        const uint32_t a0Value5 = a0Value4 + v0Value15;
        f[2] = static_cast<uint32_t>(lifetime);
        f[2] = bozo::ps2f::fromInt(f[2]);
        a0Value6 = static_cast<uint32_t>(static_cast<int32_t>(a0Value5) >> 1);
        call.leave(at, 0x41800000);
        call.leave(v0, v0Value15);
        call.leave(a0, a0Value6);
    }
    emitRate = as<Fx>(call.reg(type))->emitRate;
    call.leave(a0, a0Value6 - 0x1);
    call.leave(a1, call.reg(cursor) - 0x8000);
    bozo::div(ctx->hi, ctx->lo, call.reg(a0), 5u);
    {
        f[0] = bozo::fdiv(ctx, 0x41800000u, f[2]);
        product2 = bozo::fmul(ctx, f[2], emitRate);
        const uint32_t v0Value16 = as<Fx>(call.reg(a1) + 0x6f18)->packet[269].w;
        f[4] = 0xc1000000u;
        v0Value17 = wide(v0Value16) & 0xfffffffffc000000ull;
        f[1] = bozo::fdiv(ctx, f[5], product2);
        call.leave(at, 0xc1000000u);
        call.leave64(v0, v0Value17);
        call.leave(v1, 0xfc000000u);
        call.leave(a3, 0x13000000);
    }
    as<Fx>(call.reg(cursor) - 0x10e8)->packet[270].w = static_cast<uint32_t>(v0Value17);
    {
        as<Fx>(call.reg(a1) + 0x6f18)->packet[269].z = f[0];
        v1Value12 = 0xcf8u >> 3;
        call.leave(v0, 0x14000000);
        call.leave(v1, v1Value12);
        call.leave(a1, 0x60000000);
    }
    emitRate2 = as<Fx>(call.reg(type))->emitRate;
    call.leave64(v1, wide(v1Value12) | 0x14000000ull);
    {
        const uint32_t product = bozo::fmul(ctx, f[2], emitRate2);
        as<Fx>(call.reg(cursor) - 0x10e8)->packet[271].x = f[1];
        const uint32_t quotient = bozo::fdiv(ctx, 0x41800000u, product);
        as<Fx>(call.reg(cursor) - 0x10e8)->packet[270].z = quotient;
        const uint32_t growRate = as<Fx>(call.reg(type))->growRate;
        as<Fx>(call.reg(cursor) - 0x10e8)->packet[271].z = 0xc1000000u;
        as<Fx>(call.reg(cursor) - 0x10e8)->packet[271].y = growRate;
        f[0] = growRate;
        f[2] = product;
        f[3] = quotient;
    }
    if (5ull == 0)
    {
        ctx->pc = 0x1e2118;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batchSize:
    as<Fx>(call.reg(cursor) - 0x10e8)->packet[272].x = 0;
    sizeMin = as<Fx>(call.reg(type))->sizeMin;
    f[0] = sizeMin;
    as<Fx>(call.reg(cursor) - 0x10e8)->packet[272].y = sizeMin;
    lo = ctx->lo;
    call.leave64(a0, lo);
    as<Fx>(call.reg(cursor) - 0x10e8)->packet[271].w = static_cast<uint32_t>(lo);
    call.leave(cursor, call.reg(cursor) + 0x20);
    as<Fx>(call.reg(cursor) - 0x1108)->packet[272].z = call.reg(a3);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v0, call.reg(cursor) - call.reg(header));
    as<Fx>(call.reg(cursor) - 0x110c)->packet[272].w = call.reg(v1);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 4));
    as<Fx>(call.reg(cursor) - 0x110c)->packet[273].x = 0;
    as<Fx>(call.reg(cursor) - 0x110c)->packet[273].y = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    as<Fx>(call.reg(cursor) - 0x110c)->packet[273].z = 0;
    as<Fx>(call.reg(header))->packet[0].x = call.reg(v0);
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
    uint32_t sum4;
    uint32_t asInt;
    uint32_t ageSpread;
    uint32_t asFloat3;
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
    uint32_t a0Value6;
    uint64_t a2Value5;
    uint64_t a2Value6;
    uint32_t a3Value;
    uint32_t s1Value;
    uint64_t t0Value;
    uint32_t tEX0;
    uint32_t textureInfo2;
    uint64_t v0Value;
    uint64_t v0Value15;
    uint32_t v0Value16;
    uint32_t v0Value23;
    uint32_t v0Value4;
    uint64_t v1Value3;
    uint64_t v1Value5;
    uint32_t v1Value9;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, cursor = 16, s1 = 17, type = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kLoadMatrixIfNecessary = 0x1e0908, kMemcpy = 0x21d008, kColorsCopied = 0x1e2970, kMatrixAdded = 0x1e2a60, kPadColorLoop = 0x1e2988, kPadLoop = 0x1e2ca8, kDefaultColor = 0x1e2930, kOneColor = 0x1e2938, kColorList = 0x1e2954, kPadColors = 0x1e2974, kColorsPadded = 0x1e29ac, kUnpack = 0x1e29b8, kCountUnsigned = 0x1e2aec, kScales = 0x1e2b08, kFade = 0x1e2b78, kBatch = 0x1e2c4c, kDone = 0x1e2cc8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(a0, element<&GameBss::maxParticles>(0x680000u + 0x7998)); // maxParticles+0x8
    call.leave64(t1, 0xffffffffffff0000ull | 0xfff0ull);
    call.leave(v1, call.reg(type) + 0xc);
    {
        v0Value = 0x50000000ull | 0x3ull;
        call.leave64(v0, v0Value);
    }
    call.leave64(cursor, call.reg64(v1) & call.reg64(t1));
    as<Fx>(call.reg(type))->capacity = call.reg(a0);
    call.leave(a1, 0x8002);
    as<Fx>(call.reg(cursor))->packet[0].w = static_cast<uint32_t>(v0Value);
    call.leave(a0, 0x11000000);
    as<Fx>(call.reg(cursor))->packet[0].z = 0x11000000u;
    call.leave(v1, call.reg(cursor) + 0x10);
    as<Fx>(call.reg(cursor))->packet[1].x = 0x8002u;
    call.leave(a2, 0xe);
    as<Fx>(call.reg(cursor))->packet[0].x = 0;
    call.leave(v0, 0x10000000);
    as<Fx>(call.reg(cursor))->packet[0].y = 0;
    {
        as<Fx>(call.reg(v1) - 0x10)->packet[1].z = 0xeu;
        as<Fx>(call.reg(v1) - 0x10)->packet[1].y = 0x10000000u;
        as<Fx>(call.reg(v1) - 0x10)->packet[1].w = 0;
        call.leave(a0, sym::TextureInfo.address);
        call.leave(a1, sym::texId.address);
        call.leave(s3, 0x230000);
        call.leave(s4, 0x230000);
    }
    texture = as<Fx>(call.reg(type))->texture;
    {
        const uint32_t v0Value2 = texture << 3;
        const uint32_t a2Value2 = 0x230090u - 0x230010u;
        s1Value = v0Value2 + call.reg(a0);
        const uint32_t a2Value3 = static_cast<uint32_t>(static_cast<int32_t>(a2Value2) >> 4);
        const uint32_t textureInfo = element<&GameBss::textureInfo>(s1Value + 0x2);
        const uint32_t a2Value4 = a2Value3 + 0x100;
        const uint32_t v0Value3 = textureInfo << 1;
        a2Value5 = wide(a2Value4) | 0x200000ull;
        v0Value4 = v0Value3 + call.reg(a1);
        call.leave(v0, v0Value4);
        call.leave(v1, 0x200000);
        call.leave64(a2, a2Value5);
        call.leave(a3, sym::TEX0.address);
        call.leave(s1, s1Value);
    }
    call.leave(v1, call.reg(type) + 0x190c);
    texId = element<&GameBss::texId>(v0Value4);
    call.leave(a1, texId);
    call.leave64(v1, call.reg64(v1) & call.reg64(t1));
    as<Fx>(call.reg(type))->velocities = call.reg(v1);
    call.leave(t4, 6);
    as<Fx>(call.reg(type))->frameTexIds[0] = texId;
    call.leave(t2, call.reg(cursor) + 0x20);
    {
        textureInfo2 = element<&GameBss::textureInfo>(s1Value + 0x2);
        t0Value = 0x68020000ull | 0x8005ull;
        call.leave(v0, textureInfo2);
        call.leave64(t0, t0Value);
        call.leave(t3, 0x42);
    }
    as<Fx>(call.reg(type))->texList = call.reg(t2);
    {
        const uint64_t v0Value5 = wide(textureInfo2);
        const uint32_t v0Value6 = textureInfo2 << 3;
        const uint32_t a1Value = static_cast<uint32_t>(v0Value5) << 3;
        const uint32_t v0Value7 = v0Value6 + call.reg(a3);
        a2Value6 = a2Value5 | 0x6e004000ull;
        tEX0 = element<&GameBss::TEX0>(v0Value7);
        a3Value = call.reg(a3) + a1Value;
        call.leave(v0, v0Value7);
        call.leave(v1, tEX0);
        call.leave64(a0, 0x6e004000ull);
        call.leave(a1, a1Value);
        call.leave64(a2, a2Value6);
        call.leave(a3, a3Value);
    }
    as<Fx>(call.reg(cursor))->packet[2].x = tEX0;
    call.leave(v0, element<&GameBss::TEX0>(a3Value + 0x4));
    as<Fx>(call.reg(cursor))->packet[2].z = 6u;
    as<Fx>(call.reg(cursor))->packet[2].y = call.reg(v0);
    as<Fx>(call.reg(cursor))->packet[2].w = 0;
    alpha = as<Fx>(call.reg(type))->alpha;
    call.leave(v0, alpha);
    as<Fx>(call.reg(cursor))->packet[3].z = 0x42u;
    as<Fx>(call.reg(cursor))->packet[3].x = alpha;
    as<Fx>(call.reg(cursor))->packet[3].w = 6u;
    as<Fx>(call.reg(cursor))->packet[4].x = static_cast<uint32_t>(t0Value);
    as<Fx>(call.reg(cursor))->packet[3].y = 0;
    call.leave(cursor, call.reg(cursor) + 0x5c);
    as<Fx>(call.reg(cursor) - 0x5c)->packet[5].w = static_cast<uint32_t>(a2Value6);
    colorCount = as<Fx>(call.reg(type))->colorCount;
    call.leave(a2, colorCount);
    call.leave(v0, wide(colorCount) < 0x2ull);
    call.leave(cursor, call.reg(cursor) + 4);
    if (call.reg64(v0) != 0)
    {
        colorSequenceMap = sdata->colorSequenceMap;
        call.leave(v1, colorSequenceMap);
        if (wide(colorCount) != 0)
        {
            call.leave(v0, call.read<uint32_t>(call.reg(type) + 0x2e50));
            {
                const uint32_t v0Value8 = call.reg(v0) << 2;
                const uint32_t fx = v0Value8 + colorSequenceMap;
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
        call.write<uint32_t>(call.reg(cursor), call.reg(v1));
        {
            v1Value3 = call.reg64(v1) & 0xffffffull;
            call.leave64(v0, 0xffffffull);
            call.leave64(v1, v1Value3);
            call.leave(a0, 2);
        }
        call.write<uint32_t>(call.reg(cursor) + 4, static_cast<uint32_t>(v1Value3));
    }
    else
    {
    colorList:
        colorSequence2 = as<Fx>(call.reg(type))->colorSequence;
        call.leave(a1, colorSequence2);
        call.leave(a2, call.reg(a2) << 2);
        colorSequenceMap2 = sdata->colorSequenceMap;
        call.leave(v0, colorSequenceMap2);
        call.move(a0, cursor);
        {
            const uint32_t a1Value2 = colorSequence2 << 2;
            const uint32_t a1Value3 = a1Value2 + colorSequenceMap2;
            call.leave(a1, a1Value3);
        }
        if (call.callGuest(8, kMemcpy, kColorsCopied)) return;
    colorsCopied:
        call.leave(a0, as<Fx>(call.reg(type))->colorCount);
    }
padColors:
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 32);
    call.leave(a1, call.reg(cursor) + 0x80);
    if (call.reg64(v0) == 0)
        goto colorsPadded;
    call.leave(a3, element<&GameBss::textureInfo>(call.reg(s1) + 0x6));
    call.leave(a2, element<&GameBss::textureInfo>(call.reg(s1) + 0x4));
padColorLoop:
    call.leave(v0, call.reg(a0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(cursor));
    {
        const uint32_t a0Value2 = call.reg(a0) + 1;
        as<Fx>(call.reg(v0) - 0x2e60)->positions = 0;
        const uint32_t v1Value4 = static_cast<int64_t>(wide(a0Value2)) < 32;
        call.leave(v1, v1Value4);
        call.leave(a0, a0Value2);
    }
    if (call.reg64(v1) != 0) { if (call.checkpoint(32, kPadColorLoop)) { return; } goto padColorLoop; }
    call.leave(v1, call.reg(s4) + 0x10);
    goto unpack;
colorsPadded:
    call.leave(a3, element<&GameBss::textureInfo>(call.reg(s1) + 0x6));
    call.leave(a2, element<&GameBss::textureInfo>(call.reg(s1) + 0x4));
    call.leave(v1, call.reg(s4) + 0x10);
unpack:
    {
        const uint32_t v0Value11 = call.reg(s3) + 0x90;
        const uint32_t v0Value12 = v0Value11 - call.reg(v1);
        const uint32_t v0Value13 = static_cast<uint32_t>(static_cast<int32_t>(v0Value12) >> 4);
        const uint32_t v0Value14 = v0Value13 + 0x120;
        v1Value5 = 0x6d000000ull | 0x4000ull;
        v0Value15 = wide(v0Value14) | 0x40000ull;
        call.leave64(v0, v0Value15);
        call.leave64(v1, v1Value5);
        call.leave(a0, 0x40000);
    }
    call.move(cursor, a1);
    call.leave64(v0, v0Value15 | v1Value5);
    call.leave(a0, call.reg(a3) - 0x8);
    as<Fx>(call.reg(cursor) - 0xe0)->packet[14].x = call.reg(v0);
    call.leave(v1, call.reg(a2) - 0x8);
    call.leave(a0, call.reg(a0) << 16);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(t1, call.reg64(v1) | call.reg64(a0));
    call.leave(t0, 0x80000);
    as<Fx>(call.reg(cursor) - 0xe4)->packet[14].y = call.reg(t1);
    call.leave64(t0, 0x80000ull | 0x8ull);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v0, 0x80000);
    as<Fx>(call.reg(cursor) - 0xe8)->packet[14].z = call.reg(t0);
    call.leave64(v1, call.reg64(v1) | 0x80000ull);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(a0, call.reg64(a0) | 0x8ull);
    as<Fx>(call.reg(cursor) - 0xec)->packet[14].w = call.reg(v1);
    call.move(a1, type);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(a2, 7);
    as<Fx>(call.reg(cursor) - 0xf0)->packet[15].x = call.reg(a0);
    call.leave(a3, 1);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0xf4)->packet[15].y = call.reg(a0);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0xf8)->packet[15].z = call.reg(v1);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0xfc)->packet[15].w = call.reg(t0);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(cursor) - 0x100)->packet[16].x = call.reg(t1);
    call.leave(cursor, call.reg(cursor) + 4);
    call.move(a0, cursor);
    if (call.callGuest(8, kLoadMatrixIfNecessary, kMatrixAdded)) return;
matrixAdded:
    f[0] = as<Fx>(call.reg(type))->emitRate;
    {
        v0Value16 = call.reg(v0) << 2;
        call.leave(at, 0x3f000000);
        call.leave(v0, v0Value16);
        call.leave(v1, 0x6c050000);
    }
    call.leave(cursor, call.reg(cursor) + v0Value16);
    call.leave64(v1, 0x6c050000ull | 0x8000ull);
    as<Fx>(call.reg(cursor) - 0x104)->packet[16].y = call.reg(v1);
    sum4 = bozo::fadd(ctx, f[0], 0x3f000000u);
    call.leave(v0, 0x40000);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave64(v0, 0x40000ull | 0x3431ull);
    call.leave(v1, 0x50bb0000);
    as<Fx>(call.reg(cursor) - 0x108)->packet[17].x = call.reg(v0);
    call.leave64(v1, 0x50bb0000ull | 0x4000ull);
    asInt = bozo::ps2f::toInt(sum4);
    f[1] = asInt;
    call.leave(a1, asInt);
    as<Fx>(call.reg(cursor) - 0x108)->packet[16].w = call.reg(v1);
    as<Fx>(call.reg(cursor) - 0x108)->packet[16].z = 0;
    call.leave(v0, 1);
    as<Fx>(call.reg(cursor) - 0x108)->packet[17].y = 0;
    call.leave(a0, 2);
    call.leave(v0, static_cast<int64_t>(1ull) < static_cast<int64_t>(wide(asInt)));
    ageSpread = as<Fx>(call.reg(type))->ageSpread;
    f[0] = ageSpread;
    colorCount2 = as<Fx>(call.reg(type))->colorCount;
    call.leave(v1, colorCount2);
    call.leave(cursor, call.reg(cursor) + 0x10);
    if (call.reg64(v0) == 0)
        call.leave64(a1, 2ull);
    call.leave(v0, colorCount2 - 0x1);
    call.write<uint32_t>(call.reg(cursor) - 0x10, ageSpread);
    if (static_cast<int64_t>(call.reg64(v0)) >= 0)
    {
        f[0] = call.reg(v0);
        f[0] = bozo::ps2f::fromInt(f[0]);
    }
    else
    {
    countUnsigned:
        {
            const uint32_t v1Value6 = call.reg(v0) >> 1;
            const uint64_t v0Value17 = call.reg64(v0) & 0x1ull;
            const uint64_t v0Value18 = v0Value17 | wide(v1Value6);
            {
                const uint32_t f0Value2 = static_cast<uint32_t>(v0Value18);
                const uint32_t asFloat = bozo::ps2f::fromInt(f0Value2);
                const uint32_t sum = bozo::fadd(ctx, asFloat, asFloat);
                f[0] = sum;
            }
            call.leave64(v0, v0Value18);
            call.leave(v1, v1Value6);
        }
    }
scales:
    f[6] = call.reg(a1);
    asFloat3 = bozo::ps2f::fromInt(f[6]);
    f[6] = asFloat3;
    call.leave(at, 0x3f800000); // 1.0f
    f[4] = 0x3f800000u;
    lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(type))->lifetime));
    call.leave64(v0, lifetime);
    {
        const uint32_t c0_99 = call.read<uint32_t>(0x4fa6ac); // 0.99f
        const uint32_t quotient = bozo::fdiv(ctx, 0x3f800000u, asFloat3);
        const uint32_t f1Value = static_cast<uint32_t>(lifetime);
        const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value);
        const uint32_t zero2 = 0;
        const uint32_t product = bozo::fmul(ctx, quotient, f[0]);
        const uint32_t product2 = bozo::fmul(ctx, quotient, c0_99);
        const uint32_t quotient2 = bozo::fdiv(ctx, product, asFloat2);
        as<Fx>(call.reg(cursor) - 0x118)->packet[17].z = quotient2;
        const uint32_t growRate = as<Fx>(call.reg(type))->growRate;
        as<Fx>(call.reg(cursor) - 0x118)->packet[18].x = product2;
        const uint32_t product3 = bozo::fmul(ctx, quotient, growRate);
        as<Fx>(call.reg(cursor) - 0x118)->packet[17].w = product3;
        sizeMin = as<Fx>(call.reg(type))->sizeMin;
        bozo::fcompare(ctx, bozo::ps2f::lt(zero2, sizeMin));
        const uint32_t f7Value = 0x3f800000u;
        f[0] = quotient2;
        f[1] = sizeMin;
        f[2] = product2;
        f[3] = zero2;
        f[5] = quotient;
        f[7] = f7Value;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t sizeMax = as<Fx>(call.reg(type))->sizeMax;
            const uint32_t difference = bozo::fsub(ctx, sizeMax, sizeMin);
            const uint32_t quotient3 = bozo::fdiv(ctx, difference, sizeMin);
            f[0] = difference;
            f[7] = quotient3;
        }
    }
fade:
    {
        const uint32_t v1Value7 = call.reg(s4) + 0x10;
        const uint32_t v0Value19 = call.reg(s3) + 0x90;
        const uint32_t v0Value20 = v0Value19 - v1Value7;
        const uint32_t v0Value21 = static_cast<uint32_t>(static_cast<int32_t>(v0Value20) >> 4);
        const uint32_t v1Value8 = call.reg(a1) << 2;
        const uint32_t a0Value3 = 0x2dcu - v0Value21;
        v1Value9 = v1Value8 + call.reg(a1);
        const uint32_t v0Value22 = a0Value3 >> 31;
        const uint32_t a0Value4 = a0Value3 + v0Value22;
        const uint32_t a0Value5 = static_cast<uint32_t>(static_cast<int32_t>(a0Value4) >> 1);
        f[4] = bozo::fmul(ctx, f[6], 0xbf000000u);
        a0Value6 = a0Value5 - 0x1;
        f[1] = bozo::fmul(ctx, f[6], 0x3f000000u);
        call.leave(at, 0x3f000000);
        call.leave(v0, v0Value22);
        call.leave(v1, v1Value9);
        call.leave(a0, a0Value6);
    }
    bozo::div(ctx->hi, ctx->lo, a0Value6, v1Value9);
    {
        f[0] = bozo::fmul(ctx, f[5], f[5]);
        call.leave(at, 0x3fa00000);
    }
    as<Fx>(call.reg(cursor) - 0x118)->packet[18].y = f[7];
    {
        {
            const uint32_t sum2 = bozo::fadd(ctx, f[4], 0x3f400000u);
            const uint32_t sum3 = bozo::fadd(ctx, f[1], 0x3fa00000u);
            const uint32_t cminus1_75 = 0xbfe00000u;
            cminus0_25 = 0xbe800000u;
            v0Value23 = call.reg(a1) + 1;
            c1_5 = 0x3fc00000u;
            const uint32_t product4 = bozo::fmul(ctx, f[0], 0xbf000000u);
            cminus3_5 = 0xc0600000u;
            const uint32_t product5 = bozo::fmul(ctx, f[0], sum2);
            c2_5 = 0x40200000u;
            const uint32_t product6 = bozo::fmul(ctx, f[0], cminus1_75);
            f[1] = sum3;
            f[4] = product5;
            f[5] = product6;
            f[8] = product4;
            f[9] = c2_5;
        }
        call.leave(at, 0x40200000);
        call.leave(v0, v0Value23);
    }
    sizeMin2 = as<Fx>(call.reg(type))->sizeMin;
    f[2] = sizeMin2;
    f[1] = bozo::fmul(ctx, f[0], f[1]);
    f[7] = bozo::fmul(ctx, f[0], cminus0_25);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(v0Value23) >> 1));
    f[6] = bozo::fmul(ctx, f[0], c1_5);
    as<Fx>(call.reg(cursor) - 0x118)->packet[19].x = call.reg(v0);
    f[3] = bozo::fmul(ctx, f[0], cminus3_5);
    as<Fx>(call.reg(cursor) - 0x118)->packet[18].w = call.reg(a1);
    f[0] = bozo::fmul(ctx, f[0], c2_5);
    as<Fx>(call.reg(cursor) - 0x118)->packet[18].z = sizeMin2;
    if (wide(v1Value9) == 0)
    {
        ctx->pc = 0x1e2c48;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
batch:
    as<Fx>(call.reg(cursor) - 0x118)->packet[19].z = f[4];
    call.leave(v1, 0xffff0000);
    as<Fx>(call.reg(cursor) - 0x118)->packet[19].w = f[5];
    call.leave64(v1, 0xffffffffffff0000ull | 0xfff0ull);
    as<Fx>(call.reg(cursor) - 0x118)->packet[20].x = f[1];
    as<Fx>(call.reg(cursor) - 0x118)->packet[20].y = f[7];
    as<Fx>(call.reg(cursor) - 0x118)->packet[20].z = f[6];
    as<Fx>(call.reg(cursor) - 0x118)->packet[20].w = f[3];
    as<Fx>(call.reg(cursor) - 0x118)->packet[21].x = f[0];
    as<Fx>(call.reg(cursor) - 0x118)->packet[21].y = f[8];
    lo = ctx->lo;
    call.leave64(a0, lo);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), static_cast<uint32_t>(lo)));
    as<Fx>(call.reg(cursor) - 0x118)->packet[19].y = call.reg(a0);
    call.leave(cursor, call.reg(cursor) + 0x40);
    call.leave(v0, call.reg(cursor) + 0xc);
    call.leave64(a1, call.reg64(v0) & call.reg64(v1));
    call.leave(a0, call.reg64(cursor) < call.reg64(a1));
    call.leave(v0, call.reg(a1) + 0x10);
    if (call.reg64(a0) == 0)
        call.leave64(a1, call.reg64(v0));
    call.leave(v1, call.reg64(cursor) < call.reg64(a1));
    if (call.reg64(v1) == 0)
    {
        call.write<uint32_t>(call.reg(type) + 0x2e60, call.reg(cursor));
        goto done;
    }
padLoop:
    call.write<uint32_t>(call.reg(cursor), 0);
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v0, call.reg64(cursor) < call.reg64(a1));
    if (call.reg64(v0) != 0) { if (call.checkpoint(32, kPadLoop)) { return; } goto padLoop; }
    as<Fx>(call.reg(type))->positions = call.reg(cursor);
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
    uint32_t f1Value;
    uint32_t listIndex3;
    uint32_t a0Value5;
    uint64_t a1Value4;
    uint64_t a1Value5;
    uint32_t a1Value7;
    uint32_t a3Value3;
    uint64_t lensFlareFlags2;
    uint32_t t0Value2;
    uint32_t t1Value;
    uint32_t tEX0;
    uint32_t texId2;
    uint32_t textureInfo;
    uint64_t v0Value10;
    uint64_t v0Value11;
    uint64_t v0Value8;
    uint64_t v0Value9;
    uint64_t v1Value5;
    uint32_t v1Value7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, s0 = 16, s1 = 17, s2 = 18, s3 = 19, type = 20, s5 = 21, s6 = 22, s7 = 23, cursor = 24, t9 = 25, sp = 29, fp = 30
    };
    enum : uint32_t
    {
        kCopyTableUnaligned = 0x1e2f44, kCopyTableAlignedLoop = 0x1e2fd8, kCopySecondUnaligned = 0x1e3030, kCopySecondAlignedLoop = 0x1e3090, kCopyThirdUnaligned = 0x1e30e8, kCopyThirdAlignedLoop = 0x1e3148, kFlareLoop = 0x1e3320, kCopyTableAligned = 0x1e2fa0, kCopySecond = 0x1e3010, kCopySecondAligned = 0x1e308c, kCopyThird = 0x1e30c8, kCopyThirdAligned = 0x1e3144, kPacket = 0x1e317c
    };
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
    as<LensFlarePacketInitFrame>(call.sp())->savedS4 = call.reg64(type);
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
        v0Value8 = call.reg64(a3) & 0x7ull;
        as<LensFlarePacketInitFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<LensFlarePacketInitFrame>(call.sp())->savedS2 = call.reg64(s2);
        as<LensFlarePacketInitFrame>(call.sp())->savedS1 = call.reg64(s1);
        as<LensFlarePacketInitFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t t0Value3 = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 7), call.reg64(t0));
        const uint64_t t0Value4 = tmb::decomp::lifted::ldr(call, 0x4f2ff0u, t0Value3);
        const uint64_t t1Value2 = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0xf), call.reg64(t1));
        const uint64_t t1Value3 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 8), t1Value2);
        const uint64_t t2Value = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x17), call.reg64(t2));
        const uint64_t t2Value2 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x10), t2Value);
        tmb::decomp::lifted::sdl(call, (call.sp() + 7), t0Value4);
        tmb::decomp::lifted::sdr(call, call.sp(), t0Value4);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0xf), t1Value3);
        tmb::decomp::lifted::sdr(call, (call.sp() + 8), t1Value3);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x17), t2Value2);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x10), t2Value2);
        const uint64_t t0Value5 = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x1f), t0Value4);
        const uint64_t t0Value6 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x18), t0Value5);
        const uint64_t t1Value4 = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x27), t1Value3);
        const uint64_t t1Value5 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x20), t1Value4);
        const uint64_t t2Value3 = tmb::decomp::lifted::ldl(call, (0x4f2ff0u + 0x2f), t2Value2);
        const uint64_t t2Value4 = tmb::decomp::lifted::ldr(call, (0x4f2ff0u + 0x28), t2Value3);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x1f), t0Value6);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x18), t0Value6);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x27), t1Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x20), t1Value5);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x2f), t2Value4);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x28), t2Value4);
        const uint64_t t0Value7 = tmb::decomp::lifted::lwl(call, (0x4f2ff0u + 0x33), t0Value6);
        const uint64_t t0Value8 = tmb::decomp::lifted::lwr(call, (0x4f2ff0u + 0x30), t0Value7);
        const uint64_t lensFlareColours = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareColours>(0x4f2ff0u + 0x34)));
        const uint64_t lensFlareColours2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareColours>(0x4f2ff0u + 0x35)));
        tmb::decomp::lifted::swl(call, (call.sp() + 0x33), t0Value8);
        tmb::decomp::lifted::swr(call, (call.sp() + 0x30), t0Value8);
        as<LensFlarePacketInitFrame>(call.sp())->flareTableByte34 = static_cast<uint32_t>(lensFlareColours);
        as<LensFlarePacketInitFrame>(call.sp())->flareTableByte35 = static_cast<uint32_t>(lensFlareColours2);
        const uint32_t floatTable = as<LensFlarePacketInitFrame>(call.sp())->floatTable;
        const uint32_t a0Value6 = call.reg(a2) + 0x3028;
        const uint64_t t4Value4 = tmb::decomp::lifted::ldl(call, (a0Value6 + 7), call.reg64(t4));
        const uint64_t t4Value5 = tmb::decomp::lifted::ldr(call, a0Value6, t4Value4);
        const uint64_t t5Value4 = tmb::decomp::lifted::ldl(call, (a0Value6 + 0xf), call.reg64(t5));
        const uint64_t t5Value5 = tmb::decomp::lifted::ldr(call, (a0Value6 + 8), t5Value4);
        const uint64_t lensFlareTextures = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareTextures>(a0Value6 + 0x10)));
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x47), t4Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x40), t4Value5);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x4f), t5Value5);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x48), t5Value5);
        as<LensFlarePacketInitFrame>(call.sp())->secondTableByte10 = static_cast<uint32_t>(lensFlareTextures);
        const uint64_t lensFlareTextures2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareTextures>(a0Value6 + 0x11)));
        as<LensFlarePacketInitFrame>(call.sp())->secondTableByte11 = static_cast<uint32_t>(lensFlareTextures2);
        call.leave64(v0, v0Value8);
        call.leave64(v1, lensFlareTextures);
        call.leave(a0, a0Value6);
        call.leave(t0, floatTable);
        call.leave64(t1, lensFlareColours);
        call.leave64(t2, lensFlareColours2);
        call.leave(t3, 0x4f2ff0u);
        call.leave64(t4, lensFlareTextures2);
        call.leave64(t5, t5Value5);
    }
    call.leave(a2, call.reg(type) + 0x2c40);
    if (v0Value8 == 0)
        goto copyTableAligned;
    {
        const uint64_t listIndex = call.reg64(a1) & 0x1ull;
        as<LensFlarePacketInitFrame>(call.sp())->listIndex = static_cast<uint32_t>(listIndex);
        const uint32_t v1Value = call.reg(a3) + 0x40;
        as<LensFlarePacketInitFrame>(call.sp())->texIdList = call.reg(a2);
        const uint32_t t9Value = call.sp() + 0xb0;
        const uint32_t s1Value = call.sp() + 0x100;
        call.leave(v0, 0x4f0000);
        call.leave(v1, v1Value);
        call.leave(a1, 0x4f0000);
        call.leave(t2, 0x4f0000);
        call.leave(s1, s1Value);
        call.leave(t9, t9Value);
    }
    call.leave(t1, call.reg(type) + 0xc);
    call.leave(fp, call.sp() + 0x40);
    call.leave(s6, call.sp() + 0x12);
    call.leave(s7, call.sp() + 0x24);
    call.leave(s2, call.sp() + 0x150);
copyTableUnaligned:
    {
        const uint64_t t3Value4 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(t3));
        const uint64_t t3Value5 = tmb::decomp::lifted::ldr(call, call.reg(a3), t3Value4);
        const uint64_t t4Value6 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0xf), call.reg64(t4));
        const uint64_t t4Value7 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 8), t4Value6);
        const uint64_t t5Value6 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x17), call.reg64(t5));
        const uint64_t t5Value7 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x10), t5Value6);
        const uint64_t a0Value7 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 0x1f), call.reg64(a0));
        const uint64_t a0Value8 = tmb::decomp::lifted::ldr(call, (call.reg(a3) + 0x18), a0Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), t3Value5);
        tmb::decomp::lifted::sdr(call, call.reg(t0), t3Value5);
        tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0xf), t4Value7);
        tmb::decomp::lifted::sdr(call, (call.reg(t0) + 8), t4Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x17), t5Value7);
        tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x10), t5Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(t0) + 0x1f), a0Value8);
        tmb::decomp::lifted::sdr(call, (call.reg(t0) + 0x18), a0Value8);
        const uint32_t a3Value4 = call.reg(a3) + 0x20;
        const uint32_t t0Value9 = call.reg(t0) + 0x20;
        call.leave64(a0, a0Value8);
        call.leave(a3, a3Value4);
        call.leave(t0, t0Value9);
        call.leave64(t3, t3Value5);
        call.leave64(t4, t4Value7);
        call.leave64(t5, t5Value7);
    }
    if (call.reg64(a3) != call.reg64(v1)) { if (call.checkpoint(32, kCopyTableUnaligned)) { return; } goto copyTableUnaligned; }
    call.leave(a0, call.reg(v0) + 0x3088);
    goto copySecond;
copyTableAligned:
    {
        const uint64_t listIndex2 = call.reg64(a1) & 0x1ull;
        as<LensFlarePacketInitFrame>(call.sp())->listIndex = static_cast<uint32_t>(listIndex2);
        const uint32_t v1Value2 = call.reg(a3) + 0x40;
        as<LensFlarePacketInitFrame>(call.sp())->texIdList = call.reg(a2);
        const uint32_t t9Value2 = call.sp() + 0xb0;
        const uint32_t s1Value2 = call.sp() + 0x100;
        call.leave(v0, 0x4f0000);
        call.leave(v1, v1Value2);
        call.leave(a1, 0x4f0000);
        call.leave(t2, 0x4f0000);
        call.leave(s1, s1Value2);
        call.leave(t9, t9Value2);
    }
    call.leave(t1, call.reg(type) + 0xc);
    call.leave(fp, call.sp() + 0x40);
    call.leave(s6, call.sp() + 0x12);
    call.leave(s7, call.sp() + 0x24);
    call.leave(s2, call.sp() + 0x150);
copyTableAlignedLoop:
    {
        const uint64_t t3Value = call.read<uint64_t>(call.reg(a3)); // block copy
        const uint64_t t4Value = call.read<uint64_t>(call.reg(a3) + 8); // block copy
        const uint64_t t5Value = call.read<uint64_t>(call.reg(a3) + 0x10); // block copy
        const uint64_t a0Value = call.read<uint64_t>(call.reg(a3) + 0x18); // block copy
        call.write<uint64_t>(call.reg(t0), t3Value); // block copy
        call.write<uint64_t>(call.reg(t0) + 8, t4Value); // block copy
        call.write<uint64_t>(call.reg(t0) + 0x10, t5Value); // block copy
        call.write<uint64_t>(call.reg(t0) + 0x18, a0Value); // block copy
        const uint32_t a3Value = call.reg(a3) + 0x20;
        const uint32_t t0Value = call.reg(t0) + 0x20;
        call.leave64(a0, a0Value);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
        call.leave64(t3, t3Value);
        call.leave64(t4, t4Value);
        call.leave64(t5, t5Value);
    }
    if (call.reg64(a3) != call.reg64(v1)) { if (call.checkpoint(32, kCopyTableAlignedLoop)) { return; } goto copyTableAlignedLoop; }
    call.leave(a0, call.reg(v0) + 0x3088);
copySecond:
    {
        const uint64_t a2Value4 = tmb::decomp::lifted::ldl(call, (call.reg(a3) + 7), call.reg64(a2));
        const uint64_t a2Value5 = tmb::decomp::lifted::ldr(call, call.reg(a3), a2Value4);
        tmb::decomp::lifted::sdl(call, (call.reg(t0) + 7), a2Value5);
        const uint64_t t9Value4 = call.reg64(t9);
        v0Value9 = call.reg64(a0) & 0x7ull;
        tmb::decomp::lifted::sdr(call, call.reg(t0), a2Value5);
        call.leave64(v0, v0Value9);
        call.leave64(v1, t9Value4);
        call.leave64(a2, a2Value5);
    }
    if (v0Value9 == 0)
        goto copySecondAligned;
    call.leave(v0, call.reg(a0) + 0x40);
copySecondUnaligned:
    {
        const uint64_t a2Value6 = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 7), call.reg64(a2));
        const uint64_t a2Value7 = tmb::decomp::lifted::ldr(call, call.reg(a0), a2Value6);
        const uint64_t a3Value5 = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 0xf), call.reg64(a3));
        const uint64_t a3Value6 = tmb::decomp::lifted::ldr(call, (call.reg(a0) + 8), a3Value5);
        const uint64_t t0Value10 = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 0x17), call.reg64(t0));
        const uint64_t t0Value11 = tmb::decomp::lifted::ldr(call, (call.reg(a0) + 0x10), t0Value10);
        const uint64_t t3Value6 = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 0x1f), call.reg64(t3));
        const uint64_t t3Value7 = tmb::decomp::lifted::ldr(call, (call.reg(a0) + 0x18), t3Value6);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), a2Value7);
        tmb::decomp::lifted::sdr(call, call.reg(v1), a2Value7);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0xf), a3Value6);
        tmb::decomp::lifted::sdr(call, (call.reg(v1) + 8), a3Value6);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x17), t0Value11);
        tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x10), t0Value11);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 0x1f), t3Value7);
        tmb::decomp::lifted::sdr(call, (call.reg(v1) + 0x18), t3Value7);
        const uint32_t a0Value9 = call.reg(a0) + 0x20;
        const uint32_t v1Value8 = call.reg(v1) + 0x20;
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value9);
        call.leave64(a2, a2Value7);
        call.leave64(a3, a3Value6);
        call.leave64(t0, t0Value11);
        call.leave64(t3, t3Value7);
    }
    if (call.reg64(a0) != call.reg64(v0)) { if (call.checkpoint(32, kCopySecondUnaligned)) { return; } goto copySecondUnaligned; }
    call.leave(a2, call.reg(a1) + 0x30d0);
    goto copyThird;
copySecondAligned:
    call.leave(v0, call.reg(a0) + 0x40);
copySecondAlignedLoop:
    {
        const uint64_t t4Value2 = call.read<uint64_t>(call.reg(a0)); // block copy
        const uint64_t t5Value2 = call.read<uint64_t>(call.reg(a0) + 8); // block copy
        const uint64_t a2Value = call.read<uint64_t>(call.reg(a0) + 0x10); // block copy
        const uint64_t a3Value2 = call.read<uint64_t>(call.reg(a0) + 0x18); // block copy
        call.write<uint64_t>(call.reg(v1), t4Value2); // block copy
        call.write<uint64_t>(call.reg(v1) + 8, t5Value2); // block copy
        call.write<uint64_t>(call.reg(v1) + 0x10, a2Value); // block copy
        call.write<uint64_t>(call.reg(v1) + 0x18, a3Value2); // block copy
        const uint32_t a0Value2 = call.reg(a0) + 0x20;
        const uint32_t v1Value3 = call.reg(v1) + 0x20;
        call.leave(v1, v1Value3);
        call.leave(a0, a0Value2);
        call.leave64(a2, a2Value);
        call.leave64(a3, a3Value2);
        call.leave64(t4, t4Value2);
        call.leave64(t5, t5Value2);
    }
    if (call.reg64(a0) != call.reg64(v0)) { if (call.checkpoint(32, kCopySecondAlignedLoop)) { return; } goto copySecondAlignedLoop; }
    call.leave(a2, call.reg(a1) + 0x30d0);
copyThird:
    {
        const uint64_t t0Value12 = tmb::decomp::lifted::ldl(call, (call.reg(a0) + 7), call.reg64(t0));
        const uint64_t t0Value13 = tmb::decomp::lifted::ldr(call, call.reg(a0), t0Value12);
        tmb::decomp::lifted::sdl(call, (call.reg(v1) + 7), t0Value13);
        const uint64_t s1Value4 = call.reg64(s1);
        v0Value10 = call.reg64(a2) & 0x7ull;
        tmb::decomp::lifted::sdr(call, call.reg(v1), t0Value13);
        call.leave64(v0, v0Value10);
        call.leave64(a1, s1Value4);
        call.leave64(t0, t0Value13);
    }
    if (v0Value10 == 0)
        goto copyThirdAligned;
    call.leave(v0, call.reg(a2) + 0x40);
copyThirdUnaligned:
    {
        const uint64_t v1Value9 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(v1));
        const uint64_t v1Value10 = tmb::decomp::lifted::ldr(call, call.reg(a2), v1Value9);
        const uint64_t a0Value10 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0xf), call.reg64(a0));
        const uint64_t a0Value11 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 8), a0Value10);
        const uint64_t a3Value7 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x17), call.reg64(a3));
        const uint64_t a3Value8 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x10), a3Value7);
        const uint64_t t0Value14 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 0x1f), call.reg64(t0));
        const uint64_t t0Value15 = tmb::decomp::lifted::ldr(call, (call.reg(a2) + 0x18), t0Value14);
        tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), v1Value10);
        tmb::decomp::lifted::sdr(call, call.reg(a1), v1Value10);
        tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0xf), a0Value11);
        tmb::decomp::lifted::sdr(call, (call.reg(a1) + 8), a0Value11);
        tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x17), a3Value8);
        tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x10), a3Value8);
        tmb::decomp::lifted::sdl(call, (call.reg(a1) + 0x1f), t0Value15);
        tmb::decomp::lifted::sdr(call, (call.reg(a1) + 0x18), t0Value15);
        const uint32_t a2Value8 = call.reg(a2) + 0x20;
        const uint32_t a1Value6 = call.reg(a1) + 0x20;
        call.leave64(v1, v1Value10);
        call.leave64(a0, a0Value11);
        call.leave(a1, a1Value6);
        call.leave(a2, a2Value8);
        call.leave64(a3, a3Value8);
        call.leave64(t0, t0Value15);
    }
    if (call.reg64(a2) != call.reg64(v0)) { if (call.checkpoint(32, kCopyThirdUnaligned)) { return; } goto copyThirdUnaligned; }
    goto packet;
copyThirdAligned:
    call.leave(v0, call.reg(a2) + 0x40);
copyThirdAlignedLoop:
    {
        const uint64_t t3Value2 = call.read<uint64_t>(call.reg(a2)); // block copy
        const uint64_t t4Value3 = call.read<uint64_t>(call.reg(a2) + 8); // block copy
        const uint64_t t5Value3 = call.read<uint64_t>(call.reg(a2) + 0x10); // block copy
        const uint64_t v1Value4 = call.read<uint64_t>(call.reg(a2) + 0x18); // block copy
        call.write<uint64_t>(call.reg(a1), t3Value2); // block copy
        call.write<uint64_t>(call.reg(a1) + 8, t4Value3); // block copy
        call.write<uint64_t>(call.reg(a1) + 0x10, t5Value3); // block copy
        call.write<uint64_t>(call.reg(a1) + 0x18, v1Value4); // block copy
        const uint32_t a2Value2 = call.reg(a2) + 0x20;
        const uint32_t a1Value3 = call.reg(a1) + 0x20;
        call.leave64(v1, v1Value4);
        call.leave(a1, a1Value3);
        call.leave(a2, a2Value2);
        call.leave64(t3, t3Value2);
        call.leave64(t4, t4Value3);
        call.leave64(t5, t5Value3);
    }
    if (call.reg64(a2) != call.reg64(v0)) { if (call.checkpoint(32, kCopyThirdAlignedLoop)) { return; } goto copyThirdAlignedLoop; }
packet:
    {
        const uint64_t a3Value9 = tmb::decomp::lifted::ldl(call, (call.reg(a2) + 7), call.reg64(a3));
        const uint64_t a3Value10 = tmb::decomp::lifted::ldr(call, call.reg(a2), a3Value9);
        tmb::decomp::lifted::sdl(call, (call.reg(a1) + 7), a3Value10);
        tmb::decomp::lifted::sdr(call, call.reg(a1), a3Value10);
        v0Value11 = 0xffffffffffff0000ull | 0xfff0ull;
        call.leave64(v0, v0Value11);
        call.leave(a0, 0x4a);
        call.leave64(a3, a3Value10);
    }
    as<Fx>(call.reg(type))->capacity = 0x4au;
    call.leave64(cursor, call.reg64(t1) & v0Value11);
    {
        a1Value7 = call.reg(t2) + 0x3118;
        const uint64_t t5Value8 = tmb::decomp::lifted::ldl(call, (a1Value7 + 7), call.reg64(t5));
        const uint64_t t5Value9 = tmb::decomp::lifted::ldr(call, a1Value7, t5Value8);
        const uint64_t v0Value12 = tmb::decomp::lifted::ldl(call, (a1Value7 + 0xf), call.reg64(v0));
        const uint64_t v0Value13 = tmb::decomp::lifted::ldr(call, (a1Value7 + 8), v0Value12);
        lensFlareFlags2 = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareFlags>(a1Value7 + 0x10)));
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x157), t5Value9);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x150), t5Value9);
        tmb::decomp::lifted::sdl(call, (call.sp() + 0x15f), v0Value13);
        tmb::decomp::lifted::sdr(call, (call.sp() + 0x158), v0Value13);
        call.leave64(v0, v0Value13);
        call.leave64(a0, lensFlareFlags2);
        call.leave(a1, a1Value7);
    }
    {
        as<LensFlarePacketInitFrame>(call.sp())->lastTableByte10 = static_cast<uint32_t>(lensFlareFlags2);
        const uint64_t lensFlareFlags = static_cast<uint64_t>(static_cast<int8_t>(element<&GameConst::lensFlareFlags>(a1Value7 + 0x11)));
        as<LensFlarePacketInitFrame>(call.sp())->lastTableByte11 = static_cast<uint32_t>(lensFlareFlags);
        v1Value5 = 0x6c040000ull | 0x110ull;
        call.leave64(v1, v1Value5);
        call.leave64(t5, lensFlareFlags);
    }
    as<Fx>(call.reg(cursor))->packet[0].w = static_cast<uint32_t>(v1Value5);
    call.leave(s0, 0x1f8);
    as<Fx>(call.reg(cursor))->packet[0].x = 0;
    call.leave(t2, 0xe);
    as<Fx>(call.reg(cursor))->packet[0].y = 0;
    call.leave(a3, 2);
    as<Fx>(call.reg(cursor))->packet[0].z = 0;
    call.leave(t0, 0x10000000);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(t3, 0x48);
    as<Fx>(call.reg(cursor) - 0x10)->packet[1].x = 2u;
    call.leave(t4, 0x42);
    as<Fx>(call.reg(cursor) - 0x10)->packet[1].y = 0x10000000u;
    call.leave(t6, 0x3f8);
    as<Fx>(call.reg(cursor) - 0x10)->packet[1].z = 0xeu;
    call.leave(t5, 0x7f8);
    as<Fx>(call.reg(cursor) - 0x10)->packet[1].w = 0x1f8u;
    call.leave(v0, 6);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(a1, 0x50000);
    as<Fx>(call.reg(cursor) - 0x20)->packet[2].x = 0x48u;
    call.leave(a0, 0x50ab0000);
    as<Fx>(call.reg(cursor) - 0x20)->packet[2].y = 0;
    call.leave64(a1, 0x50000ull | 0x3531ull);
    as<Fx>(call.reg(cursor) - 0x20)->packet[2].z = 0x42u;
    call.leave(t1, 0x8000);
    as<Fx>(call.reg(cursor) - 0x20)->packet[2].w = 0x3f8u;
    call.leave64(a0, 0x50ab0000ull | 0x4000ull);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(v1, 0x6c040000);
    as<Fx>(call.reg(cursor) - 0x30)->packet[3].z = 6u;
    call.leave64(v1, 0x6c040000ull | 0x288ull);
    as<Fx>(call.reg(cursor) - 0x30)->packet[3].x = 0;
    call.move(t7, fp);
    as<Fx>(call.reg(cursor) - 0x30)->packet[3].y = 0;
    call.move(fp, s6);
    as<Fx>(call.reg(cursor) - 0x30)->packet[3].w = 0x7f8u;
    call.move(s6, s2);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.move(s2, s1);
    as<Fx>(call.reg(cursor) - 0x40)->packet[4].x = 0x8000u;
    call.move(s1, t9);
    as<Fx>(call.reg(cursor) - 0x40)->packet[4].y = call.reg(a0);
    call.leave(a2, 0x6c250000);
    as<Fx>(call.reg(cursor) - 0x40)->packet[4].z = call.reg(a1);
    call.leave64(a2, 0x6c250000ull | 0x8ull);
    as<Fx>(call.reg(cursor) - 0x40)->packet[4].w = 0;
    call.leave(v0, 0x680000);
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(s3, 0xffff0000);
    as<Fx>(call.reg(cursor) - 0x50)->packet[5].x = call.reg(v1);
    call.leave(s5, 0x680000u + 0x79c0); // TEX0
    call.leave(cursor, call.reg(cursor) + 4);
    call.leave(v1, 6);
    as<Fx>(call.reg(cursor) - 0x54)->packet[5].z = 0x10000000u;
    call.leave64(s3, 0xffffffffffff0000ull | 0xfffcull);
    as<Fx>(call.reg(cursor) - 0x54)->packet[5].w = 0xeu;
    as<Fx>(call.reg(cursor) - 0x54)->packet[6].x = 0x1f8u;
    as<Fx>(call.reg(cursor) - 0x54)->packet[5].y = 2u;
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(t9, as<LensFlarePacketInitFrame>(call.sp())->floatTable);
    as<Fx>(call.reg(cursor) - 0x64)->packet[6].y = 0x48u;
    call.leave(s0, as<LensFlarePacketInitFrame>(call.sp())->texIdList);
    call.leave(t3, 0);
    as<Fx>(call.reg(cursor) - 0x64)->packet[6].w = 0x42u;
    as<Fx>(call.reg(cursor) - 0x64)->packet[6].z = 0;
    as<Fx>(call.reg(cursor) - 0x64)->packet[7].x = 0x3f8u;
    call.leave(cursor, call.reg(cursor) + 0x10);
    as<Fx>(call.reg(cursor) - 0x74)->packet[7].y = 0;
    as<Fx>(call.reg(cursor) - 0x74)->packet[7].w = 6u;
    as<Fx>(call.reg(cursor) - 0x74)->packet[8].x = 0x7f8u;
    as<Fx>(call.reg(cursor) - 0x74)->packet[7].z = 0;
    call.leave(cursor, call.reg(cursor) + 0x10);
    as<Fx>(call.reg(cursor) - 0x84)->packet[8].y = 0x8000u;
    as<Fx>(call.reg(cursor) - 0x84)->packet[8].z = call.reg(a0);
    as<Fx>(call.reg(cursor) - 0x84)->packet[8].w = call.reg(a1);
    as<Fx>(call.reg(cursor) - 0x84)->packet[9].x = 0;
    call.leave(cursor, call.reg(cursor) + 0x10);
    as<Fx>(call.reg(cursor) - 0x94)->packet[9].y = call.reg(a2);
    call.leave(cursor, call.reg(cursor) + 4);
    as<Fx>(call.reg(type))->texList = call.reg(cursor);
flareLoop:
    {
        const uint32_t v0Value2 = call.reg(t7) + call.reg(t3);
        const uint32_t a0Value3 = call.read<uint8_t>(v0Value2);
        f[0] = call.read<uint32_t>(call.reg(t9));
        const uint32_t a0Value4 = a0Value3 << 3;
        a0Value5 = a0Value4 + sym::TextureInfo.address;
        textureInfo = element<&GameBss::textureInfo>(a0Value5 + 0x2);
        call.leave(v0, textureInfo);
        call.leave(a0, a0Value5);
        call.leave(a1, sym::TextureInfo.address);
        call.leave(a2, sym::texId.address);
        call.leave(t4, (sym::TEX0.address + 0x4));
    }
    call.write<uint32_t>(call.reg(cursor) + 8, f[0]);
    {
        a3Value3 = call.sp() + call.reg(t3);
        const uint32_t v0Value3 = textureInfo << 1;
        t0Value2 = call.reg(fp) + call.reg(t3);
        const uint32_t v0Value4 = v0Value3 + call.reg(a2);
        f[0] = call.read<uint32_t>(call.reg(s1));
        texId2 = element<&GameBss::texId>(v0Value4);
        t1Value = call.reg(s7) + call.reg(t3);
        call.leave(v0, v0Value4);
        call.leave(v1, texId2);
        call.leave(a3, a3Value3);
        call.leave(t0, t0Value2);
        call.leave(t1, t1Value);
    }
    call.write<uint32_t>(call.reg(cursor) + 0xc, f[0]);
    call.leave(t2, call.reg(s6) + call.reg(t3));
    call.write<uint16_t>(call.reg(s0), texId2);
    call.leave(t3, call.reg(t3) + 1);
    call.leave(a1, element<&GameBss::TEX0>(call.reg(cursor) + 0xc));
    {
        const uint32_t s1Value3 = call.reg(s1) + 4;
        const uint32_t textureInfo2 = element<&GameBss::textureInfo>(a0Value5 + 0x2);
        const uint32_t t9Value3 = call.reg(t9) + 4;
        a1Value4 = call.reg64(a1) & call.reg64(s3);
        const uint32_t a2Value3 = static_cast<int64_t>(call.reg64(t3)) < 18;
        const uint32_t s0Value = call.reg(s0) + 2;
        const uint32_t v0Value5 = textureInfo2 << 3;
        const uint32_t v1Value6 = textureInfo2 << 3;
        const uint32_t v0Value6 = v0Value5 + call.reg(s5);
        v1Value7 = v1Value6 + call.reg(t4);
        tEX0 = element<&GameBss::TEX0>(v0Value6);
        call.leave(v0, v0Value6);
        call.leave(v1, v1Value7);
        call.leave(a0, tEX0);
        call.leave64(a1, a1Value4);
        call.leave(a2, a2Value3);
        call.leave(s0, s0Value);
        call.leave(s1, s1Value3);
        call.leave(t9, t9Value3);
    }
    call.write<uint32_t>(call.reg(cursor), tEX0);
    call.leave(v0, element<&GameBss::TEX0>(v1Value7));
    call.write<uint32_t>(call.reg(cursor) + 4, call.reg(v0));
    call.leave(v1, call.read<uint8_t>(a3Value3));
    {
        const uint32_t f0Value = call.reg(v1);
        const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
        as<Fx>(call.reg(cursor) + 0x7c)->packet[10].y = asFloat;
    }
    call.leave(v0, call.read<uint8_t>(t0Value2));
    {
        const uint32_t f0Value2 = call.reg(v0);
        const uint32_t asFloat2 = bozo::ps2f::fromInt(f0Value2);
        call.write<uint32_t>(call.reg(cursor) + 0x124, asFloat2);
    }
    call.leave(v0, call.read<uint8_t>(t1Value));
    {
        const uint32_t f0Value3 = call.reg(v0);
        const uint32_t asFloat3 = bozo::ps2f::fromInt(f0Value3);
        as<Fx>(call.reg(cursor) - 0x1b8)->packet[46].x = asFloat3;
        f1Value = call.read<uint32_t>(call.reg(s2));
        f[0] = asFloat3;
        f[1] = f1Value;
    }
    call.leave(s2, call.reg(s2) + 4);
    call.write<uint32_t>(call.reg(cursor) + 0x12c, f1Value);
    {
        const uint32_t v0Value7 = call.read<uint8_t>(call.reg(t2));
        a1Value5 = a1Value4 | wide(v0Value7);
        call.leave(v0, v0Value7);
        call.leave64(a1, a1Value5);
    }
    call.write<uint32_t>(call.reg(cursor) + 0xc, static_cast<uint32_t>(a1Value5));
    call.leave(cursor, call.reg(cursor) + 0x10);
    if (call.reg64(a2) != 0) { if (call.checkpoint(32, kFlareLoop)) { return; } goto flareLoop; }
    call.leave(at, 0x45000000); // 2048.0f
    f[0] = 0x45000000u;
    call.leave(cursor, call.reg(cursor) + 0x120);
    call.leave(v0, 0x12);
    call.leave(a0, 0x4a);
    as<Fx>(call.reg(cursor) - 0x2d8)->packet[46].x = 0x12u;
    call.leave(v1, 0x6cde0000);
    as<Fx>(call.reg(cursor) - 0x2d8)->packet[46].y = 0x4au;
    call.leave64(v1, 0x6cde0000ull | 0x2dull);
    as<Fx>(call.reg(cursor) - 0x2d8)->packet[45].w = 0x45000000u;
    call.leave(a0, sym::lensFlareList);
    call.leave64(fp, as<LensFlarePacketInitFrame>(call.sp())->savedFp);
    listIndex3 = as<LensFlarePacketInitFrame>(call.sp())->listIndex;
    call.leave(t5, listIndex3);
    as<Fx>(call.reg(cursor) - 0x2d8)->packet[45].z = 0x45000000u;
    call.leave(cursor, call.reg(cursor) + 0x10);
    call.leave(v0, listIndex3 << 2);
    as<Fx>(call.reg(cursor) - 0x2e8)->packet[46].w = call.reg(v1);
    call.leave(v0, call.reg(v0) + call.reg(a0));
    as<Fx>(call.reg(cursor) - 0x2e8)->packet[46].z = 0;
    call.leave(cursor, call.reg(cursor) + 8);
    call.leave64(s7, as<LensFlarePacketInitFrame>(call.sp())->savedS7);
    as<Fx>(call.reg(type))->positions = call.reg(cursor);
    call.leave64(s6, as<LensFlarePacketInitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<LensFlarePacketInitFrame>(call.sp())->savedS5);
    call.leave64(type, as<LensFlarePacketInitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<LensFlarePacketInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<LensFlarePacketInitFrame>(call.sp())->savedS2);
    call.leave64(s1, as<LensFlarePacketInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<LensFlarePacketInitFrame>(call.sp())->savedS0);
    call.write<uint32_t>(call.reg(v0), call.reg(cursor));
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
    uint32_t product14;
    uint32_t quotient;
    uint32_t radius;
    uint32_t viewDepth;
    uint32_t colorSequenceMap;
    uint32_t count;
    uint32_t a0Value;
    uint64_t a0Value4;
    uint32_t a1Value4;
    uint64_t a2Value3;
    uint32_t frameTexIds;
    uint32_t kind;
    uint32_t next;
    uint32_t s0Value;
    uint64_t textureInfo;
    uint64_t v0Value;
    uint32_t v0Value12;
    uint32_t v0Value15;
    uint64_t v0Value16;
    uint32_t height3;
    uint32_t v0Value7;
    uint32_t v0Value8;
    uint32_t v1Value2;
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
                v0Value = wide(objsInPacket) | wide(objsInAlphaPacket);
                call.leave64(v0, v0Value);
                call.leave(v1, objsInAlphaPacket);
            }
            if (v0Value == 0)
                break;
            if (call.checkpoint(32, kWaitHier)) return;
        }
        call.leave(a0, 0);
        call.leave(a1, 0);
        if (call.callGuest(8, kSceGsSyncPath, kNothingDone)) return;
    nothingDone:
        call.leave64(ra, as<ParticleDrawFrame>(call.sp())->savedRa);
        goto restore;
    }
draw:
    {
        const uint32_t view = as<ParticleDrawFrame>(call.sp())->view;
        const uint32_t width3 = call.sp() + offsetof(ParticleDrawFrame, width);
        f[23] = 0x3e800000u;
        const uint32_t height4 = call.sp() + offsetof(ParticleDrawFrame, height);
        call.leave(at, 0x3e800000);
        call.leave(a0, view);
        call.leave(a1, width3);
        call.leave(a2, height4);
    }
    if (call.callGuest(8, kViewGetWH, kGotSize)) return;
gotSize:
    call.leave(a0, as<ParticleDrawFrame>(call.sp())->view);
    call.leave(a1, call.sp() + offsetof(ParticleDrawFrame, fov));
    call.leave(a2, call.sp() + offsetof(ParticleDrawFrame, fovSecond));
    if (call.callGuest(8, kViewGetFov, kGotFov)) return;
gotFov:
    {
        const uint32_t height2 = as<ParticleDrawFrame>(call.sp())->height;
        f[5] = as<ParticleDrawFrame>(call.sp())->fov;
        height3 = height2 << 1;
        call.leave(at, 0x3f800000);
        call.leave(v0, height3);
    }
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, height3, height3));
    {
        product14 = bozo::fmul(ctx, f[5], f[5]);
        f[4] = product14;
        quotient = bozo::fdiv(ctx, 0x3f800000u, f[5]);
        f[20] = quotient;
        const uint32_t width2 = as<ParticleDrawFrame>(call.sp())->width;
        {
            const uint32_t f2Value = height3;
            const uint32_t asFloat = bozo::ps2f::fromInt(f2Value);
            const uint32_t half = 0x3f000000u;
            const uint32_t f1Value = width2;
            const uint32_t asFloat2 = bozo::ps2f::fromInt(f1Value);
            as<ParticleDrawFrame>(call.sp())->height = height3;
            const uint32_t f0Value = call.reg(v1);
            const uint32_t asFloat3 = bozo::ps2f::fromInt(f0Value);
            const uint32_t product = bozo::fmul(ctx, asFloat, half);
            const uint32_t product2 = bozo::fmul(ctx, asFloat2, half);
            const uint32_t product3 = bozo::fmul(ctx, asFloat3, f[23]);
            const uint32_t product4 = bozo::fmul(ctx, product, quotient);
            const uint32_t sum = bozo::fadd(ctx, product3, product14);
            const uint32_t root = bozo::fsqrt(ctx, sum);
            f[0] = root;
            f[1] = product2;
            f[2] = product;
            f[3] = half;
            f[12] = sum;
            f[22] = product4;
        }
        call.leave(at, 0x3f000000);
        call.leave(a0, width2);
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[0]));
    f[21] = bozo::fmul(ctx, f[1], quotient);
    if (!bozo::fcond(ctx))
    {
         if (call.callGuest(8, kSqrtf, kSlopeY)) return;
    slopeY:
        f[5] = as<ParticleDrawFrame>(call.sp())->fov;
        call.leave(a0, as<ParticleDrawFrame>(call.sp())->width);
    }
gotSlopeY:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a0)));
    {
        const uint32_t product5 = bozo::fmul(ctx, f[0], f[20]);
        const uint32_t product6 = bozo::fmul(ctx, f[5], f[5]);
        const uint32_t f0Value2 = call.reg(v0);
        const uint32_t asFloat4 = bozo::ps2f::fromInt(f0Value2);
        const uint32_t product7 = bozo::fmul(ctx, asFloat4, f[23]);
        const uint32_t sum2 = bozo::fadd(ctx, product7, product6);
        const uint32_t root2 = bozo::fsqrt(ctx, sum2);
        bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
        f[0] = root2;
        f[1] = product6;
        f[12] = sum2;
        f[24] = product5;
    }
    if (bozo::fcond(ctx))
    {
        f[20] = bozo::fmul(ctx, f[0], f[20]);
    }
    else
    {
         if (call.callGuest(8, kSqrtf, kSlopeX)) return;
    slopeX:
        f[20] = bozo::fmul(ctx, f[0], f[20]);
    }
clearTables:
    call.leave(fp, call.sp() + offsetof(ParticleDrawFrame, sortIds));
    call.leave(v0, sdata->fxActiveTop);
    call.leave(v1, 0xffffffff);
    call.move(a0, sp);
    call.move(a1, fp);
    call.leave(s3, 0x3f);
    while (true)
    {
clearSlot:
        call.write<uint32_t>(call.reg(a1), call.reg(v1));
        call.leave(s3, call.reg(s3) - 0x1);
        element<&GameBss::displayList>(call.reg(a0)) = 0;
        call.leave(a1, call.reg(a1) + 4);
        call.leave(a0, call.reg(a0) + 4);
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
        const uint32_t v1Value = sym::fx.address; // fx
        a0Value = kArcKind;
        const uint32_t fx4 = call.reg(v0) + v1Value;
        kind = as<Fx>(fx4)->kind;
        count = as<Fx>(fx4)->count;
        call.leave(v0, count);
        call.leave(v1, kind);
        call.leave(a0, a0Value);
        call.leave(s1, fx4);
    }
    if (wide(kind) != wide(a0Value))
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
    call.leave(s0, call.sp() + offsetof(ParticleDrawFrame, viewTrans));
    if (call.callGuest(8, kViewGetTrans, kGotTrans)) return;
gotTrans:
    call.leave(a1, call.reg(s1) + 0x2c80);
    call.move(a2, v0);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfSubVector, kRelative)) return;
relative:
    call.leave(a0, as<ParticleDrawFrame>(call.sp())->view);
    if (call.callGuest(8, kViewGetMat, kGotMat)) return;
gotMat:
    call.move(a0, v0);
    call.move(a1, s0);
    call.leave(a2, call.sp() + offsetof(ParticleDrawFrame, viewX));
    if (call.callGuest(8, kMathfMulVec, kInView)) return;
inView:
    radius = as<Fx>(call.reg(s1))->radius;
    f[4] = radius;
    viewDepth = as<ParticleDrawFrame>(call.sp())->viewDepth;
    f[5] = viewDepth;
    call.leave(at, 0x3f800000); // 1.0f
    {
        const uint32_t one = 0x3f800000u;
        const uint32_t sum3 = bozo::fadd(ctx, viewDepth, radius);
        bozo::fcompare(ctx, bozo::ps2f::lt(one, sum3));
        const uint32_t viewX2 = as<ParticleDrawFrame>(call.sp())->viewX;
        f[0] = sum3;
        f[1] = one;
        f[2] = viewX2;
    }
    if (!bozo::fcond(ctx))
        goto notVisible;
    {
        const uint32_t product8 = bozo::fmul(ctx, f[4], f[20]);
        const uint32_t f6Value = f[5] ^ 0x80000000;
        const uint32_t sum4 = bozo::fadd(ctx, f[2], product8);
        const uint32_t product9 = bozo::fmul(ctx, f6Value, f[21]);
        bozo::fcompare(ctx, bozo::ps2f::lt(product9, sum4));
        f[0] = product9;
        f[1] = sum4;
        f[3] = product8;
        f[6] = f6Value;
    }
    call.leave(a0, 0xffffffff);
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t difference = bozo::fsub(ctx, f[2], f[3]);
        const uint32_t product10 = bozo::fmul(ctx, f[5], f[21]);
        bozo::fcompare(ctx, bozo::ps2f::lt(difference, product10));
        const uint32_t viewY = as<ParticleDrawFrame>(call.sp())->viewY;
        f[0] = product10;
        f[1] = difference;
        f[2] = viewY;
    }
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t product11 = bozo::fmul(ctx, f[4], f[24]);
        const uint32_t product12 = bozo::fmul(ctx, f[6], f[22]);
        const uint32_t sum5 = bozo::fadd(ctx, f[2], product11);
        bozo::fcompare(ctx, bozo::ps2f::lt(product12, sum5));
        f[0] = sum5;
        f[1] = product12;
        f[3] = product11;
    }
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t difference2 = bozo::fsub(ctx, f[2], f[3]);
        const uint32_t product13 = bozo::fmul(ctx, f[5], f[22]);
        bozo::fcompare(ctx, bozo::ps2f::lt(difference2, product13));
        f[0] = product13;
        f[1] = difference2;
    }
    call.move(s3, s7);
    if (!bozo::fcond(ctx))
        goto nextEffect;
    {
        const uint32_t depthBias = as<Fx>(call.reg(s1))->depthBias;
        const uint32_t asFloat5 = bozo::ps2f::fromInt(depthBias);
        const uint32_t difference3 = bozo::fsub(ctx, f[5], asFloat5);
        as<ParticleDrawFrame>(call.sp())->viewDepth = difference3;
        f[0] = difference3;
    }
    if (call.reg64(s7) != 0)
    {
        call.leave(a3, as<Fx>(call.reg(s1))->lightFlags);
        call.leave(s0, call.reg(s7) + 1);
        while (true)
        {
    shift:
            {
                const uint32_t a2Value2 = call.reg(s3) - 0x1;
                f[0] = as<ParticleDrawFrame>(call.sp())->viewDepth;
                v1Value2 = a2Value2 << 2;
                const uint32_t v0Value3 = call.sp() + v1Value2;
                f[1] = call.read<uint32_t>(v0Value3);
                call.leave(v0, v0Value3);
                call.leave(v1, v1Value2);
                call.leave(a2, a2Value2);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            call.leave(v1, call.reg(fp) + v1Value2);
            if (!bozo::fcond(ctx))
                goto insert;
            {
                const uint32_t v0Value4 = call.reg(s3) << 2;
                const uint32_t a1Value2 = call.read<uint32_t>(call.reg(v1));
                const uint32_t a0Value2 = call.reg(fp) + v0Value4;
                const uint32_t v1Value3 = call.sp() + v0Value4;
                a2Value3 = call.reg64(a2);
                call.write<uint32_t>(v1Value3, f[1]);
                call.write<uint32_t>(a0Value2, a1Value2);
                call.leave(v0, v0Value4);
                call.leave(v1, v1Value3);
                call.leave(a0, a0Value2);
                call.leave(a1, a1Value2);
                call.leave64(s3, a2Value3);
            }
            if (a2Value3 == 0)
                break;
            if (call.checkpoint(32, kShift)) return;
        }
        f[0] = as<ParticleDrawFrame>(call.sp())->viewDepth;
    }
    else
    {
    firstSlot:
        call.leave(a3, as<Fx>(call.reg(s1))->lightFlags);
        call.leave(s0, 1);
    }
insert:
    {
        const uint32_t v1Value4 = call.reg(s3) << 2;
        const uint32_t a0Value3 = kLensFlareFlag;
        const uint32_t a1Value3 = call.reg(fp) + v1Value4;
        const uint32_t v0Value5 = call.sp() + v1Value4;
        call.write<uint32_t>(v0Value5, f[0]);
        a0Value4 = call.reg64(a3) & wide(a0Value3);
        call.write<uint32_t>(a1Value3, call.reg(s2));
        call.leave(v0, v0Value5);
        call.leave(v1, v1Value4);
        call.leave64(a0, a0Value4);
        call.leave(a1, a1Value3);
    }
    if (a0Value4 != 0)
    {
        call.leave(a1, as<ParticleDrawFrame>(call.sp())->view);
        call.move(a0, s1);
        if (call.callGuest(8, kParticleAddLensFlareToList, kFlareAdded)) return;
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
            const uint32_t v0Value6 = kEffectSize;
            call.leave(v0, v0Value6);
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
        const uint32_t v1Value5 = call.reg(s3) << 2;
        const uint32_t v1Value6 = call.reg(fp) + v1Value5;
        v0Value7 = call.read<uint32_t>(v1Value6);
        a1Value4 = kEffectSize;
        call.leave(v0, v0Value7);
        call.leave(v1, v1Value6);
        call.leave(a0, sym::fx.address);
        call.leave(a1, a1Value4);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, v0Value7, a1Value4));
    {
        const uint32_t fx2 = call.reg(v0) + call.reg(a0);
        // type: fx2 Fx
        const uint32_t kind2 = as<Fx>(fx2)->kind;
        v0Value8 = wide(kind2) < 0x2ull;
        const uint32_t s4Value = call.reg(s3) + 1;
        call.leave(v0, v0Value8);
        call.leave(v1, kind2);
        call.leave(s1, fx2);
        call.leave(s4, s4Value);
    }
    if (wide(v0Value8) != 0)
        goto noTexture;
    call.leave(v0, kTextureKind);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(a0, as<Fx>(call.reg(s1))->frameTexIds[0]);
        goto oneTexture;
    }
    {
        const uint32_t texture2 = as<Fx>(call.reg(s1))->texture;
        const uint32_t v0Value9 = texture2 << 3;
        const uint32_t v0Value10 = v0Value9 + sym::TextureInfo.address;
        textureInfo = static_cast<uint64_t>(static_cast<int16_t>(element<&GameBss::textureInfo>(v0Value10)));
        call.leave(v0, v0Value10);
        call.leave(v1, sym::TextureInfo.address);
        call.leave(s0, 0);
        call.leave64(s6, textureInfo);
    }
    if (static_cast<int64_t>(textureInfo) <= 0)
        goto noTexture;
    call.leave(s4, call.reg(s3) + 1);
    call.leave(s5, call.reg(s1) + 0x2c40);
    call.leave(s3, call.reg(s1) + 0xc);
    call.leave(v0, call.reg(s0) << 1);
texture:
    // type: s1 Fx
    {
        const uint32_t a0Value5 = call.reg(s5) + call.reg(v0);
        frameTexIds = element<&Fx::frameTexIds>(a0Value5);
        const uint64_t s2Value = call.reg64(s2);
        call.leave(v1, frameTexIds);
        call.leave(a0, a0Value5);
        call.leave64(a2, s2Value);
    }
    if (wide(frameTexIds) != 0)
    {
        {
            const uint32_t texList = as<Fx>(call.reg(s1))->texList;
            const uint32_t a1Value5 = call.reg(s0) << 3;
            const uint64_t tex = wide(frameTexIds);
            const uint32_t tex0 = texList + a1Value5;
            call.leave(v0, texList);
            call.leave64(a0, tex);
            call.leave(a1, tex0);
        }
        if (call.callGuest(8, kTexmParticleTexture, kTextureSent)) return;
    textureSent:
        {
            const uint32_t v0Value11 = call.reg(v0) << 4;
            const uint32_t s2Value2 = call.reg(s2) + v0Value11;
            call.leave(s2, s2Value2);
        }
    }
nextTexture:
    {
        s0Value = call.reg(s0) + 1;
        v0Value12 = static_cast<int64_t>(wide(s0Value)) < static_cast<int64_t>(call.reg64(s6));
        call.leave(s0, s0Value);
    }
    {
        const bool c = wide(v0Value12) != 0;
        call.leave(v0, s0Value << 1);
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
    call.leave(a1, as<Fx>(call.reg(s1))->texList);
    call.leave(s4, call.reg(s3) + 1);
    call.leave(s3, call.reg(s1) + 0xc);
    if (call.callGuest(8, kTexmParticleTexture, kOneTextureSent)) return;
oneTextureSent:
    {
        const uint32_t v0Value13 = call.reg(v0) << 4;
        const uint32_t s2Value3 = call.reg(s2) + v0Value13;
        call.leave(v0, v0Value13);
        call.leave(s2, s2Value3);
    }
    goto callTagOut;
noTexture:
    call.leave(s3, call.reg(s1) + 0xc);
callTagOut:
    {
        const uint32_t word0 = kCallTag;
        const uint32_t word3 = kVifFlush;
        const uint64_t fx3 = call.reg64(s3) & 0xfffffffffffffff0ull;
        // type: fx3 Fx
        // type: s2 QwData
        as<QwData>(call.reg(s2))->word0 = word0;
        as<QwData>(call.reg(s2))->word1 = static_cast<uint32_t>(fx3);
        const uint64_t s4Value2 = call.reg64(s4);
        as<QwData>(call.reg(s2))->word3 = word3;
        v0Value15 = static_cast<int64_t>(s4Value2) < static_cast<int64_t>(call.reg64(s7));
        as<QwData>(call.reg(s2))->word2 = 0;
        const uint32_t s2Value4 = call.reg(s2) + 0x10;
        call.leave(v0, v0Value15);
        call.leave(v1, word0);
        call.leave(a0, word3);
        call.leave(s2, s2Value4);
        call.leave64(s3, s4Value2);
    }
    if (wide(v0Value15) != 0)
    {
        if (call.checkpoint(32, kQueue)) return;
        goto queue;
    }
waitHier2:
    {
        const uint32_t objsInPacket2 = sdata->objsInPacket;
        const uint32_t objsInAlphaPacket2 = sdata->objsInAlphaPacket;
        v0Value16 = wide(objsInPacket2) | wide(objsInAlphaPacket2);
        call.leave64(v0, v0Value16);
        call.leave(v1, objsInAlphaPacket2);
    }
    if (v0Value16 != 0)
    {
        if (call.checkpoint(32, kWaitHier2)) return;
        goto waitHier2;
    }
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a0, as<ParticleDrawFrame>(call.sp())->view);
    if (call.callGuest(8, kParticleLensFlareTestZbuffer, kFlaresTested)) return;
flaresTested:
    call.leave(a1, as<ParticleDrawFrame>(call.sp())->view);
    call.move(a0, s2);
    call.leave(s7, call.reg(s7) + call.reg(v0));
    if (call.callGuest(8, kParticleLensFlareRender, kFlaresRendered)) return;
flaresRendered:
    call.move(s2, v0);
    if (call.reg64(s7) != 0)
    {
        {
            const uint32_t displayList2 = kEndTag;
            const uint32_t displayList = kVifFlushA;
            element<&GameBss::displayList>(call.reg(s2) + 0x4) = 0;
            element<&GameBss::displayList>(call.reg(s2) + 0x8) = 0;
            element<&GameBss::displayList>(call.reg(s2) + 0xc) = displayList;
            element<&GameBss::displayList>(call.reg(s2)) = displayList2;
            call.leave(v0, displayList);
            call.leave(v1, displayList2);
            call.leave(a0, 0);
        }
        if (call.callGuest(8, kFlushCache, kKick)) return;
    kick:
        {
            const uint64_t a1Value7 = 0x10009020ull; // kD1Qwc
            call.leave64(v0, 0xfffffffull);
            call.leave(v1, 0x10000000);
            call.leave(a0, sym::displayList.address);
            call.leave64(a1, a1Value7);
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
    call.leave64(fp, as<ParticleDrawFrame>(call.sp())->savedFp);
    call.leave64(s7, as<ParticleDrawFrame>(call.sp())->savedS7);
    call.leave64(s6, as<ParticleDrawFrame>(call.sp())->savedS6);
    call.leave64(s5, as<ParticleDrawFrame>(call.sp())->savedS5);
    call.leave64(s4, as<ParticleDrawFrame>(call.sp())->savedS4);
    call.leave64(s3, as<ParticleDrawFrame>(call.sp())->savedS3);
    call.leave64(s2, as<ParticleDrawFrame>(call.sp())->savedS2);
    call.leave64(s1, as<ParticleDrawFrame>(call.sp())->savedS1);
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
    uint32_t f4Value;
    uint32_t f5Value;
    uint32_t f6Value;
    uint32_t half;
    uint64_t growAge;
    uint32_t nextId3;
    uint32_t fVector4;
    uint32_t fxList3;
    uint32_t fxList5;
    uint32_t fxList6;
    uint32_t fxList8;
    uint32_t nextId2;
    uint64_t v0Value10;
    uint32_t v0Value11;
    uint64_t v0Value12;
    uint64_t v0Value14;
    uint32_t v0Value17;
    uint64_t v0Value19;
    uint64_t v0Value20;
    uint32_t v0Value24;
    uint64_t v0Value25;
    uint32_t v0Value4;
    uint32_t particlesLeft2;
    uint32_t v1Value4;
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
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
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
    call.leave(v0, sdata->fxActiveTop);
    call.open64(0x140, {{ra, 0x100}, {fp, 0xf0}, {s7, 0xe0}, {s6, 0xd0}, {s5, 0xc0}, {s4, 0xb0}, {s3, 0xa0}, {s2, 0x90}, {s1, 0x80}, {s0, 0x70}});
    as<ParticleMoveFrame>(call.sp())->savedF22 = f[22];
    as<ParticleMoveFrame>(call.sp())->savedF24 = f[24];
    as<ParticleMoveFrame>(call.sp())->savedF23 = f[23];
    as<ParticleMoveFrame>(call.sp())->savedF21 = f[21];
    as<ParticleMoveFrame>(call.sp())->savedF20 = f[20];
    as<ParticleMoveFrame>(call.sp())->nextId = call.reg(v0);
    if (call.callGuest(8, kTimerGetFieldsLastFrame, kGotDt)) return;
gotDt:
    as<ParticleMoveFrame>(call.sp())->fieldsLastFrame = call.reg(v0);
    call.leave(v1, as<ParticleMoveFrame>(call.sp())->nextId);
    call.leave(v0, 0xffffffff);
    f[22] = as<ParticleMoveFrame>(call.sp())->fieldsLastFrame;
    f[22] = bozo::ps2f::fromInt(f[22]);
    call.leave64(ra, as<ParticleMoveFrame>(call.sp())->savedRa);
    if (call.reg64(v1) == 0xffffffffffffffffull)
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
        const uint32_t s1Value = call.reg(v0) + call.reg(v1);
        nextId2 = as<ParticleMoveFrame>(call.sp())->nextId;
        nextId3 = as<ParticleMoveFrame>(call.sp())->nextId;
        call.leave(v0, nextId2);
        call.leave(a0, nextId3);
        call.leave(s1, s1Value);
    }
    if (wide(nextId2) != 0xffffffffffffffffull)
    {
        call.leave(v1, 0xc);
        call.leave(v0, 0x740000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, nextId3, 0xcu));
        {
            const uint32_t v0Value = sym::fxList.address; // fxList
            const uint32_t v0Value2 = v0Value + call.reg(v1);
            const uint32_t fxList2 = element<&GameBss::fxList>(v0Value2 + 0x8);
            as<ParticleMoveFrame>(call.sp())->nextId = fxList2;
        }
    }
byKind:
    {
        const uint32_t kind = as<Fx>(call.reg(s1))->kind;
        const uint32_t v0Value3 = kind - 0x9;
        v0Value4 = wide(v0Value3) < 0x2ull;
        const uint32_t nextId4 = as<ParticleMoveFrame>(call.sp())->nextId;
        call.leave(v0, v0Value4);
        call.leave(v1, nextId4);
        call.leave(s0, kind);
    }
    if (wide(v0Value4) != 0)
        goto nextId;
    call.leave(v0, kCountdownKind);
    if (call.reg64(s0) != call.reg64(v0))
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s1))->startDelay)));
        goto delay;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s1))->lifetime)));
    call.leave(v1, as<Fx>(call.reg(s1))->lifetime);
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
        goto countDown;
    call.leave(v0, as<ParticleMoveFrame>(call.sp())->effectId);
    call.leave(a2, 0xc);
    if (call.reg64(v0) == call.reg64(a3))
        goto next;
    call.leave(t0, 0x740000);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a2)));
    {
        const uint32_t a0Value = sym::fxList.address; // fxList
        const uint32_t v0Value5 = call.reg(a1) + a0Value;
        fxList3 = element<&GameBss::fxList>(v0Value5);
        const uint32_t v0Value6 = a0Value + call.reg(a1);
        call.leave(v0, v0Value6);
        call.leave(v1, fxList3);
        call.leave(a0, a0Value);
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
                const uint32_t a0Value2 = call.reg(a0) + 8;
                const uint32_t v0Value7 = call.reg(a1) + a0Value2;
                const uint32_t fxList4 = element<&GameBss::fxList>(v0Value7);
                const uint32_t v1Value = call.reg(v1) + a0Value2;
                element<&GameBss::fxList>(v1Value) = fxList4;
                call.leave(v0, v0Value7);
                call.leave(v1, v1Value);
                call.leave(a0, a0Value2);
                call.leave(a1, fxList4);
            }
            goto freeCountdown;
        }
    }
unlinkFirst:
    call.leave(v1, element<&GameBss::fxList>(call.reg(v0) + 0x8));
    sdata->fxActiveTop = call.reg(v1);
freeCountdown:
    call.leave(v1, as<ParticleMoveFrame>(call.sp())->effectId);
    call.leave(t1, 0xc);
    call.leave(t0, call.reg(t0) + 0x2f80);
    call.leave(t2, 0xffffffff);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), 0xcu));
    {
        const uint32_t v0Value8 = call.reg(t0) + 8;
        const uint32_t a2Value = call.reg(a1) + v0Value8;
        fxList5 = element<&GameBss::fxList>(a2Value);
        call.leave(v0, v0Value8);
        call.leave(v1, fxList5);
        call.leave(a2, a2Value);
    }
    {
        const bool c = wide(fxList5) != 0xffffffffffffffffull;
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxList5, 0xcu));
        if (c)
            goto linkNext;
    }
    call.leave(a3, call.reg(t0) + 4);
    goto pushInactive;
countDown:
    {
        const uint32_t fieldsLastFrame = as<ParticleMoveFrame>(call.sp())->fieldsLastFrame;
        const uint32_t lifetime2 = call.reg(v1) - fieldsLastFrame;
        as<Fx>(call.reg(s1))->lifetime = lifetime2;
        call.leave(v0, lifetime2);
        call.leave(a0, fieldsLastFrame);
    }
    goto next;
delay:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    call.leave(v1, as<Fx>(call.reg(s1))->startDelay);
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.reg(v1) - 0x1);
        as<Fx>(call.reg(s1))->startDelay = call.reg(v0);
        goto next;
    }
age:
    {
        f[0] = as<Fx>(call.reg(s1))->fadeStep;
        f[1] = as<Fx>(call.reg(s1))->fade;
        f[0] = bozo::fmul(ctx, f[0], f[22]);
        const uint32_t flags = as<Fx>(call.reg(s1))->flags;
        v0Value10 = wide(flags) & 0x100ull;
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        as<Fx>(call.reg(s1))->fade = f[1];
        call.leave64(v0, v0Value10);
    }
    if (v0Value10 != 0)
    {
        call.move(a0, s1);
        if (call.callGuest(8, kEmitterMove, kParticles)) return;
    }
particles:
    call.leave(v0, as<Fx>(call.reg(s1))->count);
    call.leave(fp, call.reg(s1) + 0x2940);
    call.leave(s4, as<Fx>(call.reg(s1))->positions);
    call.leave(a3, call.reg(s1) + 0x2b40);
    call.leave(s3, as<Fx>(call.reg(s1))->velocities);
    call.leave(t0, 0);
    call.leave(s7, call.reg(s1) + 0x2dc0);
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto emit;
    {
        f[24] = 0;
        as<ParticleMoveFrame>(call.sp())->particlesLeft = call.reg(v0);
        f[23] = 0x3f800000u;
        call.leave(at, 0x3f800000);
        call.leave(a2, 0);
        call.leave(s5, 0);
    }
particle:
    // type: s3 FVector
    // type: s4 FVector
    // type: fp FxParticleAge
    {
        const uint32_t ticks = as<FxParticleAge>(call.reg(fp))->ticks;
        const uint32_t fieldsLastFrame2 = as<ParticleMoveFrame>(call.sp())->fieldsLastFrame;
        const uint64_t lifetime = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s1))->lifetime));
        const uint32_t v1Value2 = ticks + fieldsLastFrame2;
        v0Value11 = static_cast<int64_t>(wide(v1Value2)) < static_cast<int64_t>(lifetime);
        call.leave(v1, v1Value2);
        call.leave(a0, fieldsLastFrame2);
    }
    {
        const bool c = wide(v0Value11) == 0;
        call.leave(v0, call.reg(a2) + call.reg(fp));
        if (c)
            goto dies;
    }
    // type: v0 FxParticleAge
    {
        const uint32_t fVector = call.reg(s5) + call.reg(s3);
        // type: fVector FVector
        as<FxParticleAge>(call.reg(v0))->ticks = call.reg(v1);
        const uint64_t v1Value3 = call.reg64(v1) & 0xffffull;
        {
            const uint32_t f0Value = static_cast<uint32_t>(v1Value3);
            const uint32_t asFloat = bozo::ps2f::fromInt(f0Value);
            as<FVector>(fVector)->w = std::bit_cast<float>(static_cast<uint32_t>(asFloat));
            drag = as<Fx>(call.reg(s7) - 0x2dc0)->drag;
            f[0] = asFloat;
            f[3] = drag;
        }
        call.leave64(v1, v1Value3);
        call.leave(a0, fVector);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[24], drag));
    call.move(s2, s5);
    if (!bozo::fcond(ctx))
        goto noDrag;
    {
        const uint32_t motionFlags = as<Fx>(call.reg(s7) - 0x2dc0)->motionFlags;
        v0Value12 = wide(motionFlags) & 0x30ull;
        f[4] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->x);
        call.leave64(v0, v0Value12);
        call.leave(s6, motionFlags);
    }
    if (v0Value12 != 0)
    {
        {
            const uint32_t f0Value2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->y);
            const uint32_t product = bozo::fmul(ctx, f[4], f[4]);
            const uint32_t f1Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->z);
            const uint32_t product2 = bozo::fmul(ctx, f0Value2, f0Value2);
            const uint32_t product3 = bozo::fmul(ctx, f1Value, f1Value);
            const uint32_t sum = bozo::fadd(ctx, product, product2);
            const uint32_t sum2 = bozo::fadd(ctx, sum, product3);
            const uint32_t root = bozo::fsqrt(ctx, sum2);
            bozo::fcompare(ctx, bozo::ps2f::eq(root, root));
            f[0] = root;
            f[1] = product3;
            f[2] = sum;
            f[12] = sum2;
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
        f[3] = as<Fx>(call.reg(s7) - 0x2dc0)->drag;
        call.leave(s6, as<Fx>(call.reg(s7) - 0x2dc0)->motionFlags);
        f[4] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->x);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
    }
    else
    {
    speedSquared:
        {
             // type: s3 FVector
            const uint32_t f0Value3 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->y);
            const uint32_t product4 = bozo::fmul(ctx, f[4], f[4]);
            const uint32_t f1Value2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->z);
            const uint32_t product5 = bozo::fmul(ctx, f0Value3, f0Value3);
            const uint32_t product6 = bozo::fmul(ctx, f1Value2, f1Value2);
            const uint32_t sum3 = bozo::fadd(ctx, product4, product5);
            const uint32_t sum4 = bozo::fadd(ctx, sum3, product6);
            f[0] = sum4;
            f[1] = product6;
            f[2] = sum3;
        }
    }
dragFactor:
    f[0] = bozo::fmul(ctx, f[0], f[3]);
dragClamp:
    {
        {
            const uint32_t one = 0x3f800000u;
            half = 0x3f000000u;
            const uint32_t product7 = bozo::fmul(ctx, f[0], f[22]);
            const uint32_t sum5 = bozo::fadd(ctx, product7, one);
            const uint32_t quotient = bozo::fdiv(ctx, one, sum5);
            f[0] = sum5;
            f[1] = half;
            f[3] = quotient;
            f[5] = one;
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
        const uint32_t fxParticleAge = call.reg(a2) + call.reg(fp);
        // type: fxParticleAge FxParticleAge
        const uint32_t dragRampAge = as<Fx>(call.reg(s7) - 0x2dc0)->dragRampAge;
        const uint32_t ticks2 = as<FxParticleAge>(fxParticleAge)->ticks;
        v1Value4 = static_cast<int64_t>(wide(ticks2)) < static_cast<int64_t>(wide(dragRampAge));
        fVector4 = call.reg(s5) + call.reg(s3);
        call.leave(v0, fVector4);
        call.leave(v1, v1Value4);
        call.leave(a0, dragRampAge);
    }
    // type: v0 FVector
    if (wide(v1Value4) != 0)
    {
        {
            const uint32_t dragRampInverse = as<Fx>(call.reg(s7) - 0x2dc0)->dragRampInverse;
            const uint32_t f0Value4 = std::bit_cast<uint32_t>(as<FVector>(fVector4)->w);
            const uint32_t difference = bozo::fsub(ctx, f[3], f[5]);
            const uint32_t product8 = bozo::fmul(ctx, f0Value4, dragRampInverse);
            const uint32_t product9 = bozo::fmul(ctx, difference, product8);
            const uint32_t sum6 = bozo::fadd(ctx, product9, f[5]);
            f[0] = product8;
            f[1] = product9;
            f[2] = dragRampInverse;
            f[3] = sum6;
        }
    }
dragApply:
    f[1] = bozo::fmul(ctx, f[4], f[3]);
    call.leave(v0, call.reg(s5) + call.reg(s3));
    {
         // type: v0 FVector
        as<FVector>(call.reg(v0))->x = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
        const uint32_t f0Value5 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->y);
        const uint32_t product10 = bozo::fmul(ctx, f0Value5, f[3]);
        as<FVector>(call.reg(v0))->y = std::bit_cast<float>(static_cast<uint32_t>(product10));
        const uint32_t f1Value3 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->z);
        const uint32_t product11 = bozo::fmul(ctx, f1Value3, f[3]);
        as<FVector>(call.reg(v0))->z = std::bit_cast<float>(static_cast<uint32_t>(product11));
        f[0] = product10;
        f[1] = product11;
    }
    goto move;
noDrag:
    // type: a0 FVector
    // type: s3 FVector
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->x);
    call.leave(s6, as<Fx>(call.reg(s7) - 0x2dc0)->motionFlags);
    as<FVector>(call.reg(a0))->x = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->y);
    as<FVector>(call.reg(a0))->y = std::bit_cast<float>(static_cast<uint32_t>(f[1]));
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s3))->z);
    as<FVector>(call.reg(a0))->z = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
move:
    call.leave(a0, as<Fx>(call.reg(s7) - 0x2dc0)->wind);
    // type: a0 FVector
    call.leave(v0, call.reg(s5) + call.reg(s3));
    // type: v0 FVector
    if (call.reg64(a0) != 0)
    {
        f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(a0))->x);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
        call.leave(v1, call.reg(s5) + call.reg(s4));
        {
             // type: v1 FVector
            const uint32_t f1Value4 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->x);
            const uint32_t sum7 = bozo::fadd(ctx, f[0], f[2]);
            const uint32_t product12 = bozo::fmul(ctx, sum7, f[22]);
            const uint32_t sum8 = bozo::fadd(ctx, f1Value4, product12);
            as<FVector>(call.reg(v1))->x = std::bit_cast<float>(static_cast<uint32_t>(sum8));
            const uint32_t f2Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(a0))->y);
            const uint32_t f0Value6 = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
            const uint32_t f1Value5 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->y);
            const uint32_t sum9 = bozo::fadd(ctx, f0Value6, f2Value);
            const uint32_t product13 = bozo::fmul(ctx, sum9, f[22]);
            const uint32_t sum10 = bozo::fadd(ctx, f1Value5, product13);
            as<FVector>(call.reg(v1))->y = std::bit_cast<float>(static_cast<uint32_t>(sum10));
            const uint32_t f0Value7 = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
            const uint32_t f2Value2 = std::bit_cast<uint32_t>(as<FVector>(call.reg(a0))->z);
            const uint32_t f1Value6 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->z);
            const uint32_t sum11 = bozo::fadd(ctx, f0Value7, f2Value2);
            f[0] = sum11;
            f[1] = f1Value6;
            f[2] = f2Value2;
        }
    }
    else
    {
    noWind:
        // type: v0 FVector
        // type: s4 FVector
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->x);
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
        call.leave(v1, call.reg(s5) + call.reg(s4));
        {
             // type: v1 FVector
            const uint32_t product14 = bozo::fmul(ctx, f[0], f[22]);
            const uint32_t sum12 = bozo::fadd(ctx, f[1], product14);
            as<FVector>(call.reg(v1))->x = std::bit_cast<float>(static_cast<uint32_t>(sum12));
            const uint32_t f0Value8 = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
            const uint32_t f1Value7 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->y);
            const uint32_t product15 = bozo::fmul(ctx, f0Value8, f[22]);
            const uint32_t sum13 = bozo::fadd(ctx, f1Value7, product15);
            as<FVector>(call.reg(v1))->y = std::bit_cast<float>(static_cast<uint32_t>(sum13));
            const uint32_t f0Value9 = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
            const uint32_t f1Value8 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->z);
            f[0] = f0Value9;
            f[1] = f1Value8;
        }
    }
moveZ:
    // type: v1 FVector
    {
        {
            const uint32_t product16 = bozo::fmul(ctx, f[0], f[22]);
            const uint32_t sum14 = bozo::fadd(ctx, f[1], product16);
            as<FVector>(call.reg(v1))->z = std::bit_cast<float>(static_cast<uint32_t>(sum14));
        }
        const uint32_t fVector2 = call.reg(s5) + call.reg(s3);
        {
             // type: fVector2 FVector
            const uint32_t gravity = as<Fx>(call.reg(s7) - 0x2dc0)->gravity;
            const uint32_t f1Value9 = std::bit_cast<uint32_t>(as<FVector>(fVector2)->z);
            v0Value14 = call.reg64(s6) & 0xfull;
            const uint32_t sum15 = bozo::fadd(ctx, f1Value9, gravity);
            as<FVector>(fVector2)->z = std::bit_cast<float>(static_cast<uint32_t>(sum15));
            f[0] = gravity;
            f[1] = sum15;
        }
        call.leave64(v0, v0Value14);
        call.leave(s0, fVector2);
    }
    if (v0Value14 == 0)
        goto box;
    call.leave(s2, call.reg(s2) + call.reg(s4));
    // type: s2 FVector
    f[20] = as<Fx>(call.reg(s7) - 0x2dc0)->floor;
    f[21] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->z);
    bozo::fcompare(ctx, bozo::ps2f::le(f[21], f[20]));
    call.leave64(v0, call.reg64(s6) & 0x4ull);
    if (!bozo::fcond(ctx))
        goto box;
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, as<Fx>(call.reg(s1))->count);
        goto drop;
    }
    {
        const uint32_t product17 = bozo::fmul(ctx, f[1], f[22]);
        const uint32_t cminus1eminus05 = call.read<uint32_t>(0x4fa6e8); // -1e-05f
        bozo::fcompare(ctx, bozo::ps2f::lt(product17, cminus1eminus05));
        f[0] = cminus1eminus05;
        f[1] = product17;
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
            const uint64_t seed = call.reg64(v0) + 0x3039ull;
            const uint64_t v1Value5 = seed >> 9;
            const uint64_t v1Value6 = v1Value5 & 0x7fffffull;
            f[7] = as<Fx>(call.reg(s7) - 0x2dc0)->bounceMin;
            const uint64_t v1Value7 = v1Value6 | 0x3f800000ull;
            f[0] = as<Fx>(call.reg(s7) - 0x2dc0)->bounceMax;
            const uint64_t v1Value8 = v1Value7 << 32;
            const uint64_t v1Value9 = static_cast<uint64_t>(static_cast<int64_t>(v1Value8) >> 32);
            {
                const uint32_t difference2 = bozo::fsub(ctx, f[21], f[20]);
                const uint32_t f2Value3 = static_cast<uint32_t>(v1Value9);
                const uint32_t difference3 = bozo::fsub(ctx, f[0], f[7]);
                const uint32_t f1Value10 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
                const uint32_t difference4 = bozo::fsub(ctx, f2Value3, f[23]);
                f5Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
                const uint32_t quotient2 = bozo::fdiv(ctx, difference2, f1Value10);
                f4Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->x);
                f6Value = std::bit_cast<uint32_t>(as<FVector>(call.reg(s2))->y);
                f[0] = difference3;
                f[2] = difference4;
                f[3] = quotient2;
            }
            const uint64_t v1Value10 = call.reg64(s6) & 0xcull;
            {
                const uint32_t product18 = bozo::fmul(ctx, f[0], f[2]);
                sdata->seed = seed;
                const uint32_t sum16 = bozo::fadd(ctx, f[7], product18);
                const uint32_t difference5 = bozo::fsub(ctx, f[23], sum16);
                const uint32_t sum17 = bozo::fadd(ctx, sum16, f[23]);
                const uint32_t f2Value4 = sum16 ^ 0x80000000;
                const uint32_t product19 = bozo::fmul(ctx, f[3], difference5);
                const uint32_t product20 = bozo::fmul(ctx, f[3], sum17);
                const uint32_t product21 = bozo::fmul(ctx, f5Value, product19);
                const uint32_t difference6 = bozo::fsub(ctx, f4Value, product21);
                as<FVector>(call.reg(s2))->x = std::bit_cast<float>(static_cast<uint32_t>(difference6));
                const uint32_t f0Value10 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
                const uint32_t product22 = bozo::fmul(ctx, f0Value10, product19);
                const uint32_t difference7 = bozo::fsub(ctx, f6Value, product22);
                as<FVector>(call.reg(s2))->y = std::bit_cast<float>(static_cast<uint32_t>(difference7));
                const uint32_t f0Value11 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
                const uint32_t product23 = bozo::fmul(ctx, f0Value11, product20);
                const uint32_t difference8 = bozo::fsub(ctx, f[21], product23);
                as<FVector>(call.reg(s2))->z = std::bit_cast<float>(static_cast<uint32_t>(difference8));
                const uint32_t f1Value11 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->z);
                const uint32_t product24 = bozo::fmul(ctx, f1Value11, f2Value4);
                as<FVector>(call.reg(s0))->z = std::bit_cast<float>(static_cast<uint32_t>(product24));
                f[0] = difference8;
                f[1] = product24;
                f[2] = f2Value4;
                f[3] = product20;
                f[4] = difference6;
                f[5] = product21;
                f[6] = difference7;
                f[7] = sum16;
            }
            call.leave64(v0, seed);
            call.leave64(v1, v1Value10);
            call.leave64(a0, 0x7fffffull);
            call.leave(a1, 0x3f800000);
        }
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA2)), &call.ctx->r[a2]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedA3)), &call.ctx->r[a3]);
        tmb::decomp::lifted::ld128(call, (call.sp() + offsetof(ParticleMoveFrame, savedT0)), &call.ctx->r[t0]);
        if (call.reg64(v1) != 0)
        {
            f[7] = call.read<uint32_t>(0x4fa6ec); // 0.98f
        }
    friction:
        {
             // type: s0 FVector
            const uint32_t f0Value12 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->x);
            const uint32_t f1Value12 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s0))->y);
            const uint32_t product25 = bozo::fmul(ctx, f0Value12, f[7]);
            const uint32_t product26 = bozo::fmul(ctx, f1Value12, f[7]);
            as<FVector>(call.reg(s0))->x = std::bit_cast<float>(static_cast<uint32_t>(product25));
            as<FVector>(call.reg(s0))->y = std::bit_cast<float>(static_cast<uint32_t>(product26));
            f[0] = product25;
            f[1] = product26;
        }
        goto box;
    }
stop:
    // type: s0 FVector
    as<FVector>(call.reg(s0))->z = std::bit_cast<float>(static_cast<uint32_t>(0));
    goto box;
dies:
    call.leave(v0, as<Fx>(call.reg(s1))->count);
drop:
    {
        const uint32_t s5Value = call.reg(s5) - 0x10;
        const uint32_t a2Value2 = call.reg(a2) - 0x2;
        const uint32_t t0Value = call.reg(t0) - 0x1;
        const uint32_t count = call.reg(v0) - 0x1;
        as<Fx>(call.reg(s1))->count = count;
        call.leave(v0, count);
        call.leave(a2, a2Value2);
        call.leave(t0, t0Value);
        call.leave(s5, s5Value);
    }
    goto nextParticle;
box:
    call.leave(v0, as<ParticleMoveFrame>(call.sp())->boxEmpty);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.reg(s5) + call.reg(s4));
        if (!c)
        {
            // type: v0 FVector
            as<ParticleMoveFrame>(call.sp())->boxEmpty = 0;
            f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
            as<ParticleMoveFrame>(call.sp())->boxMinX = f[0];
            as<ParticleMoveFrame>(call.sp())->boxMaxX = f[0];
            f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
            as<ParticleMoveFrame>(call.sp())->boxMinY = f[1];
            as<ParticleMoveFrame>(call.sp())->boxMaxY = f[1];
            f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
            as<ParticleMoveFrame>(call.sp())->largestSize = 0;
            as<ParticleMoveFrame>(call.sp())->boxMinZ = f[0];
            as<ParticleMoveFrame>(call.sp())->boxMaxZ = f[0];
            goto size;
        }
    }
boxMinX:
    // type: v0 FVector
    f[0] = as<ParticleMoveFrame>(call.sp())->boxMinX;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMinX = f[1];
    }
boxMinY:
    // type: v0 FVector
    f[0] = as<ParticleMoveFrame>(call.sp())->boxMinY;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMinY = f[1];
    }
boxMinZ:
    // type: v0 FVector
    f[0] = as<ParticleMoveFrame>(call.sp())->boxMinZ;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMinZ = f[1];
    }
boxMaxX:
    // type: v0 FVector
    f[0] = as<ParticleMoveFrame>(call.sp())->boxMaxX;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->x);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMaxX = f[1];
    }
boxMaxY:
    // type: v0 FVector
    f[0] = as<ParticleMoveFrame>(call.sp())->boxMaxY;
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->y);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMaxY = f[1];
    }
boxMaxZ:
    // type: v0 FVector
    f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->z);
    f[0] = as<ParticleMoveFrame>(call.sp())->boxMaxZ;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        as<ParticleMoveFrame>(call.sp())->boxMaxZ = f[1];
    }
size:
    f[4] = as<Fx>(call.reg(s1))->growRate;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[4], f[24]));
    call.leave(s0, as<Fx>(call.reg(s1))->kind);
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, kArcKind);
        call.leave(v1, call.reg(a2) + call.reg(fp));
        // type: v1 FxParticleAge
        if (call.reg64(s0) == call.reg64(v0))
            goto sizeRandom;
        {
            growAge = static_cast<uint64_t>(static_cast<int16_t>(as<Fx>(call.reg(s1))->growAge));
            const uint32_t ticks3 = as<FxParticleAge>(call.reg(v1))->ticks;
            v0Value17 = static_cast<int64_t>(wide(ticks3)) < static_cast<int64_t>(growAge);
            call.leave64(a0, growAge);
        }
        {
            const bool c = wide(v0Value17) == 0;
            call.leave(v0, call.reg(s5) + call.reg(s3));
            if (!c)
            {
                // type: v0 FVector
                f[0] = static_cast<uint32_t>(growAge);
                f[0] = bozo::ps2f::fromInt(f[0]);
                f[2] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->w);
                call.leave(v1, call.reg(s5) + call.reg(s4));
                {
                     // type: v1 FVector
                    const uint32_t growBase = as<Fx>(call.reg(s1))->growBase;
                    const uint32_t quotient3 = bozo::fdiv(ctx, f[2], f[0]);
                    const uint32_t f1Value13 = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->w);
                    const uint32_t difference9 = bozo::fsub(ctx, f[4], growBase);
                    const uint32_t product27 = bozo::fmul(ctx, difference9, quotient3);
                    const uint32_t sum18 = bozo::fadd(ctx, f1Value13, product27);
                    const uint32_t sum19 = bozo::fadd(ctx, sum18, growBase);
                    as<FVector>(call.reg(v1))->w = std::bit_cast<float>(static_cast<uint32_t>(sum19));
                    f[0] = product27;
                    f[1] = sum19;
                    f[2] = quotient3;
                    f[3] = growBase;
                }
                goto largest;
            }
        }
    sizeGrow:
        // type: s4 FVector
        f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->w);
        call.leave(v0, call.reg(s5) + call.reg(s4));
        // type: v0 FVector
        f[0] = bozo::fadd(ctx, f[0], f[4]);
        goto sizeStore;
    }
sizeRandom:
    f[20] = as<Fx>(call.reg(s1))->randomSizeMax;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[24], f[20]));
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
            const uint64_t seed2 = call.reg64(v0) + 0x3039ull;
            const uint64_t v1Value11 = seed2 >> 9;
            const uint64_t v1Value12 = v1Value11 & 0x7fffffull;
            f[2] = as<Fx>(call.reg(s1))->randomSizeMin;
            const uint64_t v1Value13 = v1Value12 | 0x3f800000ull;
            const uint32_t fVector3 = call.reg(s5) + call.reg(s4);
            // type: fVector3 FVector
            const uint64_t v1Value14 = v1Value13 << 32;
            const uint64_t v1Value15 = static_cast<uint64_t>(static_cast<int64_t>(v1Value14) >> 32);
            {
                const uint32_t difference10 = bozo::fsub(ctx, f[20], f[2]);
                const uint32_t f1Value14 = static_cast<uint32_t>(v1Value15);
                sdata->seed = seed2;
                const uint32_t difference11 = bozo::fsub(ctx, f1Value14, f[23]);
                const uint32_t product28 = bozo::fmul(ctx, difference10, difference11);
                const uint32_t sum20 = bozo::fadd(ctx, product28, f[2]);
                as<FVector>(fVector3)->w = std::bit_cast<float>(static_cast<uint32_t>(sum20));
                f[0] = sum20;
                f[1] = difference11;
            }
            call.leave64(v0, seed2);
            call.leave64(v1, v1Value15);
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
    f[0] = std::bit_cast<uint32_t>(as<FVector>(call.reg(s4))->w);
    call.leave(v0, call.reg(s5) + call.reg(s4));
    // type: v0 FVector
sizeStore:
    // type: v0 FVector
    as<FVector>(call.reg(v0))->w = std::bit_cast<float>(static_cast<uint32_t>(f[0]));
largest:
    call.leave(v0, call.reg64(s0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint8_t>(call.reg(a3)));
    }
    else
    {
        call.leave(v0, call.reg(s5) + call.reg(s4));
        // type: v0 FVector
        f[0] = as<ParticleMoveFrame>(call.sp())->largestSize;
        f[1] = std::bit_cast<uint32_t>(as<FVector>(call.reg(v0))->w);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
        {
            as<ParticleMoveFrame>(call.sp())->largestSize = f[1];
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
        const uint32_t s4Value = call.reg(s4) + 0x10;
        const uint32_t s3Value = call.reg(s3) + 0x10;
        const uint32_t fpValue = call.reg(fp) + 2;
        particlesLeft2 = particlesLeft - 0x1;
        const uint32_t a3Value = call.reg(a3) + 1;
        as<ParticleMoveFrame>(call.sp())->particlesLeft = particlesLeft2;
        call.leave(v1, particlesLeft2);
        call.leave(a3, a3Value);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
        call.leave(fp, fpValue);
    }
    if (wide(particlesLeft2) != 0)
    {
        if (call.checkpoint(32, kParticle)) return;
        goto particle;
    }
emit:
    {
        const uint32_t flags2 = as<Fx>(call.reg(s1))->flags;
        v0Value19 = wide(flags2) & 0x8ull;
        call.leave(v1, flags2);
    }
    {
        const bool c = v0Value19 == 0;
        call.leave(v0, 0x10000);
        if (c)
            goto emitted;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    call.leave(s0, call.sp() + offsetof(ParticleMoveFrame, boxMaxX));
    if (call.reg64(v0) != 0)
    {
        call.move(a0, s1);
        call.move(a1, s1);
        call.move(a2, sp);
        call.move(a3, s0);
        if (call.callGuest(8, kParticleSpawnFrom, kSpawned)) return;
    spawned:
        call.leave(v0, as<Fx>(call.reg(s1))->companionType);
    }
    else
    {
    noSpawn:
        call.leave(v0, as<Fx>(call.reg(s1))->companionType);
    }
companion:
    call.move(a3, s0);
    if (call.reg64(v0) != 0)
    {
        call.leave(a0, as<Fx>(call.reg(s1))->parent);
        call.move(a1, s1);
        call.move(a2, sp);
        if (call.callGuest(8, kParticleSpawnFrom, kCompanionSpawned)) return;
    companionSpawned:
        call.leave(v0, as<Fx>(call.reg(s1))->count);
        goto bounds;
    }
emitNew:
    call.move(a2, s0);
    call.move(a0, s1);
    call.move(a1, sp);
    if (call.callGuest(8, kParticleEmit, kEmitted)) return;
emitted:
    call.leave(v0, as<Fx>(call.reg(s1))->count);
bounds:
    f[4] = as<ParticleMoveFrame>(call.sp())->boxMaxX;
    if (static_cast<int64_t>(call.reg64(v0)) > 0)
    {
        {
            boxMaxY2 = as<ParticleMoveFrame>(call.sp())->boxMaxY;
            const uint32_t boxMinX2 = as<ParticleMoveFrame>(call.sp())->boxMinX;
            boxMinY2 = as<ParticleMoveFrame>(call.sp())->boxMinY;
            const uint32_t difference12 = bozo::fsub(ctx, f[4], boxMinX2);
            boxMaxZ2 = as<ParticleMoveFrame>(call.sp())->boxMaxZ;
            const uint32_t difference13 = bozo::fsub(ctx, boxMaxY2, boxMinY2);
            boxMinZ2 = as<ParticleMoveFrame>(call.sp())->boxMinZ;
            const uint32_t sum21 = bozo::fadd(ctx, f[4], boxMinX2);
            f[1] = difference12;
            f[2] = difference13;
            f[4] = sum21;
            f[7] = boxMinZ2;
            f[8] = boxMinY2;
        }
        call.leave(at, 0x3f000000); // 0.5f
        {
            const uint32_t half2 = 0x3f000000u;
            as<ParticleMoveFrame>(call.sp())->boxMaxX = f[1];
            const uint32_t difference14 = bozo::fsub(ctx, boxMaxZ2, boxMinZ2);
            as<ParticleMoveFrame>(call.sp())->boxMaxY = f[2];
            const uint32_t product29 = bozo::fmul(ctx, f[1], f[1]);
            const uint32_t product30 = bozo::fmul(ctx, f[2], f[2]);
            const uint32_t product31 = bozo::fmul(ctx, difference14, difference14);
            as<ParticleMoveFrame>(call.sp())->boxMaxZ = difference14;
            const uint32_t sum22 = bozo::fadd(ctx, boxMaxY2, boxMinY2);
            const uint32_t sum23 = bozo::fadd(ctx, product29, product30);
            const uint32_t sum24 = bozo::fadd(ctx, boxMaxZ2, boxMinZ2);
            const uint32_t product32 = bozo::fmul(ctx, f[4], half2);
            const uint32_t sum25 = bozo::fadd(ctx, sum23, product31);
            const uint32_t product33 = bozo::fmul(ctx, sum22, half2);
            const uint32_t product34 = bozo::fmul(ctx, sum24, half2);
            as<Fx>(call.reg(s1))->centerX = product32;
            const uint32_t root2 = bozo::fsqrt(ctx, sum25);
            as<Fx>(call.reg(s1))->centerY = product33;
            bozo::fcompare(ctx, bozo::ps2f::eq(root2, root2));
            as<Fx>(call.reg(s1))->centerZ = product34;
            f[0] = difference14;
            f[1] = sum23;
            f[2] = root2;
            f[3] = product34;
            f[4] = product32;
            f[5] = product33;
            f[6] = product31;
            f[12] = sum25;
            f[20] = half2;
        }
        if (!bozo::fcond(ctx))
        {
             if (call.callGuest(8, kSqrtf, kExtent)) return;
        extent:
            f[2] = f[0];
        }
    radius:
        f[0] = as<ParticleMoveFrame>(call.sp())->largestSize;
        f[2] = bozo::fmul(ctx, f[2], f[20]);
        call.leave(at, 0x3f400000); // 0.75f
        {
            const uint32_t c0_75 = 0x3f400000u;
            const uint32_t product35 = bozo::fmul(ctx, f[0], c0_75);
            const uint32_t sum26 = bozo::fadd(ctx, f[2], product35);
            as<Fx>(call.reg(s1))->radius = sum26;
            f[0] = product35;
            f[1] = c0_75;
            f[2] = sum26;
        }
    }
light:
    {
        const uint32_t lightFlags = as<Fx>(call.reg(s1))->lightFlags;
        v0Value20 = wide(lightFlags) & 0x3000000ull;
        call.leave(v1, lightFlags);
    }
    {
        const bool c = v0Value20 == 0;
        call.leave(v0, 0x4000000);
        if (c)
            goto empty;
    }
    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
    if (call.reg64(v0) == 0)
    {
        f[2] = as<Fx>(call.reg(s1))->fade;
        goto fade;
    }
    f[1] = as<Fx>(call.reg(s1))->fade;
    f[0] = as<Fx>(call.reg(s1))->lightTurnAge;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        const uint64_t lightFlags2 = call.reg64(v1) & 0xfffffffffbffffffull;
        as<Fx>(call.reg(s1))->lightFlags = static_cast<uint32_t>(lightFlags2);
        call.leave64(v0, lightFlags2);
    }
flicker:
     if (call.callGuest(8, kRand, kFlickerDrawn)) return;
flickerDrawn:
    {
        const uint64_t v0Value23 = call.reg64(v0) & 0xffull;
        v0Value24 = static_cast<int64_t>(v0Value23) < 128;
        f[4] = as<Fx>(call.reg(s1))->lightRange;
        call.leave(v0, v0Value24);
    }
    if (wide(v0Value24) != 0)
    {
        f[0] = as<Fx>(call.reg(s1))->lightMin;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
        if (!bozo::fcond(ctx))
        {
            f[1] = as<Fx>(call.reg(s1))->lightRiseRate;
            goto flickerDown;
        }
        f[0] = as<Fx>(call.reg(s1))->lightRiseRate;
    }
    else
    {
    flickerUp:
        f[0] = as<Fx>(call.reg(s1))->lightRiseRate;
    }
flickerUpClamp:
    {
        const uint32_t lightMax = as<Fx>(call.reg(s1))->lightMax;
        const uint32_t sum27 = bozo::fadd(ctx, f[4], f[0]);
        bozo::fcompare(ctx, bozo::ps2f::lt(lightMax, sum27));
        as<Fx>(call.reg(s1))->lightRange = sum27;
        f[0] = sum27;
        f[3] = lightMax;
    }
    if (!bozo::fcond(ctx))
        goto flickerStore;
    f[4] = f[3];
    as<Fx>(call.reg(s1))->lightRange = f[3];
    goto lightOut;
flickerDown:
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[4]));
    if (!bozo::fcond(ctx))
        goto lightOut;
    f[0] = bozo::fsub(ctx, f[4], f[1]);
    f[4] = f[0];
    as<Fx>(call.reg(s1))->lightRange = f[0];
    goto lightOut;
fade:
    f[0] = as<Fx>(call.reg(s1))->lightTurnAge;
    bozo::fcompare(ctx, bozo::ps2f::le(f[2], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[2], f[0]);
    }
    else
    {
        {
            const uint32_t lightRiseRate = as<Fx>(call.reg(s1))->lightRiseRate;
            const uint32_t lightMin = as<Fx>(call.reg(s1))->lightMin;
            const uint32_t product36 = bozo::fmul(ctx, lightRiseRate, f[2]);
            const uint32_t sum28 = bozo::fadd(ctx, lightMin, product36);
            as<Fx>(call.reg(s1))->lightRange = sum28;
            f[0] = product36;
            f[1] = sum28;
            f[4] = sum28;
        }
        goto lightOut;
    }
fadeOut:
    {
        const uint32_t lightFallRate = as<Fx>(call.reg(s1))->lightFallRate;
        const uint32_t lightMax2 = as<Fx>(call.reg(s1))->lightMax;
        const uint32_t product37 = bozo::fmul(ctx, lightFallRate, f[0]);
        const uint32_t sum29 = bozo::fadd(ctx, lightMax2, product37);
        as<Fx>(call.reg(s1))->lightRange = sum29;
        f[1] = product37;
        f[2] = sum29;
        f[4] = sum29;
    }
    goto lightOut;
flickerStore:
    f[4] = f[0];
lightOut:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(f[4], 0u));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<Fx>(call.reg(s1))->count);
        goto emptyCheck;
    }
    call.leave(a0, as<Fx>(call.reg(s1))->light);
    as<Fx>(call.reg(s1))->lightFlags = 0;
    if (call.reg64(a0) != 0)
    {
         if (call.callGuest(8, kPlightDestroy, kLightDestroyed)) return;
    lightDestroyed:
        as<Fx>(call.reg(s1))->light = 0;
    }
empty:
    call.leave(v0, as<Fx>(call.reg(s1))->count);
emptyCheck:
    call.leave(v1, as<ParticleMoveFrame>(call.sp())->nextId);
    if (call.reg64(v0) != 0)
        goto nextId;
    {
        const uint32_t flags3 = as<Fx>(call.reg(s1))->flags;
        v0Value25 = wide(flags3) & 0x8ull;
    }
    {
        const bool c = v0Value25 != 0;
        call.leave(v0, 0xffffffff);
        if (c)
            goto nextTest;
    }
    call.leave(a0, as<Fx>(call.reg(s1))->light);
    as<Fx>(call.reg(s1))->lightFlags = 0;
    if (call.reg64(a0) != 0)
    {
         if (call.callGuest(8, kPlightDestroy, kFreeLightDestroyed)) return;
    freeLightDestroyed:
        as<Fx>(call.reg(s1))->light = 0;
    }
companionFlag:
    call.leave(a0, as<Fx>(call.reg(s1))->companion);
    // type: a0 Fx
    if (call.reg64(a0) == 0)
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
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(a2)));
    {
        const uint32_t a0Value5 = sym::fxList.address; // fxList
        const uint32_t v0Value27 = call.reg(a1) + a0Value5;
        fxList6 = element<&GameBss::fxList>(v0Value27);
        const uint32_t v0Value28 = a0Value5 + call.reg(a1);
        call.leave(v0, v0Value28);
        call.leave(v1, fxList6);
        call.leave(a0, a0Value5);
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
                const uint32_t a0Value6 = call.reg(a0) + 8;
                const uint32_t v0Value29 = call.reg(a1) + a0Value6;
                const uint32_t fxList7 = element<&GameBss::fxList>(v0Value29);
                const uint32_t v1Value18 = call.reg(v1) + a0Value6;
                element<&GameBss::fxList>(v1Value18) = fxList7;
                call.leave(v0, v0Value29);
                call.leave(v1, v1Value18);
                call.leave(a0, a0Value6);
                call.leave(a1, fxList7);
            }
            goto freeLink;
        }
    }
freeUnlinkFirst:
    call.leave(v1, element<&GameBss::fxList>(call.reg(v0) + 0x8));
    sdata->fxActiveTop = call.reg(v1);
freeLink:
    call.leave(v0, as<ParticleMoveFrame>(call.sp())->effectId);
    call.leave(t1, 0xc);
    call.leave(t0, call.reg(t0) + 0x2f80);
    call.leave(t2, 0xffffffff);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), 0xcu));
    {
        const uint32_t v0Value30 = call.reg(t0) + 8;
        const uint32_t a2Value3 = call.reg(a1) + v0Value30;
        fxList8 = element<&GameBss::fxList>(a2Value3);
        call.leave(v0, v0Value30);
        call.leave(v1, fxList8);
        call.leave(a2, a2Value3);
    }
    {
        const bool c = wide(fxList8) == 0xffffffffffffffffull;
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, fxList8, 0xcu));
        if (c)
            goto linkLast;
    }
linkNext:
    {
        const uint32_t a3Value2 = call.reg(t0) + 4;
        const uint32_t v0Value31 = call.reg(a1) + a3Value2;
        const uint32_t fxList9 = element<&GameBss::fxList>(v0Value31);
        const uint32_t v1Value19 = call.reg(v1) + a3Value2;
        element<&GameBss::fxList>(v1Value19) = fxList9;
        call.leave(v0, v0Value31);
        call.leave(v1, v1Value19);
        call.leave(a0, fxList9);
        call.leave(a3, a3Value2);
    }
    goto pushInactive;
linkLast:
    call.leave(a3, call.reg(t0) + 4);
pushInactive:
    call.leave(v1, sdata->fxInactiveTop);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), call.reg(t1)));
    if (call.reg64(v1) != call.reg64(t2))
    {
        const uint32_t v0Value32 = call.reg(a0) + call.reg(a3);
        const uint32_t effectId2 = as<ParticleMoveFrame>(call.sp())->effectId;
        element<&GameBss::fxList>(v0Value32) = effectId2;
    }
pushed:
    {
        element<&GameBss::fxList>(call.reg(a2)) = call.reg(v1);
        const uint32_t v0Value33 = call.reg(a1) + call.reg(a3);
        element<&GameBss::fxList>(v0Value33) = call.reg(t2);
        const uint32_t v1Value20 = call.reg(a1) + call.reg(t0);
        element<&GameBss::fxList>(v1Value20) = 0;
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
