// TMB decompilation: rigiddebris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/GccMemberFnPtr.h"
#include "records/GameConst.h"
#include "records/hierswitch.h"
#include "frames/rigiddebris.h"
#include "records/HdResult.h"
#include "records/TakeHitDat.h"
#include "records/RigidDebris.h"
#include "records/Destructible.h"
#include "records/hierhead.h"
#include "records/HierCsPool.h"
#include "records/FVector.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::GccMemberFnPtr;
using tmb::decomp::fieldAt;
using tmb::decomp::records::GameConst;
using tmb::decomp::records::hierswitch;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::HdResult;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::RigidDebris;
using tmb::decomp::records::Destructible;
using tmb::decomp::records::hierhead;
using tmb::decomp::records::HierCsPool;
using tmb::decomp::records::FVector;

// void RigidDebris::setFriction(float friction, float friction2)
// setFriction__11RigidDebrisff
TMB_ROUTINE(0x15a188, "setFriction__11RigidDebrisff", leaf, none)
{
    const uint32_t rigidDebris = call.arg(0);
    as<RigidDebris>(rigidDebris)->friction2 = call.farg(1);
    as<RigidDebris>(rigidDebris)->friction = call.farg(0);
}

// ---- Hand-written from the lifted routines (drafts r). RigidDebris: a pool of 20 records of 0x710 bytes at
// RigidDebris_rigidDebris. Fields used here: +0x4 the shape kind, +0x8 the state (0 free, 1 hit, 2 ready), +0xc the
// destructible it came from, +0x10, +0x20 its RigidBody (+0x28 a float, +0x30 a vector), +0x50 and +0x170 copies of
// its cs, +0x110 its cs (_cs: +0xc and +0xd bytes, +0x10 position, +0x20 matrix), +0x120 a position, +0x130 a matrix,
// +0x174 the point count, +0x178 and +0x1aa two byte flags per point, +0x1e0.. the points (16 bytes each), +0x1ec a
// radius, +0x500 the collision result, +0x700/+0x704 friction, +0x708 a mass term, +0x70c a float.
namespace drr_r
{
    enum : int
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9,
        s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
}

namespace
{
    constexpr uint32_t drr_kPool = sym::RigidDebris_rigidDebris; // RigidDebris[20]
    constexpr uint32_t drr_kPoolHigh = 0x250000;                  // the lui half the original builds the pool from
    constexpr uint32_t drr_kRecord = 0x710, drr_kRecords = 20;
    constexpr uint32_t drr_kSign = 0x80000000u;

    constexpr uint32_t drr_kSetFVector = 0x1dc008;   // mathfSetFVector(_fvector *, float, float, float)
    constexpr uint32_t drr_kCopyVector = 0x1daf88;   // mathfCopyVector(_fvector *, _fvector *)
    constexpr uint32_t drr_kScaleVector = 0x1daf60;  // mathfScaleVector(_fvector *, _fvector *, float)
    constexpr uint32_t drr_kInitBlock = 0x1ed0d8;    // RigidBody::initBlock(float, float, float, float)
    constexpr uint32_t drr_kInitCylinder = 0x1ed1b0; // RigidBody::initCylindrical(float, float, int, float)
    constexpr uint32_t drr_kReset = 0x1ed320;        // RigidBody::reset(void)
    constexpr uint32_t drr_kHdCsTest = 0x1c4ca8;     // hdCsTest(_hdCsTestPts *, _fvector *, float (*)[3][3], _hdResult *)
    constexpr uint32_t drr_kSetFriction = 0x15a188;  // RigidDebris::setFriction(float, float)
    constexpr uint32_t drr_kSetCenterOfMass = 0x1ecfc8; // RigidBody::setCenterOfMass(float, float, float)
    constexpr uint32_t drr_kPrintf = 0x21d1c8;

    // The points' two flag bytes (+0x178 + i and +0x1aa + i) cleared for i below the count (+0x174, read again each
    // pass), as the config routines end. `self` is the register holding the debris; a0 the index, a1 and a2 the two
    // arrays, v0/v1 the byte addresses. True: the thread left at the loop's checkpoint (`label`).
    bool drr_clearPoints(const Call &call, int self, uint32_t label, bool resumed)
    {
        using namespace drr_r;
        const uint32_t debris = call.reg(self);
        // type: debris RigidDebris
        if (!resumed)
        {
            const int32_t count = std::bit_cast<int32_t>(as<RigidDebris>(debris)->pointCount);
            call.leave(v0, static_cast<uint32_t>(count));
            call.leave(a0, 0);
            if (count <= 0)
                return false;
            call.leave(a2, debris + 0x178);
            call.leave(a1, debris + 0x1aa);
            // type: a2 RigidDebris 0x178
            // type: a1 RigidDebris 0x1aa
            call.leave(v0, call.reg(a2) + call.reg(a0));
        }
        for (;;)
        {
            const uint32_t i = call.reg(a0);
            call.leave(v1, call.reg(a1) + i);
            element<&RigidDebris::pointFlags>(call.reg(v0)) = 0;
            call.leave(a0, i + 1);
            call.write<uint8_t>(call.reg(v1), 0);
            const int32_t count = std::bit_cast<int32_t>(as<RigidDebris>(debris)->pointCount);
            const bool more = static_cast<int32_t>(i + 1) < count;
            call.leave(v0, call.reg(a2) + i + 1);
            if (!more)
                return false;
            if (call.checkpoint(32, label))
                return true;
        }
    }
}

// static void RigidDebris::destroyInstance(RigidDebris *debris): its cs's bytes +0xc and +0xd cleared, the record
// freed (+0x8 = 0).
TMB_ROUTINE(0x15a330, "destroyInstance__11RigidDebrisP11RigidDebris", leaf, none)
{
    const uint32_t rigidDebris = call.arg(0);
    using namespace drr_r;
    const uint32_t debris = rigidDebris;
    const uint32_t cs = as<RigidDebris>(debris)->cs;
    // type: cs HierCsPool
    as<HierCsPool>(cs)->drawMe = 0;
    const uint32_t again = as<RigidDebris>(debris)->cs;
    // type: again HierCsPool
    as<HierCsPool>(again)->collideMe = 0;
    as<RigidDebris>(debris)->state = 0;

    call.leave(v0, cs);
    call.leave(v1, again);
}
TMB_WAITS(0x15a330);

// void RigidDebris::pointCollis(void): hdCsTest(this + 0x170, this + 0x120, this + 0x130, this + 0x500), a tail call.
TMB_ROUTINE(0x15af30, "pointCollis__11RigidDebris", calls, none)
{
    const uint32_t rigidDebris = call.arg(0);
    using namespace drr_r;
    const uint32_t debris = rigidDebris;
    call.jumpGuest(drr_kHdCsTest, {argIn(a3, debris + 0x500), argIn(a0, debris + 0x170), argIn(a1, debris + 0x120), argIn(a2, debris + 0x130)});
}
TMB_WAITS(0x15af30);

// void RigidDebris::cylinderCollis(void): the same test as pointCollis.
TMB_ROUTINE(0x15af48, "cylinderCollis__11RigidDebris", calls, none)
{
    const uint32_t rigidDebris = call.arg(0);
    using namespace drr_r;
    const uint32_t debris = rigidDebris;
    call.jumpGuest(drr_kHdCsTest, {argIn(a3, debris + 0x500), argIn(a0, debris + 0x170), argIn(a1, debris + 0x120), argIn(a2, debris + 0x130)});
}
TMB_WAITS(0x15af48);

// void RigidDebris::configBox(float x, float y, float z, float mass): configBox(-x, -y, -z, x, y, z, mass), a tail
// call (f0 keeps x).
TMB_ROUTINE(0x15a678, "configBox__11RigidDebrisffff", calls, none)
{
    constexpr uint32_t kConfigBox = 0x15a4c8; // configBox__11RigidDebrisfffffff
    uint32_t *f = call.ctx->fu;
    const uint32_t x = f[12], y = f[13], z = f[14], mass = f[15];
    f[0] = x;
    f[16] = y;
    f[17] = z;
    f[12] = x ^ drr_kSign;
    f[13] = y ^ drr_kSign;
    f[18] = mass;
    f[14] = z ^ drr_kSign;
    f[15] = x;
    call.jumpGuest(kConfigBox);
}

// void RigidDebris::configPole(float a, float length, float c): configPole(a, -length / 2, length / 2, c), a tail call.
TMB_ROUTINE(0x15aa08, "configPole__11RigidDebrisfff", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kConfigPole = 0x15aa20; // configPole__11RigidDebrisffff
    constexpr uint32_t kHalf = 0x3f000000;
    uint32_t *f = call.ctx->fu;
    uint32_t &poleLength = f[13]; // f13, role 0
    uint32_t &halfLength = f[14]; // f14, role 1
    call.leave(at, kHalf);
    f[0] = kHalf;
    f[15] = f[14];
    halfLength = bozo::fmul(call.ctx, poleLength, f[0]);
    f[13] = halfLength ^ drr_kSign;
    call.jumpGuest(kConfigPole);
}

// static RigidDebris *RigidDebris::createInstance(void): the first free record (+0x8 == 0) of the pool, else the
// pool's first. Loop registers: v1 the record, a0 the records left after it.
TMB_ROUTINE(0x15a2f8, "createInstance__11RigidDebris", calls, v0)
{
    const uint32_t rigidDebris = call.arg(0);
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x15a308;
    uint32_t record = drr_kPool, left = drr_kRecords;
    if (call.from == kLoop)
        record = call.reg(v1), left = rigidDebris;
    else if (call.from != 0)
        return;
    else
    {
        call.leave(a1, drr_kPoolHigh);
        call.leave(v1, record);
    }
    for (;;)
    {
        const uint32_t state = call.read<uint32_t>(record + 0x8);
        call.leave(v0, state);
        call.leave(a0, --left);
        if (state == 0)
            return call.leave(v0, record);
        record += drr_kRecord;
        call.leave(v1, record);
        if (left == 0)
            return call.leave(v0, drr_kPool);
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x15a2f8, 0x15a308u);

// static RigidDebris *RigidDebris::getExistingInstance(unsigned int csId): the record in use (+0x8) whose cs (+0x110)
// has id ((**cs >> 7) & 0x7ff), else 0. Loop registers: a1 the record, a2 the records left after it.
TMB_ROUTINE(0x15a348, "getExistingInstance__11RigidDebrisUi", calls, v0)
{
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x15a358;
    const RegVar csId{call, a0}; // a0, role 0
    uint32_t record = drr_kPool, left = drr_kRecords;
    if (call.from == kLoop)
        record = call.reg(a1), left = call.reg(a2);
    else if (call.from != 0)
        return;
    else
        call.leave(a1, record);
    for (;;)
    {
        const uint32_t state = call.read<uint32_t>(record + 0x8);
        call.leave(v0, state);
        call.leave(a2, --left);
        if (state != 0)
        {
            const uint32_t cs = call.read<uint32_t>(record + 0x110);
            // type: cs HierCsPool
            call.leave(v1, cs);
            if (cs != 0)
            {
                const uint32_t node = as<HierCsPool>(cs)->epNode;
                // type: node hierhead
                call.leave(v1, node);
                const uint32_t id = (as<hierhead>(node)->word >> 7) & 0x7ff;
                const bool found = id == csId.full();
                call.leave(v0, record);
                if (found)
                    return;
            }
        }
        record += drr_kRecord;
        call.leave(a1, record);
        if (left == 0)
            return call.leave(v0, 0);
        if (call.checkpoint(32, kLoop))
            return;
    }
}
TMB_RESUMES(0x15a348, 0x15a358u);
TMB_WAITS(0x15a348);

// static void RigidDebris::init(void): every record's +0x8, +0x110 and +0x70c cleared, then a tail call of
// RigidDebrisSound::initRigidDebrisSound. Loop registers: a0 the record, v1 the records left.
TMB_ROUTINE(0x159ca8, "init__11RigidDebris", calls, none)
{
    const uint32_t rigidDebris = call.arg(0);
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x159cb8, kInitSound = 0x186320;
    uint32_t record = drr_kPool, left = drr_kRecords;
    if (call.from == kLoop)
        record = rigidDebris, left = call.reg(v1);
    else if (call.from != 0)
        return;
    else
        call.leave(v0, drr_kPoolHigh);
    for (;;)
    {
        call.write<uint32_t>(record + 0x8, 0);
        --left;
        call.write<uint32_t>(record + 0x110, 0);
        call.write<uint32_t>(record + 0x70c, 0);
        record += drr_kRecord;
        call.leave(v1, left);
        call.leave(a0, record);
        if (left == 0)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.jumpGuest(kInitSound);
}
TMB_RESUMES(0x159ca8, 0x159cb8u);
TMB_WAITS(0x159ca8);

// static void RigidDebris::updateAll(void): update() on every record whose state (+0x8) is 1. s0 the next record,
// s1 the records left, s2 the 1 compared with; v0 the state read at the loop's head.
TMB_ROUTINE(0x15a3a0, "updateAll__11RigidDebris", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x15a3c8, kUpdated = 0x15a3e0, kUpdate = 0x15afe8;
    const RegVar recordAt{call, s0}; // s0
    const RegVar recordsRemaining{call, s1}; // s1
    uint32_t nextRecord = recordAt; // what s0 holds (a resume re-enters here)
    uint32_t recordsLeft = recordsRemaining; // what s1 holds (a resume re-enters here)
    bool next = call.from == kUpdated;
    if (call.from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(s2, 1);
        recordsRemaining = drr_kRecords;
        recordsLeft = recordsRemaining;
        recordAt = drr_kPool;
        nextRecord = recordAt;
        call.leave(v0, call.read<uint32_t>(drr_kPool + 0x8));
    }
    else if (call.from != kLoop && !next)
        return;
    for (;;)
    {
        if (!next)
        {
            call.move(a0, s0);
            recordsRemaining = recordsLeft - 1;
            recordsLeft = recordsRemaining;
            const bool live = call.reg64(v0) == call.reg64(s2);
            recordAt = nextRecord + drr_kRecord;
            nextRecord = recordAt;
            if (live && call.callGuest(8, kUpdate, kUpdated))
                return;
        }
        next = false;
        if (recordsLeft == 0)
            break;
        call.leave(v0, element<&GameData::rigidDebris_rigidDebris>(nextRecord + 0x8));
        if (call.checkpoint(32, kLoop))
            return;
    }
    call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x15a3a0, 0x15a3c8u, 0x15a3e0u);
TMB_WAITS(0x15a3a0);

// void RigidDebris::sphereCollis(void): the cs's position y (cs + 0x18) and the debris's (+0x128) lowered by the
// radius (+0x1ec) for hdCsTest(this + 0x170, this + 0x120, this + 0x130, this + 0x500), raised back after; then a
// tail call mathfScaleVector(this + 0x80, this + 0x80, the constant at 0x4f8eb0). s0 this, f20 the radius.
TMB_ROUTINE(0x15af60, "sphereCollis__11RigidDebris", calls, none)
{
    using namespace drr_r;
    constexpr uint32_t kTested = 0x15afa8, kDamping = 0x3f7ae148 /* 0.98f */;
    const RegVar thisDebris{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &radius = f[20]; // f20
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        thisDebris.setFull(call.reg64(a0));
        self = thisDebris;
        const uint32_t debris = self;
        as<RigidDebrisSphereCollisFrame>(call.sp())->savedF20 = f[20];
        call.leave(a2, debris + 0x130);
        radius = call.read<uint32_t>(debris + 0x1ec);
        call.leave(a3, debris + 0x500);
        const uint32_t cs = as<RigidDebris>(debris)->cs;
        // type: cs HierCsPool
        call.leave(v0, cs);
        call.leave(a0, debris + 0x170);
        call.leave(a1, debris + 0x120);
        {
            const uint32_t loweredCsY = bozo::fsub(ctx, as<HierCsPool>(cs)->positionZ, radius);
            as<HierCsPool>(cs)->positionZ = loweredCsY;
            const uint32_t loweredDebrisY = bozo::fsub(ctx, call.read<uint32_t>(debris + 0x128), radius);
            call.write<uint32_t>(debris + 0x128, loweredDebrisY);
            f[0] = loweredCsY;
            f[1] = loweredDebrisY;
        }
        if (call.callGuest(8, drr_kHdCsTest, kTested))
            return;
    }
    else if (call.from != kTested)
        return;
    const uint32_t debris = self;
    const uint32_t cs = as<RigidDebris>(debris)->cs;
    // type: debris RigidDebris
    // type: cs HierCsPool
    call.leave(v0, cs);
    call.leave(a0, debris + 0x80);
    f[12] = kDamping;
    call.move(a1, a0);
    {
        const uint32_t raisedCsY = bozo::fadd(ctx, as<HierCsPool>(cs)->positionZ, radius);
        as<HierCsPool>(cs)->positionZ = raisedCsY;
        const uint32_t raisedDebrisY = bozo::fadd(ctx, call.read<uint32_t>(debris + 0x128), radius);
        const uint32_t savedF20 = as<RigidDebrisSphereCollisFrame>(call.sp())->savedF20;
        call.write<uint32_t>(debris + 0x128, raisedDebrisY);
        f[0] = raisedDebrisY;
        f[1] = raisedCsY;
        f[20] = savedF20;
    }
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(drr_kScaleVector);
}
TMB_RESUMES(0x15af60, 0x15afa8u);
TMB_WAITS(0x15af60);

// void RigidDebris::initCS(_hierhead *node, _fvector *position, _fvector *rph): with no cs (+0x110) yet one made
// (csCreate) and listed (hierCsAddToCsList), kept at +0x110, +0x170 and +0x50; the cs's position (cs + 0x10) and
// +0x120 copied from position, its matrix (cs + 0x20) from rph (mathfRotMatrixRPH) and copied to +0x130, its node
// set (hierSetCsEpNode); the cs's bytes +0xc and +0xd set. s0 this, s1 position, s2 rph, s3 node.
TMB_ROUTINE(0x15a400, "initCS__11RigidDebrisP9_hierheadP8_fvectorT2", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kCsCreate = 0x1d4e58, kAddToCsList = 0x1d4eb8, kRotMatrixRPH = 0x1db230, kCopyMatrix = 0x1daff8,
        kSetCsEpNode = 0x1d4ed8,
        kCreated = 0x15a438, kListed = 0x15a448, kCsPlaced = 0x15a460, kPlaced = 0x15a46c, kTurned = 0x15a47c,
        kMatrixCopied = 0x15a48c, kNodeSet = 0x15a498
    };
    const RegVar newCs{call, v0}; // v0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto debris = [&] { return self; };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            const uint64_t node = call.reg64(a1);
            const uint64_t rph = call.reg64(a3);
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            call.leave64(s0, selfWide);
            call.leave64(s2, rph);
            call.leave64(s3, node);
        }
        const uint32_t cs = call.read<uint32_t>(debris() + 0x110);
        call.leave(a0, cs);
        call.move(s1, a2);
        if (cs != 0)
            goto place;
        if (call.callGuest(8, kCsCreate, kCreated))
            return;
    }
        [[fallthrough]];
    case kCreated:
        call.move(a0, v0);
        call.write<uint32_t>(debris() + 0x110, newCs);
        call.write<uint32_t>(debris() + 0x170, newCs);
        if (call.callGuest(8, kAddToCsList, kListed))
            return;
        [[fallthrough]];
    case kListed:
    {
        const uint32_t cs = call.read<uint32_t>(debris() + 0x110);
        call.leave(v0, cs);
        call.write<uint32_t>(debris() + 0x50, cs);
        call.move(a0, v0);
    }
    place:
        if (call.callGuest(8, drr_kCopyVector, kCsPlaced, {argIn64(a1, call.reg64(s1)), argIn(a0, call.reg(a0) + 0x10)}))
            return;
        [[fallthrough]];
    case kCsPlaced:
        call.move(a1, s1);
        call.leave(a0, debris() + 0x120);
        if (call.callGuest(8, drr_kCopyVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(a0, call.read<uint32_t>(debris() + 0x110));
        call.move(a1, s2);
        call.leave(a0, call.reg(a0) + 0x20);
        if (call.callGuest(8, kRotMatrixRPH, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.leave(a1, call.read<uint32_t>(debris() + 0x110));
        call.leave(a0, debris() + 0x130);
        call.leave(a1, call.reg(a1) + 0x20);
        if (call.callGuest(8, kCopyMatrix, kMatrixCopied))
            return;
        [[fallthrough]];
    case kMatrixCopied:
        call.leave(a0, call.read<uint32_t>(debris() + 0x110));
        call.move(a1, s3);
        if (call.callGuest(8, kSetCsEpNode, kNodeSet))
            return;
        [[fallthrough]];
    case kNodeSet:
        break;
    default:
        return;
    }
    const uint32_t cs = call.read<uint32_t>(debris() + 0x110);
    // type: cs HierCsPool
    call.leave(v1, cs);
    call.leave(a0, 1);
    as<HierCsPool>(cs)->drawMe = 1;
    const uint32_t again = call.read<uint32_t>(debris() + 0x110);
    // type: again HierCsPool
    call.leave(v0, again);
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    as<HierCsPool>(again)->collideMe = 1;
}
TMB_RESUMES(0x15a400, 0x15a438u, 0x15a448u, 0x15a460u, 0x15a46cu, 0x15a47cu, 0x15a48cu, 0x15a498u);

// static void RigidDebris::takeHit(_cs *cs, float damage, _fvector *at, TakeHitDat *hit): the record for the cs's id
// ((**cs >> 7) & 0x7ff, getExistingInstance), else a new one (createInstance, initFromCS); then a tail call of its
// takeHit(damage, at, hit). s0 the record, s1 cs, s2 at, s3 hit, f20 damage.
TMB_ROUTINE(0x159df8, "takeHit__11RigidDebrisP3_csfP8_fvectorP10TakeHitDat", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kGetExisting = 0x15a348, kCreate = 0x15a2f8, kInitFromCS = 0x15a0a0, kTakeHit = 0x15adf8,
        kFound = 0x159e38, kCreated = 0x159e4c, kInitialised = 0x159e5c
    };
    const RegVar debrisRecord{call, s0}; // s0, role 1,2
    uint32_t *f = call.ctx->fu;
    uint32_t &damage = f[12]; // f12, role 0
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            const uint64_t hit = call.reg64(a2);
            const uint64_t damageArg = call.reg64(a1);
            const uint64_t hierCsPool = call.reg64(a0);
            as<RigidDebrisTakeHitFrame>(call.sp())->savedF20 = f[20];
            f[20] = damage;
            const uint32_t node = as<HierCsPool>(static_cast<uint32_t>(hierCsPool))->epNode;
            // type: node hierhead
            const uint32_t csId = (as<hierhead>(node)->word >> 7) & 0x7ff;
            call.leave(v0, node);
            call.leave(a0, csId);
            call.leave64(s1, hierCsPool);
            call.leave64(s2, damageArg);
            call.leave64(s3, hit);
        }
        if (call.callGuest(8, kGetExisting, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
        debrisRecord.setFull(call.reg64(v0));
        call.move(a0, s0);
        if (debrisRecord.full() != 0)
            break;
        if (call.callGuest(8, kCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        debrisRecord.setFull(call.reg64(v0));
        if (call.callGuest(8, kInitFromCS, kInitialised, {argIn64(a1, call.reg64(s1)), argIn64(a0, debrisRecord.full())}))
            return;
        [[fallthrough]];
    case kInitialised:
        call.move(a0, s0);
        break;
    default:
        return;
    }
    f[12] = f[20];
    call.move(a1, s2);
    call.move(a2, s3);
    f[20] = as<RigidDebrisTakeHitFrame>(call.sp())->savedF20;
    call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kTakeHit);
}
TMB_RESUMES(0x159df8, 0x159e38u, 0x159e4cu, 0x159e5cu);
TMB_WAITS(0x159df8);

// void RigidDebris::configPointCloud(int count, float a, float b, float c, float mass): kind 5 (+0x4), the mass term
// (+0x708) mass * 0x4f8ea4 * 0x4f8ea8, RigidBody::initBlock(a, b, a, mass), reset, count points (+0x174) with their
// flag bytes cleared. s1 this, s0 its RigidBody, s2 count.
TMB_ROUTINE(0x15ad58, "configPointCloud__11RigidDebrisiffff", calls, none)
{
    uint32_t gravity;
    using namespace drr_r;
    constexpr uint32_t kMassScale = 0xc200ae14 /* -32.17f */, kMassScale2 = 0x3ff33333 /* 1.9f */;
    constexpr uint32_t kBlocked = 0x15ada4, kReset = 0x15adac, kLoop = 0x15adc0;
    const RegVar cloudPoints{call, s2}; // s2, role 1
    uint32_t countCopySaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sizeA = f[12]; // f12, role 0
    uint32_t &mass = f[15]; // f15, role 0
    uint32_t &massTerm = f[0]; // f0
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        {
            const uint32_t massScale = kMassScale;
            const uint32_t bodyMass = mass;
            const uint32_t massScale2 = kMassScale2;
            const uint32_t weightTerm = bozo::fmul(ctx, bodyMass, massScale);
            massTerm = weightTerm;
            f[1] = massScale;
            f[2] = massScale2;
        }
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        {
            {
                const uint64_t rigidDebris = call.reg64(a0);
                gravity = bozo::fmul(ctx, massTerm, f[2]);
                massTerm = gravity;
                const uint32_t rigidDebrisPlus32 = static_cast<uint32_t>(rigidDebris) + 0x20;
                const uint64_t count2 = call.reg64(a1);
                f[14] = sizeA;
                as<RigidDebris>(static_cast<uint32_t>(rigidDebris))->kind = 5;
                as<RigidDebris>(static_cast<uint32_t>(rigidDebris))->gravity = gravity;
                const uint64_t selfCopy = rigidDebris;
                self = static_cast<uint32_t>(selfCopy);
                const uint64_t countCopy = count2;
                call.leave(v0, 5);
                call.leave(a0, rigidDebrisPlus32);
                call.leave(s0, rigidDebrisPlus32);
                call.leave64(s1, selfCopy);
                cloudPoints.setFull(countCopy);
                countCopySaved = cloudPoints;
            }
        }
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
        [[fallthrough]];
    case kBlocked:
        if (call.callGuest(8, drr_kReset, kReset, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kReset:
    {
        const uint32_t debris = self;
        as<RigidDebris>(debris)->pointCount = countCopySaved;
        call.leave(a1, 0);
        if (static_cast<int64_t>(cloudPoints.full()) <= 0)
            return finish();
        call.leave(a2, debris + 0x1aa);
        call.leave(a0, debris + 0x178);
        break;
    }
    case kLoop:
        break;
    default:
        return;
    }
    // The flags: a1 the index, a0 and a2 the two arrays; the count in s2 (a resume enters at the loop's head).
    for (;;)
    {
        const uint32_t i = call.reg(a1);
        {
            const uint32_t flagAt = call.reg(a0) + i;
            const uint32_t flagAt2 = call.reg(a2) + i;
            call.write<uint8_t>(flagAt, 0);
            const uint32_t nextIndex = i + 1;
            call.write<uint8_t>(flagAt2, 0);
            call.leave(v1, flagAt2);
            call.leave(a1, nextIndex);
        }
        const bool more = static_cast<int64_t>(static_cast<int32_t>(i + 1)) < static_cast<int64_t>(cloudPoints.full());
        call.leave(v0, more);
        if (!more)
            break;
        if (call.checkpoint(32, kLoop))
            return;
    }
    finish();
}
TMB_RESUMES(0x15ad58, 0x15ada4u, 0x15adacu, 0x15adc0u);

// void RigidDebris::configPyramid(float width, float depth, float mass): kind 3 (+0x4), the mass term (+0x708) mass *
// 0x4f8e8c * 0x4f8e90, RigidBody::initBlock(width, width, depth, mass), reset; 5 points (+0x174): the base's four
// corners (+-width/2, +-width/2, -depth/2) and the apex (0, 0, depth/2), their flags cleared. s1 this, s0 its
// RigidBody, s2 the point; f20/f21 +-width/2, f23/f22 +-depth/2 (width and depth until the reset).
TMB_ROUTINE(0x15a8a0, "configPyramid__11RigidDebrisfff", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kMassScale = 0xc200ae14 /* -32.17f */, kMassScale2 = 0x3ff33333 /* 1.9f */, kHalf = 0x3f000000,
        kBlocked = 0x15a908, kReset = 0x15a914, kP0 = 0x15a948, kP1 = 0x15a95c, kP2 = 0x15a974, kP3 = 0x15a98c,
        kP4 = 0x15a9a4, kClear = 0x15a9c0
    };
    const RegVar thisDebris{call, s1}; // s1, role 1
    const RegVar pointAt{call, s2}; // s2
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &massTerm = f[0]; // f0, role 3
    uint32_t &baseSize = f[20]; // f20
    uint32_t &heightSize = f[23]; // f23
    const auto point = [&](uint32_t to, int x, int y, int z, uint32_t site) {
        call.leave(a0, to);
        f[12] = f[x];
        f[13] = f[y];
        f[14] = f[z];
        return call.callGuest(8, drr_kSetFVector, site);
    };
    const auto debris = [&] { return self; };
    switch (call.from)
    {
    case 0:
    {
        {
            const uint32_t bodyMass = f[14];
            const uint32_t massScale = kMassScale;
            const uint32_t massScale2 = kMassScale2;
            const uint32_t weightTerm = bozo::fmul(ctx, bodyMass, massScale);
            f[0] = weightTerm;
            f[1] = massScale;
            f[2] = massScale2;
            f[15] = bodyMass;
        }
        call.open64(0x60, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        const uint32_t sp = call.sp();
        call.leave(v0, 3);
        thisDebris.setFull(call.reg64(a0));
        self = thisDebris;
        massTerm = bozo::fmul(ctx, f[0], f[2]);
        as<RigidDebrisConfigPyramidFrame>(sp)->savedF23 = f[23];
        as<RigidDebrisConfigPyramidFrame>(sp)->savedF20 = f[20];
        heightSize = f[13];
        baseSize = f[12];
        as<RigidDebrisConfigPyramidFrame>(sp)->savedF22 = f[22];
        call.leave(s0, debris() + 0x20);
        as<RigidDebrisConfigPyramidFrame>(sp)->savedF21 = f[21];
        f[13] = baseSize;
        f[14] = heightSize;
        call.write<uint32_t>(debris() + 0x4, 3);
        call.move(a0, s0);
        call.write<uint32_t>(debris() + 0x708, massTerm);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
    }
        [[fallthrough]];
    case kBlocked:
        pointAt = debris() + 0x1f0;
        if (call.callGuest(8, drr_kReset, kReset, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kReset:
        call.leave(at, kHalf);
        f[0] = kHalf;
        call.leave(v0, 5);
        call.write<uint32_t>(debris() + 0x174, 5);
        {
            const uint32_t halfBase = bozo::fmul(ctx, baseSize, f[0]);
            const uint32_t halfHeight = bozo::fmul(ctx, heightSize, f[0]);
            const uint32_t negHalfBase = halfBase ^ drr_kSign;
            const uint32_t negHalfHeight = halfHeight ^ drr_kSign;
            baseSize = halfBase;
            f[21] = negHalfBase;
            f[22] = negHalfHeight;
            heightSize = halfHeight;
        }
        if (point(debris() + 0x1e0, 21, 21, 22, kP0))
            return;
        [[fallthrough]];
    case kP0:
        if (point(pointAt, 20, 21, 22, kP1))
            return;
        [[fallthrough]];
    case kP1:
        pointAt = debris() + 0x200;
        if (point(pointAt, 20, 20, 22, kP2))
            return;
        [[fallthrough]];
    case kP2:
        pointAt = debris() + 0x210;
        if (point(pointAt, 21, 20, 22, kP3))
            return;
        [[fallthrough]];
    case kP3:
        pointAt = debris() + 0x220;
        f[12] = 0;
        call.move(a0, s2);
        f[14] = heightSize;
        f[13] = 0u;
        if (call.callGuest(8, drr_kSetFVector, kP4))
            return;
        [[fallthrough]];
    case kP4:
        if (drr_clearPoints(call, s1, kClear, false))
            return;
        break;
    case kClear:
        if (drr_clearPoints(call, s1, kClear, true))
            return;
        break;
    default:
        return;
    }
    const uint32_t sp = call.sp();
    call.close64(0x60, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    f[23] = as<RigidDebrisConfigPyramidFrame>(sp)->savedF23;
    f[22] = as<RigidDebrisConfigPyramidFrame>(sp)->savedF22;
    f[21] = as<RigidDebrisConfigPyramidFrame>(sp)->savedF21;
    f[20] = as<RigidDebrisConfigPyramidFrame>(sp)->savedF20;
}
TMB_RESUMES(0x15a8a0, 0x15a908u, 0x15a914u, 0x15a948u, 0x15a95cu, 0x15a974u, 0x15a98cu, 0x15a9a4u, 0x15a9c0u);

// void RigidDebris::configPole(float radius, float bottom, float top, float mass): kind 2 (+0x4), the mass term (+0x708)
// mass * 0x4f8e94 * 0x4f8e98, RigidBody::initCylindrical(radius, top - bottom, 2, mass), reset; 2 points (+0x174):
// (0, 0, bottom) and (0, 0, top), their flags cleared; the radius kept (+0x1ec). s3 this, s0 its RigidBody, s1 the
// second point, s2 the count 2; f20 0, f21 bottom, f22 top, f23 radius.
TMB_ROUTINE(0x15aa20, "configPole__11RigidDebrisffff", calls, none)
{
    uint32_t massScale2;
    uint32_t massScaled;
    using namespace drr_r;
    enum : uint32_t
    {
        kMassScale = 0xc200ae14 /* -32.17f */, kMassScale2 = 0x3ff33333 /* 1.9f */,
        kShaped = 0x15aa90, kReset = 0x15aa9c, kP0 = 0x15aab4, kP1 = 0x15aac8, kClear = 0x15aae0
    };
    const RegVar thisDebris{call, s3}; // s3, role 1
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &massTerm = f[0]; // f0, role 2
    uint32_t &radius = f[12]; // f12, role 0
    uint32_t &mass = f[15]; // f15, role 0
    uint32_t &zero = f[20]; // f20
    uint32_t &bottom = f[21]; // f21
    uint32_t &top = f[22]; // f22
    const auto debris = [&] { return self; };
    switch (call.from)
    {
    case 0:
    {
        f[0] = kMassScale;
        call.open64(0x70, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        const uint32_t sp = call.sp();
        massScale2 = kMassScale2;
        f[1] = massScale2;
        call.leave(a1, 2);
        massScaled = bozo::fmul(ctx, mass, f[0]);
        as<RigidDebrisConfigPoleFrame>(sp)->savedF22 = f[22];
        as<RigidDebrisConfigPoleFrame>(sp)->savedF21 = f[21];
        top = f[14];
        bottom = f[13];
        massTerm = bozo::fmul(ctx, massScaled, massScale2);
        thisDebris.setFull(call.reg64(a0));
        self = thisDebris;
        call.leave(s2, 2);
        as<RigidDebrisConfigPoleFrame>(sp)->savedF23 = f[23];
        f[13] = bozo::fsub(ctx, top, bottom);
        as<RigidDebrisConfigPoleFrame>(sp)->savedF20 = f[20];
        call.leave(s0, debris() + 0x20);
        f[23] = radius;
        call.write<uint32_t>(debris() + 0x4, 2);
        f[14] = mass;
        call.move(a0, s0);
        call.write<uint32_t>(debris() + 0x708, massTerm);
        call.leave(s1, debris() + 0x1f0);
        if (call.callGuest(8, drr_kInitCylinder, kShaped))
            return;
    }
        [[fallthrough]];
    case kShaped:
        zero = 0;
        if (call.callGuest(8, drr_kReset, kReset, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kReset:
        call.write<uint32_t>(debris() + 0x174, call.reg(s2));
        f[14] = bottom;
        call.leave(a0, debris() + 0x1e0);
        f[12] = zero;
        f[13] = zero;
        if (call.callGuest(8, drr_kSetFVector, kP0))
            return;
        [[fallthrough]];
    case kP0:
        f[12] = zero;
        call.move(a0, s1);
        f[14] = top;
        f[13] = f[12];
        if (call.callGuest(8, drr_kSetFVector, kP1))
            return;
        [[fallthrough]];
    case kP1:
        if (drr_clearPoints(call, s3, kClear, false))
            return;
        break;
    case kClear:
        if (drr_clearPoints(call, s3, kClear, true))
            return;
        break;
    default:
        return;
    }
    call.write<uint32_t>(debris() + 0x1ec, f[23]);
    const uint32_t sp = call.sp();
    call.close64(0x70, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    f[23] = as<RigidDebrisConfigPoleFrame>(sp)->savedF23;
    f[22] = as<RigidDebrisConfigPoleFrame>(sp)->savedF22;
    f[21] = as<RigidDebrisConfigPoleFrame>(sp)->savedF21;
    f[20] = as<RigidDebrisConfigPoleFrame>(sp)->savedF20;
}
TMB_RESUMES(0x15aa20, 0x15aa90u, 0x15aa9cu, 0x15aab4u, 0x15aac8u, 0x15aae0u);

// void RigidDebris::configBox(float minX, float minY, float minZ, float maxX, float maxY, float maxZ, float mass):
// kind 0 (+0x4), the mass term (+0x708) mass * 0x4f8e7c * 0x4f8e80, RigidBody::initBlock(x1 - x0, y1 - y0, z1 - z0,
// mass), reset; 8 points (+0x174): the box's corners from +0x1e0 on, their flags cleared. s2 this, s0 its RigidBody,
// s1 the corner; f23/f22 x0/x1, f21/f24 y0/y1, f20/f25 z0/z1.
TMB_ROUTINE(0x15a4c8, "configBox__11RigidDebrisfffffff", calls, none)
{
    uint32_t boxMinZ;
    uint32_t boxMinY;
    uint32_t boxMaxX;
    uint32_t boxMinX;
    uint32_t boxMaxY;
    uint32_t boxMaxZ;
    using namespace drr_r;
    enum : uint32_t
    {
        kMassScale = 0xc200ae14 /* -32.17f */, kMassScale2 = 0x3ff33333 /* 1.9f */,
        kBlocked = 0x15a548, kReset = 0x15a550, kClear = 0x15a628, kCleared = 0x15a610
    };
    const RegVar thisDebris{call, s2}; // s2, role 1
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    // The corners after the first, in order: where (from this), x, y and z registers, the call's return.
    struct Corner
    {
        uint32_t offset;
        int x, y, z;
        uint32_t site;
    };
    static constexpr Corner kCorners[8] = {
        {0x1e0, 23, 21, 20, 0x15a56c}, {0x1f0, 22, 21, 20, 0x15a580}, {0x200, 22, 24, 20, 0x15a598},
        {0x210, 23, 24, 20, 0x15a5b0}, {0x220, 23, 21, 25, 0x15a5c8}, {0x230, 22, 21, 25, 0x15a5e0},
        {0x240, 22, 24, 25, 0x15a5f8}, {0x250, 23, 24, 25, 0x15a610},
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &minX = f[12]; // f12, role 0
    uint32_t &minY = f[13]; // f13, role 0
    uint32_t &minZ = f[14]; // f14, role 0
    uint32_t &maxX = f[15]; // f15, role 0
    uint32_t &maxY = f[16]; // f16, role 0
    uint32_t &maxZ = f[17]; // f17, role 0
    uint32_t &mass = f[18]; // f18, role 0
    const auto debris = [&] { return self; };
    int corner = -1; // the next corner, once the body is reset
    switch (call.from)
    {
    case 0:
    {
        f[0] = kMassScale;
        call.open64(0x70, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        const uint32_t sp = call.sp();
        {
            const uint32_t massScale2 = kMassScale2;
            const uint32_t massScaled = bozo::fmul(ctx, mass, f[0]);
            as<RigidDebrisConfigBoxFrame>(sp)->savedF25 = f[25];
            as<RigidDebrisConfigBoxFrame>(sp)->savedF24 = f[24];
            boxMaxZ = maxZ;
            as<RigidDebrisConfigBoxFrame>(sp)->savedF23 = f[23];
            boxMaxY = maxY;
            as<RigidDebrisConfigBoxFrame>(sp)->savedF22 = f[22];
            boxMinX = minX;
            as<RigidDebrisConfigBoxFrame>(sp)->savedF21 = f[21];
            boxMaxX = maxX;
            as<RigidDebrisConfigBoxFrame>(sp)->savedF20 = f[20];
            boxMinY = minY;
            boxMinZ = minZ;
            const uint32_t weightTerm = bozo::fmul(ctx, massScaled, massScale2);
            f[0] = weightTerm;
            f[1] = massScale2;
            f[20] = boxMinZ;
            f[21] = boxMinY;
            f[22] = boxMaxX;
            f[23] = boxMinX;
            f[24] = boxMaxY;
            f[25] = boxMaxZ;
        }
        thisDebris.setFull(call.reg64(a0));
        self = thisDebris;
        f[12] = bozo::fsub(ctx, boxMaxX, boxMinX);
        f[13] = bozo::fsub(ctx, boxMaxY, boxMinY);
        f[14] = bozo::fsub(ctx, boxMaxZ, boxMinZ);
        call.leave(s0, debris() + 0x20);
        call.write<uint32_t>(debris() + 0x4, 0);
        f[15] = mass;
        call.write<uint32_t>(debris() + 0x708, f[0]);
        call.move(a0, s0);
        call.leave(s1, debris() + 0x1f0);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
    }
        [[fallthrough]];
    case kBlocked:
        if (call.callGuest(8, drr_kReset, kReset, {argIn64(a0, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kReset:
        call.leave(v0, 8);
        call.write<uint32_t>(debris() + 0x174, 8);
        corner = 0;
        break;
    case kClear:
        if (drr_clearPoints(call, s2, kClear, true))
            return;
        break;
    default:
        for (int i = 0; i < 8; ++i) // the eighth's return goes on to the flags
            if (call.from == kCorners[i].site)
                corner = i + 1;
        if (corner < 0)
            return;
        break;
    }
    if (corner >= 0)
    {
        // The first corner's address goes to a0 alone; from the second on s1 holds it (the second's is s1 already).
        for (; corner < 8; ++corner)
        {
            const Corner &c = kCorners[corner];
            if (corner > 0)
                call.leave(s1, debris() + c.offset);
            call.leave(a0, debris() + c.offset);
            f[12] = f[c.x];
            f[13] = f[c.y];
            f[14] = f[c.z];
            if (call.callGuest(8, drr_kSetFVector, c.site))
                return;
        }
        if (drr_clearPoints(call, s2, kClear, false))
            return;
    }
    const uint32_t sp = call.sp();
    call.close64(0x70, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    f[25] = as<RigidDebrisConfigBoxFrame>(sp)->savedF25;
    f[24] = as<RigidDebrisConfigBoxFrame>(sp)->savedF24;
    f[23] = as<RigidDebrisConfigBoxFrame>(sp)->savedF23;
    f[22] = as<RigidDebrisConfigBoxFrame>(sp)->savedF22;
    f[21] = as<RigidDebrisConfigBoxFrame>(sp)->savedF21;
    f[20] = as<RigidDebrisConfigBoxFrame>(sp)->savedF20;
}
TMB_RESUMES(0x15a4c8, 0x15a548u, 0x15a550u, 0x15a56cu, 0x15a580u, 0x15a598u, 0x15a5b0u, 0x15a5c8u, 0x15a5e0u, 0x15a5f8u, 0x15a610u, 0x15a628u);

// void RigidDebris::takeHit(float damage, _fvector *at, TakeHitDat *hit): a copy of the hit's direction (at) on the
// stack; when the hit's +0x8 is clear the body is moved (RigidBody::deltaTrans) by that direction scaled by the
// hitter's (hit + 0x4) +0x24 (into sp + 0x10). Then sp + 0x10 = at * (min(damage, 2) * 60); *hit's +0x8 lowered
// by 1.5; the copy's z raised by the constant at 0x4f8eac and the copy normalised; RigidBody::
// resolveCollision(sp + 0x10, *hit, sp, 0, 0, 0). The record is marked hit (+0x8 = 1, +0x10 = 0) and the hit's +0xc
// takes +0x70c. s3 this, s4 at, s2 hit, s1 the body, s0 sp + 0x10; f20 damage.
TMB_ROUTINE(0x15adf8, "takeHit__11RigidDebrisfP8_fvectorP10TakeHitDat", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kDeltaTrans = 0x1ed088, kNormalize = 0x1da778, kResolveCollision = 0x1edc98, kLift = 0x3ecccccd /* 0.4f */,
        kTwo = 0x40000000, kSixty = 0x42700000, kOneAndHalf = 0x3fc00000,
        kCopied = 0x15ae30, kScaled = 0x15ae54, kMoved = 0x15ae60, kImpulse = 0x15aea0, kNormalised = 0x15aed4,
        kResolved = 0x15aef4
    };
    uint32_t takeHitDat = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &hitDamage = f[20]; // f20
    switch (call.from)
    {
    case 0:
        call.open64(0x90, {{s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0x70}, {s1, 0x30}, {s0, 0x20}});
        {
            const uint64_t atArg = call.reg64(a1);
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            as<RigidDebrisTakeHit2Frame>(call.sp())->savedF20 = f[20];
            const uint64_t hit2 = call.reg64(a2);
            takeHitDat = static_cast<uint32_t>(hit2);
            hitDamage = f[12];
            const uint64_t stackDirection = call.reg64(29);
            call.leave64(a0, stackDirection);
            call.leave64(s2, hit2);
            call.leave64(s3, selfWide);
            call.leave64(s4, atArg);
        }
        if (call.callGuest(8, drr_kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
    {
        const uint32_t hit = takeHitDat;
        const uint32_t pushed = as<TakeHitDat>(hit)->special;
        call.leave(v0, pushed);
        call.leave(s0, call.sp() + offsetof(RigidDebrisTakeHit2Frame, impulse));
        if (pushed != 0)
        {
            call.leave(s1, self + 0x20);
            break;
        }
        const uint32_t hitter = as<TakeHitDat>(hit)->contact;
        // type: hitter HdResult
        call.leave(v0, hitter);
        call.move(a0, s0);
        call.move(a1, 29);
        f[12] = as<HdResult>(hitter)->depth;
        call.leave(s1, self + 0x20);
        if (call.callGuest(8, drr_kScaleVector, kScaled))
            return;
    }
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kDeltaTrans, kMoved, {argIn64(a0, call.reg64(s1)), argIn64(a1, call.reg64(s0))}))
            return;
        [[fallthrough]];
    case kMoved:
        break;
    case kImpulse:
        goto impulse;
    case kNormalised:
        goto normalised;
    case kResolved:
        goto resolved;
    default:
        return;
    }
    // The damage held at 2 at most, the impulse scaled by it times 60.
    call.leave(at, kTwo);
    f[0] = kTwo;
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], hitDamage));
    if (bozo::fcond(ctx))
        hitDamage = f[0];
    call.leave(at, kSixty);
    f[12] = kSixty;
    call.move(a1, s4);
    call.move(a0, s0);
    f[12] = bozo::fmul(ctx, hitDamage, f[12]);
    if (call.callGuest(8, drr_kScaleVector, kImpulse))
        return;
impulse:
{
    const uint32_t hitter = as<TakeHitDat>(takeHitDat)->point;
    call.leave(v0, hitter);
    call.move(a0, 29);
    call.leave(at, kOneAndHalf);
    f[0] = kOneAndHalf;
    call.move(a1, 29);
    {
        const uint32_t hitterZ = std::bit_cast<uint32_t>(as<FVector>(hitter)->z);
        const uint32_t lift = kLift;
        const uint32_t loweredZ = bozo::fsub(ctx, hitterZ, f[0]);
        as<FVector>(hitter)->z = std::bit_cast<float>(static_cast<uint32_t>(loweredZ));
        const uint32_t liftedDirZ = bozo::fadd(ctx, as<RigidDebrisTakeHit2Frame>(call.sp())->dirZ, lift);
        as<RigidDebrisTakeHit2Frame>(call.sp())->dirZ = liftedDirZ;
        f[0] = liftedDirZ;
        f[1] = loweredZ;
        f[2] = lift;
    }
    if (call.callGuest(8, kNormalize, kNormalised))
        return;
}
normalised:
    f[12] = 0;
    call.move(a0, s1);
    call.leave(a2, as<TakeHitDat>(call.reg(s2))->point);
    call.move(a1, s0);
    call.move(a3, 29);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kResolveCollision, kResolved))
        return;
resolved:
{
    const uint32_t debris = call.reg(s3);
    f[0] = as<RigidDebris>(debris)->hitBounce;
    call.leave(v0, 1);
    as<RigidDebris>(debris)->state = 1;
    as<TakeHitDat>(call.reg(s2))->bounce = f[0];
    as<RigidDebris>(debris)->restCount = 0;
    f[20] = as<RigidDebrisTakeHit2Frame>(call.sp())->savedF20;
    call.close64(0x90, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
}
TMB_RESUMES(0x15adf8, 0x15ae30u, 0x15ae54u, 0x15ae60u, 0x15aea0u, 0x15aed4u, 0x15aef4u);

// static void RigidDebris::takeHit(Destructible *d, float damage, _fvector *at, TakeHitDat *hit): the record for the
// destructible's cs id ((**(d + 0x10) >> 7) & 0x7ff, getExistingInstance). With hit + 0x4 set and d + 0x4 above 0: a
// new record when none (createInstance, initFromDestructible), its takeHit(damage, at, hit), then a tail call of
// RigidDebrisSound::playRigidDebrisSound(record, *hit, d). Otherwise d + 0x4 is cleared, a record found gives its
// cs's position and orientation back to d (+0x20, +0x30: mathfCopyVector, mathfRPHFromMatrix) and is destroyed, and
// a tail call of debrisDestructible(d, damage, at). s0 the record, s1 d, s2 hit, s3 at, f20 damage.
TMB_ROUTINE(0x159ce0, "takeHit__11RigidDebrisP12DestructiblefP8_fvectorP10TakeHitDat", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kGetExisting = 0x15a348, kCreate = 0x15a2f8, kInitFromDestructible = 0x159e90, kTakeHit = 0x15adf8,
        kPlaySound = 0x186688, kRPHFromMatrix = 0x1dbc60, kDestroy = 0x15a330, kDebrisDestructible = 0x15a198,
        kFound = 0x159d20, kCreated = 0x159d48, kInitialised = 0x159d58, kHit = 0x159d6c, kPlaced = 0x159db0,
        kTurned = 0x159dc0, kDestroyed = 0x159dc8
    };
    const RegVar hitDestructible{call, s1}; // s1, role 1
    const RegVar hitData{call, s2}; // s2, role 1
    const RegVar debrisRecord{call, s0}; // s0
    uint32_t record = debrisRecord; // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t fvector = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &damageParam = f[12]; // f12
    uint32_t &damage = f[20]; // f20
    const auto close = [&] {
        f[20] = as<RigidDebrisTakeHit3Frame>(call.sp())->savedF20;
        call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        {
            {
                const uint64_t damageArg = call.reg64(a1);
                const uint64_t hit2 = call.reg64(a2);
                const uint64_t destructible = call.reg64(a0);
                as<RigidDebrisTakeHit3Frame>(call.sp())->savedF20 = f[20];
                damage = damageParam;
                const uint32_t node = as<Destructible>(static_cast<uint32_t>(destructible))->node;
                // type: node hierhead
                const uint32_t csId = (as<hierhead>(node)->word >> 7) & 0x7ff;
                const uint64_t destructibleCopy = destructible;
                self = static_cast<uint32_t>(destructibleCopy);
                const uint64_t hitCopy = hit2;
                fvector = static_cast<uint32_t>(hitCopy);
                const uint64_t damageCopy = damageArg;
                call.leave(v0, node);
                call.leave(a0, csId);
                hitDestructible.setFull(destructibleCopy);
                hitData.setFull(hitCopy);
                call.leave64(s3, damageCopy);
            }
        }
        if (call.callGuest(8, kGetExisting, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
    {
        const uint32_t hitter = std::bit_cast<uint32_t>(as<FVector>(fvector)->y);
        call.leave(v1, hitter);
        call.move(s0, v0);
        record = debrisRecord;
        if (hitter == 0)
            goto restore;
        const int32_t health = std::bit_cast<int32_t>(as<Destructible>(self)->health);
        call.leave(v0, static_cast<uint32_t>(health));
        if (health <= 0)
            goto restore;
        damageParam = damage;
        if (debrisRecord.full() != 0)
            goto hit;
        if (call.callGuest(8, kCreate, kCreated))
            return;
    }
        [[fallthrough]];
    case kCreated:
        call.move(s0, v0);
        record = debrisRecord;
        if (call.callGuest(8, kInitFromDestructible, kInitialised, {argIn64(a1, hitDestructible.full()), argIn64(a0, debrisRecord.full())}))
            return;
        [[fallthrough]];
    case kInitialised:
        damageParam = damage;
    hit:
        if (call.callGuest(8, kTakeHit, kHit, {argIn64(a1, call.reg64(s3)), argIn64(a0, debrisRecord.full()), argIn64(a2, hitData.full())}))
            return;
        [[fallthrough]];
    case kHit:
        call.leave(a1, std::bit_cast<uint32_t>(as<FVector>(fvector)->x));
        call.move(a0, s0);
        call.move(a2, s1);
        close();
        call.jumpGuest(kPlaySound);
        return;
    restore:
        as<Destructible>(self)->health = 0;
        if (debrisRecord.full() == 0)
            break;
        {
            const uint32_t cs = as<RigidDebris>(record)->cs;
            const uint32_t bodyAt = self + 0x20;
            const uint32_t csPlus16 = cs + 0x10;
            call.leave(a0, bodyAt);
            call.leave(a1, csPlus16);
        }
        if (call.callGuest(8, drr_kCopyVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        {
            const uint32_t cs2 = as<RigidDebris>(record)->cs;
            const uint32_t bodyMatrixAt = self + 0x30;
            const uint32_t angles = cs2 + 0x20;
            call.leave(a0, angles);
            call.leave(a1, bodyMatrixAt);
        }
        if (call.callGuest(8, kRPHFromMatrix, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        if (call.callGuest(8, kDestroy, kDestroyed, {argIn64(a0, debrisRecord.full())}))
            return;
        [[fallthrough]];
    case kDestroyed:
        break;
    default:
        return;
    }
    call.move(a0, s1);
    damageParam = damage;
    call.move(a1, s3);
    close();
    call.jumpGuest(kDebrisDestructible);
}
TMB_RESUMES(0x159ce0, 0x159d20u, 0x159d48u, 0x159d58u, 0x159d6cu, 0x159db0u, 0x159dc0u, 0x159dc8u);
TMB_WAITS(0x159ce0);

// void RigidDebris::initFromCS(_cs *coordSys): no destructible (+0xc = 0); initCS(*cs, cs + 0x10, cs + 0x60). A cs
// whose type (**cs >> 18) is 3000..3998 is a box (-1, -0.2, 0)-(1, 0.2, 7), mass 8, friction (0x4f8e5c, 0x4f8e60),
// centre of mass (0, 0, 3.5), +0x70c = 0.2 (0x4f8e54); any other type is reported (printf). Then the record is ready
// (+0x8 = 2). s1 this, s0 cs, f20 0, f21 0.2.
TMB_ROUTINE(0x15a0a0, "initFromCS__11RigidDebrisP3_cs", calls, none)
{
    uint32_t twoTenths;
    using namespace drr_r;
    enum : uint32_t
    {
        kInitCS = 0x15a400, kConfigBox = 0x15a4c8, kTwoTenths = 0x3e4ccccd /* 0.2f */, kMinusTwoTenths = 0xbe4ccccd /* -0.2f */,
        kFriction = 0x3f4ccccd /* 0.8f */, kFriction2 = 0x3f333333 /* 0.7f */, kNoConfig = 0x4e7870, // "No configuration set for RigidDebris typ..."
        kMinusOne = 0xbf800000, kOne = 0x3f800000, kSeven = 0x40e00000, kEight = 0x41000000, kThreeAndHalf = 0x40600000,
        kPlaced = 0x15a0d4, kBoxed = 0x15a12c, kRubbed = 0x15a13c, kCentred = 0x15a154, kReported = 0x15a164
    };
    const RegVar thisDebris{call, s1}; // s1, role 1
    uint32_t hierCsPool = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    const auto debris = [&] { return self; };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t selfWide = call.reg64(a0);
                const uint64_t coordSys = call.reg64(a1);
                as<RigidDebrisInitFromCSFrame>(call.sp())->savedF21 = f[21];
                as<RigidDebrisInitFromCSFrame>(call.sp())->savedF20 = f[20];
                const uint32_t position = static_cast<uint32_t>(coordSys) + 0x10;
                const uint64_t coordSysCopy = coordSys;
                hierCsPool = static_cast<uint32_t>(coordSysCopy);
                const uint64_t selfCopy = selfWide;
                self = static_cast<uint32_t>(selfCopy);
                call.leave(a2, position);
                call.leave64(s0, coordSysCopy);
                thisDebris.setFull(selfCopy);
            }
        }
        call.write<uint32_t>(debris() + 0xc, 0);
        if (call.callGuest(8, kInitCS, kPlaced, {argIn(a3, hierCsPool + 0x60), argIn(a1, as<HierCsPool>(hierCsPool)->epNode)}))
            return;
        [[fallthrough]];
    case kPlaced:
    {
        const uint32_t node = as<HierCsPool>(hierCsPool)->epNode;
        // type: node hierhead
        const uint32_t nodeWord = as<hierhead>(node)->word;
        call.leave(v1, nodeWord);
        const uint32_t type = nodeWord >> 18;
        call.leave(a1, type);
        const bool box = type - 3000u < 999u;
        call.leave(v0, box);
        if (!box)
        {
            if (call.callGuest(8, drr_kPrintf, kReported, {argIn(a0, kNoConfig)}))
                return;
            break;
        }
        f[20] = 0;
        call.move(a0, s1);
        twoTenths = kTwoTenths;
        f[21] = twoTenths;
        f[12] = kMinusOne;
        f[14] = 0u;
        f[13] = kMinusTwoTenths;
        f[15] = kOne;
        f[17] = kSeven;
        call.leave(at, kEight);
        f[18] = kEight;
        f[16] = twoTenths;
        if (call.callGuest(8, kConfigBox, kBoxed))
            return;
    }
        [[fallthrough]];
    case kBoxed:
        f[12] = kFriction;
        f[13] = kFriction2;
        if (call.callGuest(8, drr_kSetFriction, kRubbed, {argIn64(a0, thisDebris.full())}))
            return;
        [[fallthrough]];
    case kRubbed:
        f[12] = f[20];
        call.leave(at, kThreeAndHalf);
        f[14] = kThreeAndHalf;
        call.leave(a0, debris() + 0x20);
        f[13] = f[12];
        if (call.callGuest(8, drr_kSetCenterOfMass, kCentred))
            return;
        [[fallthrough]];
    case kCentred:
        call.write<uint32_t>(debris() + 0x70c, f[21]);
        break;
    case kReported:
        break;
    default:
        return;
    }
    call.leave(v0, 2);
    call.write<uint32_t>(debris() + 0x8, 2);
    f[21] = as<RigidDebrisInitFromCSFrame>(call.sp())->savedF21;
    f[20] = as<RigidDebrisInitFromCSFrame>(call.sp())->savedF20;
    call.close64(0x40, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x15a0a0, 0x15a0d4u, 0x15a12cu, 0x15a13cu, 0x15a154u, 0x15a164u);

// void RigidDebris::configTent(float width, float depth, float height, int ends, float mass): kind 1 (+0x4), the mass
// term (+0x708) mass * 0x4f8e84 * 0x4f8e88, RigidBody::initBlock(width, depth, height, mass), reset; 6 points
// (+0x174): the base's four corners (+-width, +-depth, -height) then, for ends 0, (0, -depth, height) and
// (0, depth, height), for ends 1, (-width, 0, height) and (width, 0, height) (the last by a tail call); other ends set
// only the four. s2 this, s0 its RigidBody, s1 the point, s3 ends, s4 1; f22/f25 +-width, f21/f24 +-depth,
// f23/f20 +-height.
TMB_ROUTINE(0x15a6a0, "configTent__11RigidDebrisfffif", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kMassScale = 0xc200ae14 /* -32.17f */, kMassScale2 = 0x3ff33333 /* 1.9f */,
        kBlocked = 0x15a718, kReset = 0x15a72c, kP0 = 0x15a748, kP1 = 0x15a75c, kP2 = 0x15a774, kP3 = 0x15a790,
        kEndA = 0x15a7c0, kEndB = 0x15a824
    };
    const RegVar endsMode{call, s3}; // s3, role 1
    uint32_t self = call.reg(s2); // what s2 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &massTerm = f[0]; // f0, role 3
    uint32_t &tentDepth = f[21]; // f21
    uint32_t &tentWidth = f[22]; // f22
    uint32_t &tentHeight = f[23]; // f23
    const auto debris = [&] { return self; };
    const auto point = [&](int x, int y, int z, uint32_t site) {
        f[12] = f[x];
        f[13] = f[y];
        f[14] = f[z];
        return call.callGuest(8, drr_kSetFVector, site);
    };
    const auto close = [&] {
        const uint32_t sp = call.sp();
        call.close64(0x90, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        f[25] = as<RigidDebrisConfigTentFrame>(sp)->savedF25;
        f[24] = as<RigidDebrisConfigTentFrame>(sp)->savedF24;
        f[23] = as<RigidDebrisConfigTentFrame>(sp)->savedF23;
        f[22] = as<RigidDebrisConfigTentFrame>(sp)->savedF22;
        f[21] = as<RigidDebrisConfigTentFrame>(sp)->savedF21;
        f[20] = as<RigidDebrisConfigTentFrame>(sp)->savedF20;
    };
    switch (call.from)
    {
    case 0:
    {
        {
            const uint32_t massScale = kMassScale;
            const uint32_t bodyMass = f[15];
            const uint32_t massScale2 = kMassScale2;
            const uint32_t weightTerm = bozo::fmul(ctx, bodyMass, massScale);
            f[0] = weightTerm;
            f[1] = massScale;
            f[2] = massScale2;
        }
        call.open64(0x90, {{s4, 0x40}, {s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        const uint32_t sp = call.sp();
        {
            massTerm = bozo::fmul(ctx, f[0], f[2]);
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            const uint64_t ends2 = call.reg64(a1);
            call.leave64(s2, selfWide);
            endsMode.setFull(ends2);
            call.leave(s4, 1);
        }
        call.leave(s1, debris() + 0x1f0);
        as<RigidDebrisConfigTentFrame>(sp)->savedF25 = f[25];
        call.leave(s0, debris() + 0x20);
        as<RigidDebrisConfigTentFrame>(sp)->savedF24 = f[24];
        call.move(a0, s0);
        as<RigidDebrisConfigTentFrame>(sp)->savedF23 = f[23];
        as<RigidDebrisConfigTentFrame>(sp)->savedF22 = f[22];
        tentHeight = f[14];
        as<RigidDebrisConfigTentFrame>(sp)->savedF21 = f[21];
        tentWidth = f[12];
        as<RigidDebrisConfigTentFrame>(sp)->savedF20 = f[20];
        tentDepth = f[13];
        call.write<uint32_t>(debris() + 0x4, 1);
        call.write<uint32_t>(debris() + 0x708, massTerm);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
    }
        [[fallthrough]];
    case kBlocked:
        f[20] = tentHeight ^ drr_kSign;
        f[25] = tentWidth ^ drr_kSign;
        call.move(a0, s0);
        f[24] = tentDepth ^ drr_kSign;
        if (call.callGuest(8, drr_kReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
        call.leave(v0, 6);
        call.leave(a0, debris() + 0x1e0);
        call.write<uint32_t>(debris() + 0x174, 6);
        if (point(25, 24, 20, kP0))
            return;
        [[fallthrough]];
    case kP0:
        call.move(a0, s1);
        if (point(22, 24, 20, kP1))
            return;
        [[fallthrough]];
    case kP1:
        call.leave(s1, debris() + 0x200);
        call.move(a0, s1);
        if (point(22, 21, 20, kP2))
            return;
        [[fallthrough]];
    case kP2:
        call.leave(s1, debris() + 0x210);
        call.move(a0, s1);
        call.leave(s1, debris() + 0x220);
        if (point(25, 21, 20, kP3))
            return;
        [[fallthrough]];
    case kP3:
        call.move(a0, s1);
        if (endsMode.full() == 0)
        {
            // The ends along y.
            f[20] = 0;
            call.leave(s1, debris() + 0x230);
            if (point(20, 24, 23, kEndA))
                return;
            call.move(a0, s1);
            f[12] = f[20], f[13] = tentDepth, f[14] = tentHeight;
        }
        else if (endsMode.full() == call.reg64(s4))
        {
            // The ends along x.
            f[20] = 0;
            call.leave(s1, debris() + 0x230);
            if (point(25, 20, 23, kEndB))
                return;
            call.move(a0, s1);
            f[12] = tentWidth, f[13] = f[20], f[14] = tentHeight;
        }
        else
            return close();
        close();
        call.jumpGuest(drr_kSetFVector);
        return;
    case kEndA:
        call.move(a0, s1);
        f[12] = f[20], f[13] = tentDepth, f[14] = tentHeight;
        close();
        call.jumpGuest(drr_kSetFVector);
        return;
    case kEndB:
        call.move(a0, s1);
        f[12] = tentWidth, f[13] = f[20], f[14] = tentHeight;
        close();
        call.jumpGuest(drr_kSetFVector);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x15a6a0, 0x15a718u, 0x15a72cu, 0x15a748u, 0x15a75cu, 0x15a774u, 0x15a790u, 0x15a7c0u, 0x15a824u);

// static void RigidDebris::debrisDestructible(Destructible *d, float damage, _fvector *at): d's node (+0x10) marked
// (+0x8 = 1); a heading from `at` (mathfHeadingFromVector) set as a vector (0, 0, heading) on the stack. The node's
// +0x14 hierarchy, or its +0x20 when its type word masks to 0x68280000, is blown apart (TheGame::BlowDebris(game,
// hier, d + 0x20, d + 0x30, damage, sp, constants, 0x168)) for a node of type (word >> 18) 0x1a90, with d + 0x28
// lowered by 6, a particle effect (particleCreateFx(d + 0x20, 0x17, 1, 0, 0)) and a sound
// (playDestructibleSound(d + 0x20, 0, mathfRand(0, 0x11) + 0x18, 0x46, 0x2bc)); types 0x1a91 and 0x1a92 blow with
// other constants. s1 d, s0 d + 0x20, f21 damage, f20 0.
TMB_ROUTINE(0x15a198, "debrisDestructible__11RigidDebrisP12DestructiblefP8_fvector", calls, none)
{
    uint32_t loweredZ;
    uint32_t rand;
    using namespace drr_r;
    enum : uint32_t
    {
        kHeading = 0x1dbe58, kBlowDebris = 0x10de38, kParticleFx = 0x1e6610, kRand = 0x1dc248,
        kPlayDestructibleSound = 0x185f90,
        kBlowA = 0x4f8e64, kBlowA2 = 0x4f8e68, kBlowA3 = 0x4f8e6c, kBlowB = 0x4f8e70, kBlowB2 = 0x4f8e74,
        kBlowB3 = 0x4f8e78, kSix = 0x40c00000, kOne = 0x3f800000,
        kHeaded = 0x15a1d0, kSet = 0x15a1e4, kBlown = 0x15a244, kSparked = 0x15a274, kRolled = 0x15a280,
        kSounded = 0x15a298, kBlownB = 0x15a2d8
    };
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &heading = f[0]; // f0, role 2
    uint32_t &nodeZ = f[0]; // f0, role 4
    const auto blow = [&](uint32_t c1, uint32_t c2, uint32_t c3, uint32_t site) {
        f[13] = call.read<uint32_t>(c1);
        f[12] = f[21];
        f[14] = call.read<uint32_t>(c2);
        call.leave(a2, self + 0x20);
        f[15] = call.read<uint32_t>(c3);
        return call.callGuest(8, kBlowDebris, site, {argIn(a3, self + 0x30), argIn64(t0, call.reg64(29)), argIn(t1, 0x168)});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        {
            as<RigidDebrisDebrisDestructibleFrame>(call.sp())->savedF21 = f[21];
            const uint64_t selfWide = call.reg64(a0);
            self = static_cast<uint32_t>(selfWide);
            as<RigidDebrisDebrisDestructibleFrame>(call.sp())->savedF20 = f[20];
            f[21] = f[12];
            const uint64_t vector = call.reg64(a1);
            f[20] = 0;
            call.leave(v1, 1);
            call.leave64(a0, vector);
            call.leave64(s1, selfWide);
        }
        const uint32_t node = as<RigidDebris>(self)->restCount;
        // type: node hierswitch
        call.leave(v0, node);
        as<hierswitch>(node)->selected = 1;
        if (call.callGuest(8, kHeading, kHeaded))
            return;
    }
        [[fallthrough]];
    case kHeaded:
        f[12] = f[20];
        f[14] = heading;
        call.move(a0, 29);
        f[13] = f[12];
        if (call.callGuest(8, drr_kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
    {
        const uint32_t node = as<RigidDebris>(self)->restCount;
        // type: node hierswitch
        call.leave(a2, node);
        call.leave(v1, 0xfffc0000u);
        call.leave(a0, 0x68280000u);
        uint32_t hier = as<hierswitch>(node)->children[2];
        const uint32_t kindWord = call.read<uint32_t>(hier) & 0xfffc0000u;
        call.leave(v0, kindWord);
        if (kindWord == 0x68280000u)
            hier = call.read<uint32_t>(hier + 0x20);
        call.leave(a1, hier);
        const uint32_t type = as<hierswitch>(node)->word >> 18;
        {
            const uint32_t typeWord = as<hierswitch>(node)->word;
            const uint32_t typeBelowLimit = type < 0x1a90;
            call.leave(v0, typeBelowLimit);
            call.leave(v1, 0x1a90);
            call.leave(a0, type);
        }
        if (type != 0x1a90)
        {
            if (type < 0x1a90)
                break;
            call.leave(v0, type < 0x1a93);
            call.leave(a0, sdata->game);
            if (type >= 0x1a93)
                break;
            if (blow(kBlowB, kBlowB2, kBlowB3, kBlownB))
                return;
            break;
        }
        call.leave(s0, self + 0x20);
        call.leave(a0, sdata->game);
        if (blow(kBlowA, kBlowA2, kBlowA3, kBlown))
            return;
    }
        [[fallthrough]];
    case kBlown:
    {
        const uint32_t d = self;
        nodeZ = std::bit_cast<uint32_t>(as<FVector>(d + 0x20)->z);
        call.move(a0, s0);
        f[1] = kSix;
        call.leave(a1, 0x17);
        call.leave(at, kOne);
        f[12] = kOne;
        call.leave(a2, 0);
        loweredZ = bozo::fsub(ctx, nodeZ, f[1]);
        f[0] = loweredZ;
        f[13] = 0;
        as<FVector>(d + 0x20)->z = std::bit_cast<float>(static_cast<uint32_t>(loweredZ));
        if (call.callGuest(8, kParticleFx, kSparked))
            return;
    }
        [[fallthrough]];
    case kSparked:
        if (call.callGuest(8, kRand, kRolled, {argIn(a0, 0), argIn(a1, 0x11)}))
            return;
        [[fallthrough]];
    case kRolled:
        rand = call.reg(v0);
        if (call.callGuest(8, kPlayDestructibleSound, kSounded, {argIn64(a0, call.reg64(s0)), argIn(a2, rand + 0x18), argIn(a1, 0), argIn(a3, 0x46), argIn(t0, 0x2bc)}))
            return;
        [[fallthrough]];
    case kSounded:
    case kBlownB:
        break;
    default:
        return;
    }
    f[21] = as<RigidDebrisDebrisDestructibleFrame>(call.sp())->savedF21;
    f[20] = as<RigidDebrisDebrisDestructibleFrame>(call.sp())->savedF20;
    call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x15a198, 0x15a1d0u, 0x15a1e4u, 0x15a244u, 0x15a274u, 0x15a280u, 0x15a298u, 0x15a2d8u);
TMB_WAITS(0x15a198);
// void RigidDebris::initFromDestructible(Destructible *d): the debris takes d (+0xc) and its hier (d +0x10; flag
// +8 = 1, its node's id (bits 18..) and opcode bits copied into the node +0xc's first word), sets up its cs (initCS
// with d +0x20, +0x30), then its body by d's id: 0x1a90 a cylinder (configCylinder(1.69, 4.74, 8, the vector at
// 0x4e7860), friction 0.8/0.7, centre of mass (0, 0, 0.33)), 0x1a91 and 0x1a92 boxes ((-2.555, -1.629, -1.372)..
// (2.555, 1.629, 3.784) or (-7.1, -2.39, -2.72)..(7.1, 2.39, 2.72), 5; friction 0.2/0.05; centre (0, 0, -1)), both
// with +0x70c = 0.1; 0x1a93 a pyramid (3, 3.8, 1; friction 0.6/0.5; +0x70c = 0.03); others print "No configuration
// set for RigidDebris type %d". State +8 = 2.
TMB_ROUTINE(0x159e90, "initFromDestructible__11RigidDebrisP12Destructible", calls, none)
{
    uint32_t hitBounce;
    uint32_t hitBounce2;
    uint32_t nodeType;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSetFriction = 0x15a188, kInitCS = 0x15a400, kConfigBox = 0x15a4c8, kConfigPyramid = 0x15a8a0, kConfigCylinder = 0x15ab30, kSetCenterOfMass = 0x1ecfc8, kPrintf21d1c8 = 0x21d1c8, kAfterInitCS = 0x159f18, kAfterConfigCylinder = 0x159f94, kAfterSetFriction1 = 0x159fa4, kAfterConfigBox = 0x15a000, kAfterSetFriction2 = 0x15a010, kAfterSetCenterOfMass = 0x15a028, kAfterConfigPyramid = 0x15a050, kAfterSetFriction3 = 0x15a064, kAfterReport = 0x15a080
    };
    const RegVar nodeKind{call, a0}; // a0, role 3
    const RegVar thisDebris{call, s1}; // s1, role 1
    uint32_t destructible = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterInitCS:
        goto afterInitCS;
    case kAfterConfigCylinder:
        goto afterConfigCylinder;
    case kAfterSetFriction1:
        goto afterSetFriction1;
    case kAfterConfigBox:
        goto afterConfigBox;
    case kAfterSetFriction2:
        goto afterSetFriction2;
    case kAfterSetCenterOfMass:
        goto afterSetCenterOfMass;
    case kAfterConfigPyramid:
        goto afterConfigPyramid;
    case kAfterSetFriction3:
        goto afterSetFriction3;
    case kAfterReport:
        goto afterReport;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
    {
        {
            const uint64_t rigidDebris = call.reg64(a0);
            const uint64_t destructible2 = call.reg64(a1);
            as<RigidDebris>(static_cast<uint32_t>(rigidDebris))->destructible = static_cast<uint32_t>(destructible2);
            const uint32_t hierswitch2 = as<Destructible>(static_cast<uint32_t>(destructible2))->node;
            // type: hierswitch2 hierswitch
            as<hierswitch>(hierswitch2)->selected = 1u;
            const uint32_t children = as<hierswitch>(hierswitch2)->children[0];
            const uint32_t position = static_cast<uint32_t>(destructible2) + 0x20;
            const uint32_t switchWord = as<hierswitch>(hierswitch2)->word;
            const uint32_t childWord = as<hierhead>(children)->word;
            const uint32_t wordType = switchWord >> 18;
            const uint64_t lowBits = wide(childWord) & 0x3ffffull;
            const uint32_t typeBits = wordType << 18;
            const uint64_t typedWord = lowBits | wide(typeBits);
            as<hierhead>(children)->word = static_cast<uint32_t>(typedWord);
            const uint64_t idCleared = typedWord & 0xfffffffffffc007full;
            const uint32_t switchIdWord = as<hierswitch>(hierswitch2)->word;
            const uint32_t rph = static_cast<uint32_t>(destructible2) + 0x30;
            const uint64_t idBits = wide(switchIdWord) & 0x3ff80ull;
            const uint64_t mergedWord = idCleared | idBits;
            as<hierhead>(children)->word = static_cast<uint32_t>(mergedWord);
            const uint64_t idBitsCopy = idBits;
            const uint64_t newWord = mergedWord;
            const uint64_t selfArg = rigidDebris;
            const uint64_t destructibleCopy = destructible2;
            destructible = static_cast<uint32_t>(destructibleCopy);
            const uint64_t selfCopy = rigidDebris;
            self = static_cast<uint32_t>(selfCopy);
            call.leave64(v0, idBitsCopy);
            call.leave64(v1, newWord);
            call.leave64(a0, selfArg);
            call.leave(a1, children);
            call.leave(a2, position);
            call.leave(a3, rph);
            call.leave(t0, children);
            call.leave64(t1, 0x3ff80ull);
            call.leave64(s0, destructibleCopy);
            thisDebris.setFull(selfCopy);
        }
    }
    if (call.callGuest(8, kInitCS, kAfterInitCS)) return;
afterInitCS:
    {
        const uint32_t hierhead2 = as<Destructible>(destructible)->node;
        // type: hierhead2 hierhead
        const uint32_t headWord = as<hierhead>(hierhead2)->word;
        nodeType = headWord >> 18;
        const uint32_t typeBelowLimit = wide(nodeType) < 0x1a92ull;
        call.leave(v0, typeBelowLimit);
        call.leave(v1, 0x1a91);
        nodeKind = nodeType;
        call.leave(a1, hierhead2);
    }
    if (wide(nodeType) == 0x1a91ull)
        goto box1;
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x1a90);
        if (!c)
        {
            {
                const bool c = nodeKind.full() == 0x1a90ull;
                call.leave(v0, 0x4e0000);
                if (c)
                    goto cylinder;
            }
            // type: a1 hierhead
            call.leave(a1, as<hierhead>(call.reg(a1))->word);
            goto unknown;
        }
    }
    {
        const bool c = nodeKind.full() == 0x1a92ull;
        call.leave(v0, 0x1a93);
        if (c)
            goto box2;
    }
    if (nodeKind.full() == call.reg64(v0))
        goto pyramid;
    // type: a1 hierhead
    call.leave(a1, as<hierhead>(call.reg(a1))->word);
    goto unknown;
cylinder:
    // type: v0 GameConst -0x4780
    {
        f[12] = 0x3fd851ecu; // 1.69f
        const uint32_t constBase = call.reg(v0) + 0x7860;
        const uint64_t rigidDebrisCylinderVector = element<&GameConst::rigidDebrisCylinderVector>(call.reg(v0) + 0x7860);
        const uint64_t rigidDebrisCylinderVector2 = element<&GameConst::rigidDebrisCylinderVector>(constBase + 0x8);
        const uint64_t rigidDebris2 = thisDebris.full();
        f[13] = 0x4097ae14u; // 4.74f
        const uint64_t offset = call.reg64(sp);
        f[14] = 0x41000000u;
        as<RigidDebrisInitFromDestructibleFrame>(call.sp())->cylinderAxis = rigidDebrisCylinderVector;
        as<RigidDebrisInitFromDestructibleFrame>(call.sp())->cylinderAxisHigh = rigidDebrisCylinderVector2;
        call.leave(at, 0x41000000);
        call.leave(v1, constBase);
        if (call.callGuest(8, kConfigCylinder, kAfterConfigCylinder, {argIn64(a0, rigidDebris2), argIn64(a1, offset), argIn64(a2, rigidDebrisCylinderVector), argIn64(a3, rigidDebrisCylinderVector2)})) return;
    }
afterConfigCylinder:
    f[12] = 0x3f4ccccdu; // 0.8f
    f[13] = 0x3f333333u; // 0.7f
    if (call.callGuest(8, kSetFriction, kAfterSetFriction1, {argIn64(a0, thisDebris.full())})) return;
afterSetFriction1:
    f[12] = 0;
    f[14] = 0x3ea8f5c3u; // 0.33f
    call.leave(a0, self + 0x20);
    goto centerOfMass;
box1:
    f[12] = 0xc023851fu; // -2.555f
    f[13] = 0xbfd08312u; // -1.629f
    f[14] = 0xbfaf9db2u; // -1.372f
    f[15] = 0x4023851fu; // 2.555f
    f[16] = 0x3fd08312u; // 1.629f
    f[17] = 0x40722d0eu; // 3.784f
    call.move(a0, s1);
    goto configBox;
box2:
    f[12] = 0xc0e33333u; // -7.1f
    call.move(a0, s1);
    f[13] = 0xc018f5c3u; // -2.39f
    f[14] = 0xc02e147bu; // -2.72f
    f[15] = 0x40e33333u; // 7.1f
    f[16] = 0x4018f5c3u; // 2.39f
    f[17] = 0x402e147bu; // 2.72f
configBox:
    call.leave(at, 0x40a00000); // 5.0f
    f[18] = 0x40a00000u;
     if (call.callGuest(8, kConfigBox, kAfterConfigBox)) return;
afterConfigBox:
    f[12] = 0x3e4ccccdu; // 0.2f
    f[13] = 0x3d4ccccdu; // 0.05f
    if (call.callGuest(8, kSetFriction, kAfterSetFriction2, {argIn64(a0, thisDebris.full())})) return;
afterSetFriction2:
    {
        f[12] = 0;
        const uint32_t bodyAt = self + 0x20;
        f[14] = 0xbf800000u;
        call.leave(at, 0xbf800000u);
        call.leave(a0, bodyAt);
    }
centerOfMass:
    f[13] = f[12];
    if (call.callGuest(8, kSetCenterOfMass, kAfterSetCenterOfMass)) return;
afterSetCenterOfMass:
    hitBounce = 0x3dcccccdu; // 0.1f
    f[0] = hitBounce;
    as<RigidDebris>(self)->hitBounce = hitBounce;
    goto afterReport;
pyramid:
    {
        f[12] = 0x40400000u;
        f[13] = 0x40733333u; // 3.8f
        f[14] = 0x3f800000u;
        const uint64_t selfArg2 = thisDebris.full();
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kConfigPyramid, kAfterConfigPyramid, {argIn64(a0, selfArg2)})) return;
    }
afterConfigPyramid:
    {
        f[12] = 0x3f19999au; // 0.6f
        f[13] = 0x3f000000u;
        const uint64_t selfArg3 = thisDebris.full();
        call.leave(at, 0x3f000000);
        if (call.callGuest(8, kSetFriction, kAfterSetFriction3, {argIn64(a0, selfArg3)})) return;
    }
afterSetFriction3:
    hitBounce2 = 0x3cf5c28fu; // 0.03f
    f[0] = hitBounce2;
    as<RigidDebris>(self)->hitBounce = hitBounce2;
    goto afterReport;
unknown:
    {
        const uint32_t reportType = call.reg(a1) >> 18;
        if (call.callGuest(8, kPrintf21d1c8, kAfterReport, {argIn(a0, 0x4e7870u), argIn(a1, reportType)})) return;
    }
afterReport:
    call.leave(v0, 2);
    as<RigidDebris>(self)->state = 2u;
    return finish();
}
TMB_RESUMES(0x159e90, 0x159f18u, 0x159f94u, 0x159fa4u, 0x15a000u, 0x15a010u, 0x15a028u, 0x15a050u, 0x15a064u, 0x15a080u);

// void RigidDebris::configCylinder(float radius, float height, float mass, _fvector *offset): type 4, gravity +0x708
// = mass * -32.17 * 1.9, the body (+0x20) made cylindrical (rigidBodyInitCylindrical(2)) and rigidBodyReset, 8 contact points
// (+0x174): a square of half side radius * 0.7071 (doubles: fptodp/dpmul/dptofp with 0x4e78a0) at -height/2 (+0x1e0..
// +0x210) and four at +height/2 on the axes (+0x220..+0x250), moved by offset when given; the contact flags +0x178.. and
// +0x1aa.. cleared. f20..f26 saved at sp+0x50..sp+0x80.
TMB_ROUTINE(0x15ab30, "configCylinder__11RigidDebrisfffP8_fvector", calls, none)
{
    uint32_t cminus32_17;
    uint32_t c1_9;
    uint32_t massGravity;
    uint32_t gravity;
    uint32_t pointCount2;
    uint32_t nextPoint;
    uint32_t pointBelowCount;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kMathfAddVector = 0x1daef0, kMathfSetFVector = 0x1dc008, kRigidBodyInitCylindrical = 0x1ed1b0, kRigidBodyReset = 0x1ed320, kDpmul = 0x218018, kDptofp = 0x2187e8, kFptodp = 0x219b38, kAfterRigidBodyInitCylindrical = 0x15aba8, kAfterRigidBodyReset = 0x15abb4, kAfterFptodp = 0x15abd8, kAfterDpmul = 0x15abec, kAfterDptofp = 0x15abf4, kAfterMathfSetFVector1 = 0x15ac10, kAfterMathfSetFVector2 = 0x15ac24, kAfterMathfSetFVector3 = 0x15ac3c, kAfterMathfSetFVector4 = 0x15ac54, kAfterMathfSetFVector5 = 0x15ac6c, kAfterMathfSetFVector6 = 0x15ac84, kAfterMathfSetFVector7 = 0x15ac9c, kAfterMathfSetFVector8 = 0x15acb4, kAfterMathfAddVector = 0x15acdc, kOffsetPoint = 0x15acc8, kClearFlag = 0x15ad00
    };
    const RegVar pointFlagCursor{call, v0}; // v0, role 19
    const RegVar flagIndex{call, a0}; // a0, role 25
    const RegVar contactFlagBase{call, a1}; // a1, role 17
    const RegVar pointFlagBase{call, a2}; // a2, role 16
    const RegVar debrisBody{call, s0}; // s0, role 1
    const RegVar pointsLeft{call, s0}; // s0, role 3,4
    const RegVar contactPoints{call, s1}; // s1, role 1
    const RegVar pointCursor{call, s1}; // s1, role 9,10
    const RegVar thisDebris{call, s2}; // s2, role 1
    const RegVar offsetArg{call, s3}; // s3, role 1
    uint32_t rigidDebrisSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &mass = f[14]; // f14, role 0
    uint32_t &height = f[23]; // f23, role 1
    uint32_t &halfHeight = f[23]; // f23, role 2
    uint32_t &halfSide = f[20]; // f20
    uint32_t &negHalfSide = f[21]; // f21
    uint32_t &bottomZ = f[22]; // f22
    uint32_t &zero = f[24]; // f24
    uint32_t &radius = f[25]; // f25
    uint32_t &negRadius = f[26]; // f26
    switch (call.from)
    {
    case 0:
        break;
    case kAfterRigidBodyInitCylindrical:
        goto afterRigidBodyInitCylindrical;
    case kAfterRigidBodyReset:
        goto afterRigidBodyReset;
    case kAfterFptodp:
        goto afterFptodp;
    case kAfterDpmul:
        goto afterDpmul;
    case kAfterDptofp:
        goto afterDptofp;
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
    case kAfterMathfSetFVector6:
        goto afterMathfSetFVector6;
    case kAfterMathfSetFVector7:
        goto afterMathfSetFVector7;
    case kAfterMathfSetFVector8:
        goto afterMathfSetFVector8;
    case kOffsetPoint:
        goto offsetPoint;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kClearFlag:
        goto clearFlag;
    default:
        return;
    }
    cminus32_17 = 0xc200ae14u; // -32.17f
    call.leave(sp, call.sp() - 0x90);
    {
        c1_9 = 0x3ff33333u; // 1.9f
        f[1] = c1_9;
        massGravity = bozo::fmul(ctx, mass, cminus32_17);
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS2 = call.reg64(s2);
        const uint64_t rigidDebris = call.reg64(a0);
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS3 = call.reg64(s3);
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS0 = call.reg64(s0);
        const uint64_t offset = call.reg64(a1);
        gravity = bozo::fmul(ctx, massGravity, c1_9);
        f[0] = gravity;
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF25 = f[25];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF23 = f[23];
        radius = f[12];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS1 = call.reg64(s1);
        const uint32_t rigidDebrisPlus32 = static_cast<uint32_t>(rigidDebris) + 0x20;
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF26 = f[26];
        height = f[13];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF24 = f[24];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF22 = f[22];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF21 = f[21];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF20 = f[20];
        as<RigidDebrisConfigCylinderFrame>(call.sp())->savedRa = call.reg64(ra);
        const uint32_t pointsAt = static_cast<uint32_t>(rigidDebris) + 0x1e0;
        as<RigidDebris>(static_cast<uint32_t>(rigidDebris))->kind = 4u;
        negRadius = radius ^ 0x80000000;
        as<RigidDebris>(static_cast<uint32_t>(rigidDebris))->gravity = gravity;
        call.leave(v0, 4);
        call.leave(a0, rigidDebrisPlus32);
        call.leave(a1, 2);
        debrisBody = rigidDebrisPlus32;
        contactPoints = pointsAt;
        thisDebris.setFull(rigidDebris);
        rigidDebrisSaved = thisDebris;
        offsetArg.setFull(offset);
    }
    if (call.callGuest(8, kRigidBodyInitCylindrical, kAfterRigidBodyInitCylindrical)) return;
afterRigidBodyInitCylindrical:
    zero = 0;
    if (call.callGuest(8, kRigidBodyReset, kAfterRigidBodyReset, {argIn64(a0, debrisBody.full())})) return;
afterRigidBodyReset:
    {
        const uint64_t keptS1 = contactPoints.full();
        f[0] = 0x3f000000u;
        as<RigidDebris>(rigidDebrisSaved)->pointCount = 8u;
        f[12] = radius;
        halfHeight = bozo::fmul(ctx, height, 0x3f000000u);
        const uint32_t pointsAt2 = rigidDebrisSaved + 0x1f0;
        call.leave(at, 0x3f000000);
        call.leave(v0, 8);
        call.leave64(s0, keptS1);
        call.leave(s1, pointsAt2);
    }
    if (call.callGuest(8, kFptodp, kAfterFptodp)) return;
afterFptodp:
    {
        const uint64_t dblHalfSqrt2 = fieldAt<&GameConst::dblHalfSqrt2>(0x4e0000u + 0x78a0);
        const uint64_t lhs = call.reg64(v0);
        bottomZ = halfHeight ^ 0x80000000;
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpmul, kAfterDpmul, {argIn64(a0, lhs), argIn64(a1, dblHalfSqrt2)})) return;
    }
afterDpmul:
    if (call.callGuest(8, kDptofp, kAfterDptofp, {argIn64(a0, call.reg64(v0))})) return;
afterDptofp:
    halfSide = f[0];
    call.move(a0, s0);
    negHalfSide = halfSide ^ 0x80000000;
    f[14] = bottomZ;
    f[12] = negHalfSide;
    f[13] = negHalfSide;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    call.move(a0, s1);
    f[12] = halfSide;
    f[13] = negHalfSide;
    f[14] = bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    call.leave(s1, rigidDebrisSaved + 0x200);
    call.move(a0, s1);
    f[12] = halfSide;
    f[13] = halfSide;
    f[14] = bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector3)) return;
afterMathfSetFVector3:
    call.leave(s1, rigidDebrisSaved + 0x210);
    call.move(a0, s1);
    f[12] = negHalfSide;
    f[13] = halfSide;
    f[14] = bottomZ;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector4)) return;
afterMathfSetFVector4:
    call.leave(s1, rigidDebrisSaved + 0x220);
    call.move(a0, s1);
    f[12] = negRadius;
    f[13] = zero;
    f[14] = halfHeight;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector5)) return;
afterMathfSetFVector5:
    call.leave(s1, rigidDebrisSaved + 0x230);
    call.move(a0, s1);
    f[13] = negRadius;
    f[12] = zero;
    f[14] = halfHeight;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector6)) return;
afterMathfSetFVector6:
    call.leave(s1, rigidDebrisSaved + 0x240);
    call.move(a0, s1);
    f[12] = radius;
    f[13] = zero;
    f[14] = halfHeight;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector7)) return;
afterMathfSetFVector7:
    call.leave(s1, rigidDebrisSaved + 0x250);
    call.move(a0, s1);
    f[12] = zero;
    f[13] = radius;
    f[14] = halfHeight;
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector8)) return;
afterMathfSetFVector8:
    pointCount2 = as<RigidDebris>(rigidDebrisSaved)->pointCount;
    call.leave(v0, pointCount2);
    if (offsetArg.full() != 0)
    {
        pointCursor.setFull(call.reg64(s0));
        pointsLeft.setFull(call.reg64(v0));
        if (wide(pointCount2) == 0)
            goto clearFlags;
        while (true)
        {
    offsetPoint:
            call.move(a0, s1);
            call.move(a1, s1);
            call.move(a2, s3);
            pointsLeft = pointsLeft - 0x1;
            if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector)) return;
        afterMathfAddVector:
            pointCursor = pointCursor + 0x10;
            if (pointsLeft.full() == 0)
                break;
            if (call.checkpoint(32, kOffsetPoint)) return;
        }
        call.leave(v0, as<RigidDebris>(rigidDebrisSaved)->pointCount);
    }
clearFlags:
    flagIndex = 0;
    if (static_cast<int64_t>(call.reg64(v0)) <= 0)
        goto done;
    {
        const uint32_t pointFlagsAt = rigidDebrisSaved + 0x178;
        const uint32_t contactFlagsAt = rigidDebrisSaved + 0x1aa;
        // type: contactFlagAt RigidDebris 0x1aa
        const uint32_t pointFlagAt = pointFlagsAt + flagIndex;
        pointFlagCursor = pointFlagAt;
        contactFlagBase = contactFlagsAt;
        pointFlagBase = pointFlagsAt;
    }
clearFlag:
    {
        const uint32_t contactFlagAt = contactFlagBase + flagIndex;
        call.write<uint8_t>(pointFlagCursor, 0);
        nextPoint = flagIndex + 1;
        element<&RigidDebris::contactFlags>(contactFlagAt) = 0;
        const uint32_t pointCount = as<RigidDebris>(rigidDebrisSaved)->pointCount;
        pointBelowCount = static_cast<int64_t>(wide(nextPoint)) < static_cast<int64_t>(wide(pointCount));
        call.leave(v1, contactFlagAt);
        call.leave(a0, nextPoint);
    }
    {
        const bool c = wide(pointBelowCount) != 0;
        call.leave(v0, pointFlagBase + nextPoint);
        if (c)
        {
            if (call.checkpoint(32, kClearFlag)) return;
            goto clearFlag;
        }
    }
done:
    call.leave64(ra, as<RigidDebrisConfigCylinderFrame>(call.sp())->savedRa);
    call.leave64(s3, as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS3);
    call.leave64(s2, as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS2);
    call.leave64(s1, as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS1);
    call.leave64(s0, as<RigidDebrisConfigCylinderFrame>(call.sp())->savedS0);
    f[26] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF26;
    f[25] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF25;
    f[24] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF24;
    f[23] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF23;
    f[22] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF22;
    f[21] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF21;
    f[20] = as<RigidDebrisConfigCylinderFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x15ab30, 0x15aba8u, 0x15abb4u, 0x15abd8u, 0x15abecu, 0x15abf4u, 0x15ac10u, 0x15ac24u, 0x15ac3cu, 0x15ac54u, 0x15ac6cu, 0x15ac84u, 0x15ac9cu, 0x15acb4u, 0x15acc8u, 0x15acdcu, 0x15ad00u);

// void RigidDebris::update(void): one step of a debris body (+0x20): gravity (0, 0, +0x708) applied, forces resolved
// at 1 / timerGetUpdateRate, then the type's collision routine (RigidDebris_COLLIS_FUNK[type +4]: this offset +0,
// routine +4) called. The contacts (+0x500, 0x40 each, +0x174 of them) that hit (+0x30) and are not resting (+0x31)
// with a depth (+0x24) >= 0 push the body out by the largest per-axis normal * (depth + 0.001) (deltaTrans), the
// cs taking the new position (+0x120) and matrix (+0x130) from +0x110. Hit contacts with depth > 0 against another
// destructible (id 0x1a90..0x1b57: getInteractive, its debris instance found or created and initFromDestructible)
// share the impact (resolveCollisionBodies 0.6, 0.5, 0.25; the other's +0x10 = 0, +8 = 1); others bounce
// (resolveCollisionBodies with +0x700/+0x704 once moving (+0x10), else 0). The bounce sound plays with the speed^2 (+0xd0);
// below 1.64 the rest count +0x10 steps (from 20 the debris settles: +8 = 2), else it drops back toward 1. Finally the
// cs copies the body (+0x110 +0x10 / +0x20), is reparented and the forces cleared. f20 saved at sp+0xd0.
TMB_ROUTINE(0x15afe8, "update__11RigidDebris", calls, none)
{
    uint32_t rateFloat;
    uint32_t depth;
    uint32_t c0_001;
    uint32_t scaledNormalX2;
    uint32_t pushX2;
    uint32_t scaledNormalY;
    uint32_t pushY;
    uint32_t scaledNormalZ;
    uint32_t pushZ;
    uint32_t depth2;
    uint32_t velZSquared;
    uint32_t velXYSquared;
    uint32_t speedSquared;
    uint32_t c1_64;
    uint32_t velocityZ;
    uint32_t pointCount;
    uint64_t hit;
    uint64_t csHit;
    uint32_t pointCount2;
    uint64_t hit2;
    uint32_t restCount;
    uint32_t restCount2;
    uint32_t countBelow;
    uint32_t countBelow2;
    uint64_t delta;
    uint32_t function;
    uint32_t surfaceInRange;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kGetInteractive = 0x142d88, kInitFromDestructible = 0x159e90, kCreateInstance = 0x15a2f8, kGetExistingInstance = 0x15a348, kPlayRigidDebrisSoundBounce = 0x186348, kHdReparentCsGrid = 0x1c89e8, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfCopyMatrix = 0x1daff8, kMathfSetFVector = 0x1dc008, kDeltaTrans = 0x1ed088, kClearForces = 0x1ed380, kApplyWorldForce = 0x1ed3d0, kResolveCollisionBodies = 0x1ed7a8, kResolveCollisionWorld = 0x1ed9c8, kResolveForces = 0x1ede08, kTimerGetUpdateRate = 0x1f6a40, kAfterMathfSetFVector1 = 0x15b048, kAfterApplyWorldForce = 0x15b054, kAfterTimerGetUpdateRate = 0x15b05c, kAfterResolveForces = 0x15b07c, kAfterMathfSetFVector2 = 0x15b0bc, kAfterMathfScaleVector = 0x15b118, kAfterDeltaTrans = 0x15b1b0, kAfterMathfCopyVector1 = 0x15b1c8, kAfterMathfCopyMatrix1 = 0x15b1d8, kAfterGetInteractive = 0x15b22c, kAfterGetExistingInstance = 0x15b238, kAfterCreateInstance = 0x15b24c, kAfterInitFromDestructible = 0x15b25c, kAfterResolveCollisionBodies = 0x15b284, kAfterResolveCollisionWorld = 0x15b2d0, kAfterPlayRigidDebrisSoundBounce = 0x15b330, kAfterMathfCopyVector2 = 0x15b390, kAfterMathfCopyMatrix2 = 0x15b3a0, kAfterHdReparentCsGrid = 0x15b3a8, kAfterClearForces = 0x15b3b0, kAfterCollide = 0x15b0a4, kNextPush = 0x15b0d0, kNextContact = 0x15b1e8
    };
    const RegVar restTicks{call, v1}; // v1, role 24
    const RegVar updateRate{call, v0}; // v0, role 3
    const RegVar restBelow20{call, v0}; // v0, role 28
    const RegVar restBelow2{call, v0}; // v0, role 31
    const RegVar csPosition{call, s0}; // s0, role 1
    const RegVar otherDebris{call, s0}; // s0, role 2
    const RegVar contactAt{call, s1}; // s1, role 3,4
    const RegVar pushCount{call, s3}; // s3, role 1,2
    const RegVar otherDestructible{call, s3}; // s3, role 3
    const RegVar csMatrix{call, s5}; // s5, role 1,2
    const RegVar debrisBody{call, s6}; // s6, role 1
    const RegVar thisDebris{call, s2}; // s2
    const RegVar contactIndex{call, s4}; // s4
    uint32_t self = thisDebris; // what s2 holds (a resume re-enters here)
    uint32_t hdResult = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &absPushX = f[0]; // f0, role 11
    uint32_t &absPushY = f[0]; // f0, role 12
    uint32_t &absPushZ = f[0]; // f0, role 13
    uint32_t &absNormalX = f[1]; // f1, role 9
    uint32_t &absNormalY = f[1]; // f1, role 10
    uint32_t &absNormalZ = f[1]; // f1, role 11
    uint32_t &velX = f[20]; // f20, role 2,3
    uint32_t &velXSq = f[20]; // f20, role 4
    uint32_t &speedSq = f[20]; // f20, role 5
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSetFVector1:
        goto afterMathfSetFVector1;
    case kAfterApplyWorldForce:
        goto afterApplyWorldForce;
    case kAfterTimerGetUpdateRate:
        goto afterTimerGetUpdateRate;
    case kAfterResolveForces:
        goto afterResolveForces;
    case kAfterCollide:
        goto afterCollide;
    case kAfterMathfSetFVector2:
        goto afterMathfSetFVector2;
    case kNextPush:
        goto nextPush;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterDeltaTrans:
        goto afterDeltaTrans;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterMathfCopyMatrix1:
        goto afterMathfCopyMatrix1;
    case kNextContact:
        goto nextContact;
    case kAfterGetInteractive:
        goto afterGetInteractive;
    case kAfterGetExistingInstance:
        goto afterGetExistingInstance;
    case kAfterCreateInstance:
        goto afterCreateInstance;
    case kAfterInitFromDestructible:
        goto afterInitFromDestructible;
    case kAfterResolveCollisionBodies:
        goto afterResolveCollisionBodies;
    case kAfterResolveCollisionWorld:
        goto afterResolveCollisionWorld;
    case kAfterPlayRigidDebrisSoundBounce:
        goto afterPlayRigidDebrisSoundBounce;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfCopyMatrix2:
        goto afterMathfCopyMatrix2;
    case kAfterHdReparentCsGrid:
        goto afterHdReparentCsGrid;
    case kAfterClearForces:
        goto afterClearForces;
    default:
        return;
    }
    call.open64(0xe0, {{fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {ra, 0xc0}, {s5, 0x80}, {s0, 0x30}});
    {
        {
            const uint64_t rigidDebris = call.reg64(a0);
            as<RigidDebrisUpdateFrame>(call.sp())->savedF20 = f[20];
            const uint64_t stackVector = call.reg64(sp);
            const uint32_t rigidDebrisPlus32 = static_cast<uint32_t>(rigidDebris) + 0x20;
            const uint32_t hdResultAt = static_cast<uint32_t>(rigidDebris) + 0x500;
            f[20] = 0;
            f[14] = as<RigidDebris>(static_cast<uint32_t>(rigidDebris))->gravity;
            f[12] = 0u;
            f[13] = 0u;
            const uint64_t vector = stackVector;
            hdResult = hdResultAt;
            const uint64_t selfCopy = rigidDebris;
            call.leave64(a0, vector);
            call.leave(s1, hdResultAt);
            thisDebris.setFull(selfCopy);
            self = thisDebris;
            pushCount = 0;
            contactIndex = 0;
            debrisBody = rigidDebrisPlus32;
            call.leave(fp, hdResultAt);
        }
    }
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector1)) return;
afterMathfSetFVector1:
    if (call.callGuest(8, kApplyWorldForce, kAfterApplyWorldForce, {argIn64(a0, debrisBody.full()), argIn64(a1, call.reg64(sp))})) return;
afterApplyWorldForce:
     if (call.callGuest(8, kTimerGetUpdateRate, kAfterTimerGetUpdateRate)) return;
afterTimerGetUpdateRate:
    {
        f[0] = updateRate;
        rateFloat = bozo::ps2f::fromInt(f[0]);
        f[0] = rateFloat;
        const uint64_t bodyArg = debrisBody.full();
        f[12] = bozo::fdiv(ctx, 0x3f800000u, rateFloat);
        call.leave(at, 0x3f800000);
        if (call.callGuest(8, kResolveForces, kAfterResolveForces, {argIn64(a0, bodyArg)})) return;
    }
afterResolveForces:
    {
        const uint32_t kind = as<RigidDebris>(self)->kind;
        // RigidDebris_COLLIS_FUNK;
        const uint32_t kindOffset = kind << 3;
        const uint32_t gccMemberFnPtr = kindOffset + sym::RigidDebris_COLLIS_FUNK.address;
        const uint32_t gccMemberFnPtr2 = sym::RigidDebris_COLLIS_FUNK.address + kindOffset;
        delta = static_cast<uint64_t>(static_cast<int16_t>(std::bit_cast<uint16_t>(as<GccMemberFnPtr>(gccMemberFnPtr)->delta)));
        function = as<GccMemberFnPtr>(gccMemberFnPtr2)->function;
        call.leave(v0, gccMemberFnPtr2);
        call.leave(v1, function);
        call.leave(a1, gccMemberFnPtr);
    }
    {
        const uint32_t target = function;
        if (call.callGuest(8, target, kAfterCollide, {argIn(a0, self + static_cast<uint32_t>(delta))})) return;
    }
afterCollide:
    f[12] = f[20];
    call.leave(s7, call.sp() + offsetof(RigidDebrisUpdateFrame, pushX));
    call.move(a0, s7);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector2)) return;
afterMathfSetFVector2:
    pointCount = as<RigidDebris>(self)->pointCount;
    call.leave(v1, pointCount);
    csPosition = self + 0x120;
    if (static_cast<int64_t>(wide(pointCount)) <= 0)
        goto noContacts;
    csMatrix = self + 0x130;
nextPush:
    // type: s1 HdResult
    hit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
    call.leave64(v0, hit);
    if (hit == 0)
    {
        contactIndex = contactIndex + 1;
    }
    else
    {
        csHit = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->csHit));
        call.leave64(v0, csHit);
        if (csHit != 0)
        {
            contactIndex = contactIndex + 1;
            goto pushDone;
        }
        depth = as<HdResult>(hdResult)->depth;
        f[1] = depth;
        f[0] = 0;
        bozo::fcompare(ctx, bozo::ps2f::lt(depth, 0u));
        if (bozo::fcond(ctx))
        {
            contactIndex = contactIndex + 1;
            goto pushDone;
        }
        c0_001 = 0x3a83126fu; // 0.001f
        call.leave(a0, call.sp() + offsetof(RigidDebrisUpdateFrame, scaledNormalX));
        call.leave(a1, hdResult + 0x10);
        f[12] = bozo::fadd(ctx, f[1], c0_001);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector)) return;
    afterMathfScaleVector:
        scaledNormalX2 = as<RigidDebrisUpdateFrame>(call.sp())->scaledNormalX;
        f[2] = scaledNormalX2;
        pushX2 = as<RigidDebrisUpdateFrame>(call.sp())->pushX;
        absNormalX = scaledNormalX2 & 0x7FFFFFFFu;
        absPushX = pushX2 & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absPushX, absNormalX));
        if (bozo::fcond(ctx))
        {
            as<RigidDebrisUpdateFrame>(call.sp())->pushX = scaledNormalX2;
        }
        scaledNormalY = as<RigidDebrisUpdateFrame>(call.sp())->scaledNormalY;
        f[2] = scaledNormalY;
        pushY = as<RigidDebrisUpdateFrame>(call.sp())->pushY;
        absNormalY = scaledNormalY & 0x7FFFFFFFu;
        absPushY = pushY & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absPushY, absNormalY));
        if (bozo::fcond(ctx))
        {
            as<RigidDebrisUpdateFrame>(call.sp())->pushY = scaledNormalY;
        }
        scaledNormalZ = as<RigidDebrisUpdateFrame>(call.sp())->scaledNormalZ;
        f[2] = scaledNormalZ;
        pushZ = as<RigidDebrisUpdateFrame>(call.sp())->pushZ;
        absNormalZ = scaledNormalZ & 0x7FFFFFFFu;
        absPushZ = pushZ & 0x7FFFFFFFu;
        bozo::fcompare(ctx, bozo::ps2f::lt(absPushZ, absNormalZ));
        if (bozo::fcond(ctx))
        {
            as<RigidDebrisUpdateFrame>(call.sp())->pushZ = scaledNormalZ;
        }
        call.leave(v1, as<RigidDebris>(self)->pointCount);
        pushCount = pushCount + 1;
        contactIndex = contactIndex + 1;
    }
pushDone:
    {
        countBelow = static_cast<int64_t>(contactIndex.full()) < static_cast<int64_t>(call.reg64(v1));
        const uint32_t hdResultPlus64 = hdResult + 0x40;
        hdResult = hdResultPlus64;
        call.leave(v0, countBelow);
        call.leave(s1, hdResultPlus64);
    }
    if (wide(countBelow) != 0)
    {
        if (call.checkpoint(32, kNextPush)) return;
        goto nextPush;
    }
     goto checkPushed;
noContacts:
    csMatrix = self + 0x130;
checkPushed:
    if (pushCount.full() == 0)
    {
        call.leave(a1, as<RigidDebris>(self)->cs);
        goto notPushed;
    }
    if (call.callGuest(8, kDeltaTrans, kAfterDeltaTrans, {argIn64(a1, call.reg64(s7)), argIn64(a0, debrisBody.full())})) return;
afterDeltaTrans:
    {
        {
            const uint64_t hdResultSaved = call.reg64(fp);
            const uint32_t cs = as<RigidDebris>(self)->cs;
            const uint64_t destinationWide = csPosition.full();
            const uint32_t csPlus16 = cs + 0x10;
            const uint64_t destination = destinationWide;
            const uint64_t hdResultCopy = hdResultSaved;
            hdResult = static_cast<uint32_t>(hdResultCopy);
            call.leave64(a0, destination);
            call.leave(a1, csPlus16);
            contactAt.setFull(hdResultCopy);
            contactIndex = 0;
        }
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    {
        const uint32_t cs2 = as<RigidDebris>(self)->cs;
        const uint64_t destination2 = csMatrix.full();
        const uint32_t cs2Plus32 = cs2 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix1, {argIn64(a0, destination2), argIn(a1, cs2Plus32)})) return;
    }
afterMathfCopyMatrix1:
    pointCount2 = as<RigidDebris>(self)->pointCount;
    call.leave(v1, pointCount2);
    call.leave(s5, self + 0xd0);
    if (static_cast<int64_t>(wide(pointCount2)) <= 0)
        goto noHits;
nextContact:
    // type: s1 HdResult
    hit2 = static_cast<uint64_t>(static_cast<int8_t>(as<HdResult>(hdResult)->hit));
    call.leave64(v0, hit2);
    if (hit2 == 0)
    {
        contactIndex = contactIndex + 1;
        goto contactDone;
    }
    depth2 = as<HdResult>(hdResult)->depth;
    f[0] = depth2;
    f[12] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(0u, depth2));
    if (!bozo::fcond(ctx))
    {
        contactIndex = contactIndex + 1;
        goto contactDone;
    }
    {
        const uint32_t surface = as<HdResult>(hdResult)->surface;
        const uint32_t surfaceOffset = surface - 0x1a90;
        surfaceInRange = wide(surfaceOffset) < 0xc8ull;
        const uint32_t interactives = sdata->interactives;
        call.leave(v0, surfaceInRange);
        call.leave(a0, interactives);
    }
    if (wide(surfaceInRange) != 0)
    {
        if (call.callGuest(8, kGetInteractive, kAfterGetInteractive, {argIn(a1, as<HdResult>(hdResult)->handle)})) return;
    afterGetInteractive:
        // type: s1 HdResult
        call.leave(a0, as<HdResult>(hdResult)->handle);
        otherDestructible.setFull(call.reg64(v0));
        if (call.callGuest(8, kGetExistingInstance, kAfterGetExistingInstance)) return;
    afterGetExistingInstance:
        otherDebris.setFull(call.reg64(v0));
        if (otherDebris.full() == 0)
        {
             if (call.callGuest(8, kCreateInstance, kAfterCreateInstance)) return;
        afterCreateInstance:
            call.move(s0, v0);
            if (call.callGuest(8, kInitFromDestructible, kAfterInitFromDestructible, {argIn64(a1, otherDestructible.full()), argIn64(a0, call.reg64(s0))})) return;
        }
    afterInitFromDestructible:
        {
            f[12] = 0x3f19999au; // 0.6f
            const uint64_t bodyArg2 = debrisBody.full();
            f[13] = 0x3f000000u;
            const uint32_t other = call.reg(s0) + 0x20;
            f[14] = 0x3e800000u;
            const uint64_t point = contactAt.full();
            const uint32_t normal = hdResult + 0x10;
            call.leave(at, 0x3e800000);
            if (call.callGuest(8, kResolveCollisionBodies, kAfterResolveCollisionBodies, {argIn64(a0, bodyArg2), argIn(a1, other), argIn64(a2, point), argIn(a3, normal)})) return;
        }
    afterResolveCollisionBodies:
        call.write<uint32_t>(call.reg(s0) + 0x10, 0);
        call.leave(v0, 1);
        call.write<uint32_t>(call.reg(s0) + 8, 1u);
        goto afterResolveCollisionWorld;
    }
    restCount = as<RigidDebris>(self)->restCount;
    call.leave(v0, restCount);
    if (wide(restCount) != 0)
    {
        f[13] = std::bit_cast<uint32_t>(as<RigidDebris>(self)->friction);
    }
    else
    {
        call.move(a0, s6);
        call.move(a1, s1);
        call.leave(a2, hdResult + 0x10);
        f[13] = f[12];
        f[14] = f[12];
        goto resolve;
    }
    call.move(a0, s6);
    f[14] = std::bit_cast<uint32_t>(as<RigidDebris>(self)->friction2);
    call.move(a1, s1);
    call.leave(a2, hdResult + 0x10);
resolve:
     if (call.callGuest(8, kResolveCollisionWorld, kAfterResolveCollisionWorld)) return;
afterResolveCollisionWorld:
    call.leave(v1, as<RigidDebris>(self)->pointCount);
    contactIndex = contactIndex + 1;
contactDone:
    {
        countBelow2 = static_cast<int64_t>(contactIndex.full()) < static_cast<int64_t>(call.reg64(v1));
        const uint32_t hdResultPlus642 = hdResult + 0x40;
        hdResult = hdResultPlus642;
        call.leave(v0, countBelow2);
        contactAt = hdResultPlus642;
    }
    if (wide(countBelow2) != 0)
    {
        if (call.checkpoint(32, kNextContact)) return;
        goto nextContact;
    }
    velX = as<RigidDebris>(self)->body[0].velocityX;
    goto bounceSound;
noHits:
    velX = as<RigidDebris>(self)->body[0].velocityX;
bounceSound:
    {
        const uint64_t selfArg = thisDebris.full();
        {
            const uint32_t velocityY = as<RigidDebris>(call.reg(s5) - 0xd0)->body[0].velocityY;
            const uint32_t velXSquared = bozo::fmul(ctx, velX, velX);
            velocityZ = as<RigidDebris>(call.reg(s5) - 0xd0)->body[0].velocityZ;
            const uint32_t velYSquared = bozo::fmul(ctx, velocityY, velocityY);
            f[0] = velYSquared;
            velXSq = velXSquared;
        }
        const uint32_t destructible = as<RigidDebris>(self)->destructible;
        velZSquared = bozo::fmul(ctx, velocityZ, velocityZ);
        f[1] = velZSquared;
        const uint32_t cs3 = as<RigidDebris>(self)->cs;
        // type: destructible Destructible
        const uint32_t node = as<Destructible>(destructible)->node;
        velXYSquared = bozo::fadd(ctx, velXSq, f[0]);
        const uint32_t where = cs3 + 0x10;
        // type: node hierhead
        const uint32_t nodeWord = as<hierhead>(node)->word;
        speedSquared = bozo::fadd(ctx, velXYSquared, velZSquared);
        speedSq = speedSquared;
        const uint32_t kind2 = nodeWord >> 18;
        f[12] = speedSquared;
        call.leave(v0, destructible);
        call.leave(v1, node);
        if (call.callGuest(8, kPlayRigidDebrisSoundBounce, kAfterPlayRigidDebrisSoundBounce, {argIn64(a0, selfArg), argIn(a1, where), argIn(a2, kind2)})) return;
    }
afterPlayRigidDebrisSoundBounce:
    c1_64 = 0x3fd1eb85u; // 1.64f
    f[0] = c1_64;
    bozo::fcompare(ctx, bozo::ps2f::lt(speedSq, c1_64));
    restCount2 = as<RigidDebris>(self)->restCount;
    restTicks = restCount2;
    if (bozo::fcond(ctx))
    {
        restBelow20 = static_cast<int64_t>(wide(restCount2)) < 20;
        {
            const bool c = restBelow20.full() != 0;
            call.leave(v0, restCount2 + 1);
            if (!c)
            {
                as<RigidDebris>(self)->state = 2u;
                const uint32_t restCountNext = restCount2 + 1;
                call.leave(v0, restCountNext);
            }
        }
        as<RigidDebris>(self)->restCount = call.reg(v0);
        goto afterMathfCopyMatrix2;
    }
    restBelow2 = static_cast<int64_t>(restTicks.full()) < 2;
    {
        const bool c = restBelow2.full() != 0;
        call.leave(v0, 1);
        if (!c)
        {
            call.leave(v0, restTicks - 0x1);
            as<RigidDebris>(self)->restCount = call.reg(v0);
            goto afterMathfCopyMatrix2;
        }
    }
    as<RigidDebris>(self)->restCount = call.reg(v0);
    goto afterMathfCopyMatrix2;
notPushed:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a0, call.reg64(s0)), argIn(a1, call.reg(a1) + 0x10)})) return;
afterMathfCopyVector2:
    {
        const uint32_t cs4 = as<RigidDebris>(self)->cs;
        const uint64_t destination3 = call.reg64(s5);
        const uint32_t cs4Plus32 = cs4 + 0x20;
        if (call.callGuest(8, kMathfCopyMatrix, kAfterMathfCopyMatrix2, {argIn64(a0, destination3), argIn(a1, cs4Plus32)})) return;
    }
afterMathfCopyMatrix2:
    if (call.callGuest(8, kHdReparentCsGrid, kAfterHdReparentCsGrid, {argIn(a0, as<RigidDebris>(self)->cs)})) return;
afterHdReparentCsGrid:
    if (call.callGuest(8, kClearForces, kAfterClearForces, {argIn64(a0, debrisBody.full())})) return;
afterClearForces:
    {
        const uint64_t savedRa = as<RigidDebrisUpdateFrame>(call.sp())->savedRa;
        const uint64_t savedFp = as<RigidDebrisUpdateFrame>(call.sp())->savedFp;
        const uint64_t savedS7 = as<RigidDebrisUpdateFrame>(call.sp())->savedS7;
        const uint64_t savedS6 = as<RigidDebrisUpdateFrame>(call.sp())->savedS6;
        const uint64_t savedS5 = as<RigidDebrisUpdateFrame>(call.sp())->savedS5;
        const uint64_t savedS4 = as<RigidDebrisUpdateFrame>(call.sp())->savedS4;
        const uint64_t savedS3 = as<RigidDebrisUpdateFrame>(call.sp())->savedS3;
        const uint64_t savedS2 = as<RigidDebrisUpdateFrame>(call.sp())->savedS2;
        const uint64_t savedS1 = as<RigidDebrisUpdateFrame>(call.sp())->savedS1;
        hdResult = static_cast<uint32_t>(savedS1);
        const uint64_t savedS0 = as<RigidDebrisUpdateFrame>(call.sp())->savedS0;
        f[20] = as<RigidDebrisUpdateFrame>(call.sp())->savedF20;
        call.leave64(s0, savedS0);
        call.leave64(s1, savedS1);
        thisDebris.setFull(savedS2);
        self = thisDebris;
        call.leave64(s3, savedS3);
        contactIndex.setFull(savedS4);
        call.leave64(s5, savedS5);
        call.leave64(s6, savedS6);
        call.leave64(s7, savedS7);
        call.leave64(fp, savedFp);
        call.leave64(ra, savedRa);
    }
    call.leave(sp, call.sp() + 0xe0);
    return;
}
TMB_RESUMES(0x15afe8, 0x15b048u, 0x15b054u, 0x15b05cu, 0x15b07cu, 0x15b0a4u, 0x15b0bcu, 0x15b0d0u, 0x15b118u, 0x15b1b0u, 0x15b1c8u, 0x15b1d8u, 0x15b1e8u, 0x15b22cu, 0x15b238u, 0x15b24cu, 0x15b25cu, 0x15b284u, 0x15b2d0u, 0x15b330u, 0x15b390u, 0x15b3a0u, 0x15b3a8u, 0x15b3b0u);
TMB_WAITS(0x15afe8);
