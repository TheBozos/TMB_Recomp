// TMB decompilation: tire, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// tireInitializeFreeFall__7VehicleP8_tireDat
TMB_ROUTINE(0x18ace0, "tireInitializeFreeFall__7VehicleP8_tireDat", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0xb8u);
    const float value2 = call.read<float>(0x4f944cu);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x17c4u);
    call.write<int32_t>(call.arg(1) + 0xbcu, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(1) + 0xb8u, 1);
    const bool isLess = static_cast<int64_t>(static_cast<int32_t>(value3)) < 7;
    call.write<float>(call.arg(1) + 0x64u, value2);
    call.write<int32_t>(call.arg(1) + 0x60u, 0);
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        call.write<int32_t>(call.arg(1) + 0x68u, 0);
        call.write<int32_t>(call.arg(1) + 0x6cu, 0);
        call.ret(static_cast<uint32_t>(isLess));
        call.retFloat(value2);

        // The registers the original leaves.
        call.leave(3, value); // v1
        call.leave(4, 1u); // a0
        call.leave64(6, arg64_0); // a2
        call.leaveF(0, value2);
    }
    else
    {
        const int8_t value4 = call.read<int8_t>(call.arg(0) + 0x490u);
        if (static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(value4))) == 0)
        {
            const float value5 = call.read<float>(call.arg(0) + 0x1e8u);
            const float value6 = call.read<float>(call.arg(0) + 0x1ed0u);
            const bool isSet = ps2::less(value5, value6);
            if (!isSet)
            {
                call.write<float>(call.arg(1) + 0x68u, value6);
                call.write<int32_t>(call.arg(1) + 0x6cu, 0);
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                call.retFloat(value6);

                // The registers the original leaves.
                call.leave(3, value); // v1
                call.leave(4, 1u); // a0
                call.leave64(6, arg64_0); // a2
                call.leaveF(0, value6);
                call.leaveF(1, value5);
                call.leaveCondition(isSet);
            }
            else
            {
                call.write<float>(call.arg(1) + 0x68u, value5);
                call.write<int32_t>(call.arg(1) + 0x6cu, 0);
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                call.retFloat(value6);

                // The registers the original leaves.
                call.leave(3, value); // v1
                call.leave(4, 1u); // a0
                call.leave64(6, arg64_0); // a2
                call.leaveF(0, value6);
                call.leaveF(1, value5);
                call.leaveCondition(isSet);
            }
        }
        else
        {
            const float value5 = call.read<float>(call.arg(0) + 0x2d4u);
            const float value6 = call.read<float>(0x4f9450u);
            const bool isSet = ps2::less(value5, value6);
            if (!isSet)
            {
                const float value7 = call.read<float>(call.arg(0) + 0x1e8u);
                const float value8 = call.read<float>(call.arg(0) + 0x1ed0u);
                const bool isSet2 = ps2::less(value7, value8);
                if (!isSet2)
                {
                    call.write<float>(call.arg(1) + 0x68u, value8);
                    call.write<int32_t>(call.arg(1) + 0x6cu, 0);
                    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                    call.retFloat(value8);

                    // The registers the original leaves.
                    call.leave(3, value); // v1
                    call.leave(4, 1u); // a0
                    call.leave64(6, arg64_0); // a2
                    call.leaveF(0, value8);
                    call.leaveF(1, value7);
                    call.leaveCondition(isSet2);
                }
                else
                {
                    call.write<float>(call.arg(1) + 0x68u, value7);
                    call.write<int32_t>(call.arg(1) + 0x6cu, 0);
                    call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                    call.retFloat(value8);

                    // The registers the original leaves.
                    call.leave(3, value); // v1
                    call.leave(4, 1u); // a0
                    call.leave64(6, arg64_0); // a2
                    call.leaveF(0, value8);
                    call.leaveF(1, value7);
                    call.leaveCondition(isSet2);
                }
            }
            else
            {
                call.write<int32_t>(call.arg(1) + 0x68u, 0);
                call.write<int32_t>(call.arg(1) + 0x6cu, 0);
                call.ret(static_cast<uint32_t>(static_cast<int32_t>(value4)));
                call.retFloat(value6);

                // The registers the original leaves.
                call.leave(3, value); // v1
                call.leave(4, 1u); // a0
                call.leave64(6, arg64_0); // a2
                call.leaveF(0, value6);
                call.leaveF(1, value5);
                call.leaveCondition(isSet);
            }
        }
    }
}

// bool Vehicle::tireIsDrivableSlope(_fvector *normal): true when the normal (copied to sp by mathfCopyVector) points
// up at least as far as the constant at 0x4f9488. Otherwise false; on the way it checks the vehicle's up vector
// (+0x1e0, all zero skips) and the value at +0x2c4 (below 0 skips), and takes mathfDotProduct of the up vector and the
// normal, whose result the compiled code drops. s0 this, s1 the answer, s2 the normal.
TMB_ROUTINE(0x18b6b8, "tireIsDrivableSlope__7VehicleP8_fvector", calls, v0)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kCopyVector = 0x1daf88, kDotProduct = 0x1da710, kCopied = 0x18b6e0, kDot = 0x18b764
    };
    constexpr uint32_t kFrame = 0x50, kSteepest = 0x4f9488;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        call.move(v0, s1);
        call.close64(kFrame, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{s2, 0x30}, {s0, 0x10}, {s1, 0x20}, {ra, 0x40}});
        call.move(s2, a1);
        call.move(s0, a0);
        call.leave(a0, call.sp());
        call.leave(s1, 1);
        if (call.callGuest(8, kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
    {
        const uint32_t vehicle = call.reg(s0);
        f[1] = call.read<uint32_t>(call.sp() + 8);
        f[0] = call.read<uint32_t>(kSteepest);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
            return finish();
        f[1] = 0;
        bool flat = true;
        for (uint32_t axis = 0; axis < 3 && flat; ++axis)
        {
            f[0] = call.read<uint32_t>(vehicle + 0x1e0 + axis * 4);
            bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
            flat = bozo::fcond(ctx);
        }
        call.leave(s1, 0);
        if (flat)
            return finish();
        f[1] = call.read<uint32_t>(vehicle + 0x2c4);
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (bozo::fcond(ctx))
            return finish();
        call.leave(a0, vehicle + 0x1e0);
        call.move(a1, s2);
        if (call.callGuest(8, kDotProduct, kDot))
            return;
        break;
    }
    default:
        break;
    }
    finish();
}
TMB_RESUMES(0x18b6b8, 0x18b6e0u, 0x18b764u);

// void Vehicle::tireInitJump(int tire, float height): tire `tire` (its _tireDat, 0xf0 bytes each at this + 0x1a90)
// starts a fall (Vehicle::tireInitializeFreeFall), then takes height at +0x64 and +0x68 and 1 at +0xc4; the vehicle's
// byte +0x47e is 1. s0 the tire, s1 this, f20 height (saved at sp + 0x30).
TMB_ROUTINE(0x18ad58, "tireInitJump__7Vehicleif", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kInitializeFreeFall = 0x18ace0, kFalling = 0x18ad8c
    };
    constexpr uint32_t kTireSize = 0xf0;
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x40, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        call.leave(v0, kTireSize);
        call.leave64(s0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a1), kTireSize));
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        f[20] = f[12];
        call.leave(s0, call.reg(s1) + call.reg(s0) + 0x1a90);
        call.move(a1, s0);
        if (call.callGuest(8, kInitializeFreeFall, kFalling))
            return;
    }
    else if (call.from != kFalling)
        return;
    const uint32_t tire = call.reg(s0);
    call.leave(v0, 1);
    call.write<uint32_t>(tire + 0x64, f[20]);
    call.write<uint32_t>(tire + 0x68, f[20]);
    call.write<uint32_t>(tire + 0xc4, 1);
    call.write<uint8_t>(call.reg(s1) + 0x47e, 1);
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18ad58, 0x18ad8cu);

// void Vehicle::tireFixDrivableSlope(_fvector *normal): a normal whose z (+8) is over 0 but, as a double (fptodp),
// under the double at 0x4eadc8 (dpcmp) has its z zeroed and is normalized again (mathfNormalize(normal, normal),
// jumped to). s0 normal, f20 0 (saved at sp + 0x20).
TMB_ROUTINE(0x18b788, "tireFixDrivableSlope__7VehicleP8_fvector", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFpToDp = 0x219b38, kDpCmp = 0x218540, kNormalize = 0x1da778, kWidened = 0x18b7bc, kCompared = 0x18b7cc,
        kEnd = 0x18b7f0
    };
    constexpr uint32_t kSteepest = 0x4eadc8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x20);
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        call.move(s0, a1);
        f[20] = 0;
        f[12] = call.read<uint32_t>(call.reg(s0) + 8);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], f[12]));
        if (!bozo::fcond(ctx))
            return finish();
        if (call.callGuest(8, kFpToDp, kWidened))
            return;
        [[fallthrough]];
    }
    case kWidened:
        call.leave(at, 0x4f0000);
        call.leave64(a1, call.read<uint64_t>(kSteepest));
        call.move(a0, v0);
        if (call.callGuest(8, kDpCmp, kCompared))
            return;
        [[fallthrough]];
    case kCompared:
        if (static_cast<int64_t>(call.reg64(v0)) >= 0)
            return finish();
        call.move(a0, s0);
        call.write<uint32_t>(call.reg(s0) + 8, f[20]);
        call.move(a1, a0);
        finish();
        call.jumpGuest(kNormalize);
        break;
    case kEnd:
        finish();
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x18b788, 0x18b7bcu, 0x18b7ccu, 0x18b7f0u);

// void Vehicle::tireCheckFallTimeAndDeltaZ(int tire, int other): the tire records are 0xf0 bytes from +0x1a90. When
// the other's float +0x60 is at most this one's, this one's becomes the other's minus mathfRandf(base - base * |+0x1a0|,
// that * 1.5), base 0.2 (0x4f948c), or 0.1 (0x4f9490) for a vehicle of kind 0x140 (+0x20a8). Then this one's +0x68 is
// raised to the other's when lower. s0 this tire's record, s1 the other's (mult1 makes the other's offset).
TMB_ROUTINE(0x18b960, "tireCheckFallTimeAndDeltaZ__7Vehicleii", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kRandf = 0x1dc1d0, kRandom = 0x18b9d4, kTireSize = 0xf0, kKind140 = 0x140, kBase = 0x4f948c,
        kBase140 = 0x4f9490, kOneAndHalf = 0x3fc00000
    };
    R5900Context *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0)
    {
        call.leave(v0, kTireSize);
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        const uint32_t self = call.reg(a0);
        call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), kTireSize));
        call.leave64(a2, bozo::mult(ctx->hi1, ctx->lo1, call.reg(a2), kTireSize));
        call.leave(a1, call.reg(a1) + 0x1a90);
        call.leave(a2, call.reg(a2) + 0x1a90);
        call.leave(s1, self + call.reg(a2));
        call.leave(s0, self + call.reg(a1));
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x60);
        f[0] = call.read<uint32_t>(call.reg(s1) + 0x60);
        bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
        call.leave(v0, kKind140);
        if (!bozo::fcond(ctx))
            goto deltaZ;
        const uint32_t kind = call.read<uint32_t>(self + 0x20a8);
        call.leave(v1, kind);
        f[12] = call.read<uint32_t>(kBase);
        f[0] = call.read<uint32_t>(self + 0x1a0);
        if (kind == kKind140)
            f[12] = call.read<uint32_t>(kBase140);
        call.leave(at, kOneAndHalf);
        f[13] = kOneAndHalf;
        f[0] &= 0x7fffffffu;
        f[0] = bozo::fmul(ctx, f[12], f[0]);
        f[12] = bozo::fsub(ctx, f[12], f[0]);
        f[13] = bozo::fmul(ctx, f[12], f[13]);
        if (call.callGuest(8, kRandf, kRandom))
            return;
    }
    else if (call.from != kRandom)
        return;
    f[1] = bozo::fsub(ctx, call.read<uint32_t>(call.reg(s1) + 0x60), f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x60, f[1]);
deltaZ:
    f[1] = call.read<uint32_t>(call.reg(s1) + 0x68);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x68);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
        call.write<uint32_t>(call.reg(s0) + 0x68, f[1]);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x18b960, 0x18b9d4u);
