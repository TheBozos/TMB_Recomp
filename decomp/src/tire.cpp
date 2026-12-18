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
// void Vehicle::tireGetPivotPointTire(void): picks the tire the car pivots on, into +0x1ee4 (-1 when the byte
// +0x490 is 0). The tires are 0xf0 bytes from +0x1a90; a tire counts when its +0xb8 word is 0 (tire 0 +0x1b48, 1
// +0x1c38, 2 +0x1d28, 3 +0x1e18). With x = +0x1f0 and y = +0x1f4: when |y| < |x| the order tried is 2, 3, 0, 1 for
// x > 0 and 0, 1, 2, 3 for x < 0; otherwise 1, 2, 0, 3 for y > 0 and 0, 3, 1, 2 for y < 0. The first tire that
// counts is stored; when none does (or the deciding angle is 0) the old +0x1ee4 is stored back. Leaf; a1 the result.
TMB_ROUTINE(0x18b800, "tireGetPivotPointTire__7Vehicle", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a0) + 0x490))));
    call.leave(a1, call.read<uint32_t>(call.reg(a0) + 0x1ee4));
    if (call.reg64(v0) == 0)
        goto noPivot;
    f[3] = call.read<uint32_t>(call.reg(a0) + 0x1f0);
    f[2] = call.read<uint32_t>(call.reg(a0) + 0x1f4);
    f[1] = f[3] & 0x7FFFFFFFu;
    f[0] = f[2] & 0x7FFFFFFFu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto yDominant;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
        goto xNegative;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1d28));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 2);
        goto store;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1e18));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 3);
        goto store;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1b48));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto pickTire0;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x1c38));
    if (call.reg64(v1) == 0)
        call.leave64(a1, call.reg64(v0));
    goto store;
xNegative:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
        goto store;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1b48));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 0);
        goto store;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1c38));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 1);
        goto store;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1d28));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 2);
        goto store;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x1e18));
    goto lastTire3;
yDominant:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
        goto yNegative;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1c38));
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 1);
        goto store;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1d28));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1b48));
        goto yPositiveTire0;
    }
    call.leave(a1, 2);
    goto store;
yPositiveTire0:
    if (call.reg64(v0) == 0)
    {
        call.leave(a1, 0);
        goto store;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x1e18));
lastTire3:
    call.leave(v0, 3);
    if (call.reg64(v1) == 0)
        call.leave64(a1, call.reg64(v0));
    goto store;
yNegative:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    if (!bozo::fcond(ctx))
        goto store;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1b48));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1e18));
        goto yNegativeTire3;
    }
pickTire0:
    call.leave(a1, 0);
    goto store;
yNegativeTire3:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x1c38));
        goto yNegativeTire1;
    }
    call.leave(a1, 3);
    goto store;
yNegativeTire1:
    if (call.reg64(v0) != 0)
    {
        call.leave(v1, call.read<uint32_t>(call.reg(a0) + 0x1d28));
        goto lastTire2;
    }
    call.leave(a1, 1);
    goto store;
lastTire2:
    call.leave(v0, 2);
    if (call.reg64(v1) == 0)
        call.leave64(a1, call.reg64(v0));
    goto store;
noPivot:
    call.leave(a1, 0xffffffff);
store:
    call.write<uint32_t>(call.reg(a0) + 0x1ee4, call.reg(a1));
    return;
}

// void Vehicle::tirePlaneNormRotation(fvector *rot, fvector *normal): rot = mathfRotationFromVector(normal), then
// rot.x -= pi/2 and boundFAngle(&rot.x); a = boundFAngle(the hierarchy's (+0x2018) +0x68 angle - rot.z) (kept at
// sp+0); rot.x *= cosf(a) is stored, rot.y = rot.x * sinf(a), rot.z = the hierarchy's +0x68. s1 this, s0 rot.
TMB_ROUTINE(0x18ba10, "tirePlaneNormRotation__7VehicleP8_fvectorT1", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfRotationFromVector = 0x1dbd98, kCosf = 0x2138b0, kSinf = 0x213aa0, kRotationMade = 0x18ba34, kXBounded = 0x18ba4c, kAngleBounded = 0x18ba68, kCosine = 0x18ba70, kSine = 0x18ba84
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kRotationMade:
        goto rotationMade;
    case kXBounded:
        goto xBounded;
    case kAngleBounded:
        goto angleBounded;
    case kCosine:
        goto cosine;
    case kSine:
        goto sine;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    call.move(s1, a0);
    call.move(s0, a1);
    call.move(a0, s0);
    call.move(a1, a2);
    if (call.callGuest(8, kMathfRotationFromVector, kRotationMade)) return;
rotationMade:
    f[0] = call.read<uint32_t>(call.reg(s0));
    call.move(a0, s0);
    f[1] = call.read<uint32_t>(0x4f9494); // 1.5708f
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0), f[0]);
    if (call.callGuest(8, kBoundFAngle, kXBounded)) return;
xBounded:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.move(a0, sp);
    f[1] = call.read<uint32_t>(call.reg(s0) + 8);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp(), f[0]);
    if (call.callGuest(8, kBoundFAngle, kAngleBounded)) return;
angleBounded:
    f[12] = call.read<uint32_t>(call.sp());
    if (call.callGuest(8, kCosf, kCosine)) return;
cosine:
    f[1] = call.read<uint32_t>(call.reg(s0));
    f[12] = call.read<uint32_t>(call.sp());
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0), f[1]);
    if (call.callGuest(8, kSinf, kSine)) return;
sine:
    f[1] = call.read<uint32_t>(call.reg(s0));
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 4, f[1]);
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x68);
    call.write<uint32_t>(call.reg(s0) + 8, f[0]);
    return finish();
}
TMB_RESUMES(0x18ba10, 0x18ba34u, 0x18ba4cu, 0x18ba68u, 0x18ba70u, 0x18ba84u);

// void Vehicle::tireCheckInitialDeltaZ(void): over the four tires (0xf0 bytes from +0x1a90): if any has +0xb8 0
// (not falling) it prints "Car %d tireCheckInitialDeltaZ: error not all tires falling at %f %f %f" (kind +0x20a8,
// the position +0x1d0..+0x1d8 via __fptodp) and returns. Otherwise lo/hi = the lowest and highest +0x68 (from
// 1000 / -1000), lo += (hi - lo) * 0.4, hi -= (hi - lo) * 0.6, and each tire's +0x68 is clamped into [lo, hi].
// s2 this, s1/s0 the converted x/y, f3 lo, f4 hi, v1/a0 the tire, a1 the count.
TMB_ROUTINE(0x18bab0, "tireCheckInitialDeltaZ__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFptodp = 0x219b38, kPrintf = 0x21d1c8, kXConverted = 0x18bafc, kYConverted = 0x18bb08, kZConverted = 0x18bb14, kReported = 0x18bb2c, kRangeTire = 0x18bae8, kClampTire = 0x18bb90
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRangeTire:
        goto rangeTire;
    case kXConverted:
        goto xConverted;
    case kYConverted:
        goto yConverted;
    case kZConverted:
        goto zConverted;
    case kReported:
        goto reported;
    case kClampTire:
        goto clampTire;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {s3, 0x30}, {ra, 0x40}, {s1, 0x10}, {s0, 0}});
    call.leave(at, 0x447a0000); // 1000.0f
    f[3] = call.reg(at);
    call.leave(a1, 0);
    call.move(s2, a0);
    call.leave(s3, 0x4f0000);
    call.leave(v1, call.reg(s2) + 0x1a90);
    call.leave(at, 0xc47a0000); // -1000.0f
    f[4] = call.reg(at);
rangeTire:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(v1) + 0x68);
        goto checkLow;
    }
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x1d0);
    if (call.callGuest(8, kFptodp, kXConverted)) return;
xConverted:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x1d4);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kYConverted)) return;
yConverted:
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x1d8);
    call.move(s0, v0);
    if (call.callGuest(8, kFptodp, kZConverted)) return;
zConverted:
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x20a8));
    call.leave(a0, call.reg(s3) - 0x5230); // "Car %d tireCheckInitialDeltaZ: error not all tires falling ..."
    call.move(a2, s1);
    call.move(a3, s0);
    call.move(t0, v0);
    if (call.callGuest(8, kPrintf, kReported)) return;
reported:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    goto done;
checkLow:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (bozo::fcond(ctx))
    {
        f[3] = f[0];
        goto checkHigh;
    }
checkHigh:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
    if (bozo::fcond(ctx))
    {
        f[4] = f[0];
        goto nextRangeTire;
    }
nextRangeTire:
    call.leave(a1, call.reg(a1) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < 4);
    call.leave(v1, call.reg(v1) + 0xf0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kRangeTire)) return;
        goto rangeTire;
    }
    f[1] = bozo::fsub(ctx, f[4], f[3]);
    f[0] = call.read<uint32_t>(0x4f9498); // 0.4f
    f[2] = call.read<uint32_t>(0x4f949c); // 0.6f
    call.leave(a0, call.reg(s2) + 0x1a90);
    call.leave(a1, 3);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[3] = bozo::fadd(ctx, f[3], f[1]);
    f[0] = bozo::fsub(ctx, f[4], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[4] = bozo::fsub(ctx, f[4], f[0]);
clampTire:
    f[0] = call.read<uint32_t>(call.reg(a0) + 0x68);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    if (!bozo::fcond(ctx))
        goto clampHigh;
    call.write<uint32_t>(call.reg(a0) + 0x68, f[3]);
    f[0] = f[3];
clampHigh:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[4], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(a0) + 0x68, f[4]);
        goto nextClampTire;
    }
nextClampTire:
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(a0, call.reg(a0) + 0xf0);
    if (static_cast<int64_t>(call.reg64(a1)) >= 0)
    {
        if (call.checkpoint(32, kClampTire)) return;
        goto clampTire;
    }
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
done:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x18bab0, 0x18bae8u, 0x18bafcu, 0x18bb08u, 0x18bb14u, 0x18bb2cu, 0x18bb90u);

// void Vehicle::tireCalcLastRotChange(bool start): with start set: a player car (+0x580 1) whose +0x1790 is 2 gets
// the byte +0x490 cleared; otherwise when +0x2d4 > 0.672222 vehicleInitRollOver(this, this + 0x1a0). With start
// clear: the rotation from the matrix at +0x10 to the one at +0xd0 (mathfMatricesToRotAxis into sp+0x50,
// mathfRotAxisToMatrix into sp+0, mathfRPHFromMatrix into sp+0x40), then +0x200 = mulVec(+0xd0, sp+0x40) and
// +0x210 = +0x200 (mathfCopyVector). s3 this, s0 the axis/RPH, s1 this + 0xd0, s2 this + 0x200.
TMB_ROUTINE(0x18bbe8, "tireCalcLastRotChange__7Vehicleb", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kVehicleInitRollOver = 0x1ac7e8, kMulVec = 0x1da1e8, kMathfRotAxisToMatrix = 0x1daa30, kMathfMatricesToRotAxis = 0x1dab78, kMathfCopyVector = 0x1daf88, kMathfRPHFromMatrix = 0x1dbc60, kRolledOver = 0x18bc4c, kAxisFound = 0x18bc70, kMatrixBuilt = 0x18bc7c, kRphFound = 0x18bc8c, kRotated = 0x18bc9c, kCopied = 0x18bca8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kRolledOver:
        goto rolledOver;
    case kAxisFound:
        goto axisFound;
    case kMatrixBuilt:
        goto matrixBuilt;
    case kRphFound:
        goto rphFound;
    case kRotated:
        goto rotated;
    case kCopied:
        goto copied;
    default:
        return;
    }
    call.open64(0xb0, {{s3, 0x90}, {ra, 0xa0}, {s2, 0x80}, {s1, 0x70}});
    call.move(s3, a0);
    call.write<uint64_t>(call.sp() + 0x60, call.reg64(s0));
    if (call.reg64(a1) == 0)
        goto measure;
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x580));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[1] = call.read<uint32_t>(call.reg(s3) + 0x2d4);
        goto checkRoll;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x1790));
    call.leave(v0, 2);
    if (call.reg64(v1) != call.reg64(v0))
    {
        f[1] = call.read<uint32_t>(call.reg(s3) + 0x2d4);
        goto checkRoll;
    }
    call.write<uint8_t>(call.reg(s3) + 0x490, 0);
    goto copied;
checkRoll:
    f[0] = call.read<uint32_t>(0x4f94a0); // 0.672222f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.move(a0, s3);
    if (!bozo::fcond(ctx))
        goto copied;
    call.leave(a1, call.reg(a0) + 0x1a0);
    if (call.callGuest(8, kVehicleInitRollOver, kRolledOver)) return;
rolledOver:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
    goto done;
measure:
    call.leave(s0, call.sp() + 0x50);
    call.leave(s1, call.reg(s3) + 0xd0);
    call.move(a0, s0);
    call.leave(a1, call.reg(s3) + 0x10);
    call.move(a2, s1);
    call.leave(s2, call.reg(s3) + 0x200);
    if (call.callGuest(8, kMathfMatricesToRotAxis, kAxisFound)) return;
axisFound:
    call.move(a1, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfRotAxisToMatrix, kMatrixBuilt)) return;
matrixBuilt:
    call.leave(s0, call.sp() + 0x40);
    call.move(a0, sp);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfRPHFromMatrix, kRphFound)) return;
rphFound:
    call.move(a0, s1);
    call.move(a1, s0);
    call.move(a2, s2);
    if (call.callGuest(8, kMulVec, kRotated)) return;
rotated:
    call.leave(a0, call.reg(s3) + 0x210);
    call.move(a1, s2);
    if (call.callGuest(8, kMathfCopyVector, kCopied)) return;
copied:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xa0));
done:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x60));
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x18bbe8, 0x18bc4cu, 0x18bc70u, 0x18bc7cu, 0x18bc8cu, 0x18bc9cu, 0x18bca8u);

// void Vehicle::tireUpdateCarHeight(void): tireGetPivotPointTire, then the tire (0xf0 bytes from +0x1a90) with the
// lowest +0x38 (tire 0 by default). v = -(its +0x20..+0x28) is turned by mulTransVec(+0xd0) into sp+0x10; the
// position +0x1d0 = +0x240 - v (sp+0), + sp+0x10, + the tire's +0x30, - v again; the hierarchy's (+0x2018) +0x10 =
// +0x1d0. Then +0x1ed0 eases toward +0x1e8 with smoothEasyIn(0.15, 0.01) when below it, else +0x1ed0 = max(+0x1e8,
// -3). s1 this, s0 the tire, s2 this + 0x1d0, s3 sp+0x10, s4 this + 0x240.
TMB_ROUTINE(0x18b420, "tireUpdateCarHeight__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTireGetPivotPointTire = 0x18b800, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfCopyVector = 0x1daf88, kSmoothEasyIn = 0x1ee1c8, kPivotPicked = 0x18b450, kOffsetTurned = 0x18b4c0, kFromCentre = 0x18b4d0, kAddedTire = 0x18b4e0, kPositionSet = 0x18b4f0, kHierarchyMoved = 0x18b500, kEased = 0x18b528, kTire = 0x18b468
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x80, {{s1, 0x30}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {ra, 0x70}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kPivotPicked:
        goto pivotPicked;
    case kTire:
        goto tire;
    case kOffsetTurned:
        goto offsetTurned;
    case kFromCentre:
        goto fromCentre;
    case kAddedTire:
        goto addedTire;
    case kPositionSet:
        goto positionSet;
    case kHierarchyMoved:
        goto hierarchyMoved;
    case kEased:
        goto eased;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x30}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {ra, 0x70}});
    call.move(s1, a0);
    call.leave(s4, call.reg(s1) + 0x240);
    call.leave(s2, call.reg(s1) + 0x1d0);
    call.leave(s0, call.reg(s1) + 0x1a90);
    if (call.callGuest(8, kTireGetPivotPointTire, kPivotPicked)) return;
pivotPicked:
    call.leave(a0, call.reg(s1) + 0xd0);
    call.leave(s3, call.sp() + 0x10);
    call.leave(v1, call.reg(s1) + 0x1b80);
    call.leave(v0, call.reg(s1) + 0x1bb8);
    call.leave(a1, 2);
tire:
    f[1] = call.read<uint32_t>(call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x38);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.move(s0, v1);
        goto nextTire;
    }
nextTire:
    call.leave(v1, call.reg(v1) + 0xf0);
    call.leave(a1, call.reg(a1) - 0x1);
    call.leave(v0, call.reg(v0) + 0xf0);
    if (static_cast<int64_t>(call.reg64(a1)) >= 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x20);
    call.move(a1, sp);
    call.move(a2, s3);
    f[1] = f[1] ^ 0x80000000;
    call.write<uint32_t>(call.sp(), f[1]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x24);
    f[0] = f[0] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 4, f[0]);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x28);
    f[1] = f[1] ^ 0x80000000;
    call.write<uint32_t>(call.sp() + 8, f[1]);
    if (call.callGuest(8, kMulTransVec, kOffsetTurned)) return;
offsetTurned:
    call.move(a1, s4);
    call.move(a0, sp);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfSubVector, kFromCentre)) return;
fromCentre:
    call.move(a1, s3);
    call.leave(a2, call.reg(s0) + 0x30);
    call.move(a0, s2);
    if (call.callGuest(8, kMathfAddVector, kAddedTire)) return;
addedTire:
    call.move(a0, s2);
    call.move(a1, s2);
    call.move(a2, sp);
    if (call.callGuest(8, kMathfSubVector, kPositionSet)) return;
positionSet:
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x2018));
    call.move(a1, s2);
    call.leave(a0, call.reg(a0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kHierarchyMoved)) return;
hierarchyMoved:
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x1e8);
    f[12] = call.read<uint32_t>(call.reg(s1) + 0x1ed0);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[13]));
    if (!bozo::fcond(ctx))
        goto clampDrop;
    f[14] = call.read<uint32_t>(0x4f947c); // 0.15f
    f[15] = call.read<uint32_t>(0x4f9480); // 0.01f
     if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    call.write<uint32_t>(call.reg(s1) + 0x1ed0, f[0]);
    goto done;
clampDrop:
    call.leave(at, 0xc0400000); // -3.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[13]));
    if (!bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s1) + 0x1ed0, f[0]);
        goto done;
    }
    call.write<uint32_t>(call.reg(s1) + 0x1ed0, f[13]);
done:
    return finish();
}
TMB_RESUMES(0x18b420, 0x18b450u, 0x18b468u, 0x18b4c0u, 0x18b4d0u, 0x18b4e0u, 0x18b4f0u, 0x18b500u, 0x18b528u);

// void Vehicle::tireUpdateRotationFromPlane(float (*m)[3], fvector *normal): rebuilds the matrix m so its third
// row (+0x20) is normal: row 2 = normal, row 0 = row 1 x row 2. When |row 0| summed over x, y, z is under 0.96 row 1
// is rebuilt from the hierarchy's (+0x2018) +0x40 vector instead: row 1 = normalize(row 1 x that), row 0's z =
// (row 1 x row 2).z, row 0 normalized, row 1 = normalize(row 2 x row 0). Otherwise row 0 normalized, row 1's z =
// (row 2 x row 0).z, row 1 normalized, row 0 = normalize(row 1 x row 2). s0 m, s1 row 1, s2 row 2, s3 this.
TMB_ROUTINE(0x18b570, "tireUpdateRotationFromPlane__7VehiclePA3_fP8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778, kMathfCopyVector = 0x1daf88, kNormalSet = 0x18b5a4, kFirstCross = 0x18b5b4, kUpCross = 0x18b5f8, kUpNormalized = 0x18b604, kRow0Z = 0x18b614, kRow0Normalized = 0x18b628, kRow1Rebuilt = 0x18b638, kRow1Normalized = 0x18b644, kRow0Kept = 0x18b658, kRow1Z = 0x18b668, kRow1Kept = 0x18b67c, kRow0Rebuilt = 0x18b68c, kRow0Final = 0x18b698
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kNormalSet:
        goto normalSet;
    case kFirstCross:
        goto firstCross;
    case kUpCross:
        goto upCross;
    case kUpNormalized:
        goto upNormalized;
    case kRow0Z:
        goto row0Z;
    case kRow0Normalized:
        goto row0Normalized;
    case kRow1Rebuilt:
        goto row1Rebuilt;
    case kRow1Normalized:
        goto row1Normalized;
    case kRow0Kept:
        goto row0Kept;
    case kRow1Z:
        goto row1Z;
    case kRow1Kept:
        goto row1Kept;
    case kRow0Rebuilt:
        goto row0Rebuilt;
    case kRow0Final:
        goto row0Final;
    default:
        return;
    }
    call.open64(0x60, {{s0, 0x10}, {s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}});
    call.move(s0, a1);
    call.move(s3, a0);
    call.leave(s2, call.reg(s0) + 0x20);
    call.move(a1, a2);
    call.move(a0, s2);
    call.leave(s1, call.reg(s0) + 0x10);
    if (call.callGuest(8, kMathfCopyVector, kNormalSet)) return;
normalSet:
    call.move(a0, s0);
    call.move(a1, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfCrossProduct, kFirstCross)) return;
firstCross:
    f[0] = call.read<uint32_t>(call.reg(s0));
    f[2] = call.read<uint32_t>(call.reg(s0) + 4);
    f[0] = f[0] & 0x7FFFFFFFu;
    f[1] = call.read<uint32_t>(call.reg(s0) + 8);
    f[2] = f[2] & 0x7FFFFFFFu;
    f[3] = call.read<uint32_t>(0x4f9484); // 0.96f
    f[1] = f[1] & 0x7FFFFFFFu;
    f[0] = bozo::fadd(ctx, f[0], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[3]));
    call.move(a2, s0);
    if (!bozo::fcond(ctx))
        goto keepRow0;
    call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x2018));
    call.move(a0, s1);
    call.leave(a1, call.reg(a1) + 0x40);
    if (call.callGuest(8, kMathfCrossProduct, kUpCross)) return;
upCross:
    call.move(a0, s1);
    call.move(a1, s1);
    if (call.callGuest(8, kMathfNormalize, kUpNormalized)) return;
upNormalized:
    call.move(a0, sp);
    call.move(a1, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kMathfCrossProduct, kRow0Z)) return;
row0Z:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.move(a0, s0);
    call.move(a1, s0);
    call.write<uint32_t>(call.reg(s0) + 8, f[0]);
    if (call.callGuest(8, kMathfNormalize, kRow0Normalized)) return;
row0Normalized:
    call.move(a1, s2);
    call.move(a2, s0);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfCrossProduct, kRow1Rebuilt)) return;
row1Rebuilt:
    call.move(a0, s1);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfNormalize, kRow1Normalized)) return;
row1Normalized:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
    goto done;
keepRow0:
    call.move(a0, s0);
    call.move(a1, s0);
    if (call.callGuest(8, kMathfNormalize, kRow0Kept)) return;
row0Kept:
    call.move(a0, sp);
    call.move(a1, s2);
    call.move(a2, s0);
    if (call.callGuest(8, kMathfCrossProduct, kRow1Z)) return;
row1Z:
    f[0] = call.read<uint32_t>(call.sp() + 8);
    call.move(a0, s1);
    call.move(a1, s1);
    call.write<uint32_t>(call.reg(s0) + 0x18, f[0]);
    if (call.callGuest(8, kMathfNormalize, kRow1Kept)) return;
row1Kept:
    call.move(a1, s1);
    call.move(a2, s2);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfCrossProduct, kRow0Rebuilt)) return;
row0Rebuilt:
    call.move(a0, s0);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfNormalize, kRow0Final)) return;
row0Final:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x50));
done:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x40));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x18b570, 0x18b5a4u, 0x18b5b4u, 0x18b5f8u, 0x18b604u, 0x18b614u, 0x18b628u, 0x18b638u, 0x18b644u, 0x18b658u, 0x18b668u, 0x18b67cu, 0x18b68cu, 0x18b698u);

// void Vehicle::tireUpdateCarRotation(void): turns the car to fit its tires. When the tire state +0x1790 changed
// from +0x1798 and is under 3, tireCalcLastRotChange(this, 0). The matrix +0x10 = +0xd0. With the byte +0x490 set
// and +0x1790 3, 6, 7 or 8 (sp+0x90 = 1): +0x1f0/+0x1f4 = +0x210/+0x214; unless +0x1ef8 is set and while +0x438
// (as float) exceeds 60 (180 for +0x580 2) +0x1f18 = 1, and with |+0x214| under 1.5 degrees +0x1f4 becomes +-1.5
// degrees and mathfRotMatrixRPH(+0x110, +0x1f0), then +0x1f0 = 0. Flagged with +0x1f18: the tires (0xf0 from +0x1a90)
// with +0xb8 set get the average +0x60 and +0x68 of them, +0x1f18 = 0, +0xd0 = +0x110 * +0xd0 (mathfMulMatrix via
// sp+0, mathfCopyMatrix). Otherwise the rows: +0xd0 = the average of (tire 3 +0x1bb0 - tire 1 +0x1ac0) and (+0x1ca0 -
// +0x1d90) (z eased to 0 with smoothEasyIn(0.1, 0.01) when +0x3e0 is 0 and +0x1ef8 set), adjusted for states 3..6
// by +0x1e58 / +0x1e68 offsets (mathfScaleVector or mathfSetFVector + mulTransVec, mathfAddVector), normalized; +0xe0
// the same for the other diagonal; +0xf0 = +0xd0 x +0xe0, +0xd0 = +0xe0 x +0xf0 (normalized). For +0x1790 3 and
// up a fixed RPH (pi, pi/2, -pi/2 by state 4..8; others print "Car %d has tirePtsUsed of %d") is applied:
// the hierarchy's (+0x2018) +0x20 matrix = sp * +0xd0, and with sp+0x90 set +0xd0 = sp * +0x110 and +0x1f14 = 1;
// else +0x1f14 cleared. Player cars (+0x580 1) with a pad (+0x2000's +0x7b4 >= 0) then call 0x1d9370 with
// (+0xd8 * -180, wrapped by 2pi) * +0x2cc as an int. s2 this, s3/fp this + 0xd0, s4 +0xe0, s5/s6 the diagonal ends,
// s7 +0xf0, sp+0x94/0x98 +0x1ca0/+0x1d90, sp+0x9c sp+0x60.
TMB_ROUTINE(0x18adb8, "tireUpdateCarRotation__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kTireCalcLastRotChange = 0x18bbe8, kPadRollFeedback = 0x1d9370, kMulTransVec = 0x1da298, kMathfMulMatrix = 0x1da318, kMathfCrossProduct = 0x1da6a8, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kSmoothEasyIn = 0x1ee1c8, kPrintf = 0x21d1c8, kLastChange = 0x18ae08, kMatrixSaved = 0x18ae1c, kTiltBuilt = 0x18aef4, kTilted = 0x18afc4, kTiltStored = 0x18afd0, kFirstDiagonal = 0x18afe8, kSecondDiagonal = 0x18b000, kForwardFlattened = 0x18b078, kForwardNormalized = 0x18b088, kFrontScaled = 0x18b0d0, kFrontOffsetSet = 0x18b0f8, kFrontOffsetTurned = 0x18b10c, kFrontMoved = 0x18b120, kRearScaled = 0x18b164, kRearOffsetSet = 0x18b188, kRearOffsetTurned = 0x18b19c, kRearMoved = 0x18b1b0, kSideFirst = 0x18b1c4, kSideSecond = 0x18b1d4, kSideNormalized = 0x18b228, kUpCrossed = 0x18b238, kUpNormalized = 0x18b244, kForwardCrossed = 0x18b254, kForwardRenormalized = 0x18b260, kRphCleared = 0x18b288, kRphChosen = 0x18b308, kFixedRotation = 0x18b314, kHierarchyTurned = 0x18b328, kHierarchyStored = 0x18b338, kTiltApplied = 0x18b350, kTiltCopied = 0x18b35c, kFeedbackSent = 0x18b3f0, kAverageTire = 0x18af48, kSetTire = 0x18af98
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kLastChange:
        goto lastChange;
    case kMatrixSaved:
        goto matrixSaved;
    case kTiltBuilt:
        goto tiltBuilt;
    case kAverageTire:
        goto averageTire;
    case kSetTire:
        goto setTire;
    case kTilted:
        goto tilted;
    case kTiltStored:
        goto tiltStored;
    case kFirstDiagonal:
        goto firstDiagonal;
    case kSecondDiagonal:
        goto secondDiagonal;
    case kForwardFlattened:
        goto forwardFlattened;
    case kForwardNormalized:
        goto forwardNormalized;
    case kFrontScaled:
        goto frontScaled;
    case kFrontOffsetSet:
        goto frontOffsetSet;
    case kFrontOffsetTurned:
        goto frontOffsetTurned;
    case kFrontMoved:
        goto frontMoved;
    case kRearScaled:
        goto rearScaled;
    case kRearOffsetSet:
        goto rearOffsetSet;
    case kRearOffsetTurned:
        goto rearOffsetTurned;
    case kRearMoved:
        goto rearMoved;
    case kSideFirst:
        goto sideFirst;
    case kSideSecond:
        goto sideSecond;
    case kSideNormalized:
        goto sideNormalized;
    case kUpCrossed:
        goto upCrossed;
    case kUpNormalized:
        goto upNormalized;
    case kForwardCrossed:
        goto forwardCrossed;
    case kForwardRenormalized:
        goto forwardRenormalized;
    case kRphCleared:
        goto rphCleared;
    case kRphChosen:
        goto rphChosen;
    case kFixedRotation:
        goto fixedRotation;
    case kHierarchyTurned:
        goto hierarchyTurned;
    case kHierarchyStored:
        goto hierarchyStored;
    case kTiltApplied:
        goto tiltApplied;
    case kTiltCopied:
        goto tiltCopied;
    case kFeedbackSent:
        goto feedbackSent;
    default:
        return;
    }
    call.open64(0x140, {{s2, 0xc0}, {ra, 0x130}, {fp, 0x120}, {s7, 0x110}, {s6, 0x100}, {s5, 0xf0}, {s4, 0xe0}, {s3, 0xd0}, {s1, 0xb0}, {s0, 0xa0}});
    call.move(s2, a0);
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x1798));
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1790));
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 3);
        if (c)
            goto lastChange;
    }
    call.leave(s3, call.reg(s2) + 0xd0);
    if (call.reg64(v0) == 0)
        goto saveMatrix;
    call.leave(a1, 0);
    if (call.callGuest(8, kTireCalcLastRotChange, kLastChange)) return;
lastChange:
    call.leave(s3, call.reg(s2) + 0xd0);
saveMatrix:
    call.leave(a0, call.reg(s2) + 0x10);
    call.move(a1, s3);
    call.move(fp, s3);
    if (call.callGuest(8, kMathfCopyMatrix, kMatrixSaved)) return;
matrixSaved:
    call.write<uint32_t>(call.sp() + 0x90, 0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s2) + 0x490))));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 3);
        if (c)
            goto rows;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x1790));
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto tiltState;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto tiltState;
    }
    {
        const bool c = call.reg64(v1) == call.reg64(v0);
        call.leave(v0, 8);
        if (c)
            goto tiltState;
    }
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, call.reg(s2) + 0x1ca0);
        if (c)
            goto rowsSet;
    }
tiltState:
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x210);
    call.leave(v0, 1);
    call.write<uint32_t>(call.sp() + 0x90, call.reg(v0));
    call.leave(v1, 2);
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x580));
    f[1] = call.read<uint32_t>(call.reg(s2) + 0x214);
    call.write<uint32_t>(call.reg(s2) + 0x1f0, f[0]);
    call.leave(at, 0x42700000); // 60.0f
    f[2] = call.reg(at);
    call.write<uint32_t>(call.reg(s2) + 0x1f4, f[1]);
    if (call.reg64(v0) != call.reg64(v1))
        goto checkSpeed;
    call.leave(at, 0x43340000); // 180.0f
    f[2] = call.reg(at);
checkSpeed:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1ef8));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, call.reg(s2) + 0x1ca0);
        if (c)
            goto rowsSet;
    }
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x438);
    f[0] = bozo::ps2f::fromInt(f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x90));
    if (!bozo::fcond(ctx))
        goto rows;
    f[0] = f[1] & 0x7FFFFFFFu;
    f[2] = call.read<uint32_t>(0x4f9454); // 0.0261799f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    call.write<uint32_t>(call.reg(s2) + 0x1f18, call.reg(v0));
    if (!bozo::fcond(ctx))
        goto tiltBuilt;
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto negativeTilt;
    call.write<uint32_t>(call.reg(s2) + 0x1f4, f[2]);
    goto buildTilt;
negativeTilt:
    f[0] = call.read<uint32_t>(0x4f9458); // -0.0261799f
    call.write<uint32_t>(call.reg(s2) + 0x1f4, f[0]);
buildTilt:
    call.leave(a0, call.reg(s2) + 0x110);
    call.leave(a1, call.reg(s2) + 0x1f0);
    if (call.callGuest(8, kMathfRotMatrixRPH, kTiltBuilt)) return;
tiltBuilt:
    call.write<uint32_t>(call.reg(s2) + 0x1f0, 0);
rows:
    call.leave(v0, call.reg(s2) + 0x1ca0);
rowsSet:
    call.leave(s5, call.reg(s2) + 0x1ac0);
    call.write<uint32_t>(call.sp() + 0x94, call.reg(v0));
    call.leave(s6, call.reg(s2) + 0x1bb0);
    call.leave(v0, call.reg(s2) + 0x1d90);
    call.leave(s4, call.reg(s2) + 0xe0);
    call.write<uint32_t>(call.sp() + 0x98, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x90));
    call.leave(s7, call.reg(s2) + 0xf0);
    if (call.reg64(v0) == 0)
        goto diagonals;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1f18));
    call.leave(a1, call.reg(s2) + 0x110);
    if (call.reg64(v0) == 0)
        goto diagonals;
    f[3] = 0;
    call.leave(at, 0x3f800000); // 1.0f
    f[5] = call.reg(at);
    call.leave(v1, call.reg(s2) + 0x1a90);
    f[4] = f[3];
    f[2] = f[3];
    call.leave(a0, 3);
averageTire:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    call.leave(a0, call.reg(a0) - 0x1);
    if (call.reg64(v0) == 0)
        goto nextAverage;
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x60);
    f[2] = bozo::fadd(ctx, f[2], f[5]);
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x68);
    f[4] = bozo::fadd(ctx, f[4], f[1]);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
nextAverage:
    call.leave(v1, call.reg(v1) + 0xf0);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kAverageTire)) return;
        goto averageTire;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[2], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s2) + 0x1f18, 0);
        goto applyTilt;
    }
    f[3] = bozo::fdiv(ctx, f[3], f[2]);
    call.leave(v1, call.reg(s2) + 0x1a90);
    f[4] = bozo::fdiv(ctx, f[4], f[2]);
    call.leave(a0, 3);
setTire:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    call.leave(a0, call.reg(a0) - 0x1);
    if (call.reg64(v0) == 0)
        goto nextSet;
    call.write<uint32_t>(call.reg(v1) + 0x60, f[4]);
    call.write<uint32_t>(call.reg(v1) + 0x68, f[3]);
nextSet:
    call.leave(v1, call.reg(v1) + 0xf0);
    if (static_cast<int64_t>(call.reg64(a0)) >= 0)
    {
        if (call.checkpoint(32, kSetTire)) return;
        goto setTire;
    }
    call.write<uint32_t>(call.reg(s2) + 0x1f18, 0);
applyTilt:
    call.move(a0, sp);
    call.move(a2, fp);
    if (call.callGuest(8, kMathfMulMatrix, kTilted)) return;
tilted:
    call.move(a0, fp);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfCopyMatrix, kTiltStored)) return;
tiltStored:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x130));
    goto done;
diagonals:
    call.move(a0, s3);
    call.move(a1, s6);
    call.move(a2, s5);
    if (call.callGuest(8, kMathfSubVector, kFirstDiagonal)) return;
firstDiagonal:
    call.leave(v0, call.sp() + 0x60);
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x94));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x98));
    call.move(a0, v0);
    call.write<uint32_t>(call.sp() + 0x9c, call.reg(v0));
    if (call.callGuest(8, kMathfSubVector, kSecondDiagonal)) return;
secondDiagonal:
    f[0] = call.read<uint32_t>(call.sp() + 0x60);
    f[4] = call.read<uint32_t>(call.sp() + 0x64);
    f[5] = call.read<uint32_t>(call.sp() + 0x68);
    f[1] = call.read<uint32_t>(call.reg(s3));
    f[2] = call.read<uint32_t>(call.reg(s3) + 4);
    f[3] = call.read<uint32_t>(call.reg(s3) + 8);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[4]);
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[3] = bozo::fadd(ctx, f[3], f[5]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[12] = bozo::fmul(ctx, f[3], f[0]);
    call.write<uint32_t>(call.reg(s3), f[1]);
    call.write<uint32_t>(call.reg(s3) + 4, f[2]);
    call.write<uint32_t>(call.reg(s3) + 8, f[12]);
    f[13] = 0;
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x3e0);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[13]));
    call.move(a0, s3);
    if (!bozo::fcond(ctx))
        goto normalizeForward;
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1ef8));
    if (call.reg64(v0) == 0)
        goto normalizeForward;
    f[14] = call.read<uint32_t>(0x4f945c); // 0.1f
    f[15] = call.read<uint32_t>(0x4f9460); // 0.01f
     if (call.callGuest(8, kSmoothEasyIn, kForwardFlattened)) return;
forwardFlattened:
    call.write<uint32_t>(call.reg(s3) + 8, f[0]);
    call.move(a0, s3);
normalizeForward:
    call.move(a1, s3);
    if (call.callGuest(8, kMathfNormalize, kForwardNormalized)) return;
forwardNormalized:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x1790));
    call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 3);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x98));
    if (call.reg64(v0) != 0)
        goto side;
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x1e58);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[0]));
    if (bozo::fcond(ctx))
    {
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x1e68);
        goto checkRear;
    }
    call.leave(v0, 6);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 4);
        if (c)
            goto frontState;
    }
    call.leave(s1, call.sp() + 0x50);
    call.move(a1, s3);
    call.move(a0, s1);
    if (call.callGuest(8, kMathfScaleVector, kFrontScaled)) return;
frontScaled:
    call.leave(s0, call.sp() + 0x70);
    goto addFront;
frontState:
    if (call.reg64(v0) != 0)
    {
        f[12] = call.read<uint32_t>(call.reg(s2) + 0x1e68);
        goto rearOffset;
    }
    f[14] = f[12] ^ 0x80000000;
    call.leave(s0, call.sp() + 0x40);
    f[12] = f[0];
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kFrontOffsetSet)) return;
frontOffsetSet:
    call.leave(s1, call.sp() + 0x50);
    call.move(a1, s0);
    call.move(a0, fp);
    call.move(a2, s1);
    if (call.callGuest(8, kMulTransVec, kFrontOffsetTurned)) return;
frontOffsetTurned:
    call.leave(s0, call.sp() + 0x70);
addFront:
    call.move(a1, s5);
    call.move(a2, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfAddVector, kFrontMoved)) return;
frontMoved:
    call.move(s5, s0);
    f[12] = call.read<uint32_t>(call.reg(s2) + 0x1e68);
rearOffset:
    f[0] = 0;
checkRear:
    bozo::fcompare(ctx, bozo::ps2f::eq(f[12], f[0]));
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x98));
    if (bozo::fcond(ctx))
        goto side;
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x1790));
    call.leave(v0, 3);
    {
        const bool c = call.reg64(v1) != call.reg64(v0);
        call.leave(v0, static_cast<int64_t>(call.reg64(v1)) < 6);
        if (c)
            goto rearState;
    }
    f[12] = f[12] ^ 0x80000000;
    call.leave(s1, call.sp() + 0x50);
    call.move(a0, s1);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfScaleVector, kRearScaled)) return;
rearScaled:
    call.leave(s0, call.sp() + 0x80);
    goto addRear;
rearState:
    call.leave(s0, call.sp() + 0x40);
    if (call.reg64(v0) == 0)
        goto reloadSide;
    f[14] = f[12] ^ 0x80000000;
    f[12] = f[0];
    call.move(a0, s0);
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kRearOffsetSet)) return;
rearOffsetSet:
    call.leave(s1, call.sp() + 0x50);
    call.move(a1, s0);
    call.move(a0, fp);
    call.move(a2, s1);
    if (call.callGuest(8, kMulTransVec, kRearOffsetTurned)) return;
rearOffsetTurned:
    call.leave(s0, call.sp() + 0x80);
addRear:
    call.move(a1, s6);
    call.move(a2, s1);
    call.move(a0, s0);
    if (call.callGuest(8, kMathfAddVector, kRearMoved)) return;
rearMoved:
    call.move(s6, s0);
reloadSide:
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x98));
side:
    call.move(a1, s5);
    call.move(a0, s4);
    if (call.callGuest(8, kMathfSubVector, kSideFirst)) return;
sideFirst:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x9c));
    call.move(a1, s6);
    call.leave(a2, call.read<uint32_t>(call.sp() + 0x94));
    if (call.callGuest(8, kMathfSubVector, kSideSecond)) return;
sideSecond:
    f[0] = call.read<uint32_t>(call.sp() + 0x60);
    call.move(a0, s4);
    f[4] = call.read<uint32_t>(call.sp() + 0x64);
    call.move(a1, s4);
    f[5] = call.read<uint32_t>(call.sp() + 0x68);
    f[3] = call.read<uint32_t>(call.reg(s4));
    f[2] = call.read<uint32_t>(call.reg(s4) + 4);
    f[1] = call.read<uint32_t>(call.reg(s4) + 8);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[4]);
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[1] = bozo::fadd(ctx, f[1], f[5]);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    f[2] = bozo::fmul(ctx, f[2], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s4), f[3]);
    call.write<uint32_t>(call.reg(s4) + 4, f[2]);
    call.write<uint32_t>(call.reg(s4) + 8, f[1]);
    if (call.callGuest(8, kMathfNormalize, kSideNormalized)) return;
sideNormalized:
    call.move(a0, s7);
    call.move(a1, s3);
    call.move(a2, s4);
    if (call.callGuest(8, kMathfCrossProduct, kUpCrossed)) return;
upCrossed:
    call.move(a0, s7);
    call.move(a1, s7);
    if (call.callGuest(8, kMathfNormalize, kUpNormalized)) return;
upNormalized:
    call.move(a1, s4);
    call.move(a2, s7);
    call.move(a0, s3);
    if (call.callGuest(8, kMathfCrossProduct, kForwardCrossed)) return;
forwardCrossed:
    call.move(a0, s3);
    call.move(a1, s3);
    if (call.callGuest(8, kMathfNormalize, kForwardRenormalized)) return;
forwardRenormalized:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1790));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto lowState;
    }
    f[12] = 0;
    call.leave(s0, call.sp() + 0x40);
    call.move(a0, s0);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kRphCleared)) return;
rphCleared:
    call.leave(a2, call.read<uint32_t>(call.reg(s2) + 0x1790));
    call.leave(v0, 4);
    {
        const bool c = call.reg64(a2) == call.reg64(v0);
        call.leave(v0, 5);
        if (c)
            goto stateFlip;
    }
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto state5;
    }
stateFlip:
    f[0] = call.read<uint32_t>(0x4f9464); // 3.14159f
    call.write<uint32_t>(call.sp() + 0x44, f[0]);
    goto rphChosen;
state5:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 6);
        if (c)
            goto state6;
    }
    f[0] = call.read<uint32_t>(0x4f9468); // 1.5708f
    call.write<uint32_t>(call.sp() + 0x44, f[0]);
    goto rphChosen;
state6:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 7);
        if (c)
            goto state7;
    }
    f[0] = call.read<uint32_t>(0x4f946c); // -1.5708f
    call.write<uint32_t>(call.sp() + 0x44, f[0]);
    goto rphChosen;
state7:
    {
        const bool c = call.reg64(a2) != call.reg64(v0);
        call.leave(v0, 8);
        if (c)
            goto state8;
    }
    f[0] = call.read<uint32_t>(0x4f9470); // 1.5708f
    call.write<uint32_t>(call.sp() + 0x40, f[0]);
    goto rphChosen;
state8:
    if (call.reg64(a2) != call.reg64(v0))
    {
        call.leave(a0, 0x4f0000);
        goto badState;
    }
    f[0] = call.read<uint32_t>(0x4f9474); // -1.5708f
    call.write<uint32_t>(call.sp() + 0x40, f[0]);
    goto rphChosen;
badState:
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x20a8));
    call.leave(a0, call.reg(a0) - 0x5258); // "Car %d has tirePtsUsed of %d"
    if (call.callGuest(8, kPrintf, kRphChosen)) return;
rphChosen:
    call.move(a1, s0);
    call.move(a0, sp);
    if (call.callGuest(8, kMathfRotMatrixRPH, kFixedRotation)) return;
fixedRotation:
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.move(a1, sp);
    call.move(a2, fp);
    call.leave(a0, call.reg(a0) + 0x20);
    if (call.callGuest(8, kMathfMulMatrix, kHierarchyTurned)) return;
hierarchyTurned:
    call.leave(a1, call.read<uint32_t>(call.reg(s2) + 0x2018));
    call.move(a0, fp);
    call.leave(a1, call.reg(a1) + 0x20);
    if (call.callGuest(8, kMathfCopyMatrix, kHierarchyStored)) return;
hierarchyStored:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x90));
    call.move(a0, sp);
    if (call.reg64(v0) == 0)
        goto noTilt;
    call.leave(a1, call.reg(s2) + 0x110);
    call.move(a2, s3);
    if (call.callGuest(8, kMathfMulMatrix, kTiltApplied)) return;
tiltApplied:
    call.move(a0, s3);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfCopyMatrix, kTiltCopied)) return;
tiltCopied:
    call.leave(v0, 1);
    call.write<uint32_t>(call.reg(s2) + 0x1f14, call.reg(v0));
    goto checkPad;
noTilt:
    call.leave(v0, call.read<uint32_t>(call.reg(s2) + 0x1f14));
    if (call.reg64(v0) != 0)
    {
        call.write<uint32_t>(call.reg(s2) + 0x1f14, 0);
        goto checkPad;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x580));
    goto checkPlayer;
lowState:
    call.write<uint32_t>(call.reg(s2) + 0x1f14, 0);
    call.write<uint32_t>(call.reg(s2) + 0x1f18, call.reg(v0));
checkPad:
    call.leave(v1, call.read<uint32_t>(call.reg(s2) + 0x580));
checkPlayer:
    call.leave(v0, 1);
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x130));
    if (call.reg64(v1) != call.reg64(v0))
        goto done;
    call.leave(a0, call.read<uint32_t>(call.reg(s2) + 0x2000));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x120));
    if (call.reg64(a0) == 0)
        goto doneRestored;
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x110));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
        goto doneNoPad;
    f[0] = call.read<uint32_t>(call.reg(s2) + 0xd8);
    call.leave(at, 0xc3340000); // -180.0f
    f[1] = call.reg(at);
    f[2] = 0;
    f[1] = bozo::fmul(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[2]));
    if (!bozo::fcond(ctx))
    {
        f[0] = call.read<uint32_t>(call.reg(s2) + 0x2cc);
        goto feedback;
    }
    f[0] = call.read<uint32_t>(0x4f9478); // 6.28319f
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[0] = call.read<uint32_t>(call.reg(s2) + 0x2cc);
feedback:
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[0] = bozo::ps2f::toInt(f[1]);
    call.leave(a1, f[0]);
     if (call.callGuest(8, kPadRollFeedback, kFeedbackSent)) return;
feedbackSent:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x130));
done:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0x120));
doneRestored:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0x110));
doneNoPad:
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0x100));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xf0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xe0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave(sp, call.sp() + 0x140);
    return;
}
TMB_RESUMES(0x18adb8, 0x18ae08u, 0x18ae1cu, 0x18aef4u, 0x18af48u, 0x18af98u, 0x18afc4u, 0x18afd0u, 0x18afe8u, 0x18b000u, 0x18b078u, 0x18b088u, 0x18b0d0u, 0x18b0f8u, 0x18b10cu, 0x18b120u, 0x18b164u, 0x18b188u, 0x18b19cu, 0x18b1b0u, 0x18b1c4u, 0x18b1d4u, 0x18b228u, 0x18b238u, 0x18b244u, 0x18b254u, 0x18b260u, 0x18b288u, 0x18b308u, 0x18b314u, 0x18b328u, 0x18b338u, 0x18b350u, 0x18b35cu, 0x18b3f0u);

// void Vehicle::tireUpdateTires(void): the per-frame tire update. Clears the counters +0x1ef4, +0x1ee0, +0x1edc,
// +0x1efc, +0x1eec, +0x1ef0, +0x1f0c, +0x1f10, the byte +0x47e and +0x1ed8 (old +0x1ef8/+0x1ee0/+0x1ed8 kept at
// sp+0x58/sp+0x54/f28), +0x1ef8 = 1. Then per tire (s5 0..3, 0xf0 bytes from +0x1a90, s0; its ground info s6 =
// +0xb10, s4 = +0xb20, 0x40 apart): +0xcc = old +0xc8, +0xb0/+0xc8 = 0. A tire with no ground (byte +0x34 of the
// info not 2) under +0x1f08 retests the height with hdHatTest and, finding only the default height, prints "Car %d,
// tire %d at %f %f %f found default Height.  HAT %f"; else +0x38 drops to the hit. With ground: kinds 0x1388..0x13e1
// and 0xbb8..0xf9f clear the info byte +0x30; ground at the game's (+0x1b3d78) default height sets +0x1f10 and, for
// an unflagged car (+0x470 bits 40..55 clear), puts the car back at a start point (addMessage 0xe1 for player cars,
// attractGetClosestPoint, gameGetStartPoint, z + 15). Otherwise the slope is checked (tireIsDrivableSlope;
// non-drivable ground of kind 0x2775/0x2776 copied to +0x1e80..+0x1eb8, +0x1efc/+0xb0 = 1), the tire's height +0x38
// and spring (+0x60, +0x64, +0x6c, +0x70, +0x78, +0x90, +0xb8, +0xc4, +0xc8) are settled against the ground (-16.1,
// 60, 3600, 0.01 the constants), with suspSetBump and tireInitializeFreeFall on hard landings and a plane fit
// (mathfCopyMatrix, tireUpdateRotationFromPlane, mathfRotationFromVector). After the loop: with +0x1f08 the highest
// and lowest tires go to +0x1eec/+0x1ef0 and +0x1edc counts the grounded ones; otherwise the grounded/airborne
// counts, the pivot +0x1ee8 and the car's state +0x1790 are worked out (mathfNormalize, mathfRotationFromVector,
// boundFAngle, cosf, mathfRotMatrixRPH; inputSetSpringSaturation for pad cars; tireCheckFallTimeAndDeltaZ on each
// tire and tireCheckInitialDeltaZ when all fall). Finally tireUpdateCarRotation, tireUpdateCarHeight and, when
// the state changed, tireCalcLastRotChange(this, 1). Floats f20..f28 saved at sp+0x100..0x140; s3 this, s7 1.
TMB_ROUTINE(0x189c90, "tireUpdateTires__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kAttractGetClosestPoint = 0x108f70, kAddMessage = 0x112358, kGameGetStartPoint = 0x133ed8, kSuspSetBump = 0x188920, kTireInitializeFreeFall = 0x18ace0, kTireUpdateCarRotation = 0x18adb8, kTireUpdateCarHeight = 0x18b420, kTireUpdateRotationFromPlane = 0x18b570, kTireIsDrivableSlope = 0x18b6b8, kTireCheckFallTimeAndDeltaZ = 0x18b960, kTireCheckInitialDeltaZ = 0x18bab0, kTireCalcLastRotChange = 0x18bbe8, kBoundFAngle = 0x1bffc8, kHdHatTest = 0x1cec90, kInputSetSpringSaturation = 0x1d91f0, kMathfNormalize = 0x1da778, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfRotMatrixRPH = 0x1db230, kMathfRotationFromVector = 0x1dbd98, kCosf = 0x2138b0, kFptodp = 0x219b38, kPrintf = 0x21d1c8, kHatTested = 0x189dc0, kAfterFptodp1 = 0x189df4, kAfterFptodp2 = 0x189e00, kAfterFptodp3 = 0x189e0c, kAfterFptodp4 = 0x189e18, kDefaultReported = 0x189e3c, kMessageShown = 0x189ef4, kPointFound = 0x189f0c, kRestarted = 0x189f1c, kRestartPointSaved = 0x189f44, kSlopeChecked = 0x189f5c, kGroundCopied = 0x189f6c, kBumped = 0x18a194, kLandedFall = 0x18a1a0, kPlaneMatrix = 0x18a204, kPlaneFitted = 0x18a214, kPlaneRotation = 0x18a220, kAirborneFall = 0x18a26c, kNormalized = 0x18a884, kTiltFound = 0x18a890, kTiltBounded = 0x18a8a8, kTiltCosine = 0x18a8b0, kTiltMatrix = 0x18a960, kSpringSet = 0x18aa10, kAfterTireCheckFallTimeAndDeltaZ1 = 0x18ab04, kAfterTireCheckFallTimeAndDeltaZ2 = 0x18ab14, kAfterTireCheckFallTimeAndDeltaZ3 = 0x18ab30, kAfterTireCheckFallTimeAndDeltaZ4 = 0x18ab40, kAfterTireCheckFallTimeAndDeltaZ5 = 0x18ab50, kAfterTireCheckFallTimeAndDeltaZ6 = 0x18ab60, kDeltaZChecked = 0x18ab68, kSpringSetAgain = 0x18ab98, kRotated = 0x18ac54, kHeightSet = 0x18ac5c, kChangeNoted = 0x18ac88, kTire = 0x189d68, kExtremeTire = 0x18a538, kCountTire = 0x18a5f8, kFlatTire = 0x18a8d8, kSpringTire = 0x18a9a8
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kTire:
        goto tire;
    case kHatTested:
        goto hatTested;
    case kAfterFptodp1:
        goto afterFptodp1;
    case kAfterFptodp2:
        goto afterFptodp2;
    case kAfterFptodp3:
        goto afterFptodp3;
    case kAfterFptodp4:
        goto afterFptodp4;
    case kDefaultReported:
        goto defaultReported;
    case kMessageShown:
        goto messageShown;
    case kPointFound:
        goto pointFound;
    case kRestarted:
        goto restarted;
    case kRestartPointSaved:
        goto restartPointSaved;
    case kSlopeChecked:
        goto slopeChecked;
    case kGroundCopied:
        goto groundCopied;
    case kBumped:
        goto bumped;
    case kLandedFall:
        goto landedFall;
    case kPlaneMatrix:
        goto planeMatrix;
    case kPlaneFitted:
        goto planeFitted;
    case kPlaneRotation:
        goto planeRotation;
    case kAirborneFall:
        goto airborneFall;
    case kExtremeTire:
        goto extremeTire;
    case kCountTire:
        goto countTire;
    case kNormalized:
        goto normalized;
    case kTiltFound:
        goto tiltFound;
    case kTiltBounded:
        goto tiltBounded;
    case kTiltCosine:
        goto tiltCosine;
    case kFlatTire:
        goto flatTire;
    case kTiltMatrix:
        goto tiltMatrix;
    case kSpringTire:
        goto springTire;
    case kSpringSet:
        goto springSet;
    case kAfterTireCheckFallTimeAndDeltaZ1:
        goto afterTireCheckFallTimeAndDeltaZ1;
    case kAfterTireCheckFallTimeAndDeltaZ2:
        goto afterTireCheckFallTimeAndDeltaZ2;
    case kAfterTireCheckFallTimeAndDeltaZ3:
        goto afterTireCheckFallTimeAndDeltaZ3;
    case kAfterTireCheckFallTimeAndDeltaZ4:
        goto afterTireCheckFallTimeAndDeltaZ4;
    case kAfterTireCheckFallTimeAndDeltaZ5:
        goto afterTireCheckFallTimeAndDeltaZ5;
    case kAfterTireCheckFallTimeAndDeltaZ6:
        goto afterTireCheckFallTimeAndDeltaZ6;
    case kDeltaZChecked:
        goto deltaZChecked;
    case kSpringSetAgain:
        goto springSetAgain;
    case kRotated:
        goto rotated;
    case kHeightSet:
        goto heightSet;
    case kChangeNoted:
        goto changeNoted;
    default:
        return;
    }
    call.open64(0x150, {{fp, 0xe0}, {s7, 0xd0}, {s6, 0xc0}, {s5, 0xb0}, {s4, 0xa0}, {s3, 0x90}, {ra, 0xf0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}});
    call.leave(fp, call.sp() + 0x10);
    call.leave(s7, 1);
    call.leave(s5, 0);
    call.write<uint32_t>(call.sp() + 0x138, f[27]);
    call.move(s3, a0);
    call.write<uint32_t>(call.sp() + 0x130, f[26]);
    call.leave(s4, call.reg(s3) + 0xb20);
    call.write<uint32_t>(call.sp() + 0x128, f[25]);
    call.leave(s6, call.reg(s3) + 0xb10);
    call.write<uint32_t>(call.sp() + 0x120, f[24]);
    call.write<uint32_t>(call.sp() + 0x118, f[23]);
    call.write<uint32_t>(call.sp() + 0x110, f[22]);
    call.write<uint32_t>(call.sp() + 0x108, f[21]);
    call.write<uint32_t>(call.sp() + 0x140, f[28]);
    call.write<uint32_t>(call.sp() + 0x100, f[20]);
    f[22] = 0;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef8));
    call.leave(at, 0x3f800000); // 1.0f
    f[26] = call.reg(at);
    f[21] = f[22];
    call.write<uint32_t>(call.sp() + 0x58, call.reg(v0));
    call.leave(v0, 1);
    call.leave(at, 0x42700000); // 60.0f
    f[27] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x1ee0));
    f[23] = call.read<uint32_t>(0x4f9410); // -16.1f
    call.write<uint32_t>(call.sp() + 0x54, call.reg(v1));
    call.leave(at, 0x45610000); // 3600.0f
    f[24] = call.reg(at);
    f[28] = call.read<uint32_t>(call.reg(s3) + 0x1ed8);
    call.write<uint32_t>(call.sp() + 0x5c, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1ef8, call.reg(v0));
    call.write<uint32_t>(call.reg(s3) + 0x1ef4, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1ee0, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1edc, 0);
    call.write<uint8_t>(call.reg(s3) + 0x47e, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1efc, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1eec, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1ef0, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1f0c, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1f10, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1ed8, f[22]);
    f[25] = call.read<uint32_t>(0x4f9414); // 0.01f
tire:
    call.leave(v0, 0xf0);
    call.move(a1, s6);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s5), call.reg(v0)));
    call.leave(a0, 2);
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(s0, call.reg(s3) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc8));
    call.write<uint32_t>(call.reg(s0) + 0xb0, 0);
    call.write<uint32_t>(call.reg(s0) + 0xcc, call.reg(v1));
    call.write<uint32_t>(call.reg(s0) + 0xc8, 0);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(a1) + 0x34))));
    if (call.reg64(v0) != call.reg64(a0))
    {
        call.leave(v1, call.read<uint16_t>((call.reg(a1) + 0x2e)));
        goto L189e60;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
    call.leave(a0, call.reg(s0) + 0x30);
    if (call.reg64(v0) == 0)
        goto L189e4c;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.move(a1, sp);
    call.leave(a2, 0);
    f[0] = bozo::fadd(ctx, f[0], f[26]);
    call.write<uint32_t>(call.reg(s0) + 0x38, f[0]);
    if (call.callGuest(8, kHdHatTest, kHatTested)) return;
hatTested:
    call.leave(v0, call.read<uint32_t>(sym::game));
    call.leave(v1, 0x1b0000);
    f[20] = f[0];
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[20], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[0] = bozo::fsub(ctx, f[1], f[20]);
        goto L189e44;
    }
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x30);
    if (call.callGuest(8, kFptodp, kAfterFptodp1)) return;
afterFptodp1:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x34);
    call.move(s2, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp2)) return;
afterFptodp2:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.move(s1, v0);
    if (call.callGuest(8, kFptodp, kAfterFptodp3)) return;
afterFptodp3:
    call.move(s0, v0);
    f[12] = f[20];
    if (call.callGuest(8, kFptodp, kAfterFptodp4)) return;
afterFptodp4:
    call.move(t2, v0);
    call.leave(a1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
    call.leave(v0, 0x4f0000);
    call.move(a3, s2);
    call.move(t0, s1);
    call.move(t1, s0);
    call.leave(a0, call.reg(v0) - 0x5298); // "Car %d, tire %d at %f %f %f found default Height.  HAT %f"
    call.move(a2, s5);
    if (call.callGuest(8, kPrintf, kDefaultReported)) return;
defaultReported:
    call.leave(s5, call.reg(s5) + 1);
    goto L18a510;
L189e44:
    call.write<uint32_t>(call.reg(s0) + 0x38, f[0]);
    goto L18a50c;
L189e4c:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    call.write<uint32_t>(call.reg(s3) + 0x1f0c, call.reg(s7));
    f[0] = bozo::fadd(ctx, f[0], f[26]);
    call.write<uint32_t>(call.reg(s0) + 0x38, f[0]);
    goto L18a50c;
L189e60:
    call.leave(v0, call.reg(v1) - 0x1388);
    call.leave(v0, call.reg64(v0) < 0x5aull);
    if (call.reg64(v0) != 0)
    {
        call.write<uint8_t>(call.reg(a1) + 0x30, 0);
        goto L189e84;
    }
    call.leave(v0, call.reg(v1) - 0xbb8);
    call.leave(v0, call.reg64(v0) < 0x3e8ull);
    call.leave(a2, call.read<uint32_t>(sym::game));
    if (call.reg64(v0) == 0)
        goto L189e88;
    call.write<uint8_t>(call.reg(a1) + 0x30, 0);
L189e84:
    call.leave(a2, call.read<uint32_t>(sym::game));
L189e88:
    call.leave(v0, 0x1b0000);
    f[1] = call.read<uint32_t>(call.reg(s6) + 8);
    call.leave(v0, call.reg(a2) + call.reg(v0));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x3d78);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[1], f[0]));
    call.leave(a1, 1);
    if (!bozo::fcond(ctx))
        goto L189f38;
    call.write<uint32_t>(call.reg(s3) + 0x1f10, call.reg(a1));
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s6) + 0x30))));
    call.leave(a0, call.read<uint8_t>((call.reg(s6) + 0x30)));
    if (call.reg64(v0) == 0)
        goto L18a254;
    call.leave64(v0, call.read<uint64_t>(call.reg(s3) + 0x470));
    call.leave64(v1, 0 | 0xffffull);
    call.leave64(v1, call.reg64(v1) << 40);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    if (call.reg64(v0) != 0)
        goto L189f48;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x580));
    call.leave(a0, 0x150000);
    if (call.reg64(v0) != call.reg64(a1))
        goto L189efc;
    call.move(a0, a2);
    call.leave(a1, 0xe1);
    call.leave(a2, 1);
    call.leave(a3, 0);
    call.leave(t0, 0);
    if (call.callGuest(8, kAddMessage, kMessageShown)) return;
messageShown:
    call.leave(a2, call.read<uint32_t>(sym::game));
    call.leave(a0, 0x150000);
L189efc:
    call.leave(a1, call.reg(s3) + 0x1e70);
    call.leave64(a0, call.reg64(a0) | 0x5290ull);
    call.leave(a0, call.reg(a2) + call.reg(a0));
    if (call.callGuest(8, kAttractGetClosestPoint, kPointFound)) return;
pointFound:
    call.leave(a0, call.read<uint32_t>(sym::game));
    call.move(a2, v0);
    call.move(a1, s3);
    if (call.callGuest(8, kGameGetStartPoint, kRestarted)) return;
restarted:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x1d8);
    call.leave(at, 0x41700000); // 15.0f
    f[1] = call.reg(at);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s3) + 0x1d8, f[0]);
    goto changeNoted;
L189f38:
    call.leave(a0, call.reg(s3) + 0x1e70);
    call.leave(a1, call.reg(s3) + 0x1d0);
    if (call.callGuest(8, kMathfCopyVector, kRestartPointSaved)) return;
restartPointSaved:
    call.leave(a0, call.read<uint8_t>((call.reg(s6) + 0x30)));
L189f48:
    call.move(s1, s4);
    if (call.reg64(a0) == 0)
        goto L18a254;
    call.move(a0, s3);
    call.move(a1, s4);
    if (call.callGuest(8, kTireIsDrivableSlope, kSlopeChecked)) return;
slopeChecked:
    call.leave(a0, call.reg(s0) + 0x50);
    if (call.reg64(v0) == 0)
        goto L189f74;
    call.move(a1, s4);
    if (call.callGuest(8, kMathfCopyVector, kGroundCopied)) return;
groundCopied:
    f[5] = call.read<uint32_t>(call.reg(s0) + 0x60);
    goto L189fd4;
L189f74:
    call.leave(v0, call.read<uint16_t>((call.reg(s4) + 0x1e)));
    call.leave(v0, call.reg(v0) - 0x2775);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    if (call.reg64(v0) != 0)
    {
        f[5] = call.read<uint32_t>(call.reg(s0) + 0x60);
        goto L189fd4;
    }
    call.write<uint32_t>(call.reg(s3) + 0x1efc, call.reg(s7));
    call.write<uint32_t>(call.reg(s0) + 0xb0, call.reg(s7));
    call.leave64(v0, call.read<uint64_t>(call.reg(s4) - 0x10));
    call.write<uint64_t>(call.reg(s3) + 0x1e80, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s4) - 0x8));
    call.write<uint64_t>(call.reg(s3) + 0x1e88, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.reg(s4)));
    call.write<uint64_t>(call.reg(s3) + 0x1e90, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s4) + 8));
    call.write<uint64_t>(call.reg(s3) + 0x1e98, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.reg(s4) + 0x10));
    call.write<uint64_t>(call.reg(s3) + 0x1ea0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s4) + 0x18));
    call.write<uint64_t>(call.reg(s3) + 0x1ea8, call.reg64(v1));
    call.leave64(v0, call.read<uint64_t>(call.reg(s4) + 0x20));
    call.write<uint64_t>(call.reg(s3) + 0x1eb0, call.reg64(v0));
    call.leave64(v1, call.read<uint64_t>(call.reg(s4) + 0x28));
    call.write<uint64_t>(call.reg(s3) + 0x1eb8, call.reg64(v1));
    f[5] = call.read<uint32_t>(call.reg(s0) + 0x60);
L189fd4:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[5]));
    if (!bozo::fcond(ctx))
    {
        f[4] = call.read<uint32_t>(call.reg(s0) + 0x70);
        goto L18a010;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(f[22], f[21]));
    if (bozo::fcond(ctx))
    {
        f[4] = call.read<uint32_t>(call.reg(s0) + 0x70);
        goto L18a010;
    }
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x70);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    f[0] = bozo::fadd(ctx, f[0], f[22]);
    f[1] = bozo::fadd(ctx, f[1], f[22]);
    call.write<uint32_t>(call.reg(s0) + 0x70, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x38, f[1]);
    f[4] = call.read<uint32_t>(call.reg(s0) + 0x70);
L18a010:
    f[2] = call.read<uint32_t>(call.reg(s4) - 0x8);
    f[3] = bozo::fsub(ctx, f[4], f[2]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[3]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
        goto L18a0a0;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
        goto L18a1b0;
    }
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x54));
    call.leave(v0, static_cast<int64_t>(call.reg64(a0)) < 3);
    call.leave(v1, 0);
    if (call.reg64(v0) != 0)
        goto L18a058;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1eec));
    if (call.reg64(v0) != call.reg64(s5))
    {
        call.leave(v1, 1);
        goto L18a05c;
    }
    call.write<uint32_t>(call.reg(s0) + 0x38, f[4]);
    goto L18a05c;
L18a058:
    call.leave(v1, 1);
L18a05c:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[25]));
    if (bozo::fcond(ctx))
    {
        call.leave(v1, 0);
        goto L18a06c;
    }
L18a06c:
    if (call.reg64(v1) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
        goto L18a1b0;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    f[0] = call.read<uint32_t>(0x4f9418); // 0.1f
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x38, f[1]);
    f[0] = call.read<uint32_t>(call.reg(s4) - 0x8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x38, f[0]);
        goto L18a1ac;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
    goto L18a1b0;
L18a0a0:
    if (call.reg64(v0) != 0)
        goto L18a0e8;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x2d4);
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x3d8);
    f[0] = f[0] ^ 0x80000000;
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], f[0]));
    if (!bozo::fcond(ctx))
        goto L18a0e8;
    call.leave(v0, call.read<uint16_t>((call.reg(s4) + 0x1e)));
    call.write<uint32_t>(call.reg(s0) + 0xc8, call.reg(s7));
    call.leave(v0, call.reg(v0) - 0x12c9);
    call.leave(v0, call.reg64(v0) < 0x2ull);
    call.write<uint32_t>(call.reg(s3) + 0x1a68, call.reg(s7));
    if (call.reg64(v0) == 0)
        goto L18a1ac;
    call.write<uint32_t>(call.reg(s0) + 0x38, f[2]);
    goto L18a1ac;
L18a0e8:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[5]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
        goto L18a110;
    }
    f[0] = bozo::fsub(ctx, f[2], f[4]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[22], f[0]));
    if (bozo::fcond(ctx))
    {
        f[22] = f[0];
        goto L18a10c;
    }
L18a10c:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
L18a110:
    call.write<uint32_t>(call.reg(s0) + 0x38, f[2]);
    if (call.reg64(v0) == 0)
        goto L18a1ac;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[27], f[5]));
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (bozo::fcond(ctx))
        goto L18a140;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[21]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
        goto L18a1b0;
    }
    f[1] = f[1] ^ 0x80000000;
    goto L18a144;
L18a140:
    f[1] = f[1] ^ 0x80000000;
L18a144:
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    call.leave(at, 0x40000000); // 2.0f
    f[2] = call.reg(at);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    call.write<uint32_t>(call.reg(s0) + 0x78, f[1]);
    if (!bozo::fcond(ctx))
        goto L18a170;
    call.write<uint32_t>(call.reg(s0) + 0x78, f[2]);
    goto L18a184;
L18a170:
    f[0] = call.read<uint32_t>(0x4f941c); // 0.1f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x78, f[0]);
        goto L18a184;
    }
L18a184:
    f[12] = call.read<uint32_t>(call.reg(s0) + 0x78);
    call.move(a0, s3);
    call.move(a1, s5);
    if (call.callGuest(8, kSuspSetBump, kBumped)) return;
bumped:
    call.move(a0, s3);
    call.move(a1, s0);
    if (call.callGuest(8, kTireInitializeFreeFall, kLandedFall)) return;
landedFall:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    call.write<uint32_t>(call.reg(s0) + 0xb8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xbc, call.reg(v0));
L18a1ac:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
L18a1b0:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
        goto L18a2e0;
    }
    call.leave(v0, call.read<uint16_t>((call.reg(s4) + 0x1e)));
    f[0] = call.read<uint32_t>(call.reg(s4) - 0x8);
    call.leave(v0, call.reg(v0) - 0x20);
    call.leave(v0, call.reg64(v0) < 0xb98ull);
    call.write<uint32_t>(call.reg(s0) + 0x90, f[0]);
    if (call.reg64(v0) == 0)
        goto L18a1e0;
    call.leave(a1, 1);
    call.leave(v0, 0x1e);
    call.write<uint32_t>(call.sp() + 0x5c, call.reg(a1));
    goto L18a1ec;
L18a1e0:
    call.leave(v0, call.read<uint8_t>((call.reg(s4) + 0x23)));
    call.leave(v0, call.reg(v0) << 24);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 24));
L18a1ec:
    call.write<uint16_t>(call.reg(s0) + 0xa0, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2f4));
    call.move(a0, fp);
    if (call.reg64(v0) == 0)
        goto L18a228;
    call.leave(a1, call.reg(s3) + 0x190);
    if (call.callGuest(8, kMathfCopyMatrix, kPlaneMatrix)) return;
planeMatrix:
    call.move(a2, s1);
    call.move(a0, s3);
    call.move(a1, fp);
    if (call.callGuest(8, kTireUpdateRotationFromPlane, kPlaneFitted)) return;
planeFitted:
    call.move(a0, sp);
    call.leave(a1, call.sp() + 0x20);
    if (call.callGuest(8, kMathfRotationFromVector, kPlaneRotation)) return;
planeRotation:
    f[0] = call.read<uint32_t>(call.sp());
    call.write<uint32_t>(call.reg(s0) + 0x9c, f[0]);
L18a228:
    f[0] = call.read<uint32_t>(call.reg(s4) - 0x8);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    f[0] = bozo::fadd(ctx, f[0], f[25]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
        goto L18a2e0;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ee0));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s3) + 0x1ee0, call.reg(v0));
    goto L18a2dc;
L18a254:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
        goto L18a270;
    }
    call.move(a0, s3);
    call.move(a1, s0);
    if (call.callGuest(8, kTireInitializeFreeFall, kAirborneFall)) return;
airborneFall:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
L18a270:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    call.write<uint32_t>(call.reg(s3) + 0x1ef4, call.reg(s7));
    if (bozo::fcond(ctx))
        goto L18a2c4;
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
        goto L18a2e0;
    }
    f[0] = bozo::fadd(ctx, f[0], f[0]);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x90);
    f[0] = bozo::fadd(ctx, f[1], f[0]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[2]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
        goto L18a2e0;
    }
    call.write<uint32_t>(call.reg(s0) + 0x90, f[0]);
    goto L18a2dc;
L18a2c4:
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.leave(at, 0x41200000); // 10.0f
    f[1] = call.reg(at);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x90, f[0]);
L18a2dc:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
L18a2e0:
    if (call.reg64(v0) == 0)
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x6c);
        goto L18a484;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1edc));
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x1f04));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s0) + 0x6c, 0);
    call.write<uint32_t>(call.reg(s3) + 0x1edc, call.reg(v0));
    if (call.reg64(v1) == 0)
        goto L18a368;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
    if (call.reg64(v0) != 0)
    {
        f[2] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
        goto L18a334;
    }
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x60);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[21], f[1]));
    if (!bozo::fcond(ctx))
    {
        f[2] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
        goto L18a334;
    }
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[0] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x60, f[0]);
    f[2] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
L18a334:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[26], f[2]));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x64);
    if (!bozo::fcond(ctx))
        goto L18a34c;
    call.leave(at, 0x3f800000); // 1.0f
    f[2] = call.reg(at);
L18a34c:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x68);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc4));
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x68, f[1]);
    goto L18a42c;
L18a368:
    f[6] = call.read<uint32_t>(call.reg(s0) + 0x68);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x6c);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[6], f[1]));
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0xc4));
    if (bozo::fcond(ctx))
        goto L18a3d4;
    if (call.reg64(v1) != 0)
        goto L18a39c;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x220);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L18a3d4;
L18a39c:
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
    f[1] = bozo::fadd(ctx, f[3], f[1]);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[5] = bozo::fadd(ctx, f[3], f[3]);
    f[3] = bozo::fmul(ctx, f[6], f[3]);
    f[4] = bozo::fadd(ctx, f[1], f[1]);
    f[2] = bozo::fmul(ctx, f[5], f[23]);
    f[1] = bozo::fmul(ctx, f[6], f[1]);
    goto L18a408;
L18a3d4:
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
    f[1] = bozo::fadd(ctx, f[3], f[1]);
    f[3] = bozo::fmul(ctx, f[3], f[0]);
    f[1] = bozo::fmul(ctx, f[1], f[0]);
    f[5] = bozo::fadd(ctx, f[3], f[3]);
    f[3] = bozo::fmul(ctx, f[3], f[21]);
    f[4] = bozo::fadd(ctx, f[1], f[1]);
    f[2] = bozo::fmul(ctx, f[5], f[23]);
    f[1] = bozo::fmul(ctx, f[1], f[21]);
L18a408:
    f[0] = bozo::fmul(ctx, f[4], f[23]);
    f[2] = bozo::fmul(ctx, f[2], f[5]);
    f[0] = bozo::fmul(ctx, f[0], f[4]);
    f[2] = bozo::fdiv(ctx, f[2], f[24]);
    f[0] = bozo::fdiv(ctx, f[0], f[24]);
    f[3] = bozo::fadd(ctx, f[3], f[2]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    f[1] = bozo::fsub(ctx, f[1], f[3]);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[1]);
L18a42c:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[21]));
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x38);
    if (bozo::fcond(ctx))
        goto L18a458;
    if (call.reg64(v0) != 0)
        goto L18a458;
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x64);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x38, f[0]);
    f[0] = call.read<uint32_t>(call.reg(s0) + 0x38);
L18a458:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x90);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L18a474;
    f[0] = bozo::fsub(ctx, f[1], f[25]);
    call.write<uint32_t>(call.reg(s0) + 0x38, f[0]);
L18a474:
    if (call.reg64(v1) != 0)
    {
        call.write<uint8_t>(call.reg(s3) + 0x47e, call.reg(s7));
        goto L18a4ac;
    }
     goto L18a4ac;
L18a484:
    f[2] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[2] = bozo::ps2f::fromInt(f[2]);
    call.write<uint32_t>(call.reg(s3) + 0x1ef8, 0);
    call.write<uint32_t>(call.reg(s0) + 0xc4, 0);
    f[1] = bozo::fadd(ctx, f[1], f[2]);
    f[0] = call.read<uint32_t>(0x4f9420); // -0.01f
    call.write<uint32_t>(call.reg(s0) + 0x60, 0);
    call.write<uint32_t>(call.reg(s0) + 0x64, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x6c, f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
L18a4ac:
    if (call.reg64(v0) != 0)
    {
        call.leave(s5, call.reg(s5) + 1);
        goto L18a510;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xc8));
    if (call.reg64(v0) != 0)
    {
        call.leave(s5, call.reg(s5) + 1);
        goto L18a510;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1eec));
    call.leave(v1, 0xf0);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x38);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(s3));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x1ac8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef0));
        goto L18a4f0;
    }
    call.write<uint32_t>(call.reg(s3) + 0x1eec, call.reg(s5));
    goto L18a50c;
L18a4f0:
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(s3));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x1ac8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s3) + 0x1ef0, call.reg(s5));
        goto L18a50c;
    }
L18a50c:
    call.leave(s5, call.reg(s5) + 1);
L18a510:
    call.leave(s4, call.reg(s4) + 0x40);
    call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 4);
    call.leave(s6, call.reg(s6) + 0x40);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kTire)) return;
        goto tire;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f08));
    call.leave(s5, 0);
    if (call.reg64(v0) == 0)
        goto L18a5b0;
    call.write<uint32_t>(call.reg(s3) + 0x1edc, 0);
    call.leave(a0, 0xf0);
    call.leave(v1, call.reg(s3) + 0x1a90);
extremeTire:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1eec));
        goto L18a554;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1edc));
    call.leave(v0, call.reg(v0) + 1);
    call.write<uint32_t>(call.reg(s3) + 0x1edc, call.reg(v0));
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1eec));
L18a554:
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x38);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v0, call.reg(a1) + call.reg(s3));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x1ac8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef0));
        goto L18a57c;
    }
    call.write<uint32_t>(call.reg(s3) + 0x1eec, call.reg(s5));
    goto L18a598;
L18a57c:
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v0, call.reg(a1) + call.reg(s3));
    f[0] = call.read<uint32_t>(call.reg(v0) + 0x1ac8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s3) + 0x1ef0, call.reg(s5));
        goto L18a598;
    }
L18a598:
    call.leave(s5, call.reg(s5) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 4);
    call.leave(v1, call.reg(v1) + 0xf0);
    if (call.reg64(v0) != 0)
    {
        if (call.checkpoint(32, kExtremeTire)) return;
        goto extremeTire;
    }
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x5c));
    goto L18abf4;
L18a5b0:
    call.leave(v0, 0xffffffff);
    call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x1edc));
    call.write<uint32_t>(call.reg(s3) + 0x1ee8, call.reg(v0));
    call.leave(a1, 0);
    call.leave(t3, call.read<uint32_t>(call.reg(s3) + 0x1ef8));
    call.move(t2, a3);
    f[9] = call.read<uint32_t>(0x4f9424); // 0.3f
    call.leave(a2, 0);
    call.leave(at, 0x3e000000); // 0.125f
    f[8] = call.reg(at);
    call.leave(t0, 0xffffffff);
    f[7] = call.read<uint32_t>(0x4f9428); // 0.1f
    call.leave(t1, 0xffffffff);
    f[6] = call.read<uint32_t>(0x4f942c); // -0.1f
    call.leave(at, 0x3e800000); // 0.25f
    f[5] = call.reg(at);
    call.leave(v0, 0xf0);
countTire:
    f[3] = 0;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s5), call.reg(v0)));
    call.leave(v1, 1);
    call.leave(v0, call.reg(v0) + 0x1a90);
    call.leave(s0, call.reg(s3) + call.reg(v0));
    if (call.reg64(t2) != call.reg64(v1))
        goto L18a68c;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
        goto L18a784;
    }
    f[0] = call.read<uint32_t>(call.reg(s3) + 0xe8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[9], f[0]));
    if (!bozo::fcond(ctx))
        goto L18a63c;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    f[3] = bozo::fmul(ctx, f[0], f[8]);
    goto L18a674;
L18a63c:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[7], f[0]));
    if (!bozo::fcond(ctx))
        goto L18a658;
    f[0] = call.read<uint32_t>(0x4f9430); // 0.075f
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    goto L18a670;
L18a658:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[6]));
    if (!bozo::fcond(ctx))
        goto L18a674;
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    f[0] = call.read<uint32_t>(0x4f9434); // -0.075f
L18a670:
    f[3] = bozo::fmul(ctx, f[1], f[0]);
L18a674:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[2] = call.read<uint32_t>(0x4f9438); // 0.15f
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    goto L18a714;
L18a68c:
    call.leave(v0, 2);
    {
        const bool c = call.reg64(a3) != call.reg64(v0);
        call.leave(v0, 3);
        if (c)
            goto L18a724;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
        goto L18a784;
    }
    f[0] = call.read<uint32_t>(call.reg(s3) + 0xe8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[9], f[0]));
    if (!bozo::fcond(ctx))
        goto L18a6c4;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    f[3] = bozo::fmul(ctx, f[0], f[5]);
    goto L18a704;
L18a6c4:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[7], f[0]));
    if (!bozo::fcond(ctx))
        goto L18a6e0;
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    f[3] = bozo::fmul(ctx, f[0], f[8]);
    goto L18a704;
L18a6e0:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[6]));
    if (!bozo::fcond(ctx))
        goto L18a704;
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    call.leave(at, 0xbe000000); // -0.125f
    f[0] = call.reg(at);
    f[3] = bozo::fmul(ctx, f[1], f[0]);
L18a704:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[0] = bozo::fmul(ctx, f[0], f[5]);
L18a714:
    f[0] = bozo::fadd(ctx, f[0], f[3]);
    f[1] = bozo::fadd(ctx, f[1], f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x60, f[1]);
    goto L18a780;
L18a724:
    if (call.reg64(a3) != call.reg64(v0))
    {
        f[0] = call.read<uint32_t>(call.reg(s0) + 0x60);
        goto L18a76c;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    if (call.reg64(v0) == 0)
    {
        f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
        goto L18a784;
    }
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[1] = bozo::ps2f::fromInt(f[1]);
    f[4] = call.read<uint32_t>(call.reg(s3) + 0x2cc);
    call.leave(at, 0x3f000000); // 0.5f
    f[3] = call.reg(at);
    f[2] = call.read<uint32_t>(call.reg(s0) + 0x60);
    f[0] = bozo::fmul(ctx, f[1], f[5]);
    f[1] = bozo::fmul(ctx, f[1], f[3]);
    f[0] = bozo::fmul(ctx, f[0], f[4]);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    f[2] = bozo::fadd(ctx, f[2], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x60, f[2]);
    goto L18a780;
L18a76c:
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x20c8);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0xb8));
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s0) + 0x60, f[0]);
L18a780:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x3e0);
L18a784:
    f[1] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s0) + 0x60, f[1]);
        goto L18a79c;
    }
L18a79c:
    if (call.reg64(v0) != 0)
    {
        f[1] = call.read<uint32_t>(call.reg(s0) + 0x60);
        goto L18a82c;
    }
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x1ee8));
    call.leave(v0, 0xffffffff);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s0) + 0xa0))));
        goto L18a7c4;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(call.read<uint16_t>(call.reg(s0) + 0xa0))));
    call.leave(a1, 1);
    call.write<uint32_t>(call.reg(s3) + 0x1ee8, call.reg(v0));
    goto L18a840;
L18a7c4:
    if (call.reg64(v1) != call.reg64(a0))
        goto L18a7d4;
    call.leave(a1, call.reg(a1) + 1);
    goto L18a840;
L18a7d4:
    if (call.reg64(t0) != call.reg64(v0))
        goto L18a7e8;
    call.move(t0, a0);
    call.leave(a2, 1);
    goto L18a840;
L18a7e8:
    if (call.reg64(a0) != call.reg64(t0))
        goto L18a818;
    call.leave(a2, call.reg(a2) + 1);
    call.leave(v0, static_cast<int64_t>(call.reg64(a1)) < static_cast<int64_t>(call.reg64(a2)));
    if (call.reg64(v0) == 0)
    {
        call.leave(s5, call.reg(s5) + 1);
        goto L18a844;
    }
    call.leave64(a1, call.reg64(a1) ^ call.reg64(a2));
    call.move(t0, v1);
    call.leave64(a2, call.reg64(a2) ^ call.reg64(a1));
    call.write<uint32_t>(call.reg(s3) + 0x1ee8, call.reg(a0));
    call.leave64(a1, call.reg64(a1) ^ call.reg64(a2));
    goto L18a840;
L18a818:
    {
        const bool c = call.reg64(a0) != call.reg64(t1);
        call.move(t1, a0);
        if (c)
            goto L18a840;
    }
    call.move(t1, v1);
    call.write<uint32_t>(call.reg(s3) + 0x1ee8, call.reg(a0));
    goto L18a840;
L18a82c:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x1ed8);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        call.write<uint32_t>(call.reg(s3) + 0x1ed8, f[1]);
        goto L18a840;
    }
L18a840:
    call.leave(s5, call.reg(s5) + 1);
L18a844:
    call.leave(v0, static_cast<int64_t>(call.reg64(s5)) < 4);
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 0xf0);
        if (c)
        {
            if (call.checkpoint(32, kCountTire)) return;
            goto countTire;
        }
    }
    call.leave(v1, call.read<uint32_t>(call.sp() + 0x58));
    if (call.reg64(t3) != 0)
        goto L18aa18;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x2f4));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, call.read<uint32_t>(call.sp() + 0x58));
        if (c)
            goto L18a970;
    }
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2d4);
    f[0] = call.read<uint32_t>(0x4f943c); // 0.0733333f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.move(a0, sp);
    if (!bozo::fcond(ctx))
        goto L18a8c0;
    call.leave(a1, call.reg(s3) + 0x1e0);
    if (call.callGuest(8, kMathfNormalize, kNormalized)) return;
normalized:
    call.leave(a0, call.sp() + 0x10);
    call.move(a1, sp);
    if (call.callGuest(8, kMathfRotationFromVector, kTiltFound)) return;
tiltFound:
    f[0] = call.read<uint32_t>(call.reg(s3) + 0x228);
    call.leave(a0, call.sp() + 0x50);
    f[1] = call.read<uint32_t>(call.sp() + 0x18);
    f[0] = bozo::fsub(ctx, f[0], f[1]);
    call.write<uint32_t>(call.sp() + 0x50, f[0]);
    if (call.callGuest(8, kBoundFAngle, kTiltBounded)) return;
tiltBounded:
    f[12] = call.read<uint32_t>(call.sp() + 0x50);
    if (call.callGuest(8, kCosf, kTiltCosine)) return;
tiltCosine:
    f[1] = call.read<uint32_t>(call.sp() + 0x10);
    call.leave(a3, call.read<uint32_t>(call.reg(s3) + 0x1edc));
    f[4] = bozo::fmul(ctx, f[0], f[1]);
    goto L18a8c4;
L18a8c0:
    f[4] = call.read<uint32_t>(0x4f9440); // -1.5708f
L18a8c4:
    f[3] = 0;
    call.leave(a0, call.reg(s3) + 0x190);
    call.leave(a1, call.reg(s3) + 0x220);
    call.leave(v1, call.reg(s3) + 0x1a90);
    call.leave(s5, 3);
flatTire:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    call.leave(s5, call.reg(s5) - 0x1);
    if (call.reg64(v0) != 0)
        goto L18a8ec;
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x9c);
    f[3] = bozo::fadd(ctx, f[3], f[0]);
L18a8ec:
    call.leave(v1, call.reg(v1) + 0xf0);
    if (static_cast<int64_t>(call.reg64(s5)) >= 0)
    {
        if (call.checkpoint(32, kFlatTire)) return;
        goto flatTire;
    }
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::eq(f[3], f[0]));
    call.leave(s5, 4);
    if (bozo::fcond(ctx))
        goto L18a920;
    call.leave(v0, call.reg(s5) - call.reg(a3));
    f[0] = call.reg(v0);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[3] = bozo::fdiv(ctx, f[3], f[0]);
L18a920:
    call.leave(v0, call.reg(s5) - call.reg(a3));
    f[0] = call.reg(a3);
    f[0] = bozo::ps2f::fromInt(f[0]);
    f[1] = call.reg(v0);
    f[1] = bozo::ps2f::fromInt(f[1]);
    call.leave(at, 0x3e800000); // 0.25f
    f[2] = call.reg(at);
    f[0] = bozo::fmul(ctx, f[4], f[0]);
    f[1] = bozo::fmul(ctx, f[3], f[1]);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    f[1] = bozo::fmul(ctx, f[1], f[2]);
    f[0] = bozo::fadd(ctx, f[0], f[1]);
    call.write<uint32_t>(call.reg(s3) + 0x220, f[0]);
    if (call.callGuest(8, kMathfRotMatrixRPH, kTiltMatrix)) return;
tiltMatrix:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef4));
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(s3) + 0x2f4, 0);
        goto L18a96c;
    }
L18a96c:
    call.leave(v0, call.read<uint32_t>(call.sp() + 0x58));
L18a970:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(at, 0x42700000); // 60.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[28]));
    call.leave(v1, call.reg(s3) + 0x1a90);
    if (!bozo::fcond(ctx))
        goto L18a9e0;
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x580));
    call.leave(at, 0x3f000000); // 0.5f
    f[2] = call.reg(at);
    call.leave(s5, 3);
springTire:
    call.leave(v0, call.read<uint32_t>(call.reg(v1) + 0xb8));
    call.leave(s5, call.reg(s5) - 0x1);
    if (call.reg64(v0) == 0)
        goto L18a9d0;
    f[0] = call.read<uint32_t>(call.reg(v1) + 0x60);
    f[1] = call.read<uint32_t>(call.reg(v1) + 0x38);
    f[0] = bozo::fmul(ctx, f[0], f[2]);
    call.write<uint32_t>(call.reg(v1) + 0x68, 0);
    f[1] = bozo::fadd(ctx, f[1], f[22]);
    call.write<uint32_t>(call.reg(v1) + 0x60, f[0]);
    call.write<uint32_t>(call.reg(v1) + 0x38, f[1]);
L18a9d0:
    call.leave(v1, call.reg(v1) + 0xf0);
    if (static_cast<int64_t>(call.reg64(s5)) >= 0)
    {
        if (call.checkpoint(32, kSpringTire)) return;
        goto springTire;
    }
    call.leave(v0, 1);
    goto L18a9e8;
L18a9e0:
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x580));
    call.leave(v0, 1);
L18a9e8:
    if (call.reg64(a0) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x2000));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(a1, 0x96);
    if (call.callGuest(8, kInputSetSpringSaturation, kSpringSet)) return;
springSet:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
    goto L18abb0;
L18aa18:
    if (call.reg64(v1) != 0)
        goto L18aba0;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x490))));
    if (call.reg64(v0) != 0)
        goto L18aba0;
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x284);
    f[0] = call.read<uint32_t>(0x4f9444); // 0.7f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (!bozo::fcond(ctx))
        goto L18aa68;
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(s4, 2);
    if (bozo::fcond(ctx))
        goto L18aaac;
    call.leave(s4, 0);
    goto L18aa98;
L18aa68:
    f[0] = call.read<uint32_t>(0x4f9448); // -0.7f
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        f[1] = call.read<uint32_t>(call.reg(s3) + 0x280);
        goto L18aabc;
    }
    f[1] = call.read<uint32_t>(call.reg(s3) + 0x2c4);
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    call.leave(s4, 0);
    if (!bozo::fcond(ctx))
        goto L18aaa8;
L18aa98:
    call.leave(s2, 1);
    call.leave(s1, 2);
    call.leave(s0, 3);
    goto L18aaf4;
L18aaa8:
    call.leave(s4, 2);
L18aaac:
    call.leave(s2, 3);
    call.leave(s1, 0);
    call.leave(s0, 1);
    goto L18aaf4;
L18aabc:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave(s4, 1);
    if (!bozo::fcond(ctx))
        goto L18aae4;
    call.leave(s2, 2);
    call.leave(s1, 3);
    call.leave(s0, 0);
    goto L18aaf4;
L18aae4:
    call.leave(s4, 3);
    call.leave(s2, 0);
    call.leave(s1, 1);
    call.leave(s0, 2);
L18aaf4:
    call.move(a0, s3);
    call.move(a1, s0);
    call.move(a2, s4);
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ1)) return;
afterTireCheckFallTimeAndDeltaZ1:
    call.move(a0, s3);
    call.move(a1, s1);
    call.move(a2, s2);
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ2)) return;
afterTireCheckFallTimeAndDeltaZ2:
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x20a8));
    call.leave(v0, 0x140);
    call.move(a0, s3);
    if (call.reg64(v1) != call.reg64(v0))
        goto afterTireCheckFallTimeAndDeltaZ6;
    call.move(a1, s2);
    call.move(a2, s4);
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ3)) return;
afterTireCheckFallTimeAndDeltaZ3:
    call.move(a0, s3);
    call.move(a1, s1);
    call.move(a2, s0);
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ4)) return;
afterTireCheckFallTimeAndDeltaZ4:
    call.move(a1, s4);
    call.move(a2, s2);
    call.move(a0, s3);
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ5)) return;
afterTireCheckFallTimeAndDeltaZ5:
    call.move(a1, s0);
    call.move(a2, s1);
    call.move(a0, s3);
    if (call.callGuest(8, kTireCheckFallTimeAndDeltaZ, kAfterTireCheckFallTimeAndDeltaZ6)) return;
afterTireCheckFallTimeAndDeltaZ6:
    call.move(a0, s3);
    if (call.callGuest(8, kTireCheckInitialDeltaZ, kDeltaZChecked)) return;
deltaZChecked:
    call.leave(v1, call.read<uint32_t>(call.reg(s3) + 0x580));
    call.leave(v0, 1);
    if (call.reg64(v1) != call.reg64(v0))
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s3) + 0x2000));
    if (call.reg64(a0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(a0) + 0x7b4));
    if (static_cast<int64_t>(call.reg64(a0)) < 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
        goto L18abb0;
    }
    call.leave(a1, 0);
    if (call.callGuest(8, kInputSetSpringSaturation, kSpringSetAgain)) return;
springSetAgain:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
    goto L18abb0;
L18aba0:
    call.leave(v0, 1);
    if (call.reg64(t3) == 0)
        goto L18abac;
    call.write<uint32_t>(call.reg(s3) + 0x2f4, call.reg(v0));
L18abac:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1f00));
L18abb0:
    if (call.reg64(v0) == 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1790));
        goto L18abd0;
    }
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1edc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 3);
    if (call.reg64(v0) == 0)
    {
        call.write<uint32_t>(call.reg(s3) + 0x1f00, 0);
        goto L18abf0;
    }
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x5c));
    goto L18abf4;
L18abd0:
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 7);
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x5c));
    if (call.reg64(v0) == 0)
        goto L18abf4;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1edc));
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < 2);
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 1);
        if (c)
            goto L18abf4;
    }
    call.write<uint32_t>(call.reg(s3) + 0x1f00, call.reg(v0));
L18abf0:
    call.leave(a0, call.read<uint32_t>(call.sp() + 0x5c));
L18abf4:
    if (call.reg64(a0) != 0)
    {
        call.write<uint8_t>(call.reg(s3) + 0x47f, 0);
        goto L18ac4c;
    }
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x480))));
    if (call.reg64(v0) == 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x47f))));
        goto L18ac10;
    }
    call.write<uint8_t>(call.reg(s3) + 0x47f, 0);
    goto L18ac4c;
L18ac10:
    if (call.reg64(v0) != 0)
        goto L18ac4c;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x47e))));
    if (call.reg64(v0) != 0)
        goto L18ac4c;
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef4));
    if (call.reg64(v0) != 0)
        goto L18ac4c;
    call.leave64(v0, call.read<uint64_t>(call.reg(s3) + 0x590));
    call.leave(v1, 0xff0000);
    call.leave64(v1, call.reg64(v1) | 0xff00ull);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    {
        const bool c = call.reg64(v0) != 0;
        call.leave(v0, 1);
        if (c)
            goto L18ac4c;
    }
    call.write<uint8_t>(call.reg(s3) + 0x47f, call.reg(v0));
L18ac4c:
    call.move(a0, s3);
    if (call.callGuest(8, kTireUpdateCarRotation, kRotated)) return;
rotated:
    call.move(a0, s3);
    if (call.callGuest(8, kTireUpdateCarHeight, kHeightSet)) return;
heightSet:
    call.leave(v0, call.read<uint32_t>(call.reg(s3) + 0x1ef8));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xf0));
    if (call.reg64(v0) != 0)
        goto L18ac8c;
    call.leave(a1, call.read<uint32_t>(call.sp() + 0x58));
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xe0));
    if (call.reg64(a1) == 0)
        goto L18ac90;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s3) + 0x490))));
    call.move(a0, s3);
    if (call.reg64(v0) == 0)
        goto L18ac90;
    call.leave(a1, 1);
    if (call.callGuest(8, kTireCalcLastRotChange, kChangeNoted)) return;
changeNoted:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0xf0));
L18ac8c:
    call.leave64(fp, call.read<uint64_t>(call.sp() + 0xe0));
L18ac90:
    call.leave64(s7, call.read<uint64_t>(call.sp() + 0xd0));
    call.leave64(s6, call.read<uint64_t>(call.sp() + 0xc0));
    call.leave64(s5, call.read<uint64_t>(call.sp() + 0xb0));
    call.leave64(s4, call.read<uint64_t>(call.sp() + 0xa0));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x90));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x80));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x70));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x60));
    f[28] = call.read<uint32_t>(call.sp() + 0x140);
    f[27] = call.read<uint32_t>(call.sp() + 0x138);
    f[26] = call.read<uint32_t>(call.sp() + 0x130);
    f[25] = call.read<uint32_t>(call.sp() + 0x128);
    f[24] = call.read<uint32_t>(call.sp() + 0x120);
    f[23] = call.read<uint32_t>(call.sp() + 0x118);
    f[22] = call.read<uint32_t>(call.sp() + 0x110);
    f[21] = call.read<uint32_t>(call.sp() + 0x108);
    f[20] = call.read<uint32_t>(call.sp() + 0x100);
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x189c90, 0x189d68u, 0x189dc0u, 0x189df4u, 0x189e00u, 0x189e0cu, 0x189e18u, 0x189e3cu, 0x189ef4u, 0x189f0cu, 0x189f1cu, 0x189f44u, 0x189f5cu, 0x189f6cu, 0x18a194u, 0x18a1a0u, 0x18a204u, 0x18a214u, 0x18a220u, 0x18a26cu, 0x18a538u, 0x18a5f8u, 0x18a884u, 0x18a890u, 0x18a8a8u, 0x18a8b0u, 0x18a8d8u, 0x18a960u, 0x18a9a8u, 0x18aa10u, 0x18ab04u, 0x18ab14u, 0x18ab30u, 0x18ab40u, 0x18ab50u, 0x18ab60u, 0x18ab68u, 0x18ab98u, 0x18ac54u, 0x18ac5cu, 0x18ac88u);
TMB_WAITS(0x189c90);
