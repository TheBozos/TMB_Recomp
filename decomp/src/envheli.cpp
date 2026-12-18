// TMB decompilation: envheli, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// AddEpNode__7EnvHeliP9_hierhead
TMB_ROUTINE(0x12a368, "AddEpNode__7EnvHeliP9_hierhead", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(1));
    if (static_cast<int32_t>((value & 0xfffc0000u)) != -1669332992)
    {
        call.write<int32_t>(call.arg(0) + 0x294u, static_cast<int32_t>(call.arg(1)));
        call.ret((value & 0xfffc0000u));

        // The registers the original leaves.
        call.leave(3, (value & 0x3fu)); // v1
        call.leave(6, value); // a2
    }
    else
    {
        if (static_cast<int32_t>((value & 0x3fu)) != 3)
        {
            call.write<int32_t>(call.arg(0) + 0x298u, static_cast<int32_t>(call.arg(1)));
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, (value & 0x3fu)); // v1
            call.leave(6, value); // a2
        }
        else
        {
            const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x1cu);
            call.write<int32_t>(call.arg(0) + 0x298u, static_cast<int32_t>(value2));
            call.ret(value2);

            // The registers the original leaves.
            call.leave(3, (value & 0x3fu)); // v1
            call.leave(6, value); // a2
        }
    }
}

// void EnvHeli::Update(void): nothing without a cs (+0x90); a dying helicopter (+0x10 set) runs EnvHeli::UpdateDeath,
// otherwise one whose cs's byte +0xc is set runs EnvHeli::UpdateEnvHeli.
TMB_ROUTINE(0x129798, "Update__7EnvHeli", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, ra = 31
    };
    enum : uint32_t
    {
        kUpdateDeath = 0x12a0f0, kUpdateEnvHeli = 0x1297e8, kDied = 0x1297c0, kCheckShown = 0x1297c8,
        kUpdated = 0x1297d8, kEnd = 0x1297dc
    };
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t self = call.reg(a0);
        call.leave(v1, call.read<uint32_t>(self + 0x90));
        if (call.reg64(v1) == 0)
            return finish();
        call.leave(v0, call.read<uint32_t>(self + 0x10));
        if (call.reg64(v0) != 0)
        {
            if (call.callGuest(8, kUpdateDeath, kDied))
                return;
            return finish();
        }
        call.leave(v0, call.read<uint8_t>(call.reg(v1) + 0xc));
        [[fallthrough]];
    }
    case kCheckShown:
        if (call.reg64(v0) == 0)
            return finish();
        if (call.callGuest(8, kUpdateEnvHeli, kUpdated))
            return;
        return finish();
    case kDied:
    case kUpdated:
    case kEnd:
        return finish();
    default:
        break;
    }
}
TMB_RESUMES(0x129798, 0x1297c0u, 0x1297c8u, 0x1297d8u, 0x1297dcu);
TMB_WAITS(0x129798);

// float EnvHeli::GetHeading(_fvector *from, _fvector *to): the heading from `from` to `to`: atan2f(to.x - from.x,
// to.y - from.y), the second argument the constant at 0x4f7df0 when the difference is zero, bounded by boundFAngle
// (through sp).
TMB_ROUTINE(0x12a310, "GetHeading__7EnvHeliP8_fvectorT1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kAtan = 0x12a344, kAngle = 0x12a34c, kBounded = 0x12a358
    };
    constexpr uint32_t kZeroDy = 0x4f7df0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = call.reg(a1), to = call.reg(a2);
        f[3] = 0;
        f[1] = call.read<uint32_t>(to);
        f[0] = call.read<uint32_t>(from + 4);
        f[2] = call.read<uint32_t>(to + 4);
        f[13] = bozo::fsub(ctx, f[2], f[0]);
        f[0] = call.read<uint32_t>(from);
        bozo::fcompare(ctx, bozo::ps2f::eq(f[13], f[3]));
        const bool zero = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, f[1], f[0]);
        if (zero)
            f[13] = call.read<uint32_t>(kZeroDy);
        [[fallthrough]];
    }
    case kAtan:
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
        [[fallthrough]];
    case kAngle:
        call.write<uint32_t>(call.sp(), f[0]);
        call.move(a0, sp);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
        f[0] = call.read<uint32_t>(call.sp());
        call.close64(0x20, {{ra, 0x10}});
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x12a310, 0x12a344u, 0x12a34cu, 0x12a358u);

// void EnvHeli::InitBefore(void): +0x294, +0x10, +0x14, +0x18 and +0x90 cleared, +0xc 3, the vector at +0x30 zero
// (mathfSetFVector), +0x8c 100.0 and +0x88 200.0. s0 this.
TMB_ROUTINE(0x129568, "InitBefore__7EnvHeli", calls, none)
{
    enum
    {
        at = 1, v0 = 2, a0 = 4, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kSet = 0x1295a8
    };
    constexpr uint32_t kHundred = 0x42c80000, kTwoHundred = 0x43480000;
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        f[12] = 0;
        call.leave(v0, 3);
        call.move(s0, a0);
        const uint32_t self = call.reg(s0);
        call.write<uint32_t>(self + 0x294, 0);
        call.leave(a0, self + 0x30);
        call.write<uint32_t>(self + 0x10, 0);
        f[13] = f[12];
        call.write<uint32_t>(self + 0x14, 0);
        f[14] = f[12];
        call.write<uint32_t>(self + 0x18, 0);
        call.write<uint32_t>(self + 0x90, 0);
        call.write<uint32_t>(self + 0xc, 3);
        if (call.callGuest(8, kSetFVector, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    call.leave(at, kTwoHundred);
    f[0] = kHundred;
    f[1] = kTwoHundred;
    call.write<uint32_t>(call.reg(s0) + 0x8c, f[0]);
    call.write<uint32_t>(call.reg(s0) + 0x88, f[1]);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x129568, 0x1295a8u);

// void EnvHeli::UpdateTrans(void): the velocity (+0x30) turned by the matrix at +0x40 (mathfMulTransVec into sp) is
// added to the cs's (+0x90) position (+0x10, mathfAddVector); the cs's height (+0x18) eases toward HELI_HEIGHT
// (smoothEasyIn with the constants at 0x4f7dd0, 0x4f7dd4), and the cs is placed again in the grid
// (hdReparentCsGrid). s0 this.
TMB_ROUTINE(0x129e38, "UpdateTrans__7EnvHeli", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMulTransVec = 0x1da298, kAddVector = 0x1daef0, kSmoothEasyIn = 0x1ee1c8, kReparentCsGrid = 0x1c89e8,
        kTurned = 0x129e58, kAdded = 0x129e6c, kEased = 0x129e84, kReparented = 0x129e90
    };
    constexpr uint32_t kEaseRate = 0x4f7dd0, kEaseLimit = 0x4f7dd4;
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        call.move(a2, sp);
        call.move(s0, a0);
        call.leave(a0, call.reg(s0) + 0x40);
        call.leave(a1, call.reg(s0) + 0x30);
        if (call.callGuest(8, kMulTransVec, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.move(a2, sp);
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x90) + 0x10);
        call.move(a1, a0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x90));
        f[13] = call.read<uint32_t>(sym::HELI_HEIGHT);
        f[14] = call.read<uint32_t>(kEaseRate);
        f[15] = call.read<uint32_t>(kEaseLimit);
        f[12] = call.read<uint32_t>(call.reg(v0) + 0x18);
        if (call.callGuest(8, kSmoothEasyIn, kEased))
            return;
        [[fallthrough]];
    case kEased:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x90));
        call.write<uint32_t>(call.reg(a0) + 0x18, f[0]);
        if (call.callGuest(8, kReparentCsGrid, kReparented))
            return;
        [[fallthrough]];
    case kReparented:
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x129e38, 0x129e58u, 0x129e6cu, 0x129e84u, 0x129e90u);
TMB_WAITS(0x129e38);

// void EnvHeli::GetClosestAttractPt(void): of five tries, the index of the first whose mathfManhatDist2D from the
// cs's (+0x90) position (+0x10) to the point at +0xa0 is under the best so far (starting at the constant at
// 0x4f7dd8) goes to +0x94. s0 the index, s1 this, s2 the best index, s3 this + 0xa0, f20 the best distance.
TMB_ROUTINE(0x129f90, "GetClosestAttractPt__7EnvHeli", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, ra = 31
    };
    enum : uint32_t
    {
        kManhatDist2D = 0x1dbbf0, kLoop = 0x129fc8, kMeasured = 0x129fd4, kNext = 0x129ff0
    };
    constexpr uint32_t kFarthest = 0x4f7dd8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // Where the loop's body starts: its head, after the call, at its test.
    int part;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        call.move(s1, a0);
        call.leave(s3, call.reg(s1) + 0xa0);
        call.leave64(s2, 0);
        call.leave64(s0, 0);
        f[20] = call.read<uint32_t>(kFarthest);
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x90));
        part = 0;
        break;
    case kLoop: part = 0; break;
    case kMeasured: part = 1; break;
    case kNext: part = 2; break;
    default: return;
    }
    for (;;)
    {
        if (part == 0)
        {
            call.move(a1, s3);
            call.leave(a0, call.reg(a0) + 0x10);
            if (call.callGuest(8, kManhatDist2D, kMeasured))
                return;
            part = 1;
        }
        if (part == 1)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
            if (bozo::fcond(ctx))
            {
                f[20] = f[0];
                call.move(s2, s0);
            }
            call.leave(s0, call.reg(s0) + 1);
        }
        const bool more = static_cast<int32_t>(call.reg(s0)) < 5;
        call.leave(v0, more);
        if (!more)
            break;
        call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x90));
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    call.write<uint32_t>(call.reg(s1) + 0x94, call.reg(s2));
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x129f90, 0x129fc8u, 0x129fd4u, 0x129ff0u);
TMB_WAITS(0x129f90);
