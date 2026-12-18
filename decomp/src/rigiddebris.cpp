// TMB decompilation: rigiddebris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// setFriction__11RigidDebrisff
TMB_ROUTINE(0x15a188, "setFriction__11RigidDebrisff", leaf, none)
{
    call.write<float>(call.arg(0) + 0x704u, call.farg(1));
    call.write<float>(call.arg(0) + 0x700u, call.farg(0));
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
        if (!resumed)
        {
            const int32_t count = call.read<int32_t>(debris + 0x174);
            call.leave(v0, static_cast<uint32_t>(count));
            call.leave(a0, 0);
            if (count <= 0)
                return false;
            call.leave(a2, debris + 0x178);
            call.leave(a1, debris + 0x1aa);
            call.leave(v0, call.reg(a2) + call.reg(a0));
        }
        for (;;)
        {
            const uint32_t i = call.reg(a0);
            call.leave(v1, call.reg(a1) + i);
            call.write<uint8_t>(call.reg(v0), 0);
            call.leave(a0, i + 1);
            call.write<uint8_t>(call.reg(v1), 0);
            const int32_t count = call.read<int32_t>(debris + 0x174);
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
    using namespace drr_r;
    const uint32_t debris = call.arg(0);
    const uint32_t cs = call.read<uint32_t>(debris + 0x110);
    call.write<uint8_t>(cs + 0xc, 0);
    const uint32_t again = call.read<uint32_t>(debris + 0x110);
    call.write<uint8_t>(again + 0xd, 0);
    call.write<uint32_t>(debris + 0x8, 0);

    call.leave(v0, cs);
    call.leave(v1, again);
}
TMB_WAITS(0x15a330);

// void RigidDebris::pointCollis(void): hdCsTest(this + 0x170, this + 0x120, this + 0x130, this + 0x500), a tail call.
TMB_ROUTINE(0x15af30, "pointCollis__11RigidDebris", calls, none)
{
    using namespace drr_r;
    const uint32_t debris = call.arg(0);
    call.leave(a3, debris + 0x500);
    call.leave(a0, debris + 0x170);
    call.leave(a1, debris + 0x120);
    call.leave(a2, debris + 0x130);
    call.jumpGuest(drr_kHdCsTest);
}
TMB_WAITS(0x15af30);

// void RigidDebris::cylinderCollis(void): the same test as pointCollis.
TMB_ROUTINE(0x15af48, "cylinderCollis__11RigidDebris", calls, none)
{
    using namespace drr_r;
    const uint32_t debris = call.arg(0);
    call.leave(a3, debris + 0x500);
    call.leave(a0, debris + 0x170);
    call.leave(a1, debris + 0x120);
    call.leave(a2, debris + 0x130);
    call.jumpGuest(drr_kHdCsTest);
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
    call.leave(at, kHalf);
    f[0] = kHalf;
    f[15] = f[14];
    f[14] = bozo::fmul(call.ctx, f[13], f[0]);
    f[13] = f[14] ^ drr_kSign;
    call.jumpGuest(kConfigPole);
}

// static RigidDebris *RigidDebris::createInstance(void): the first free record (+0x8 == 0) of the pool, else the
// pool's first. Loop registers: v1 the record, a0 the records left after it.
TMB_ROUTINE(0x15a2f8, "createInstance__11RigidDebris", calls, v0)
{
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x15a308;
    uint32_t record = drr_kPool, left = drr_kRecords;
    if (call.from == kLoop)
        record = call.reg(v1), left = call.reg(a0);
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

// static RigidDebris *RigidDebris::getExistingInstance(unsigned int id): the record in use (+0x8) whose cs (+0x110)
// has id ((**cs >> 7) & 0x7ff), else 0. Loop registers: a1 the record, a2 the records left after it.
TMB_ROUTINE(0x15a348, "getExistingInstance__11RigidDebrisUi", calls, v0)
{
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x15a358;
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
            call.leave(v1, cs);
            if (cs != 0)
            {
                const uint32_t node = call.read<uint32_t>(cs);
                call.leave(v1, node);
                const uint32_t id = (call.read<uint32_t>(node) >> 7) & 0x7ff;
                const bool found = id == call.reg64(a0);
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
    using namespace drr_r;
    constexpr uint32_t kLoop = 0x159cb8, kInitSound = 0x186320;
    uint32_t record = drr_kPool, left = drr_kRecords;
    if (call.from == kLoop)
        record = call.reg(a0), left = call.reg(v1);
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
    bool next = call.from == kUpdated;
    if (call.from == 0)
    {
        call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        call.leave(s2, 1);
        call.leave(s1, drr_kRecords);
        call.leave(s0, drr_kPool);
        call.leave(v0, call.read<uint32_t>(drr_kPool + 0x8));
    }
    else if (call.from != kLoop && !next)
        return;
    for (;;)
    {
        if (!next)
        {
            call.move(a0, s0);
            call.leave(s1, call.reg(s1) - 1);
            const bool live = call.reg64(v0) == call.reg64(s2);
            call.leave(s0, call.reg(s0) + drr_kRecord);
            if (live && call.callGuest(8, kUpdate, kUpdated))
                return;
        }
        next = false;
        if (call.reg(s1) == 0)
            break;
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x8));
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
    constexpr uint32_t kTested = 0x15afa8, kDamping = 0x4f8eb0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from == 0)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.move(s0, a0);
        const uint32_t debris = call.reg(s0);
        call.write<uint32_t>(call.sp() + 0x20, f[20]);
        call.leave(a2, debris + 0x130);
        f[20] = call.read<uint32_t>(debris + 0x1ec);
        call.leave(a3, debris + 0x500);
        const uint32_t cs = call.read<uint32_t>(debris + 0x110);
        call.leave(v0, cs);
        call.leave(a0, debris + 0x170);
        call.leave(a1, debris + 0x120);
        f[0] = bozo::fsub(ctx, call.read<uint32_t>(cs + 0x18), f[20]);
        call.write<uint32_t>(cs + 0x18, f[0]);
        f[1] = bozo::fsub(ctx, call.read<uint32_t>(debris + 0x128), f[20]);
        call.write<uint32_t>(debris + 0x128, f[1]);
        if (call.callGuest(8, drr_kHdCsTest, kTested))
            return;
    }
    else if (call.from != kTested)
        return;
    const uint32_t debris = call.reg(s0);
    const uint32_t cs = call.read<uint32_t>(debris + 0x110);
    call.leave(v0, cs);
    call.leave(a0, debris + 0x80);
    f[12] = call.read<uint32_t>(kDamping);
    call.move(a1, a0);
    f[1] = bozo::fadd(ctx, call.read<uint32_t>(cs + 0x18), f[20]);
    call.write<uint32_t>(cs + 0x18, f[1]);
    f[0] = bozo::fadd(ctx, call.read<uint32_t>(debris + 0x128), f[20]);
    f[20] = call.read<uint32_t>(call.sp() + 0x20);
    call.write<uint32_t>(debris + 0x128, f[0]);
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
    const auto debris = [&] { return call.reg(s0); };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a1);
        call.move(s2, a3);
        call.move(s0, a0);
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
        call.write<uint32_t>(debris() + 0x110, call.reg(v0));
        call.write<uint32_t>(debris() + 0x170, call.reg(v0));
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
        call.move(a1, s1);
        call.leave(a0, call.reg(a0) + 0x10);
        if (call.callGuest(8, drr_kCopyVector, kCsPlaced))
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
    call.leave(v1, cs);
    call.leave(a0, 1);
    call.write<uint8_t>(cs + 0xc, 1);
    const uint32_t again = call.read<uint32_t>(debris() + 0x110);
    call.leave(v0, again);
    call.close64(0x50, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    call.write<uint8_t>(again + 0xd, 1);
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
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a2);
        call.move(s2, a1);
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        f[20] = f[12];
        const uint32_t node = call.read<uint32_t>(call.reg(s1));
        call.leave(v0, node);
        call.leave(a0, (call.read<uint32_t>(node) >> 7) & 0x7ff);
        if (call.callGuest(8, kGetExisting, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
        call.move(s0, v0);
        call.move(a0, s0);
        if (call.reg64(s0) != 0)
            break;
        if (call.callGuest(8, kCreate, kCreated))
            return;
        [[fallthrough]];
    case kCreated:
        call.move(s0, v0);
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, kInitFromCS, kInitialised))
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
    f[20] = call.read<uint32_t>(call.sp() + 0x50);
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
    using namespace drr_r;
    constexpr uint32_t kMassScale = 0x4f8ea4, kMassScale2 = 0x4f8ea8;
    constexpr uint32_t kBlocked = 0x15ada4, kReset = 0x15adac, kLoop = 0x15adc0;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        f[1] = call.read<uint32_t>(kMassScale);
        f[0] = f[15];
        f[2] = call.read<uint32_t>(kMassScale2);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        call.leave(v0, 5);
        call.move(s1, a0);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.leave(s0, call.reg(s1) + 0x20);
        call.move(s2, a1);
        f[14] = f[12];
        call.write<uint32_t>(call.reg(s1) + 0x4, 5);
        call.move(a0, s0);
        call.write<uint32_t>(call.reg(s1) + 0x708, f[0]);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
        [[fallthrough]];
    case kBlocked:
        call.move(a0, s0);
        if (call.callGuest(8, drr_kReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
    {
        const uint32_t debris = call.reg(s1);
        call.write<uint32_t>(debris + 0x174, call.reg(s2));
        call.leave(a1, 0);
        if (static_cast<int64_t>(call.reg64(s2)) <= 0)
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
        call.leave(v0, call.reg(a0) + i);
        call.leave(v1, call.reg(a2) + i);
        call.write<uint8_t>(call.reg(v0), 0);
        call.leave(a1, i + 1);
        call.write<uint8_t>(call.reg(v1), 0);
        const bool more = static_cast<int64_t>(static_cast<int32_t>(i + 1)) < static_cast<int64_t>(call.reg64(s2));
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
        kMassScale = 0x4f8e8c, kMassScale2 = 0x4f8e90, kHalf = 0x3f000000,
        kBlocked = 0x15a908, kReset = 0x15a914, kP0 = 0x15a948, kP1 = 0x15a95c, kP2 = 0x15a974, kP3 = 0x15a98c,
        kP4 = 0x15a9a4, kClear = 0x15a9c0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto point = [&](uint32_t to, int x, int y, int z, uint32_t site) {
        call.leave(a0, to);
        f[12] = f[x];
        f[13] = f[y];
        f[14] = f[z];
        return call.callGuest(8, drr_kSetFVector, site);
    };
    const auto debris = [&] { return call.reg(s1); };
    switch (call.from)
    {
    case 0:
    {
        f[0] = f[14];
        f[1] = call.read<uint32_t>(kMassScale);
        f[15] = f[0];
        f[2] = call.read<uint32_t>(kMassScale2);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.open64(0x60, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
        const uint32_t sp = call.sp();
        call.leave(v0, 3);
        call.move(s1, a0);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.write<uint32_t>(sp + 0x58, f[23]);
        call.write<uint32_t>(sp + 0x40, f[20]);
        f[23] = f[13];
        f[20] = f[12];
        call.write<uint32_t>(sp + 0x50, f[22]);
        call.leave(s0, debris() + 0x20);
        call.write<uint32_t>(sp + 0x48, f[21]);
        f[13] = f[20];
        f[14] = f[23];
        call.write<uint32_t>(debris() + 0x4, 3);
        call.move(a0, s0);
        call.write<uint32_t>(debris() + 0x708, f[0]);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
    }
        [[fallthrough]];
    case kBlocked:
        call.leave(s2, debris() + 0x1f0);
        call.move(a0, s0);
        if (call.callGuest(8, drr_kReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
        call.leave(at, kHalf);
        f[0] = kHalf;
        call.leave(v0, 5);
        call.write<uint32_t>(debris() + 0x174, 5);
        f[20] = bozo::fmul(ctx, f[20], f[0]);
        f[23] = bozo::fmul(ctx, f[23], f[0]);
        f[21] = f[20] ^ drr_kSign;
        f[22] = f[23] ^ drr_kSign;
        if (point(debris() + 0x1e0, 21, 21, 22, kP0))
            return;
        [[fallthrough]];
    case kP0:
        if (point(call.reg(s2), 20, 21, 22, kP1))
            return;
        [[fallthrough]];
    case kP1:
        call.leave(s2, debris() + 0x200);
        if (point(call.reg(s2), 20, 20, 22, kP2))
            return;
        [[fallthrough]];
    case kP2:
        call.leave(s2, debris() + 0x210);
        if (point(call.reg(s2), 21, 20, 22, kP3))
            return;
        [[fallthrough]];
    case kP3:
        call.leave(s2, debris() + 0x220);
        f[12] = 0;
        call.move(a0, s2);
        f[14] = f[23];
        f[13] = f[12];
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
    f[23] = call.read<uint32_t>(sp + 0x58);
    f[22] = call.read<uint32_t>(sp + 0x50);
    f[21] = call.read<uint32_t>(sp + 0x48);
    f[20] = call.read<uint32_t>(sp + 0x40);
}
TMB_RESUMES(0x15a8a0, 0x15a908u, 0x15a914u, 0x15a948u, 0x15a95cu, 0x15a974u, 0x15a98cu, 0x15a9a4u, 0x15a9c0u);

// void RigidDebris::configPole(float radius, float bottom, float top, float mass): kind 2 (+0x4), the mass term (+0x708)
// mass * 0x4f8e94 * 0x4f8e98, RigidBody::initCylindrical(radius, top - bottom, 2, mass), reset; 2 points (+0x174):
// (0, 0, bottom) and (0, 0, top), their flags cleared; the radius kept (+0x1ec). s3 this, s0 its RigidBody, s1 the
// second point, s2 the count 2; f20 0, f21 bottom, f22 top, f23 radius.
TMB_ROUTINE(0x15aa20, "configPole__11RigidDebrisffff", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kMassScale = 0x4f8e94, kMassScale2 = 0x4f8e98,
        kShaped = 0x15aa90, kReset = 0x15aa9c, kP0 = 0x15aab4, kP1 = 0x15aac8, kClear = 0x15aae0
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto debris = [&] { return call.reg(s3); };
    switch (call.from)
    {
    case 0:
    {
        f[0] = call.read<uint32_t>(kMassScale);
        call.open64(0x70, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        const uint32_t sp = call.sp();
        f[1] = call.read<uint32_t>(kMassScale2);
        call.leave(a1, 2);
        f[0] = bozo::fmul(ctx, f[15], f[0]);
        call.write<uint32_t>(sp + 0x60, f[22]);
        call.write<uint32_t>(sp + 0x58, f[21]);
        f[22] = f[14];
        f[21] = f[13];
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.move(s3, a0);
        call.leave(s2, 2);
        call.write<uint32_t>(sp + 0x68, f[23]);
        f[13] = bozo::fsub(ctx, f[22], f[21]);
        call.write<uint32_t>(sp + 0x50, f[20]);
        call.leave(s0, debris() + 0x20);
        f[23] = f[12];
        call.write<uint32_t>(debris() + 0x4, 2);
        f[14] = f[15];
        call.move(a0, s0);
        call.write<uint32_t>(debris() + 0x708, f[0]);
        call.leave(s1, debris() + 0x1f0);
        if (call.callGuest(8, drr_kInitCylinder, kShaped))
            return;
    }
        [[fallthrough]];
    case kShaped:
        f[20] = 0;
        call.move(a0, s0);
        if (call.callGuest(8, drr_kReset, kReset))
            return;
        [[fallthrough]];
    case kReset:
        call.write<uint32_t>(debris() + 0x174, call.reg(s2));
        f[14] = f[21];
        call.leave(a0, debris() + 0x1e0);
        f[12] = f[20];
        f[13] = f[20];
        if (call.callGuest(8, drr_kSetFVector, kP0))
            return;
        [[fallthrough]];
    case kP0:
        f[12] = f[20];
        call.move(a0, s1);
        f[14] = f[22];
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
    f[23] = call.read<uint32_t>(sp + 0x68);
    f[22] = call.read<uint32_t>(sp + 0x60);
    f[21] = call.read<uint32_t>(sp + 0x58);
    f[20] = call.read<uint32_t>(sp + 0x50);
}
TMB_RESUMES(0x15aa20, 0x15aa90u, 0x15aa9cu, 0x15aab4u, 0x15aac8u, 0x15aae0u);

// void RigidDebris::configBox(float x0, float y0, float z0, float x1, float y1, float z1, float mass): kind 0 (+0x4),
// the mass term (+0x708) mass * 0x4f8e7c * 0x4f8e80, RigidBody::initBlock(x1 - x0, y1 - y0, z1 - z0, mass), reset;
// 8 points (+0x174): the box's corners from +0x1e0 on, their flags cleared. s2 this, s0 its RigidBody, s1 the corner;
// f23/f22 x0/x1, f21/f24 y0/y1, f20/f25 z0/z1.
TMB_ROUTINE(0x15a4c8, "configBox__11RigidDebrisfffffff", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kMassScale = 0x4f8e7c, kMassScale2 = 0x4f8e80,
        kBlocked = 0x15a548, kReset = 0x15a550, kClear = 0x15a628, kCleared = 0x15a610
    };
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
    const auto debris = [&] { return call.reg(s2); };
    int corner = -1; // the next corner, once the body is reset
    switch (call.from)
    {
    case 0:
    {
        f[0] = call.read<uint32_t>(kMassScale);
        call.open64(0x70, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
        const uint32_t sp = call.sp();
        f[1] = call.read<uint32_t>(kMassScale2);
        f[0] = bozo::fmul(ctx, f[18], f[0]);
        call.write<uint32_t>(sp + 0x68, f[25]);
        call.write<uint32_t>(sp + 0x60, f[24]);
        f[25] = f[17];
        call.write<uint32_t>(sp + 0x58, f[23]);
        f[24] = f[16];
        call.write<uint32_t>(sp + 0x50, f[22]);
        f[23] = f[12];
        call.write<uint32_t>(sp + 0x48, f[21]);
        f[22] = f[15];
        call.write<uint32_t>(sp + 0x40, f[20]);
        f[21] = f[13];
        f[20] = f[14];
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.move(s2, a0);
        f[12] = bozo::fsub(ctx, f[22], f[23]);
        f[13] = bozo::fsub(ctx, f[24], f[21]);
        f[14] = bozo::fsub(ctx, f[25], f[20]);
        call.leave(s0, debris() + 0x20);
        call.write<uint32_t>(debris() + 0x4, 0);
        f[15] = f[18];
        call.write<uint32_t>(debris() + 0x708, f[0]);
        call.move(a0, s0);
        call.leave(s1, debris() + 0x1f0);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
    }
        [[fallthrough]];
    case kBlocked:
        call.move(a0, s0);
        if (call.callGuest(8, drr_kReset, kReset))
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
    f[25] = call.read<uint32_t>(sp + 0x68);
    f[24] = call.read<uint32_t>(sp + 0x60);
    f[23] = call.read<uint32_t>(sp + 0x58);
    f[22] = call.read<uint32_t>(sp + 0x50);
    f[21] = call.read<uint32_t>(sp + 0x48);
    f[20] = call.read<uint32_t>(sp + 0x40);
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
        kDeltaTrans = 0x1ed088, kNormalize = 0x1da778, kResolveCollision = 0x1edc98, kLift = 0x4f8eac,
        kTwo = 0x40000000, kSixty = 0x42700000, kOneAndHalf = 0x3fc00000,
        kCopied = 0x15ae30, kScaled = 0x15ae54, kMoved = 0x15ae60, kImpulse = 0x15aea0, kNormalised = 0x15aed4,
        kResolved = 0x15aef4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x90, {{s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {ra, 0x70}, {s1, 0x30}, {s0, 0x20}});
        call.move(s4, a1);
        call.move(s3, a0);
        call.write<uint32_t>(call.sp() + 0x80, f[20]);
        call.move(s2, a2);
        f[20] = f[12];
        call.move(a0, 29);
        if (call.callGuest(8, drr_kCopyVector, kCopied))
            return;
        [[fallthrough]];
    case kCopied:
    {
        const uint32_t hit = call.reg(s2);
        const uint32_t pushed = call.read<uint32_t>(hit + 0x8);
        call.leave(v0, pushed);
        call.leave(s0, call.sp() + 0x10);
        if (pushed != 0)
        {
            call.leave(s1, call.reg(s3) + 0x20);
            break;
        }
        const uint32_t hitter = call.read<uint32_t>(hit + 0x4);
        call.leave(v0, hitter);
        call.move(a0, s0);
        call.move(a1, 29);
        f[12] = call.read<uint32_t>(hitter + 0x24);
        call.leave(s1, call.reg(s3) + 0x20);
        if (call.callGuest(8, drr_kScaleVector, kScaled))
            return;
    }
        [[fallthrough]];
    case kScaled:
        call.move(a0, s1);
        call.move(a1, s0);
        if (call.callGuest(8, kDeltaTrans, kMoved))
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
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[20]));
    if (bozo::fcond(ctx))
        f[20] = f[0];
    call.leave(at, kSixty);
    f[12] = kSixty;
    call.move(a1, s4);
    call.move(a0, s0);
    f[12] = bozo::fmul(ctx, f[20], f[12]);
    if (call.callGuest(8, drr_kScaleVector, kImpulse))
        return;
impulse:
{
    const uint32_t hitter = call.read<uint32_t>(call.reg(s2));
    call.leave(v0, hitter);
    call.move(a0, 29);
    call.leave(at, kOneAndHalf);
    f[0] = kOneAndHalf;
    call.move(a1, 29);
    f[1] = call.read<uint32_t>(hitter + 0x8);
    f[2] = call.read<uint32_t>(kLift);
    f[1] = bozo::fsub(ctx, f[1], f[0]);
    call.write<uint32_t>(hitter + 0x8, f[1]);
    f[0] = bozo::fadd(ctx, call.read<uint32_t>(call.sp() + 0x8), f[2]);
    call.write<uint32_t>(call.sp() + 0x8, f[0]);
    if (call.callGuest(8, kNormalize, kNormalised))
        return;
}
normalised:
    f[12] = 0;
    call.move(a0, s1);
    call.leave(a2, call.read<uint32_t>(call.reg(s2)));
    call.move(a1, s0);
    call.move(a3, 29);
    f[13] = f[12];
    f[14] = f[12];
    if (call.callGuest(8, kResolveCollision, kResolved))
        return;
resolved:
{
    const uint32_t debris = call.reg(s3);
    f[0] = call.read<uint32_t>(debris + 0x70c);
    call.leave(v0, 1);
    call.write<uint32_t>(debris + 0x8, 1);
    call.write<uint32_t>(call.reg(s2) + 0xc, f[0]);
    call.write<uint32_t>(debris + 0x10, 0);
    f[20] = call.read<uint32_t>(call.sp() + 0x80);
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
    uint32_t *f = call.ctx->fu;
    const auto close = [&] {
        f[20] = call.read<uint32_t>(call.sp() + 0x50);
        call.close64(0x60, {{ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x60, {{s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x40}});
        call.move(s3, a1);
        call.move(s2, a2);
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + 0x50, f[20]);
        f[20] = f[12];
        const uint32_t node = call.read<uint32_t>(call.reg(s1) + 0x10);
        call.leave(v0, node);
        call.leave(a0, (call.read<uint32_t>(node) >> 7) & 0x7ff);
        if (call.callGuest(8, kGetExisting, kFound))
            return;
    }
        [[fallthrough]];
    case kFound:
    {
        const uint32_t hitter = call.read<uint32_t>(call.reg(s2) + 0x4);
        call.leave(v1, hitter);
        call.move(s0, v0);
        if (hitter == 0)
            goto restore;
        const int32_t health = call.read<int32_t>(call.reg(s1) + 0x4);
        call.leave(v0, static_cast<uint32_t>(health));
        if (health <= 0)
            goto restore;
        f[12] = f[20];
        if (call.reg64(s0) != 0)
            goto hit;
        if (call.callGuest(8, kCreate, kCreated))
            return;
    }
        [[fallthrough]];
    case kCreated:
        call.move(s0, v0);
        call.move(a1, s1);
        call.move(a0, s0);
        if (call.callGuest(8, kInitFromDestructible, kInitialised))
            return;
        [[fallthrough]];
    case kInitialised:
        f[12] = f[20];
    hit:
        call.move(a1, s3);
        call.move(a0, s0);
        call.move(a2, s2);
        if (call.callGuest(8, kTakeHit, kHit))
            return;
        [[fallthrough]];
    case kHit:
        call.leave(a1, call.read<uint32_t>(call.reg(s2)));
        call.move(a0, s0);
        call.move(a2, s1);
        close();
        call.jumpGuest(kPlaySound);
        return;
    restore:
        call.write<uint32_t>(call.reg(s1) + 0x4, 0);
        if (call.reg64(s0) == 0)
            break;
        call.leave(a1, call.read<uint32_t>(call.reg(s0) + 0x110));
        call.leave(a0, call.reg(s1) + 0x20);
        call.leave(a1, call.reg(a1) + 0x10);
        if (call.callGuest(8, drr_kCopyVector, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x110));
        call.leave(a1, call.reg(s1) + 0x30);
        call.leave(a0, call.reg(a0) + 0x20);
        if (call.callGuest(8, kRPHFromMatrix, kTurned))
            return;
        [[fallthrough]];
    case kTurned:
        call.move(a0, s0);
        if (call.callGuest(8, kDestroy, kDestroyed))
            return;
        [[fallthrough]];
    case kDestroyed:
        break;
    default:
        return;
    }
    call.move(a0, s1);
    f[12] = f[20];
    call.move(a1, s3);
    close();
    call.jumpGuest(kDebrisDestructible);
}
TMB_RESUMES(0x159ce0, 0x159d20u, 0x159d48u, 0x159d58u, 0x159d6cu, 0x159db0u, 0x159dc0u, 0x159dc8u);
TMB_WAITS(0x159ce0);

// void RigidDebris::initFromCS(_cs *cs): no destructible (+0xc = 0); initCS(*cs, cs + 0x10, cs + 0x60). A cs whose
// type (**cs >> 18) is 3000..3998 is a box (-1, -0.2, 0)-(1, 0.2, 7), mass 8, friction (0x4f8e5c, 0x4f8e60), centre
// of mass (0, 0, 3.5), +0x70c = 0.2 (0x4f8e54); any other type is reported (printf). Then the record is ready
// (+0x8 = 2). s1 this, s0 cs, f20 0, f21 0.2.
TMB_ROUTINE(0x15a0a0, "initFromCS__11RigidDebrisP3_cs", calls, none)
{
    using namespace drr_r;
    enum : uint32_t
    {
        kInitCS = 0x15a400, kConfigBox = 0x15a4c8, kTwoTenths = 0x4f8e54, kMinusTwoTenths = 0x4f8e58,
        kFriction = 0x4f8e5c, kFriction2 = 0x4f8e60, kNoConfig = 0x4e7870, // "No configuration set for RigidDebris typ..."
        kMinusOne = 0xbf800000, kOne = 0x3f800000, kSeven = 0x40e00000, kEight = 0x41000000, kThreeAndHalf = 0x40600000,
        kPlaced = 0x15a0d4, kBoxed = 0x15a12c, kRubbed = 0x15a13c, kCentred = 0x15a154, kReported = 0x15a164
    };
    uint32_t *f = call.ctx->fu;
    const auto debris = [&] { return call.reg(s1); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.move(s1, a0);
        call.move(s0, a1);
        call.write<uint32_t>(call.sp() + 0x38, f[21]);
        call.write<uint32_t>(call.sp() + 0x30, f[20]);
        call.leave(a2, call.reg(s0) + 0x10);
        call.write<uint32_t>(debris() + 0xc, 0);
        call.leave(a3, call.reg(s0) + 0x60);
        call.leave(a1, call.read<uint32_t>(call.reg(s0)));
        if (call.callGuest(8, kInitCS, kPlaced))
            return;
        [[fallthrough]];
    case kPlaced:
    {
        const uint32_t node = call.read<uint32_t>(call.reg(s0));
        call.leave(v0, node);
        const uint32_t word = call.read<uint32_t>(node);
        call.leave(v1, word);
        const uint32_t type = word >> 18;
        call.leave(a1, type);
        const bool box = type - 3000u < 999u;
        call.leave(v0, box);
        if (!box)
        {
            call.leave(a0, kNoConfig);
            if (call.callGuest(8, drr_kPrintf, kReported))
                return;
            break;
        }
        f[20] = 0;
        call.move(a0, s1);
        f[21] = call.read<uint32_t>(kTwoTenths);
        f[12] = kMinusOne;
        f[14] = f[20];
        f[13] = call.read<uint32_t>(kMinusTwoTenths);
        f[15] = kOne;
        f[17] = kSeven;
        call.leave(at, kEight);
        f[18] = kEight;
        f[16] = f[21];
        if (call.callGuest(8, kConfigBox, kBoxed))
            return;
    }
        [[fallthrough]];
    case kBoxed:
        f[12] = call.read<uint32_t>(kFriction);
        f[13] = call.read<uint32_t>(kFriction2);
        call.move(a0, s1);
        if (call.callGuest(8, drr_kSetFriction, kRubbed))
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
    f[21] = call.read<uint32_t>(call.sp() + 0x38);
    f[20] = call.read<uint32_t>(call.sp() + 0x30);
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
        kMassScale = 0x4f8e84, kMassScale2 = 0x4f8e88,
        kBlocked = 0x15a718, kReset = 0x15a72c, kP0 = 0x15a748, kP1 = 0x15a75c, kP2 = 0x15a774, kP3 = 0x15a790,
        kEndA = 0x15a7c0, kEndB = 0x15a824
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto debris = [&] { return call.reg(s2); };
    const auto point = [&](int x, int y, int z, uint32_t site) {
        f[12] = f[x];
        f[13] = f[y];
        f[14] = f[z];
        return call.callGuest(8, drr_kSetFVector, site);
    };
    const auto close = [&] {
        const uint32_t sp = call.sp();
        call.close64(0x90, {{ra, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
        f[25] = call.read<uint32_t>(sp + 0x88);
        f[24] = call.read<uint32_t>(sp + 0x80);
        f[23] = call.read<uint32_t>(sp + 0x78);
        f[22] = call.read<uint32_t>(sp + 0x70);
        f[21] = call.read<uint32_t>(sp + 0x68);
        f[20] = call.read<uint32_t>(sp + 0x60);
    };
    switch (call.from)
    {
    case 0:
    {
        f[1] = call.read<uint32_t>(kMassScale);
        f[0] = f[15];
        f[2] = call.read<uint32_t>(kMassScale2);
        f[0] = bozo::fmul(ctx, f[0], f[1]);
        call.open64(0x90, {{s4, 0x40}, {s2, 0x20}, {s3, 0x30}, {s1, 0x10}, {s0, 0}, {ra, 0x50}});
        const uint32_t sp = call.sp();
        call.leave(s4, 1);
        f[0] = bozo::fmul(ctx, f[0], f[2]);
        call.move(s2, a0);
        call.move(s3, a1);
        call.leave(s1, debris() + 0x1f0);
        call.write<uint32_t>(sp + 0x88, f[25]);
        call.leave(s0, debris() + 0x20);
        call.write<uint32_t>(sp + 0x80, f[24]);
        call.move(a0, s0);
        call.write<uint32_t>(sp + 0x78, f[23]);
        call.write<uint32_t>(sp + 0x70, f[22]);
        f[23] = f[14];
        call.write<uint32_t>(sp + 0x68, f[21]);
        f[22] = f[12];
        call.write<uint32_t>(sp + 0x60, f[20]);
        f[21] = f[13];
        call.write<uint32_t>(debris() + 0x4, 1);
        call.write<uint32_t>(debris() + 0x708, f[0]);
        if (call.callGuest(8, drr_kInitBlock, kBlocked))
            return;
    }
        [[fallthrough]];
    case kBlocked:
        f[20] = f[23] ^ drr_kSign;
        f[25] = f[22] ^ drr_kSign;
        call.move(a0, s0);
        f[24] = f[21] ^ drr_kSign;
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
        if (call.reg64(s3) == 0)
        {
            // The ends along y.
            f[20] = 0;
            call.leave(s1, debris() + 0x230);
            if (point(20, 24, 23, kEndA))
                return;
            call.move(a0, s1);
            f[12] = f[20], f[13] = f[21], f[14] = f[23];
        }
        else if (call.reg64(s3) == call.reg64(s4))
        {
            // The ends along x.
            f[20] = 0;
            call.leave(s1, debris() + 0x230);
            if (point(25, 20, 23, kEndB))
                return;
            call.move(a0, s1);
            f[12] = f[22], f[13] = f[20], f[14] = f[23];
        }
        else
            return close();
        close();
        call.jumpGuest(drr_kSetFVector);
        return;
    case kEndA:
        call.move(a0, s1);
        f[12] = f[20], f[13] = f[21], f[14] = f[23];
        close();
        call.jumpGuest(drr_kSetFVector);
        return;
    case kEndB:
        call.move(a0, s1);
        f[12] = f[22], f[13] = f[20], f[14] = f[23];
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
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto blow = [&](uint32_t c1, uint32_t c2, uint32_t c3, uint32_t site) {
        f[13] = call.read<uint32_t>(c1);
        f[12] = f[21];
        f[14] = call.read<uint32_t>(c2);
        call.leave(a2, call.reg(s1) + 0x20);
        f[15] = call.read<uint32_t>(c3);
        call.leave(a3, call.reg(s1) + 0x30);
        call.move(t0, 29);
        call.leave(t1, 0x168);
        return call.callGuest(8, kBlowDebris, site);
    };
    switch (call.from)
    {
    case 0:
    {
        call.open64(0x50, {{s1, 0x20}, {ra, 0x30}, {s0, 0x10}});
        call.leave(v1, 1);
        call.write<uint32_t>(call.sp() + 0x48, f[21]);
        call.move(s1, a0);
        call.write<uint32_t>(call.sp() + 0x40, f[20]);
        f[21] = f[12];
        call.move(a0, a1);
        f[20] = 0;
        const uint32_t node = call.read<uint32_t>(call.reg(s1) + 0x10);
        call.leave(v0, node);
        call.write<uint8_t>(node + 0x8, 1);
        if (call.callGuest(8, kHeading, kHeaded))
            return;
    }
        [[fallthrough]];
    case kHeaded:
        f[12] = f[20];
        f[14] = f[0];
        call.move(a0, 29);
        f[13] = f[12];
        if (call.callGuest(8, drr_kSetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
    {
        const uint32_t node = call.read<uint32_t>(call.reg(s1) + 0x10);
        call.leave(a2, node);
        call.leave(v1, 0xfffc0000u);
        call.leave(a0, 0x68280000u);
        uint32_t hier = call.read<uint32_t>(node + 0x14);
        const uint32_t kindWord = call.read<uint32_t>(hier) & 0xfffc0000u;
        call.leave(v0, kindWord);
        if (kindWord == 0x68280000u)
            hier = call.read<uint32_t>(hier + 0x20);
        call.leave(a1, hier);
        const uint32_t type = call.read<uint32_t>(node) >> 18;
        call.leave(v0, call.read<uint32_t>(node));
        call.leave(v1, 0x1a90);
        call.leave(a0, type);
        call.leave(v0, type < 0x1a90);
        if (type != 0x1a90)
        {
            if (type < 0x1a90)
                break;
            call.leave(v0, type < 0x1a93);
            call.leave(a0, call.read<uint32_t>(sym::game));
            if (type >= 0x1a93)
                break;
            if (blow(kBlowB, kBlowB2, kBlowB3, kBlownB))
                return;
            break;
        }
        call.leave(s0, call.reg(s1) + 0x20);
        call.leave(a0, call.read<uint32_t>(sym::game));
        if (blow(kBlowA, kBlowA2, kBlowA3, kBlown))
            return;
    }
        [[fallthrough]];
    case kBlown:
    {
        const uint32_t d = call.reg(s1);
        f[0] = call.read<uint32_t>(d + 0x28);
        call.move(a0, s0);
        f[1] = kSix;
        call.leave(a1, 0x17);
        call.leave(at, kOne);
        f[12] = kOne;
        call.leave(a2, 0);
        f[0] = bozo::fsub(ctx, f[0], f[1]);
        f[13] = 0;
        call.write<uint32_t>(d + 0x28, f[0]);
        if (call.callGuest(8, kParticleFx, kSparked))
            return;
    }
        [[fallthrough]];
    case kSparked:
        call.leave(a0, 0);
        call.leave(a1, 0x11);
        if (call.callGuest(8, kRand, kRolled))
            return;
        [[fallthrough]];
    case kRolled:
        call.move(a0, s0);
        call.leave(a2, call.reg(v0) + 0x18);
        call.leave(a1, 0);
        call.leave(a3, 0x46);
        call.leave(t0, 0x2bc);
        if (call.callGuest(8, kPlayDestructibleSound, kSounded))
            return;
        [[fallthrough]];
    case kSounded:
    case kBlownB:
        break;
    default:
        return;
    }
    f[21] = call.read<uint32_t>(call.sp() + 0x48);
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.close64(0x50, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x15a198, 0x15a1d0u, 0x15a1e4u, 0x15a244u, 0x15a274u, 0x15a280u, 0x15a298u, 0x15a2d8u);
TMB_WAITS(0x15a198);
