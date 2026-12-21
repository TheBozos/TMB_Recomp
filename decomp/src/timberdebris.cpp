// TMB decompilation: timberdebris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::element;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/hierswitch.h"
#include "records/hierhead.h"
#include "frames/timberdebris.h"
#include "records/HierCsPool.h"
#include "records/TimberDebrisPool.h"
#include "records/TimberDebris.h"
#include "records/TakeHitDat.h"
#include "records/Destructible.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::hierswitch;
using tmb::decomp::fieldAt;
using tmb::decomp::records::hierhead;
using namespace tmb::decomp::frames;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::TimberDebrisPool;
using tmb::decomp::records::TimberDebris;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::Destructible;

// _hierhead *skipInstanceProxy(_hierhead *node)
TMB_ROUTINE(0x189788, "skipInstanceProxy__FP9_hierhead", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t nodeWord = std::bit_cast<int32_t>(as<hierhead>(call.arg(0))->word);
    if (static_cast<int32_t>((nodeWord & 0xfffc0000u)) != 1747451904)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, (nodeWord & 0xfffc0000u)); // v1
        call.leave(4, 0x68280000u); // a0
        call.leave64(5, arg64_0); // a1
    }
    else
    {
        const int32_t proxyTarget = call.read<int32_t>(call.arg(0) + 0x20u);
        call.ret(proxyTarget);

        // The registers the original leaves.
        call.leave(3, (nodeWord & 0xfffc0000u)); // v1
        call.leave(4, 0x68280000u); // a0
        call.leave64(5, arg64_0); // a1
    }
}

// void TimberDebrisPool::InitBefore(void): the pool's 10 debris records (0x110 bytes each) get +0x0 and +0x8 cleared.
// a0 walks the records, v0 counts down from 10.
TMB_ROUTINE(0x189580, "InitBefore__16TimberDebrisPool", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4
    };
    constexpr uint32_t kNext = 0x189588, kDebrisSize = 0x110;
    const RegVar recordsLeft{call, v0}; // v0, role 1,2
    if (call.from == 0)
        recordsLeft = 10;
    else if (call.from != kNext)
        return;
    for (;;)
    {
        const uint32_t debris = call.reg(a0);
        // type: debris TimberDebris
        as<TimberDebris>(debris)->state = 0;
        recordsLeft = recordsLeft - 1;
        as<TimberDebris>(debris)->cs = 0;
        call.leave(a0, debris + kDebrisSize);
        if (recordsLeft.full() == 0)
            break;
        if (call.checkpoint(32, kNext))
            return;
    }
}
TMB_RESUMES(0x189580, 0x189588u);

// void TimberDebrisPool::InitAfter(void): each of the 10 records gets a new cs (csCreate) at +0x8, added to the cs
// list (hierCsAddToCsList). s0 walks the records, s1 counts down from 10.
TMB_ROUTINE(0x1895b0, "InitAfter__16TimberDebrisPool", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kNext = 0x1895c8, kCreated = 0x1895d0, kAdded = 0x1895dc
    };
    constexpr uint32_t kDebrisSize = 0x110;
    const RegVar newCs{call, v0}; // v0, role 1
    const RegVar nextDebris{call, s0}; // s0, role 2
    const RegVar piecesLeft{call, s1}; // s1, role 1,2
    uint32_t timberDebris = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t selfArg = call.reg64(a0);
            timberDebris = static_cast<uint32_t>(selfArg);
            call.leave64(s0, selfArg);
            piecesLeft = 10;
        }
    }
    else if (from != kNext && from != kCreated && from != kAdded)
        return;
    for (;;)
    {
        if (from == 0 || from == kNext)
        {
            piecesLeft = piecesLeft - 1;
            if (call.callGuest(8, kCsCreate, kCreated))
                return;
            from = kCreated;
        }
        if (from == kCreated)
        {
            // type: s0 TimberDebris
            as<TimberDebris>(timberDebris)->cs = newCs;
            if (call.callGuest(8, kAddToCsList, kAdded, {argIn64(a0, newCs.full())}))
                return;
        }
        const bool more = piecesLeft.full() != 0;
        nextDebris = timberDebris + kDebrisSize;
        timberDebris = nextDebris;
        if (!more)
            break;
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1895b0, 0x1895c8u, 0x1895d0u, 0x1895dcu);
TMB_WAITS(0x1895b0);

// void TimberDebrisPool::Update(void): TimberDebris::Update on each of the 10 records whose +0x0 is set. s0 walks
// the records, s1 counts down from 10; v0 holds the next record's +0x0.
TMB_ROUTINE(0x1895f8, "Update__16TimberDebrisPool", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kDebrisUpdate = 0x189948, kNext = 0x189618, kUpdated = 0x189630
    };
    constexpr uint32_t kDebrisSize = 0x110;
    const RegVar piecesLeft{call, s1}; // s1, role 1,2
    const RegVar recordCursor{call, s0}; // s0
    uint32_t debrisRecord = recordCursor; // what s0 holds (a resume re-enters here)
    uint32_t from = call.from;
    if (from == 0)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t timberDebrisPool = call.reg64(a0);
            const uint32_t timberDebris0Active = fieldAt<&TheGame::timberDebris0Active>(static_cast<uint32_t>(timberDebrisPool));
            call.leave(v0, timberDebris0Active);
            recordCursor.setFull(timberDebrisPool);
            debrisRecord = recordCursor;
            piecesLeft = 10;
        }
    }
    else if (from != kNext && from != kUpdated)
        return;
    for (;;)
    {
        if (from != kUpdated)
        {
            call.move(a0, s0);
            piecesLeft = piecesLeft - 1;
            const bool active = call.reg64(v0) != 0;
            recordCursor = debrisRecord + kDebrisSize;
            debrisRecord = recordCursor;
            if (active && call.callGuest(8, kDebrisUpdate, kUpdated))
                return;
        }
        if (piecesLeft.full() == 0)
            break;
        call.leave(v0, call.read<uint32_t>(debrisRecord));
        if (call.checkpoint(32, kNext))
            return;
        from = 0;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1895f8, 0x189618u, 0x189630u);
TMB_WAITS(0x1895f8);

// void TimberDebris::Deactivate(void): +0x0 cleared; its cs (+0x8) gets byte +0xc and word +0x0 cleared and its
// angles (+0x60) from its matrix (+0x20) by mathfRPHFromMatrix; then a tail jump to TheGame::BlowDebris(game,
// skipInstanceProxy(+0x4's +0x10), &cs + 0x10, &cs + 0x60, f12 = f13 = the float at 0x4f9408, t0 = 0, f14 = f15 = the
// float at 0x4f940c, t1 = 360).
TMB_ROUTINE(0x189c08, "Deactivate__12TimberDebris", calls, none)
{
    uint32_t blowSize;
    uint32_t blowSpeed;
    uint32_t cs2;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kRPHFromMatrix = 0x1dbc60, kSkipInstanceProxy = 0x189788, kBlowDebris = 0x10de38,
        kAngled = 0x189c38, kSkipped = 0x189c44
    };
    constexpr uint32_t kBlowSize = 0x3c23d70a /* 0.01f */, kBlowSpeed = 0x3ca3d70a /* 0.02f */;
    const RegVar thisDebris{call, s0}; // s0, role 1
    uint32_t timberDebris = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        thisDebris.setFull(call.reg64(a0));
        timberDebris = thisDebris;
        const uint32_t self = timberDebris;
        as<TimberDebris>(self)->state = 0;
        cs2 = as<TimberDebris>(self)->cs;
        call.leave(v0, cs2);
        // type: v0 HierCsPool
        as<HierCsPool>(cs2)->drawMe = 0;
        const uint32_t cs = as<TimberDebris>(self)->cs;
        // type: cs HierCsPool
        call.leave(a1, cs + 0x60);
        as<HierCsPool>(cs)->epNode = 0;
        if (call.callGuest(8, kRPHFromMatrix, kAngled, {argIn(a0, cs + 0x20)}))
            return;
    }
        [[fallthrough]];
    case kAngled:
        {
            const uint32_t hierswitch2 = as<TimberDebris>(timberDebris)->hier;
            // type: hierswitch2 hierswitch
            const uint32_t children = as<hierswitch>(hierswitch2)->children[1];
            call.leave(v0, hierswitch2);
            call.leave(a0, children);
        }
        if (call.callGuest(8, kSkipInstanceProxy, kSkipped))
            return;
        [[fallthrough]];
    case kSkipped:
    {
        const uint32_t cs = as<TimberDebris>(timberDebris)->cs;
        call.move(a1, v0);
        blowSize = kBlowSize;
        f[12] = blowSize;
        call.leave(t0, 0);
        blowSpeed = kBlowSpeed;
        f[14] = blowSpeed;
        call.leave(a3, cs + 0x60);
        call.leave(a0, sdata->game);
        call.leave(a2, cs + 0x10);
        f[13] = blowSize;
        f[15] = blowSpeed;
        call.leave(t1, 0x168);
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kBlowDebris);
        return;
    }
    default:
        return;
    }
}
TMB_RESUMES(0x189c08, 0x189c38u, 0x189c44u);
TMB_WAITS(0x189c08);

// float TimberDebris::TestHAT(_fvector *pos, _fvector *normal): by the type of the debris's hierarchy (+0x4's first
// word, bits 7..17): type 0, the normal set to (0, 0, 1) (mathfSetFVector) and the terrain's quick height at pos
// (terrainGetQuickHAT); type 1, hdHatTest(pos, normal, 0); any other type 0. s0 keeps pos.
TMB_ROUTINE(0x1898c0, "TestHAT__12TimberDebrisP8_fvectorT1", calls, none)
{
    uint32_t hierTypeBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kSetFVector = 0x1dc008, kQuickHAT = 0x1f02b8, kHatTest = 0x1cec90,
        kNormalSet = 0x189918, kTerrainAsked = 0x189920, kHatTested = 0x189934
    };
    constexpr uint32_t kOne = 0x3f800000;
    const RegVar testPos{call, s0}; // s0, role 1
    uint32_t *f = call.ctx->fu;
    const auto finish = [&] { call.close64(0x20, {{ra, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t pos = call.reg64(a1);
            const uint32_t hierhead2 = as<TimberDebris>(call.arg(0))->hier;
            // type: hierhead2 hierhead
            hierTypeBits = as<hierhead>(hierhead2)->word >> 7;
            call.leave(v0, hierTypeBits);
            testPos.setFull(pos);
        }
        const uint32_t type = hierTypeBits & 0x7ff;
        call.leave(v1, type);
        call.move(a1, a2);
        if (type == 0)
        {
            f[12] = 0;
            call.move(a0, a1);
            call.leave(at, kOne);
            f[14] = kOne;
            f[13] = 0u;
            if (call.callGuest(8, kSetFVector, kNormalSet))
                return;
            break;
        }
        call.leave(v0, 1);
        if (type == 1)
        {
            if (call.callGuest(8, kHatTest, kHatTested, {argIn64(a0, testPos.full()), argIn(a2, 0)}))
                return;
            return finish();
        }
        f[0] = 0;
        return finish();
    }
    case kNormalSet:
        break;
    case kTerrainAsked:
    case kHatTested:
        return finish();
    default:
        return;
    }
    // kNormalSet
    if (call.callGuest(8, kQuickHAT, kTerrainAsked, {argIn64(a0, testPos.full())}))
        return;
    finish();
}
TMB_RESUMES(0x1898c0, 0x189918u, 0x189920u, 0x189934u);
TMB_WAITS(0x1898c0);

// void TimberDebris::Init(Destructible *source): the debris takes the source's hierarchy (+0x10, its +0x14 through
// skipInstanceProxy, kept at +0x4; the source's type, its first word >> 18, at +0x100; the source's byte +0x8 set,
// the debris hierarchy's cleared), attaches it to its cs (+0x8: hierSetCsEpNode; byte +0xc set, +0xd cleared), places
// the cs at the source's position (+0x20, mathfCopyVector) and angles (+0x30, mathfRotMatrixRPH), and sets up its
// rigid body (+0x10: its +0x30 the cs; initCylindrical(10, 25, 2, 50); setCenterOfMass(0, 0, 6); reset); then a tail
// jump to TimberDebrisSound::initTimberDebrisSound(+0x104). s0 this, s1 source, s2 source's hierarchy, s3 the body,
// s4 = 1.
TMB_ROUTINE(0x1897b8, "Init__12TimberDebrisP12Destructible", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    enum : uint32_t
    {
        kSkipInstanceProxy = 0x189788, kSetCsEpNode = 0x1d4ed8, kCopyVector = 0x1daf88, kRotMatrixRPH = 0x1db230,
        kInitCylindrical = 0x1ed1b0, kSetCenterOfMass = 0x1ecfc8, kReset = 0x1ed320, kInitSound = 0x186168,
        kSkipped = 0x1897f0, kAttached = 0x18981c, kPlaced = 0x18983c, kTurned = 0x18984c, kShaped = 0x189878,
        kCentered = 0x189890, kReady = 0x189898
    };
    const RegVar sourceHier{call, v0}; // v0, role 1
    const RegVar debrisCs{call, v0}; // v0, role 4,7
    const RegVar csPool{call, v1}; // v1, role 4
    const RegVar debrisBody{call, s3}; // s3, role 1
    uint32_t body = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t timberDebris = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t destructible = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t hierswitch2Saved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    // type: s0 TimberDebris
    const auto cs = [&] { return as<TimberDebris>(timberDebris)->cs; };
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s4, 0x40}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x50}, {s2, 0x20}});
        {
            {
                const uint64_t destructible2 = call.reg64(a1);
                const uint64_t selfArg = call.reg64(a0);
                const uint32_t bodyAt = static_cast<uint32_t>(selfArg) + 0x10;
                const uint32_t hierswitch2 = as<Destructible>(static_cast<uint32_t>(destructible2))->node;
                // type: hierswitch2 hierswitch
                const uint32_t children = as<hierswitch>(hierswitch2)->children[2];
                const uint64_t debrisSaved = selfArg;
                timberDebris = static_cast<uint32_t>(debrisSaved);
                const uint64_t sourceSaved = destructible2;
                destructible = static_cast<uint32_t>(sourceSaved);
                hierswitch2Saved = hierswitch2;
                call.leave(a0, children);
                call.leave64(s0, debrisSaved);
                call.leave64(s1, sourceSaved);
                call.leave(s2, hierswitch2);
                debrisBody = bodyAt;
                body = debrisBody;
                call.leave(s4, 1);
            }
        }
        if (call.callGuest(8, kSkipInstanceProxy, kSkipped))
            return;
        [[fallthrough]];
    case kSkipped:
    {
        const uint32_t self = timberDebris;
        {
            // type: s2 hierswitch
            as<TimberDebris>(self)->hier = sourceHier;
            const uint32_t hierhead2 = as<Destructible>(destructible)->node;
            // type: hierhead2 hierhead
            const uint32_t sourceType = as<hierhead>(hierhead2)->word >> 18;
            as<TimberDebris>(self)->sourceType = sourceType;
            as<hierswitch>(hierswitch2Saved)->selected = static_cast<uint8_t>(call.reg(s4));
            const uint32_t hierswitch3 = as<TimberDebris>(self)->hier;
            // type: hierswitch3 hierswitch
            as<hierswitch>(hierswitch3)->selected = 0;
            call.leave(v0, hierswitch3);
            call.leave(v1, hierhead2);
        }
        call.leave(a0, cs());
        call.leave(a1, as<TimberDebris>(self)->hier);
        if (call.callGuest(8, kSetCsEpNode, kAttached))
            return;
    }
        [[fallthrough]];
    case kAttached:
        csPool = cs();
        call.leave(a1, destructible + 0x20);
        // type: v1 HierCsPool
        as<HierCsPool>(csPool)->drawMe = static_cast<uint8_t>(call.reg(s4));
        debrisCs = cs();
        // type: v0 HierCsPool
        as<HierCsPool>(debrisCs)->collideMe = 0;
        call.leave(a0, cs() + 0x10);
        if (call.callGuest(8, kCopyVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(a0, cs() + 0x20);
        call.leave(a1, destructible + 0x30);
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        debrisCs = cs();
        call.move(a0, s3);
        f[12] = 0x41200000; // 10
        call.leave(a1, 2);
        f[13] = 0x41c80000; // 25
        call.leave(at, 0x42480000);
        f[14] = 0x42480000; // 50
        element<&TimberDebris::body>(body).frame = debrisCs;
        if (call.callGuest(8, kInitCylindrical, kShaped))
            return;
        [[fallthrough]];
    case kShaped:
        f[12] = 0;
        call.move(a0, s3);
        call.leave(at, 0x40c00000);
        f[14] = 0x40c00000; // 6
        f[13] = 0u;
        if (call.callGuest(8, kSetCenterOfMass, kCentered))
            return;
        [[fallthrough]];
    case kCentered:
        if (call.callGuest(8, kReset, kReady, {argIn64(a0, debrisBody.full())}))
            return;
        [[fallthrough]];
    case kReady:
        call.leave(a0, timberDebris + 0x104);
        call.close64(0x60, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        call.jumpGuest(kInitSound);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x1897b8, 0x1897f0u, 0x18981cu, 0x18983cu, 0x18984cu, 0x189878u, 0x189890u, 0x189898u);
TMB_WAITS(0x1897b8);
// void TimberDebrisPool::BlowDebris(Destructible *d, float force, _fvector *dir, TakeHitDat *hit): takes the first
// free piece of the pool (10 pieces of 0x110 bytes, +0 the state; all busy: the first is deactivated and reused),
// marks it 1 and inits it from d (TimberDebris::Init). The force (at least 0.01, else 0.1) becomes, for a hit without
// +4, the normalized dir's length capped at 0.5, else the force capped at 1.5; the piece's body (+0x10) is kicked
// with dir scaled by 60 * force at hit +0 (RigidBody::resolveCollision, 0, 0.7, 0.65). f20 saved at sp+0x60.
TMB_ROUTINE(0x189650, "BlowDebris__16TimberDebrisPoolP12DestructiblefP8_fvectorP10TakeHitDat", calls, none)
{
    uint32_t c0_01;
    uint32_t state;
    uint32_t contact;
    uint32_t firstState;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInit = 0x1897b8, kDeactivate = 0x189c08, kMathfNormalize = 0x1da778, kMathfScaleVector = 0x1daf60, kResolveCollision = 0x1edc98, kAfterDeactivate = 0x1896c4, kAfterInit = 0x1896d8, kAfterMathfNormalize = 0x1896ec, kAfterMathfScaleVector = 0x189748, kAfterResolveCollision = 0x189768, kNextPiece = 0x1896a0
    };
    const RegVar piecesLeft{call, v1}; // v1, role 1,2,3
    const RegVar blowDirection{call, s1}; // s1, role 1
    const RegVar hitInfo{call, s3}; // s3, role 1
    const RegVar debrisPiece{call, s0}; // s0
    uint32_t timberDebris = debrisPiece; // what s0 holds (a resume re-enters here)
    uint32_t takeHitDat = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &force = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kNextPiece:
        goto nextPiece;
    case kAfterDeactivate:
        goto afterDeactivate;
    case kAfterInit:
        goto afterInit;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterResolveCollision:
        goto afterResolveCollision;
    default:
        return;
    }
    call.open64(0x70, {{s3, 0x40}, {s2, 0x30}, {s1, 0x20}, {ra, 0x50}, {s0, 0x10}});
    c0_01 = 0x3c23d70au; // 0.01f
    f[0] = c0_01;
    as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedF20 = f[20];
    force = f[12];
    bozo::fcompare(ctx, bozo::ps2f::lt(force, c0_01));
    call.move(s2, a1);
    blowDirection.setFull(call.reg64(a2));
    hitInfo.setFull(call.reg64(a3));
    takeHitDat = hitInfo;
    if (bozo::fcond(ctx))
    {
        force = 0x3dcccccdu; // 0.1f
    }
    {
        const uint64_t timberDebrisPool = call.reg64(a0);
        firstState = as<TimberDebrisPool>(static_cast<uint32_t>(timberDebrisPool))->pieces[0].state;
        call.leave(v0, firstState);
        piecesLeft = 0xa;
        debrisPiece.setFull(timberDebrisPool);
        timberDebris = debrisPiece;
    }
    if (wide(firstState) == 0)
        goto checkFree;
    piecesLeft = piecesLeft - 0x1;
nextPiece:
    debrisPiece = timberDebris + 0x110;
    timberDebris = debrisPiece;
    if (piecesLeft.full() == 0)
        goto reuseFirst;
    state = as<TimberDebris>(timberDebris)->state;
    call.leave(v0, state);
    if (wide(state) != 0)
    {
        piecesLeft = piecesLeft - 0x1;
        if (call.checkpoint(32, kNextPiece)) return;
        goto nextPiece;
    }
checkFree:
    call.leave(v0, 1);
    if (piecesLeft.full() != 0)
        goto take;
reuseFirst:
    call.move(s0, a0);
    timberDebris = debrisPiece;
    if (call.callGuest(8, kDeactivate, kAfterDeactivate)) return;
afterDeactivate:
    call.leave(v0, 1);
take:
    call.move(a1, s2);
    as<TimberDebris>(timberDebris)->state = call.reg(v0);
    if (call.callGuest(8, kInit, kAfterInit, {argIn64(a0, debrisPiece.full())})) return;
afterInit:
    contact = as<TakeHitDat>(takeHitDat)->contact;
    call.leave(v0, contact);
    call.move(a0, s1);
    if (wide(contact) == 0)
    {
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a1, blowDirection.full())})) return;
    afterMathfNormalize:
        call.leave(at, 0x3f000000); // 0.5f
        f[1] = 0x3f000000u;
        force = f[0];
        bozo::fcompare(ctx, bozo::ps2f::lt(0x3f000000u, force));
        if (bozo::fcond(ctx))
        {
            force = 0x3f000000u;
            goto kick;
        }
         goto kick;
    }
    call.leave(at, 0x3fc00000); // 1.5f
    f[0] = 0x3fc00000u;
    bozo::fcompare(ctx, bozo::ps2f::lt(0x3fc00000u, force));
    if (bozo::fcond(ctx))
    {
        force = 0x3fc00000u;
    }
kick:
    {
        const uint64_t source = blowDirection.full();
        const uint64_t out = call.reg64(sp);
        f[12] = bozo::fmul(ctx, force, 0x42700000u);
        call.leave(at, 0x42700000);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector, {argIn64(a0, out), argIn64(a1, source)})) return;
    }
afterMathfScaleVector:
    call.leave(a2, as<TakeHitDat>(takeHitDat)->point);
    call.leave(a0, timberDebris + 0x10);
    f[12] = 0;
    call.move(a3, s1);
    f[13] = 0x3f333333u; // 0.7f
    f[14] = 0x3f266666u; // 0.65f
    if (call.callGuest(8, kResolveCollision, kAfterResolveCollision, {argIn64(a1, call.reg64(sp))})) return;
afterResolveCollision:
    call.leave64(ra, as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedRa);
    call.leave64(s3, as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedS1);
    debrisPiece.setFull(as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedS0);
    f[20] = as<TimberDebrisPoolBlowDebrisFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x70);
    return;
}
TMB_RESUMES(0x189650, 0x1896a0u, 0x1896c4u, 0x1896d8u, 0x1896ecu, 0x189748u, 0x189768u);
TMB_WAITS(0x189650);

// void TimberDebris::Update(void): one piece of debris. While its state +0 is below 20 the body (+0x10) falls
// (gravity 0x4f0000 - 0x52c0 applied, resolveForces at 1 / timerGetUpdateRate, clearForces), the velocity +0x70 loses
// 0.02 of its part along the up axis (+8 +0x40), and the ground is tested (testHAT) below the piece's centre (+8 +0x10)
// and 25 above it: under the ground, a piece not of opcode 9 (+4 +0x10) is deactivated, else it bounces
// (resolveCollision 0.25, 0.7, 0.65), slows by 0.87, counts a rest frame (+0) when nearly still (speed^2 of +0xc0
// < 0.8), and pole pieces (+0x100 = 0x1775) play the bounce sound (+0x104); a piece below ground is lifted back
// (deltaTrans). From 20 on it waits while its hier is shown (+8 +0xe), counting to 80, then is freed (+0 = 0, hier
// +0xc cleared). f20/f21 saved at sp+0xb0/sp+0xb8.
TMB_ROUTINE(0x189948, "Update__12TimberDebris", calls, none)
{
    uint32_t updateRateFloat;
    uint32_t c0_02;
    uint32_t stateBelow20;
    uint64_t materialId;
    uint32_t stateBelow81;
    uint32_t viewBits;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kPlayLightPoleBounceSound = 0x186190, kTestHAT = 0x1898c0, kDeactivate = 0x189c08, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfSetFVector = 0x1dc008, kDeltaTrans = 0x1ed088, kClearForces = 0x1ed380, kApplyWorldForce = 0x1ed3d0, kResolveCollision = 0x1ed9c8, kResolveForces = 0x1ede08, kTimerGetUpdateRate = 0x1f6a40, kAfterApplyWorldForce = 0x1899a8, kAfterTimerGetUpdateRate = 0x1899b4, kAfterResolveForces = 0x1899d4, kAfterClearForces = 0x1899dc, kAfterMathfDotProduct = 0x1899ec, kAfterMathfScaleVector1 = 0x189a08, kAfterMathfSubVector = 0x189a18, kAfterTestHAT1 = 0x189a30, kAfterResolveCollision1 = 0x189a60, kAfterMathfScaleVector2 = 0x189a7c, kAfterMathfAddVector = 0x189a90, kAfterTestHAT2 = 0x189aa0, kAfterDeactivate = 0x189ad4, kAfterResolveCollision2 = 0x189b0c, kAfterMathfScaleVector3 = 0x189b1c, kAfterPlayLightPoleBounceSound = 0x189b78, kAfterMathfSetFVector = 0x189ba0, kAfterDeltaTrans = 0x189bac
    };
    const RegVar gamePage{call, v0}; // v0, role 1
    const RegVar updateRate{call, v0}; // v0, role 3
    const RegVar bodyAt{call, v0}; // v0, role 18
    const RegVar upPart{call, s0}; // s0, role 1
    const RegVar testPoint{call, s0}; // s0, role 2
    const RegVar liftVector{call, s0}; // s0, role 3
    const RegVar thisDebris{call, s1}; // s1, role 1
    const RegVar groundNormalAt{call, s2}; // s2, role 1
    const RegVar debrisVelocity{call, s3}; // s3, role 1
    const RegVar debrisBody{call, s4}; // s4, role 1
    uint32_t timberDebrisSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0, role 14
    uint32_t &groundOffset = f[20]; // f20
    uint32_t &zero = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterApplyWorldForce:
        goto afterApplyWorldForce;
    case kAfterTimerGetUpdateRate:
        goto afterTimerGetUpdateRate;
    case kAfterResolveForces:
        goto afterResolveForces;
    case kAfterClearForces:
        goto afterClearForces;
    case kAfterMathfDotProduct:
        goto afterMathfDotProduct;
    case kAfterMathfScaleVector1:
        goto afterMathfScaleVector1;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    case kAfterTestHAT1:
        goto afterTestHAT1;
    case kAfterResolveCollision1:
        goto afterResolveCollision1;
    case kAfterMathfScaleVector2:
        goto afterMathfScaleVector2;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterTestHAT2:
        goto afterTestHAT2;
    case kAfterDeactivate:
        goto afterDeactivate;
    case kAfterResolveCollision2:
        goto afterResolveCollision2;
    case kAfterMathfScaleVector3:
        goto afterMathfScaleVector3;
    case kAfterPlayLightPoleBounceSound:
        goto afterPlayLightPoleBounceSound;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterDeltaTrans:
        goto afterDeltaTrans;
    default:
        return;
    }
    call.open64(0xc0, {{s1, 0x60}, {ra, 0xa0}, {s4, 0x90}, {s3, 0x80}, {s2, 0x70}, {s0, 0x50}});
    {
        const uint64_t timberDebris = call.reg64(a0);
        as<TimberDebrisUpdateFrame>(call.sp())->savedF21 = f[21];
        as<TimberDebrisUpdateFrame>(call.sp())->savedF20 = f[20];
        const uint32_t state = as<TimberDebris>(static_cast<uint32_t>(timberDebris))->state;
        stateBelow20 = static_cast<int64_t>(wide(state)) < 20;
        call.leave(v1, state);
        thisDebris.setFull(timberDebris);
        timberDebrisSaved = thisDebris;
    }
    {
        const bool c = wide(stateBelow20) == 0;
        gamePage = 0x4f0000;
        if (c)
            goto resting;
    }
    {
        const uint32_t timberDebrisSavedPlus16 = timberDebrisSaved + 0x10;
        const uint64_t gravityXY = call.read<uint64_t>(gamePage - 0x52c0);
        const uint32_t gravityAt = gamePage - 0x52c0;
        const uint64_t gravityZW = call.read<uint64_t>(gravityAt + 8);
        as<TimberDebrisUpdateFrame>(call.sp())->gravityXY = gravityXY;
        const uint32_t velocityAt = timberDebrisSaved + 0x70;
        const uint64_t force = call.reg64(sp);
        as<TimberDebrisUpdateFrame>(call.sp())->gravityZW = gravityZW;
        call.leave(v1, gravityAt);
        call.leave(a0, timberDebrisSavedPlus16);
        call.leave64(a1, force);
        call.leave64(a2, gravityZW);
        debrisVelocity = velocityAt;
        debrisBody = timberDebrisSavedPlus16;
    }
    if (call.callGuest(8, kApplyWorldForce, kAfterApplyWorldForce)) return;
afterApplyWorldForce:
    zero = 0;
     if (call.callGuest(8, kTimerGetUpdateRate, kAfterTimerGetUpdateRate)) return;
afterTimerGetUpdateRate:
    {
        f[0] = updateRate;
        updateRateFloat = bozo::ps2f::fromInt(f[0]);
        f[0] = updateRateFloat;
        const uint64_t bodySaved = debrisBody.full();
        f[12] = bozo::fdiv(ctx, 0x3f800000u, updateRateFloat);
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kResolveForces, kAfterResolveForces, {argIn64(a0, bodySaved)})) return;
    }
afterResolveForces:
    if (call.callGuest(8, kClearForces, kAfterClearForces, {argIn64(a0, debrisBody.full())})) return;
afterClearForces:
    {
        const uint32_t cs = as<TimberDebris>(timberDebrisSaved)->cs;
        const uint64_t rhs = debrisVelocity.full();
        const uint32_t csPlus64 = cs + 0x40;
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct, {argIn(a0, csPlus64), argIn64(a1, rhs)})) return;
    }
afterMathfDotProduct:
    {
        c0_02 = 0x3ca3d70au; // 0.02f
        const uint32_t out = call.sp() + offsetof(TimberDebrisUpdateFrame, upVelocity);
        const uint32_t cs2 = as<TimberDebris>(timberDebrisSaved)->cs;
        f[12] = bozo::fmul(ctx, f[0], c0_02);
        const uint32_t cs2Plus64 = cs2 + 0x40;
        call.leave(a0, out);
        call.leave(a1, cs2Plus64);
        upPart = out;
    }
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector1)) return;
afterMathfScaleVector1:
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn64(a2, upPart.full()), argIn64(a0, debrisVelocity.full()), argIn64(a1, debrisVelocity.full())})) return;
afterMathfSubVector:
    {
        const uint32_t cs3 = as<TimberDebris>(timberDebrisSaved)->cs;
        const uint32_t normal = call.sp() + offsetof(TimberDebrisUpdateFrame, groundNormal);
        const uint64_t hatDebris = thisDebris.full();
        const uint32_t pos = cs3 + 0x10;
        call.leave64(a0, hatDebris);
        call.leave(a1, pos);
        call.leave(a2, normal);
        groundNormalAt = normal;
    }
    if (call.callGuest(8, kTestHAT, kAfterTestHAT1)) return;
afterTestHAT1:
    groundOffset = f[0];
    bozo::fcompare(ctx, bozo::ps2f::le(groundOffset, zero));
    call.move(a0, s4);
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t cs4 = as<TimberDebris>(timberDebrisSaved)->cs;
            f[13] = 0x3f333333u; // 0.7f
            const uint64_t normal2 = groundNormalAt.full();
            f[14] = 0x3f266666u; // 0.65f
            const uint32_t point = cs4 + 0x10;
            f[12] = zero;
            if (call.callGuest(8, kResolveCollision, kAfterResolveCollision1, {argIn(a1, point), argIn64(a2, normal2)})) return;
        }
    }
afterResolveCollision1:
    {
        const uint32_t cs5 = as<TimberDebris>(timberDebrisSaved)->cs;
        const uint32_t out2 = call.sp() + offsetof(TimberDebrisUpdateFrame, abovePoint);
        f[12] = 0x41c80000u;
        const uint32_t cs5Plus64 = cs5 + 0x40;
        call.leave(at, 0x41c80000);
        call.leave(a0, out2);
        call.leave(a1, cs5Plus64);
        testPoint = out2;
    }
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector2)) return;
afterMathfScaleVector2:
    {
        const uint32_t cs6 = as<TimberDebris>(timberDebrisSaved)->cs;
        const uint64_t abovePointOut = testPoint.full();
        const uint64_t lhs = testPoint.full();
        const uint32_t cs6Plus16 = cs6 + 0x10;
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, abovePointOut), argIn64(a1, lhs), argIn(a2, cs6Plus16)})) return;
    }
afterMathfAddVector:
    if (call.callGuest(8, kTestHAT, kAfterTestHAT2, {argIn64(a0, thisDebris.full()), argIn64(a1, testPoint.full()), argIn64(a2, groundNormalAt.full())})) return;
afterTestHAT2:
    bozo::fcompare(ctx, bozo::ps2f::le(hatHeight, zero));
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t hierswitch2 = as<TimberDebris>(timberDebrisSaved)->hier;
            // type: hierswitch2 hierswitch
            const uint32_t hierhead2 = as<hierswitch>(hierswitch2)->children[1];
            // type: hierhead2 hierhead
            const uint32_t hierWord = as<hierhead>(hierhead2)->word;
            materialId = wide(hierWord) & 0x3full;
            call.leave64(v0, materialId);
            call.leave(v1, hierhead2);
            call.leave(a0, hierswitch2);
            call.leave(a1, 9);
        }
        if (materialId != 9ull)
        {
            if (call.callGuest(8, kDeactivate, kAfterDeactivate, {argIn64(a0, thisDebris.full())})) return;
        afterDeactivate:
            call.leave64(ra, as<TimberDebrisUpdateFrame>(call.sp())->savedRa);
            goto done;
        }
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], groundOffset));
        if (bozo::fcond(ctx))
        {
            groundOffset = f[0];
        }
        {
            f[12] = 0x3e800000u;
            const uint64_t normal3 = groundNormalAt.full();
            f[13] = 0x3f333333u; // 0.7f
            const uint64_t bodySaved2 = debrisBody.full();
            f[14] = 0x3f266666u; // 0.65f
            const uint64_t point2 = testPoint.full();
            call.leave(at, 0x3e800000);
            if (call.callGuest(8, kResolveCollision, kAfterResolveCollision2, {argIn64(a0, bodySaved2), argIn64(a1, point2), argIn64(a2, normal3)})) return;
        }
    afterResolveCollision2:
        call.move(a0, s3);
        f[12] = 0x3f5eb852u; // 0.87f
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector3, {argIn64(a1, call.reg64(a0))})) return;
    afterMathfScaleVector3:
        bodyAt = timberDebrisSaved + 0xc0;
        {
            const uint32_t velocityX = as<TimberDebris>(timberDebrisSaved)->body[0].velocityX;
            const uint32_t velocityY = as<TimberDebris>(bodyAt - 0xc0)->body[0].velocityY;
            const uint32_t velXSquared = bozo::fmul(ctx, velocityX, velocityX);
            const uint32_t velocityZ = as<TimberDebris>(bodyAt - 0xc0)->body[0].velocityZ;
            const uint32_t velYSquared = bozo::fmul(ctx, velocityY, velocityY);
            const uint32_t c0_8 = 0x3f4ccccdu; // 0.8f
            const uint32_t velZSquared = bozo::fmul(ctx, velocityZ, velocityZ);
            const uint32_t speedSqXY = bozo::fadd(ctx, velXSquared, velYSquared);
            const uint32_t speedSquared = bozo::fadd(ctx, speedSqXY, velZSquared);
            bozo::fcompare(ctx, bozo::ps2f::lt(speedSquared, c0_8));
            f[0] = velZSquared;
            f[1] = speedSqXY;
            f[2] = velYSquared;
            f[3] = c0_8;
            f[12] = speedSquared;
        }
        if (!bozo::fcond(ctx))
        {
            call.leave(v1, as<TimberDebris>(timberDebrisSaved)->sourceType);
        }
        else
        {
            const uint32_t state2 = as<TimberDebris>(timberDebrisSaved)->state;
            const uint32_t state3 = state2 + 1;
            as<TimberDebris>(timberDebrisSaved)->state = state3;
            const uint32_t sourceType = as<TimberDebris>(timberDebrisSaved)->sourceType;
            call.leave(v1, sourceType);
        }
        call.leave(v0, 0x1775);
        call.leave(a0, timberDebrisSaved + 0x104);
        if (call.reg64(v1) == 0x1775ull)
        {
            if (call.callGuest(8, kPlayLightPoleBounceSound, kAfterPlayLightPoleBounceSound, {argIn64(a1, testPoint.full())})) return;
        }
    }
afterPlayLightPoleBounceSound:
    f[12] = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(groundOffset, 0u));
    liftVector = call.sp() + offsetof(TimberDebrisUpdateFrame, liftOffset);
    if (!bozo::fcond(ctx))
        goto aboveGround;
    f[14] = groundOffset ^ 0x80000000;
    f[13] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector, {argIn64(a0, liftVector.full())})) return;
afterMathfSetFVector:
    if (call.callGuest(8, kDeltaTrans, kAfterDeltaTrans, {argIn64(a0, debrisBody.full()), argIn64(a1, liftVector.full())})) return;
afterDeltaTrans:
    call.leave64(ra, as<TimberDebrisUpdateFrame>(call.sp())->savedRa);
    goto done;
resting:
    {
        const uint32_t hierCsPool = as<TimberDebris>(timberDebrisSaved)->cs;
        // type: hierCsPool HierCsPool
        viewBits = as<HierCsPool>(hierCsPool)->viewBits;
        const uint64_t savedRa = as<TimberDebrisUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, viewBits);
        call.leave(a0, hierCsPool);
        call.leave64(ra, savedRa);
    }
    if (wide(viewBits) != 0)
        goto done;
    {
        const uint32_t state4 = call.reg(v1) + 1;
        stateBelow81 = static_cast<int64_t>(wide(state4)) < 81;
        as<TimberDebris>(timberDebrisSaved)->state = state4;
        call.leave(v0, state4);
        call.leave(v1, stateBelow81);
    }
    if (wide(stateBelow81) != 0)
        goto done;
    as<TimberDebris>(timberDebrisSaved)->state = 0;
    // type: a0 HierCsPool
    as<HierCsPool>(call.reg(a0))->drawMe = 0;
aboveGround:
    call.leave64(ra, as<TimberDebrisUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(s4, as<TimberDebrisUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<TimberDebrisUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<TimberDebrisUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<TimberDebrisUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<TimberDebrisUpdateFrame>(call.sp())->savedS0);
    f[21] = as<TimberDebrisUpdateFrame>(call.sp())->savedF21;
    f[20] = as<TimberDebrisUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xc0);
    return;
}
TMB_RESUMES(0x189948, 0x1899a8u, 0x1899b4u, 0x1899d4u, 0x1899dcu, 0x1899ecu, 0x189a08u, 0x189a18u, 0x189a30u, 0x189a60u, 0x189a7cu, 0x189a90u, 0x189aa0u, 0x189ad4u, 0x189b0cu, 0x189b1cu, 0x189b78u, 0x189ba0u, 0x189bacu);
TMB_WAITS(0x189948);
