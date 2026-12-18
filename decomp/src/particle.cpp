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
