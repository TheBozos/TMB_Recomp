// TMB decompilation: particle: the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end) and the packet builders
// written by hand.
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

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
    const int32_t value = call.read<int32_t>(0x687998u);
    call.write<int32_t>(call.arg(0) + 0x2e74u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0x2e64u, static_cast<int32_t>((call.arg(0) + 0x190cu & 0xfffffff0u)));
    call.write<int32_t>(call.arg(0) + 0x2e60u, static_cast<int32_t>((call.arg(0) + 0x1cu & 0xfffffff0u)));
    call.ret((call.arg(0) + 0x190cu & 0xfffffff0u));

    // The registers the original leaves.
    call.leave(3, 0xfffffff0u); // v1
    call.leave(5, (call.arg(0) + 0x1cu & 0xfffffff0u)); // a1
    call.leave(6, value); // a2
}

// texSpritePacketInit(_ParticleType *)
TMB_ROUTINE(0x1e12a8, "texSpritePacketInit__FP13_ParticleType", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x68799cu);
    call.write<int32_t>(call.arg(0) + 0x2e74u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0x2e64u, static_cast<int32_t>((call.arg(0) + 0x190cu & 0xfffffff0u)));
    call.write<int32_t>(call.arg(0) + 0x2e60u, static_cast<int32_t>((call.arg(0) + 0x1cu & 0xfffffff0u)));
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
    if (static_cast<int32_t>(value) == 0)
    {
        call.write<int32_t>(call.arg(0), 0);
        call.write<int32_t>(call.arg(1), -1);
        call.ret(sym::o_heap_size.address);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(6, ((arg2 & 0x1u) << 2)); // a2
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(value + 0x2e60u);
        call.write<int32_t>((((call.arg(2) & 0x1u) << 2) + sym::lensFlareIndex.address), 0);
        call.write<int32_t>(call.arg(0), static_cast<int32_t>(value2));
        call.write<int32_t>(call.arg(1), 0);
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8
    };
    constexpr uint32_t kRow = 0x1e0948;
    auto *f = call.ctx->fu;
    if (call.from != kRow)
    {
        const uint32_t type = call.arg(1);
        call.leave(t0, call.read<uint32_t>(type + 0x2d6c));
        call.leave(v0, 0x1000000);
        if (call.reg64(t0) == 0)
            return call.ret(0);
        call.leave64(v0, call.reg64(a3) | 0x1000100);
        call.leave64(v1, call.reg64(a2) | 0x6c048000);
        call.write<uint32_t>(call.reg(a0), call.reg(v0));
        call.leave(a0, call.reg(a0) + 4);
        call.leave(a1, call.read<uint32_t>(type + 0x2d68));
        call.write<uint32_t>(call.reg(a0), call.reg(v1));
        call.move(v0, t0);
        call.leave(a0, call.reg(a0) + 4);
        call.leave(v1, 2);
        call.leave(a2, call.reg(a0) + 0x40);
    }
    for (;;)
    {
        const uint32_t row = call.reg(v0), out = call.reg(a0);
        call.leave(v1, call.reg(v1) - 1);
        f[0] = call.read<uint32_t>(row);
        call.write<uint32_t>(out, f[0]);
        f[1] = call.read<uint32_t>(row + 4);
        call.write<uint32_t>(out + 4, f[1]);
        f[0] = call.read<uint32_t>(row + 8);
        call.write<uint32_t>(out + 0xc, 0);
        call.leave(v0, row + 0x10);
        call.write<uint32_t>(out + 8, f[0]);
        call.leave(a0, out + 0x10);
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kRow))
            return;
    }
    const uint32_t position = call.reg(a1), out = call.reg(a0);
    call.leave(v1, 0x1000404);
    call.leave(at, 0x3f800000);
    f[2] = 0x3f800000;
    f[0] = call.read<uint32_t>(position);
    call.write<uint32_t>(out, f[0]);
    call.write<uint32_t>(call.reg(a2), call.reg(v1));
    f[0] = call.read<uint32_t>(position + 4);
    call.write<uint32_t>(out + 4, f[0]);
    f[1] = call.read<uint32_t>(position + 8);
    call.write<uint32_t>(out + 0xc, f[2]);
    call.write<uint32_t>(out + 8, f[1]);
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
        call.move(t5, a1);
        call.leave(v0, call.read<uint32_t>(sym::colorSequenceMap));
        call.leave(v1, call.read<uint32_t>(type + 0x2e50));
        call.move(t1, a0);
        call.leave(t4, call.read<uint32_t>(type + 0x2e4c));
        call.move(t2, a2);
        call.leave(v1, call.reg(v1) << 2);
        const bool blended = !(call.reg64(t4) < 2);
        call.leave(a0, !blended);
        call.leave(t3, call.reg(v0) + call.reg(v1));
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
            call.leave(v1, call.read<uint32_t>(call.reg(t3)));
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
        call.leave(a2, call.read<uint16_t>(call.reg(t2)));
        call.leave(t0, call.reg(t0) - 1);
        call.leave(v0, call.read<uint32_t>(call.reg(t5) + 0x2e38));
        call.leave(t2, call.reg(t2) + call.reg(t4));
        call.leave(a2, mult(call.reg(a2), call.reg(v0)));
        call.leave(a1, (call.reg(a2) >> 12) << 2);
        call.leave(a2, call.reg(a2) & 0xfff);
        call.leave(a3, call.reg(a1) + 4);
        call.leave(a1, call.reg(t3) + call.reg(a1));
        call.leave(a3, call.reg(t3) + call.reg(a3));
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kPlightDestroy = 0x1eb130, kDestroyed = 0x1e70f4, kSize = 0x2e80;
    if (call.from != kDestroyed)
    {
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        if (static_cast<int64_t>(call.reg64(a0)) <= 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, kSize);
        call.leave64(v1, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), kSize));
        const uint32_t effect = call.reg(v1) + sym::fx;
        call.leave(s0, effect);
        call.leave(v0, call.read<uint32_t>(effect + 0x2d70) | 4);
        call.leave(a0, call.read<uint32_t>(effect + 0x2e6c));
        call.write<uint16_t>(effect + 0x2d76, 0);
        call.write<uint32_t>(effect + 0x2d70, call.reg(v0));
        if (call.reg64(a0) == 0)
            return call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        if (call.callGuest(8, kPlightDestroy, kDestroyed))
            return;
    }
    call.write<uint32_t>(call.reg(s0) + 0x2e6c, 0);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(a1, kMultiplier);
        call.move(s0, a0);
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        call.leave64(a0, call.read<uint64_t>(sym::seed));
        call.leave(s1, kMantissa);
        f[20] = f[12];
        if (call.callGuest(8, kMuldi3, kFirst))
            return;
        [[fallthrough]];
    case kFirst:
    {
        call.leave(at, 0x40800000);
        f[23] = 0x3f800000;
        const uint64_t seed = call.reg64(v0) + 12345;
        call.leave64(a0, seed);
        call.leave(v1, 0x40000000);
        f[1] = 0x40800000;
        call.leave(v0, ((static_cast<uint32_t>(seed >> 9) & kMantissa) | 0x40000000u));
        f[0] = call.reg(v0);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[0] = bozo::fmul(ctx, f[0], f[20]);
        f[22] = bozo::fadd(ctx, f[0], f[23]);
        f[1] = bozo::fmul(ctx, f[22], f[22]);
        f[12] = bozo::fsub(ctx, f[23], f[1]);
        f[21] = bozo::fsqrt(ctx, f[12]);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[21]));
        const bool number = bozo::fcond(ctx);
        call.write<uint64_t>(sym::seed, seed);
        if (!number)
        {
            if (call.callGuest(8, kSqrtf, kRooted))
                return;
            call.leave64(a0, call.read<uint64_t>(sym::seed));
            f[21] = f[0];
        }
        call.leave(a1, kMultiplier);
        if (call.callGuest(8, kMuldi3, kSecond))
            return;
        goto second;
    }
    case kRooted:
        call.leave64(a0, call.read<uint64_t>(sym::seed));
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
        const uint64_t seed = call.reg64(v0) + 12345;
        call.leave64(v0, seed);
        call.leave(a0, 0x3f800000);
        call.leave(at, 0x3fc00000);
        f[1] = 0x3fc00000;
        call.leave(v1, (static_cast<uint32_t>(seed >> 9) & kMantissa) | 0x3f800000u);
        f[0] = call.read<uint32_t>(kAngleScale);
        call.write<uint64_t>(sym::seed, seed);
        f[20] = call.reg(v1);
        f[20] = bozo::fsub(ctx, f[20], f[1]);
        f[20] = bozo::fmul(ctx, f[20], f[0]);
        f[12] = f[20];
        if (call.callGuest(8, kSinf, kSine))
            return;
    }
sine:
    f[0] = bozo::fmul(ctx, f[0], f[21]);
    f[12] = f[20];
    call.write<uint32_t>(call.reg(s0), f[0]);
    if (call.callGuest(8, kCosf, kCosine))
        return;
cosine:
    {
        const uint32_t out = call.reg(s0);
        f[0] = bozo::fmul(ctx, f[0], f[21]);
        call.write<uint32_t>(out + 0xc, f[23]);
        call.write<uint32_t>(out + 8, f[22]);
        call.write<uint32_t>(out + 4, f[0]);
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
    const uint64_t arg64_0 = call.arg64(0);
    const float value = call.read<float>(0x4fa6b4u);
    const float value2 = call.read<float>(0x4fa6b8u);
    const float f0 = ps2::mul(call.farg(0), value);
    const float emitterInfo_548 = call.read<float>(sym::EmitterInfo + 0x548u);
    const float value3 = call.read<float>(0x4fa6bcu);
    const float value4 = call.read<float>(0x4fa6c0u);
    const float f0_2 = ps2::add(f0, value2);
    const int16_t value5 = call.read<int16_t>(call.arg(0) + 0x2e2au);
    const float f2 = ps2::mul(call.farg(0), value3);
    const float value6 = call.read<float>(0x4fa6c4u);
    const float f1 = ps2::mul(emitterInfo_548, f0_2);
    const float value7 = call.read<float>(0x4fa6c8u);
    const float f2_2 = ps2::add(f2, value4);
    const float f3 = ps2::fromInt(static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value5))));
    call.write<float>(call.arg(0) + 0x2d78u, f1);
    const float f12 = ps2::mul(call.farg(0), value6);
    const float emitterInfo_558 = call.read<float>(sym::EmitterInfo + 0x558u);
    const float f12_2 = ps2::add(f12, value7);
    const float f0_3 = ps2::mul(emitterInfo_558, f2_2);
    call.write<float>(call.arg(0) + 0x2d88u, f0_3);
    const float f0_4 = ps2::mul(f0_3, f3);
    const float emitterInfo_568 = call.read<float>(sym::EmitterInfo + 0x568u);
    const float f1_2 = ps2::mul(emitterInfo_568, f2_2);
    const bool isSet = ps2::less(ps2::value(0x43800000u), f0_4);
    call.write<float>(call.arg(0) + 0x2d98u, f1_2);
    const float emitterInfo_560 = call.read<float>(sym::EmitterInfo + 0x560u);
    const float f0_5 = ps2::mul(emitterInfo_560, f2_2);
    call.write<float>(call.arg(0) + 0x2d90u, f0_5);
    const float emitterInfo_564 = call.read<float>(sym::EmitterInfo + 0x564u);
    const float f1_3 = ps2::mul(emitterInfo_564, f2_2);
    call.write<float>(call.arg(0) + 0x2d94u, f1_3);
    const float smokeWind = call.read<float>(sym::smokeWind);
    call.write<float>(call.arg(0) + 0x2dd0u, smokeWind);
    const float smokeWind_4 = call.read<float>(sym::smokeWind + 0x4u);
    call.write<float>(call.arg(0) + 0x2dd4u, smokeWind_4);
    const float fieldInfo_6a8 = call.read<float>(sym::FieldInfo + 0x6a8u);
    const float f0_6 = ps2::mul(fieldInfo_6a8, f12_2);
    call.write<float>(call.arg(0) + 0x2dd8u, f0_6);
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
        call.write<float>(call.arg(0) + 0x2d88u, f0_7);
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
    f[3] = call.read<uint32_t>(m + 0x10);
    f[2] = call.read<uint32_t>(m + 0x20);
    call.write<uint32_t>(m + 0x20, f[3]);
    f[3] = call.read<uint32_t>(m + 0x14);
    f[2] ^= kSign;
    f[0] = call.read<uint32_t>(m + 0x24);
    f[1] = call.read<uint32_t>(m + 0x28);
    call.write<uint32_t>(m + 0x24, f[3]);
    f[0] ^= kSign;
    f[1] ^= kSign;
    f[3] = call.read<uint32_t>(m + 0x18);
    call.write<uint32_t>(m + 0x10, f[2]);
    call.write<uint32_t>(m + 0x28, f[3]);
    call.write<uint32_t>(m + 0x14, f[0]);
    call.write<uint32_t>(m + 0x18, f[1]);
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
    const uint64_t word = call.read<uint64_t>(light);
    call.leave64(a0, word);
    call.leave64(v1, kListed);
    if ((word & kTest) != kListed)
    {
        call.leave64(v0, word | kIndexBits);
        call.write<uint64_t>(light, word | kIndexBits);
        return;
    }
    const uint32_t count = call.read<uint32_t>(sym::numLightDeBounce);
    const uint64_t index = (static_cast<uint64_t>(count) & 0x7ff) << 7;
    const uint64_t updated = (word & kKeep) | index;
    call.write<uint64_t>(light, updated);
    call.write<uint32_t>(sym::numLightDeBounce, count + 1);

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
    {
        const uint32_t count = sym::rainShelterCount + call.reg(s1);
        call.leave(v0, call.reg(v0) << 1);
        call.leave(a0, count);
        call.leave(v1, call.read<uint32_t>(count) + call.reg(v0));
        call.write<uint32_t>(count, call.reg(v1));
        if (call.reg64(s0) == 0)
            break;
        if (call.callGuest(8, kFieldsLastFrame, kFog))
            return;
    }
        [[fallthrough]];
    case kFog:
    {
        const uint32_t count = sym::fogShelterCount + call.reg(s1);
        call.leave(v0, call.reg(v0) << 1);
        call.leave(v1, count);
        call.leave(a0, call.read<uint32_t>(count) + call.reg(v0));
        call.write<uint32_t>(count, call.reg(a0));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kLoadMatrix = 0x1e0908, kLoaded = 0x1e1d2c, kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kLoaded)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x20}, {s1, 0x10}});
        call.leave(a2, 0);
        call.leave(a3, 1);
        call.move(s0, a0);
        call.move(a1, s0);
        call.leave(s1, call.read<uint32_t>(call.reg(s0) + 0x2e68));
        call.leave(a0, call.reg(s1) + 0x94);
        if (call.callGuest(8, kLoadMatrix, kLoaded))
            return;
    }
    const uint32_t type = call.reg(s0), header = call.reg(s1);
    const uint32_t matrixBit = call.reg64(v0) != 0 ? 0x8000 : 0;
    const uint32_t count = call.read<uint32_t>(type + 0x2e70) | matrixBit;
    call.leave(v1, matrixBit);
    call.leave(at, kOne);
    f[1] = kOne;
    call.leave(a0, count);
    call.write<uint32_t>(header + 0x74, count);
    const uint32_t last = (call.read<uint32_t>(type + 0x2e70) - 1) << 1;
    const int16_t lifetime = call.read<int16_t>(type + 0x2e2a);
    f[2] = bozo::ps2f::fromInt(static_cast<uint32_t>(static_cast<int32_t>(lifetime)));
    const uint32_t age = call.read<uint16_t>(type + last + 0x2940);
    call.leave(v0, last);
    call.leave(v1, age);
    f[0] = bozo::ps2f::fromInt(age);
    f[0] = bozo::fdiv(ctx, f[0], f[2]);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(header + 0x80, f[1]);
    call.close64(0x30, {{ra, 0x20}, {s0, 0}, {s1, 0x10}});
}
TMB_RESUMES(0x1e1d00, 0x1e1d2cu);

// void particleRainSetPrecipitation(float amount): globalUnshelteredPrecip = amount / the number of views
// (viewGetNumViews), at most 32767 (the constants at 0x4fa73c, 0x4fa740). When the frame's overload scale
// (timerGetOverloadScale) is at least 0.6 (0x4fa738), the amount is first scaled by (1 - scale) * 2.5. f20 the views,
// f21 amount.
TMB_ROUTINE(0x1e85c0, "particleRainSetPrecipitation__Ff", calls, none)
{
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
        call.write<uint32_t>(call.sp() + 0x18, f[21]);
        call.write<uint32_t>(call.sp() + 0x10, f[20]);
        f[21] = f[12];
        if (call.callGuest(8, kNumViews, kViews))
            return;
        [[fallthrough]];
    case kViews:
        f[20] = bozo::ps2f::fromInt(call.reg(v0));
        if (call.callGuest(8, kOverloadScale, kScale))
            return;
        [[fallthrough]];
    case kScale:
        f[1] = call.read<uint32_t>(kOverloaded);
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
        if (!bozo::fcond(ctx))
        {
            f[1] = bozo::fdiv(ctx, f[21], f[20]);
            f[0] = call.read<uint32_t>(kCapPlain);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            call.write<uint32_t>(sym::globalUnshelteredPrecip, bozo::fcond(ctx) ? f[1] : f[0]);
            break;
        }
        if (call.callGuest(8, kOverloadScale, kScaleAgain))
            return;
        [[fallthrough]];
    case kScaleAgain:
        f[1] = kOne;
        call.leave(at, kFactor);
        f[2] = kFactor;
        f[1] = bozo::fsub(ctx, f[1], f[0]);
        f[3] = call.read<uint32_t>(kCap);
        f[1] = bozo::fmul(ctx, f[1], f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[21]);
        f[1] = bozo::fdiv(ctx, f[1], f[20]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[3]));
        call.write<uint32_t>(sym::globalUnshelteredPrecip, bozo::fcond(ctx) ? f[1] : f[3]);
        break;
    default:
        return;
    }
    f[21] = call.read<uint32_t>(call.sp() + 0x18);
    f[20] = call.read<uint32_t>(call.sp() + 0x10);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13
    };
    constexpr uint32_t kNone = 0xffffffffu, kEntry = 0xc, kFxSize = 0x2e80;
    auto *ctx = call.ctx;
    const auto mult = [&](uint32_t x, uint32_t y) { return bozo::mult(ctx->hi, ctx->lo, x, y); };
    const uint32_t handle = call.read<uint32_t>(sym::fxInactiveTop);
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
    call.leave(t3, nextField);
    const uint32_t next = call.read<uint32_t>(nextField);
    call.leave(v0, next);
    call.write<uint32_t>(sym::fxInactiveTop, next);
    call.leave(t2, previous);
    if (next != kNone)
    {
        call.leave64(v0, mult(next, kEntry));
        call.leave(v0, call.reg(v0) + previous);
        call.write<uint32_t>(call.reg(v0), kNone);
    }
    const uint32_t active = call.read<uint32_t>(sym::fxActiveTop);
    call.leave(v0, active);
    call.leave(a1, active);
    if (active != kNone)
    {
        call.leave64(v1, mult(active, kEntry));
        call.leave(v0, call.reg(v1) + previous);
        call.write<uint32_t>(call.reg(v0), handle);
    }
    call.write<uint32_t>(nextField, active);
    call.leave64(v1, mult(handle, kFxSize));
    call.leave(v0, call.reg(a2) + previous);
    call.write<uint32_t>(call.reg(v0), kNone);
    call.leave(a2, call.reg(a2) + list);
    const uint32_t effect = call.reg(v1) + sym::fx;
    call.leave(v1, effect);
    call.write<uint32_t>(call.reg(a2), 1);
    call.write<uint32_t>(effect + 0x2e40, 6);
    call.write<uint32_t>(effect + 0x2e48, kEntry);
    call.write<uint32_t>(effect + 0x2e4c, 2);
    call.write<uint32_t>(effect + 0x2e58, 0x48);
    call.write<uint32_t>(effect + 0x2e5c, 0);
    call.write<uint32_t>(sym::fxActiveTop, handle);
    call.write<uint16_t>(effect + 0x2e2a, static_cast<uint16_t>(call.reg(t5)));
    call.write<uint32_t>(effect + 0x2d98, ctx->fu[12]);
    call.write<uint32_t>(effect + 0x2d8c, ctx->fu[13]);
    call.write<uint32_t>(effect + 0x2e70, 0);
    call.write<uint32_t>(effect + 0x2e10, 0);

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
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x80);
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
        call.write<uint32_t>(call.sp() + 0x80, f[20]);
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
    f[12] = call.read<uint32_t>(kSpread);
    call.move(s0, v0);
    call.leave(a0, call.sp());
    if (call.callGuest(8, kRandomVector, kDirection))
        return;
direction:
    call.leave(a0, call.reg(s0) + 0x2d10);
    call.leave(a1, call.sp());
    if (call.callGuest(8, kMatrixFromZ, kMatrix))
        return;
matrix:
    call.leave(a0, call.reg(s0) + 0x2d00);
    call.leave(a1, call.sp());
    f[12] = f[20];
    if (call.callGuest(8, kScaleVector, kScaled))
        return;
scaled:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2d70) | 0x40);
    call.write<uint32_t>(call.reg(s0) + 0x2d70, call.reg(v0));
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
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13,
        t6 = 14
    };
    constexpr uint32_t kHalf = 0x3f000000, kMicroStart = 0x230010, kMicroEnd = 0x230090, kProgram = 0x1830,
                       kUnpack = 0x6c000000, kMscal = 0x14000000, kFlusha = 0x13000000, kTag = 0x60000000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t type = call.reg(a0);
    const uint32_t header = (type + 0xc) & ~0xfu;
    f[0] = call.read<uint32_t>(type + 0x2cc0);
    call.write<uint32_t>(header + 0x44, f[0]);
    f[0] = call.read<uint32_t>(type + 0x2cc4);
    f[1] = kHalf;
    call.write<uint32_t>(header + 0x48, f[0]);
    const uint32_t unpack = static_cast<uint32_t>(static_cast<int32_t>(kMicroEnd - kMicroStart) >> 4) | kUnpack;
    f[0] = call.read<uint32_t>(type + 0x2cc8);
    const uint32_t mscal = (kProgram >> 3) | kMscal;
    call.write<uint32_t>(header + 0x4c, f[0]);
    const uint32_t last = call.read<uint32_t>(type + 0x2e70) - 1;
    f[0] = call.read<uint32_t>(type + 0x2d88);
    const uint32_t matrix = call.read<uint32_t>(type + 0x2d6c);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    const uint32_t data = call.read<uint32_t>(type + 0x2e60);
    f[1] = bozo::ps2f::toInt(f[0]);
    const uint32_t size = f[1];
    call.write<uint32_t>(header + 0x50, static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, last, size)));
    const uint32_t lastAgain = call.read<uint32_t>(type + 0x2e70) - 1;
    const uint32_t ageAt = type + (lastAgain << 1);
    const uint32_t count = matrix != 0 ? (lastAgain | 0x8000) : lastAgain;
    const uint32_t age = call.read<uint16_t>(ageAt + 0x2940);
    call.write<uint32_t>(header + 0x58, count);
    f[0] = bozo::ps2f::fromInt(static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, age, size)));
    call.write<uint32_t>(header + 0x54, f[0]);
    call.write<uint32_t>(data - 4, (static_cast<uint32_t>(call.read<uint8_t>(type + 0x2e70)) << 16) | unpack);
    const uint32_t bytes = call.read<uint32_t>(type + 0x2e70) << 4;
    const uint32_t end = data + bytes;
    call.write<uint32_t>(end, kFlusha);
    call.write<uint32_t>(end + 4, mscal);
    const uint32_t tag = static_cast<uint32_t>(static_cast<int32_t>(end + 4 - header) >> 4) | kTag;
    call.write<uint32_t>(end + 8, 0);
    call.write<uint32_t>(end + 0xc, 0);
    call.write<uint32_t>(end + 0x10, 0);
    call.write<uint32_t>(header, tag);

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
    call.move(t2, a0);
    const uint32_t type = call.reg(t2);
    const uint32_t header = (type + 0xc) & ~0xfu;
    const uint32_t data = call.read<uint32_t>(type + 0x2e60);
    const uint32_t count = call.read<uint32_t>(type + 0x2e70);
    const uint32_t matrix = call.read<uint32_t>(type + 0x2d6c);
    const int32_t words = (static_cast<int32_t>(data - header) >> 2) - 4;
    call.write<uint32_t>(header, (static_cast<uint32_t>(words >> 2) + count) | kNext);
    const uint32_t colors = call.read<uint32_t>(type + 0x2e4c) + 1;
    const uint32_t field = header + ((colors < 0x11 ? colors : 0x10) << 4) + 0x38;
    const uint32_t flags = call.read<uint32_t>(type + 0x2e70) | (matrix != 0 ? 0x8000u : 0u);
    call.write<uint32_t>(field + 0xc, flags);
    const uint32_t second = call.read<uint32_t>(type + 0x2e64);
    call.write<uint32_t>(data - 4, (static_cast<uint32_t>(call.read<uint8_t>(type + 0x2e70)) << 16) | kUnpackData);
    call.write<uint32_t>(second - 0x10, (call.read<uint32_t>(type + 0x2e70) + 1) | kRet);
    const uint32_t unpack = (static_cast<uint32_t>(call.read<uint8_t>(type + 0x2e70)) << 16) | kUnpackSecond;
    call.write<uint32_t>(second - 4, unpack);
    const uint32_t bytes = call.read<uint32_t>(type + 0x2e70) << 4;
    const uint32_t end = second + bytes;
    call.write<uint32_t>(end, kFlush);
    call.write<uint32_t>(end + 4, kMscal);
    call.write<uint32_t>(end + 0xc, 0);
    call.write<uint32_t>(end + 8, 0);

    // The registers the original leaves.
    call.leave(v0, unpack);
    call.leave(v1, bytes);
    call.leave(a0, kMscal);
    call.leave(a1, kUnpackSecond);
    call.leave(a2, kFlush);
    call.leave(a3, second - 0x8000);
    call.leave(t0, kRet);
    call.leave(t1, end);
    call.leave(t3, data);
}

// void particleUpdateRain(void): the rain's velocity (rainVel's vector) takes the wind (smokeWind's x and y), the
// rain's position (modRainPos) moves by it (mathfAddVector) and is wrapped into [0, 80) on each axis. s0 modRainPos,
// s1 its upper half; f2 0 then 80, f4/f3/f1 x, y, z.
TMB_ROUTINE(0x1e8670, "particleUpdateRain__Fv", calls, none)
{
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
        f[0] = call.read<uint32_t>(sym::smokeWind);
        const uint32_t velocity = call.read<uint32_t>(sym::rainVel);
        call.leave(v1, velocity);
        call.leave(v0, sym::smokeWind);
        call.leave(s1, 0x4d0000); // lui: modRainPos's upper half
        call.leave(s0, sym::modRainPos);
        call.write<uint32_t>(velocity, f[0]);
        call.move(a2, v1);
        call.leave(a0, sym::modRainPos);
        call.leave(a1, sym::modRainPos);
        f[0] = call.read<uint32_t>(sym::smokeWind + 4);
        call.write<uint32_t>(velocity + 4, f[0]);
        if (call.callGuest(8, kAddVector, kMoved))
            return;
    }
    const uint32_t position = call.reg(s0);
    f[2] = 0;
    // Each axis below 0 gets 80 added.
    const auto lift = [&](int reg, uint32_t address) {
        bozo::fcompare(ctx, bozo::ps2f::lt(f[reg], f[2]));
        if (bozo::fcond(ctx))
        {
            call.leave(at, kWrap);
            f[0] = kWrap;
            f[0] = bozo::fadd(ctx, f[reg], f[0]);
            call.write<uint32_t>(address, f[0]);
            f[reg] = f[0];
        }
    };
    f[4] = call.read<uint32_t>(sym::modRainPos);
    lift(4, sym::modRainPos);
    f[3] = call.read<uint32_t>(position + 4);
    lift(3, position + 4);
    f[1] = call.read<uint32_t>(position + 8);
    lift(1, position + 8);
    // Each at 80 or above gets 80 taken off.
    call.leave(at, kWrap);
    f[2] = kWrap;
    const auto drop = [&](int reg, uint32_t address) {
        bozo::fcompare(ctx, bozo::ps2f::le(f[2], f[reg]));
        if (bozo::fcond(ctx))
        {
            f[0] = bozo::fsub(ctx, f[reg], f[2]);
            call.write<uint32_t>(address, f[0]);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x60);
        call.close64(0x70, {{ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x70, {{s1, 0x20}, {ra, 0x50}, {s3, 0x40}, {s2, 0x30}, {s0, 0x10}});
        call.leave(v0, kNone);
        call.move(s1, a1);
        call.write<uint32_t>(call.sp() + 0x60, f[20]);
        if (call.reg64(a0) == call.reg64(v0))
            return finish();
        if (call.callGuest(8, kGetParticle, kGot))
            return;
        [[fallthrough]];
    case kGot:
    {
        call.move(s0, v0);
        const uint32_t effect = call.reg(s0);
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
        const uint32_t sp = call.sp(), effect = call.reg(s0);
        call.leave(s1, 0);
        f[1] = call.read<uint32_t>(sp);
        f[2] = call.read<uint32_t>(sp + 4);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = call.read<uint32_t>(sp + 8);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        call.leave(v0, call.read<uint32_t>(effect + 0x2e70));
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = bozo::fadd(ctx, f[1], f[2]);
        f[20] = bozo::fadd(ctx, f[1], f[0]);
        if (static_cast<int32_t>(call.reg(v0)) <= 0)
            return finish();
        call.leave(s2, effect + 0x2940);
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
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2e60));
    call.leave(a0, call.sp());
    call.move(a2, s3);
    call.leave(a1, call.reg(v0) + (call.reg(s1) << 4));
    if (call.callGuest(8, kSubVector, kToParticle))
        return;
toParticle:
    {
        const uint32_t sp = call.sp(), effect = call.reg(s0);
        f[0] = call.read<uint32_t>(sp);
        f[2] = call.read<uint32_t>(sp + 4);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[1] = call.read<uint32_t>(sp + 8);
        f[2] = bozo::fmul(ctx, f[2], f[2]);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[0] = bozo::fadd(ctx, f[0], f[2]);
        f[0] = bozo::fadd(ctx, f[0], f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[0]));
        const bool farther = bozo::fcond(ctx);
        call.leave(s1, call.reg(s1) + 1);
        if (!farther)
            return finish();
        call.leave(v0, call.read<uint16_t>(effect + 0x2e2a) + 1);
        const uint32_t count = call.read<uint32_t>(effect + 0x2e70);
        call.write<uint16_t>(call.reg(s2), static_cast<uint16_t>(call.reg(v0)));
        const bool more = static_cast<int32_t>(call.reg(s1)) < static_cast<int32_t>(count);
        call.leave(v1, more);
        call.leave(s2, call.reg(s2) + 2);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    if (call.from != kCentre)
    {
        call.open64(0x50, {{s2, 0x30}, {ra, 0x40}, {s1, 0x20}, {s0, 0x10}});
        const uint32_t slot = sym::lensFlareIndex + ((call.reg(a1) & 1) << 2);
        call.leave(v1, sym::lensFlareIndex);
        call.leave(v0, slot);
        call.leave(s0, call.read<uint32_t>(call.reg(a0) + 0x2e60));
        call.leave(s1, call.read<uint32_t>(slot));
        call.leave(s2, call.reg(s0) - 0x2f0);
        if (call.reg64(s1) == 0)
        {
            call.leave(v0, kRet);
            call.write<uint32_t>(call.reg(s2), kRet);
            call.write<uint32_t>(call.reg(s2) + 0xc, 0);
            return finish();
        }
        call.move(a0, a1);
        call.leave(a2, call.sp() | 4);
        call.leave(a1, call.sp());
        if (call.callGuest(8, kGetCenter, kCentre))
            return;
    }
    const uint32_t sp = call.sp(), data = call.reg(s0), count = call.reg(s1), header = call.reg(s2);
    call.leave(a3, data - 0x8000);
    const uint32_t end = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, count, kFlare)) + data;
    const uint32_t centreY = call.read<uint32_t>(sp + 4);
    f[0] = bozo::ps2f::fromInt(call.read<uint32_t>(sp));
    f[1] = bozo::ps2f::fromInt(centreY);
    call.leave(s0, end);
    const uint32_t tag = static_cast<uint32_t>(static_cast<int32_t>(end - header) >> 4) | kRet;
    call.write<uint32_t>(data - 0xc, count);
    call.write<uint32_t>(data - 4, ((count * 3) << 16) | kUnpack);
    call.write<uint32_t>(end, kFlush);
    call.write<uint32_t>(end + 4, kMscal);
    call.write<uint32_t>(end + 8, 0);
    call.write<uint32_t>(end + 0xc, 0);
    call.write<uint32_t>(header + 0xc, kUnpackHeader);
    call.write<uint32_t>(data - 0x18, f[0]);
    call.write<uint32_t>(data - 0x14, f[1]);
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
    call.write<uint32_t>(list + 0x6c, kBase | 0x3000000);
    call.write<uint32_t>(list + 0x7c, kMscalf);
    call.write<uint64_t>(list + 0x48, 0x4e);
    call.write<uint64_t>(list + 0x50, 0x80);
    call.write<uint64_t>(list + 0x58, 0x3b);
    call.write<uint64_t>(list + 0x20, 0x7000d);
    call.write<uint64_t>(list + 0x28, 0x47);
    call.write<uint64_t>(list + 0x30, 0x61);
    call.write<uint64_t>(list + 0x38, 0x14);
    call.write<uint64_t>(list + 0x40, kTex);
    call.write<uint32_t>(list, kCallTag);
    call.write<uint64_t>(list + 0x10, kGifTag);
    call.write<uint64_t>(list + 0x18, 0xe);
    call.write<uint32_t>(list + 0x4, kCallAddress);
    call.write<uint32_t>(list + 0xc, kCallTag);
    call.write<uint32_t>(list + 0x60, kCntTag);
    call.write<uint32_t>(list + 0x68, kOffset);
    call.write<uint32_t>(list + 0x78, kFlush);
    call.write<uint32_t>(sym::displayListTop, list + 0x80);
    call.write<uint32_t>(list + 0x8, kFlush);
    call.write<uint32_t>(list + 0x64, 0);
    call.write<uint32_t>(list + 0x74, 0);
    call.close64(0x80, {{s7, 0x70}, {s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.write<uint32_t>(list + 0x70, 0);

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
        call.leave(v0, call.read<uint32_t>(sym::colorSequenceMap) + 0x70);
        call.write<uint32_t>(sym::colorSequenceMap, call.reg(v0));
        return finish();
    }
    if (call.from != 0)
        return;
    call.open64(0x10, {{ra, 0}});
    const uint32_t head = call.arg(1), index = call.arg(0);
    call.move(t2, a0);
    call.leave(a0, static_cast<int64_t>(call.reg64(t2)) < kColourMap);
    call.leave(v1, call.read<uint32_t>(head));
    call.leave(t1, call.read<uint32_t>(head + 0x20));
    call.leave64(v0, (call.reg64(v1) & ~0x3full) | 9);
    call.leave(t0, (call.reg(v1) >> 7) & 0x7ff);
    call.write<uint32_t>(head, call.reg(v0));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, kColourMap);
        if (call.reg64(t2) != call.reg64(v0) || call.reg64(t0) != 0)
            return finish();
        call.leave(a1, sym::colorSequenceMap);
        call.leave(a0, call.read<uint16_t>(call.reg(t1) + 0x50));
        if (call.callGuest(8, kDmaTagAddress, kTagged))
            return;
        call.leave(v0, call.read<uint32_t>(sym::colorSequenceMap) + 0x70);
        call.write<uint32_t>(sym::colorSequenceMap, call.reg(v0));
        return finish();
    }
    const uint32_t record = call.reg(t1), slot = call.read<uint32_t>(sym::texIndex);
    call.leave(t4, slot);
    call.leave(a1, slot << 3);
    call.leave(t3, kTex0 + (slot << 3));
    call.leave(a2, call.read<uint16_t>(record + 0x50));
    call.write<uint32_t>(call.reg(t3), call.read<uint32_t>(record + 0x70));
    call.leave(v0, (slot << 1) + kTexId);
    call.leave(a0, kTex0 + (slot << 3));
    call.leave(a3, call.read<uint32_t>(record + 0x74));
    call.write<uint16_t>(call.reg(v0), static_cast<uint16_t>(call.reg(a2)));
    call.write<uint32_t>(call.reg(a0) + 4, call.reg(a3));
    call.leave(t1, index << 3);
    call.leave(t3, 0x680000);
    if (call.reg64(t0) == 0)
    {
        // The texture's size from its TEX0: TW in bits 26..29, TH in bits 30..33.
        const uint32_t tex0 = call.read<uint32_t>(kTex0 + (slot << 3));
        const uint32_t info = kInfo + call.reg(t1);
        call.leave(a2, tex0);
        call.leave(t0, call.read<uint16_t>(sym::texIndex));
        call.write<uint16_t>(info, 0);
        call.leave(v1, 0x10);
        call.write<uint16_t>(info + 2, static_cast<uint16_t>(call.reg(t0)));
        call.leave(a0, 0x10u << ((tex0 >> 26) & 0xf));
        call.leave64(a2, (tex0 >> 30) | ((call.reg(a3) << 2) & 0xc));
        call.write<uint16_t>(info + 4, static_cast<uint16_t>(call.reg(a0)));
        call.leave(v1, 0x10u << (call.reg(a2) & 31u));
        call.leave(a1, info);
        call.leave64(a3, (call.reg(a3) << 2) & 0xc);
        call.leave(v0, info);
        call.write<uint16_t>(info + 6, static_cast<uint16_t>(call.reg(v1)));
    }
    call.leave(v0, call.reg(t4) + 1);
    call.leave(v1, call.reg(t1) + kInfo);
    call.write<uint32_t>(sym::texIndex, call.reg(v0));
    call.leave(v0, call.read<uint16_t>(call.reg(v1)) + 1);
    call.write<uint16_t>(call.reg(v1), static_cast<uint16_t>(call.reg(v0)));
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
        call.leave(v0, call.read<uint32_t>(call.reg(t2)));
        call.write<uint32_t>(sym::fxInactiveTop, call.reg(v0));
        if (call.reg(v0) != kNone)
        {
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(t1)));
            call.leave(t0, kList + 4);
            call.leave(v0, call.reg(v0) + call.reg(t0));
            call.write<uint32_t>(call.reg(v0), kNone);
        }
        else
            call.leave(t0, kList + 4);
        call.leave(a0, call.read<uint32_t>(sym::fxActiveTop));
        call.leave64(t3, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(t1)));
        if (call.reg64(a0) != call.reg64(a3))
        {
            call.leave(v0, call.reg(t3) + call.reg(t0));
            call.write<uint32_t>(call.reg(v0), call.reg(a1));
        }
        call.write<uint32_t>(call.reg(t2), call.reg(a0));
        call.leave(v0, call.reg(a2) + call.reg(t0));
        call.write<uint32_t>(call.reg(v0), kNone);
        call.leave(v1, call.reg(a2) + kList);
        call.leave(v0, 1);
        call.write<uint32_t>(sym::fxActiveTop, call.reg(a1));
        call.write<uint32_t>(call.reg(v1), 1);
    }
}

// void particleInitAfter(void): the two lens flare effects. For each view (0, 1) a slot is taken from the inactive
// effects list into the active one (draa_particleTakeSlot), its effect (fx + slot * 0x2e80) given +0x2e70 3 and
// +0x2e40 10, kept in lensFlarePacket[view] and built by lensFlarePacketInit(effect, view), the second as a tail jump.
TMB_ROUTINE(0x1e3780, "particleInitAfter__Fv", calls, none)
{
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
        call.leave(a1, call.read<uint32_t>(sym::fxInactiveTop));
        call.leave(a3, kNone);
        if (call.reg64(a1) != call.reg64(a3))
        {
            call.leave(t1, 0xc);
            draa_particleTakeSlot(call);
        }
        call.leave(s0, 0x680000);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), kEffect));
        call.leave(v1, sym::fx);
        call.leave(a0, 3);
        call.leave(a2, 10);
        call.leave(a1, 0);
        call.leave(v0, call.reg(v0) + sym::fx);
        call.write<uint32_t>(call.reg(v0) + 0x2e70, 3);
        call.move(a0, v0);
        call.write<uint32_t>(call.reg(v0) + 0x2e40, 10);
        call.write<uint32_t>(sym::lensFlarePacket, call.reg(v0));
        if (call.callGuest(8, kPacketInit, kFirstBuilt))
            return;
    }
    else if (call.from != kFirstBuilt)
        return;
    call.leave(a1, call.read<uint32_t>(sym::fxInactiveTop));
    call.leave(a3, kNone);
    call.leave(t1, 0xc);
    if (call.reg64(a1) != call.reg64(a3))
        draa_particleTakeSlot(call);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), kEffect));
    call.leave(v1, 3);
    call.leave(a2, 10);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.leave(a1, 1);
    call.leave(v0, call.reg(v0) + sym::fx);
    call.write<uint32_t>(call.reg(v0) + 0x2e70, 3);
    call.move(a0, v0);
    call.write<uint32_t>(call.reg(v0) + 0x2e40, 10);
    call.write<uint32_t>(sym::lensFlarePacket + 4, call.reg(v0));
    call.jumpGuest(kPacketInit);
}
TMB_RESUMES(0x1e3780, 0x1e3838u);

// void particleKillAllFx(void): every active effect (fxActiveTop's list, fxList's 12-byte slots: +0 in use, +4 the one
// before, +8 the one after) loses its point light (+0x2e6c of fx + slot * 0x2e80, plightDestroy, then 0) and goes back
// to the front of the inactive list. Then count_4fb9c8, texIndex, both lensFlarePacket words and colorSequenceMap are
// 0 and RainHandle -1. s1 the next slot, s0 the effect, s2 0x680000, t0 the slot freed.
TMB_ROUTINE(0x1e7108, "particleKillAllFx__Fv", calls, none)
{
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
    call.leave(s1, call.read<uint32_t>(sym::fxActiveTop));
    if (call.reg64(s1) == call.reg64(v0))
        goto done;
    call.leave(s2, 0x680000);
    call.leave(v0, kEffectSize);
effect:
    call.leave(v1, sym::fx);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    call.leave(s0, call.reg(v0) + sym::fx);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2e6c));
    call.leave(a2, kNone);
    if (call.reg64(a0) != 0)
    {
        if (call.callGuest(8, kDestroyLight, kLightGone))
            return;
    lightGone:
        call.write<uint32_t>(call.reg(s0) + 0x2e6c, 0);
        call.leave(a2, kNone);
    }
    call.move(t0, s1);
    if (call.reg64(s1) != call.reg64(a2))
    {
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), kEntry));
        call.leave(v0, kList + call.reg(v1));
        call.leave(s1, call.read<uint32_t>(call.reg(v0) + 8));
    }
    call.leave(a3, kEntry);
    if (call.reg64(t0) != call.reg64(a2))
    {
        const uint32_t slot = call.reg(t0);
        call.leave(t1, 0x740000);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, slot, kEntry));
        call.leave(a0, kList);
        call.leave(v0, call.reg(a1) + kList);
        call.leave(v1, call.read<uint32_t>(call.reg(v0)));
        const bool inUse = call.reg64(v1) != 0;
        call.leave(v0, kList + call.reg(a1));
        if (inUse)
        {
            // Out of the active list: the one before points past it (or the top moves on).
            call.leave(v1, call.read<uint32_t>(call.reg(v0) + 4));
            const bool first = call.reg64(v1) == call.reg64(a2);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), kEntry));
            if (!first)
            {
                call.leave(a0, kList + 8);
                call.leave(v0, call.reg(a1) + call.reg(a0));
                call.leave(a1, call.read<uint32_t>(call.reg(v0)));
                call.leave(v1, call.reg(v1) + call.reg(a0));
                call.write<uint32_t>(call.reg(v1), call.reg(a1));
            }
            else
            {
                call.leave(v1, call.read<uint32_t>(call.reg(v0) + 8));
                call.write<uint32_t>(sym::fxActiveTop, call.reg(v1));
            }
            // The one after points back past it; then it heads the inactive list.
            call.leave(t2, kEntry);
            call.leave(t1, kList);
            call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, slot, kEntry));
            call.leave(v0, kList + 8);
            call.leave(t3, kNone);
            call.leave(a2, call.reg(a1) + kList + 8);
            call.leave(v1, call.read<uint32_t>(call.reg(a2)));
            const bool last = call.reg64(v1) == call.reg64(t3);
            call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v1), kEntry));
            call.leave(a3, kList + 4);
            if (!last)
            {
                call.leave(v0, call.reg(a1) + call.reg(a3));
                call.leave(a0, call.read<uint32_t>(call.reg(v0)));
                call.leave(v1, call.reg(v1) + call.reg(a3));
                call.write<uint32_t>(call.reg(v1), call.reg(a0));
            }
            call.leave(v0, call.read<uint32_t>(sym::fxInactiveTop));
            call.move(v1, v0);
            if (call.reg64(v0) != call.reg64(t3))
            {
                call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), kEntry));
                call.leave(v0, call.reg(a0) + call.reg(a3));
                call.write<uint32_t>(call.reg(v0), slot);
            }
            call.write<uint32_t>(call.reg(a2), call.reg(v1));
            call.leave(v0, call.reg(a1) + call.reg(a3));
            call.write<uint32_t>(call.reg(v0), kNone);
            call.leave(v1, call.reg(a1) + kList);
            call.write<uint32_t>(call.reg(v1), 0);
            call.write<uint32_t>(sym::fxInactiveTop, slot);
        }
    }
    {
        const bool more = call.reg(s1) != kNone;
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
    call.write<uint32_t>(sym::count_4fb9c8, 0);
    call.write<uint32_t>(sym::RainHandle, call.reg(v0));
    call.write<uint32_t>(sym::texIndex, 0);
    call.write<uint32_t>(sym::lensFlarePacket, 0);
    call.write<uint32_t>(sym::lensFlarePacket + 4, 0);
    call.write<uint32_t>(sym::colorSequenceMap, 0);
}
TMB_RESUMES(0x1e7108, 0x1e7130u, 0x1e7150u);

// void particleAddLensFlareToList(_ParticleType *type, int view): one more flare in the view's list (view & 1;
// lensFlareIndex[view] its count, at most 74; lensFlareList[view] the list, 48 bytes a flare). The flare gets the
// type's position (+0x2c80, mathfCopyVector), +0xc 0, +0x10 the type's +0x2e2c and then its first byte 3, its colour
// as floats from the type's RGBA word +0x2e5c (+0x20 R, +0x24 G, +0x28 B, each / 255: the constants at 0x4fa694..9c)
// and +0x2c the type's +0x2e3c squared / 255. s0 the flare, s1 type, s2 view & 1, s3 lensFlareIndex.
TMB_ROUTINE(0x1dfc70, "particleAddLensFlareToList__FP13_ParticleTypei", calls, none)
{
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    if (call.from == 0)
    {
        call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {ra, 0x40}, {s0, 0}});
        call.leave64(s2, call.reg64(a1) & 1);
        call.leave(s3, sym::lensFlareIndex);
        call.leave(a1, call.reg(s2) << 2);
        call.move(s1, a0);
        call.leave(v0, call.reg(a1) + sym::lensFlareIndex);
        call.leave(a0, call.read<uint32_t>(call.reg(v0)));
        const bool room = static_cast<int64_t>(call.reg64(a0)) < kMost;
        call.leave(v1, kFlare);
        if (!room)
            return finish();
        call.leave(v0, sym::lensFlareList + call.reg(a1));
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), kFlare));
        call.leave(a1, call.reg(s1) + 0x2c80);
        call.leave(s0, call.read<uint32_t>(call.reg(v0)) + call.reg(v1));
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
    }
    else if (call.from != kCopied)
        return;
    {
        const uint32_t type = call.reg(s1), flare = call.reg(s0), colour = call.read<uint32_t>(type + 0x2e5c);
        call.leave(a0, colour);
        f[0] = call.read<uint32_t>(type + 0x2e2c);
        call.write<uint32_t>(flare + 0xc, 0);
        call.write<uint32_t>(flare + 0x10, f[0]);
        // Each channel is a byte, never negative: the original's unsigned conversion is the plain one.
        f[1] = bozo::ps2f::fromInt(colour & 0xff);
        f[0] = call.read<uint32_t>(kRed);
        f[0] = bozo::fmul(ctx, f[1], f[0]);
        call.write<uint32_t>(flare + 0x20, f[0]);
        f[1] = bozo::ps2f::fromInt((colour >> 8) & 0xff);
        f[0] = call.read<uint32_t>(kGreen);
        f[0] = bozo::fmul(ctx, f[1], f[0]);
        call.write<uint32_t>(flare + 0x24, f[0]);
        f[0] = bozo::ps2f::fromInt((colour >> 16) & 0xff);
        f[1] = call.read<uint32_t>(kBlue);
        draa_particleFloat(call, 2, k255);
        call.leave(v1, (call.reg(s2) << 2) + sym::lensFlareIndex);
        f[1] = bozo::fmul(ctx, f[0], f[1]);
        call.write<uint32_t>(flare + 0x28, f[1]);
        f[0] = call.read<uint32_t>(type + 0x2e3c);
        call.write<uint8_t>(flare + 0x10, 3);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[0] = bozo::fdiv(ctx, f[0], f[2]);
        call.leave(v0, call.read<uint32_t>(call.reg(v1)) + 1);
        call.write<uint32_t>(call.reg(v1), call.reg(v0));
        call.write<uint32_t>(flare + 0x2c, f[0]);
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
    call.leave(v1, call.read<uint32_t>(sym::count_4fb9c8) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(sym::colorSequenceMap));
    call.write<uint32_t>(sym::count_4fb9c8, call.reg(v1));
    if (call.reg64(a0) == 0)
        return finish();
    if (call.callGuest(8, kMove, kMoved))
        return;
moved:
    call.leave(s1, call.read<uint32_t>(sym::fxActiveTop));
    call.leave(v0, kNone);
    call.leave(s2, 0x680000);
    if (call.reg(s1) == kNone)
        return finish();
    call.leave(v0, kEffectSize);
effect:
    call.leave(a0, sym::fx);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), call.reg(v0)));
    call.leave(s0, call.reg(v0) + sym::fx);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2e70));
    if (call.reg64(v1) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x2e40));
        call.leave(a0, call.reg(v0) - 1);
        call.leave(v1, call.reg64(a0) < 9);
        call.leave(v0, 0x4f0000);
        if (call.reg64(v1) != 0)
        {
            const uint32_t kind = call.reg(a0);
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
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2e6c));
    if (call.reg64(a0) == 0)
    {
        call.leave(a0, kNone);
        goto next;
    }
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x2c80);
    f[13] = call.read<uint32_t>(call.reg(s0) + 0x2c84);
    f[14] = call.read<uint32_t>(call.reg(s0) + 0x2c88);
    if (call.callGuest(8, kLightPosition, kLightPlaced))
        return;
lightPlaced:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x2e3c);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x2e6c));
    if (call.callGuest(8, kLightRange, kLightRanged))
        return;
lightRanged:
    call.leave(a0, kNone);
next:
    call.leave(v1, kEntry);
    if (call.reg64(s1) == call.reg64(a0))
        return finish();
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s1), kEntry));
    call.leave(v0, sym::fxList + call.reg(v1));
    call.leave(s1, call.read<uint32_t>(call.reg(v0) + 8));
    {
        const bool more = call.reg64(s1) != call.reg64(a0);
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
    const auto finish = [&] {
        call.close64(0xc0, {{ra, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    };
    const auto field = [&](uint32_t offset) { return call.read<uint32_t>(call.reg(s1) + offset); };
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
    call.move(s4, a1);
    call.move(s1, a0);
    call.leave(a0, field(0xd4));
    call.move(s3, a2);
    if (call.reg64(a0) == 0)
    {
        // No rotation of its own: the parent's frame, through the pivot when there is one.
        call.leave(a2, field(0xdc));
        call.leave(a1, field(0xf4));
        call.leave(a0, call.reg(s1) + 0x10);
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
        call.leave(a0, call.reg(s1) + 0x10);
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
    call.leave(a0, call.reg(s1) + 0x10);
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[21] = call.read<uint32_t>(call.sp() + 0xa8);
        f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
    call.leave(v0, call.read<uint32_t>(sym::colorSequenceMap));
    call.move(s7, a0);
    call.move(s6, t1);
    call.move(s5, a1);
    call.move(s4, a2);
    call.move(s2, t0);
    call.write<uint32_t>(call.sp() + 0xa8, f[21]);
    call.move(s1, a3);
    call.write<uint32_t>(call.sp() + 0xa0, f[20]);
    f[21] = f[12];
    f[20] = f[13];
    if (call.reg64(v0) == 0)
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
        call.leave(v0, kNone);
        call.leave(v1, kEffect);
        if (call.reg64(s3) == call.reg64(v0))
            return finish();
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(s3), kEffect));
        const uint32_t effect = call.reg(v1) + sym::fx;
        call.leave(s0, effect);
        call.leave(v0, call.read<uint32_t>(effect + 0x2d70) | 0x40);
        call.leave(a0, effect + 0x2cf0);
        call.write<uint32_t>(effect + 0x2d64, call.reg(s5));
        call.write<uint32_t>(effect + 0x2d60, call.reg(s7));
        call.write<uint32_t>(effect + 0x2d70, call.reg(v0));
        call.write<uint32_t>(effect + 0x2d80, call.reg(a0));
        if (call.reg64(s1) == 0)
        {
            call.leave(v1, call.reg(s4) << 6);
            call.leave(v0, sym::EmitterInfo + call.reg(v1));
            call.leave(a1, call.read<uint32_t>(call.reg(v0) + 0x10));
            if (call.callGuest(8, kCopyVector, kDefaultOffset))
                return;
        }
        else if (call.reg64(s6) != 0)
            call.write<uint32_t>(effect + 0x2d80, call.reg(s1));
        else
        {
            call.move(a1, s1);
            if (call.callGuest(8, kCopyVector, kOffsetCopied))
                return;
        }
    }
orientation:
    {
        const uint32_t effect = call.reg(s0);
        if (call.reg64(s2) == 0)
        {
            call.leave(v1, call.read<uint32_t>(effect + 0x2e40));
            goto kind;
        }
        if (call.reg64(s6) != 0)
        {
            call.write<uint32_t>(effect + 0x2d84, call.reg(s2));
            goto loadKind;
        }
        call.leave64(v0, call.read<uint32_t>(effect + 0x2d70) & 0x4000);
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
    call.write<uint32_t>(call.reg(s0) + 0x2d84, call.reg(s1));
loadKind:
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x2e40));
kind:
    call.leave(v0, 7);
    if (call.reg64(v1) == call.reg64(v0))
        call.write<uint32_t>(call.reg(s0) + 0x2e10, 0);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[0]));
    if (!bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(s0) + 0x2e2c, f[20]);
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
        call.write<uint32_t>(sym::numLightDeBounce, 1);
        call.write<uint32_t>(sym::count_4fb9c8, 0);
        call.move(a0, s0);
        call.write<uint32_t>(sym::texIndex, 0);
        call.leave(a1, 0x40);
        call.write<uint32_t>(sym::RainHandle, call.reg(s1));
        call.leave(a2, sym::fxInactiveTop);
        call.write<uint32_t>(sym::lensFlarePacket, 0);
        call.leave(a3, 0);
        call.write<uint32_t>(sym::lensFlarePacket + 4, 0);
        call.write<uint32_t>(sym::colorSequenceMap, 0);
        call.write<uint32_t>(sym::numEmitNodes, 0);
        if (call.callGuest(8, kListFill, kFilled))
            return;
        from = kFilled;
    }
    if (from == kFilled)
    {
        call.write<uint32_t>(call.reg(s0) + 0x14, call.reg(s1));
        call.write<uint32_t>(sym::fxActiveTop, call.reg(s1));
        call.leave(v0, sym::TextureInfo + 0x3f8);
        call.leave(t1, 0x7f);
        from = kClearLoop;
    }
    if (from == kClearLoop)
    {
        // The texture entries' halfwords, from the last down (v0 the entry, t1 the count left).
        for (;;)
        {
            call.write<uint16_t>(call.reg(v0), 0);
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
            call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(divisor)));
            call.leave(v1, call.reg(v1) - 1);
            call.leave(a1, call.read<uint32_t>(visual));
            call.leave(v1, call.reg(v1) << 12);
            if (divisor == 0)
            {
                ctx->pc = kDivide1;
                bozo_break(call.ram, ctx, call.rt, 0x7u);
            }
            bozo::div(ctx->hi, ctx->lo, call.reg(v1), call.reg(a2));
            call.leave(a0, call.reg(a1) + 1);
            call.leave(v0, call.reg64(s0) < call.reg64(a1));
            if (call.reg64(v0) == 0)
                call.move(a3, a0);
            call.leave64(v1, ctx->lo);
            call.write<uint32_t>(particle + 0x28, call.reg(v1));
            if (call.reg64(a1) == call.reg64(t7))
                call.write<uint32_t>(particle + 0x24, call.reg(t6));
            else
            {
                call.leave(v0, call.reg64(a1) < 0x1f);
                const bool below = call.reg64(v0) != 0;
                call.leave(v0, call.reg(a3) << 12);
                if (below)
                    call.write<uint32_t>(particle + 0x24, call.reg(t5));
                else
                {
                    if (call.reg64(a2) == call.reg64(t4))
                    {
                        ctx->pc = kDivide2;
                        bozo_break(call.ram, ctx, call.rt, 0x7u);
                    }
                    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(a2));
                    call.leave64(v0, ctx->lo);
                    call.write<uint32_t>(particle + 0x24, call.reg(v0));
                }
            }
            call.leave(v0, call.read<uint32_t>(field + 0x2c));
            if (static_cast<int64_t>(call.reg64(v0)) <= 0)
                call.write<uint32_t>(field + 0x48, 0);
            else
            {
                f[0] = bozo::ps2f::fromInt(call.reg(v0));
                f[0] = bozo::fdiv(ctx, f[1], f[0]);
                call.write<uint32_t>(field + 0x48, f[0]);
            }
            call.leave(t1, call.reg(t1) + 1);
            call.leave(t3, visual + 0x20);
            call.leave(t0, particle + 0x30);
            call.leave(v0, static_cast<int64_t>(call.reg64(t1)) < 87);
            call.leave(t2, field + 0x50);
            if (call.reg64(v0) == 0)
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
        call.leave(s0, call.reg(s0) + 0x70);
        call.leave(v0, static_cast<int64_t>(call.reg64(s0)) < static_cast<int64_t>(call.reg64(s1)));
        call.move(a0, s0);
        if (call.reg64(v0) == 0)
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
        f[21] = call.read<uint32_t>(sp + 0x88);
        f[20] = call.read<uint32_t>(sp + 0x80);
        call.close64(0x90, {{ra, 0x70}, {s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    const auto flags = [&] { return call.reg(s1) + 0x2d70; };
    uint32_t from = call.from;
    if (from == 0)
    {
        const uint32_t map = call.read<uint32_t>(sym::colorSequenceMap);
        call.open64(0x90, {{s5, 0x60}, {s4, 0x50}, {s3, 0x40}, {ra, 0x70}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
        call.move(s5, a0);
        call.move(s4, a2);
        call.write<uint32_t>(call.sp() + 0x88, f[21]);
        call.move(s3, a1);
        call.write<uint32_t>(call.sp() + 0x80, f[20]);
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
        f[12] = 0x3e800000;
        call.move(a0, s0);
        call.move(a1, a0);
        f[12] = bozo::fmul(ctx, f[20], f[12]);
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
            f[13] = f[12];
            f[14] = f[12];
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
        call.leave(v1, call.reg(s3) << 6);
        call.leave(s0, call.reg(s1) + 0x2cf0);
        call.leave(v0, sym::EmitterInfo + call.reg(v1));
        call.move(a0, s0);
        call.leave(a2, call.read<uint32_t>(call.reg(v0) + 0x10));
        call.move(a1, s5);
        if (call.callGuest(8, kAddVector, kPlaced))
            return;
        from = kPlaced;
    }
    bool oriented = false;
    if (from == kPlaced)
    {
        call.leave(v0, call.read<uint32_t>(flags()) & 0x4000);
        call.write<uint32_t>(call.reg(s1) + 0x2d80, call.reg(s0));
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
        call.write<uint32_t>(call.reg(s1) + 0x2d84, call.reg(s0));
        call.leave(v0, call.reg(v0) | 0x20);
        call.write<uint32_t>(flags(), call.reg(v0));
        oriented = true;
    }
    if (oriented || from == kPosted + 1)
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[0]));
        if (!bozo::fcond(ctx))
            call.write<uint32_t>(call.reg(s1) + 0x2e2c, f[21]);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kSin = 0x213aa0, kCos = 0x2138b0, kConstants = 0x4fa750, // gp - 0x4720: the 10 floats
        kSin1 = 0x1e933c, kCos1 = 0x1e9384, kSin2 = 0x1e93d0, kCos3 = 0x1e942c, kCos4 = 0x1e9474, kSin5 = 0x1e94bc
    };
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
    const auto constant = [&](int i) { return call.read<uint32_t>(kConstants + 4 * i); };
    // The frame count (in v0) as an unsigned int's float, into f0.
    const auto countFloat = [&]
    {
        if (static_cast<int64_t>(call.reg64(v0)) >= 0)
        {
            f[0] = bozo::ps2f::fromInt(call.reg(v0));
            return;
        }
        call.leave(v1, call.reg(v0) >> 1);
        call.leave64(v0, (call.reg64(v0) & 1) | call.reg64(v1));
        f[0] = bozo::ps2f::fromInt(call.reg(v0));
        f[0] = bozo::fadd(ctx, f[0], f[0]);
    };
    int term = 0;
    if (call.from == 0)
    {
        call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
        call.open64(0x50, {{s0, 0}, {s1, 0x10}, {ra, 0x30}, {s2, 0x20}});
        call.leave(s0, 0x4c0000);
        call.leave(s1, sym::smokeWind);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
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
            call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
            f[20] = f[0];
            break;
        case 2: case 5:
            call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
            f[20] = bozo::fmul(ctx, f[20], f[0]);
            break;
        case 3:
            f[0] = bozo::fmul(ctx, f[20], f[0]);
            f[1] = constant(3);
            f[2] = constant(4);
            call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            f[0] = bozo::fadd(ctx, f[0], f[2]);
            call.write<uint32_t>(call.reg(s1), f[0]);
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
            call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
            f[20] = f[0];
            break;
        case 2: case 5:
            call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
            f[20] = bozo::fmul(ctx, f[20], f[0]);
            break;
        case 3:
            f[0] = bozo::fmul(ctx, f[20], f[0]);
            f[1] = constant(3);
            f[2] = constant(4);
            call.leave(v0, call.read<uint32_t>(sym::count_4fb9c8));
            f[0] = bozo::fmul(ctx, f[0], f[1]);
            f[0] = bozo::fadd(ctx, f[0], f[2]);
            call.write<uint32_t>(call.reg(s1), f[0]);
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
    f[1] = call.read<uint32_t>(sym::smokeWind);
    call.leave(v0, 0x4c0000);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave(a0, 0x4c0000);
    call.write<uint32_t>(sym::cloudWind, f[1]);
    call.leave(t2, sym::smokeWind);
    call.write<uint32_t>(sym::dustWind, f[1]);
    call.leave(a2, 0x4c0000);
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    call.leave(t0, sym::cloudWind);
    call.leave(a1, sym::dustWind);
    call.leave(a3, sym::fireWind);
    call.leave(t1, sym::leafWind);
    call.write<uint32_t>(call.reg(s2) + 4, f[0]);
    call.write<uint32_t>(sym::fireWind, f[1]);
    f[0] = call.read<uint32_t>(sym::smokeWind + 4);
    call.write<uint32_t>(sym::leafWind, f[1]);
    call.write<uint32_t>(sym::cloudWind + 4, f[0]);
    call.write<uint32_t>(sym::dustWind + 4, f[0]);
    call.write<uint32_t>(sym::fireWind + 4, f[0]);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.close64(0x50, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.write<uint32_t>(sym::leafWind + 4, f[0]);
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
        call.leave(s1, call.read<uint32_t>(sym::fxActiveTop));
        if (static_cast<int64_t>(call.reg64(s1)) == -1)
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
            call.leave(v1, sym::fxList + call.reg(v0));
            call.leave(s1, call.read<uint32_t>(call.reg(v1) + 8));
        }
        call.leave(t0, 12);
        if (static_cast<int64_t>(call.reg64(a3)) != -1)
        {
            call.leave(a0, sym::fxList);
            call.leave(a1, mul12(call.reg(a3)));
            const uint32_t entry = call.reg(a1) + sym::fxList;
            call.leave(v0, entry);
            call.leave(v1, call.read<uint32_t>(entry));
            if (call.reg64(v1) != 0)
            {
                call.leave(v1, call.read<uint32_t>(entry + 4));
                const bool first = static_cast<int64_t>(call.reg64(v1)) == -1;
                call.leave(v1, mul12(call.reg(v1)));
                if (!first)
                {
                    call.leave(a0, sym::fxList + 8);
                    call.leave(v0, call.reg(a1) + sym::fxList + 8);
                    call.leave(a1, call.read<uint32_t>(call.reg(v0)));
                    call.leave(v1, call.reg(v1) + sym::fxList + 8);
                    call.write<uint32_t>(call.reg(v1), call.reg(a1));
                }
                else
                {
                    call.leave(v1, call.read<uint32_t>(entry + 8));
                    call.write<uint32_t>(sym::fxActiveTop, call.reg(v1));
                }
                call.leave(t2, 12);
                call.leave(t1, sym::fxList);
                call.leave(a1, mul12(call.reg(a3)));
                call.leave(v0, sym::fxList + 8);
                call.leave(t3, 0xffffffff);
                call.leave(a2, call.reg(a1) + sym::fxList + 8);
                call.leave(v1, call.read<uint32_t>(call.reg(a2)));
                const bool last = static_cast<int64_t>(call.reg64(v1)) == -1;
                call.leave(v1, mul12(call.reg(v1)));
                call.leave(t0, sym::fxList + 4);
                if (!last)
                {
                    call.leave(v0, call.reg(a1) + sym::fxList + 4);
                    call.leave(a0, call.read<uint32_t>(call.reg(v0)));
                    call.leave(v1, call.reg(v1) + sym::fxList + 4);
                    call.write<uint32_t>(call.reg(v1), call.reg(a0));
                }
                call.leave(v0, call.read<uint32_t>(sym::fxInactiveTop));
                call.move(v1, v0);
                if (static_cast<int64_t>(call.reg64(v0)) != -1)
                {
                    call.leave(a0, mul12(call.reg(v0)));
                    call.leave(v0, call.reg(a0) + sym::fxList + 4);
                    call.write<uint32_t>(call.reg(v0), call.reg(a3));
                }
                call.write<uint32_t>(call.reg(a2), call.reg(v1));
                call.leave(v0, call.reg(a1) + sym::fxList + 4);
                call.write<uint32_t>(call.reg(v0), 0xffffffff);
                call.leave(v1, call.reg(a1) + sym::fxList);
                call.write<uint32_t>(call.reg(v1), 0);
                call.write<uint32_t>(sym::fxInactiveTop, call.reg(a3));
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
        call.write<uint32_t>(sym::RainHandle, 0xffffffff);
        call.write<uint32_t>(sym::fxActiveTop, 0xffffffff);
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
        call.leave64(a0, call.reg64(a0) << 14);
        call.leave64(a0, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 32));
    };
    for (;;)
    {
        if (from == kNodeLoop)
        {
            call.leave(v0, call.reg(s2) << 2);
            call.leave(s1, call.reg(v0) + call.reg(v1));
            call.leave(s0, call.read<uint32_t>(call.reg(s1)));
            const uint32_t node = call.reg(s0);
            if (node == 0)
                from = kUnregistered + 4; // next
            else
            {
                call.leave64(v1, call.read<uint64_t>(node + 0x58));
                call.leave64(v0, 0x8000ull << 20);
                call.leave64(v0, call.reg64(v1) & call.reg64(v0));
                if (call.reg64(v0) != 0)
                {
                    call.leave(a0, node + 0x10);
                    call.move(a1, s0);
                    if (call.callGuest(8, kCreateModeled, kCreated))
                        return;
                    from = kCreated;
                }
                else
                {
                    call.leave64(a0, call.read<uint64_t>(node));
                    call.leave64(v0, 0xffffffefffffffffull);
                    call.leave64(v0, call.reg64(v1) & call.reg64(v0));
                    call.leave(a1, 0xffffffff);
                    locator();
                    call.write<uint64_t>(node + 0x58, call.reg64(v0));
                    call.leave64(a0, call.reg64(a0) & 0x3fff);
                    if (call.callGuest(8, kRegisterLocator, kUnregistered))
                        return;
                    from = kUnregistered;
                }
            }
        }
        if (from == kCreated)
        {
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
            call.leave64(v0, call.read<uint64_t>(call.reg(s0) + 0x58));
            call.leave64(v1, 0x8000ull << 21);
            call.leave64(v0, call.reg64(v0) | call.reg64(v1));
            call.write<uint64_t>(call.reg(s0) + 0x58, call.reg64(v0));
        }
        else if (from == kUnregistered)
            call.write<uint32_t>(call.reg(s1), 0);
        else if (from != kUnregistered + 4)
            return;
        call.leave(s2, call.reg(s2) + 1);
        call.leave(v0, static_cast<int64_t>(call.reg64(s2)) < static_cast<int64_t>(call.reg64(s3)));
        call.leave(v1, sym::EmitterNodeList);
        if (call.reg64(v0) == 0)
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&]
    {
        f[20] = call.read<uint32_t>(call.sp() + 0xa0);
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
        call.leave(v0, 0xffffffff);
        call.move(s5, a3);
        call.move(s3, a2);
        call.move(s1, a1);
        call.write<uint32_t>(call.sp() + 0xa0, f[20]);
        if (static_cast<int64_t>(call.reg64(a0)) == -1)
            return finish();
        call.leave(v1, 0x2e80);
        call.leave(v0, 0x680000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0x2e80));
        call.leave(v0, sym::fx);
        call.leave(s2, call.reg(v1) + sym::fx);
        call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2e70));
        call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 129);
        call.leave(v1, call.reg(s2) + 0xc);
        if (call.reg64(v0) == 0)
            return finish();
        call.leave64(v0, 0xfffffffffffffff0ull);
        call.leave64(v1, call.reg64(v1) & call.reg64(v0));
        call.leave(s4, call.reg(v1) + 0x10);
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
            f[7] = call.read<uint32_t>(s);
            if (grow(f[2], f[7], 0))
                f[7] = f[2];
            f[1] = call.read<uint32_t>(p + 4);
            f[6] = call.read<uint32_t>(s + 4);
            if (grow(f[1], f[6], 4))
                f[6] = f[1];
            f[0] = call.read<uint32_t>(p + 8);
            f[5] = call.read<uint32_t>(s + 8);
            const bool z = grow(f[0], f[5], 8);
            f[4] = call.read<uint32_t>(s + 0x10);
            if (z)
                f[5] = f[0];
            bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[2]));
            const bool x = bozo::fcond(ctx);
            if (x)
                call.write<uint32_t>(s + 0x10, f[2]);
            f[3] = call.read<uint32_t>(s + 0x14);
            if (x)
                f[4] = f[2];
            bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
            const bool y = bozo::fcond(ctx);
            if (y)
                call.write<uint32_t>(s + 0x14, f[1]);
            f[2] = call.read<uint32_t>(s + 0x18);
            if (y)
                f[3] = f[1];
            bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
            call.leave(s0, s + 0x10);
            if (bozo::fcond(ctx))
            {
                f[2] = f[0];
                call.write<uint32_t>(s + 0x18, f[0]);
            }
            from = kMaxCopied + 1; // `to` taken in
        }
    }
    if (from == kMinCopied)
    {
        call.leave(s0, call.sp() + 0x10);
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, kCopyVector, kMaxCopied))
            return;
        from = kMaxCopied;
    }
    if (from == kMaxCopied)
    {
        const uint32_t s = call.sp();
        f[7] = call.read<uint32_t>(s);
        f[6] = call.read<uint32_t>(s + 4);
        f[5] = call.read<uint32_t>(s + 8);
        f[4] = call.read<uint32_t>(s + 0x10);
        f[3] = call.read<uint32_t>(s + 0x14);
        f[2] = call.read<uint32_t>(s + 0x18);
        from = kMaxCopied + 1;
    }
    if (from == kMaxCopied + 1)
    {
        // `to` taken into the bounds, then the diagonal (sp + 0x20).
        const uint32_t q = call.reg(s3);
        f[0] = call.read<uint32_t>(q);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[7]));
        f[8] = f[0];
        if (bozo::fcond(ctx))
            call.write<uint32_t>(call.sp(), f[0]);
        f[1] = call.read<uint32_t>(q + 4);
        grow(f[1], f[6], 4);
        f[0] = call.read<uint32_t>(q + 8);
        grow(f[0], f[5], 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[8]));
        if (bozo::fcond(ctx))
            call.write<uint32_t>(call.sp() + 0x10, f[8]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[1]));
        if (bozo::fcond(ctx))
            call.write<uint32_t>(call.sp() + 0x14, f[1]);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
        if (bozo::fcond(ctx))
            call.write<uint32_t>(call.sp() + 0x18, f[0]);
        call.move(a1, s0);
        call.leave(a0, call.sp() + 0x20);
        call.leave(at, kHalf);
        f[20] = kHalf;
        call.move(a2, sp);
        if (call.callGuest(8, kSubVector, kSized))
            return;
        from = kSized;
    }
    if (from == kSized)
    {
        const uint32_t s = call.sp(), record = call.reg(s2);
        f[1] = call.read<uint32_t>(s + 0x20);
        f[0] = call.read<uint32_t>(s + 0x24);
        f[1] = bozo::fmul(ctx, f[1], f[1]);
        f[3] = call.read<uint32_t>(s + 0x28);
        f[0] = bozo::fmul(ctx, f[0], f[0]);
        f[4] = call.read<uint32_t>(s);
        f[3] = bozo::fmul(ctx, f[3], f[3]);
        f[7] = call.read<uint32_t>(s + 0x10);
        f[2] = call.read<uint32_t>(s + 4);
        f[1] = bozo::fadd(ctx, f[1], f[0]);
        f[6] = call.read<uint32_t>(s + 0x14);
        f[0] = call.read<uint32_t>(s + 8);
        f[4] = bozo::fadd(ctx, f[4], f[7]);
        f[5] = call.read<uint32_t>(s + 0x18);
        f[2] = bozo::fadd(ctx, f[2], f[6]);
        f[12] = bozo::fadd(ctx, f[1], f[3]);
        f[0] = bozo::fadd(ctx, f[0], f[5]);
        f[4] = bozo::fmul(ctx, f[4], f[20]);
        f[3] = bozo::fsqrt(ctx, f[12]);
        f[2] = bozo::fmul(ctx, f[2], f[20]);
        f[0] = bozo::fmul(ctx, f[0], f[20]);
        call.write<uint32_t>(record + 0x2c80, f[4]);
        call.write<uint32_t>(record + 0x2c84, f[2]);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[3]));
        call.write<uint32_t>(record + 0x2c88, f[0]);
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
        const uint32_t record = call.reg(s2);
        call.leave(v0, call.read<uint32_t>(record + 0x2e70));
        f[0] = bozo::fmul(ctx, f[3], f[20]);
        call.move(a1, s1);
        call.leave(s0, call.reg(v0) << 5);
        call.leave(s1, call.reg(s4) + call.reg(s0));
        call.leave(v0, call.reg(v0) + 1);
        call.write<uint32_t>(record + 0x2e70, call.reg(v0));
        call.move(a0, s1);
        call.write<uint32_t>(record + 0x2c8c, f[0]);
        if (call.callGuest(8, kCopyVector, kFromCopied))
            return;
        from = kFromCopied;
    }
    if (from == kFromCopied)
    {
        call.leave(s0, call.reg(s0) + 0x10);
        call.move(a1, s3);
        call.leave(a0, call.reg(s4) + call.reg(s0));
        if (call.callGuest(8, kCopyVector, kToCopied))
            return;
        from = kToCopied;
    }
    if (from != kToCopied)
        return;
    f[0] = call.reg(s5);
    call.write<uint32_t>(call.reg(s1) + 0x1c, f[0]);
    call.write<uint32_t>(call.reg(s1) + 0xc, f[0]);
    finish();
}
TMB_RESUMES(0x1e7f70, 0x1e7fe8u, 0x1e7ff8u, 0x1e8150u, 0x1e81c4u, 0x1e81f0u, 0x1e8200u);
TMB_WAITS(0x1e7f70);
