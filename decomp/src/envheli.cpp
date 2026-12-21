// TMB decompilation: envheli, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/hiertranslate.h"
#include "records/GameConst.h"
#include "records/FVector.h"
#include "frames/envheli.h"
#include "records/hierhead.h"
#include "records/Vehicle.h"
#include "records/EnvHeliAttractPoint.h"
#include "records/EnvHeli.h"
#include "records/HierCsPool.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::hiertranslate;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::Vehicle;
using tmb::decomp::records::EnvHeliAttractPoint;
using tmb::decomp::records::EnvHeli;
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::HierCsPool;

// AddEpNode__7EnvHeliP9_hierhead
TMB_ROUTINE(0x12a368, "AddEpNode__7EnvHeliP9_hierhead", leaf, v0)
{
    const uint32_t envHeli = call.arg(0);
    // type: a0 EnvHeli
    const int32_t value = std::bit_cast<int32_t>(as<hierhead>(call.arg(1))->word);
    if (static_cast<int32_t>((value & 0xfffc0000u)) != -1669332992)
    {
        as<EnvHeli>(envHeli)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        call.ret((value & 0xfffc0000u));

        // The registers the original leaves.
        call.leave(3, (value & 0x3fu)); // v1
        call.leave(6, value); // a2
    }
    else
    {
        if (static_cast<int32_t>((value & 0x3fu)) != 3)
        {
            // type: a0 EnvHeli
            as<EnvHeli>(call.arg(0))->debrisNode = static_cast<int32_t>(call.arg(1));
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, (value & 0x3fu)); // v1
            call.leave(6, value); // a2
        }
        else
        {
            // type: a0 EnvHeli
            // type: a1 hiertranslate
            const int32_t value2 = std::bit_cast<int32_t>(as<hiertranslate>(call.arg(1))->firstChild);
            as<EnvHeli>(call.arg(0))->debrisNode = static_cast<int32_t>(value2);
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
    uint32_t cs;
    uint32_t dying;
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
        cs = as<EnvHeli>(self)->cs;
        call.leave(v1, cs);
        // type: v1 HierCsPool
        if (wide(cs) == 0)
            return finish();
        dying = as<EnvHeli>(self)->dying;
        call.leave(v0, dying);
        if (wide(dying) != 0)
        {
            if (call.callGuest(8, kUpdateDeath, kDied))
                return;
            return finish();
        }
        // type: v1 HierCsPool
        call.leave(v0, as<HierCsPool>(call.reg(v1))->drawMe);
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
    uint32_t f0Value2;
    uint32_t f1Value;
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
        {
             // type: to FVector
             // type: from FVector
            const uint32_t zero2 = 0;
            f1Value = call.read<uint32_t>(to);
            const uint32_t f0Value = std::bit_cast<uint32_t>(as<FVector>(from)->y);
            const uint32_t f2Value = call.read<uint32_t>(to + 4);
            const uint32_t difference = bozo::fsub(ctx, f2Value, f0Value);
            f0Value2 = std::bit_cast<uint32_t>(as<FVector>(from)->x);
            bozo::fcompare(ctx, bozo::ps2f::eq(difference, zero2));
            f[0] = f0Value2;
            f[1] = f1Value;
            f[2] = f2Value;
            f[3] = zero2;
            f[13] = difference;
        }
        const bool zero = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, f1Value, f0Value2);
        if (zero)
            f[13] = call.read<uint32_t>(kZeroDy);
        [[fallthrough]];
    }
    case kAtan:
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
        [[fallthrough]];
    case kAngle:
        as<EnvHeliGetHeadingFrame>(call.sp())->heading = f[0];
        call.move(a0, sp);
        if (call.callGuest(8, kBoundFAngle, kBounded))
            return;
        [[fallthrough]];
    case kBounded:
        f[0] = as<EnvHeliGetHeadingFrame>(call.sp())->heading;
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
    uint32_t envHeliSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                f[12] = 0;
                const uint64_t envHeli = call.reg64(a0);
                const uint32_t self = static_cast<uint32_t>(envHeli);
                as<EnvHeli>(self)->hier = 0;
                const uint32_t velocityXAt = self + offsetof(EnvHeli, velocityX);
                as<EnvHeli>(self)->dying = 0;
                f[13] = 0u;
                as<EnvHeli>(self)->deathFrame = 0;
                f[14] = 0u;
                as<EnvHeli>(self)->attackFrames = 0;
                as<EnvHeli>(self)->cs = 0;
                as<EnvHeli>(self)->hitPoints = 3;
                const uint64_t s0Value = envHeli;
                envHeliSaved = static_cast<uint32_t>(s0Value);
                call.leave(v0, 3);
                call.leave(a0, velocityXAt);
                call.leave64(s0, s0Value);
            }
        }
        if (call.callGuest(8, kSetFVector, kSet))
            return;
    }
    else if (call.from != kSet)
        return;
    // type: s0 EnvHeli
    call.leave(at, kTwoHundred);
    f[0] = kHundred;
    f[1] = kTwoHundred;
    as<EnvHeli>(envHeliSaved)->patrolSpeed = f[0];
    as<EnvHeli>(envHeliSaved)->attackSpeed = f[1];
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x129568, 0x1295a8u);

// void EnvHeli::UpdateTrans(void): the velocity (+0x30) turned by the matrix at +0x40 (mathfMulTransVec into sp) is
// added to the cs's (+0x90) position (+0x10, mathfAddVector); the cs's height (+0x18) eases toward HELI_HEIGHT
// (smoothEasyIn with the constants at 0x4f7dd0, 0x4f7dd4), and the cs is placed again in the grid
// (hdReparentCsGrid). s0 this.
TMB_ROUTINE(0x129e38, "UpdateTrans__7EnvHeli", calls, none)
{
    uint32_t cs;
    uint32_t cs2;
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
        {
            const uint64_t a2Value = call.reg64(sp);
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t a0Value2 = static_cast<uint32_t>(a0Value) + 0x40;
            const uint32_t a1Value = static_cast<uint32_t>(a0Value) + 0x30;
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value);
            call.leave64(a2, a2Value);
            call.leave64(s0, a0Value);
        }
        if (call.callGuest(8, kMulTransVec, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.move(a2, sp);
        call.leave(a0, as<EnvHeli>(call.reg(s0))->cs + 0x10);
        call.move(a1, a0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        cs = as<EnvHeli>(call.reg(s0))->cs;
        call.leave(v0, cs);
        // type: v0 HierCsPool
        f[13] = sdata->HELI_HEIGHT;
        f[14] = call.read<uint32_t>(kEaseRate);
        f[15] = call.read<uint32_t>(kEaseLimit);
        f[12] = as<HierCsPool>(cs)->positionZ;
        if (call.callGuest(8, kSmoothEasyIn, kEased))
            return;
        [[fallthrough]];
    case kEased:
        cs2 = as<EnvHeli>(call.reg(s0))->cs;
        call.leave(a0, cs2);
        as<HierCsPool>(cs2)->positionZ = f[0];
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
    uint32_t index = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t bestIndex = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    // Where the loop's body starts: its head, after the call, at its test.
    int part;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        {
            {
                as<EnvHeliGetClosestAttractPtFrame>(call.sp())->savedF20 = f[20];
                const uint64_t envHeli = call.reg64(a0);
                const uint32_t s3Value = static_cast<uint32_t>(envHeli) + 0xa0;
                f[20] = call.read<uint32_t>(kFarthest);
                const uint32_t cs = as<EnvHeli>(static_cast<uint32_t>(envHeli))->cs;
                part = 0;
                const uint64_t s1Value = envHeli;
                self = static_cast<uint32_t>(s1Value);
                call.leave(a0, cs);
                call.leave64(s0, 0ull);
                index = call.reg(s0);
                call.leave64(s1, s1Value);
                call.leave64(s2, 0ull);
                bestIndex = call.reg(s2);
                call.leave(s3, s3Value);
            }
        }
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
                bestIndex = call.reg(s2);
            }
            call.leave(s0, index + 1);
            index = call.reg(s0);
        }
        const bool more = static_cast<int32_t>(index) < 5;
        call.leave(v0, more);
        if (!more)
            break;
        call.leave(a0, as<EnvHeli>(self)->cs);
        if (call.checkpoint(32, kLoop))
            return;
        part = 0;
    }
    as<EnvHeli>(self)->attractPoint = bestIndex;
    f[20] = as<EnvHeliGetClosestAttractPtFrame>(call.sp())->savedF20;
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x129f90, 0x129fc8u, 0x129fd4u, 0x129ff0u);
TMB_WAITS(0x129f90);
// void EnvHeli::InitAfter(void): sets up the environment helicopter's five attract points (+0xa0, 0x30 bytes each:
// +0 the position (mathfSetFVector, z HELI_HEIGHT), +0x10 the neighbour count, +0x14.. the neighbours): 0 (100, 453)
// with neighbours 1, 2, 3, 4 (+0x20 4); 1 (-1014, -329) with 2, 3, 4; 2 (-1208, 1143) with 1, 3, 4; 3 (1121, 1286)
// with 1, 2, 4; 4 (1228, -210) with 1, 2, 3. Then a cs (csCreate into +0x90,
// hierCsAddToCsList when made), its bytes +0xc/+0xd = 1, its first word = the hierarchy +0x294, added to interactives
// as kind 5 (Add(interactives, 5, this, cs + 0x10)) with the id in bits 7..17 of the node's first word,
// registerFodderLock(game, cs + 0x10), +8 (state) = 0, Regen(this) and the tail jump initHelicopterSound(this +
// 0x29c). s4 this, s3 the attract point, s5..s0 the constants 1, 2, 4, 3.
TMB_ROUTINE(0x1295d8, "InitAfter__7EnvHeli", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegen = 0x12a228, kRegisterFodderLock = 0x133eb0, kAdd = 0x142d40, kInitHelicopterSound = 0x178838, kCsCreate = 0x1d4e58, kHierCsAddToCsList = 0x1d4eb8, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector1 = 0x129628, kAfterMathfSetFVector2 = 0x129654, kAfterMathfSetFVector3 = 0x129680, kAfterMathfSetFVector4 = 0x1296a8, kAfterMathfSetFVector5 = 0x1296d4, kAfterCsCreate = 0x1296e8, kAfterHierCsAddToCsList = 0x1296f8, kAfterAdd = 0x129728, kAfterRegisterFodderLock = 0x129760, kAfterRegen = 0x12976c
    };
    uint32_t attractPoint = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t envHeli = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x70, {{s4, 0x40}, {s3, 0x30}, {s5, 0x50}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfSetFVector4:
        goto afterMathfSetFVector4;
    case kAfterMathfSetFVector5:
        goto afterMathfSetFVector5;
    case kAfterCsCreate:
        goto afterCsCreate;
    case kAfterHierCsAddToCsList:
        goto afterHierCsAddToCsList;
    case kAfterAdd:
        goto afterAdd;
    case kAfterRegisterFodderLock:
        goto afterRegisterFodderLock;
    case kAfterRegen:
        goto afterRegen;
    default:
        return;
    }
    call.open64(0x70, {{s4, 0x40}, {s3, 0x30}, {s5, 0x50}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x60}});
    {
        {
            f[12] = 0x42c80000u;
            const uint64_t a0Value = call.reg64(a0);
            const uint32_t s3Value = static_cast<uint32_t>(a0Value) + 0xa0;
            f[13] = call.read<uint32_t>(0x4f7d00); // 453.0f
            f[14] = sdata->HELI_HEIGHT;
            self = 4u;
            const uint64_t s4Value2 = a0Value;
            envHeli = static_cast<uint32_t>(s4Value2);
            call.leave(at, 0x42c80000);
            call.leave(a0, s3Value);
            call.leave(s0, 3);
            call.leave(s1, 4);
            call.leave(s2, 2);
            call.leave(s3, s3Value);
            attractPoint = call.reg(s3);
            call.leave64(s4, s4Value2);
            call.leave(s5, 1);
        }
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    as<EnvHeli>(attractPoint - 0xa0)->attractPoints[0].neighbours[3] = self;
    as<EnvHeli>(attractPoint - 0xa0)->attractPoints[0].neighbourCount = self;
    as<EnvHeli>(attractPoint - 0xa0)->attractPoints[0].neighbours[0] = call.reg(s5);
    as<EnvHeli>(attractPoint - 0xa0)->attractPoints[0].neighbours[1] = call.reg(s2);
    as<EnvHeli>(attractPoint - 0xa0)->attractPoints[0].neighbours[2] = call.reg(s0);
    call.leave(s3, envHeli + 0xd0);
    attractPoint = call.reg(s3);
    f[12] = call.read<uint32_t>(0x4f7d04); // -1014.0f
    f[13] = call.read<uint32_t>(0x4f7d08); // -329.0f
    call.move(a0, s3);
    f[14] = sdata->HELI_HEIGHT;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    {
        as<EnvHeli>(attractPoint - 0xd0)->attractPoints[1].neighbours[2] = self;
        as<EnvHeli>(attractPoint - 0xd0)->attractPoints[1].neighbourCount = call.reg(s0);
        as<EnvHeli>(attractPoint - 0xd0)->attractPoints[1].neighbours[0] = call.reg(s2);
        as<EnvHeli>(attractPoint - 0xd0)->attractPoints[1].neighbours[1] = call.reg(s0);
        const uint32_t s3Value2 = envHeli + 0x100;
        f[12] = 0xc4970000u;
        f[13] = call.read<uint32_t>(0x4f7d0c); // 1143.0f
        f[14] = sdata->HELI_HEIGHT;
        call.leave(at, 0xc4970000u);
        call.leave(a0, s3Value2);
        call.leave(s3, s3Value2);
        attractPoint = call.reg(s3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    as<EnvHeli>(attractPoint - 0x100)->attractPoints[2].neighbours[2] = self;
    as<EnvHeli>(attractPoint - 0x100)->attractPoints[2].neighbourCount = call.reg(s0);
    as<EnvHeli>(attractPoint - 0x100)->attractPoints[2].neighbours[0] = call.reg(s5);
    as<EnvHeli>(attractPoint - 0x100)->attractPoints[2].neighbours[1] = call.reg(s0);
    call.leave(s3, envHeli + 0x130);
    attractPoint = call.reg(s3);
    f[12] = call.read<uint32_t>(0x4f7d10); // 1121.0f
    f[13] = call.read<uint32_t>(0x4f7d14); // 1286.0f
    call.move(a0, s3);
    f[14] = sdata->HELI_HEIGHT;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    {
        as<EnvHeli>(attractPoint - 0x130)->attractPoints[3].neighbours[2] = self;
        as<EnvHeli>(attractPoint - 0x130)->attractPoints[3].neighbourCount = call.reg(s0);
        as<EnvHeli>(attractPoint - 0x130)->attractPoints[3].neighbours[0] = call.reg(s5);
        as<EnvHeli>(attractPoint - 0x130)->attractPoints[3].neighbours[1] = call.reg(s2);
        const uint32_t s3Value3 = envHeli + 0x160;
        f[12] = call.read<uint32_t>(0x4f7d18); // 1228.0f
        f[13] = 0xc3520000u;
        f[14] = sdata->HELI_HEIGHT;
        call.leave(at, 0xc3520000u);
        call.leave(a0, s3Value3);
        call.leave(s3, s3Value3);
        attractPoint = call.reg(s3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    as<EnvHeli>(attractPoint - 0x160)->attractPoints[4].neighbours[2] = call.reg(s0);
    as<EnvHeli>(attractPoint - 0x160)->attractPoints[4].neighbours[1] = call.reg(s2);
    as<EnvHeli>(attractPoint - 0x160)->attractPoints[4].neighbourCount = call.reg(s0);
    as<EnvHeli>(attractPoint - 0x160)->attractPoints[4].neighbours[0] = call.reg(s5);
    if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    as<EnvHeli>(envHeli)->cs = call.reg(v0);
    if (call.reg64(v0) != 0)
    {
        call.move(a0, v0);
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList)) return;
    }
afterHierCsAddToCsList:
    {
        const uint32_t hierCsPool = as<EnvHeli>(envHeli)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t s4Value = call.reg64(s4);
        const uint32_t hier = as<EnvHeli>(envHeli)->hier;
        as<HierCsPool>(hierCsPool)->drawMe = call.reg(s5);
        as<HierCsPool>(hierCsPool)->epNode = hier;
        const uint32_t hierCsPool2 = as<EnvHeli>(envHeli)->cs;
        // type: hierCsPool2 HierCsPool
        as<HierCsPool>(hierCsPool2)->collideMe = call.reg(s5);
        const uint32_t cs = as<EnvHeli>(envHeli)->cs;
        const uint32_t interactives = sdata->interactives;
        const uint32_t a3Value = cs + 0x10;
        call.leave(v0, hierCsPool2);
        call.leave(v1, hier);
        call.leave(a0, interactives);
        call.leave(a1, 5);
        call.leave64(a2, s4Value);
        call.leave(a3, a3Value);
    }
    if (call.callGuest(8, kAdd, kAfterAdd)) return;
afterAdd:
    {
        const uint32_t hierCsPool3 = as<EnvHeli>(envHeli)->cs;
        // type: hierCsPool3 HierCsPool
        const uint64_t v0Value = call.reg64(v0) & 0x7ffull;
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool3)->epNode;
        // type: hierhead2 hierhead
        const uint32_t v0Value2 = static_cast<uint32_t>(v0Value) << 7;
        const uint32_t game = sdata->game;
        const uint32_t word = as<hierhead>(hierhead2)->word;
        const uint64_t v1Value = wide(word) & 0xfffffffffffc007full;
        const uint64_t word2 = v1Value | wide(v0Value2);
        as<hierhead>(hierhead2)->word = static_cast<uint32_t>(word2);
        const uint32_t cs2 = as<EnvHeli>(envHeli)->cs;
        const uint32_t a1Value2 = cs2 + 0x10;
        call.leave(v0, v0Value2);
        call.leave64(v1, word2);
        call.leave(a0, game);
        call.leave(a1, a1Value2);
        call.leave(a2, hierhead2);
    }
    if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock)) return;
afterRegisterFodderLock:
    as<EnvHeli>(envHeli)->state = 0;
    call.move(a0, s4);
    if (call.callGuest(8, kRegen, kAfterRegen)) return;
afterRegen:
    call.leave(a0, envHeli + 0x29c);
    finish();
    call.jumpGuest(kInitHelicopterSound);
    return;
}
TMB_RESUMES(0x1295d8, 0x129628u, 0x129654u, 0x129680u, 0x1296a8u, 0x1296d4u, 0x1296e8u, 0x1296f8u, 0x129728u, 0x129760u, 0x12976cu);
TMB_WAITS(0x1295d8);

// void EnvHeli::UpdateEnvHeli(void): by state +8. State 0 (patrol): heads for the current attract point (+0x94; the
// points at +0xa0, 0x30 apart): getHeading(this, cs position, point), the yaw difference bounded (boundFAngle) and
// its magnitude kept at sp+0x20, the turn rate +0x84 eased toward it (smoothEasyInTC .02, .003), the yaw (cs +0x68)
// eased toward the heading (smoothEasyInAngleTC), UpdateRot(heading), UpdateTrans. Within 50 (mathfManhatDist2D) of
// the point GetNextAttractPt and +0x84 = 0.0001; otherwise the pitch (cs +0x60) and the speed +0x34 are eased: under
// 250 away pitch -0.0873 / speed 0.4889 when the turn is over 0.5236 rad, else pitch 0.1745 / 0.4889; farther pitch
// -0.0873 / 0.1956 for a sharp turn, else pitch -0.3054 / speed +0x8c * 0.0244. State 1 (attack): the frame count +0x18
// goes up; the closest car (getClosestCar(game + 0x2140, game + 0x1d0, game); kept at +0x290) is chased until frame
// 600 or no car, then state 0, +0x18 = 0, getClosestAttractPt, +0x84 = 0.0001, UpdateTrans. The chase: the rotation to
// the car (mathfRotationFromPointToPoint into sp, pitch at least -0.5236), turn rate / yaw / pitch eased as above,
// UpdateRot(yaw); the speed eased toward +0x88 * 0.0244 unless the car and the heli are both within 650 of attract
// point 0 (or the car alone) and the heli is under 300 from it, which slows it (-0.2444, .02, .001). Facing within
// 0.7854 rad and every 30th frame (+0x18 mod 30, divide trap kept) it fires: the gun offset (0x4e50d0) turned by the
// cs matrix and moved to the position (MulTransVec, mathfAddVector), createStaticWeapon(game + 0x190c20, 2, 0, car,
// muzzle, sp, the cs node's interactive id); UpdateTrans. Any other state skips to the end. Always
// updateHelicopterSound(this + 0x29c, cs position, 0, 0). s1 this, s0 the attract point / the muzzle (sp+0x10);
// f20..f23 eased constants (saved at sp+0x60..0x78).
TMB_ROUTINE(0x1297e8, "UpdateEnvHeli__7EnvHeli", calls, none)
{
    uint32_t yawDiff2;
    uint32_t yawDiff3;
    uint32_t yawDiff4;
    uint32_t c0_523599;
    uint32_t c0_5235992;
    uint32_t c0_005;
    uint32_t turnRate;
    uint32_t chasePitch;
    uint32_t chasePitch2;
    uint32_t chaseYaw;
    uint32_t yawDiff5;
    uint32_t yawDiff6;
    uint32_t yawDiff7;
    uint32_t c0_785398;
    uint32_t attractPoint;
    uint32_t cs5;
    uint32_t cs6;
    uint32_t cs7;
    uint32_t cs8;
    uint32_t cs9;
    uint32_t cs10;
    uint32_t cs11;
    uint32_t cs12;
    uint32_t cs13;
    uint32_t cs14;
    uint32_t cs15;
    uint32_t cs16;
    uint64_t hi;
    uint64_t targetCar4;
    uint32_t state;
    uint32_t v0Value3;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateRot = 0x129ce0, kUpdateTrans = 0x129e38, kGetNextAttractPt = 0x129ea0, kGetClosestAttractPt = 0x129f90, kGetHeading = 0x12a310, kGetClosestCar = 0x14bea0, kUpdateHelicopterSound = 0x178848, kCreateStaticWeapon = 0x1b7590, kBoundFAngle = 0x1bffc8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfManhatDist2D = 0x1dbbf0, kMathfRotationFromPointToPoint = 0x1dbd58, kSmoothEasyInTC = 0x1ee778, kSmoothEasyInAngleTC = 0x1ee828, kAfterGetHeading = 0x129854, kAfterBoundFAngle1 = 0x129870, kAfterSmoothEasyInTC1 = 0x129890, kAfterSmoothEasyInAngleTC1 = 0x1298ac, kAfterUpdateRot1 = 0x1298c0, kAfterUpdateTrans1 = 0x1298c8, kAfterMathfManhatDist2D1 = 0x1298d8, kAfterGetNextAttractPt = 0x129900, kAfterSmoothEasyInTC2 = 0x12994c, kAfterSmoothEasyInTC3 = 0x12997c, kAfterSmoothEasyInTC4 = 0x1299c0, kAfterSmoothEasyInTC5 = 0x1299f4, kAfterSmoothEasyInTC6 = 0x129a1c, kAfterGetClosestCar = 0x129a40, kAfterGetClosestAttractPt = 0x129a6c, kAfterUpdateTrans2 = 0x129a7c, kAfterMathfRotationFromPointToPoint = 0x129a94, kAfterBoundFAngle2 = 0x129adc, kAfterSmoothEasyInTC7 = 0x129afc, kAfterSmoothEasyInAngleTC2 = 0x129b18, kAfterSmoothEasyInAngleTC3 = 0x129b34, kAfterUpdateRot2 = 0x129b48, kAfterMathfManhatDist2D2 = 0x129b58, kAfterMathfManhatDist2D3 = 0x129b78, kAfterMathfManhatDist2D4 = 0x129b9c, kAfterSmoothEasyInTC8 = 0x129be4, kAfterMulTransVec = 0x129c48, kAfterMathfAddVector = 0x129c5c, kAfterCreateStaticWeapon = 0x129c98, kAfterUpdateTrans3 = 0x129ca0, kAfterUpdateHelicopterSound = 0x129cb8
    };
    uint32_t envHeliSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterGetHeading:
        goto afterGetHeading;
    case kAfterBoundFAngle1:
        goto afterBoundFAngle1;
    case kAfterSmoothEasyInTC1:
        goto afterSmoothEasyInTC1;
    case kAfterSmoothEasyInAngleTC1:
        goto afterSmoothEasyInAngleTC1;
    case kAfterUpdateRot1:
        goto afterUpdateRot1;
    case kAfterUpdateTrans1:
        goto afterUpdateTrans1;
    case kAfterMathfManhatDist2D1:
        goto afterMathfManhatDist2D1;
    case kAfterGetNextAttractPt:
        goto afterGetNextAttractPt;
    case kAfterSmoothEasyInTC2:
        goto afterSmoothEasyInTC2;
    case kAfterSmoothEasyInTC3:
        goto afterSmoothEasyInTC3;
    case kAfterSmoothEasyInTC4:
        goto afterSmoothEasyInTC4;
    case kAfterSmoothEasyInTC5:
        goto afterSmoothEasyInTC5;
    case kAfterSmoothEasyInTC6:
        goto afterSmoothEasyInTC6;
    case kAfterGetClosestCar:
        goto afterGetClosestCar;
    case kAfterGetClosestAttractPt:
        goto afterGetClosestAttractPt;
    case kAfterUpdateTrans2:
        goto afterUpdateTrans2;
    case kAfterMathfRotationFromPointToPoint:
        goto afterMathfRotationFromPointToPoint;
    case kAfterBoundFAngle2:
        goto afterBoundFAngle2;
    case kAfterSmoothEasyInTC7:
        goto afterSmoothEasyInTC7;
    case kAfterSmoothEasyInAngleTC2:
        goto afterSmoothEasyInAngleTC2;
    case kAfterSmoothEasyInAngleTC3:
        goto afterSmoothEasyInAngleTC3;
    case kAfterUpdateRot2:
        goto afterUpdateRot2;
    case kAfterMathfManhatDist2D2:
        goto afterMathfManhatDist2D2;
    case kAfterMathfManhatDist2D3:
        goto afterMathfManhatDist2D3;
    case kAfterMathfManhatDist2D4:
        goto afterMathfManhatDist2D4;
    case kAfterSmoothEasyInTC8:
        goto afterSmoothEasyInTC8;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterCreateStaticWeapon:
        goto afterCreateStaticWeapon;
    case kAfterUpdateTrans3:
        goto afterUpdateTrans3;
    case kAfterUpdateHelicopterSound:
        goto afterUpdateHelicopterSound;
    default:
        return;
    }
    call.open64(0x80, {{s1, 0x40}, {ra, 0x50}, {s0, 0x30}});
    {
        const uint64_t envHeli = call.reg64(a0);
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF23 = f[23];
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF22 = f[22];
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF21 = f[21];
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF20 = f[20];
        state = as<EnvHeli>(static_cast<uint32_t>(envHeli))->state;
        call.leave(v0, 1);
        call.leave(v1, state);
        call.leave64(s1, envHeli);
        envHeliSaved = call.reg(s1);
    }
    if (wide(state) != 0)
    {
        if (wide(state) == 1ull)
        {
            call.leave(a1, as<EnvHeli>(envHeliSaved)->game);
            goto attack;
        }
        call.leave(a1, as<EnvHeli>(envHeliSaved)->cs);
        goto sound;
    }
    attractPoint = as<EnvHeli>(envHeliSaved)->attractPoint;
    call.leave(s0, attractPoint);
    call.leave(v0, 0x30);
    cs5 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(a1, cs5);
    call.move(a0, s1);
    call.leave64(s0, bozo::mult(ctx->hi, ctx->lo, attractPoint, 0x30u));
    {
        f[21] = call.read<uint32_t>(0x4f7d1c); // 0.0001f
        const uint32_t from = cs5 + 0x10;
        const uint32_t s0Value = call.reg(s0) + 0xa0;
        const uint32_t s0Value2 = envHeliSaved + s0Value;
        call.leave(a1, from);
        call.leave(a2, s0Value2);
        call.leave(s0, s0Value2);
    }
    if (call.callGuest(8, kGetHeading, kAfterGetHeading)) return;
afterGetHeading:
    {
        const uint32_t hierCsPool = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool HierCsPool
        f[20] = f[0];
        const uint32_t angle = call.sp() + offsetof(EnvHeliUpdateEnvHeliFrame, yawDiff);
        {
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t difference = bozo::fsub(ctx, yaw, f[20]);
            as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = difference;
            f[0] = difference;
        }
        call.leave(v0, hierCsPool);
        call.leave(a0, angle);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1)) return;
afterBoundFAngle1:
    yawDiff2 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[15] = f[21];
    f[12] = as<EnvHeli>(envHeliSaved)->turnRate;
    yawDiff3 = yawDiff2 & 0x7FFFFFFFu;
    f[0] = yawDiff3;
    f[13] = call.read<uint32_t>(0x4f7d20); // 0.02f
    f[14] = call.read<uint32_t>(0x4f7d24); // 0.003f
    as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = yawDiff3;
    if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC1)) return;
afterSmoothEasyInTC1:
    cs6 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs6);
    // type: v0 HierCsPool
    f[14] = f[0];
    as<EnvHeli>(envHeliSaved)->turnRate = f[0];
    f[13] = f[20];
    f[15] = f[21];
    f[12] = as<HierCsPool>(cs6)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAfterSmoothEasyInAngleTC1)) return;
afterSmoothEasyInAngleTC1:
    {
        const uint32_t hierCsPool2 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool2 HierCsPool
        f[12] = f[20];
        const uint64_t s1Value = call.reg64(s1);
        as<HierCsPool>(hierCsPool2)->yaw = f[0];
        call.leave(v0, hierCsPool2);
        call.leave64(a0, s1Value);
    }
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot1)) return;
afterUpdateRot1:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans1)) return;
afterUpdateTrans1:
    {
        const uint32_t cs = as<EnvHeli>(envHeliSaved)->cs;
        const uint64_t s0Value3 = call.reg64(s0);
        const uint32_t a0Value3 = cs + 0x10;
        call.leave(a0, a0Value3);
        call.leave64(a1, s0Value3);
    }
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D1)) return;
afterMathfManhatDist2D1:
    f[1] = f[0];
    call.leave(at, 0x42480000); // 50.0f
    f[0] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42480000u));
    if (bozo::fcond(ctx))
    {
        call.move(a0, s1);
        if (call.callGuest(8, kGetNextAttractPt, kAfterGetNextAttractPt)) return;
    afterGetNextAttractPt:
        as<EnvHeli>(envHeliSaved)->turnRate = f[21];
        goto afterUpdateTrans3;
    }
    call.leave(at, 0x437a0000); // 250.0f
    f[0] = 0x437a0000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x437a0000u));
    yawDiff4 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[1] = yawDiff4;
    if (bozo::fcond(ctx))
    {
        c0_523599 = call.read<uint32_t>(0x4f7d28); // 0.523599f
        f[0] = c0_523599;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_523599, yawDiff4));
        f[15] = f[21];
        if (bozo::fcond(ctx))
        {
            cs7 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs7);
            // type: v0 HierCsPool
            f[13] = call.read<uint32_t>(0x4f7d2c); // -0.0872665f
            f[14] = call.read<uint32_t>(0x4f7d30); // 0.001f
            f[12] = as<HierCsPool>(cs7)->pitch;
            if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC2)) return;
        afterSmoothEasyInTC2:
            cs8 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs8);
            // type: v0 HierCsPool
            f[15] = f[21];
            f[13] = call.read<uint32_t>(0x4f7d34); // 0.488889f
            as<HierCsPool>(cs8)->pitch = f[0];
            f[14] = call.read<uint32_t>(0x4f7d38); // 0.01f
            f[12] = as<EnvHeli>(envHeliSaved)->speed;
            goto easeSpeed;
        }
        cs9 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs9);
        // type: v0 HierCsPool
        f[13] = call.read<uint32_t>(0x4f7d3c); // 0.174533f
        f[14] = call.read<uint32_t>(0x4f7d40); // 0.015f
        f[12] = as<HierCsPool>(cs9)->pitch;
        if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC3)) return;
    afterSmoothEasyInTC3:
        cs10 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs10);
        // type: v0 HierCsPool
        f[15] = f[21];
        f[13] = call.read<uint32_t>(0x4f7d44); // 0.488889f
        as<HierCsPool>(cs10)->pitch = f[0];
        f[14] = call.read<uint32_t>(0x4f7d48); // 0.01f
        f[12] = as<EnvHeli>(envHeliSaved)->speed;
    }
    else
    {
        c0_5235992 = call.read<uint32_t>(0x4f7d4c); // 0.523599f
        f[0] = c0_5235992;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_5235992, f[1]));
        f[15] = f[21];
        if (bozo::fcond(ctx))
        {
            cs11 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs11);
            // type: v0 HierCsPool
            f[13] = call.read<uint32_t>(0x4f7d50); // -0.0872665f
            f[14] = call.read<uint32_t>(0x4f7d54); // 0.001f
            f[12] = as<HierCsPool>(cs11)->pitch;
            if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC4)) return;
        afterSmoothEasyInTC4:
            cs12 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs12);
            // type: v0 HierCsPool
            f[15] = f[21];
            f[13] = call.read<uint32_t>(0x4f7d58); // 0.195556f
            as<HierCsPool>(cs12)->pitch = f[0];
            f[14] = call.read<uint32_t>(0x4f7d5c); // 0.01f
            f[12] = as<EnvHeli>(envHeliSaved)->speed;
            goto easeSpeed;
        }
        cs13 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs13);
        // type: v0 HierCsPool
        c0_005 = call.read<uint32_t>(0x4f7d60); // 0.005f
        f[20] = c0_005;
        f[12] = as<HierCsPool>(cs13)->pitch;
        f[13] = call.read<uint32_t>(0x4f7d64); // -0.305433f
        f[14] = c0_005;
        if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC5)) return;
    afterSmoothEasyInTC5:
        cs14 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs14);
        {
             // type: v0 HierCsPool
            const uint32_t f14Value = f[20];
            const uint32_t c0_0244444 = call.read<uint32_t>(0x4f7d68); // 0.0244444f
            const uint32_t f15Value = f[21];
            as<HierCsPool>(cs14)->pitch = f[0];
            const uint32_t patrolSpeed = as<EnvHeli>(envHeliSaved)->patrolSpeed;
            const uint32_t speed = as<EnvHeli>(envHeliSaved)->speed;
            const uint32_t product = bozo::fmul(ctx, patrolSpeed, c0_0244444);
            f[1] = c0_0244444;
            f[12] = speed;
            f[13] = product;
            f[14] = f14Value;
            f[15] = f15Value;
        }
    }
easeSpeed:
     if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC6)) return;
afterSmoothEasyInTC6:
    as<EnvHeli>(envHeliSaved)->speed = f[0];
    goto afterUpdateTrans3;
attack:
    {
        const uint32_t attackFrames = as<EnvHeli>(envHeliSaved)->attackFrames;
        const uint64_t a1Value2 = call.reg64(a1);
        const uint32_t a0Value4 = call.reg(a1) + 0x2140;
        const uint32_t attackFrames3 = attackFrames + 1;
        const uint32_t position = call.reg(a1) + 0x1d0;
        as<EnvHeli>(envHeliSaved)->attackFrames = attackFrames3;
        call.leave(v0, attackFrames3);
        call.leave(a0, a0Value4);
        call.leave(a1, position);
        call.leave64(a2, a1Value2);
    }
    if (call.callGuest(8, kGetClosestCar, kAfterGetClosestCar)) return;
afterGetClosestCar:
    {
        targetCar4 = call.reg64(v0);
        const uint32_t attackFrames2 = as<EnvHeli>(envHeliSaved)->attackFrames;
        v0Value3 = static_cast<int64_t>(wide(attackFrames2)) < 601;
        as<EnvHeli>(envHeliSaved)->targetCar = static_cast<uint32_t>(targetCar4);
        call.leave(v0, v0Value3);
        call.leave64(a2, targetCar4);
    }
    if (wide(v0Value3) != 0)
    {
        if (targetCar4 != 0)
        {
            call.leave(a1, as<EnvHeli>(envHeliSaved)->cs);
            goto chase;
        }
    }
    as<EnvHeli>(envHeliSaved)->state = 0;
    call.move(a0, s1);
    as<EnvHeli>(envHeliSaved)->attackFrames = 0;
    if (call.callGuest(8, kGetClosestAttractPt, kAfterGetClosestAttractPt)) return;
afterGetClosestAttractPt:
    turnRate = call.read<uint32_t>(0x4f7d6c); // 0.0001f
    f[0] = turnRate;
    call.move(a0, s1);
    as<EnvHeli>(envHeliSaved)->turnRate = turnRate;
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans2)) return;
afterUpdateTrans2:
    call.leave(a1, as<EnvHeli>(envHeliSaved)->cs);
    goto sound;
chase:
    call.leave(a2, call.reg(a2) + 0x1d0);
    call.move(a0, sp);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint)) return;
afterMathfRotationFromPointToPoint:
    chasePitch = call.read<uint32_t>(0x4f7d70); // -0.523599f
    f[1] = chasePitch;
    chasePitch2 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chasePitch;
    f[0] = chasePitch2;
    bozo::fcompare(ctx, bozo::ps2f::lt(chasePitch2, chasePitch));
    if (bozo::fcond(ctx))
    {
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chasePitch = chasePitch;
    }
    {
        const uint32_t hierCsPool3 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool3 HierCsPool
        const uint32_t angle2 = call.sp() + offsetof(EnvHeliUpdateEnvHeliFrame, yawDiff);
        chaseYaw = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chaseYaw;
        f[1] = chaseYaw;
        const uint32_t s0Value4 = envHeliSaved + 0xa0;
        {
            const uint32_t yaw2 = as<HierCsPool>(hierCsPool3)->yaw;
            const uint32_t c0_0001 = call.read<uint32_t>(0x4f7d74); // 0.0001f
            const uint32_t difference2 = bozo::fsub(ctx, yaw2, chaseYaw);
            const uint32_t c0_01 = call.read<uint32_t>(0x4f7d78); // 0.01f
            const uint32_t c0_02 = call.read<uint32_t>(0x4f7d7c); // 0.02f
            const uint32_t c650 = call.read<uint32_t>(0x4f7d80); // 650.0f
            as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = difference2;
            f[0] = difference2;
            f[20] = c0_0001;
            f[21] = c0_01;
            f[22] = c0_02;
            f[23] = c650;
        }
        call.leave(v0, hierCsPool3);
        call.leave(a0, angle2);
        call.leave(s0, s0Value4);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    yawDiff5 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[13] = f[22];
    f[12] = as<EnvHeli>(envHeliSaved)->turnRate;
    f[14] = f[21];
    yawDiff6 = yawDiff5 & 0x7FFFFFFFu;
    f[0] = yawDiff6;
    f[15] = f[20];
    as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = yawDiff6;
    if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC7)) return;
afterSmoothEasyInTC7:
    as<EnvHeli>(envHeliSaved)->turnRate = f[0];
    f[14] = f[0];
    cs15 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs15);
    // type: v0 HierCsPool
    f[15] = f[20];
    f[13] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chaseYaw;
    f[12] = as<HierCsPool>(cs15)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAfterSmoothEasyInAngleTC2)) return;
afterSmoothEasyInAngleTC2:
    cs16 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs16);
    // type: v0 HierCsPool
    f[14] = f[21];
    f[15] = f[20];
    as<HierCsPool>(cs16)->yaw = f[0];
    f[12] = as<HierCsPool>(cs16)->pitch;
    f[13] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chasePitch;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAfterSmoothEasyInAngleTC3)) return;
afterSmoothEasyInAngleTC3:
    {
        const uint32_t hierCsPool4 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool4 HierCsPool
        const uint64_t s1Value2 = call.reg64(s1);
        as<HierCsPool>(hierCsPool4)->pitch = f[0];
        f[12] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chaseYaw;
        call.leave(v0, hierCsPool4);
        call.leave64(a0, s1Value2);
    }
    if (call.callGuest(8, kUpdateRot, kAfterUpdateRot2)) return;
afterUpdateRot2:
    {
        const uint32_t targetCar = as<EnvHeli>(envHeliSaved)->targetCar;
        const uint64_t s0Value5 = call.reg64(s0);
        const uint32_t a1Value4 = targetCar + 0x1d0;
        call.leave64(a0, s0Value5);
        call.leave(a1, a1Value4);
    }
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D2)) return;
afterMathfManhatDist2D2:
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[23]));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<EnvHeli>(envHeliSaved)->cs);
    }
    else
    {
        {
            const uint32_t cs2 = as<EnvHeli>(envHeliSaved)->cs;
            const uint64_t s0Value6 = call.reg64(s0);
            const uint32_t a1Value5 = cs2 + 0x10;
            call.leave64(a0, s0Value6);
            call.leave(a1, a1Value5);
        }
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D3)) return;
    afterMathfManhatDist2D3:
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[23]));
        if (!bozo::fcond(ctx))
        {
            f[12] = as<EnvHeli>(envHeliSaved)->speed;
            goto slowDown;
        }
        call.leave(a0, as<EnvHeli>(envHeliSaved)->cs);
    }
    {
        const uint32_t targetCar2 = as<EnvHeli>(envHeliSaved)->targetCar;
        const uint32_t a0Value6 = call.reg(a0) + 0x10;
        const uint32_t a1Value6 = targetCar2 + 0x1d0;
        call.leave(a0, a0Value6);
        call.leave(a1, a1Value6);
    }
    if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D4)) return;
afterMathfManhatDist2D4:
    call.leave(at, 0x43960000); // 300.0f
    f[1] = 0x43960000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], 0x43960000u));
    f[12] = as<EnvHeli>(envHeliSaved)->speed;
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t attackSpeed = as<EnvHeli>(envHeliSaved)->attackSpeed;
            const uint32_t f14Value2 = f[21];
            const uint32_t c0_02444442 = call.read<uint32_t>(0x4f7d84); // 0.0244444f
            const uint32_t f15Value2 = f[20];
            const uint32_t product2 = bozo::fmul(ctx, attackSpeed, c0_02444442);
            f[0] = attackSpeed;
            f[13] = product2;
            f[14] = f14Value2;
            f[15] = f15Value2;
        }
        goto easeChaseSpeed;
    }
slowDown:
    f[14] = f[22];
    f[13] = call.read<uint32_t>(0x4f7d88); // -0.244444f
    f[15] = call.read<uint32_t>(0x4f7d8c); // 0.001f
easeChaseSpeed:
     if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC8)) return;
afterSmoothEasyInTC8:
    as<EnvHeli>(envHeliSaved)->speed = f[0];
    yawDiff7 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[1] = yawDiff7;
    c0_785398 = call.read<uint32_t>(0x4f7d90); // 0.785398f
    f[0] = c0_785398;
    bozo::fcompare(ctx, bozo::ps2f::lt(yawDiff7, c0_785398));
    call.leave(v0, 0x1e);
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<EnvHeli>(envHeliSaved)->attackFrames);
        if (0x1eull == 0)
        {
            ctx->pc = 0x129c08;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        bozo::div(ctx->hi, ctx->lo, call.reg(a0), 0x1eu);
        hi = ctx->hi;
        call.leave64(v1, hi);
        call.leave(v0, 0x4e0000);
        if (hi == 0)
        {
            {
                const uint32_t cs3 = as<EnvHeli>(envHeliSaved)->cs;
                const uint64_t envHeliGunOffset = element<&GameConst::envHeliGunOffset>(0x4e0000u + 0x50d0);
                const uint64_t envHeliGunOffset2 = element<&GameConst::envHeliGunOffset>(0x4e50d0u + 0x8);
                const uint32_t s0Value7 = call.sp() + offsetof(EnvHeliUpdateEnvHeliFrame, muzzleXY);
                as<EnvHeliUpdateEnvHeliFrame>(call.sp())->muzzleXY = envHeliGunOffset;
                const uint32_t a0Value7 = cs3 + 0x20;
                as<EnvHeliUpdateEnvHeliFrame>(call.sp())->muzzleZW = envHeliGunOffset2;
                call.leave(v1, 0x4e50d0u);
                call.leave(a0, a0Value7);
                call.leave(a1, s0Value7);
                call.leave(a2, s0Value7);
                call.leave(s0, s0Value7);
            }
            if (call.callGuest(8, kMulTransVec, kAfterMulTransVec)) return;
        afterMulTransVec:
            {
                const uint32_t cs4 = as<EnvHeli>(envHeliSaved)->cs;
                const uint64_t s0Value8 = call.reg64(s0);
                const uint64_t s0Value9 = call.reg64(s0);
                const uint32_t a1Value7 = cs4 + 0x10;
                call.leave64(a0, s0Value8);
                call.leave(a1, a1Value7);
                call.leave64(a2, s0Value9);
            }
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
        afterMathfAddVector:
            {
                const uint32_t hierCsPool5 = as<EnvHeli>(envHeliSaved)->cs;
                // type: hierCsPool5 HierCsPool
                const uint32_t game = sdata->game;
                const uint32_t hierhead2 = as<HierCsPool>(hierCsPool5)->epNode;
                // type: hierhead2 hierhead
                const uint64_t pos = call.reg64(s0);
                const uint32_t a0Value9 = game + 0x190c20u;
                const uint32_t targetCar3 = as<EnvHeli>(envHeliSaved)->targetCar;
                const uint32_t word = as<hierhead>(hierhead2)->word;
                const uint64_t rot = call.reg64(sp);
                const uint32_t t2Value = word >> 7;
                const uint64_t flags = wide(t2Value) & 0x7ffull;
                call.leave(v0, hierCsPool5);
                call.leave(v1, hierhead2);
                call.leave(a0, a0Value9);
                call.leave(a1, 2);
                call.leave(a2, 0);
                call.leave(a3, targetCar3);
                call.leave64(t0, pos);
                call.leave64(t1, rot);
                call.leave64(t2, flags);
            }
            if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon)) return;
        }
    }
afterCreateStaticWeapon:
    call.move(a0, s1);
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans3)) return;
afterUpdateTrans3:
    call.leave(a1, as<EnvHeli>(envHeliSaved)->cs);
sound:
    call.leave(a0, envHeliSaved + 0x29c);
    call.leave(a2, 0);
    call.leave(a3, 0);
    call.leave(a1, call.reg(a1) + 0x10);
    if (call.callGuest(8, kUpdateHelicopterSound, kAfterUpdateHelicopterSound)) return;
afterUpdateHelicopterSound:
    call.leave64(ra, as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedRa);
    call.leave64(s1, as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedS1);
    call.leave64(s0, as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedS0);
    f[23] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF23;
    f[22] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF22;
    f[21] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF21;
    f[20] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x1297e8, 0x129854u, 0x129870u, 0x129890u, 0x1298acu, 0x1298c0u, 0x1298c8u, 0x1298d8u, 0x129900u, 0x12994cu, 0x12997cu, 0x1299c0u, 0x1299f4u, 0x129a1cu, 0x129a40u, 0x129a6cu, 0x129a7cu, 0x129a94u, 0x129adcu, 0x129afcu, 0x129b18u, 0x129b34u, 0x129b48u, 0x129b58u, 0x129b78u, 0x129b9cu, 0x129be4u, 0x129c48u, 0x129c5cu, 0x129c98u, 0x129ca0u, 0x129cb8u);
TMB_WAITS(0x1297e8);

// void EnvHeli::UpdateRot(float heading): the matrix +0x40 = mathfRotMatrixH(cs yaw +0x68); the turn left (heading -
// yaw, boundFAngle at sp) banks the heli: the roll (cs +0x64) eased (smoothEasyInTC, tc 0.0001) toward +-0.5236 (rate
// 0.01) for a turn over 0.1745 rad when slow (speed +0x34 under 0.7333), +-0.7854 (rate 0.03) over 0.2618 rad when
// fast, else toward 0 (0.01); then the cs matrix (+0x20) from its rotation (+0x60) by mathfRotMatrixRPH. s0 this, f20
// the heading then the turn (saved at sp+0x30).
TMB_ROUTINE(0x129ce0, "UpdateRot__7EnvHelif", calls, none)
{
    uint32_t speed;
    uint32_t c0_733333;
    uint32_t turn;
    uint32_t c0_174533;
    uint32_t cminus0_174533;
    uint32_t c0_261799;
    uint32_t cminus0_261799;
    uint32_t cs;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBoundFAngle = 0x1bffc8, kMathfRotMatrixH = 0x1db120, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyInTC = 0x1ee778, kAfterMathfRotMatrixH = 0x129d08, kAfterBoundFAngle = 0x129d20, kAfterSmoothEasyInTC = 0x129e0c, kAfterMathfRotMatrixRPH = 0x129e20
    };
    uint32_t envHeliSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfRotMatrixH:
        goto afterMathfRotMatrixH;
    case kAfterBoundFAngle:
        goto afterBoundFAngle;
    case kAfterSmoothEasyInTC:
        goto afterSmoothEasyInTC;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
    {
        as<EnvHeliUpdateRotFrame>(call.sp())->savedF20 = f[20];
        const uint64_t envHeli = call.reg64(a0);
        f[20] = f[12];
        const uint32_t a0Value2 = static_cast<uint32_t>(envHeli) + 0x40;
        const uint32_t hierCsPool = as<EnvHeli>(static_cast<uint32_t>(envHeli))->cs;
        // type: hierCsPool HierCsPool
        f[12] = as<HierCsPool>(hierCsPool)->yaw;
        call.leave(v0, hierCsPool);
        call.leave(a0, a0Value2);
        call.leave64(s0, envHeli);
        envHeliSaved = call.reg(s0);
    }
    if (call.callGuest(8, kMathfRotMatrixH, kAfterMathfRotMatrixH)) return;
afterMathfRotMatrixH:
    {
        const uint32_t hierCsPool2 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint64_t angle = call.reg64(sp);
        {
            const uint32_t yaw = as<HierCsPool>(hierCsPool2)->yaw;
            const uint32_t difference = bozo::fsub(ctx, f[20], yaw);
            as<EnvHeliUpdateRotFrame>(call.sp())->turn = difference;
            f[0] = yaw;
            f[20] = difference;
        }
        call.leave(v0, hierCsPool2);
        call.leave64(a0, angle);
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle)) return;
afterBoundFAngle:
    speed = as<EnvHeli>(envHeliSaved)->speed;
    c0_733333 = call.read<uint32_t>(0x4f7d94); // 0.733333f
    f[0] = c0_733333;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed, c0_733333));
    turn = as<EnvHeliUpdateRotFrame>(call.sp())->turn;
    f[1] = turn;
    if (bozo::fcond(ctx))
    {
        f[13] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, turn));
        if (bozo::fcond(ctx))
        {
            c0_174533 = call.read<uint32_t>(0x4f7d98); // 0.174533f
            f[0] = c0_174533;
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_174533, turn));
            call.leave(v0, as<EnvHeli>(envHeliSaved)->cs);
            // type: v0 HierCsPool
            if (!bozo::fcond(ctx))
                goto level;
            f[13] = call.read<uint32_t>(0x4f7d9c); // 0.523599f
            f[14] = call.read<uint32_t>(0x4f7da0); // 0.01f
            f[12] = as<HierCsPool>(call.reg(v0))->roll;
            goto ease;
        }
        cminus0_174533 = call.read<uint32_t>(0x4f7da4); // -0.174533f
        f[0] = cminus0_174533;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus0_174533));
        call.leave(v0, as<EnvHeli>(envHeliSaved)->cs);
        // type: v0 HierCsPool
        if (!bozo::fcond(ctx))
            goto level;
        f[13] = call.read<uint32_t>(0x4f7da8); // -0.523599f
        f[14] = call.read<uint32_t>(0x4f7dac); // 0.01f
        f[12] = as<HierCsPool>(call.reg(v0))->roll;
        goto ease;
    }
    f[13] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, f[1]));
    if (bozo::fcond(ctx))
    {
        c0_261799 = call.read<uint32_t>(0x4f7db0); // 0.261799f
        f[0] = c0_261799;
        bozo::fcompare(ctx, bozo::ps2f::lt(c0_261799, f[1]));
        call.leave(v0, as<EnvHeli>(envHeliSaved)->cs);
        // type: v0 HierCsPool
        if (!bozo::fcond(ctx))
            goto level;
        f[13] = call.read<uint32_t>(0x4f7db4); // 0.785398f
        f[14] = call.read<uint32_t>(0x4f7db8); // 0.03f
        f[12] = as<HierCsPool>(call.reg(v0))->roll;
        goto ease;
    }
    cminus0_261799 = call.read<uint32_t>(0x4f7dbc); // -0.261799f
    f[0] = cminus0_261799;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], cminus0_261799));
    cs = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs);
    // type: v0 HierCsPool
    if (bozo::fcond(ctx))
    {
        f[13] = call.read<uint32_t>(0x4f7dc0); // -0.785398f
        f[14] = call.read<uint32_t>(0x4f7dc4); // 0.03f
        f[12] = as<HierCsPool>(cs)->roll;
        goto ease;
    }
level:
    f[14] = call.read<uint32_t>(0x4f7dc8); // 0.01f
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(call.reg(v0))->roll;
ease:
    f[15] = call.read<uint32_t>(0x4f7dcc); // 0.0001f
     if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC)) return;
afterSmoothEasyInTC:
    {
        const uint32_t hierCsPool3 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool3 HierCsPool
        as<HierCsPool>(hierCsPool3)->roll = f[0];
        const uint32_t rotationAt = hierCsPool3 + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = hierCsPool3 + offsetof(HierCsPool, matrixRow0);
        call.leave(a0, matrixRow0At);
        call.leave(a1, rotationAt);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
afterMathfRotMatrixRPH:
    call.leave64(ra, as<EnvHeliUpdateRotFrame>(call.sp())->savedRa);
    call.leave64(s0, as<EnvHeliUpdateRotFrame>(call.sp())->savedS0);
    f[20] = as<EnvHeliUpdateRotFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x129ce0, 0x129d08u, 0x129d20u, 0x129e0cu, 0x129e20u);
TMB_WAITS(0x129ce0);

// void EnvHeli::GetNextAttractPt(void): picks the next attract point from the current one's (+0x94) neighbour list
// (point +0x10 count, +0x14.. the indices), +0x98 the previous one. No neighbours: tail jump Regen. One: previous =
// current, current = neighbour 0. Two: the one that is not the previous point. More: a random one (mathfRand(0, n - 1))
// stepping to the next (wrapping) when it is the previous. s0 this, s1 the current point.
TMB_ROUTINE(0x129ea0, "GetNextAttractPt__7EnvHeli", calls, none)
{
    uint32_t prevAttractPoint2;
    uint32_t neighbours3;
    uint32_t neighbours4;
    uint32_t neighbours5;
    uint32_t a3Value;
    uint64_t v0Value2;
    uint32_t attractPoint;
    uint32_t neighbourCount;
    uint32_t neighbours;
    uint32_t prevAttractPoint;
    uint32_t v0Value3;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegen = 0x12a228, kMathfRand = 0x1dc248, kAfterMathfRand = 0x129f30
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t envHeliAttractPointSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfRand:
        goto afterMathfRand;
    default:
        return;
    }
    call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        {
            const uint64_t envHeli = call.reg64(a0);
            attractPoint = as<EnvHeli>(static_cast<uint32_t>(envHeli))->attractPoint;
            const uint32_t a0Value3 = attractPoint;
            const uint64_t s0Value = envHeli;
            self = static_cast<uint32_t>(s0Value);
            call.leave(v0, 0x30);
            call.leave(a0, a0Value3);
            call.leave64(s0, s0Value);
        }
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, attractPoint, 0x30u));
    {
        {
            const uint32_t v0Value = call.reg(v0) + 0xa0;
            const uint32_t envHeliAttractPoint = self + v0Value;
            // type: envHeliAttractPoint EnvHeliAttractPoint
            neighbourCount = as<EnvHeliAttractPoint>(envHeliAttractPoint)->neighbourCount;
            const uint32_t a1Value2 = neighbourCount;
            envHeliAttractPointSaved = envHeliAttractPoint;
            call.leave(v0, 1);
            call.leave(a1, a1Value2);
            call.leave(s1, envHeliAttractPoint);
        }
    }
    if (wide(neighbourCount) == 0)
    {
        call.move(a0, s0);
        finish();
        call.jumpGuest(kRegen);
        return;
    }
    // type: s1 EnvHeliAttractPoint
    {
        const bool c = call.reg64(a1) == call.reg64(v0);
        call.leave(v0, 2);
        if (!c)
        {
            if (call.reg64(a1) != 2ull)
            {
                call.leave(a1, call.reg(a1) - 0x1);
                goto random;
            }
            prevAttractPoint2 = as<EnvHeli>(self)->prevAttractPoint;
            call.leave(v1, prevAttractPoint2);
            neighbours3 = as<EnvHeliAttractPoint>(envHeliAttractPointSaved)->neighbours[0];
            call.leave(v0, neighbours3);
            as<EnvHeli>(self)->prevAttractPoint = call.reg(a0);
            if (wide(prevAttractPoint2) != wide(neighbours3))
                goto takeFirst;
            neighbours4 = as<EnvHeliAttractPoint>(envHeliAttractPointSaved)->neighbours[1];
            call.leave(v0, neighbours4);
            as<EnvHeli>(self)->attractPoint = neighbours4;
            goto done;
        }
    }
    as<EnvHeli>(self)->prevAttractPoint = call.reg(a0);
takeFirst:
    // type: s1 EnvHeliAttractPoint
    neighbours5 = as<EnvHeliAttractPoint>(envHeliAttractPointSaved)->neighbours[0];
    call.leave(v0, neighbours5);
    as<EnvHeli>(self)->attractPoint = neighbours5;
    goto done;
random:
    call.leave(a0, 0);
    if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
afterMathfRand:
    // type: s1 EnvHeliAttractPoint
    {
        v0Value2 = call.reg64(v0);
        a3Value = envHeliAttractPointSaved + 0x14;
        const uint32_t a2Value = static_cast<uint32_t>(v0Value2) << 2;
        prevAttractPoint = as<EnvHeli>(self)->prevAttractPoint;
        const uint32_t v1Value = a3Value + a2Value;
        neighbours = element<&EnvHeliAttractPoint::neighbours>(v1Value);
        call.leave(v0, prevAttractPoint);
        call.leave(v1, v1Value);
        call.leave(a0, neighbours);
        call.leave64(a1, v0Value2);
        call.leave(a2, a2Value);
        call.leave(a3, a3Value);
    }
    if (wide(neighbours) != wide(prevAttractPoint))
    {
        call.leave(v0, as<EnvHeli>(self)->attractPoint);
    }
    else
    {
        {
            const uint32_t neighbourCount2 = as<EnvHeliAttractPoint>(envHeliAttractPointSaved)->neighbourCount;
            const uint32_t a1Value = static_cast<uint32_t>(v0Value2) + 1;
            v0Value3 = static_cast<int64_t>(wide(a1Value)) < static_cast<int64_t>(wide(neighbourCount2));
            call.leave(v0, v0Value3);
            call.leave(a1, a1Value);
        }
        if (wide(v0Value3) == 0)
            call.leave64(a1, 0);
        call.leave(a2, call.reg(a1) << 2);
        call.leave(v0, as<EnvHeli>(self)->attractPoint);
    }
    {
        const uint32_t a0Value2 = a3Value + call.reg(a2);
        as<EnvHeli>(self)->prevAttractPoint = call.reg(v0);
        const uint32_t neighbours2 = element<&EnvHeliAttractPoint::neighbours>(a0Value2);
        as<EnvHeli>(self)->attractPoint = neighbours2;
        call.leave(v1, neighbours2);
        call.leave(a0, a0Value2);
    }
done:
    return finish();
}
TMB_RESUMES(0x129ea0, 0x129f30u);

// void EnvHeli::TakeHit(fvector *where, int kind, int damage): hit points +0xc -= damage; at 0 or below and not
// already dying (+0x10 != 1): +0x10 = 1, +0x14 (the death frame) = 0, particleCreateFx(cs + 0x10, 0x14, cs + 0x20,
// 0, 1.0f, 0.0f, 0, 0), playDestructibleSound(position, 0, mathfRand(0, 20) + 3, 250, 1400); while attacking
// (state +8 == 1) with a target car (+0x28c), the car's +0x23a4 = 1 and +0x18 = 600 (ending the attack).
// s1 this, s2 1, s0 the cs position.
TMB_ROUTINE(0x12a020, "TakeHit__7EnvHeliP8_fvectorii", calls, none)
{
    uint32_t dying;
    uint32_t state;
    uint32_t game;
    uint32_t hitPoints2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayDestructibleSound = 0x185f90, kMathfRand = 0x1dc248, kParticleCreateFx = 0x1e67d0, kAfterParticleCreateFx = 0x12a088, kAfterMathfRand = 0x12a09c, kAfterPlayDestructibleSound = 0x12a0b4
    };
    uint32_t envHeliSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterParticleCreateFx:
        goto afterParticleCreateFx;
    case kAfterMathfRand:
        goto afterMathfRand;
    case kAfterPlayDestructibleSound:
        goto afterPlayDestructibleSound;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {ra, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        const uint64_t envHeli = call.reg64(a0);
        const uint32_t hitPoints = as<EnvHeli>(static_cast<uint32_t>(envHeli))->hitPoints;
        hitPoints2 = hitPoints - call.reg(a2);
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->hitPoints = hitPoints2;
        call.leave(v0, hitPoints2);
        call.leave64(s1, envHeli);
        envHeliSaved = call.reg(s1);
    }
    if (static_cast<int64_t>(wide(hitPoints2)) <= 0)
    {
        dying = as<EnvHeli>(envHeliSaved)->dying;
        call.leave(v0, dying);
        call.leave(s2, 1);
        call.leave(a2, 0x14);
        if (wide(dying) == 1ull)
            goto done;
        {
            const uint32_t cs = as<EnvHeli>(envHeliSaved)->cs;
            as<EnvHeli>(envHeliSaved)->dying = call.reg(s2);
            const uint32_t a1Value = cs + 0x20;
            as<EnvHeli>(envHeliSaved)->deathFrame = 0;
            f[12] = 0x3f800000u;
            const uint32_t a0Value2 = cs + 0x10;
            f[13] = 0;
            call.leave(at, 0x3f800000);
            call.leave(a0, a0Value2);
            call.leave(a1, a1Value);
            call.leave(a3, 0);
            call.leave(t0, 0);
            call.leave(t1, 0);
        }
        if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx)) return;
    afterParticleCreateFx:
        {
            const uint32_t cs2 = as<EnvHeli>(envHeliSaved)->cs;
            const uint32_t s0Value = cs2 + 0x10;
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(s0, s0Value);
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
    afterMathfRand:
        call.move(a0, s0);
        call.leave(a2, call.reg(v0) + 3);
        call.leave(a1, 0);
        call.leave(a3, 0xfa);
        call.leave(t0, 0x578);
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound)) return;
    afterPlayDestructibleSound:
        state = as<EnvHeli>(envHeliSaved)->state;
        call.leave(v1, state);
        call.leave64(ra, as<EnvHeliTakeHitFrame>(call.sp())->savedRa);
        if (wide(state) != call.reg64(s2))
            goto doneNotAttacking;
        game = as<EnvHeli>(envHeliSaved)->game;
        call.leave(v0, game);
        // type: v0 Vehicle
        call.leave64(s2, as<EnvHeliTakeHitFrame>(call.sp())->savedS2);
        if (wide(game) == 0)
            goto doneNoCar;
        as<Vehicle>(call.reg(v0))->envAttackTimer = call.reg(v1);
        call.leave(v0, 0x258);
        as<EnvHeli>(envHeliSaved)->attackFrames = 0x258u;
    }
done:
    call.leave64(ra, as<EnvHeliTakeHitFrame>(call.sp())->savedRa);
doneNotAttacking:
    call.leave64(s2, as<EnvHeliTakeHitFrame>(call.sp())->savedS2);
doneNoCar:
    call.leave64(s1, as<EnvHeliTakeHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<EnvHeliTakeHitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x12a020, 0x12a088u, 0x12a09cu, 0x12a0b4u);
TMB_WAITS(0x12a020);

// void EnvHeli::UpdateDeath(void): the death frame +0x14 counts up. Before 120 the heli falls and spins: cs z (+0x18)
// -= 0.25, yaw (+0x68) += 0.05236, the cs matrix rebuilt (mathfRotMatrixRPH), the velocity +0x30 x = 0 and its y
// +0x34 eased toward 0 (smoothEasyIn .06, .0001), z +0x38 = 0, the step turned by the matrix +0x40 (MulTransVec into sp)
// and added to the position. At exactly 120: blowDebris(game, +0x298, position, rotation, 0, 360, 0.0, 0.25, 0.01,
// 0.02), cs byte +0xc = 0, terminateHelicopterSound(this + 0x29c), playDestructibleSound(position, 0, 65, 250, 1400)
// and Regen. s0 this, f20 0.0f (saved at sp+0x30).
TMB_ROUTINE(0x12a0f0, "UpdateDeath__7EnvHeli", calls, none)
{
    uint32_t positionZ;
    uint32_t yaw;
    uint32_t velocityX;
    uint32_t v0Value;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kRegen = 0x12a228, kTerminateHelicopterSound = 0x178840, kPlayDestructibleSound = 0x185f90, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8, kAfterMathfRotMatrixRPH = 0x12a14c, kAfterSmoothEasyIn = 0x12a168, kAfterMulTransVec = 0x12a180, kAfterMathfAddVector = 0x12a194, kAfterBlowDebris = 0x12a1dc, kAfterTerminateHelicopterSound = 0x12a1ec, kAfterPlayDestructibleSound = 0x12a208, kAfterRegen = 0x12a210
    };
    uint32_t envHeliSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfRotMatrixRPH:
        goto afterMathfRotMatrixRPH;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterMulTransVec:
        goto afterMulTransVec;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterBlowDebris:
        goto afterBlowDebris;
    case kAfterTerminateHelicopterSound:
        goto afterTerminateHelicopterSound;
    case kAfterPlayDestructibleSound:
        goto afterPlayDestructibleSound;
    case kAfterRegen:
        goto afterRegen;
    default:
        return;
    }
    call.open64(0x40, {{s0, 0x10}, {ra, 0x20}});
    {
        const uint64_t envHeli = call.reg64(a0);
        as<EnvHeliUpdateDeathFrame>(call.sp())->savedF20 = f[20];
        const uint32_t deathFrame = as<EnvHeli>(static_cast<uint32_t>(envHeli))->deathFrame;
        const uint32_t deathFrame2 = deathFrame + 1;
        v0Value = static_cast<int64_t>(wide(deathFrame2)) < 120;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->deathFrame = deathFrame2;
        call.leave(v0, v0Value);
        call.leave(v1, deathFrame2);
        call.leave64(s0, envHeli);
        envHeliSaved = call.reg(s0);
    }
    if (wide(v0Value) != 0)
    {
        {
            const uint32_t hierCsPool = as<EnvHeli>(envHeliSaved)->cs;
            // type: hierCsPool HierCsPool
            f[3] = 0x3e800000u;
            positionZ = as<HierCsPool>(hierCsPool)->positionZ;
            const uint32_t rotationAt = hierCsPool + offsetof(HierCsPool, rotation);
            yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t matrixRow0At = hierCsPool + offsetof(HierCsPool, matrixRow0);
            {
                const uint32_t c0_0523599 = call.read<uint32_t>(0x4f7ddc); // 0.0523599f
                const uint32_t difference = bozo::fsub(ctx, positionZ, 0x3e800000u);
                const uint32_t sum = bozo::fadd(ctx, yaw, c0_0523599);
                as<HierCsPool>(hierCsPool)->positionZ = difference;
                as<HierCsPool>(hierCsPool)->yaw = sum;
                f[0] = sum;
                f[1] = difference;
                f[2] = c0_0523599;
            }
            call.leave(at, 0x3e800000);
            call.leave(v0, hierCsPool);
            call.leave(a0, matrixRow0At);
            call.leave(a1, rotationAt);
        }
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH)) return;
    afterMathfRotMatrixRPH:
        as<EnvHeli>(envHeliSaved)->velocityX = 0;
        f[12] = as<EnvHeli>(envHeliSaved)->speed;
        velocityX = as<EnvHeli>(envHeliSaved)->velocityX;
        f[20] = velocityX;
        f[14] = call.read<uint32_t>(0x4f7de0); // 0.06f
        f[15] = call.read<uint32_t>(0x4f7de4); // 0.0001f
        f[13] = velocityX;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
    afterSmoothEasyIn:
        as<EnvHeli>(envHeliSaved)->velocityZ = f[20];
        call.leave(a0, envHeliSaved + 0x40);
        as<EnvHeli>(envHeliSaved)->speed = f[0];
        call.leave(a1, envHeliSaved + 0x30);
        call.move(a2, sp);
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec)) return;
    afterMulTransVec:
        {
            const uint32_t cs = as<EnvHeli>(envHeliSaved)->cs;
            const uint64_t a2Value = call.reg64(sp);
            const uint32_t a0Value3 = cs + 0x10;
            call.leave(a0, a0Value3);
            call.leave(a1, a0Value3);
            call.leave64(a2, a2Value);
        }
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
    afterMathfAddVector:
        call.leave64(ra, as<EnvHeliUpdateDeathFrame>(call.sp())->savedRa);
    }
    else
    {
        call.leave(v0, 0x78);
        call.leave64(ra, as<EnvHeliUpdateDeathFrame>(call.sp())->savedRa);
        if (call.reg64(v1) == 0x78ull)
        {
            {
                const uint32_t cs2 = as<EnvHeli>(envHeliSaved)->cs;
                const uint32_t game = sdata->game;
                const uint32_t a3Value = cs2 + 0x60;
                const uint32_t debrisNode = std::bit_cast<uint32_t>(as<EnvHeli>(envHeliSaved)->debrisNode);
                f[12] = 0;
                f[13] = 0x3e800000u;
                f[14] = call.read<uint32_t>(0x4f7de8); // 0.01f
                f[15] = call.read<uint32_t>(0x4f7dec); // 0.02f
                const uint32_t a2Value2 = cs2 + 0x10;
                call.leave(at, 0x3e800000);
                call.leave(a0, game);
                call.leave(a1, debrisNode);
                call.leave(a2, a2Value2);
                call.leave(a3, a3Value);
                call.leave(t0, 0);
                call.leave(t1, 0x168);
            }
            if (call.callGuest(8, kBlowDebris, kAfterBlowDebris)) return;
        afterBlowDebris:
            {
                const uint32_t hierCsPool2 = as<EnvHeli>(envHeliSaved)->cs;
                // type: hierCsPool2 HierCsPool
                const uint32_t a0Value4 = envHeliSaved + 0x29c;
                as<HierCsPool>(hierCsPool2)->drawMe = 0;
                call.leave(v0, hierCsPool2);
                call.leave(a0, a0Value4);
            }
            if (call.callGuest(8, kTerminateHelicopterSound, kAfterTerminateHelicopterSound)) return;
        afterTerminateHelicopterSound:
            {
                const uint32_t cs3 = as<EnvHeli>(envHeliSaved)->cs;
                const uint32_t where = cs3 + 0x10;
                call.leave(a0, where);
                call.leave(a1, 0);
                call.leave(a2, 0x41);
                call.leave(a3, 0xfa);
                call.leave(t0, 0x578);
            }
            if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound)) return;
        afterPlayDestructibleSound:
            call.move(a0, s0);
            if (call.callGuest(8, kRegen, kAfterRegen)) return;
        afterRegen:
            call.leave64(ra, as<EnvHeliUpdateDeathFrame>(call.sp())->savedRa);
        }
    }
    call.leave64(s0, as<EnvHeliUpdateDeathFrame>(call.sp())->savedS0);
    f[20] = as<EnvHeliUpdateDeathFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x12a0f0, 0x12a14cu, 0x12a168u, 0x12a180u, 0x12a194u, 0x12a1dcu, 0x12a1ecu, 0x12a208u, 0x12a210u);
TMB_WAITS(0x12a0f0);

// void EnvHeli::Regen(void): back to life at attract point 4 (+0x160): +4 (alive) = 1, +0x10/+0x14/+0x18 = 0, state
// +8 = 0, the current point +0x94 = 0, the previous +0x98 = -1, hit points +0xc = 3, the cs position = point 4
// (mathfCopyVector) at z 300, the velocity +0x30, the cs rotation +0x60 and the spin +0x20 = 0 (mathfSetFVector), the
// cs matrix and the matrix +0x40 from the rotation (mathfRotMatrixRPH), cs byte +0xc = 1. s0 this, s1 1, f20 0.0f
// (saved at sp+0x30).
TMB_ROUTINE(0x12a228, "Regen__7EnvHeli", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfCopyVector = 0x1daf88, kMathfRotMatrixRPH = 0x1db230, kMathfSetFVector = 0x1dc008, kAfterMathfCopyVector = 0x12a27c, kAfterMathfSetFVector1 = 0x12a2a4, kAfterMathfSetFVector2 = 0x12a2bc, kAfterMathfSetFVector3 = 0x12a2d0, kAfterMathfRotMatrixRPH1 = 0x12a2e0, kAfterMathfRotMatrixRPH2 = 0x12a2f0
    };
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfCopyVector:
        goto afterMathfCopyVector;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kAfterMathfSetFVector3:
        goto afterMathfSetFVector3;
    case kAfterMathfRotMatrixRPH1:
        goto afterMathfRotMatrixRPH1;
    case kAfterMathfRotMatrixRPH2:
        goto afterMathfRotMatrixRPH2;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
    {
        as<EnvHeliRegenFrame>(call.sp())->savedF20 = f[20];
        const uint64_t envHeli = call.reg64(a0);
        const uint32_t a1Value = static_cast<uint32_t>(envHeli) + 0x160;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->alive = 1u;
        const uint32_t cs = as<EnvHeli>(static_cast<uint32_t>(envHeli))->cs;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->dying = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->deathFrame = 0;
        const uint32_t a0Value2 = cs + 0x10;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->attackFrames = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->state = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->attractPoint = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->hitPoints = 3u;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->prevAttractPoint = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, 3);
        call.leave(a0, a0Value2);
        call.leave(a1, a1Value);
        call.leave64(s0, envHeli);
        self = call.reg(s0);
        call.leave(s1, 1);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    {
        f[20] = 0;
        const uint32_t hierCsPool = as<EnvHeli>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t a0Value3 = self + 0x30;
        f[0] = 0x43960000u;
        f[12] = 0u;
        f[13] = 0u;
        f[14] = 0u;
        as<HierCsPool>(hierCsPool)->positionZ = 0x43960000u;
        call.leave(at, 0x43960000);
        call.leave(v0, hierCsPool);
        call.leave(a0, a0Value3);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    {
        const uint32_t cs2 = as<EnvHeli>(self)->cs;
        f[12] = f[20];
        f[13] = f[20];
        f[14] = f[20];
        const uint32_t a0Value4 = cs2 + 0x60;
        call.leave(a0, a0Value4);
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    f[12] = f[20];
    call.leave(a0, self + 0x20);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    {
        const uint32_t cs3 = as<EnvHeli>(self)->cs;
        const uint32_t a1Value2 = cs3 + 0x60;
        const uint32_t angles = cs3 + 0x20;
        call.leave(a0, angles);
        call.leave(a1, a1Value2);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1)) return;
afterMathfRotMatrixRPH1:
    {
        const uint32_t cs4 = as<EnvHeli>(self)->cs;
        const uint32_t angles2 = self + 0x40;
        const uint32_t a1Value3 = cs4 + 0x60;
        call.leave(a0, angles2);
        call.leave(a1, a1Value3);
    }
    if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2)) return;
afterMathfRotMatrixRPH2:
    {
        const uint32_t hierCsPool2 = as<EnvHeli>(self)->cs;
        // type: hierCsPool2 HierCsPool
        const uint64_t savedRa = as<EnvHeliRegenFrame>(call.sp())->savedRa;
        as<HierCsPool>(hierCsPool2)->drawMe = call.reg(s1);
        const uint64_t savedS1 = as<EnvHeliRegenFrame>(call.sp())->savedS1;
        const uint64_t savedS0 = as<EnvHeliRegenFrame>(call.sp())->savedS0;
        f[20] = as<EnvHeliRegenFrame>(call.sp())->savedF20;
        call.leave(v0, hierCsPool2);
        call.leave64(s0, savedS0);
        self = call.reg(s0);
        call.leave64(s1, savedS1);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x12a228, 0x12a27cu, 0x12a2a4u, 0x12a2bcu, 0x12a2d0u, 0x12a2e0u, 0x12a2f0u);
