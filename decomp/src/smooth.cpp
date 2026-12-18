// TMB decompilation: smooth, values eased toward a target: smoothInit (straight-line, first written by
// tools/tmb_decomp_simple.py), smoothEasyIn and the reach tests written by hand from the lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        at = 1, v0 = 2, v1 = 3
    };
    constexpr uint32_t kOne = 0x3f800000, kHalf = 0x3f000000, kSign = 0x80000000u;

    // Whether x, eased by steps of `step` (x / step of them, plus one, averaging x / 2 + step), stays within `limit`:
    // below it when increasing, above it when decreasing. Already past the step: yes.
    uint32_t canReach(const Call &call, bool increasing)
    {
        R5900Context *ctx = call.ctx;
        auto &f = ctx->fu;
        const uint32_t x = f[12], step = f[13], limit = f[14];
        const bool already = increasing ? bozo::ps2f::lt(x, step) : bozo::ps2f::lt(step, x);
        bozo::fcompare(ctx, already);
        call.leave(v1, 1);
        if (already)
            return 1;
        f[0] = bozo::fsub(ctx, x, step);
        f[3] = kOne;
        f[2] = kHalf;
        call.leave(at, kHalf);
        f[1] = bozo::fdiv(ctx, f[0], step);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        f[0] = bozo::fadd(ctx, f[0], step);
        f[1] = bozo::fadd(ctx, f[1], f[3]);
        const uint32_t steps = bozo::ps2f::toInt(f[1]);
        call.leave(v0, steps);
        f[2] = bozo::ps2f::fromInt(steps);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        const bool within = increasing ? bozo::ps2f::lt(f[0], limit) : bozo::ps2f::lt(limit, f[0]);
        bozo::fcompare(ctx, within);
        call.leave(v1, within);
        return within;
    }
}

// smoothInit(P10_smoothDatPfffffT1b)
TMB_ROUTINE(0x1ee1a8, "smoothInit__FP10_smoothDatPfffffT1b", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x20u, static_cast<int32_t>(call.arg(3)));
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
    call.write<float>(call.arg(0) + 0x4u, call.farg(0));
    call.write<float>(call.arg(0) + 0xcu, call.farg(1));
    call.write<float>(call.arg(0) + 0x10u, call.farg(2));
    call.write<float>(call.arg(0) + 0x14u, call.farg(3));
    call.write<int32_t>(call.arg(0) + 0x1cu, static_cast<int32_t>(call.arg(2)));
}

// float smoothEasyIn(float x, float target, float rate, float minStep): one step toward the target, rate times the
// distance but at least minStep, never past it.
TMB_ROUTINE(0x1ee1c8, "smoothEasyIn__Fffff", leaf, f0)
{
    R5900Context *ctx = call.ctx;
    auto &f = ctx->fu;
    const uint32_t x = f[12], target = f[13];
    f[2] = x;
    bozo::fcompare(ctx, bozo::ps2f::eq(x, target));
    if (bozo::fcond(ctx))
    {
        f[0] = target;
        return;
    }
    f[0] = bozo::fsub(ctx, target, x);
    f[12] = bozo::fmul(ctx, f[0], f[14]); // the step
    f[1] = f[12] & 0x7fffffffu;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[15]));
    if (bozo::fcond(ctx)) // smaller than the least step: that, with the step's sign
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], 0));
        const bool negative = bozo::fcond(ctx);
        f[12] = negative ? f[15] ^ kSign : f[15];
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(x, target));
    const bool up = bozo::fcond(ctx);
    f[0] = bozo::fadd(ctx, x, f[12]);
    if (up)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(target, f[0]));
        if (bozo::fcond(ctx)) // past it
            f[0] = target;
        return;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], target));
    if (bozo::fcond(ctx))
        f[0] = target;
}

// int smoothCanIncreaseToMax(float x, float step, float max)
TMB_ROUTINE(0x1ee380, "smoothCanIncreaseToMax__Ffff", leaf, v0)
{
    call.ret(canReach(call, true));
}

// int smoothCanDecreaseToMinusMax(float x, float step, float max)
TMB_ROUTINE(0x1ee3f0, "smoothCanDecreaseToMinusMax__Ffff", leaf, v0)
{
    call.ret(canReach(call, false));
}

// float smoothEasyInAngle(float from, float to, float rate, float most): an angle eased from `from` toward `to`: the
// way round (to - from, boundFAngle at sp) times rate, at least +-most, added to from; past the target it stops at it.
// Near the wrap (from above the constant at 0x4fa7c8 with to below the one at 0x4fa7cc, or from below the one at
// 0x4fa7d0 with to above the first) the target is taken as from plus the way round. The result is bounded again
// (boundFAngle at sp + 4). f20..f23 hold the arguments across the calls.
TMB_ROUTINE(0x1ee258, "smoothEasyInAngle__Fffff", calls, f0)
{
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kWay = 0x1ee2a0, kBounded = 0x1ee360
    };
    constexpr uint32_t kFrame = 0x40, kHigh = 0x4fa7c8, kLowTo = 0x4fa7cc, kLowFrom = 0x4fa7d0;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{21, 0x28}, {20, 0x20}, {23, 0x38}, {22, 0x30}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto lt = [&](uint32_t x, uint32_t y) {
        bozo::fcompare(ctx, bozo::ps2f::lt(x, y));
        return bozo::fcond(ctx);
    };
    switch (call.from)
    {
    case 0:
        call.open64(kFrame, {{ra, 0x10}});
        for (const auto &k : kFloats)
            call.write<uint32_t>(call.sp() + k.offset, f[k.reg]);
        f[21] = f[12]; // from
        f[20] = f[13]; // to
        bozo::fcompare(ctx, bozo::ps2f::eq(f[21], f[20]));
        f[22] = f[14]; // rate
        f[23] = f[15]; // most
        if (bozo::fcond(ctx))
        {
            call.write<uint32_t>(call.sp() + 4, f[20]);
            break;
        }
        f[0] = bozo::fsub(ctx, f[20], f[21]);
        call.leave(a0, call.sp());
        call.write<uint32_t>(call.sp(), f[0]);
        if (call.callGuest(8, kBoundFAngle, kWay))
            return;
        [[fallthrough]];
    case kWay:
    {
        const uint32_t sp = call.sp();
        f[2] = call.read<uint32_t>(sp); // the way round
        f[14] = bozo::fmul(ctx, f[2], f[22]);
        f[0] = f[14] & 0x7fffffffu;
        if (lt(f[0], f[23]))
        {
            // A step smaller than `most` made `most` (a least step, so it gets there).
            f[0] = 0;
            const bool down = lt(f[14], f[0]);
            f[14] = f[23];
            if (down)
                f[14] ^= 0x80000000u;
        }
        f[1] = call.read<uint32_t>(kHigh);
        bool wrapped = false;
        if (lt(f[1], f[21]))
        {
            f[0] = call.read<uint32_t>(kLowTo);
            wrapped = lt(f[20], f[0]);
        }
        if (!wrapped)
        {
            f[0] = call.read<uint32_t>(kLowFrom);
            wrapped = lt(f[21], f[0]) && lt(f[1], f[20]);
        }
        if (wrapped)
            f[20] = bozo::fadd(ctx, f[21], f[2]);
        f[0] = bozo::fadd(ctx, f[21], f[14]);
        call.write<uint32_t>(sp + 4, f[0]);
        const bool past = lt(f[21], f[20]) ? lt(f[20], f[0]) : lt(f[0], f[20]);
        if (past)
            call.write<uint32_t>(sp + 4, f[20]);
        call.leave(a0, sp | 4);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        break;
    }
    default:
        break;
    }
    f[0] = call.read<uint32_t>(call.sp() + 4);
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(kFrame, {{ra, 0x10}});
}
TMB_RESUMES(0x1ee258, 0x1ee2a0u, 0x1ee360u);
