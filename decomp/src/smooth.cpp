// TMB decompilation: smooth, values eased toward a target: smoothInit (straight-line, first written by
// tools/tmb_decomp_simple.py), smoothEasyIn and the reach tests written by hand from the lifted routines.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/FloatCell.h"
#include "frames/smooth.h"
#include "records/SmoothDat.h"
#include "bozo/recomp.h"
using tmb::decomp::wide;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::FloatCell;
using namespace tmb::decomp::frames;
using tmb::decomp::as;
using tmb::decomp::records::SmoothDat;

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
    const uint32_t smoothDat = call.arg(0);
    as<SmoothDat>(smoothDat)->isAngle = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(3))));
    as<SmoothDat>(smoothDat)->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    as<SmoothDat>(smoothDat)->target = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
    as<SmoothDat>(smoothDat)->accel = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    as<SmoothDat>(smoothDat)->decel = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
    as<SmoothDat>(smoothDat)->maxSpeed = std::bit_cast<uint32_t>(static_cast<float>(call.farg(3)));
    as<SmoothDat>(smoothDat)->speed = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
}

// float smoothEasyIn(float current, float target, float rate, float minStep): one step toward the target, rate times
// the distance but at least minStep, never past it.
TMB_ROUTINE(0x1ee1c8, "smoothEasyIn__Fffff", leaf, f0)
{
    uint32_t steppedValue;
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
    {
        const uint32_t gapToTarget = bozo::fsub(ctx, target, x);
        const uint32_t easeStep = bozo::fmul(ctx, gapToTarget, f[14]); // the step
        const uint32_t absEaseStep = easeStep & 0x7fffffffu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absEaseStep, f[15]));
        f[0] = gapToTarget;
        f[1] = absEaseStep;
        f[12] = easeStep;
    }
    if (bozo::fcond(ctx)) // smaller than the least step: that, with the step's sign
    {
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[12], 0));
        const bool negative = bozo::fcond(ctx);
        f[12] = negative ? f[15] ^ kSign : f[15];
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(x, target));
    const bool up = bozo::fcond(ctx);
    steppedValue = bozo::fadd(ctx, x, f[12]);
    f[0] = steppedValue;
    if (up)
    {
        bozo::fcompare(ctx, bozo::ps2f::lt(target, steppedValue));
        if (bozo::fcond(ctx)) // past it
            f[0] = target;
        return;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], target));
    if (bozo::fcond(ctx))
        f[0] = target;
}

// int smoothCanIncreaseToMax(float current, float step, float maxValue)
TMB_ROUTINE(0x1ee380, "smoothCanIncreaseToMax__Ffff", leaf, v0)
{
    call.ret(canReach(call, true));
}

// int smoothCanDecreaseToMinusMax(float current, float step, float maxValue)
TMB_ROUTINE(0x1ee3f0, "smoothCanDecreaseToMinusMax__Ffff", leaf, v0)
{
    call.ret(canReach(call, false));
}

// float smoothEasyInAngle(float fromAngle, float toAngle, float rate, float maxStep): an angle eased from `from`
// toward `to`: the way round (to - from, boundFAngle at sp) times rate, at least +-most, added to from; past the
// target it stops at it. Near the wrap (from above the constant at 0x4fa7c8 with to below the one at 0x4fa7cc, or
// from below the one at 0x4fa7d0 with to above the first) the target is taken as from plus the way round. The result
// is bounded again (boundFAngle at sp + 4). f20..f23 hold the arguments across the calls.
TMB_ROUTINE(0x1ee258, "smoothEasyInAngle__Fffff", calls, f0)
{
    uint32_t endAngle;
    uint32_t way;
    uint32_t high;
    uint32_t lowTo;
    uint32_t lowFrom;
    uint32_t steppedAngle;
    enum
    {
        a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kWay = 0x1ee2a0, kBounded = 0x1ee360
    };
    constexpr uint32_t kFrame = 0x40, kHigh = 0x3fc90fdb /* 1.5708f */, kLowTo = 0xbfc90fdb /* -1.5708f */, kLowFrom = 0xbfc90fdb /* -1.5708f */;
    static constexpr struct
    {
        int reg;
        uint32_t offset;
    } kFloats[] = {{21, 0x28}, {20, 0x20}, {23, 0x38}, {22, 0x30}};
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &toAngle = f[13]; // f13, role 0
    uint32_t &easeRate = f[14]; // f14, role 0
    uint32_t &wrapHigh = f[1]; // f1
    uint32_t &targetAngle = f[20]; // f20
    uint32_t &fromAngle = f[21]; // f21
    uint32_t &maxStep = f[23]; // f23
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
        fromAngle = f[12]; // from
        endAngle = toAngle; // to
        targetAngle = endAngle;
        bozo::fcompare(ctx, bozo::ps2f::eq(fromAngle, endAngle));
        f[22] = easeRate; // rate
        maxStep = f[15]; // most
        if (bozo::fcond(ctx))
        {
            as<SmoothEasyInAngleFrame>(call.sp())->result = endAngle;
            break;
        }
        way = bozo::fsub(ctx, endAngle, fromAngle);
        f[0] = way;
        call.leave(a0, call.sp());
        as<SmoothEasyInAngleFrame>(call.sp())->way = way;
        if (call.callGuest(8, kBoundFAngle, kWay))
            return;
        [[fallthrough]];
    case kWay:
    {
        const uint32_t sp = call.sp();
        {
            const uint32_t way2 = as<SmoothEasyInAngleFrame>(sp)->way; // the way round
            const uint32_t angleStep = bozo::fmul(ctx, way2, f[22]);
            const uint32_t absAngleStep = angleStep & 0x7fffffffu;
            f[0] = absAngleStep;
            f[2] = way2;
            f[14] = angleStep;
        }
        if (lt(f[0], maxStep))
        {
            // A step smaller than `most` made `most` (a least step, so it gets there).
            f[0] = 0;
            const bool down = lt(f[14], f[0]);
            f[14] = maxStep;
            if (down)
                f[14] ^= 0x80000000u;
        }
        high = kHigh;
        wrapHigh = high;
        bool wrapped = false;
        if (lt(wrapHigh, fromAngle))
        {
            lowTo = kLowTo;
            f[0] = lowTo;
            wrapped = lt(targetAngle, f[0]);
        }
        if (!wrapped)
        {
            lowFrom = kLowFrom;
            f[0] = lowFrom;
            wrapped = lt(fromAngle, f[0]) && lt(wrapHigh, targetAngle);
        }
        if (wrapped)
            targetAngle = bozo::fadd(ctx, fromAngle, f[2]);
        steppedAngle = bozo::fadd(ctx, fromAngle, f[14]);
        f[0] = steppedAngle;
        as<SmoothEasyInAngleFrame>(sp)->result = steppedAngle;
        const bool past = lt(fromAngle, targetAngle) ? lt(targetAngle, f[0]) : lt(f[0], targetAngle);
        if (past)
            as<SmoothEasyInAngleFrame>(sp)->result = targetAngle;
        if (call.callGuest(8, kBoundFAngle, kBounded, {argIn(a0, sp | 4)}))
            return;
        break;
    }
    default:
        break;
    }
    f[0] = as<SmoothEasyInAngleFrame>(call.sp())->result;
    for (const auto &k : kFloats)
        f[k.reg] = call.read<uint32_t>(call.sp() + k.offset);
    call.close64(kFrame, {{ra, 0x10}});
}
TMB_RESUMES(0x1ee258, 0x1ee2a0u, 0x1ee360u);
namespace
{
    // smoothEasyInTC and smoothEasyInAngleTC, the same code but for the smoother they end with: the update rate's
    // factor r = 60 / timerGetUpdateRate(); when r > 1 the step is raised for it (rate * r, 1 - powf(1 - t, r)) before
    // the smoother (a, b, t, rate). f20 r, f21 t, f22 rate, f23 1, f24 a, f25 b; the labels from the routine's start.
    void drak_smoothEasyInTC(const Call &call, uint32_t start, uint32_t smoother)
    {
        enum
        {
            at = 1, v0 = 2, ra = 31
        };
        enum : uint32_t
        {
            kTimerGetUpdateRate = 0x1f6a40, kPowf = 0x213dc8, kOne = 0x3f800000, kSixty = 0x42700000
        };
        const uint32_t rated = start + 0x34, powered = start + 0x74, smoothed = start + 0x8c;
        R5900Context *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        if (call.from == 0)
        {
            call.open64(0x40, {{ra, 0}});
            const uint32_t sp = call.sp();
            as<Drak_smoothEasyInTCFrame>(sp)->savedF25 = f[25];
            as<Drak_smoothEasyInTCFrame>(sp)->savedF24 = f[24];
            as<Drak_smoothEasyInTCFrame>(sp)->savedF22 = f[22];
            as<Drak_smoothEasyInTCFrame>(sp)->savedF21 = f[21];
            as<Drak_smoothEasyInTCFrame>(sp)->savedF23 = f[23];
            as<Drak_smoothEasyInTCFrame>(sp)->savedF20 = f[20];
            f[25] = f[13];
            f[24] = f[12];
            f[22] = f[15];
            f[21] = f[14];
            if (call.callGuest(8, kTimerGetUpdateRate, rated))
                return;
        }
        if (call.from == 0 || call.from == rated)
        {
            call.leave(at, kSixty);
            f[23] = kOne;
            f[1] = bozo::ps2f::fromInt(call.reg(v0));
            f[0] = kSixty;
            f[20] = bozo::fdiv(ctx, f[0], f[1]);
            bozo::fcompare(ctx, bozo::ps2f::lt(f[23], f[20]));
            f[13] = f[20];
            if (bozo::fcond(ctx))
            {
                f[12] = bozo::fsub(ctx, f[23], f[21]);
                f[22] = bozo::fmul(ctx, f[22], f[20]);
                if (call.callGuest(8, kPowf, powered))
                    return;
                f[21] = bozo::fsub(ctx, f[23], f[0]);
            }
        }
        else if (call.from == powered)
            f[21] = bozo::fsub(ctx, f[23], f[0]);
        if (call.from != smoothed)
        {
            if (call.from != 0 && call.from != rated && call.from != powered)
                return;
            f[12] = f[24];
            f[13] = f[25];
            f[14] = f[21];
            f[15] = f[22];
            if (call.callGuest(8, smoother, smoothed))
                return;
        }
        const uint32_t sp = call.sp();
        f[25] = as<Drak_smoothEasyInTCFrame>(sp)->savedF25;
        f[24] = as<Drak_smoothEasyInTCFrame>(sp)->savedF24;
        f[23] = as<Drak_smoothEasyInTCFrame>(sp)->savedF23;
        f[22] = as<Drak_smoothEasyInTCFrame>(sp)->savedF22;
        f[21] = as<Drak_smoothEasyInTCFrame>(sp)->savedF21;
        f[20] = as<Drak_smoothEasyInTCFrame>(sp)->savedF20;
        call.close64(0x40, {{ra, 0}});
    }
}

// float smoothEasyInTC(float current, float target, float rate, float minStep): smoothEasyIn(a, b, t, rate), t and
// rate corrected for the update rate (drak_smoothEasyInTC).
TMB_ROUTINE(0x1ee778, "smoothEasyInTC__Fffff", calls, none)
{
    constexpr uint32_t kSmoothEasyIn = 0x1ee1c8;
    drak_smoothEasyInTC(call, 0x1ee778, kSmoothEasyIn);
}
TMB_RESUMES(0x1ee778, 0x1ee7acu, 0x1ee7ecu, 0x1ee804u);
TMB_WAITS(0x1ee778);

// float smoothEasyInAngleTC(float fromAngle, float toAngle, float rate, float maxStep): smoothEasyInAngle(a, b, t,
// rate), t and rate corrected for the update rate (drak_smoothEasyInTC).
TMB_ROUTINE(0x1ee828, "smoothEasyInAngleTC__Fffff", calls, none)
{
    constexpr uint32_t kSmoothEasyInAngle = 0x1ee258;
    drak_smoothEasyInTC(call, 0x1ee828, kSmoothEasyInAngle);
}
TMB_RESUMES(0x1ee828, 0x1ee85cu, 0x1ee89cu, 0x1ee8b4u);
TMB_WAITS(0x1ee828);
// void smoothEasyOutEasyIn(_smoothDat *s): moves a value (*s->value at +0) toward its target (+4) with a speed
// (*s->speed at +0x1c) that accelerates by +0xc up to the maximum +0x14 and decelerates (+0x10) to stop on it
// (smoothCanIncreaseToMax / smoothCanDecreaseToMinusMax decide). The gap is kept at +0x18; for angles (+0x20) it is
// bounded (boundFAngle) and the target unwrapped across +-pi/2. The new value goes to +8, snapped to the target
// (and the speed zeroed) when it reaches or passes it; angles are bounded again (boundFAngle, tail call).
TMB_ROUTINE(0x1ee460, "smoothEasyOutEasyIn__FP10_smoothDat", calls, none)
{
    uint32_t halfPi;
    uint32_t angleValue;
    uint32_t target3;
    uint32_t cminus1_5708;
    uint32_t cminus1_57082;
    uint32_t target4;
    uint32_t maxSpeed5;
    uint32_t speedNow;
    uint32_t accel6;
    uint32_t speedNow2;
    uint32_t acceleratedSpeed;
    uint32_t maxSpeed6;
    uint32_t speedNow3;
    uint32_t speedNow4;
    uint32_t oldValue;
    uint32_t target;
    uint32_t speed;
    uint32_t isAngle;
    uint32_t valueCell;
    uint32_t speed2;
    uint32_t speed3;
    uint32_t speed4;
    uint32_t speed5;
    uint64_t smoothDat;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kSmoothCanIncreaseToMax = 0x1ee380, kSmoothCanDecreaseToMinusMax = 0x1ee3f0, kAfterBoundFAngle = 0x1ee4b8, kAfterSmoothCanIncreaseToMax = 0x1ee548, kAfterSmoothCanDecreaseToMinusMax = 0x1ee604
    };
    const RegVar currentValueCell{call, v1}; // v1, role 9
    const RegVar canIncrease{call, v0}; // v0, role 7
    const RegVar canDecrease{call, v0}; // v0, role 9
    const RegVar smoothData{call, s0}; // s0, role 1
    uint32_t smoothDatSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &currentValue = f[0]; // f0, role 7
    uint32_t &currentGap = f[14]; // f14
    switch (call.from)
    {
    case 0:
        break;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterSmoothCanIncreaseToMax:
        goto afterSmoothCanIncreaseToMax;
    case kAfterSmoothCanDecreaseToMinusMax:
        goto afterSmoothCanDecreaseToMinusMax;
    default:
        return;
    }
    call.open64(0x20, {{s0, 0}, {ra, 0x10}});
    {
        f[2] = 0;
        smoothDat = call.reg64(a0);
        const uint32_t floatCell = as<SmoothDat>(static_cast<uint32_t>(smoothDat))->value;
        {
             // type: floatCell FloatCell
            target = as<SmoothDat>(static_cast<uint32_t>(smoothDat))->target;
            const uint32_t valueBefore = as<FloatCell>(floatCell)->value;
            const uint32_t gapToTarget = bozo::fsub(ctx, target, valueBefore);
            f[0] = valueBefore;
            f[1] = target;
            currentGap = gapToTarget;
        }
        call.leave(v0, floatCell);
        smoothData.setFull(smoothDat);
        smoothDatSaved = smoothData;
    }
    bozo::fcompare(ctx, bozo::ps2f::eq(currentGap, 0u));
    as<SmoothDat>(static_cast<uint32_t>(smoothDat))->gap = currentGap;
    if (bozo::fcond(ctx))
    {
        speed = as<SmoothDat>(smoothDatSaved)->speed;
        call.leave(v0, speed);
        // type: v0 FloatCell
        as<SmoothDat>(smoothDatSaved)->result = target;
        as<FloatCell>(speed)->value = 0u;
        goto same;
    }
    isAngle = as<SmoothDat>(smoothDatSaved)->isAngle;
    call.leave(v0, isAngle);
    if (wide(isAngle) == 0)
        goto direction;
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle, {argIn(a0, smoothDatSaved + 0x18)})) return;
afterBoundFAngle:
    valueCell = as<SmoothDat>(smoothDatSaved)->value;
    call.leave(v0, valueCell);
    // type: v0 FloatCell
    halfPi = 0x3fc90fdbu; // 1.5708f
    f[3] = halfPi;
    angleValue = as<FloatCell>(valueCell)->value;
    f[2] = angleValue;
    bozo::fcompare(ctx, bozo::ps2f::lt(halfPi, angleValue));
    if (bozo::fcond(ctx))
    {
        target3 = as<SmoothDat>(smoothDatSaved)->target;
        f[1] = target3;
        cminus1_5708 = 0xbfc90fdbu; // -1.5708f
        f[0] = cminus1_5708;
        bozo::fcompare(ctx, bozo::ps2f::lt(target3, cminus1_5708));
        if (bozo::fcond(ctx))
        {
            f[0] = as<FloatCell>(valueCell)->value;
            goto unwrap;
        }
    }
    cminus1_57082 = 0xbfc90fdbu; // -1.5708f
    f[0] = cminus1_57082;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], cminus1_57082));
    if (!bozo::fcond(ctx))
    {
        currentGap = as<SmoothDat>(smoothDatSaved)->gap;
        goto direction;
    }
    target4 = as<SmoothDat>(smoothDatSaved)->target;
    f[0] = target4;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[3], target4));
    if (!bozo::fcond(ctx))
    {
        currentGap = as<SmoothDat>(smoothDatSaved)->gap;
        goto direction;
    }
    currentValue = as<FloatCell>(call.reg(v0))->value;
unwrap:
    {
        const uint32_t gap = as<SmoothDat>(smoothDatSaved)->gap;
        const uint32_t unwrappedTarget = bozo::fadd(ctx, currentValue, gap);
        as<SmoothDat>(smoothDatSaved)->target = unwrappedTarget;
        f[0] = unwrappedTarget;
        currentGap = gap;
    }
direction:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, currentGap));
    speed2 = as<SmoothDat>(smoothDatSaved)->speed;
    call.leave(v0, speed2);
    // type: v0 FloatCell
    if (bozo::fcond(ctx))
    {
        f[13] = as<SmoothDat>(smoothDatSaved)->accel;
        f[12] = as<FloatCell>(speed2)->value;
        if (call.callGuest(8, kSmoothCanIncreaseToMax, kAfterSmoothCanIncreaseToMax)) return;
    afterSmoothCanIncreaseToMax:
        {
            const bool c = canIncrease.full() == 0;
            speed3 = as<SmoothDat>(smoothDatSaved)->speed;
            call.leave(v0, speed3);
            // type: v0 FloatCell
            if (!c)
            {
                maxSpeed5 = as<SmoothDat>(smoothDatSaved)->maxSpeed;
                f[0] = maxSpeed5;
                speedNow = as<FloatCell>(speed3)->value;
                f[1] = speedNow;
                bozo::fcompare(ctx, bozo::ps2f::lt(speedNow, maxSpeed5));
                if (bozo::fcond(ctx))
                {
                    {
                        const uint32_t decel = as<SmoothDat>(smoothDatSaved)->decel;
                        const uint32_t deceleratedSpeed = bozo::fadd(ctx, speedNow, decel);
                        as<FloatCell>(speed3)->value = deceleratedSpeed;
                        const uint32_t maxSpeed = as<SmoothDat>(smoothDatSaved)->maxSpeed;
                        f[0] = deceleratedSpeed;
                        f[1] = maxSpeed;
                    }
                    goto capHigh;
                }
                bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
                if (!bozo::fcond(ctx))
                {
                    call.leave(v1, as<SmoothDat>(smoothDatSaved)->value);
                    // type: v1 FloatCell
                    goto step;
                }
                {
                    const uint32_t accel = as<SmoothDat>(smoothDatSaved)->accel;
                    const uint32_t speedMinusAccel = bozo::fsub(ctx, f[1], accel);
                    as<FloatCell>(call.reg(v0))->value = speedMinusAccel;
                    const uint32_t maxSpeed2 = as<SmoothDat>(smoothDatSaved)->maxSpeed;
                    bozo::fcompare(ctx, bozo::ps2f::lt(speedMinusAccel, maxSpeed2));
                    f[0] = speedMinusAccel;
                    f[1] = maxSpeed2;
                }
                 goto checkCap;
            }
        }
        accel6 = as<SmoothDat>(smoothDatSaved)->accel;
        f[1] = accel6;
        speedNow2 = as<FloatCell>(call.reg(v0))->value;
        f[0] = speedNow2;
        bozo::fcompare(ctx, bozo::ps2f::lt(accel6, speedNow2));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t reducedSpeed = bozo::fsub(ctx, speedNow2, accel6);
                as<FloatCell>(call.reg(v0))->value = reducedSpeed;
                const uint32_t accel2 = as<SmoothDat>(smoothDatSaved)->accel;
                bozo::fcompare(ctx, bozo::ps2f::lt(reducedSpeed, accel2));
                f[0] = reducedSpeed;
                f[1] = accel2;
            }
             goto checkCap;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<SmoothDat>(smoothDatSaved)->value);
            // type: v1 FloatCell
            goto step;
        }
        acceleratedSpeed = bozo::fadd(ctx, f[0], f[1]);
        f[0] = acceleratedSpeed;
        as<FloatCell>(call.reg(v0))->value = acceleratedSpeed;
        f[1] = as<SmoothDat>(smoothDatSaved)->accel;
    }
    else
    {
        // type: v0 FloatCell
        f[13] = as<SmoothDat>(smoothDatSaved)->accel;
        f[12] = as<FloatCell>(call.reg(v0))->value;
        if (call.callGuest(8, kSmoothCanDecreaseToMinusMax, kAfterSmoothCanDecreaseToMinusMax)) return;
    afterSmoothCanDecreaseToMinusMax:
        if (canDecrease.full() == 0)
        {
            f[0] = as<SmoothDat>(smoothDatSaved)->accel;
            goto cannotDecrease;
        }
        maxSpeed6 = as<SmoothDat>(smoothDatSaved)->maxSpeed;
        speed4 = as<SmoothDat>(smoothDatSaved)->speed;
        call.leave(v0, speed4);
        // type: v0 FloatCell
        f[0] = maxSpeed6 ^ 0x80000000;
        speedNow3 = as<FloatCell>(speed4)->value;
        f[1] = speedNow3;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], speedNow3));
        if (bozo::fcond(ctx))
        {
            {
                const uint32_t decel2 = as<SmoothDat>(smoothDatSaved)->decel;
                const uint32_t deceleratedSpeed2 = bozo::fsub(ctx, speedNow3, decel2);
                as<FloatCell>(speed4)->value = deceleratedSpeed2;
                const uint32_t maxSpeed3 = as<SmoothDat>(smoothDatSaved)->maxSpeed;
                const uint32_t negMaxSpeed = maxSpeed3 ^ 0x80000000;
                bozo::fcompare(ctx, bozo::ps2f::lt(deceleratedSpeed2, negMaxSpeed));
                f[0] = deceleratedSpeed2;
                f[1] = negMaxSpeed;
            }
             goto checkCap;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<SmoothDat>(smoothDatSaved)->value);
            // type: v1 FloatCell
            goto step;
        }
        {
            const uint32_t accel3 = as<SmoothDat>(smoothDatSaved)->accel;
            const uint32_t speedPlusAccel = bozo::fadd(ctx, f[1], accel3);
            as<FloatCell>(call.reg(v0))->value = speedPlusAccel;
            const uint32_t maxSpeed4 = as<SmoothDat>(smoothDatSaved)->maxSpeed;
            const uint32_t negMaxSpeed2 = maxSpeed4 ^ 0x80000000;
            f[0] = speedPlusAccel;
            f[1] = negMaxSpeed2;
        }
    }
capHigh:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
checkCap:
    // type: v0 FloatCell
    if (bozo::fcond(ctx))
    {
        as<FloatCell>(call.reg(v0))->value = f[1];
        goto capped;
    }
    call.leave(v1, as<SmoothDat>(smoothDatSaved)->value);
    // type: v1 FloatCell
    goto step;
cannotDecrease:
    speed5 = as<SmoothDat>(smoothDatSaved)->speed;
    call.leave(v0, speed5);
    // type: v0 FloatCell
    f[2] = f[0] ^ 0x80000000;
    speedNow4 = as<FloatCell>(speed5)->value;
    f[1] = speedNow4;
    bozo::fcompare(ctx, bozo::ps2f::lt(speedNow4, f[2]));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t raisedSpeed = bozo::fadd(ctx, speedNow4, f[0]);
            as<FloatCell>(speed5)->value = raisedSpeed;
            const uint32_t accel4 = as<SmoothDat>(smoothDatSaved)->accel;
            const uint32_t negAccel = accel4 ^ 0x80000000;
            bozo::fcompare(ctx, bozo::ps2f::lt(negAccel, raisedSpeed));
            f[0] = negAccel;
            f[1] = raisedSpeed;
        }
         goto checkCapLow;
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    if (!bozo::fcond(ctx))
    {
        call.leave(v1, as<SmoothDat>(smoothDatSaved)->value);
        // type: v1 FloatCell
        goto step;
    }
    {
        const uint32_t loweredSpeed = bozo::fsub(ctx, f[1], f[0]);
        as<FloatCell>(call.reg(v0))->value = loweredSpeed;
        const uint32_t accel5 = as<SmoothDat>(smoothDatSaved)->accel;
        const uint32_t negAccel2 = accel5 ^ 0x80000000;
        bozo::fcompare(ctx, bozo::ps2f::lt(loweredSpeed, negAccel2));
        f[0] = negAccel2;
        f[1] = loweredSpeed;
    }
checkCapLow:
    if (bozo::fcond(ctx))
    {
        as<FloatCell>(call.reg(v0))->value = f[0];
    }
capped:
    currentValueCell = as<SmoothDat>(smoothDatSaved)->value;
    // type: v1 FloatCell
step:
    {
         // type: v1 FloatCell
         // type: v0 FloatCell
        const uint32_t stepSpeed = as<FloatCell>(call.reg(v0))->value;
        const uint32_t valueBeforeStep = as<FloatCell>(currentValueCell)->value;
        const uint32_t target2 = as<SmoothDat>(smoothDatSaved)->target;
        const uint32_t steppedValue = bozo::fadd(ctx, valueBeforeStep, stepSpeed);
        bozo::fcompare(ctx, bozo::ps2f::eq(steppedValue, target2));
        as<SmoothDat>(smoothDatSaved)->result = steppedValue;
        f[0] = steppedValue;
        f[1] = stepSpeed;
        f[2] = target2;
    }
    if (bozo::fcond(ctx))
        goto arrived;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[0]));
    oldValue = as<FloatCell>(currentValueCell)->value;
    f[0] = oldValue;
    if (bozo::fcond(ctx))
    {
        bozo::fcompare(ctx, bozo::ps2f::le(oldValue, f[2]));
         goto checkPassed;
    }
    // type: v1 FloatCell
    bozo::fcompare(ctx, bozo::ps2f::le(f[2], f[0]));
checkPassed:
    if (!bozo::fcond(ctx))
    {
        call.leave(v0, as<SmoothDat>(smoothDatSaved)->isAngle);
        goto bound;
    }
    as<SmoothDat>(smoothDatSaved)->result = f[2];
arrived:
    // type: v0 FloatCell
    as<FloatCell>(call.reg(v0))->value = 0;
    call.leave(v0, as<SmoothDat>(smoothDatSaved)->isAngle);
bound:
    call.leave64(ra, as<SmoothEasyOutEasyInFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
    {
        call.leave64(s0, as<SmoothEasyOutEasyInFrame>(call.sp())->savedS0);
        call.leave(sp, call.sp() + 0x20);
        return;
    }
    call.leave(a0, smoothDatSaved + 8);
    call.leave64(s0, as<SmoothEasyOutEasyInFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    call.jumpGuest(kBoundFAngle);
    return;
same:
    call.leave64(ra, as<SmoothEasyOutEasyInFrame>(call.sp())->savedRa);
    call.leave64(s0, as<SmoothEasyOutEasyInFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x20);
    return;
}
TMB_RESUMES(0x1ee460, 0x1ee4b8u, 0x1ee548u, 0x1ee604u);
