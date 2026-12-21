// TMB decompilation: envheli, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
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
    const int32_t nodeWord = std::bit_cast<int32_t>(as<hierhead>(call.arg(1))->word);
    if (static_cast<int32_t>((nodeWord & 0xfffc0000u)) != -1669332992)
    {
        as<EnvHeli>(envHeli)->hier = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
        call.ret((nodeWord & 0xfffc0000u));

        // The registers the original leaves.
        call.leave(3, (nodeWord & 0x3fu)); // v1
        call.leave(6, nodeWord); // a2
    }
    else
    {
        if (static_cast<int32_t>((nodeWord & 0x3fu)) != 3)
        {
            // type: a0 EnvHeli
            as<EnvHeli>(call.arg(0))->debrisNode = static_cast<int32_t>(call.arg(1));
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, (nodeWord & 0x3fu)); // v1
            call.leave(6, nodeWord); // a2
        }
        else
        {
            // type: a0 EnvHeli
            // type: a1 hiertranslate
            const int32_t childNode = std::bit_cast<int32_t>(as<hiertranslate>(call.arg(1))->firstChild);
            as<EnvHeli>(call.arg(0))->debrisNode = static_cast<int32_t>(childNode);
            call.ret(childNode);

            // The registers the original leaves.
            call.leave(3, (nodeWord & 0x3fu)); // v1
            call.leave(6, nodeWord); // a2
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
    const RegVar heliArg{call, a0}; // a0, role 0
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x10, {{ra, 0}});
        const uint32_t self = heliArg;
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
    uint32_t fromX;
    uint32_t toX;
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAtan2f = 0x213ca0, kBoundFAngle = 0x1bffc8, kAtan = 0x12a344, kAngle = 0x12a34c, kBounded = 0x12a358
    };
    constexpr uint32_t kZeroDy = 0x3c23d70a /* 0.01f */;
    const RegVar fromArg{call, a1}; // a1, role 0
    const RegVar toArg{call, a2}; // a2, role 0
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &headingAngle = f[0]; // f0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{ra, 0x10}});
        const uint32_t from = fromArg, to = toArg;
        {
             // type: to FVector
             // type: from FVector
            toX = call.read<uint32_t>(to);
            const uint32_t fromY = std::bit_cast<uint32_t>(as<FVector>(from)->y);
            const uint32_t toY = call.read<uint32_t>(to + 4);
            const uint32_t deltaY = bozo::fsub(ctx, toY, fromY);
            fromX = std::bit_cast<uint32_t>(as<FVector>(from)->x);
            bozo::fcompare(ctx, bozo::ps2f::eq(deltaY, 0u));
            headingAngle = fromX;
            f[1] = toX;
            f[2] = toY;
            f[3] = 0u;
            f[13] = deltaY;
        }
        const bool zero = bozo::fcond(ctx);
        f[12] = bozo::fsub(ctx, toX, fromX);
        if (zero)
            f[13] = kZeroDy;
        [[fallthrough]];
    }
    case kAtan:
        if (call.callGuest(8, kAtan2f, kAngle))
            return;
        [[fallthrough]];
    case kAngle:
        as<EnvHeliGetHeadingFrame>(call.sp())->heading = headingAngle;
        if (call.callGuest(8, kBoundFAngle, kBounded, {argIn64(a0, call.reg64(sp))}))
            return;
        [[fallthrough]];
    case kBounded:
        headingAngle = as<EnvHeliGetHeadingFrame>(call.sp())->heading;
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
    const RegVar heliArg{call, a0}; // a0, role 0
    uint32_t envHeliSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            {
                f[12] = 0;
                const uint64_t envHeli = heliArg.full();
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
                const uint64_t envHeliArg = envHeli;
                envHeliSaved = static_cast<uint32_t>(envHeliArg);
                call.leave(v0, 3);
                call.leave(a0, velocityXAt);
                call.leave64(s0, envHeliArg);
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
// (smoothEasyIn with the constants at 0x4f7dd0, 0x4f7dd4), and the cs is placed again in the grid (hdReparentCsGrid).
// s0 this.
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
    constexpr uint32_t kEaseRate = 0x3c23d70a /* 0.01f */, kEaseLimit = 0x3a83126f /* 0.001f */;
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar thisHeli{call, s0}; // s0
    uint32_t *f = call.ctx->fu;
    uint32_t &easedHeight = f[0]; // f0, role 3
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
        {
            const uint64_t out = call.reg64(sp);
            const uint64_t envHeliArg = heliArg.full();
            const uint32_t matrix = static_cast<uint32_t>(envHeliArg) + 0x40;
            const uint32_t vector = static_cast<uint32_t>(envHeliArg) + 0x30;
            call.leave(a0, matrix);
            call.leave(a1, vector);
            call.leave64(a2, out);
            thisHeli.setFull(envHeliArg);
        }
        if (call.callGuest(8, kMulTransVec, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.move(a2, sp);
        call.leave(a0, as<EnvHeli>(thisHeli)->cs + 0x10);
        call.move(a1, a0);
        if (call.callGuest(8, kAddVector, kAdded))
            return;
        [[fallthrough]];
    case kAdded:
        cs = as<EnvHeli>(thisHeli)->cs;
        call.leave(v0, cs);
        // type: v0 HierCsPool
        f[13] = sdata->HELI_HEIGHT;
        f[14] = kEaseRate;
        f[15] = kEaseLimit;
        f[12] = as<HierCsPool>(cs)->positionZ;
        if (call.callGuest(8, kSmoothEasyIn, kEased))
            return;
        [[fallthrough]];
    case kEased:
        cs2 = as<EnvHeli>(thisHeli)->cs;
        call.leave(a0, cs2);
        as<HierCsPool>(cs2)->positionZ = easedHeight;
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
    constexpr uint32_t kFarthest = 0x461c4000 /* 10000f */;
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar tryIndex{call, s0}; // s0
    const RegVar bestSlot{call, s2}; // s2
    uint32_t index = tryIndex; // what s0 holds (a resume re-enters here)
    uint32_t bestIndex = bestSlot; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &pointDistance = f[0]; // f0, role 1
    uint32_t &bestDistance = f[20]; // f20
    // Where the loop's body starts: its head, after the call, at its test.
    int part;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s1, 0x10}, {s3, 0x30}, {s2, 0x20}, {s0, 0}, {ra, 0x40}});
        {
            {
                as<EnvHeliGetClosestAttractPtFrame>(call.sp())->savedF20 = f[20];
                const uint64_t envHeli = heliArg.full();
                const uint32_t attractPoints = static_cast<uint32_t>(envHeli) + 0xa0;
                bestDistance = kFarthest;
                const uint32_t cs = as<EnvHeli>(static_cast<uint32_t>(envHeli))->cs;
                part = 0;
                const uint64_t envHeliArg = envHeli;
                self = static_cast<uint32_t>(envHeliArg);
                call.leave(a0, cs);
                tryIndex.setFull(0ull);
                index = tryIndex;
                call.leave64(s1, envHeliArg);
                bestSlot.setFull(0ull);
                bestIndex = bestSlot;
                call.leave(s3, attractPoints);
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
            if (call.callGuest(8, kManhatDist2D, kMeasured, {argIn64(a1, call.reg64(s3)), argIn(a0, call.reg(a0) + 0x10)}))
                return;
            part = 1;
        }
        if (part == 1)
        {
            bozo::fcompare(ctx, bozo::ps2f::lt(pointDistance, bestDistance));
            if (bozo::fcond(ctx))
            {
                bestDistance = pointDistance;
                call.move(s2, s0);
                bestIndex = bestSlot;
            }
            tryIndex = index + 1;
            index = tryIndex;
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
// void EnvHeli::InitAfter(void): sets up the environment helicopter's five attract points (+0xa0, 0x30 bytes each: +0
// the position (mathfSetFVector, z HELI_HEIGHT), +0x10 the neighbour count, +0x14.. the neighbours): 0 (100, 453)
// with neighbours 1, 2, 3, 4 (+0x20 4); 1 (-1014, -329) with 2, 3, 4; 2 (-1208, 1143) with 1, 3, 4; 3 (1121, 1286)
// with 1, 2, 4; 4 (1228, -210) with 1, 2, 3. Then a cs (csCreate into +0x90, hierCsAddToCsList when made), its bytes
// +0xc/+0xd = 1, its first word = the hierarchy +0x294, added to interactives as kind 5 (Add(interactives, 5, this,
// cs + 0x10)) with the id in bits 7..17 of the node's first word, registerFodderLock(game, cs + 0x10), +8 (state) =
// 0, Regen(this) and the tail jump initHelicopterSound(this + 0x29c). s4 this, s3 the attract point, s5..s0 the
// constants 1, 2, 4, 3.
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
    const RegVar newCs{call, v0}; // v0, role 6
    const RegVar addedNode{call, v0}; // v0, role 9
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar thisHeli{call, s4}; // s4, role 1
    const RegVar pointCursor{call, s3}; // s3
    uint32_t attractPoint = pointCursor; // what s3 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t envHeli = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &pointX = f[12]; // f12
    uint32_t &pointY = f[13]; // f13
    uint32_t &pointZ = f[14]; // f14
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
            pointX = 0x42c80000u;
            const uint64_t envHeliArg = heliArg.full();
            const uint32_t vector = static_cast<uint32_t>(envHeliArg) + 0xa0;
            pointY = 0x43e28000u; // 453.0f
            pointZ = sdata->HELI_HEIGHT;
            self = 4u;
            const uint64_t envHeliArg2 = envHeliArg;
            envHeli = static_cast<uint32_t>(envHeliArg2);
            call.leave(at, 0x42c80000);
            call.leave(a0, vector);
            call.leave(s0, 3);
            call.leave(s1, 4);
            call.leave(s2, 2);
            pointCursor = vector;
            attractPoint = pointCursor;
            thisHeli.setFull(envHeliArg2);
            call.leave(s5, 1);
        }
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[3] = self;
    element<&EnvHeli::attractPoints>(attractPoint).neighbourCount = self;
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[0] = call.reg(s5);
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[1] = call.reg(s2);
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[2] = call.reg(s0);
    pointCursor = envHeli + 0xd0;
    attractPoint = pointCursor;
    pointX = 0xc47d8000u; // -1014.0f
    pointY = 0xc3a48000u; // -329.0f
    call.move(a0, s3);
    pointZ = sdata->HELI_HEIGHT;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    {
        element<&EnvHeli::attractPoints>(attractPoint).neighbours[2] = self;
        element<&EnvHeli::attractPoints>(attractPoint).neighbourCount = call.reg(s0);
        element<&EnvHeli::attractPoints>(attractPoint).neighbours[0] = call.reg(s2);
        element<&EnvHeli::attractPoints>(attractPoint).neighbours[1] = call.reg(s0);
        const uint32_t vector2 = envHeli + 0x100;
        pointX = 0xc4970000u;
        pointY = 0x448ee000u; // 1143.0f
        pointZ = sdata->HELI_HEIGHT;
        call.leave(at, 0xc4970000u);
        call.leave(a0, vector2);
        pointCursor = vector2;
        attractPoint = pointCursor;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[2] = self;
    element<&EnvHeli::attractPoints>(attractPoint).neighbourCount = call.reg(s0);
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[0] = call.reg(s5);
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[1] = call.reg(s0);
    pointCursor = envHeli + 0x130;
    attractPoint = pointCursor;
    pointX = 0x448c2000u; // 1121.0f
    pointY = 0x44a0c000u; // 1286.0f
    call.move(a0, s3);
    pointZ = sdata->HELI_HEIGHT;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    {
        element<&EnvHeli::attractPoints>(attractPoint).neighbours[2] = self;
        element<&EnvHeli::attractPoints>(attractPoint).neighbourCount = call.reg(s0);
        element<&EnvHeli::attractPoints>(attractPoint).neighbours[0] = call.reg(s5);
        element<&EnvHeli::attractPoints>(attractPoint).neighbours[1] = call.reg(s2);
        const uint32_t vector3 = envHeli + 0x160;
        pointX = 0x44998000u; // 1228.0f
        pointY = 0xc3520000u;
        pointZ = sdata->HELI_HEIGHT;
        call.leave(at, 0xc3520000u);
        call.leave(a0, vector3);
        pointCursor = vector3;
        attractPoint = pointCursor;
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[2] = call.reg(s0);
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[1] = call.reg(s2);
    element<&EnvHeli::attractPoints>(attractPoint).neighbourCount = call.reg(s0);
    element<&EnvHeli::attractPoints>(attractPoint).neighbours[0] = call.reg(s5);
    if (call.callGuest(8, kCsCreate, kAfterCsCreate)) return;
afterCsCreate:
    as<EnvHeli>(envHeli)->cs = newCs;
    if (newCs.full() != 0)
    {
        if (call.callGuest(8, kHierCsAddToCsList, kAfterHierCsAddToCsList, {argIn64(a0, newCs.full())})) return;
    }
afterHierCsAddToCsList:
    {
        const uint32_t hierCsPool = as<EnvHeli>(envHeli)->cs;
        // type: hierCsPool HierCsPool
        const uint64_t interactive = thisHeli.full();
        const uint32_t hier = as<EnvHeli>(envHeli)->hier;
        as<HierCsPool>(hierCsPool)->drawMe = call.reg(s5);
        as<HierCsPool>(hierCsPool)->epNode = hier;
        const uint32_t hierCsPool2 = as<EnvHeli>(envHeli)->cs;
        // type: hierCsPool2 HierCsPool
        as<HierCsPool>(hierCsPool2)->collideMe = call.reg(s5);
        const uint32_t cs = as<EnvHeli>(envHeli)->cs;
        const uint32_t interactives = sdata->interactives;
        const uint32_t csPlus16 = cs + 0x10;
        call.leave(v0, hierCsPool2);
        call.leave(v1, hier);
        if (call.callGuest(8, kAdd, kAfterAdd, {argIn(a0, interactives), argIn(a1, 5), argIn64(a2, interactive), argIn(a3, csPlus16)})) return;
    }
afterAdd:
    {
        const uint32_t hierCsPool3 = as<EnvHeli>(envHeli)->cs;
        // type: hierCsPool3 HierCsPool
        const uint64_t nodeId = addedNode.full() & 0x7ffull;
        const uint32_t hierhead2 = as<HierCsPool>(hierCsPool3)->epNode;
        // type: hierhead2 hierhead
        const uint32_t idBits = static_cast<uint32_t>(nodeId) << 7;
        const uint32_t game = sdata->game;
        const uint32_t nodeWord = as<hierhead>(hierhead2)->word;
        const uint64_t wordCleared = wide(nodeWord) & 0xfffffffffffc007full;
        const uint64_t taggedWord = wordCleared | wide(idBits);
        as<hierhead>(hierhead2)->word = static_cast<uint32_t>(taggedWord);
        const uint32_t cs2 = as<EnvHeli>(envHeli)->cs;
        const uint32_t cs2Plus16 = cs2 + 0x10;
        call.leave(v0, idBits);
        call.leave64(v1, taggedWord);
        if (call.callGuest(8, kRegisterFodderLock, kAfterRegisterFodderLock, {argIn(a0, game), argIn(a1, cs2Plus16), argIn(a2, hierhead2)})) return;
    }
afterRegisterFodderLock:
    as<EnvHeli>(envHeli)->state = 0;
    if (call.callGuest(8, kRegen, kAfterRegen, {argIn64(a0, thisHeli.full())})) return;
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
    uint32_t rad30;
    uint32_t rad302;
    uint32_t c0_005;
    uint32_t turnRate;
    uint32_t chasePitch;
    uint32_t chasePitch2;
    uint32_t chaseYaw;
    uint32_t yawDiff5;
    uint32_t yawDiff6;
    uint32_t yawDiff7;
    uint32_t quarterPi;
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
    uint32_t below601;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kUpdateRot = 0x129ce0, kUpdateTrans = 0x129e38, kGetNextAttractPt = 0x129ea0, kGetClosestAttractPt = 0x129f90, kGetHeading = 0x12a310, kGetClosestCar = 0x14bea0, kUpdateHelicopterSound = 0x178848, kCreateStaticWeapon = 0x1b7590, kBoundFAngle = 0x1bffc8, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfManhatDist2D = 0x1dbbf0, kMathfRotationFromPointToPoint = 0x1dbd58, kSmoothEasyInTC = 0x1ee778, kSmoothEasyInAngleTC = 0x1ee828, kAfterGetHeading = 0x129854, kAfterBoundFAngle1 = 0x129870, kAfterSmoothEasyInTC1 = 0x129890, kAfterSmoothEasyInAngleTC1 = 0x1298ac, kAfterUpdateRot1 = 0x1298c0, kAfterUpdateTrans1 = 0x1298c8, kAfterMathfManhatDist2D1 = 0x1298d8, kAfterGetNextAttractPt = 0x129900, kAfterSmoothEasyInTC2 = 0x12994c, kAfterSmoothEasyInTC3 = 0x12997c, kAfterSmoothEasyInTC4 = 0x1299c0, kAfterSmoothEasyInTC5 = 0x1299f4, kAfterSmoothEasyInTC6 = 0x129a1c, kAfterGetClosestCar = 0x129a40, kAfterGetClosestAttractPt = 0x129a6c, kAfterUpdateTrans2 = 0x129a7c, kAfterMathfRotationFromPointToPoint = 0x129a94, kAfterBoundFAngle2 = 0x129adc, kAfterSmoothEasyInTC7 = 0x129afc, kAfterSmoothEasyInAngleTC2 = 0x129b18, kAfterSmoothEasyInAngleTC3 = 0x129b34, kAfterUpdateRot2 = 0x129b48, kAfterMathfManhatDist2D2 = 0x129b58, kAfterMathfManhatDist2D3 = 0x129b78, kAfterMathfManhatDist2D4 = 0x129b9c, kAfterSmoothEasyInTC8 = 0x129be4, kAfterMulTransVec = 0x129c48, kAfterMathfAddVector = 0x129c5c, kAfterCreateStaticWeapon = 0x129c98, kAfterUpdateTrans3 = 0x129ca0, kAfterUpdateHelicopterSound = 0x129cb8
    };
    const RegVar closestCar{call, v0}; // v0, role 28
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar attackFrameCount{call, a0}; // a0, role 33
    const RegVar attractOffset{call, s0}; // s0, role 2
    const RegVar targetPoint{call, s0}; // s0, role 3
    const RegVar attractTable{call, s0}; // s0, role 4
    const RegVar muzzlePos{call, s0}; // s0, role 5
    const RegVar thisHeli{call, s1}; // s1, role 1
    uint32_t envHeliSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &chaseEaseRate = f[21]; // f21, role 2
    uint32_t &pointHeading = f[0]; // f0, role 1
    uint32_t &easedTurnRate = f[0]; // f0, role 5,29
    uint32_t &easedYaw = f[0]; // f0, role 6,30
    uint32_t &pointDistance = f[0]; // f0, role 9
    uint32_t &easedPitch = f[0]; // f0, role 14,15,17,18,31
    uint32_t &easedSpeed = f[0]; // f0, role 19,37
    uint32_t &carToPointDist = f[0]; // f0, role 33
    uint32_t &heliToPointDist = f[0]; // f0, role 34
    uint32_t &heliToCarDist = f[0]; // f0, role 35
    uint32_t &targetHeading = f[20]; // f20, role 1
    uint32_t &easeEpsilon = f[20]; // f20, role 3
    uint32_t &nearPointRadius = f[23]; // f23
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
        const uint64_t envHeli = heliArg.full();
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF23 = f[23];
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF22 = f[22];
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF21 = f[21];
        as<EnvHeliUpdateEnvHeliFrame>(call.sp())->savedF20 = f[20];
        state = as<EnvHeli>(static_cast<uint32_t>(envHeli))->state;
        call.leave(v0, 1);
        call.leave(v1, state);
        thisHeli.setFull(envHeli);
        envHeliSaved = thisHeli;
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
    attractOffset.setFull(bozo::mult(ctx->hi, ctx->lo, attractPoint, 0x30u));
    {
        f[21] = 0x38d1b717u; // 0.0001f
        const uint32_t from = cs5 + 0x10;
        const uint32_t pointOffset = attractOffset + 0xa0;
        const uint32_t attractPointAt = envHeliSaved + pointOffset;
        call.leave(a1, from);
        call.leave(a2, attractPointAt);
        targetPoint = attractPointAt;
    }
    if (call.callGuest(8, kGetHeading, kAfterGetHeading)) return;
afterGetHeading:
    {
        const uint32_t hierCsPool = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool HierCsPool
        targetHeading = pointHeading;
        const uint32_t angle = call.sp() + offsetof(EnvHeliUpdateEnvHeliFrame, yawDiff);
        {
            const uint32_t yaw = as<HierCsPool>(hierCsPool)->yaw;
            const uint32_t yawError = bozo::fsub(ctx, yaw, targetHeading);
            as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = yawError;
            f[0] = yawError;
        }
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle1, {argIn(a0, angle)})) return;
    }
afterBoundFAngle1:
    yawDiff2 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[15] = f[21];
    f[12] = as<EnvHeli>(envHeliSaved)->turnRate;
    yawDiff3 = yawDiff2 & 0x7FFFFFFFu;
    f[0] = yawDiff3;
    f[13] = 0x3ca3d70au; // 0.02f
    f[14] = 0x3b449ba6u; // 0.003f
    as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = yawDiff3;
    if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC1)) return;
afterSmoothEasyInTC1:
    cs6 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs6);
    // type: v0 HierCsPool
    f[14] = easedTurnRate;
    as<EnvHeli>(envHeliSaved)->turnRate = easedTurnRate;
    f[13] = targetHeading;
    f[15] = f[21];
    f[12] = as<HierCsPool>(cs6)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAfterSmoothEasyInAngleTC1)) return;
afterSmoothEasyInAngleTC1:
    {
        const uint32_t hierCsPool2 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool2 HierCsPool
        f[12] = targetHeading;
        const uint64_t envHeli2 = thisHeli.full();
        as<HierCsPool>(hierCsPool2)->yaw = easedYaw;
        call.leave(v0, hierCsPool2);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot1, {argIn64(a0, envHeli2)})) return;
    }
afterUpdateRot1:
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans1, {argIn64(a0, thisHeli.full())})) return;
afterUpdateTrans1:
    {
        const uint32_t cs = as<EnvHeli>(envHeliSaved)->cs;
        const uint64_t attractPointArg = targetPoint.full();
        const uint32_t csPlus16 = cs + 0x10;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D1, {argIn(a0, csPlus16), argIn64(a1, attractPointArg)})) return;
    }
afterMathfManhatDist2D1:
    f[1] = pointDistance;
    call.leave(at, 0x42480000); // 50.0f
    f[0] = 0x42480000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], 0x42480000u));
    if (bozo::fcond(ctx))
    {
        if (call.callGuest(8, kGetNextAttractPt, kAfterGetNextAttractPt, {argIn64(a0, thisHeli.full())})) return;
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
        rad30 = 0x3f060a92u; // 0.523599f
        f[0] = rad30;
        bozo::fcompare(ctx, bozo::ps2f::lt(rad30, yawDiff4));
        f[15] = f[21];
        if (bozo::fcond(ctx))
        {
            cs7 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs7);
            // type: v0 HierCsPool
            f[13] = 0xbdb2b8c3u; // -0.0872665f
            f[14] = 0x3a83126fu; // 0.001f
            f[12] = as<HierCsPool>(cs7)->pitch;
            if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC2)) return;
        afterSmoothEasyInTC2:
            cs8 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs8);
            // type: v0 HierCsPool
            f[15] = f[21];
            f[13] = 0x3efa4fa5u; // 0.488889f
            as<HierCsPool>(cs8)->pitch = easedPitch;
            f[14] = 0x3c23d70au; // 0.01f
            f[12] = as<EnvHeli>(envHeliSaved)->speed;
            goto easeSpeed;
        }
        cs9 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs9);
        // type: v0 HierCsPool
        f[13] = 0x3e32b8c3u; // 0.174533f
        f[14] = 0x3c75c28fu; // 0.015f
        f[12] = as<HierCsPool>(cs9)->pitch;
        if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC3)) return;
    afterSmoothEasyInTC3:
        cs10 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs10);
        // type: v0 HierCsPool
        f[15] = f[21];
        f[13] = 0x3efa4fa5u; // 0.488889f
        as<HierCsPool>(cs10)->pitch = easedPitch;
        f[14] = 0x3c23d70au; // 0.01f
        f[12] = as<EnvHeli>(envHeliSaved)->speed;
    }
    else
    {
        rad302 = 0x3f060a92u; // 0.523599f
        f[0] = rad302;
        bozo::fcompare(ctx, bozo::ps2f::lt(rad302, f[1]));
        f[15] = f[21];
        if (bozo::fcond(ctx))
        {
            cs11 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs11);
            // type: v0 HierCsPool
            f[13] = 0xbdb2b8c3u; // -0.0872665f
            f[14] = 0x3a83126fu; // 0.001f
            f[12] = as<HierCsPool>(cs11)->pitch;
            if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC4)) return;
        afterSmoothEasyInTC4:
            cs12 = as<EnvHeli>(envHeliSaved)->cs;
            call.leave(v0, cs12);
            // type: v0 HierCsPool
            f[15] = f[21];
            f[13] = 0x3e483fb7u; // 0.195556f
            as<HierCsPool>(cs12)->pitch = easedPitch;
            f[14] = 0x3c23d70au; // 0.01f
            f[12] = as<EnvHeli>(envHeliSaved)->speed;
            goto easeSpeed;
        }
        cs13 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs13);
        // type: v0 HierCsPool
        c0_005 = 0x3ba3d70au; // 0.005f
        f[20] = c0_005;
        f[12] = as<HierCsPool>(cs13)->pitch;
        f[13] = 0xbe9c61abu; // -0.305433f
        f[14] = c0_005;
        if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC5)) return;
    afterSmoothEasyInTC5:
        cs14 = as<EnvHeli>(envHeliSaved)->cs;
        call.leave(v0, cs14);
        {
             // type: v0 HierCsPool
            const uint32_t f14Value = f[20];
            const uint32_t mphToFrameSpeed = 0x3cc83fb7u; // 0.0244444f
            const uint32_t f15Value = f[21];
            as<HierCsPool>(cs14)->pitch = easedPitch;
            const uint32_t patrolSpeed = as<EnvHeli>(envHeliSaved)->patrolSpeed;
            const uint32_t speed = as<EnvHeli>(envHeliSaved)->speed;
            const uint32_t patrolTargetSpeed = bozo::fmul(ctx, patrolSpeed, mphToFrameSpeed);
            f[1] = mphToFrameSpeed;
            f[12] = speed;
            f[13] = patrolTargetSpeed;
            f[14] = f14Value;
            f[15] = f15Value;
        }
    }
easeSpeed:
     if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC6)) return;
afterSmoothEasyInTC6:
    as<EnvHeli>(envHeliSaved)->speed = easedSpeed;
    goto afterUpdateTrans3;
attack:
    {
        const uint32_t attackFrames = as<EnvHeli>(envHeliSaved)->attackFrames;
        const uint64_t gameWide = call.reg64(a1);
        const uint32_t carSearchAt = call.reg(a1) + 0x2140;
        const uint32_t attackFrames3 = attackFrames + 1;
        const uint32_t position = call.reg(a1) + 0x1d0;
        as<EnvHeli>(envHeliSaved)->attackFrames = attackFrames3;
        call.leave(v0, attackFrames3);
        if (call.callGuest(8, kGetClosestCar, kAfterGetClosestCar, {argIn(a0, carSearchAt), argIn(a1, position), argIn64(a2, gameWide)})) return;
    }
afterGetClosestCar:
    {
        targetCar4 = closestCar.full();
        const uint32_t attackFrames2 = as<EnvHeli>(envHeliSaved)->attackFrames;
        below601 = static_cast<int64_t>(wide(attackFrames2)) < 601;
        as<EnvHeli>(envHeliSaved)->targetCar = static_cast<uint32_t>(targetCar4);
        call.leave(v0, below601);
        call.leave64(a2, targetCar4);
    }
    if (wide(below601) != 0)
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
    turnRate = 0x38d1b717u; // 0.0001f
    f[0] = turnRate;
    call.move(a0, s1);
    as<EnvHeli>(envHeliSaved)->turnRate = turnRate;
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans2)) return;
afterUpdateTrans2:
    call.leave(a1, as<EnvHeli>(envHeliSaved)->cs);
    goto sound;
chase:
    if (call.callGuest(8, kMathfRotationFromPointToPoint, kAfterMathfRotationFromPointToPoint, {argIn(a2, call.reg(a2) + 0x1d0), argIn64(a0, call.reg64(sp)), argIn(a1, call.reg(a1) + 0x10)})) return;
afterMathfRotationFromPointToPoint:
    chasePitch = 0xbf060a92u; // -0.523599f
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
        const uint32_t attractPoints = envHeliSaved + 0xa0;
        {
            const uint32_t yaw2 = as<HierCsPool>(hierCsPool3)->yaw;
            const uint32_t c0_0001 = 0x38d1b717u; // 0.0001f
            const uint32_t chaseYawError = bozo::fsub(ctx, yaw2, chaseYaw);
            const uint32_t c0_01 = 0x3c23d70au; // 0.01f
            const uint32_t c0_02 = 0x3ca3d70au; // 0.02f
            const uint32_t c650 = 0x44228000u; // 650.0f
            as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = chaseYawError;
            f[0] = chaseYawError;
            easeEpsilon = c0_0001;
            chaseEaseRate = c0_01;
            f[22] = c0_02;
            nearPointRadius = c650;
        }
        call.leave(v0, hierCsPool3);
        call.leave(a0, angle2);
        attractTable = attractPoints;
    }
    if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle2)) return;
afterBoundFAngle2:
    yawDiff5 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[13] = f[22];
    f[12] = as<EnvHeli>(envHeliSaved)->turnRate;
    f[14] = chaseEaseRate;
    yawDiff6 = yawDiff5 & 0x7FFFFFFFu;
    f[0] = yawDiff6;
    f[15] = easeEpsilon;
    as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff = yawDiff6;
    if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC7)) return;
afterSmoothEasyInTC7:
    as<EnvHeli>(envHeliSaved)->turnRate = easedTurnRate;
    f[14] = easedTurnRate;
    cs15 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs15);
    // type: v0 HierCsPool
    f[15] = easeEpsilon;
    f[13] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chaseYaw;
    f[12] = as<HierCsPool>(cs15)->yaw;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAfterSmoothEasyInAngleTC2)) return;
afterSmoothEasyInAngleTC2:
    cs16 = as<EnvHeli>(envHeliSaved)->cs;
    call.leave(v0, cs16);
    // type: v0 HierCsPool
    f[14] = chaseEaseRate;
    f[15] = easeEpsilon;
    as<HierCsPool>(cs16)->yaw = easedYaw;
    f[12] = as<HierCsPool>(cs16)->pitch;
    f[13] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chasePitch;
    if (call.callGuest(8, kSmoothEasyInAngleTC, kAfterSmoothEasyInAngleTC3)) return;
afterSmoothEasyInAngleTC3:
    {
        const uint32_t hierCsPool4 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool4 HierCsPool
        const uint64_t envHeli3 = thisHeli.full();
        as<HierCsPool>(hierCsPool4)->pitch = easedPitch;
        f[12] = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->chaseYaw;
        call.leave(v0, hierCsPool4);
        if (call.callGuest(8, kUpdateRot, kAfterUpdateRot2, {argIn64(a0, envHeli3)})) return;
    }
afterUpdateRot2:
    {
        const uint32_t targetCar = as<EnvHeli>(envHeliSaved)->targetCar;
        const uint64_t from3 = attractTable.full();
        const uint32_t carPosition = targetCar + 0x1d0;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D2, {argIn64(a0, from3), argIn(a1, carPosition)})) return;
    }
afterMathfManhatDist2D2:
    bozo::fcompare(ctx, bozo::ps2f::lt(carToPointDist, nearPointRadius));
    if (bozo::fcond(ctx))
    {
        call.leave(a0, as<EnvHeli>(envHeliSaved)->cs);
    }
    else
    {
        {
            const uint32_t cs2 = as<EnvHeli>(envHeliSaved)->cs;
            const uint64_t from4 = attractTable.full();
            const uint32_t cs2Plus16 = cs2 + 0x10;
            if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D3, {argIn64(a0, from4), argIn(a1, cs2Plus16)})) return;
        }
    afterMathfManhatDist2D3:
        bozo::fcompare(ctx, bozo::ps2f::lt(heliToPointDist, nearPointRadius));
        if (!bozo::fcond(ctx))
        {
            f[12] = as<EnvHeli>(envHeliSaved)->speed;
            goto slowDown;
        }
        call.leave(a0, as<EnvHeli>(envHeliSaved)->cs);
    }
    {
        const uint32_t targetCar2 = as<EnvHeli>(envHeliSaved)->targetCar;
        const uint32_t from2 = call.reg(a0) + 0x10;
        const uint32_t carPosition2 = targetCar2 + 0x1d0;
        if (call.callGuest(8, kMathfManhatDist2D, kAfterMathfManhatDist2D4, {argIn(a0, from2), argIn(a1, carPosition2)})) return;
    }
afterMathfManhatDist2D4:
    call.leave(at, 0x43960000); // 300.0f
    f[1] = 0x43960000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(heliToCarDist, 0x43960000u));
    f[12] = as<EnvHeli>(envHeliSaved)->speed;
    if (!bozo::fcond(ctx))
    {
        {
            const uint32_t attackSpeed = as<EnvHeli>(envHeliSaved)->attackSpeed;
            const uint32_t f14Value2 = chaseEaseRate;
            const uint32_t mphToFrameSpeed2 = 0x3cc83fb7u; // 0.0244444f
            const uint32_t f15Value2 = easeEpsilon;
            const uint32_t attackTargetSpeed = bozo::fmul(ctx, attackSpeed, mphToFrameSpeed2);
            f[0] = attackSpeed;
            f[13] = attackTargetSpeed;
            f[14] = f14Value2;
            f[15] = f15Value2;
        }
        goto easeChaseSpeed;
    }
slowDown:
    f[14] = f[22];
    f[13] = 0xbe7a4fa5u; // -0.244444f
    f[15] = 0x3a83126fu; // 0.001f
easeChaseSpeed:
     if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC8)) return;
afterSmoothEasyInTC8:
    as<EnvHeli>(envHeliSaved)->speed = easedSpeed;
    yawDiff7 = as<EnvHeliUpdateEnvHeliFrame>(call.sp())->yawDiff;
    f[1] = yawDiff7;
    quarterPi = 0x3f490fdbu; // 0.785398f
    f[0] = quarterPi;
    bozo::fcompare(ctx, bozo::ps2f::lt(yawDiff7, quarterPi));
    call.leave(v0, 0x1e);
    if (bozo::fcond(ctx))
    {
        attackFrameCount = as<EnvHeli>(envHeliSaved)->attackFrames;
        if (0x1eull == 0)
        {
            ctx->pc = 0x129c08;
            bozo_break(rdram, ctx, rt, 0x7);
        }
        bozo::div(ctx->hi, ctx->lo, attackFrameCount, 0x1eu);
        hi = ctx->hi;
        call.leave64(v1, hi);
        call.leave(v0, 0x4e0000);
        if (hi == 0)
        {
            {
                const uint32_t cs3 = as<EnvHeli>(envHeliSaved)->cs;
                const uint64_t envHeliGunOffset = element<&GameConst::envHeliGunOffset>(0x4e0000u + 0x50d0);
                const uint64_t envHeliGunOffset2 = element<&GameConst::envHeliGunOffset>(0x4e50d0u + 0x8);
                const uint32_t muzzleAt = call.sp() + offsetof(EnvHeliUpdateEnvHeliFrame, muzzleXY);
                as<EnvHeliUpdateEnvHeliFrame>(call.sp())->muzzleXY = envHeliGunOffset;
                const uint32_t cs3Plus32 = cs3 + 0x20;
                as<EnvHeliUpdateEnvHeliFrame>(call.sp())->muzzleZW = envHeliGunOffset2;
                call.leave(v1, 0x4e50d0u);
                call.leave(a0, cs3Plus32);
                call.leave(a1, muzzleAt);
                call.leave(a2, muzzleAt);
                muzzlePos = muzzleAt;
            }
            if (call.callGuest(8, kMulTransVec, kAfterMulTransVec)) return;
        afterMulTransVec:
            {
                const uint32_t cs4 = as<EnvHeli>(envHeliSaved)->cs;
                const uint64_t muzzleOut = muzzlePos.full();
                const uint64_t rhs = muzzlePos.full();
                const uint32_t cs4Plus16 = cs4 + 0x10;
                if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, muzzleOut), argIn(a1, cs4Plus16), argIn64(a2, rhs)})) return;
            }
        afterMathfAddVector:
            {
                const uint32_t hierCsPool5 = as<EnvHeli>(envHeliSaved)->cs;
                // type: hierCsPool5 HierCsPool
                const uint32_t game = sdata->game;
                const uint32_t hierhead2 = as<HierCsPool>(hierCsPool5)->epNode;
                // type: hierhead2 hierhead
                const uint64_t pos = muzzlePos.full();
                const uint32_t weapons = game + 0x190c20u;
                const uint32_t targetCar3 = as<EnvHeli>(envHeliSaved)->targetCar;
                const uint32_t nodeWord = as<hierhead>(hierhead2)->word;
                const uint64_t rot = call.reg64(sp);
                const uint32_t nodeBits = nodeWord >> 7;
                const uint64_t flags = wide(nodeBits) & 0x7ffull;
                call.leave(v0, hierCsPool5);
                call.leave(v1, hierhead2);
                if (call.callGuest(8, kCreateStaticWeapon, kAfterCreateStaticWeapon, {argIn(a0, weapons), argIn(a1, 2), argIn(a2, 0), argIn(a3, targetCar3), argIn64(t0, pos), argIn64(t1, rot), argIn64(t2, flags)})) return;
            }
        }
    }
afterCreateStaticWeapon:
    if (call.callGuest(8, kUpdateTrans, kAfterUpdateTrans3, {argIn64(a0, thisHeli.full())})) return;
afterUpdateTrans3:
    call.leave(a1, as<EnvHeli>(envHeliSaved)->cs);
sound:
    if (call.callGuest(8, kUpdateHelicopterSound, kAfterUpdateHelicopterSound, {argIn(a0, envHeliSaved + 0x29c), argIn(a2, 0), argIn(a3, 0), argIn(a1, call.reg(a1) + 0x10)})) return;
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
    uint32_t rad10;
    uint32_t cminus0_174533;
    uint32_t rad15;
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
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar thisHeli{call, s0}; // s0, role 1
    const RegVar heliCs{call, v0}; // v0
    uint32_t envHeliSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedRoll = f[0]; // f0, role 9
    uint32_t &newHeading = f[12]; // f12, role 0
    uint32_t &turnAngle = f[1]; // f1
    uint32_t &targetRoll = f[13]; // f13
    uint32_t &rollRate = f[14]; // f14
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
        const uint64_t envHeli = heliArg.full();
        f[20] = newHeading;
        const uint32_t envHeliPlus64 = static_cast<uint32_t>(envHeli) + 0x40;
        const uint32_t hierCsPool = as<EnvHeli>(static_cast<uint32_t>(envHeli))->cs;
        // type: hierCsPool HierCsPool
        f[12] = as<HierCsPool>(hierCsPool)->yaw;
        heliCs = hierCsPool;
        call.leave(a0, envHeliPlus64);
        thisHeli.setFull(envHeli);
        envHeliSaved = thisHeli;
    }
    if (call.callGuest(8, kMathfRotMatrixH, kAfterMathfRotMatrixH)) return;
afterMathfRotMatrixH:
    {
        const uint32_t hierCsPool2 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool2 HierCsPool
        const uint64_t angle = call.reg64(sp);
        {
            const uint32_t yaw = as<HierCsPool>(hierCsPool2)->yaw;
            const uint32_t turnAmount = bozo::fsub(ctx, f[20], yaw);
            as<EnvHeliUpdateRotFrame>(call.sp())->turn = turnAmount;
            f[0] = yaw;
            f[20] = turnAmount;
        }
        heliCs = hierCsPool2;
        if (call.callGuest(8, kBoundFAngle, kAfterBoundFAngle, {argIn64(a0, angle)})) return;
    }
afterBoundFAngle:
    speed = as<EnvHeli>(envHeliSaved)->speed;
    c0_733333 = 0x3f3bbbbcu; // 0.733333f
    f[0] = c0_733333;
    bozo::fcompare(ctx, bozo::ps2f::lt(speed, c0_733333));
    turn = as<EnvHeliUpdateRotFrame>(call.sp())->turn;
    turnAngle = turn;
    if (bozo::fcond(ctx))
    {
        targetRoll = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(0u, turn));
        if (bozo::fcond(ctx))
        {
            rad10 = 0x3e32b8c3u; // 0.174533f
            f[0] = rad10;
            bozo::fcompare(ctx, bozo::ps2f::lt(rad10, turn));
            heliCs = as<EnvHeli>(envHeliSaved)->cs;
            // type: v0 HierCsPool
            if (!bozo::fcond(ctx))
                goto level;
            targetRoll = 0x3f060a92u; // 0.523599f
            rollRate = 0x3c23d70au; // 0.01f
            f[12] = as<HierCsPool>(heliCs)->roll;
            goto ease;
        }
        cminus0_174533 = 0xbe32b8c3u; // -0.174533f
        f[0] = cminus0_174533;
        bozo::fcompare(ctx, bozo::ps2f::lt(turnAngle, cminus0_174533));
        heliCs = as<EnvHeli>(envHeliSaved)->cs;
        // type: v0 HierCsPool
        if (!bozo::fcond(ctx))
            goto level;
        targetRoll = 0xbf060a92u; // -0.523599f
        rollRate = 0x3c23d70au; // 0.01f
        f[12] = as<HierCsPool>(heliCs)->roll;
        goto ease;
    }
    targetRoll = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, turnAngle));
    if (bozo::fcond(ctx))
    {
        rad15 = 0x3e860a92u; // 0.261799f
        f[0] = rad15;
        bozo::fcompare(ctx, bozo::ps2f::lt(rad15, turnAngle));
        heliCs = as<EnvHeli>(envHeliSaved)->cs;
        // type: v0 HierCsPool
        if (!bozo::fcond(ctx))
            goto level;
        targetRoll = 0x3f490fdbu; // 0.785398f
        rollRate = 0x3cf5c28fu; // 0.03f
        f[12] = as<HierCsPool>(heliCs)->roll;
        goto ease;
    }
    cminus0_261799 = 0xbe860a92u; // -0.261799f
    f[0] = cminus0_261799;
    bozo::fcompare(ctx, bozo::ps2f::lt(turnAngle, cminus0_261799));
    cs = as<EnvHeli>(envHeliSaved)->cs;
    heliCs = cs;
    // type: v0 HierCsPool
    if (bozo::fcond(ctx))
    {
        targetRoll = 0xbf490fdbu; // -0.785398f
        rollRate = 0x3cf5c28fu; // 0.03f
        f[12] = as<HierCsPool>(cs)->roll;
        goto ease;
    }
level:
    rollRate = 0x3c23d70au; // 0.01f
    // type: v0 HierCsPool
    f[12] = as<HierCsPool>(heliCs)->roll;
ease:
    f[15] = 0x38d1b717u; // 0.0001f
     if (call.callGuest(8, kSmoothEasyInTC, kAfterSmoothEasyInTC)) return;
afterSmoothEasyInTC:
    {
        const uint32_t hierCsPool3 = as<EnvHeli>(envHeliSaved)->cs;
        // type: hierCsPool3 HierCsPool
        as<HierCsPool>(hierCsPool3)->roll = easedRoll;
        const uint32_t rotationAt = hierCsPool3 + offsetof(HierCsPool, rotation);
        const uint32_t matrixRow0At = hierCsPool3 + offsetof(HierCsPool, matrixRow0);
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
    }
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
    uint32_t neighboursAt;
    uint64_t randomPick;
    uint32_t attractPoint;
    uint32_t neighbourCount;
    uint32_t neighbours;
    uint32_t prevAttractPoint;
    uint32_t pickInRange;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kRegen = 0x12a228, kMathfRand = 0x1dc248, kAfterMathfRand = 0x129f30
    };
    const RegVar pointOffsetBytes{call, v0}; // v0, role 2
    const RegVar randomResult{call, v0}; // v0, role 9
    const RegVar heliArg{call, a0}; // a0, role 0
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
            const uint64_t envHeli = heliArg.full();
            attractPoint = as<EnvHeli>(static_cast<uint32_t>(envHeli))->attractPoint;
            const uint32_t currentPoint = attractPoint;
            const uint64_t envHeliArg = envHeli;
            self = static_cast<uint32_t>(envHeliArg);
            call.leave(v0, 0x30);
            call.leave(a0, currentPoint);
            call.leave64(s0, envHeliArg);
        }
    }
    pointOffsetBytes.setFull(bozo::mult(ctx->hi, ctx->lo, attractPoint, 0x30u));
    {
        {
            const uint32_t pointOffset = pointOffsetBytes + 0xa0;
            const uint32_t envHeliAttractPoint = self + pointOffset;
            // type: envHeliAttractPoint EnvHeliAttractPoint
            neighbourCount = as<EnvHeliAttractPoint>(envHeliAttractPoint)->neighbourCount;
            const uint32_t countArg = neighbourCount;
            envHeliAttractPointSaved = envHeliAttractPoint;
            call.leave(v0, 1);
            call.leave(a1, countArg);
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
    if (call.callGuest(8, kMathfRand, kAfterMathfRand, {argIn(a0, 0)})) return;
afterMathfRand:
    // type: s1 EnvHeliAttractPoint
    {
        randomPick = randomResult.full();
        neighboursAt = envHeliAttractPointSaved + 0x14;
        const uint32_t pickOffset = static_cast<uint32_t>(randomPick) << 2;
        prevAttractPoint = as<EnvHeli>(self)->prevAttractPoint;
        const uint32_t neighbourAt = neighboursAt + pickOffset;
        neighbours = element<&EnvHeliAttractPoint::neighbours>(neighbourAt);
        call.leave(v0, prevAttractPoint);
        call.leave(v1, neighbourAt);
        call.leave(a0, neighbours);
        call.leave64(a1, randomPick);
        call.leave(a2, pickOffset);
        call.leave(a3, neighboursAt);
    }
    if (wide(neighbours) != wide(prevAttractPoint))
    {
        call.leave(v0, as<EnvHeli>(self)->attractPoint);
    }
    else
    {
        {
            const uint32_t neighbourCount2 = as<EnvHeliAttractPoint>(envHeliAttractPointSaved)->neighbourCount;
            const uint32_t nextPick = static_cast<uint32_t>(randomPick) + 1;
            pickInRange = static_cast<int64_t>(wide(nextPick)) < static_cast<int64_t>(wide(neighbourCount2));
            call.leave(v0, pickInRange);
            call.leave(a1, nextPick);
        }
        if (wide(pickInRange) == 0)
            call.leave64(a1, 0);
        call.leave(a2, call.reg(a1) << 2);
        call.leave(v0, as<EnvHeli>(self)->attractPoint);
    }
    {
        const uint32_t neighbourAt2 = neighboursAt + call.reg(a2);
        as<EnvHeli>(self)->prevAttractPoint = call.reg(v0);
        const uint32_t neighbours2 = element<&EnvHeliAttractPoint::neighbours>(neighbourAt2);
        as<EnvHeli>(self)->attractPoint = neighbours2;
        call.leave(v1, neighbours2);
        call.leave(a0, neighbourAt2);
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
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar damageArg{call, a2}; // a2, role 0
    const RegVar thisHeli{call, s1}; // s1, role 1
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
        const uint64_t envHeli = heliArg.full();
        const uint32_t hitPoints = as<EnvHeli>(static_cast<uint32_t>(envHeli))->hitPoints;
        hitPoints2 = hitPoints - damageArg;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->hitPoints = hitPoints2;
        call.leave(v0, hitPoints2);
        thisHeli.setFull(envHeli);
        envHeliSaved = thisHeli;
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
            const uint32_t csPlus32 = cs + 0x20;
            as<EnvHeli>(envHeliSaved)->deathFrame = 0;
            f[12] = 0x3f800000u;
            const uint32_t csPlus16 = cs + 0x10;
            f[13] = 0;
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kParticleCreateFx, kAfterParticleCreateFx, {argIn(a0, csPlus16), argIn(a1, csPlus32), argIn(a3, 0), argIn(t0, 0), argIn(t1, 0)})) return;
        }
    afterParticleCreateFx:
        {
            const uint32_t cs2 = as<EnvHeli>(envHeliSaved)->cs;
            const uint32_t cs2Plus16 = cs2 + 0x10;
            call.leave(a0, 0);
            call.leave(a1, 0x14);
            call.leave(s0, cs2Plus16);
        }
        if (call.callGuest(8, kMathfRand, kAfterMathfRand)) return;
    afterMathfRand:
        if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound, {argIn64(a0, call.reg64(s0)), argIn(a2, call.reg(v0) + 3), argIn(a1, 0), argIn(a3, 0xfa), argIn(t0, 0x578)})) return;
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
    uint32_t below120;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kBlowDebris = 0x10de38, kRegen = 0x12a228, kTerminateHelicopterSound = 0x178840, kPlayDestructibleSound = 0x185f90, kMulTransVec = 0x1da298, kMathfAddVector = 0x1daef0, kMathfRotMatrixRPH = 0x1db230, kSmoothEasyIn = 0x1ee1c8, kAfterMathfRotMatrixRPH = 0x12a14c, kAfterSmoothEasyIn = 0x12a168, kAfterMulTransVec = 0x12a180, kAfterMathfAddVector = 0x12a194, kAfterBlowDebris = 0x12a1dc, kAfterTerminateHelicopterSound = 0x12a1ec, kAfterPlayDestructibleSound = 0x12a208, kAfterRegen = 0x12a210
    };
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar thisHeli{call, s0}; // s0, role 1
    uint32_t envHeliSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSpeed = f[0]; // f0, role 3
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
        const uint64_t envHeli = heliArg.full();
        as<EnvHeliUpdateDeathFrame>(call.sp())->savedF20 = f[20];
        const uint32_t deathFrame = as<EnvHeli>(static_cast<uint32_t>(envHeli))->deathFrame;
        const uint32_t deathFrame2 = deathFrame + 1;
        below120 = static_cast<int64_t>(wide(deathFrame2)) < 120;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->deathFrame = deathFrame2;
        call.leave(v0, below120);
        call.leave(v1, deathFrame2);
        thisHeli.setFull(envHeli);
        envHeliSaved = thisHeli;
    }
    if (wide(below120) != 0)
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
                const uint32_t c0_0523599 = 0x3d567750u; // 0.0523599f
                const uint32_t fallenZ = bozo::fsub(ctx, positionZ, 0x3e800000u);
                const uint32_t spunYaw = bozo::fadd(ctx, yaw, c0_0523599);
                as<HierCsPool>(hierCsPool)->positionZ = fallenZ;
                as<HierCsPool>(hierCsPool)->yaw = spunYaw;
                f[0] = spunYaw;
                f[1] = fallenZ;
                f[2] = c0_0523599;
            }
            call.leave(at, 0x3e800000);
            call.leave(v0, hierCsPool);
            if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH, {argIn(a0, matrixRow0At), argIn(a1, rotationAt)})) return;
        }
    afterMathfRotMatrixRPH:
        as<EnvHeli>(envHeliSaved)->velocityX = 0;
        f[12] = as<EnvHeli>(envHeliSaved)->speed;
        velocityX = as<EnvHeli>(envHeliSaved)->velocityX;
        f[20] = velocityX;
        f[14] = 0x3d75c28fu; // 0.06f
        f[15] = 0x38d1b717u; // 0.0001f
        f[13] = velocityX;
        if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
    afterSmoothEasyIn:
        as<EnvHeli>(envHeliSaved)->velocityZ = f[20];
        call.leave(a0, envHeliSaved + 0x40);
        as<EnvHeli>(envHeliSaved)->speed = easedSpeed;
        if (call.callGuest(8, kMulTransVec, kAfterMulTransVec, {argIn(a1, envHeliSaved + 0x30), argIn64(a2, call.reg64(sp))})) return;
    afterMulTransVec:
        {
            const uint32_t cs = as<EnvHeli>(envHeliSaved)->cs;
            const uint64_t rhs = call.reg64(sp);
            const uint32_t csPlus16 = cs + 0x10;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn(a0, csPlus16), argIn(a1, csPlus16), argIn64(a2, rhs)})) return;
        }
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
                const uint32_t rotation2 = cs2 + 0x60;
                const uint32_t debrisNode = std::bit_cast<uint32_t>(as<EnvHeli>(envHeliSaved)->debrisNode);
                f[12] = 0;
                f[13] = 0x3e800000u;
                f[14] = 0x3c23d70au; // 0.01f
                f[15] = 0x3ca3d70au; // 0.02f
                const uint32_t cs2Plus16 = cs2 + 0x10;
                call.leave(at, 0x3e800000);
                if (call.callGuest(8, kBlowDebris, kAfterBlowDebris, {argIn(a0, game), argIn(a1, debrisNode), argIn(a2, cs2Plus16), argIn(a3, rotation2), argIn(t0, 0), argIn(t1, 0x168)})) return;
            }
        afterBlowDebris:
            {
                const uint32_t hierCsPool2 = as<EnvHeli>(envHeliSaved)->cs;
                // type: hierCsPool2 HierCsPool
                const uint32_t heliSound = envHeliSaved + 0x29c;
                as<HierCsPool>(hierCsPool2)->drawMe = 0;
                call.leave(v0, hierCsPool2);
                if (call.callGuest(8, kTerminateHelicopterSound, kAfterTerminateHelicopterSound, {argIn(a0, heliSound)})) return;
            }
        afterTerminateHelicopterSound:
            {
                const uint32_t cs3 = as<EnvHeli>(envHeliSaved)->cs;
                const uint32_t where = cs3 + 0x10;
                if (call.callGuest(8, kPlayDestructibleSound, kAfterPlayDestructibleSound, {argIn(a0, where), argIn(a1, 0), argIn(a2, 0x41), argIn(a3, 0xfa), argIn(t0, 0x578)})) return;
            }
        afterPlayDestructibleSound:
            if (call.callGuest(8, kRegen, kAfterRegen, {argIn64(a0, thisHeli.full())})) return;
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
    const RegVar heliArg{call, a0}; // a0, role 0
    const RegVar thisHeli{call, s0}; // s0
    uint32_t self = thisHeli; // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &vecX = f[12]; // f12
    uint32_t &vecY = f[13]; // f13
    uint32_t &vecZ = f[14]; // f14
    uint32_t &zeroFloat = f[20]; // f20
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
        const uint64_t envHeli = heliArg.full();
        const uint32_t source = static_cast<uint32_t>(envHeli) + 0x160;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->alive = 1u;
        const uint32_t cs = as<EnvHeli>(static_cast<uint32_t>(envHeli))->cs;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->dying = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->deathFrame = 0;
        const uint32_t csPlus16 = cs + 0x10;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->attackFrames = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->state = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->attractPoint = 0;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->hitPoints = 3u;
        as<EnvHeli>(static_cast<uint32_t>(envHeli))->prevAttractPoint = 0xffffffffu;
        call.leave(v0, 0xffffffffu);
        call.leave(v1, 3);
        call.leave(a0, csPlus16);
        call.leave(a1, source);
        thisHeli.setFull(envHeli);
        self = thisHeli;
        call.leave(s1, 1);
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector)) return;
afterMathfCopyVector:
    {
        zeroFloat = 0;
        const uint32_t hierCsPool = as<EnvHeli>(self)->cs;
        // type: hierCsPool HierCsPool
        const uint32_t vector = self + 0x30;
        f[0] = 0x43960000u;
        vecX = 0u;
        vecY = 0u;
        vecZ = 0u;
        as<HierCsPool>(hierCsPool)->positionZ = 0x43960000u;
        call.leave(at, 0x43960000);
        call.leave(v0, hierCsPool);
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1, {argIn(a0, vector)})) return;
    }
afterMathfSetFVector1:
    {
        const uint32_t cs2 = as<EnvHeli>(self)->cs;
        vecX = zeroFloat;
        vecY = zeroFloat;
        vecZ = zeroFloat;
        const uint32_t vector2 = cs2 + 0x60;
        if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2, {argIn(a0, vector2)})) return;
    }
afterMathfSetFVector2:
    vecX = zeroFloat;
    call.leave(a0, self + 0x20);
    vecY = vecX;
    vecZ = vecX;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    {
        const uint32_t cs3 = as<EnvHeli>(self)->cs;
        const uint32_t angles3 = cs3 + 0x60;
        const uint32_t angles = cs3 + 0x20;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH1, {argIn(a0, angles), argIn(a1, angles3)})) return;
    }
afterMathfRotMatrixRPH1:
    {
        const uint32_t cs4 = as<EnvHeli>(self)->cs;
        const uint32_t angles2 = self + 0x40;
        const uint32_t angles4 = cs4 + 0x60;
        if (call.callGuest(8, kMathfRotMatrixRPH, kAfterMathfRotMatrixRPH2, {argIn(a0, angles2), argIn(a1, angles4)})) return;
    }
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
        thisHeli.setFull(savedS0);
        self = thisHeli;
        call.leave64(s1, savedS1);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x12a228, 0x12a27cu, 0x12a2a4u, 0x12a2bcu, 0x12a2d0u, 0x12a2e0u, 0x12a2f0u);
