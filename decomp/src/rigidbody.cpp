// TMB decompilation: rigidbody, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/CorpseStrategy_s_corpsePool.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::records::CorpseStrategy_s_corpsePool;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/Matrix4.h"
#include "records/FVector.h"
#include "frames/rigidbody.h"
#include "records/RigidBody.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::Matrix4;
using tmb::decomp::records::FVector;
using namespace tmb::decomp::frames;
using tmb::decomp::records::RigidBody;

// void RigidBody::createSkewSymmetric(float (*matrix)[3], _fvector &vector)
// createSkewSymmetric__9RigidBodyPA3_fR8_fvector
TMB_ROUTINE(0x1ee150, "createSkewSymmetric__9RigidBodyPA3_fR8_fvector", leaf, f0)
{
    // type: a2 FVector
    // type: a1 Matrix4
    as<FVector>(call.arg(1))->x = std::bit_cast<float>(static_cast<uint32_t>(0u));
    as<Matrix4>(call.arg(1))->m22 = std::bit_cast<float>(static_cast<uint32_t>(0u));
    as<Matrix4>(call.arg(1))->m11 = std::bit_cast<float>(static_cast<uint32_t>(0u));
    const float vecZ = as<FVector>(call.arg(2))->z;
    const float f0 = ps2::neg(vecZ);
    as<FVector>(call.arg(1))->y = f0;
    const float vecZ2 = as<FVector>(call.arg(2))->z;
    as<Matrix4>(call.arg(1))->m10 = vecZ2;
    const float vecY = as<FVector>(call.arg(2))->y;
    as<FVector>(call.arg(1))->z = vecY;
    const float vecY2 = as<FVector>(call.arg(2))->y;
    const float f0_2 = ps2::neg(vecY2);
    as<Matrix4>(call.arg(1))->m20 = f0_2;
    const float vecX = as<FVector>(call.arg(2))->x;
    const float f1 = ps2::neg(vecX);
    as<Matrix4>(call.arg(1))->m12 = f1;
    const float vecX2 = as<FVector>(call.arg(2))->x;
    as<Matrix4>(call.arg(1))->m21 = vecX2;
    call.retFloat(vecX2);

    // The registers the original leaves.
    call.leaveF(1, f1);
    call.leaveF(2, vecY);
}

// void RigidBody::applyWorldForce(_fvector &force): the force added to the body's sum (+0xd0, mathfAddVector,
// jumped to).
TMB_ROUTINE(0x1ed3d0, "applyWorldForce__9RigidBodyR8_fvector", calls, none)
{
    const uint32_t rigidBody = call.arg(0);
    enum
    {
        a0 = 4, a1 = 5, a2 = 6
    };
    call.leave(a0, rigidBody + 0xd0);
    call.move(a2, a1);
    call.move(a1, a0);
    call.jumpGuest(0x1daef0); // mathfAddVector
}

// void RigidBody::applyWorldImpulse(_fvector &impulse): the impulse added to the momentum (+0x50, mathfAddVector),
// then the velocity (+0xb0) the momentum scaled by the inverse mass (+0, mathfScaleVector, jumped to). s0 this, s1
// the momentum.
TMB_ROUTINE(0x1ed608, "applyWorldImpulse__9RigidBodyR8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kAddVector = 0x1daef0, kScaleVector = 0x1daf60, kAdded = 0x1ed630;
    uint32_t rigidBodySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kAdded)
    {
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            {
                const uint64_t fvector = call.reg64(a1);
                const uint64_t rigidBody = call.reg64(a0);
                const uint32_t momentumAt = static_cast<uint32_t>(rigidBody) + 0x50;
                const uint64_t rhs = fvector;
                const uint64_t bodyArg = rigidBody;
                rigidBodySaved = static_cast<uint32_t>(bodyArg);
                call.leave(a0, momentumAt);
                call.leave(a1, momentumAt);
                call.leave64(a2, rhs);
                call.leave64(s0, bodyArg);
                call.leave(s1, momentumAt);
            }
        }
        if (call.callGuest(8, kAddVector, kAdded))
            return;
    }
    call.ctx->fu[12] = as<CorpseStrategy_s_corpsePool>(rigidBodySaved)->corpses[0].invMass;
    call.move(a1, s1);
    call.leave(a0, rigidBodySaved + 0xb0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kScaleVector);
}
TMB_RESUMES(0x1ed608, 0x1ed630u);

// void RigidBody::clearForces(void): the force (+0xd0) and torque (+0xe0) sums zeroed (mathfSetFVector, the second
// jumped to). s0 this; f20 0.
TMB_ROUTINE(0x1ed380, "clearForces__9RigidBody", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kSetFVector = 0x1dc008, kCleared = 0x1ed3ac;
    uint32_t rigidBodySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &zero = f[12]; // f12
    if (call.from != kCleared)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        {
            {
                as<RigidBodyClearForcesFrame>(call.sp())->savedF20 = f[20];
                f[20] = 0;
                const uint64_t rigidBody = call.reg64(a0);
                zero = f[13] = f[14] = 0;
                const uint32_t vector = static_cast<uint32_t>(rigidBody) + 0xd0;
                const uint64_t bodyArg = rigidBody;
                rigidBodySaved = static_cast<uint32_t>(bodyArg);
                call.leave(a0, vector);
                call.leave64(s0, bodyArg);
            }
        }
        if (call.callGuest(8, kSetFVector, kCleared))
            return;
    }
    zero = f[20];
    call.leave(a0, rigidBodySaved + 0xe0);
    f[13] = zero;
    f[14] = zero;
    f[20] = as<RigidBodyClearForcesFrame>(call.sp())->savedF20;
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetFVector);
}
TMB_RESUMES(0x1ed380, 0x1ed3acu);

// RigidBody's fields, as these routines reach them: +0 the inverse mass (1 / mass, the init* routines), +0x10 the
// centre of mass (setCenterOfMass), +0x20 the inverse inertia tensor's diagonal (setTensor: 1 / each), +0x30 a frame
// record (its position at +0x10, its matrix at +0x20), +0x40 the position, +0x50 the momentum, +0x60 the angular
// momentum, +0x70 a 3x3 matrix (computeAuxiliarys), +0xb0 the velocity, +0xc0 the angular velocity, +0xd0 the force
// sum, +0xe0 the torque sum. Vectors are _fvector (x 0, y 4, z 8).
namespace
{
    enum : uint32_t
    {
        kRigidbodyAddVector = 0x1daef0,   // mathfAddVector(dst, a, b)
        kRigidbodySubVector = 0x1daf28,   // mathfSubVector(dst, a, b)
        kRigidbodyScaleVector = 0x1daf60, // mathfScaleVector(dst, v, s)
        kRigidbodyCopyVector = 0x1daf88,  // mathfCopyVector(dst, src)
        kRigidbodySetFVector = 0x1dc008,  // mathfSetFVector(v, x, y, z)
        kRigidbodyCrossProduct = 0x1da6a8,
        kRigidbodyMulVec = 0x1da1e8,      // mathfMulVec(m, v, out)
        kRigidbodyMulTransVec = 0x1da298, // mathfMulTransVec(m, v, out)
        kRigidbodyMulMatrix3x3 = 0x1da428,
        kRigidbodySetTensor = 0x1ecff8,
        kRigidbodyComputeX = 0x1ee050,
        kRigidbodyComputeAuxiliarys = 0x1edf78,
    };

    // applyLocalForce(v) / applyLocalImpulse(v): v turned into the world by the frame's matrix (mathfMulTransVec, at
    // sp), then the world routine `world` on it. s0 this. Labels: the frame's turn `turned`, the world call `applied`.
    void rigidbodyLocalThenWorld(const Call &call, uint32_t world, uint32_t turned, uint32_t applied)
    {
        enum
        {
            a0 = 4, a1 = 5, a2 = 6, s0 = 16, ra = 31
        };
        if (call.from == 0)
        {
            call.open64(0x30, {{s0, 0x10}, {ra, 0x20}});
            call.leave(a2, call.sp());
            call.move(s0, a0);
            // type: s0 RigidBody
            if (call.callGuest(8, kRigidbodyMulTransVec, turned, {argIn(a0, as<RigidBody>(call.reg(s0))->frame + 0x20)}))
                return;
        }
        if (call.from == 0 || call.from == turned)
        {
            if (call.callGuest(8, world, applied, {argIn64(a0, call.reg64(s0)), argIn(a1, call.sp())}))
                return;
        }
        call.close64(0x30, {{ra, 0x20}, {s0, 0x10}});
    }

    // applyLocalForce(v, p) / applyLocalTorque(v, p) / applyLocalImpulse(v, p): v turned into the world (at sp), p
    // turned and moved by the frame (at sp + 0x10: mathfMulTransVec, then mathfAddVector of the frame's position),
    // then the world routine `world` on both. s0 the world point, s1 this, s2 p. Its labels are at fixed offsets from
    // the routine's start (base).
    void rigidbodyLocalPointThenWorld(const Call &call, uint32_t base, uint32_t world)
    {
        enum
        {
            a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
        };
        const uint32_t turned = base + 0x2c, pointTurned = base + 0x44, moved = base + 0x58, applied = base + 0x68;
        const uint32_t from = call.from;
        if (from == 0)
        {
            call.open64(0x60, {{s2, 0x40}, {s1, 0x30}, {s0, 0x20}, {ra, 0x50}});
            call.move(s2, a2);
            call.move(s1, a0);
            call.leave(a2, call.sp());
            // type: s1 RigidBody
            if (call.callGuest(8, kRigidbodyMulTransVec, turned, {argIn(a0, as<RigidBody>(call.reg(s1))->frame + 0x20)}))
                return;
        }
        if (from == 0 || from == turned)
        {
            // type: s1 RigidBody
            call.leave(a0, as<RigidBody>(call.reg(s1))->frame + 0x20);
            call.leave(s0, call.sp() + 0x10);
            if (call.callGuest(8, kRigidbodyMulTransVec, pointTurned, {argIn64(a1, call.reg64(s2)), argIn64(a2, call.reg64(s0))}))
                return;
        }
        if (from == 0 || from == turned || from == pointTurned)
        {
            // type: s1 RigidBody
            if (call.callGuest(8, kRigidbodyAddVector, moved, {argIn(a2, as<RigidBody>(call.reg(s1))->frame + 0x10), argIn64(a0, call.reg64(s0)), argIn64(a1, call.reg64(s0))}))
                return;
        }
        if (from != applied)
        {
            if (call.callGuest(8, world, applied, {argIn64(a0, call.reg64(s1)), argIn64(a2, call.reg64(s0)), argIn(a1, call.sp())}))
                return;
        }
        call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
    }

    // The end of the init* routines, after setTensor: the inverse mass 1 / f20 at +0 (s0 this), f20 back, the frame
    // closed.
    void rigidbodyStoreInverseMass(const Call &call)
    {
        enum
        {
            at = 1, s0 = 16, ra = 31
        };
        auto *ctx = call.ctx;
        uint32_t *f = ctx->fu;
        call.leave(at, 0x3f800000u);
        f[0] = 0x3f800000u;
        f[0] = bozo::fdiv(ctx, f[0], f[20]);
        f[20] = as<RigidbodyStoreInverseMassFrame>(call.sp())->savedF20;
        as<CorpseStrategy_s_corpsePool>(call.reg(s0))->corpses[0].invMass = f[0];
        call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    }
}

// void RigidBody::setCenterOfMass(_fvector &c): setCenterOfMass(c.x, c.y, c.z), jumped to.
TMB_ROUTINE(0x1ecfb8, "setCenterOfMass__9RigidBodyR8_fvector", calls, none)
{
    const uint32_t fvector = call.arg(1);
    enum
    {
        a1 = 5
    };
    constexpr uint32_t kSetCenterOfMass = 0x1ecfc8;
    uint32_t *f = call.ctx->fu;
    const uint32_t c = fvector;
    f[14] = std::bit_cast<uint32_t>(as<FVector>(c)->z);
    f[12] = std::bit_cast<uint32_t>(as<FVector>(c)->x);
    f[13] = std::bit_cast<uint32_t>(as<FVector>(c)->y);
    call.jumpGuest(kSetCenterOfMass);
}

// void RigidBody::setTensor(float tensorX, float tensorY, float tensorZ): the inverse tensor's diagonal (+0x20) set
// to 1/x, 1/y, 1/z (mathfSetFVector, jumped to).
TMB_ROUTINE(0x1ecff8, "setTensor__9RigidBodyfff", calls, none)
{
    const uint32_t rigidBody = call.arg(0);
    enum
    {
        at = 1, a0 = 4
    };
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &tensorX = f[12]; // f12, role 0
    uint32_t &tensorY = f[13]; // f13, role 0
    uint32_t &tensorZ = f[14]; // f14, role 0
    uint32_t &one = f[0]; // f0
    constexpr uint32_t kOne = 0x3f800000;
    call.leave(at, kOne);
    one = kOne;
    call.leave(a0, rigidBody + 0x20);
    f[14] = bozo::fdiv(ctx, one, tensorZ);
    f[12] = bozo::fdiv(ctx, one, tensorX);
    f[13] = bozo::fdiv(ctx, one, tensorY);
    call.jumpGuest(kRigidbodySetFVector);
}

// void RigidBody::setCenterOfMass(float x, float y, float z): the centre of mass (+0x10, mathfSetFVector), then
// computeX (jumped to). s0 this.
TMB_ROUTINE(0x1ecfc8, "setCenterOfMass__9RigidBodyfff", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kSet = 0x1ecfe0;
    if (call.from != kSet)
    {
        call.open64(0x20, {{s0, 0}, {ra, 0x10}});
        {
            const uint64_t rigidBody = call.reg64(a0);
            const uint32_t rigidBodyPlus16 = static_cast<uint32_t>(rigidBody) + 0x10;
            call.leave(a0, rigidBodyPlus16);
            call.leave64(s0, rigidBody);
        }
        if (call.callGuest(8, kRigidbodySetFVector, kSet))
            return;
    }
    call.move(a0, s0);
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kRigidbodyComputeX);
}
TMB_RESUMES(0x1ecfc8, 0x1ecfe0u);

// RigidBody::RigidBody(void): the inverse mass (+0) and the frame (+0x30) zeroed, the centre of mass (+0x10) set to
// (m, m, m) with m the inverse mass just zeroed (mathfSetFVector), copied to the position (+0x40, mathfCopyVector).
// Returns this (v0; the lifted routine's result field says none, kept). s0 this, s1 the centre of mass.
TMB_ROUTINE(0x1ecf60, "__9RigidBody", calls, none)
{
    uint32_t invMass;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kSet = 0x1ecf94, kCopied = 0x1ecfa0;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
        {
            {
                const uint64_t rigidBody = call.reg64(a0);
                const uint32_t rigidBodyPlus16 = static_cast<uint32_t>(rigidBody) + 0x10;
                as<RigidBody>(static_cast<uint32_t>(rigidBody))->invMass = 0;
                as<RigidBody>(static_cast<uint32_t>(rigidBody))->frame = 0;
                invMass = as<RigidBody>(static_cast<uint32_t>(rigidBody))->invMass;
                f[12] = invMass;
                f[13] = invMass;
                f[14] = invMass;
                const uint64_t bodyArg = rigidBody;
                self = static_cast<uint32_t>(bodyArg);
                call.leave(a0, rigidBodyPlus16);
                call.leave64(s0, bodyArg);
                call.leave(s1, rigidBodyPlus16);
            }
        }
        if (call.callGuest(8, kRigidbodySetFVector, kSet))
            return;
        [[fallthrough]];
    case kSet:
        if (call.callGuest(8, kRigidbodyCopyVector, kCopied, {argIn64(a1, call.reg64(s1)), argIn(a0, self + 0x40)}))
            return;
        [[fallthrough]];
    case kCopied:
        call.move(v0, s0);
        break;
    default:
        return;
    }
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
}
TMB_RESUMES(0x1ecf60, 0x1ecf94u, 0x1ecfa0u);

// void RigidBody::setTrans(_fvector &p): the frame moved to p keeping the body's offset from it: d = position -
// frame position (at sp, mathfSubVector), frame position = p (mathfCopyVector), position = frame position + d
// (mathfAddVector). s0 this, s1 the position (+0x40), s2 p.
TMB_ROUTINE(0x1ed018, "setTrans__9RigidBodyR8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kOffset = 0x1ed04c, kMoved = 0x1ed05c, kPlaced = 0x1ed070;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s2, 0x30}, {s1, 0x20}, {s0, 0x10}, {ra, 0x40}});
        {
            {
                const uint64_t targetParam = call.reg64(a1);
                const uint64_t rigidBody = call.reg64(a0);
                const uint32_t rigidBodyPlus64 = static_cast<uint32_t>(rigidBody) + 0x40;
                const uint32_t offsetAt = call.sp();
                const uint32_t framePositionAt = as<RigidBody>(static_cast<uint32_t>(rigidBody))->frame + 0x10;
                const uint64_t bodyArg = rigidBody;
                self = static_cast<uint32_t>(bodyArg);
                const uint64_t targetArg = targetParam;
                call.leave(a0, offsetAt);
                call.leave(a1, rigidBodyPlus64);
                call.leave(a2, framePositionAt);
                call.leave64(s0, bodyArg);
                call.leave(s1, rigidBodyPlus64);
                call.leave64(s2, targetArg);
            }
        }
        if (call.callGuest(8, kRigidbodySubVector, kOffset))
            return;
        [[fallthrough]];
    case kOffset:
        if (call.callGuest(8, kRigidbodyCopyVector, kMoved, {argIn(a0, as<RigidBody>(self)->frame + 0x10), argIn64(a1, call.reg64(s2))}))
            return;
        [[fallthrough]];
    case kMoved:
        if (call.callGuest(8, kRigidbodyAddVector, kPlaced, {argIn(a1, as<RigidBody>(self)->frame + 0x10), argIn64(a0, call.reg64(s1)), argIn(a2, call.sp())}))
            return;
        break;
    case kPlaced:
        break;
    default:
        return;
    }
    call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1ed018, 0x1ed04cu, 0x1ed05cu, 0x1ed070u);

// void RigidBody::deltaTrans(_fvector &d): d added to the frame's position (mathfAddVector), then to the body's
// position (+0x40, mathfAddVector, jumped to). s0 this, s1 d.
TMB_ROUTINE(0x1ed088, "deltaTrans__9RigidBodyR8_fvector", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kFrameMoved = 0x1ed0b4;
    uint32_t rigidBodySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kFrameMoved)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t fvector = call.reg64(a1);
                const uint64_t rigidBody = call.reg64(a0);
                const uint32_t framePositionAt = as<CorpseStrategy_s_corpsePool>(static_cast<uint32_t>(rigidBody))->corpses[0].frame + 0x10;
                const uint64_t deltaParam = fvector;
                const uint64_t bodyArg = rigidBody;
                rigidBodySaved = static_cast<uint32_t>(bodyArg);
                const uint64_t deltaArg = fvector;
                call.leave(a0, framePositionAt);
                call.leave(a1, framePositionAt);
                call.leave64(a2, deltaParam);
                call.leave64(s0, bodyArg);
                call.leave64(s1, deltaArg);
            }
        }
        if (call.callGuest(8, kRigidbodyAddVector, kFrameMoved))
            return;
    }
    call.move(a2, s1);
    call.leave(a0, rigidBodySaved + 0x40);
    call.move(a1, a0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kRigidbodyAddVector);
}
TMB_RESUMES(0x1ed088, 0x1ed0b4u);

// void RigidBody::initBlock(float x, float y, float z, float mass): a box's tensor, setTensor(m/12 (y^2 + z^2),
// m/12 (x^2 + z^2), m/12 (x^2 + y^2)), and the inverse mass 1/m at +0. s0 this; f20 the mass (saved at sp + 0x20).
TMB_ROUTINE(0x1ed0d8, "initBlock__9RigidBodyffff", calls, none)
{
    enum
    {
        at = 1, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTensorSet = 0x1ed124;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &xSquared = f[0]; // f0, role 1
    uint32_t &sizeX = f[12]; // f12, role 0
    uint32_t &ySquared = f[12]; // f12, role 1
    uint32_t &sizeY = f[13]; // f13, role 0
    uint32_t &sizeZ = f[14]; // f14, role 0
    uint32_t &zSquared = f[14]; // f14, role 1
    uint32_t &mass = f[15]; // f15, role 0
    uint32_t &massTwelfth = f[1]; // f1
    if (call.from != kTensorSet)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        xSquared = bozo::fmul(ctx, sizeX, sizeX);
        as<RigidBodyInitBlockFrame>(call.sp())->savedF20 = f[20];
        ySquared = bozo::fmul(ctx, sizeY, sizeY);
        call.leave(at, 0x41400000u); // 12.0
        {
            const uint32_t bodyMass = mass;
            const uint32_t zSq = bozo::fmul(ctx, sizeZ, sizeZ);
            const uint32_t twelfthMass = bozo::fdiv(ctx, bodyMass, 0x41400000u);
            massTwelfth = twelfthMass;
            zSquared = zSq;
            f[20] = bodyMass;
        }
        call.move(s0, a0);
        {
            const uint32_t xySq = bozo::fadd(ctx, xSquared, ySquared);
            const uint32_t xzSq = bozo::fadd(ctx, xSquared, zSquared);
            const uint32_t yzSq = bozo::fadd(ctx, ySquared, zSquared);
            const uint32_t tensorZ = bozo::fmul(ctx, xySq, massTwelfth);
            const uint32_t tensorY = bozo::fmul(ctx, xzSq, massTwelfth);
            const uint32_t tensorX = bozo::fmul(ctx, yzSq, massTwelfth);
            f[0] = xzSq;
            f[2] = xySq;
            f[12] = tensorX;
            f[13] = tensorY;
            f[14] = tensorZ;
        }
        if (call.callGuest(8, kRigidbodySetTensor, kTensorSet))
            return;
    }
    rigidbodyStoreInverseMass(call);
}
TMB_RESUMES(0x1ed0d8, 0x1ed124u);

// void RigidBody::initSphere(float radius, float mass): a ball's tensor, setTensor of 2 m r^2 / 5 on each axis, and
// the inverse mass 1/m at +0. s0 this; f20 the mass (saved at sp + 0x20).
TMB_ROUTINE(0x1ed148, "initSphere__9RigidBodyff", calls, none)
{
    uint32_t c5;
    enum
    {
        at = 1, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTensorSet = 0x1ed188;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &radius = f[12]; // f12, role 0
    uint32_t &mass = f[13]; // f13, role 0
    if (call.from != kTensorSet)
    {
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        call.leave(at, 0x40a00000u); // 5.0
        {
            c5 = 0x40a00000u;
            as<RigidBodyInitSphereFrame>(call.sp())->savedF20 = f[20];
            const uint32_t bodyMass = mass;
            const uint32_t twiceMass = bozo::fadd(ctx, bodyMass, bodyMass);
            f[0] = twiceMass;
            f[1] = c5;
            f[20] = bodyMass;
        }
        call.move(s0, a0);
        {
            const uint32_t twiceMassR = bozo::fmul(ctx, f[0], radius);
            const uint32_t twiceMassRSq = bozo::fmul(ctx, twiceMassR, radius);
            const uint32_t inertia = bozo::fdiv(ctx, twiceMassRSq, c5);
            f[0] = inertia;
            f[12] = inertia;
            f[13] = inertia;
            f[14] = inertia;
        }
        if (call.callGuest(8, kRigidbodySetTensor, kTensorSet))
            return;
    }
    rigidbodyStoreInverseMass(call);
}
TMB_RESUMES(0x1ed148, 0x1ed188u);

// void RigidBody::initCylindrical(float r, float h, int axis, float mass): a cylinder's tensor along the axis (0, 1
// or 2; any other leaves the tensor alone): across = m (3 r^2 + h^2) / 12, along = m r^2 / 2, setTensor with along
// on the axis and across on the others; then the inverse mass 1/m at +0. s0 this; f20 the mass (saved at sp + 0x20).
TMB_ROUTINE(0x1ed1b0, "initCylindrical__9RigidBodyffif", calls, none)
{
    uint32_t heightSq;
    uint32_t threeR;
    uint32_t massR;
    uint32_t threeRSq;
    uint32_t massRSq;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    constexpr uint32_t kAlongX = 0x1ed248, kAlongY = 0x1ed260, kAlongZ = 0x1ed270;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &radius = f[12]; // f12, role 0
    uint32_t &height = f[13]; // f13, role 0
    uint32_t &mass = f[20]; // f20
    if (call.from == 0)
    {
        call.leave(at, 0x40400000u); // 3.0
        f[0] = 0x40400000u;
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        heightSq = bozo::fmul(ctx, height, height);
        f[13] = heightSq;
        as<RigidBodyInitCylindricalFrame>(call.sp())->savedF20 = f[20];
        threeR = bozo::fmul(ctx, radius, f[0]);
        mass = f[14];
        massR = bozo::fmul(ctx, mass, radius);
        f[2] = 0x3f000000u; // 0.5
        call.leave(at, 0x41400000u); // 12.0
        f[3] = 0x41400000u;
        call.leave(v0, 1);
        threeRSq = bozo::fmul(ctx, threeR, radius);
        massRSq = bozo::fmul(ctx, massR, radius);
        f[1] = massRSq;
        call.move(s0, a0);
        {
            const uint32_t acrossSum = bozo::fadd(ctx, threeRSq, heightSq);
            const uint32_t alongInertia = bozo::fmul(ctx, massRSq, 0x3f000000u); // along
            const uint32_t massAcrossSum = bozo::fmul(ctx, mass, acrossSum);
            const uint32_t acrossInertia = bozo::fdiv(ctx, massAcrossSum, 0x41400000u); // across
            f[0] = massAcrossSum;
            f[12] = acrossInertia;
            f[14] = alongInertia;
        }
        const int64_t axis = static_cast<int64_t>(call.reg64(a1));
        if (axis == 1)
        {
            f[13] = f[14];
            call.move(a0, s0);
            f[14] = f[12];
            if (call.callGuest(8, kRigidbodySetTensor, kAlongY))
                return;
        }
        else if (axis < 2)
        {
            f[13] = f[12];
            if (axis == 0)
            {
                call.move(a0, s0);
                f[12] = f[14];
                f[14] = f[13];
                if (call.callGuest(8, kRigidbodySetTensor, kAlongX))
                    return;
            }
        }
        else
        {
            call.leave(v0, 2);
            call.move(a0, s0);
            if (axis == 2)
            {
                f[13] = f[12];
                if (call.callGuest(8, kRigidbodySetTensor, kAlongZ))
                    return;
            }
        }
    }
    rigidbodyStoreInverseMass(call);
}
TMB_RESUMES(0x1ed1b0, 0x1ed248u, 0x1ed260u, 0x1ed270u);

// void RigidBody::initEllipsoid(float sizeX, float sizeY, float sizeZ, float mass): an ellipsoid's tensor on the half
// axes (a/2, b/2, c/2): setTensor(m/5 (b'^2 + c'^2), m/5 (a'^2 + c'^2), m/5 (a'^2 + b'^2)), and the inverse mass 1/m
// at +0. s0 this; f20 the mass (saved at sp + 0x20).
TMB_ROUTINE(0x1ed298, "initEllipsoid__9RigidBodyffff", calls, none)
{
    uint32_t halfX;
    uint32_t halfY;
    uint32_t halfZ;
    uint32_t halfXSq;
    enum
    {
        at = 1, a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kTensorSet = 0x1ed2f8;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &sizeX = f[12]; // f12, role 0
    uint32_t &sizeY = f[13]; // f13, role 0
    uint32_t &sizeZ = f[14]; // f14, role 0
    uint32_t &mass = f[15]; // f15, role 0
    if (call.from != kTensorSet)
    {
        f[1] = 0x3f000000u; // 0.5
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        as<RigidBodyInitEllipsoidFrame>(call.sp())->savedF20 = f[20];
        halfX = bozo::fmul(ctx, sizeX, f[1]);
        call.leave(at, 0x40a00000u); // 5.0
        halfY = bozo::fmul(ctx, sizeY, f[1]);
        f[20] = mass;
        halfZ = bozo::fmul(ctx, sizeZ, f[1]);
        halfXSq = bozo::fmul(ctx, halfX, halfX);
        call.move(s0, a0);
        {
            const uint32_t halfYSq = bozo::fmul(ctx, halfY, halfY);
            const uint32_t massFifth = bozo::fdiv(ctx, f[20], 0x40a00000u);
            const uint32_t halfZSq = bozo::fmul(ctx, halfZ, halfZ);
            const uint32_t xySq = bozo::fadd(ctx, halfXSq, halfYSq);
            const uint32_t xzSq = bozo::fadd(ctx, halfXSq, halfZSq);
            const uint32_t yzSq = bozo::fadd(ctx, halfYSq, halfZSq);
            const uint32_t tensorZ = bozo::fmul(ctx, massFifth, xySq);
            const uint32_t tensorY = bozo::fmul(ctx, massFifth, xzSq);
            const uint32_t tensorX = bozo::fmul(ctx, massFifth, yzSq);
            f[0] = yzSq;
            f[1] = xySq;
            f[2] = massFifth;
            f[12] = tensorX;
            f[13] = tensorY;
            f[14] = tensorZ;
        }
        if (call.callGuest(8, kRigidbodySetTensor, kTensorSet))
            return;
    }
    rigidbodyStoreInverseMass(call);
}
TMB_RESUMES(0x1ed298, 0x1ed2f8u);

// void RigidBody::reset(void): the momentum (+0x50) and angular momentum (+0x60) zeroed (mathfSetFVector), then
// computeAuxiliarys and computeX (jumped to). s0 this; f20 0 (saved at sp + 0x20).
TMB_ROUTINE(0x1ed320, "reset__9RigidBody", calls, none)
{
    enum
    {
        a0 = 4, s0 = 16, ra = 31
    };
    constexpr uint32_t kMomentumZeroed = 0x1ed34c, kSpinZeroed = 0x1ed360, kComputed = 0x1ed368;
    const RegVar thisBody{call, s0}; // s0, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t *f = call.ctx->fu;
    uint32_t &zero = f[12]; // f12
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s0, 0}, {ra, 0x10}});
        {
            {
                as<RigidBodyResetFrame>(call.sp())->savedF20 = f[20];
                f[20] = 0;
                const uint64_t bodyParam = call.reg64(a0);
                zero = 0u;
                const uint32_t momentumAt = static_cast<uint32_t>(bodyParam) + 0x50;
                f[13] = 0u;
                f[14] = 0u;
                const uint64_t bodyArg = bodyParam;
                self = static_cast<uint32_t>(bodyArg);
                call.leave(a0, momentumAt);
                thisBody.setFull(bodyArg);
            }
        }
        if (call.callGuest(8, kRigidbodySetFVector, kMomentumZeroed))
            return;
        [[fallthrough]];
    case kMomentumZeroed:
        zero = f[20];
        call.leave(a0, self + 0x60);
        f[13] = zero;
        f[14] = zero;
        if (call.callGuest(8, kRigidbodySetFVector, kSpinZeroed))
            return;
        [[fallthrough]];
    case kSpinZeroed:
        if (call.callGuest(8, kRigidbodyComputeAuxiliarys, kComputed, {argIn64(a0, thisBody.full())}))
            return;
        [[fallthrough]];
    case kComputed:
        break;
    default:
        return;
    }
    call.move(a0, s0);
    f[20] = as<RigidBodyResetFrame>(call.sp())->savedF20;
    call.close64(0x30, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kRigidbodyComputeX);
}
TMB_RESUMES(0x1ed320, 0x1ed34cu, 0x1ed360u, 0x1ed368u);

// void RigidBody::applyWorldForce(_fvector &force, _fvector &point): the force added (applyWorldForce(force)), and
// its torque (point - position) x force (at sp, then sp + 0x10) added to the torque sum (+0xe0). s0 this, then the
// torque sum; s1 the point, then the torque; s2 the force.
TMB_ROUTINE(0x1ed3e0, "applyWorldForce__9RigidBodyR8_fvectorT1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kApplyWorldForce = 0x1ed3d0;
    constexpr uint32_t kForced = 0x1ed404, kArm = 0x1ed414, kCrossed = 0x1ed428, kAdded = 0x1ed43c;
    const RegVar thisBody{call, s0}; // s0, role 1
    const RegVar torqueSum{call, s0}; // s0, role 2
    const RegVar forcePoint{call, s1}; // s1, role 1
    const RegVar torqueAt{call, s1}; // s1, role 2
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s2, 0x40}, {s0, 0x20}, {s1, 0x30}, {ra, 0x50}});
        call.move(s2, a1);
        thisBody.setFull(call.reg64(a0));
        self = thisBody;
        forcePoint.setFull(call.reg64(a2));
        if (call.callGuest(8, kApplyWorldForce, kForced))
            return;
        [[fallthrough]];
    case kForced:
        if (call.callGuest(8, kRigidbodySubVector, kArm, {argIn64(a1, forcePoint.full()), argIn(a2, self + 0x40), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kArm:
        torqueAt = call.sp() + 0x10;
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed, {argIn64(a2, call.reg64(s2)), argIn64(a0, torqueAt.full()), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kCrossed:
        torqueSum = self + 0xe0;
        self = torqueSum;
        call.move(a2, s1);
        call.move(a0, s0);
        call.move(a1, a0);
        if (call.callGuest(8, kRigidbodyAddVector, kAdded))
            return;
        break;
    case kAdded:
        break;
    default:
        return;
    }
    call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1ed3e0, 0x1ed404u, 0x1ed414u, 0x1ed428u, 0x1ed43cu);

// void RigidBody::applyLocalForce(_fvector &force): the force turned into the world by the frame's matrix
// (mathfMulTransVec), then applyWorldForce(force).
TMB_ROUTINE(0x1ed458, "applyLocalForce__9RigidBodyR8_fvector", calls, none)
{
    rigidbodyLocalThenWorld(call, 0x1ed3d0 /* applyWorldForce(f) */, 0x1ed478, 0x1ed484);
}
TMB_RESUMES(0x1ed458, 0x1ed478u, 0x1ed484u);

// void RigidBody::applyLocalImpulse(_fvector &impulse): the impulse turned into the world by the frame's matrix
// (mathfMulTransVec), then applyWorldImpulse(impulse).
TMB_ROUTINE(0x1ed6e8, "applyLocalImpulse__9RigidBodyR8_fvector", calls, none)
{
    rigidbodyLocalThenWorld(call, 0x1ed608 /* applyWorldImpulse(i) */, 0x1ed708, 0x1ed714);
}
TMB_RESUMES(0x1ed6e8, 0x1ed708u, 0x1ed714u);

// void RigidBody::applyLocalForce(_fvector &force, _fvector &point): both into the world (the point moved by the
// frame's position too), then applyWorldForce(force, point).
TMB_ROUTINE(0x1ed498, "applyLocalForce__9RigidBodyR8_fvectorT1", calls, none)
{
    rigidbodyLocalPointThenWorld(call, 0x1ed498, 0x1ed3e0 /* applyWorldForce(f, p) */);
}
TMB_RESUMES(0x1ed498, 0x1ed4c4u, 0x1ed4dcu, 0x1ed4f0u, 0x1ed500u);

// void RigidBody::applyLocalTorque(_fvector &torque, _fvector &point): both into the world, then
// applyWorldTorque(torque, point).
TMB_ROUTINE(0x1ed518, "applyLocalTorque__9RigidBodyR8_fvectorT1", calls, none)
{
    rigidbodyLocalPointThenWorld(call, 0x1ed518, 0x1ed598 /* applyWorldTorque(t, p) */);
}
TMB_RESUMES(0x1ed518, 0x1ed544u, 0x1ed55cu, 0x1ed570u, 0x1ed580u);

// void RigidBody::applyLocalImpulse(_fvector &impulse, _fvector &point): both into the world, then
// applyWorldImpulse(impulse, point).
TMB_ROUTINE(0x1ed728, "applyLocalImpulse__9RigidBodyR8_fvectorT1", calls, none)
{
    rigidbodyLocalPointThenWorld(call, 0x1ed728, 0x1ed650 /* applyWorldImpulse(i, p) */);
}
TMB_RESUMES(0x1ed728, 0x1ed754u, 0x1ed76cu, 0x1ed780u, 0x1ed790u);

// void RigidBody::applyWorldTorque(_fvector &torque, _fvector &point): (point - position) x torque (at sp, then
// sp + 0x10) added to the torque sum (+0xe0). s0 the torque; s1 this, then the torque sum; s2 sp + 0x10.
TMB_ROUTINE(0x1ed598, "applyWorldTorque__9RigidBodyR8_fvectorT1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    constexpr uint32_t kArm = 0x1ed5c4, kCrossed = 0x1ed5d8, kAdded = 0x1ed5ec;
    switch (call.from)
    {
    case 0:
        call.open64(0x60, {{s0, 0x20}, {s1, 0x30}, {s2, 0x40}, {ra, 0x50}});
        {
            const uint64_t torque = call.reg64(a1);
            const uint64_t bodyParam = call.reg64(a0);
            const uint64_t point = call.reg64(a2);
            const uint32_t positionAt = static_cast<uint32_t>(bodyParam) + 0x40;
            const uint32_t armAt = call.sp();
            call.leave(a0, armAt);
            call.leave64(a1, point);
            call.leave(a2, positionAt);
            call.leave64(s0, torque);
            call.leave64(s1, bodyParam);
        }
        if (call.callGuest(8, kRigidbodySubVector, kArm))
            return;
        [[fallthrough]];
    case kArm:
        call.leave(s2, call.sp() + 0x10);
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed, {argIn64(a2, call.reg64(s0)), argIn64(a0, call.reg64(s2)), argIn(a1, call.sp())}))
            return;
        [[fallthrough]];
    case kCrossed:
        call.leave(s1, call.reg(s1) + 0xe0);
        call.move(a2, s2);
        call.move(a0, s1);
        call.move(a1, a0);
        if (call.callGuest(8, kRigidbodyAddVector, kAdded))
            return;
        break;
    case kAdded:
        break;
    default:
        return;
    }
    call.close64(0x60, {{ra, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1ed598, 0x1ed5c4u, 0x1ed5d8u, 0x1ed5ecu);

// void RigidBody::applyWorldImpulse(_fvector &impulse, _fvector &point): applyWorldImpulse(impulse); then the arm
// point - position (sp + 0x10, mathfSubVector), arm x impulse (sp, mathfCrossProduct) added to the angular momentum
// (+0x60, mathfAddVector), and the angular velocity (+0xc0) = the matrix at +0x70 times the angular momentum
// (mathfMulVec). s0 sp + 0x10; s1 this; s2 the angular momentum; s3 the point; s4 the impulse.
TMB_ROUTINE(0x1ed650, "applyWorldImpulse__9RigidBodyR8_fvectorT1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    constexpr uint32_t kApplyWorldImpulse = 0x1ed608;
    constexpr uint32_t kPushed = 0x1ed680, kArm = 0x1ed694, kCrossed = 0x1ed6a4, kAdded = 0x1ed6b4,
                       kTurned = 0x1ed6c4;
    const RegVar armAt{call, s0}; // s0, role 1
    const RegVar momentumAt{call, s2}; // s2, role 1
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x80, {{s4, 0x60}, {s1, 0x30}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}, {ra, 0x70}});
        {
            {
                const uint64_t impulse = call.reg64(a1);
                const uint64_t bodyParam = call.reg64(a0);
                const uint64_t point = call.reg64(a2);
                const uint32_t angularMomentumAt = static_cast<uint32_t>(bodyParam) + 0x60;
                const uint64_t bodyArg = bodyParam;
                self = static_cast<uint32_t>(bodyArg);
                const uint64_t pointArg = point;
                const uint64_t impulseArg = impulse;
                call.leave64(s1, bodyArg);
                momentumAt = angularMomentumAt;
                call.leave64(s3, pointArg);
                call.leave64(s4, impulseArg);
            }
        }
        if (call.callGuest(8, kApplyWorldImpulse, kPushed))
            return;
        [[fallthrough]];
    case kPushed:
        armAt = call.sp() + 0x10;
        if (call.callGuest(8, kRigidbodySubVector, kArm, {argIn64(a1, call.reg64(s3)), argIn64(a0, armAt.full()), argIn(a2, self + 0x40)}))
            return;
        [[fallthrough]];
    case kArm:
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed, {argIn64(a1, armAt.full()), argIn64(a2, call.reg64(s4)), argIn(a0, call.sp())}))
            return;
        [[fallthrough]];
    case kCrossed:
        if (call.callGuest(8, kRigidbodyAddVector, kAdded, {argIn64(a0, momentumAt.full()), argIn64(a1, momentumAt.full()), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kAdded:
        if (call.callGuest(8, kRigidbodyMulVec, kTurned, {argIn64(a1, momentumAt.full()), argIn(a2, self + 0xc0), argIn(a0, self + 0x70)}))
            return;
        break;
    case kTurned:
        break;
    default:
        return;
    }
    call.close64(0x80, {{ra, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s1, 0x30}, {s0, 0x20}});
}
TMB_RESUMES(0x1ed650, 0x1ed680u, 0x1ed694u, 0x1ed6a4u, 0x1ed6b4u, 0x1ed6c4u);

// void RigidBody::computeAuxiliarys(void): the velocity (+0xb0) = the momentum (+0x50) times the inverse mass
// (mathfScaleVector); a 3x3 at sp, row i column j = the inverse tensor's i-th (+0x20 + 4i) times the frame matrix's
// element (j, i) (frame + 0x20); the matrix at +0x70 = mathfMulMatrix3x3(sp, frame matrix); the angular velocity
// (+0xc0) = mathfMulVec(+0x70, the angular momentum +0x60). s0 this, s1 the frame's matrix, s2 +0x70, s3 +0x60, s4
// +0xc0. In the loops: a0 the row (then the columns left), a2 the next row, a1 this + 4 row, v1 the matrix element,
// v0 the element written.
TMB_ROUTINE(0x1edf78, "computeAuxiliarys__9RigidBody", calls, none)
{
    uint32_t tensorTimesFrame;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, ra = 31
    };
    constexpr uint32_t kScaled = 0x1edfbc, kRow = 0x1edfc8, kColumn = 0x1edfe0, kMultiplied = 0x1ee020,
                       kTurned = 0x1ee030;
    const RegVar productAt{call, v0}; // v0, role 3
    const RegVar rowOffset{call, v1}; // v1, role 2
    const RegVar matrixCursor{call, v1}; // v1, role 3
    const RegVar rowIndex{call, a0}; // a0, role 3,6
    const RegVar columnsLeft{call, a0}; // a0, role 4,5
    const RegVar frameMatrix{call, s1}; // s1, role 1
    const RegVar invInertiaAt{call, s2}; // s2, role 1
    uint32_t frameMatrixAtSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &invTensor = f[0]; // f0, role 2
    uint32_t &frameElement = f[1]; // f1, role 2
    switch (call.from)
    {
    case 0:
        call.open64(0xa0, {{s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}, {ra, 0x90}});
        {
            {
                const uint64_t corpseStrategy_s_corpsePool = call.reg64(a0);
                const uint32_t velocityAt = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0xb0;
                const uint32_t momentumAt = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0x50;
                const uint32_t frameRec = as<CorpseStrategy_s_corpsePool>(static_cast<uint32_t>(corpseStrategy_s_corpsePool))->corpses[0].frame;
                const uint32_t inverseInertiaAt = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0x70;
                f[12] = as<CorpseStrategy_s_corpsePool>(static_cast<uint32_t>(corpseStrategy_s_corpsePool))->corpses[0].invMass;
                const uint32_t angularMomentumAt = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0x60;
                const uint32_t frameMatrixAt = frameRec + 0x20;
                const uint32_t angularVelocityAt = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0xc0;
                const uint64_t bodyArg = corpseStrategy_s_corpsePool;
                self = static_cast<uint32_t>(bodyArg);
                call.leave(v0, frameRec);
                call.leave(a0, velocityAt);
                call.leave(a1, momentumAt);
                call.leave64(s0, bodyArg);
                frameMatrix = frameMatrixAt;
                frameMatrixAtSaved = frameMatrix;
                invInertiaAt = inverseInertiaAt;
                call.leave(s3, angularMomentumAt);
                call.leave(s4, angularVelocityAt);
            }
        }
        if (call.callGuest(8, kRigidbodyScaleVector, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        rowIndex = 0;
        rowOffset = 0;
        goto row;
    case kRow:
        goto row;
    case kColumn:
        goto column;
    case kMultiplied:
        goto multiplied;
    case kTurned:
        goto turned;
    default:
        return;
    }
row:
    {
        const uint32_t i = rowIndex;
        productAt = (i << 4) + call.sp();
        call.leave(a1, rowOffset + self);
        call.leave(a2, i + 1);
        matrixCursor = frameMatrixAtSaved + rowOffset;
        columnsLeft = 2;
    }
column:
    {
        frameElement = call.read<uint32_t>(matrixCursor);
        columnsLeft = columnsLeft - 1;
        invTensor = call.read<uint32_t>(call.reg(a1) + 0x20);
        call.leave(v1, matrixCursor + 0x10);
        tensorTimesFrame = bozo::fmul(ctx, invTensor, frameElement);
        f[0] = tensorTimesFrame;
        call.write<uint32_t>(productAt, tensorTimesFrame);
        const bool more = static_cast<int64_t>(columnsLeft.full()) >= 0;
        call.leave(v0, productAt + 4);
        if (more)
        {
            if (call.checkpoint(32, kColumn))
                return;
            goto column;
        }
    }
    {
        rowIndex.setFull(call.reg64(a2));
        const bool more = static_cast<int64_t>(rowIndex.full()) < 3;
        call.leave(v0, more ? 1 : 0);
        call.leave(v1, rowIndex << 2);
        if (more)
        {
            if (call.checkpoint(32, kRow))
                return;
            goto row;
        }
    }
    if (call.callGuest(8, kRigidbodyMulMatrix3x3, kMultiplied, {argIn64(a2, frameMatrix.full()), argIn64(a0, invInertiaAt.full()), argIn(a1, call.sp())}))
        return;
multiplied:
    if (call.callGuest(8, kRigidbodyMulVec, kTurned, {argIn64(a0, invInertiaAt.full()), argIn64(a1, call.reg64(s3)), argIn64(a2, call.reg64(s4))}))
        return;
turned:
    call.close64(0xa0, {{ra, 0x90}, {s4, 0x80}, {s3, 0x70}, {s2, 0x60}, {s1, 0x50}, {s0, 0x40}});
}
TMB_RESUMES(0x1edf78, 0x1edfbcu, 0x1edfc8u, 0x1edfe0u, 0x1ee020u, 0x1ee030u);

// void RigidBody::computeX(void): the position (+0x40) = the frame's matrix times the centre of mass (+0x10,
// mathfMulTransVec), plus the frame's position (mathfAddVector, jumped to). s0 this, s1 the position.
TMB_ROUTINE(0x1ee050, "computeX__9RigidBody", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kTurned = 0x1ee07c;
    uint32_t rigidBodySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    if (call.from != kTurned)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t rigidBody = call.reg64(a0);
                const uint32_t rigidBodyPlus64 = static_cast<uint32_t>(rigidBody) + 0x40;
                const uint32_t rigidBodyPlus16 = static_cast<uint32_t>(rigidBody) + 0x10;
                const uint32_t frameMatrixAt = as<CorpseStrategy_s_corpsePool>(static_cast<uint32_t>(rigidBody))->corpses[0].frame + 0x20;
                const uint64_t bodyArg = rigidBody;
                rigidBodySaved = static_cast<uint32_t>(bodyArg);
                call.leave(a0, frameMatrixAt);
                call.leave(a1, rigidBodyPlus16);
                call.leave(a2, rigidBodyPlus64);
                call.leave64(s0, bodyArg);
                call.leave(s1, rigidBodyPlus64);
            }
        }
        if (call.callGuest(8, kRigidbodyMulTransVec, kTurned))
            return;
    }
    call.leave(a2, as<CorpseStrategy_s_corpsePool>(rigidBodySaved)->corpses[0].frame + 0x10);
    call.move(a0, s1);
    call.move(a1, a0);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kRigidbodyAddVector);
}
TMB_RESUMES(0x1ee050, 0x1ee07cu);

// void RigidBody::getPointVelocity(_fvector &out, _fvector &point): out = angular velocity (+0xc0) x (point -
// position) (at sp) + velocity (+0xb0). s0 this, s1 out.
TMB_ROUTINE(0x1ee0a0, "getPointVelocity__9RigidBodyR8_fvectorT1", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kArm = 0x1ee0c8, kCrossed = 0x1ee0d8, kAdded = 0x1ee0e8;
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x20}, {s0, 0x10}, {ra, 0x30}});
        {
            {
                const uint64_t out = call.reg64(a1);
                const uint64_t bodyParam = call.reg64(a0);
                const uint64_t point = call.reg64(a2);
                const uint32_t positionAt = static_cast<uint32_t>(bodyParam) + 0x40;
                const uint32_t armAt = call.sp();
                const uint64_t pointArg = point;
                const uint64_t bodyArg = bodyParam;
                self = static_cast<uint32_t>(bodyArg);
                const uint64_t outArg = out;
                call.leave(a0, armAt);
                call.leave64(a1, pointArg);
                call.leave(a2, positionAt);
                call.leave64(s0, bodyArg);
                call.leave64(s1, outArg);
            }
        }
        if (call.callGuest(8, kRigidbodySubVector, kArm))
            return;
        [[fallthrough]];
    case kArm:
        if (call.callGuest(8, kRigidbodyCrossProduct, kCrossed, {argIn64(a0, call.reg64(s1)), argIn(a1, self + 0xc0), argIn(a2, call.sp())}))
            return;
        [[fallthrough]];
    case kCrossed:
        call.move(a0, s1);
        call.leave(a2, self + 0xb0);
        call.move(a1, a0);
        if (call.callGuest(8, kRigidbodyAddVector, kAdded))
            return;
        break;
    case kAdded:
        break;
    default:
        return;
    }
    call.close64(0x40, {{ra, 0x30}, {s1, 0x20}, {s0, 0x10}});
}
TMB_RESUMES(0x1ee0a0, 0x1ee0c8u, 0x1ee0d8u, 0x1ee0e8u);

// void RigidBody::setLinearVelocity(_fvector &v): the velocity (+0xb0) = v (mathfCopyVector), the momentum (+0x50)
// = v scaled by 1 / the inverse mass (mathfScaleVector, jumped to). s0 this, s1 v.
TMB_ROUTINE(0x1ee100, "setLinearVelocity__9RigidBodyR8_fvector", calls, none)
{
    uint32_t invMass;
    enum
    {
        at = 1, a0 = 4, a1 = 5, s0 = 16, s1 = 17, ra = 31
    };
    constexpr uint32_t kCopied = 0x1ee120;
    uint32_t rigidBodySaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kCopied)
    {
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            {
                const uint64_t fvector = call.reg64(a1);
                const uint64_t rigidBody = call.reg64(a0);
                const uint32_t velocityAt = static_cast<uint32_t>(rigidBody) + 0xb0;
                const uint64_t bodyArg = rigidBody;
                rigidBodySaved = static_cast<uint32_t>(bodyArg);
                const uint64_t velocityArg = fvector;
                call.leave(a0, velocityAt);
                call.leave64(s0, bodyArg);
                call.leave64(s1, velocityArg);
            }
        }
        if (call.callGuest(8, kRigidbodyCopyVector, kCopied))
            return;
    }
    invMass = as<RigidBody>(rigidBodySaved)->invMass;
    f[0] = invMass;
    call.leave(a0, rigidBodySaved + 0x50);
    call.leave(at, 0x3f800000u);
    call.move(a1, s1);
    f[12] = bozo::fdiv(ctx, 0x3f800000u, invMass);
    call.close64(0x30, {{ra, 0x20}, {s1, 0x10}, {s0, 0}});
    call.jumpGuest(kRigidbodyScaleVector);
}
TMB_RESUMES(0x1ee100, 0x1ee120u);
// void RigidBody::resolveCollision(_fvector &point, _fvector &surfaceVelocity, _fvector &normal, float restitution,
// float, float): a contact with a moving surface. r = point - centre (+0x40) (sp); the point's velocity = angular
// (+0xc0) x r + linear (+0xb0) (sp+0x10); relative to the surface (sp+0x20) its normal speed vn = n . v. Only an
// approaching contact (vn <= -0.001) is resolved: j = -(1 + e) vn / (1 / mass
// (+0x00) + n . ((I^-1 (+0x70, 0x1da1e8) (r x n)) x r)), and the impulse j n is applied at the point
// (applyWorldImpulse(this, impulse, point)).
// s3 this, s1 the surface velocity, s5 point, s4 normal, f22 e, f20 -(1 + e) vn, f21 the denominator.
TMB_ROUTINE(0x1edc98, "resolveCollision__9RigidBodyR8_fvectorT1T1fff", calls, none)
{
    uint32_t c0_001;
    uint32_t cminus0_001;
    uint32_t onePlusE;
    uint32_t fullDenominator;
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInverseInertia1da1e8 = 0x1da1e8, kMathfCrossProduct = 0x1da6a8, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kApplyWorldImpulse = 0x1ed650, kAfterMathfSubVector1 = 0x1edce8, kAfterMathfCrossProduct1 = 0x1edcfc, kAfterMathfAddVector = 0x1edd0c, kAfterMathfSubVector2 = 0x1edd20, kAfterMathfDotProduct1 = 0x1edd2c, kAfterMathfCrossProduct2 = 0x1edd80, kAfterInverseInertia = 0x1edd94, kAfterMathfCrossProduct3 = 0x1edda4, kAfterMathfDotProduct2 = 0x1eddb0, kAfterMathfScaleVector = 0x1eddc4, kAfterApplyWorldImpulse = 0x1eddd4
    };
    const RegVar pointVel{call, s0}; // s0, role 1
    const RegVar inertiaRxN{call, s0}; // s0, role 2
    const RegVar thisBody{call, s3}; // s3, role 1
    const RegVar contactNormal{call, s4}; // s4, role 1
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &angularTerm = f[0]; // f0, role 11
    uint32_t &restitution = f[12]; // f12, role 0
    uint32_t &normalSpeed = f[12]; // f12, role 6
    uint32_t &impulseNumerator = f[20]; // f20
    uint32_t &denominator = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterMathfCrossProduct1:
        goto afterMathfCrossProduct1;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfDotProduct1:
        goto afterMathfDotProduct1;
    case kAfterMathfCrossProduct2:
        goto afterMathfCrossProduct2;
    case kAfterInverseInertia:
        goto afterInverseInertia;
    case kAfterMathfCrossProduct3:
        goto afterMathfCrossProduct3;
    case kAfterMathfDotProduct2:
        goto afterMathfDotProduct2;
    case kAfterMathfScaleVector:
        goto afterMathfScaleVector;
    case kAfterApplyWorldImpulse:
        goto afterApplyWorldImpulse;
    default:
        return;
    }
    call.open64(0xd0, {{s5, 0x90}, {s3, 0x70}, {s1, 0x50}, {s4, 0x80}, {s2, 0x60}, {s0, 0x40}, {ra, 0xa0}});
    {
        const uint64_t lhs = call.reg64(a2);
        const uint64_t bodyArg = call.reg64(a0);
        const uint64_t point = call.reg64(a1);
        as<RigidBodyResolveCollisionFrame>(call.sp())->savedF22 = f[22];
        const uint64_t normal = call.reg64(a3);
        f[22] = restitution;
        const uint64_t armOut = call.reg64(sp);
        as<RigidBodyResolveCollisionFrame>(call.sp())->savedF21 = f[21];
        const uint32_t rhs = static_cast<uint32_t>(bodyArg) + 0x40;
        as<RigidBodyResolveCollisionFrame>(call.sp())->savedF20 = f[20];
        call.leave64(a0, armOut);
        call.leave64(a1, lhs);
        call.leave(a2, rhs);
        call.leave64(s1, point);
        thisBody.setFull(bodyArg);
        self = thisBody;
        contactNormal.setFull(normal);
        call.leave64(s5, lhs);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
afterMathfSubVector1:
    pointVel = call.sp() + offsetof(RigidBodyResolveCollisionFrame, pointVelocity);
    if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct1, {argIn(a1, self + 0xc0), argIn64(a0, pointVel.full()), argIn64(a2, call.reg64(sp))})) return;
afterMathfCrossProduct1:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, pointVel.full()), argIn64(a1, pointVel.full()), argIn(a2, self + 0xb0)})) return;
afterMathfAddVector:
    call.leave(s2, call.sp() + offsetof(RigidBodyResolveCollisionFrame, relativeVelocity));
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a1, pointVel.full()), argIn64(a2, call.reg64(s1)), argIn64(a0, call.reg64(s2))})) return;
afterMathfSubVector2:
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct1, {argIn64(a0, contactNormal.full()), argIn64(a1, call.reg64(s2))})) return;
afterMathfDotProduct1:
    normalSpeed = f[0];
    c0_001 = 0x3a83126fu; // 0.001f
    f[0] = c0_001;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_001, normalSpeed));
    call.leave64(ra, as<RigidBodyResolveCollisionFrame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        cminus0_001 = 0xba83126fu; // -0.001f
        f[0] = cminus0_001;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_001, normalSpeed));
        if (bozo::fcond(ctx))
        {
            call.leave64(s5, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS5);
            goto resting;
        }
        {
            const uint64_t crossOut = call.reg64(s2);
            denominator = as<CorpseStrategy_s_corpsePool>(self)->corpses[0].invMass;
            const uint64_t lhs2 = call.reg64(sp);
            onePlusE = bozo::fadd(ctx, f[22], 0x3f800000u);
            const uint64_t rhs2 = contactNormal.full();
            impulseNumerator = onePlusE ^ 0x80000000;
            impulseNumerator = bozo::fmul(ctx, impulseNumerator, normalSpeed);
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct2, {argIn64(a0, crossOut), argIn64(a1, lhs2), argIn64(a2, rhs2)})) return;
        }
    afterMathfCrossProduct2:
        inertiaRxN = call.sp() + offsetof(RigidBodyResolveCollisionFrame, inertiaRCrossN);
        if (call.callGuest(8, kInverseInertia1da1e8, kAfterInverseInertia, {argIn(a0, self + 0x70), argIn64(a1, call.reg64(s2)), argIn64(a2, inertiaRxN.full())})) return;
    afterInverseInertia:
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct3, {argIn64(a1, inertiaRxN.full()), argIn64(a0, call.reg64(s2)), argIn64(a2, call.reg64(sp))})) return;
    afterMathfCrossProduct3:
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct2, {argIn64(a0, contactNormal.full()), argIn64(a1, call.reg64(s2))})) return;
    afterMathfDotProduct2:
        fullDenominator = bozo::fadd(ctx, denominator, angularTerm);
        denominator = fullDenominator;
        call.move(a1, s4);
        call.move(a0, s2);
        f[12] = bozo::fdiv(ctx, impulseNumerator, fullDenominator);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector)) return;
    afterMathfScaleVector:
        if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse, {argIn64(a0, thisBody.full()), argIn64(a1, call.reg64(s2)), argIn64(a2, call.reg64(s5))})) return;
    afterApplyWorldImpulse:
        call.leave64(ra, as<RigidBodyResolveCollisionFrame>(call.sp())->savedRa);
    }
    call.leave64(s5, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS5);
resting:
    call.leave64(s4, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS4);
    call.leave64(s3, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS3);
    call.leave64(s2, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS2);
    call.leave64(s1, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS1);
    call.leave64(s0, as<RigidBodyResolveCollisionFrame>(call.sp())->savedS0);
    f[22] = as<RigidBodyResolveCollisionFrame>(call.sp())->savedF22;
    f[21] = as<RigidBodyResolveCollisionFrame>(call.sp())->savedF21;
    f[20] = as<RigidBodyResolveCollisionFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0xd0);
    return;
}
TMB_RESUMES(0x1edc98, 0x1edce8u, 0x1edcfcu, 0x1edd0cu, 0x1edd20u, 0x1edd2cu, 0x1edd80u, 0x1edd94u, 0x1edda4u, 0x1eddb0u, 0x1eddc4u, 0x1eddd4u);

// void RigidBody::resolveForces(float deltaTime): integrates the body over dt. Copies the momentum change +0xb0 (sp),
// builds the skew-symmetric matrix of the angular velocity +0xc0 (createSkewSymmetric into sp+0x50) and times the
// orientation (the cs record's (+0x30) matrix +0x20) into sp+0x10; copies +0xd0 (sp+0x50) and +0xe0 (sp+0x60);
// position +0x40 += dt * +0xb0; orientation += dt * the derivative (mathfAddMatrixTP3x3), orthonormalized; momentum
// +0x50 += dt * +0xd0; angular momentum +0x60 += dt * +0xe0; computeAuxiliarys(this); then the cs position (+0x30's
// +0x10) = position - the centre offset +0x10 turned by the orientation (0x1da298). s0 this, s2 the orientation, s5
// the position, s3/s1/s4 scratch, f20 dt.
TMB_ROUTINE(0x1ede08, "resolveForces__9RigidBodyf", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTransform1da298 = 0x1da298, kMathfMulMatrixTP3x3 = 0x1da4e0, kMathfAddMatrixTP3x3 = 0x1da5f8, kMathfScaleMatrix3x3 = 0x1da658, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kMathfCopyVector = 0x1daf88, kMathfOrthonormalize = 0x1dc030, kComputeAuxiliarys = 0x1edf78, kCreateSkewSymmetric = 0x1ee150, kAfterMathfCopyVector1 = 0x1ede4c, kAfterCreateSkewSymmetric = 0x1ede60, kAfterMathfMulMatrixTP3x3 = 0x1ede74, kAfterMathfCopyVector2 = 0x1ede80, kAfterMathfCopyVector3 = 0x1ede90, kAfterMathfScaleVector1 = 0x1edea0, kAfterMathfAddVector1 = 0x1edeb0, kAfterMathfScaleMatrix3x3 = 0x1edec0, kAfterMathfAddMatrixTP3x3 = 0x1eded0, kAfterMathfOrthonormalize = 0x1eded8, kAfterMathfScaleVector2 = 0x1edee8, kAfterMathfAddVector2 = 0x1edef8, kAfterMathfScaleVector3 = 0x1edf08, kAfterMathfAddVector3 = 0x1edf18, kAfterComputeAuxiliarys = 0x1edf20, kAfterTransform = 0x1edf38, kAfterMathfSubVector = 0x1edf4c
    };
    const RegVar thisBody{call, s0}; // s0, role 1
    const RegVar rateMatrix{call, s1}; // s1, role 1
    const RegVar turnedCentre{call, s1}; // s1, role 2
    const RegVar orientationAt{call, s2}; // s2, role 1
    const RegVar skewAt{call, s3}; // s3, role 1
    const RegVar torqueStepAt{call, s4}; // s4, role 1
    const RegVar bodyPosition{call, s5}; // s5, role 1
    uint32_t corpseStrategy_s_corpsePoolSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &timeStep = f[20]; // f20, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfCopyVector1:
        goto afterMathfCopyVector1;
    case kAfterCreateSkewSymmetric:
        goto afterCreateSkewSymmetric;
    case kAfterMathfMulMatrixTP3x3:
        goto afterMathfMulMatrixTP3x3;
    case kAfterMathfCopyVector2:
        goto afterMathfCopyVector2;
    case kAfterMathfCopyVector3:
        goto afterMathfCopyVector3;
    case kAfterMathfScaleVector1:
        goto afterMathfScaleVector1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfScaleMatrix3x3:
        goto afterMathfScaleMatrix3x3;
    case kAfterMathfAddMatrixTP3x3:
        goto afterMathfAddMatrixTP3x3;
    case kAfterMathfOrthonormalize:
        goto afterMathfOrthonormalize;
    case kAfterMathfScaleVector2:
        goto afterMathfScaleVector2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfScaleVector3:
        goto afterMathfScaleVector3;
    case kAfterMathfAddVector3:
        goto afterMathfAddVector3;
    case kAfterComputeAuxiliarys:
        goto afterComputeAuxiliarys;
    case kAfterTransform:
        goto afterTransform;
    case kAfterMathfSubVector:
        goto afterMathfSubVector;
    default:
        return;
    }
    call.open64(0x110, {{s5, 0xe0}, {s4, 0xd0}, {s3, 0xc0}, {s1, 0xa0}, {s0, 0x90}, {ra, 0xf0}, {s2, 0xb0}});
    {
        as<RigidBodyResolveForcesFrame>(call.sp())->savedF20 = f[20];
        const uint64_t corpseStrategy_s_corpsePool = call.reg64(a0);
        timeStep = f[12];
        const uint32_t source = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0xb0;
        const uint32_t frameRec = as<CorpseStrategy_s_corpsePool>(static_cast<uint32_t>(corpseStrategy_s_corpsePool))->corpses[0].frame;
        const uint64_t destination = call.reg64(sp);
        const uint32_t positionAt = static_cast<uint32_t>(corpseStrategy_s_corpsePool) + 0x40;
        const uint32_t frameMatrixAt = frameRec + 0x20;
        call.leave64(a0, destination);
        call.leave(a1, source);
        thisBody.setFull(corpseStrategy_s_corpsePool);
        corpseStrategy_s_corpsePoolSaved = thisBody;
        orientationAt = frameMatrixAt;
        bodyPosition = positionAt;
    }
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector1)) return;
afterMathfCopyVector1:
    skewAt = call.sp() + offsetof(RigidBodyResolveForcesFrame, skewMatrix);
    if (call.callGuest(8, kCreateSkewSymmetric, kAfterCreateSkewSymmetric, {argIn64(a0, thisBody.full()), argIn64(a1, skewAt.full()), argIn(a2, corpseStrategy_s_corpsePoolSaved + 0xc0)})) return;
afterCreateSkewSymmetric:
    rateMatrix = call.sp() + offsetof(RigidBodyResolveForcesFrame, orientationRate);
    if (call.callGuest(8, kMathfMulMatrixTP3x3, kAfterMathfMulMatrixTP3x3, {argIn64(a1, skewAt.full()), argIn64(a0, rateMatrix.full()), argIn64(a2, orientationAt.full())})) return;
afterMathfMulMatrixTP3x3:
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector2, {argIn64(a0, skewAt.full()), argIn(a1, corpseStrategy_s_corpsePoolSaved + 0xd0)})) return;
afterMathfCopyVector2:
    torqueStepAt = call.sp() + offsetof(RigidBodyResolveForcesFrame, torqueStep);
    if (call.callGuest(8, kMathfCopyVector, kAfterMathfCopyVector3, {argIn(a1, corpseStrategy_s_corpsePoolSaved + 0xe0), argIn64(a0, torqueStepAt.full())})) return;
afterMathfCopyVector3:
    f[12] = timeStep;
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector1, {argIn64(a0, call.reg64(sp)), argIn64(a1, call.reg64(sp))})) return;
afterMathfScaleVector1:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, bodyPosition.full()), argIn64(a1, bodyPosition.full()), argIn64(a2, call.reg64(sp))})) return;
afterMathfAddVector1:
    call.move(a0, s1);
    call.move(a1, s1);
    f[12] = timeStep;
    if (call.callGuest(8, kMathfScaleMatrix3x3, kAfterMathfScaleMatrix3x3)) return;
afterMathfScaleMatrix3x3:
    if (call.callGuest(8, kMathfAddMatrixTP3x3, kAfterMathfAddMatrixTP3x3, {argIn64(a2, rateMatrix.full()), argIn64(a0, orientationAt.full()), argIn64(a1, orientationAt.full())})) return;
afterMathfAddMatrixTP3x3:
    if (call.callGuest(8, kMathfOrthonormalize, kAfterMathfOrthonormalize, {argIn64(a0, orientationAt.full())})) return;
afterMathfOrthonormalize:
    call.move(a0, s3);
    call.move(a1, s3);
    f[12] = timeStep;
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector2)) return;
afterMathfScaleVector2:
    call.leave(a0, corpseStrategy_s_corpsePoolSaved + 0x50);
    call.move(a2, s3);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2)) return;
afterMathfAddVector2:
    f[12] = timeStep;
    if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector3, {argIn64(a0, torqueStepAt.full()), argIn64(a1, torqueStepAt.full())})) return;
afterMathfScaleVector3:
    call.leave(a0, corpseStrategy_s_corpsePoolSaved + 0x60);
    call.move(a2, s4);
    call.move(a1, a0);
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector3)) return;
afterMathfAddVector3:
    if (call.callGuest(8, kComputeAuxiliarys, kAfterComputeAuxiliarys, {argIn64(a0, thisBody.full())})) return;
afterComputeAuxiliarys:
    {
        const uint32_t frameRec2 = as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePoolSaved)->corpses[0].frame;
        const uint32_t out = call.sp() + offsetof(RigidBodyResolveForcesFrame, centreOffsetWorld);
        const uint32_t vector = corpseStrategy_s_corpsePoolSaved + 0x10;
        const uint32_t matrix = frameRec2 + 0x20;
        call.leave(a0, matrix);
        call.leave(a1, vector);
        call.leave(a2, out);
        turnedCentre = out;
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    {
        const uint32_t frameRec3 = as<CorpseStrategy_s_corpsePool>(corpseStrategy_s_corpsePoolSaved)->corpses[0].frame;
        const uint64_t lhs = bodyPosition.full();
        const uint64_t rhs = turnedCentre.full();
        const uint32_t csPositionAt = frameRec3 + 0x10;
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector, {argIn(a0, csPositionAt), argIn64(a1, lhs), argIn64(a2, rhs)})) return;
    }
afterMathfSubVector:
    call.leave64(ra, as<RigidBodyResolveForcesFrame>(call.sp())->savedRa);
    call.leave64(s5, as<RigidBodyResolveForcesFrame>(call.sp())->savedS5);
    call.leave64(s4, as<RigidBodyResolveForcesFrame>(call.sp())->savedS4);
    call.leave64(s3, as<RigidBodyResolveForcesFrame>(call.sp())->savedS3);
    call.leave64(s2, as<RigidBodyResolveForcesFrame>(call.sp())->savedS2);
    call.leave64(s1, as<RigidBodyResolveForcesFrame>(call.sp())->savedS1);
    call.leave64(s0, as<RigidBodyResolveForcesFrame>(call.sp())->savedS0);
    f[20] = as<RigidBodyResolveForcesFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1ede08, 0x1ede4cu, 0x1ede60u, 0x1ede74u, 0x1ede80u, 0x1ede90u, 0x1edea0u, 0x1edeb0u, 0x1edec0u, 0x1eded0u, 0x1eded8u, 0x1edee8u, 0x1edef8u, 0x1edf08u, 0x1edf18u, 0x1edf20u, 0x1edf38u, 0x1edf4cu);

// void RigidBody::resolveCollision(_fvector &point, _fvector &normal, float restitution, float friction, float
// slideFriction): a contact with a fixed surface. r = point - centre (+0x40); v = angular (+0xc0) x r + linear (+0xb0)
// (sp+0x10); vn = n . v. For vn <= -0.001: the normal impulse j = -(1 + e) vn / (1 / mass + n . ((I^-1 (+0x70) (r x n))
// x r)) is applied along n; then the point's velocity is measured again, its tangential part t = v - (n . v) n
// normalized (length kept in f22) and negated, and a friction impulse along t of -((mu - 1) + 1) * |vt| / (1 / mass +
// t . ((I^-1 (r x t)) x r)) is applied, mu the slide friction above a sliding speed of 6.5, else the friction.
// s4 this, s5 point, s1 normal then sp+0x40, s6 the centre, s7 the angular velocity, fp the linear one, s3/s2 the
// impulse and tangent, f20 e then j, f24/f25 the frictions, f23 -1, f26 1.
TMB_ROUTINE(0x1ed9c8, "resolveCollision__9RigidBodyR8_fvectorT1fff", calls, none)
{
    uint32_t c0_001;
    uint32_t cminus0_001;
    uint32_t onePlusE;
    uint32_t normalDenominator;
    uint32_t frictionLessOne;
    uint32_t tangentDenominator;
    uint32_t frictionImpulse;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kInverseInertia1da1e8 = 0x1da1e8, kMathfCrossProduct = 0x1da6a8, kMathfDotProduct = 0x1da710, kMathfNormalize = 0x1da778, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kApplyWorldImpulse = 0x1ed650, kAfterMathfSubVector1 = 0x1eda40, kAfterMathfCrossProduct1 = 0x1eda54, kAfterMathfAddVector1 = 0x1eda64, kAfterMathfDotProduct1 = 0x1eda70, kAfterMathfCrossProduct2 = 0x1edad8, kAfterInverseInertia1 = 0x1edaec, kAfterMathfCrossProduct3 = 0x1edafc, kAfterMathfDotProduct2 = 0x1edb08, kAfterMathfScaleVector1 = 0x1edb1c, kAfterApplyWorldImpulse1 = 0x1edb2c, kAfterMathfSubVector2 = 0x1edb3c, kAfterMathfCrossProduct4 = 0x1edb4c, kAfterMathfAddVector2 = 0x1edb5c, kAfterMathfDotProduct3 = 0x1edb68, kAfterMathfScaleVector2 = 0x1edb78, kAfterMathfSubVector3 = 0x1edb88, kAfterMathfNormalize = 0x1edb94, kAfterMathfScaleVector3 = 0x1edba8, kAfterMathfCrossProduct5 = 0x1edbf0, kAfterInverseInertia2 = 0x1edc04, kAfterMathfCrossProduct6 = 0x1edc14, kAfterMathfDotProduct4 = 0x1edc20, kAfterMathfScaleVector4 = 0x1edc38, kAfterApplyWorldImpulse2 = 0x1edc48
    };
    const RegVar pointVel{call, s0}; // s0, role 1
    const RegVar inertiaRxT{call, s0}; // s0, role 2
    const RegVar contactNormal{call, s1}; // s1, role 1
    const RegVar rxTangent{call, s1}; // s1, role 2
    const RegVar tangentAt{call, s2}; // s2, role 1
    const RegVar thisBody{call, s4}; // s4, role 1
    const RegVar contactPoint{call, s5}; // s5, role 1
    const RegVar angularAt{call, s7}; // s7, role 1
    const RegVar linearAt{call, fp}; // fp, role 1
    uint32_t self = call.reg(s4); // what s4 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &angularTerm = f[0]; // f0, role 10,25
    uint32_t &restitution = f[12]; // f12, role 0
    uint32_t &normalSpeed = f[12]; // f12, role 5
    uint32_t &slideFriction = f[14]; // f14, role 0
    uint32_t &friction = f[13]; // f13
    uint32_t &denominator = f[21]; // f21
    uint32_t &tangentSpeed = f[22]; // f22
    uint32_t &minusOne = f[23]; // f23
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterMathfCrossProduct1:
        goto afterMathfCrossProduct1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfDotProduct1:
        goto afterMathfDotProduct1;
    case kAfterMathfCrossProduct2:
        goto afterMathfCrossProduct2;
    case kAfterInverseInertia1:
        goto afterInverseInertia1;
    case kAfterMathfCrossProduct3:
        goto afterMathfCrossProduct3;
    case kAfterMathfDotProduct2:
        goto afterMathfDotProduct2;
    case kAfterMathfScaleVector1:
        goto afterMathfScaleVector1;
    case kAfterApplyWorldImpulse1:
        goto afterApplyWorldImpulse1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfCrossProduct4:
        goto afterMathfCrossProduct4;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfDotProduct3:
        goto afterMathfDotProduct3;
    case kAfterMathfScaleVector2:
        goto afterMathfScaleVector2;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfNormalize:
        goto afterMathfNormalize;
    case kAfterMathfScaleVector3:
        goto afterMathfScaleVector3;
    case kAfterMathfCrossProduct5:
        goto afterMathfCrossProduct5;
    case kAfterInverseInertia2:
        goto afterInverseInertia2;
    case kAfterMathfCrossProduct6:
        goto afterMathfCrossProduct6;
    case kAfterMathfDotProduct4:
        goto afterMathfDotProduct4;
    case kAfterMathfScaleVector4:
        goto afterMathfScaleVector4;
    case kAfterApplyWorldImpulse2:
        goto afterApplyWorldImpulse2;
    default:
        return;
    }
    call.open64(0x150, {{s4, 0xb0}, {s6, 0xd0}, {s5, 0xc0}, {s1, 0x80}, {fp, 0xf0}, {s7, 0xe0}, {s0, 0x70}, {ra, 0x100}, {s3, 0xa0}, {s2, 0x90}});
    {
        const uint64_t bodyArg = call.reg64(a0);
        const uint32_t rhs = static_cast<uint32_t>(bodyArg) + 0x40;
        const uint64_t point = call.reg64(a1);
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF25 = f[25];
        const uint64_t normal = call.reg64(a2);
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF24 = f[24];
        f[25] = slideFriction;
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF20 = f[20];
        f[24] = friction;
        f[20] = restitution;
        const uint64_t armOut = call.reg64(sp);
        const uint32_t angularVelocityAt = static_cast<uint32_t>(bodyArg) + 0xc0;
        const uint32_t velocityAt = static_cast<uint32_t>(bodyArg) + 0xb0;
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF26 = f[26];
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF23 = f[23];
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF22 = f[22];
        as<RigidBodyResolveCollision2Frame>(call.sp())->savedF21 = f[21];
        call.leave64(a0, armOut);
        call.leave(a2, rhs);
        contactNormal.setFull(normal);
        thisBody.setFull(bodyArg);
        self = thisBody;
        contactPoint.setFull(point);
        call.leave(s6, rhs);
        angularAt = angularVelocityAt;
        linearAt = velocityAt;
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
afterMathfSubVector1:
    pointVel = call.sp() + offsetof(RigidBodyResolveCollision2Frame, pointVelocity);
    if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct1, {argIn64(a1, angularAt.full()), argIn64(a0, pointVel.full()), argIn64(a2, call.reg64(sp))})) return;
afterMathfCrossProduct1:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, pointVel.full()), argIn64(a1, pointVel.full()), argIn64(a2, linearAt.full())})) return;
afterMathfAddVector1:
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct1, {argIn64(a0, contactNormal.full()), argIn64(a1, pointVel.full())})) return;
afterMathfDotProduct1:
    normalSpeed = f[0];
    c0_001 = 0x3a83126fu; // 0.001f
    f[0] = c0_001;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_001, normalSpeed));
    call.leave64(ra, as<RigidBodyResolveCollision2Frame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        cminus0_001 = 0xba83126fu; // -0.001f
        f[0] = cminus0_001;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_001, normalSpeed));
        if (bozo::fcond(ctx))
        {
            call.leave64(fp, as<RigidBodyResolveCollision2Frame>(call.sp())->savedFp);
            goto resting;
        }
        {
            f[26] = 0x3f800000u;
            const uint32_t impulseAt = call.sp() + offsetof(RigidBodyResolveCollision2Frame, impulse);
            denominator = as<CorpseStrategy_s_corpsePool>(self)->corpses[0].invMass;
            const uint32_t inverseInertia = self + 0x70;
            onePlusE = bozo::fadd(ctx, f[20], 0x3f800000u);
            const uint64_t lhs = call.reg64(sp);
            const uint64_t rhs2 = contactNormal.full();
            as<RigidBodyResolveCollision2Frame>(call.sp())->inverseInertia = inverseInertia;
            f[20] = onePlusE ^ 0x80000000;
            minusOne = 0xbf800000u;
            f[20] = bozo::fmul(ctx, f[20], normalSpeed);
            call.leave(at, 0xbf800000u);
            call.leave(v0, inverseInertia);
            call.leave(a0, impulseAt);
            call.leave64(a1, lhs);
            call.leave64(a2, rhs2);
            call.leave(s3, impulseAt);
        }
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct2)) return;
    afterMathfCrossProduct2:
        tangentAt = call.sp() + offsetof(RigidBodyResolveCollision2Frame, tangent);
        if (call.callGuest(8, kInverseInertia1da1e8, kAfterInverseInertia1, {argIn(a0, as<RigidBodyResolveCollision2Frame>(call.sp())->inverseInertia), argIn64(a1, call.reg64(s3)), argIn64(a2, tangentAt.full())})) return;
    afterInverseInertia1:
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct3, {argIn64(a0, call.reg64(s3)), argIn64(a1, tangentAt.full()), argIn64(a2, call.reg64(sp))})) return;
    afterMathfCrossProduct3:
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct2, {argIn64(a0, contactNormal.full()), argIn64(a1, call.reg64(s3))})) return;
    afterMathfDotProduct2:
        normalDenominator = bozo::fadd(ctx, denominator, angularTerm);
        denominator = normalDenominator;
        call.move(a0, s3);
        call.move(a1, s1);
        f[12] = bozo::fdiv(ctx, f[20], normalDenominator);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector1)) return;
    afterMathfScaleVector1:
        if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse1, {argIn64(a0, thisBody.full()), argIn64(a1, call.reg64(s3)), argIn64(a2, contactPoint.full())})) return;
    afterApplyWorldImpulse1:
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a2, call.reg64(s6)), argIn64(a0, call.reg64(sp)), argIn64(a1, contactPoint.full())})) return;
    afterMathfSubVector2:
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct4, {argIn64(a1, angularAt.full()), argIn64(a0, pointVel.full()), argIn64(a2, call.reg64(sp))})) return;
    afterMathfCrossProduct4:
        if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a2, call.reg64(fp)), argIn64(a0, pointVel.full()), argIn64(a1, pointVel.full())})) return;
    afterMathfAddVector2:
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct3, {argIn64(a0, contactNormal.full()), argIn64(a1, pointVel.full())})) return;
    afterMathfDotProduct3:
        call.move(a1, s1);
        f[12] = f[0];
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector2, {argIn64(a0, tangentAt.full())})) return;
    afterMathfScaleVector2:
        if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3, {argIn64(a1, pointVel.full()), argIn64(a0, tangentAt.full()), argIn64(a2, tangentAt.full())})) return;
    afterMathfSubVector3:
        if (call.callGuest(8, kMathfNormalize, kAfterMathfNormalize, {argIn64(a0, tangentAt.full()), argIn64(a1, tangentAt.full())})) return;
    afterMathfNormalize:
        tangentSpeed = f[0];
        call.move(a0, s2);
        call.move(a1, s2);
        f[12] = minusOne;
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector3)) return;
    afterMathfScaleVector3:
        call.leave(at, 0x40d00000); // 6.5f
        f[0] = 0x40d00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x40d00000u, tangentSpeed));
        friction = f[24];
        if (bozo::fcond(ctx))
        {
            friction = f[25];
        }
        frictionLessOne = bozo::fadd(ctx, friction, minusOne);
        rxTangent = call.sp() + offsetof(RigidBodyResolveCollision2Frame, rCrossTangent);
        denominator = as<CorpseStrategy_s_corpsePool>(self)->corpses[0].invMass;
        call.move(a0, s1);
        call.move(a1, sp);
        call.move(a2, s2);
        {
            const uint32_t frictionFactor = bozo::fadd(ctx, frictionLessOne, f[26]);
            const uint32_t negFrictionFactor = frictionFactor ^ 0x80000000;
            const uint32_t frictionNumerator = bozo::fmul(ctx, negFrictionFactor, tangentSpeed);
            f[20] = frictionNumerator;
        }
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct5)) return;
    afterMathfCrossProduct5:
        inertiaRxT = call.sp() + offsetof(RigidBodyResolveCollision2Frame, inertiaRCrossT);
        if (call.callGuest(8, kInverseInertia1da1e8, kAfterInverseInertia2, {argIn(a0, as<RigidBodyResolveCollision2Frame>(call.sp())->inverseInertia), argIn64(a1, rxTangent.full()), argIn64(a2, inertiaRxT.full())})) return;
    afterInverseInertia2:
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct6, {argIn64(a1, inertiaRxT.full()), argIn64(a0, rxTangent.full()), argIn64(a2, call.reg64(sp))})) return;
    afterMathfCrossProduct6:
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct4, {argIn64(a1, rxTangent.full()), argIn64(a0, tangentAt.full())})) return;
    afterMathfDotProduct4:
        tangentDenominator = bozo::fadd(ctx, denominator, angularTerm);
        denominator = tangentDenominator;
        call.move(a1, s2);
        call.move(a0, s3);
        frictionImpulse = bozo::fdiv(ctx, f[20], tangentDenominator);
        f[20] = frictionImpulse;
        f[12] = frictionImpulse ^ 0x80000000;
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector4)) return;
    afterMathfScaleVector4:
        if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse2, {argIn64(a0, thisBody.full()), argIn64(a1, call.reg64(s3)), argIn64(a2, contactPoint.full())})) return;
    afterApplyWorldImpulse2:
        call.leave64(ra, as<RigidBodyResolveCollision2Frame>(call.sp())->savedRa);
    }
    call.leave64(fp, as<RigidBodyResolveCollision2Frame>(call.sp())->savedFp);
resting:
    call.leave64(s7, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS7);
    call.leave64(s6, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS6);
    call.leave64(s5, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS5);
    call.leave64(s4, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS4);
    call.leave64(s3, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS3);
    call.leave64(s2, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS2);
    call.leave64(s1, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS1);
    call.leave64(s0, as<RigidBodyResolveCollision2Frame>(call.sp())->savedS0);
    f[26] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF26;
    f[25] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF25;
    f[24] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF24;
    f[23] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF23;
    f[22] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF22;
    f[21] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF21;
    f[20] = as<RigidBodyResolveCollision2Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x150);
    return;
}
TMB_RESUMES(0x1ed9c8, 0x1eda40u, 0x1eda54u, 0x1eda64u, 0x1eda70u, 0x1edad8u, 0x1edaecu, 0x1edafcu, 0x1edb08u, 0x1edb1cu, 0x1edb2cu, 0x1edb3cu, 0x1edb4cu, 0x1edb5cu, 0x1edb68u, 0x1edb78u, 0x1edb88u, 0x1edb94u, 0x1edba8u, 0x1edbf0u, 0x1edc04u, 0x1edc14u, 0x1edc20u, 0x1edc38u, 0x1edc48u);

// void RigidBody::resolveCollision(RigidBody &other, _fvector &point, _fvector &normal, float restitution, float,
// float): a contact between two bodies. Each body's point velocity (angular x (point - centre) + linear) gives the
// relative velocity (sp+0x40); for n . v <= -0.001 the impulse j = -(1 + e) (n . v) / (1 / m1 + 1 / m2 + n . ((I1^-1
// (r1 x n)) x r1) + n . ((I2^-1 (r2 x n)) x r2)) is applied along n to this body and along -n to the other, at the point.
// s5 this, s6 other, s7 point, s3 normal, s2 the relative velocity then the impulse, s1/s0/s4 scratch, f22 e,
// f21 -(1 + e) vn, f20 the denominator.
TMB_ROUTINE(0x1ed7a8, "resolveCollision__9RigidBodyR9RigidBodyR8_fvectorT2fff", calls, none)
{
    uint32_t c0_001;
    uint32_t cminus0_001;
    uint32_t invMass;
    uint32_t onePlusE;
    uint32_t invMass2;
    uint32_t fullDenominator;
    enum
    {
        at = 1, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInverseInertia1da1e8 = 0x1da1e8, kMathfCrossProduct = 0x1da6a8, kMathfDotProduct = 0x1da710, kMathfAddVector = 0x1daef0, kMathfSubVector = 0x1daf28, kMathfScaleVector = 0x1daf60, kApplyWorldImpulse = 0x1ed650, kAfterMathfSubVector1 = 0x1ed800, kAfterMathfCrossProduct1 = 0x1ed814, kAfterMathfAddVector1 = 0x1ed824, kAfterMathfSubVector2 = 0x1ed838, kAfterMathfCrossProduct2 = 0x1ed84c, kAfterMathfAddVector2 = 0x1ed85c, kAfterMathfSubVector3 = 0x1ed870, kAfterMathfDotProduct1 = 0x1ed87c, kAfterMathfCrossProduct3 = 0x1ed8d8, kAfterInverseInertia1 = 0x1ed8ec, kAfterMathfCrossProduct4 = 0x1ed8fc, kAfterMathfDotProduct2 = 0x1ed908, kAfterMathfCrossProduct5 = 0x1ed91c, kAfterInverseInertia2 = 0x1ed92c, kAfterMathfCrossProduct6 = 0x1ed93c, kAfterMathfDotProduct3 = 0x1ed948, kAfterMathfScaleVector1 = 0x1ed95c, kAfterApplyWorldImpulse1 = 0x1ed96c, kAfterMathfScaleVector2 = 0x1ed980, kAfterApplyWorldImpulse2 = 0x1ed990
    };
    const RegVar otherVelocity{call, s0}; // s0, role 1
    const RegVar inertiaRxN{call, s0}; // s0, role 2
    const RegVar thisVelocity{call, s1}; // s1, role 1
    const RegVar contactNormal{call, s3}; // s3, role 1
    const RegVar otherArmAt{call, s4}; // s4, role 1
    const RegVar thisBody{call, s5}; // s5, role 1
    const RegVar otherBody{call, s6}; // s6, role 1
    const RegVar contactPoint{call, s7}; // s7, role 1
    uint32_t self = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t rigidBody = call.reg(s6); // what s6 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &angularTerm = f[0]; // f0, role 15,19
    uint32_t &restitution = f[12]; // f12, role 0
    uint32_t &normalSpeed = f[12]; // f12, role 9
    uint32_t &denominator = f[20]; // f20
    uint32_t &impulseNumerator = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterMathfSubVector1:
        goto afterMathfSubVector1;
    case kAfterMathfCrossProduct1:
        goto afterMathfCrossProduct1;
    case kAfterMathfAddVector1:
        goto afterMathfAddVector1;
    case kAfterMathfSubVector2:
        goto afterMathfSubVector2;
    case kAfterMathfCrossProduct2:
        goto afterMathfCrossProduct2;
    case kAfterMathfAddVector2:
        goto afterMathfAddVector2;
    case kAfterMathfSubVector3:
        goto afterMathfSubVector3;
    case kAfterMathfDotProduct1:
        goto afterMathfDotProduct1;
    case kAfterMathfCrossProduct3:
        goto afterMathfCrossProduct3;
    case kAfterInverseInertia1:
        goto afterInverseInertia1;
    case kAfterMathfCrossProduct4:
        goto afterMathfCrossProduct4;
    case kAfterMathfDotProduct2:
        goto afterMathfDotProduct2;
    case kAfterMathfCrossProduct5:
        goto afterMathfCrossProduct5;
    case kAfterInverseInertia2:
        goto afterInverseInertia2;
    case kAfterMathfCrossProduct6:
        goto afterMathfCrossProduct6;
    case kAfterMathfDotProduct3:
        goto afterMathfDotProduct3;
    case kAfterMathfScaleVector1:
        goto afterMathfScaleVector1;
    case kAfterApplyWorldImpulse1:
        goto afterApplyWorldImpulse1;
    case kAfterMathfScaleVector2:
        goto afterMathfScaleVector2;
    case kAfterApplyWorldImpulse2:
        goto afterApplyWorldImpulse2;
    default:
        return;
    }
    call.open64(0x110, {{s7, 0xd0}, {s6, 0xc0}, {s5, 0xb0}, {s3, 0x90}, {s4, 0xa0}, {s2, 0x80}, {s1, 0x70}, {s0, 0x60}, {ra, 0xe0}});
    {
        const uint64_t lhs = call.reg64(a2);
        const uint64_t other = call.reg64(a1);
        const uint64_t bodyArg = call.reg64(a0);
        as<RigidBodyResolveCollision3Frame>(call.sp())->savedF22 = f[22];
        const uint64_t normal = call.reg64(a3);
        f[22] = restitution;
        const uint64_t armOut = call.reg64(sp);
        const uint32_t rhs = static_cast<uint32_t>(bodyArg) + 0x40;
        as<RigidBodyResolveCollision3Frame>(call.sp())->savedF21 = f[21];
        as<RigidBodyResolveCollision3Frame>(call.sp())->savedF20 = f[20];
        call.leave64(a0, armOut);
        call.leave64(a1, lhs);
        call.leave(a2, rhs);
        contactNormal.setFull(normal);
        thisBody.setFull(bodyArg);
        self = thisBody;
        otherBody.setFull(other);
        rigidBody = otherBody;
        contactPoint.setFull(lhs);
    }
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector1)) return;
afterMathfSubVector1:
    thisVelocity = call.sp() + offsetof(RigidBodyResolveCollision3Frame, pointVelocity);
    if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct1, {argIn(a1, self + 0xc0), argIn64(a0, thisVelocity.full()), argIn64(a2, call.reg64(sp))})) return;
afterMathfCrossProduct1:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector1, {argIn64(a0, thisVelocity.full()), argIn64(a1, thisVelocity.full()), argIn(a2, self + 0xb0)})) return;
afterMathfAddVector1:
    otherArmAt = call.sp() + offsetof(RigidBodyResolveCollision3Frame, otherArm);
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector2, {argIn64(a1, contactPoint.full()), argIn64(a0, otherArmAt.full()), argIn(a2, rigidBody + 0x40)})) return;
afterMathfSubVector2:
    otherVelocity = call.sp() + offsetof(RigidBodyResolveCollision3Frame, otherPointVelocity);
    if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct2, {argIn(a1, rigidBody + 0xc0), argIn64(a0, otherVelocity.full()), argIn64(a2, otherArmAt.full())})) return;
afterMathfCrossProduct2:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector2, {argIn64(a0, otherVelocity.full()), argIn64(a1, otherVelocity.full()), argIn(a2, rigidBody + 0xb0)})) return;
afterMathfAddVector2:
    call.leave(s2, call.sp() + offsetof(RigidBodyResolveCollision3Frame, relativeVelocity));
    if (call.callGuest(8, kMathfSubVector, kAfterMathfSubVector3, {argIn64(a1, thisVelocity.full()), argIn64(a2, otherVelocity.full()), argIn64(a0, call.reg64(s2))})) return;
afterMathfSubVector3:
    if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct1, {argIn64(a0, contactNormal.full()), argIn64(a1, call.reg64(s2))})) return;
afterMathfDotProduct1:
    normalSpeed = f[0];
    c0_001 = 0x3a83126fu; // 0.001f
    f[0] = c0_001;
    bozo::fcompare(ctx, bozo::ps2f::lt(c0_001, normalSpeed));
    call.leave64(ra, as<RigidBodyResolveCollision3Frame>(call.sp())->savedRa);
    if (!bozo::fcond(ctx))
    {
        cminus0_001 = 0xba83126fu; // -0.001f
        f[0] = cminus0_001;
        bozo::fcompare(ctx, bozo::ps2f::lt(cminus0_001, normalSpeed));
        if (bozo::fcond(ctx))
        {
            call.leave64(s7, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS7);
            goto resting;
        }
        {
            const uint64_t crossOut = call.reg64(s2);
            invMass = as<RigidBody>(self)->invMass;
            const uint64_t lhs2 = call.reg64(sp);
            onePlusE = bozo::fadd(ctx, f[22], 0x3f800000u);
            invMass2 = as<RigidBody>(rigidBody)->invMass;
            f[0] = invMass2;
            const uint64_t rhs2 = contactNormal.full();
            denominator = bozo::fadd(ctx, invMass, invMass2);
            impulseNumerator = onePlusE ^ 0x80000000;
            impulseNumerator = bozo::fmul(ctx, impulseNumerator, normalSpeed);
            call.leave(at, 0x3f800000);
            if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct3, {argIn64(a0, crossOut), argIn64(a1, lhs2), argIn64(a2, rhs2)})) return;
        }
    afterMathfCrossProduct3:
        inertiaRxN = call.sp() + offsetof(RigidBodyResolveCollision3Frame, inertiaRCrossN);
        if (call.callGuest(8, kInverseInertia1da1e8, kAfterInverseInertia1, {argIn(a0, self + 0x70), argIn64(a1, call.reg64(s2)), argIn64(a2, inertiaRxN.full())})) return;
    afterInverseInertia1:
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct4, {argIn64(a0, call.reg64(s2)), argIn64(a1, inertiaRxN.full()), argIn64(a2, call.reg64(sp))})) return;
    afterMathfCrossProduct4:
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct2, {argIn64(a0, contactNormal.full()), argIn64(a1, call.reg64(s2))})) return;
    afterMathfDotProduct2:
        denominator = bozo::fadd(ctx, denominator, angularTerm);
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct5, {argIn64(a0, call.reg64(s2)), argIn64(a1, otherArmAt.full()), argIn64(a2, contactNormal.full())})) return;
    afterMathfCrossProduct5:
        if (call.callGuest(8, kInverseInertia1da1e8, kAfterInverseInertia2, {argIn(a0, rigidBody + 0x70), argIn64(a1, call.reg64(s2)), argIn64(a2, inertiaRxN.full())})) return;
    afterInverseInertia2:
        if (call.callGuest(8, kMathfCrossProduct, kAfterMathfCrossProduct6, {argIn64(a1, inertiaRxN.full()), argIn64(a2, otherArmAt.full()), argIn64(a0, call.reg64(s2))})) return;
    afterMathfCrossProduct6:
        if (call.callGuest(8, kMathfDotProduct, kAfterMathfDotProduct3, {argIn64(a0, contactNormal.full()), argIn64(a1, call.reg64(s2))})) return;
    afterMathfDotProduct3:
        fullDenominator = bozo::fadd(ctx, denominator, angularTerm);
        denominator = fullDenominator;
        call.move(a1, s3);
        call.move(a0, s2);
        f[12] = bozo::fdiv(ctx, impulseNumerator, fullDenominator);
        if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector1)) return;
    afterMathfScaleVector1:
        if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse1, {argIn64(a0, thisBody.full()), argIn64(a1, call.reg64(s2)), argIn64(a2, call.reg64(s7))})) return;
    afterApplyWorldImpulse1:
        {
            f[12] = 0xbf800000u;
            const uint64_t out = call.reg64(s2);
            const uint64_t source = call.reg64(s2);
            call.leave(at, 0xbf800000u);
            if (call.callGuest(8, kMathfScaleVector, kAfterMathfScaleVector2, {argIn64(a0, out), argIn64(a1, source)})) return;
        }
    afterMathfScaleVector2:
        if (call.callGuest(8, kApplyWorldImpulse, kAfterApplyWorldImpulse2, {argIn64(a0, otherBody.full()), argIn64(a1, call.reg64(s2)), argIn64(a2, call.reg64(s7))})) return;
    afterApplyWorldImpulse2:
        call.leave64(ra, as<RigidBodyResolveCollision3Frame>(call.sp())->savedRa);
    }
    call.leave64(s7, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS7);
resting:
    call.leave64(s6, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS6);
    call.leave64(s5, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS5);
    call.leave64(s4, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS4);
    call.leave64(s3, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS3);
    call.leave64(s2, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS2);
    call.leave64(s1, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS1);
    call.leave64(s0, as<RigidBodyResolveCollision3Frame>(call.sp())->savedS0);
    f[22] = as<RigidBodyResolveCollision3Frame>(call.sp())->savedF22;
    f[21] = as<RigidBodyResolveCollision3Frame>(call.sp())->savedF21;
    f[20] = as<RigidBodyResolveCollision3Frame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x110);
    return;
}
TMB_RESUMES(0x1ed7a8, 0x1ed800u, 0x1ed814u, 0x1ed824u, 0x1ed838u, 0x1ed84cu, 0x1ed85cu, 0x1ed870u, 0x1ed87cu, 0x1ed8d8u, 0x1ed8ecu, 0x1ed8fcu, 0x1ed908u, 0x1ed91cu, 0x1ed92cu, 0x1ed93cu, 0x1ed948u, 0x1ed95cu, 0x1ed96cu, 0x1ed980u, 0x1ed990u);
