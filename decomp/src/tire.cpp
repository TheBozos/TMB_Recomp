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
